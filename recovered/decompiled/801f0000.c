/* Ghidra pseudocode, grouped by entry address. */

/* 0x801f01d0 */

/* WARNING: Removing unreachable block (ram,0x801f0b3c) */
/* WARNING: Removing unreachable block (ram,0x801f092c) */
/* WARNING: Removing unreachable block (ram,0x801f0720) */
/* WARNING: Removing unreachable block (ram,0x801f0518) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f01d0(ushort param_1,ushort param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int *piVar4;
  char cVar11;
  ushort uVar10;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 auStack_50 [24];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar14 = (uint)param_1;
  uVar12 = (uint)param_2;
  piVar4 = (int *)FUN_801fd9cc(uVar14,uVar12);
  iVar15 = uVar12 * 4;
  iVar13 = *(int *)(iVar15 + -0x7f6614d4);
  cVar11 = FUN_802039c8(uVar14,uVar12);
  uVar3 = *(ushort *)(iVar13 + 4);
  uVar10 = FUN_80203e20(uVar12);
  if (uVar14 == 0) {
    iVar13 = *(int *)(iVar15 + -0x7f66185c);
    uVar12 = 0;
    if (iVar13 != -0xac) {
      uVar12 = *(uint *)(iVar13 + 0xac) & 0x1000;
    }
    uVar14 = 0;
    if (iVar13 != -0xac) {
      uVar14 = *(uint *)(iVar13 + 0xac) & 0x4000;
    }
    uVar5 = 0;
    if (iVar13 != -0xac) {
      uVar5 = *(uint *)(iVar13 + 0xac) & 0x10000;
    }
    uVar6 = 0;
    if (iVar13 != -0xac) {
      uVar6 = *(uint *)(iVar13 + 0xac) & 0x20000;
    }
    uVar7 = 0;
    if ((iVar13 != -0xac) && (uVar7 = 0, iVar13 != -0xac)) {
      uVar7 = *(uint *)(iVar13 + 0xac) & 0x400;
    }
    uVar8 = 0;
    if (iVar13 != -0xac) {
      uVar8 = *(uint *)(iVar13 + 0xac) & 1;
    }
    uVar9 = 0;
    if (iVar13 != -0xac) {
      uVar9 = *(uint *)(iVar13 + 0xac) & 0x40;
    }
    bVar1 = *(byte *)(iVar13 + 0xb0);
    bVar2 = *(byte *)(iVar13 + 0xb2);
    iVar13 = *(int *)(iVar13 + 0xa4);
  }
  else {
    iVar13 = *(int *)(iVar15 + *(int *)(uVar14 * 4 + -0x7f661518));
    uVar12 = 0;
    if (iVar13 != -0x74) {
      uVar12 = *(uint *)(iVar13 + 0x74) & 0x1000;
    }
    uVar14 = 0;
    if (iVar13 != -0x74) {
      uVar14 = *(uint *)(iVar13 + 0x74) & 0x4000;
    }
    uVar5 = 0;
    if (iVar13 != -0x74) {
      uVar5 = *(uint *)(iVar13 + 0x74) & 0x10000;
    }
    uVar6 = 0;
    if (iVar13 != -0x74) {
      uVar6 = *(uint *)(iVar13 + 0x74) & 0x20000;
    }
    uVar7 = 0;
    if ((iVar13 != -0x74) && (uVar7 = 0, iVar13 != -0x74)) {
      uVar7 = *(uint *)(iVar13 + 0x74) & 0x400;
    }
    uVar8 = 0;
    if (iVar13 != -0x74) {
      uVar8 = *(uint *)(iVar13 + 0x74) & 1;
    }
    uVar9 = 0;
    if (iVar13 != -0x74) {
      uVar9 = *(uint *)(iVar13 + 0x74) & 0x40;
    }
    bVar1 = *(byte *)(iVar13 + 0x78);
    bVar2 = *(byte *)(iVar13 + 0x7a);
    iVar13 = *(int *)(iVar13 + 0x6c);
  }
  if (uVar12 == 0 || uVar14 != 0) {
    return 0;
  }
  if (uVar9 == 0 || uVar8 != 0) {
    if ((cVar11 == '\0' || uVar8 != 0) && ((uVar9 != 0 & uVar8) == 0)) {
      if ((uVar5 == 0 && bVar1 == uVar10) && (uVar7 == 0 && uVar6 != 0)) {
        if ((uint)bVar2 == (uint)uVar3 << 1 || iVar13 != 5) {
          return 0;
        }
        uVar12 = (uint)param_1;
        if ((uVar12 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar12 == 0 || 0x10 < uVar12) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar12 - 1 & 0x1f);
          }
          if (uVar12 == 0) goto LAB_801f0c7c;
        }
        if ((_DAT_8091d6e0 & 4) != 0) {
          uVar12 = (uint)param_2;
          if (uVar12 == 0 || 0x60 < uVar12) {
            uVar12 = 0;
          }
          else {
            uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar12 - 1 & 0x1f);
          }
          if (uVar12 != 0) {
            local_2c = FUN_80405e80(0);
            FUN_80406340(&local_2c,auStack_50);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b51c,auStack_50,
                         &DAT_8079b54c,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_BACKUP_PORT_8079d244
                         ,param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801f0c7c:
        *piVar4 = 0x20;
        FUN_801f1e70(param_1,param_2);
        return 1;
      }
      uVar12 = (uint)param_1;
      if ((uVar12 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar12 == 0 || 0x10 < uVar12) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar12 - 1 & 0x1f);
        }
        if (uVar12 == 0) goto LAB_801f0a6c;
      }
      if ((_DAT_8091d6e0 & 4) != 0) {
        uVar12 = (uint)param_2;
        if (uVar12 == 0 || 0x60 < uVar12) {
          uVar12 = 0;
        }
        else {
          uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar12 - 1 & 0x1f);
        }
        if (uVar12 != 0) {
          local_30 = FUN_80405e80(0);
          FUN_80406340(&local_30,auStack_50);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b4e4,auStack_50,
                       &DAT_8079b514,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_ALT_PORT_8079d240,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801f0a6c:
      *piVar4 = 0x1f;
      FUN_801f1718(param_1,param_2);
      return 1;
    }
    uVar12 = (uint)param_1;
    if ((uVar12 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar12 == 0 || 0x10 < uVar12) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar12 - 1 & 0x1f);
      }
      if (uVar12 == 0) goto LAB_801f0860;
    }
    if ((_DAT_8091d6e0 & 4) != 0) {
      uVar12 = (uint)param_2;
      if (uVar12 == 0 || 0x60 < uVar12) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar12 - 1 & 0x1f);
      }
      if (uVar12 != 0) {
        local_34 = FUN_80405e80(0);
        FUN_80406340(&local_34,auStack_50);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b4ac,auStack_50,
                     &DAT_8079b4dc,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_ALT_AGREED_8079d23c,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801f0860:
    *piVar4 = 0x1e;
    FUN_801f18ac(param_1,param_2);
    return 1;
  }
  uVar12 = (uint)param_1;
  if ((uVar12 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar12 == 0 || 0x10 < uVar12) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar12 - 1 & 0x1f);
    }
    if (uVar12 == 0) goto LAB_801f0658;
  }
  if ((_DAT_8091d6e0 & 4) != 0) {
    uVar12 = (uint)param_2;
    if (uVar12 == 0 || 0x60 < uVar12) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar12 - 1 & 0x1f);
    }
    if (uVar12 != 0) {
      local_38 = FUN_80405e80(0);
      FUN_80406340(&local_38,auStack_50);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b474,auStack_50,
                   &DAT_8079b4a4,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_ALT_PROPOSED_8079d238,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f0658:
  *piVar4 = 0x1d;
  FUN_801f180c(param_1,param_2);
  return 1;
}


/* 0x801f0cc8 */

/* WARNING: Removing unreachable block (ram,0x801f0d90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f0cc8(ushort param_1,ushort param_2)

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
    if (uVar2 == 0) goto LAB_801f0ed0;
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b554,auStack_38,
                   &DAT_8079b584,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ALT_PORT_8079d240,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f0ed0:
  *piVar1 = 0x1f;
  FUN_801f1718(param_1,param_2);
  return 1;
}


/* 0x801f0f08 */

/* WARNING: Removing unreachable block (ram,0x801f0fd0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f0f08(ushort param_1,ushort param_2)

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
    if (uVar2 == 0) goto LAB_801f1110;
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b58c,auStack_38,
                   &DAT_8079b5bc,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ALT_PORT_8079d240,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f1110:
  *piVar1 = 0x1f;
  FUN_801f1718(param_1,param_2);
  return 1;
}


/* 0x801f1148 */

/* WARNING: Removing unreachable block (ram,0x801f1358) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f1148(ushort param_1,ushort param_2)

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
    if (uVar6 == 0) goto LAB_801f1498;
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b5c4,auStack_40,
                   &DAT_8079b5f4,(&PTR_s_UNKNOWN_8079d1c4)[*piVar4],PTR_s_ALT_PORT_8079d240,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f1498:
  *piVar4 = 0x1f;
  FUN_801f1718(param_1,param_2);
  return 0;
}


/* 0x801f14d8 */

/* WARNING: Removing unreachable block (ram,0x801f15a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f14d8(ushort param_1,ushort param_2)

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
    if (uVar2 == 0) goto LAB_801f16e0;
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b5fc,auStack_38,
                   &DAT_8079b62c,(&PTR_s_UNKNOWN_8079d1c4)[*piVar1],PTR_s_ALT_PORT_8079d240,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f16e0:
  *piVar1 = 0x1f;
  FUN_801f1718(param_1,param_2);
  return 1;
}


/* 0x801f1718 */

void FUN_801f1718(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;

  if ((param_1 & 0xffff) == 0) {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar2 + 0xb0) = uVar1;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x20000;
    *(undefined1 *)(iVar2 + 0xb1) = 0;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffeffff;
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffffbff;
  }
  else {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    uVar1 = FUN_80203e20();
    *(undefined1 *)(iVar2 + 0x78) = uVar1;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x20000;
    *(undefined1 *)(iVar2 + 0x79) = 0;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffeffff;
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffbff;
  }
  return;
}


/* 0x801f180c */

void FUN_801f180c(uint param_1,uint param_2)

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


/* 0x801f18ac */

/* WARNING: Removing unreachable block (ram,0x801f197c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f18ac(ushort param_1,ushort param_2)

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
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 1;
    uVar1 = *(uint *)(iVar3 + 0x14) | 0x80;
  }
  else {
    iVar2 = *(int *)(iVar2 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffffbf;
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b634,auStack_30,
                   &DAT_8079b664,s_ALTERNATE_AGREED_8079b66c,&DAT_8079b680,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e3220(param_2);
  return;
}


/* 0x801f1ad4 */

/* WARNING: Removing unreachable block (ram,0x801f1bbc) */
/* WARNING: Removing unreachable block (ram,0x801f1d18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f1ad4(ushort param_1,ushort param_2)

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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b688,auStack_30,
                     &DAT_8079b6b8,s_BLOCK_PORT_8079b6c0,&DAT_8079b6cc,param_1,param_2);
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b6d4,auStack_30,
                     &DAT_8079b704,s_BLOCK_PORT_8079b70c,&DAT_8079b718,param_1,param_2);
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


/* 0x801f1e70 */

void FUN_801f1e70(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = (param_2 & 0xffff) * 4;
  if ((param_1 & 0xffff) == 0) {
    *(char *)(*(int *)(iVar1 + -0x7f66185c) + 0xb2) =
         (char)*(undefined2 *)(*(int *)(iVar1 + -0x7f6614d4) + 4) << 1;
  }
  else {
    *(char *)(*(int *)(iVar1 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518)) + 0x7a) =
         (char)*(undefined2 *)(*(int *)(iVar1 + -0x7f6614d4) + 4) << 1;
  }
  return;
}


/* 0x801f1ee0 */

void FUN_801f1ee0(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint *puVar2;

  if (param_1 == 0) {
    puVar2 = (uint *)(*(int *)((uint)param_2 * 4 + -0x7f66185c) + 0xc0);
  }
  else {
    puVar2 = (uint *)(*(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) + 0x88
                     );
  }
  FUN_801f1fdc(param_1,param_2);
  uVar1 = *puVar2;
  if (uVar1 == 2) {
    FUN_801f2514(param_1,param_2);
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      FUN_801f2268(param_1,param_2);
    }
  }
  else if (uVar1 == 3) {
    FUN_801f29f8(param_1,param_2);
  }
  return;
}


/* 0x801f1fdc */

/* WARNING: Removing unreachable block (ram,0x801f20f8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f1fdc(ushort param_1,ushort param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (DAT_8099e770 != '\x01') {
    return;
  }
  if (param_1 == 0) {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + -0x7f66185c) + 0xc0);
  }
  else {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) + 0x88)
    ;
  }
  uVar1 = (uint)param_1;
  if (*piVar2 == 1) {
    return;
  }
  if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar1 == 0 || 0x10 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f2238;
  }
  if ((_DAT_8091d6e0 & 0x10) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b720,auStack_38,
                   &DAT_8079b750,(&PTR_s_UNKNOWN_8079d40c)[*piVar2],PTR_s_DISCARDING_8079d410,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f2238:
  *piVar2 = 1;
  FUN_801f2ca4(param_1,param_2);
  return;
}


/* 0x801f2268 */

/* WARNING: Removing unreachable block (ram,0x801f23a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f2268(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (param_1 == 0) {
    iVar2 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar4 = (int *)(iVar2 + 0xc0);
    if (iVar2 == -0xac) {
LAB_801f22f0:
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(iVar2 + 0xac) & 0x10;
    }
  }
  else {
    iVar2 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar4 = (int *)(iVar2 + 0x88);
    if (iVar2 == -0x74) goto LAB_801f22f0;
    uVar1 = *(uint *)(iVar2 + 0x74) & 0x10;
  }
  uVar3 = (uint)param_1;
  if (uVar1 == 0) {
    return;
  }
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f24e4;
  }
  if ((_DAT_8091d6e0 & 0x10) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b758,auStack_38,
                   &DAT_8079b788,(&PTR_s_UNKNOWN_8079d40c)[*piVar4],PTR_s_LEARNING_8079d414,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f24e4:
  *piVar4 = 2;
  FUN_801f2da0(param_1,param_2);
  return;
}


/* 0x801f2514 */

/* WARNING: Removing unreachable block (ram,0x801f2690) */
/* WARNING: Removing unreachable block (ram,0x801f2888) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f2514(ushort param_1,ushort param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar5 = (int *)(iVar3 + 0xc0);
    if (iVar3 == -0xac) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0xac) & 0x10;
    }
    bVar1 = uVar2 != 0;
    uVar2 = 0;
    if (iVar3 != -0xac) {
      uVar2 = *(uint *)(iVar3 + 0xac) & 4;
    }
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar5 = (int *)(iVar3 + 0x88);
    if (iVar3 == -0x74) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0x74) & 0x10;
    }
    bVar1 = uVar2 != 0;
    uVar2 = 0;
    if (iVar3 != -0x74) {
      uVar2 = *(uint *)(iVar3 + 0x74) & 4;
    }
  }
  uVar4 = (uint)param_1;
  if (uVar2 == 0) {
    if (bVar1) {
      return;
    }
    if ((uVar4 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar4 == 0 || 0x10 < uVar4) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar2 == 0) goto LAB_801f29c8;
    }
    if ((_DAT_8091d6e0 & 0x10) != 0) {
      uVar2 = (uint)param_2;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_1c = FUN_80405e80(0);
        FUN_80406340(&local_1c,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b7c8,auStack_38,
                     &DAT_8079b7f8,(&PTR_s_UNKNOWN_8079d40c)[*piVar5],PTR_s_DISCARDING_8079d410,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801f29c8:
    *piVar5 = 1;
    FUN_801f2ca4(param_1,param_2);
    return;
  }
  if ((uVar4 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar4 == 0 || 0x10 < uVar4) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801f27d0;
  }
  if ((_DAT_8091d6e0 & 0x10) != 0) {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_20 = FUN_80405e80(0);
      FUN_80406340(&local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b790,auStack_38,
                   &DAT_8079b7c0,(&PTR_s_UNKNOWN_8079d40c)[*piVar5],PTR_s_FORWARDING_8079d418,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f27d0:
  *piVar5 = 3;
  FUN_801f2fa8(param_1,param_2);
  return;
}


/* 0x801f29f8 */

/* WARNING: Removing unreachable block (ram,0x801f2b34) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f29f8(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (param_1 == 0) {
    iVar2 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar4 = (int *)(iVar2 + 0xc0);
    if (iVar2 == -0xac) {
LAB_801f2a80:
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(iVar2 + 0xac) & 4;
    }
  }
  else {
    iVar2 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar4 = (int *)(iVar2 + 0x88);
    if (iVar2 == -0x74) goto LAB_801f2a80;
    uVar1 = *(uint *)(iVar2 + 0x74) & 4;
  }
  uVar3 = (uint)param_1;
  if (uVar1 != 0) {
    return;
  }
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f2c74;
  }
  if ((_DAT_8091d6e0 & 0x10) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b800,auStack_38,
                   &DAT_8079b830,(&PTR_s_UNKNOWN_8079d40c)[*piVar4],PTR_s_DISCARDING_8079d410,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f2c74:
  *piVar4 = 1;
  FUN_801f2ca4(param_1,param_2);
  return;
}


/* 0x801f2ca4 */

void FUN_801f2ca4(uint param_1,uint param_2)

{
  int iVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0) {
    param_2 = param_2 & 0xffff;
    iVar1 = *(int *)(param_2 * 4 + -0x7f66185c);
    FUN_801fdb5c(0,param_2);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffffdf;
    FUN_801fdfd8(0,param_2);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffff7;
  }
  else {
    param_2 = param_2 & 0xffff;
    iVar1 = *(int *)(param_2 * 4 + *(int *)(param_1 * 4 + -0x7f661518));
    FUN_801fdb5c(param_1,param_2);
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffffdf;
    FUN_801fdfd8(param_1,param_2);
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffff7;
  }
  return;
}


/* 0x801f2da0 */

/* WARNING: Removing unreachable block (ram,0x801f2e4c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f2da0(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  uVar3 = (uint)param_2;
  FUN_801fdb64(uVar2,uVar3);
  if (uVar2 == 0) {
    iVar1 = *(int *)(uVar3 * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 0x20;
  }
  else {
    iVar1 = *(int *)(uVar3 * 4 + *(int *)(uVar2 * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 0x20;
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
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b838,auStack_38,
                   &DAT_8079b868,s_LEARNING_8079b870,&DAT_8079b87c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f45b0(param_1,param_2);
  return;
}


/* 0x801f2fa8 */

/* WARNING: Removing unreachable block (ram,0x801f3054) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f2fa8(ushort param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  uVar3 = (uint)param_2;
  FUN_801fdd50(uVar2,uVar3);
  if (uVar2 == 0) {
    iVar1 = *(int *)(uVar3 * 4 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) | 8;
  }
  else {
    iVar1 = *(int *)(uVar3 * 4 + *(int *)(uVar2 * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) | 8;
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
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079b884,auStack_38,
                   &DAT_8079b8b4,s_FORWARDING_8079b8bc,&DAT_8079b8c8,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801f45b0(param_1,param_2);
  return;
}


/* 0x801f31b0 */

void FUN_801f31b0(ushort param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  cVar1 = '\0';
  if (DAT_8099e770 == '\0') {
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 4;
  }
  FUN_801f3278((uint)param_1);
  do {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      cVar1 = FUN_801f3438(param_1);
    }
    else if (*(int *)(iVar2 + 0x1c) == 2) {
      cVar1 = FUN_801f3608(param_1);
    }
  } while (cVar1 == '\x01');
  return;
}


/* 0x801f3278 */

/* WARNING: Removing unreachable block (ram,0x801f32d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f3278(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((DAT_8099e770 == '\x01') && (*(int *)(iVar2 + 0x1c) != 1)) {
    if ((_DAT_8091d6e0 & 0x100) != 0) {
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079b8d0,auStack_30,
                     &DAT_8079b900,(&PTR_s_UNKNOWN_8079cfe0)[*(int *)(iVar2 + 0x1c)],
                     PTR_s_ONE_SECOND_8079cfe4,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar2 + 0x1c) = 1;
    FUN_801f37b0(param_1);
  }
  return;
}


/* 0x801f3438 */

/* WARNING: Removing unreachable block (ram,0x801f349c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f3438(ushort param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (iVar3 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar3 + 0x14) & 4;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    if ((_DAT_8091d6e0 & 0x100) != 0) {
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079b908,auStack_30,
                     &DAT_8079b938,(&PTR_s_UNKNOWN_8079cfe0)[*(int *)(iVar3 + 0x1c)],
                     PTR_DAT_8079cfe8,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar3 + 0x1c) = 2;
    FUN_801f37e0(param_1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801f3608 */

/* WARNING: Removing unreachable block (ram,0x801f3648) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f3608(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if ((_DAT_8091d6e0 & 0x100) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079b940,auStack_30,
                   &DAT_8079b970,(&PTR_s_UNKNOWN_8079cfe0)[*(int *)(iVar2 + 0x1c)],
                   PTR_s_ONE_SECOND_8079cfe4,param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x1c) = 1;
  FUN_801f37b0(param_1);
  return 0;
}


/* 0x801f37b0 */

void FUN_801f37b0(uint param_1)

{
  int iVar1;

  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0xfffffffb;
  return;
}


/* 0x801f37e0 */

/* WARNING: Removing unreachable block (ram,0x801f41fc) */
/* WARNING: Removing unreachable block (ram,0x801f4460) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f37e0(ushort param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 auStack_1b0 [24];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 auStack_188 [240];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [16];
  ushort local_80;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  ushort local_78;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [24];
  undefined4 local_40 [3];
  int local_34;
  int local_2c;

  bVar1 = false;
  pcVar9 = *(char **)((uint)param_1 * 4 + -0x7f6614d4);
  iVar6 = *(int *)((uint)param_1 * 4 + -0x7f66185c);
  uVar2 = 0;
  if (pcVar9 != (char *)0xffffffec) {
    uVar2 = *(uint *)(pcVar9 + 0x14) & 2;
  }
  if ((pcVar9[2] != '\0') && (pcVar9[2] = pcVar9[2] + -1, pcVar9[2] == '\0')) {
    if (DAT_8091d6f0 != '\0') {
      uVar5 = (uint)param_1;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_198 = FUN_80405e80(0);
        FUN_80406340(&local_198,auStack_1b0);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079b978,auStack_1b0,
                     &DAT_8079b9a8,&DAT_8079b9b0,&DAT_8079b9b8,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801f7230(param_1);
  }
  if (((pcVar9[1] != '\0') && (pcVar9[1] = pcVar9[1] + -1, pcVar9[1] == '\0')) && (uVar2 != 0)) {
    if (DAT_8091d6f0 != '\0') {
      uVar5 = (uint)param_1;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_194 = FUN_80405e80(0);
        FUN_80406340(&local_194,auStack_1b0);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079b9c0,auStack_1b0,
                     &DAT_8079b9f0,&DAT_8079b9f8,&DAT_8079ba00,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e3220(param_1);
  }
  if (((*pcVar9 != '\0') && (*pcVar9 = *pcVar9 + -1, *pcVar9 == '\0')) && (uVar2 != 0)) {
    if (DAT_8091d6f0 != '\0') {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_190 = FUN_80405e80(0);
        FUN_80406340(&local_190,auStack_1b0);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079ba08,auStack_1b0,
                     &DAT_8079ba38,&DAT_8079ba40,&DAT_8079ba48,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e15a0(param_1);
  }
  if (pcVar9[0xe] != '\0') {
    pcVar9[0xe] = pcVar9[0xe] + -1;
  }
  if (*(char *)(iVar6 + 0xb3) != '\0') {
    *(char *)(iVar6 + 0xb3) = *(char *)(iVar6 + 0xb3) + -1;
  }
  if (((*(char *)(iVar6 + 0xb0) != '\0') && (*(int *)(iVar6 + 0xbc) != 3)) &&
     (*(char *)(iVar6 + 0xb0) = *(char *)(iVar6 + 0xb0) + -1, *(char *)(iVar6 + 0xb0) == '\0')) {
    bVar1 = true;
  }
  if ((*(char *)(iVar6 + 0xb1) != '\0') &&
     (*(char *)(iVar6 + 0xb1) = *(char *)(iVar6 + 0xb1) + -1, *(char *)(iVar6 + 0xb1) == '\0')) {
    bVar1 = true;
  }
  if ((*(char *)(iVar6 + 0xb2) != '\0') &&
     (*(char *)(iVar6 + 0xb2) = *(char *)(iVar6 + 0xb2) + -1, *(char *)(iVar6 + 0xb2) == '\0')) {
    bVar1 = true;
  }
  if (bVar1) {
    if (DAT_8091d6f0 != '\0') {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_18c = FUN_80405e80(0);
        FUN_80406340(&local_18c,auStack_1b0);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079ba50,auStack_1b0,
                     &DAT_8079ba80,&DAT_8079ba88,&DAT_8079ba90,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e57e0(0,param_1);
  }
  if ((*(char *)(iVar6 + 0xb4) != '\0') &&
     (*(char *)(iVar6 + 0xb4) = *(char *)(iVar6 + 0xb4) + -1, *(char *)(iVar6 + 0xb4) == '\0')) {
    if ((pcVar9[0xd] == '\0') &&
       (((*(int *)(iVar6 + 0xa4) == 2 || (*(int *)(iVar6 + 0xa4) == 4)) ||
        (*(int *)(iVar6 + 0xa4) == 5)))) {
      FUN_805e4eb0(&local_80,iVar6 + 0x8c,8);
      *(int *)(iVar6 + 0x140) = *(int *)(iVar6 + 0x140) + 1;
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(iVar6 + 0x144) = uVar3;
      FUN_800d7698(param_1,auStack_1b0);
      FUN_80408034(auStack_98,0x14,s__d__02x_02x_02x__02x_02x_02x_8079ba98,local_80 & 0xf000,
                   local_7e,local_7d,local_7c,local_7b,local_7a,local_79);
      FUN_80408034(auStack_188,0xf0,*(undefined4 *)(_DAT_80969838 + 4),&DAT_8079bab8,
                   s_a_BPDU_Rx_8079bac0,auStack_1b0,auStack_98);
      FUN_800cfcf0(0x34a,auStack_188);
    }
    if (DAT_8091d6f0 != '\0') {
      uVar2 = (uint)param_1;
      if (uVar2 == 0 || 0x60 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        local_60 = FUN_80405e80(0);
        FUN_80406340(&local_60,&local_78);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bacc,&local_78,
                     &DAT_8079bafc,&DAT_8079bb04,&DAT_8079bb0c,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801dc8a0(0,0,param_1);
  }
  uVar7 = 1;
  uVar5 = (uint)param_1;
  local_34 = uVar5 << 2;
  uVar8 = uVar5 - 1;
  local_2c = (uVar8 >> 5) << 2;
  uVar2 = 1;
  do {
    piVar4 = (int *)(uVar2 * 4 + -0x7f661518);
    if (((*piVar4 != 0) && (*(char *)(*piVar4 + 0x278) != '\0')) &&
       (iVar6 = *(int *)(local_34 + *piVar4), iVar6 != 0)) {
      bVar1 = false;
      if (*(char *)(iVar6 + 0x7b) != '\0') {
        *(char *)(iVar6 + 0x7b) = *(char *)(iVar6 + 0x7b) + -1;
      }
      if (((*(char *)(iVar6 + 0x78) != '\0') && (*(int *)(iVar6 + 0x84) != 3)) &&
         (*(char *)(iVar6 + 0x78) = *(char *)(iVar6 + 0x78) + -1, *(char *)(iVar6 + 0x78) == '\0'))
      {
        bVar1 = true;
      }
      if ((*(char *)(iVar6 + 0x79) != '\0') &&
         (*(char *)(iVar6 + 0x79) = *(char *)(iVar6 + 0x79) + -1, *(char *)(iVar6 + 0x79) == '\0'))
      {
        bVar1 = true;
      }
      if ((*(char *)(iVar6 + 0x7a) != '\0') &&
         (*(char *)(iVar6 + 0x7a) = *(char *)(iVar6 + 0x7a) + -1, *(char *)(iVar6 + 0x7a) == '\0'))
      {
        bVar1 = true;
      }
      if (bVar1) {
        if (DAT_8091d6f0 != '\0') {
          if (uVar5 == 0 || 0x60 < uVar5) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint *)(local_2c + -0x7f663b10) & 1 << (uVar8 & 0x1f);
          }
          if (uVar2 != 0) {
            local_5c = FUN_80405e80(0);
            FUN_80406340(&local_5c,auStack_1b0);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bb14,auStack_1b0,
                         &DAT_8079bb44,&DAT_8079bb4c,&DAT_8079bb54,uVar5);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801e57e0(uVar7,param_1);
      }
      if ((*(char *)(iVar6 + 0x7c) != '\0') &&
         (*(char *)(iVar6 + 0x7c) = *(char *)(iVar6 + 0x7c) + -1, *(char *)(iVar6 + 0x7c) == '\0'))
      {
        if ((pcVar9[0xd] == '\0') &&
           (((*(int *)(iVar6 + 0x6c) == 2 || (*(int *)(iVar6 + 0x6c) == 4)) ||
            (*(int *)(iVar6 + 0x6c) == 5)))) {
          FUN_805e4eb0(&local_78,iVar6 + 0x5c,8);
          *(int *)(iVar6 + 0xc0) = *(int *)(iVar6 + 0xc0) + 1;
          uVar3 = FUN_80405e80(0);
          *(undefined4 *)(iVar6 + 0xc4) = uVar3;
          FUN_800d7698(param_1,auStack_1b0);
          FUN_80408034(auStack_98,8,s_MSTI__d_8079bb5c,uVar7);
          FUN_80408034(auStack_90,0x14,s__d__02x_02x_02x__02x_02x_02x_8079bb64,local_78 & 0xf000,
                       local_76,local_75,local_74,local_73,local_72,local_71);
          FUN_80408034(auStack_188,0xf0,*(undefined4 *)(_DAT_80969838 + 4),auStack_98,
                       s_an_MSTI_Msg_Rx_8079bb84,auStack_1b0,auStack_90);
          FUN_800cfcf0(0x34a,auStack_188);
        }
        if (DAT_8091d6f0 != '\0') {
          if (uVar5 == 0 || 0x60 < uVar5) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint *)(local_2c + -0x7f663b10) & 1 << (uVar8 & 0x1f);
          }
          if (uVar2 != 0) {
            local_40[0] = FUN_80405e80(0);
            FUN_80406340(local_40,auStack_58);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bb94,auStack_58,
                         &DAT_8079bbc4,&DAT_8079bbcc,&DAT_8079bbd4,uVar5);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801dc8a0(0,uVar7,param_1);
      }
    }
    uVar7 = uVar7 + 1;
    uVar2 = (uint)uVar7;
  } while (uVar7 < 0x11);
  return;
}


/* 0x801f45b0 */

void FUN_801f45b0(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  char cVar2;

  cVar2 = '\0';
  puVar1 = (undefined4 *)FUN_801fda7c(param_1,param_2);
  FUN_801f46f4(param_1,param_2);
  do {
    switch(*puVar1) {
    case 1:
      cVar2 = FUN_801f4980(param_1,param_2);
      break;
    case 2:
      cVar2 = FUN_801f4c80(param_1,param_2);
      break;
    case 3:
      cVar2 = FUN_801f54e4(param_1,param_2);
      break;
    case 4:
      cVar2 = FUN_801f5754(param_1,param_2);
      break;
    case 5:
      cVar2 = FUN_801f62d8(param_1,param_2);
      break;
    case 6:
      cVar2 = FUN_801f6518(param_1,param_2);
      break;
    case 7:
      cVar2 = FUN_801f674c(param_1,param_2);
      break;
    case 8:
      cVar2 = FUN_801f6980(param_1,param_2);
    }
  } while (cVar2 == '\x01');
  return;
}


/* 0x801f46f4 */

/* WARNING: Removing unreachable block (ram,0x801f4810) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f46f4(ushort param_1,ushort param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (DAT_8099e770 != '\x01') {
    return;
  }
  if (param_1 == 0) {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + -0x7f66185c) + 0xc4);
  }
  else {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) + 0x8c)
    ;
  }
  uVar1 = (uint)param_1;
  if (*piVar2 == 1) {
    return;
  }
  if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar1 == 0 || 0x10 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f4950;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bbe0,auStack_38,
                   &DAT_8079bc10,(&PTR_s_UNKNOWN_8079d448)[*piVar2],PTR_s_INACTIVE_8079d44c,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f4950:
  *piVar2 = 1;
  FUN_801f6bb4(param_1,param_2);
  return;
}


/* 0x801f4980 */

/* WARNING: Removing unreachable block (ram,0x801f4b08) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f4980(ushort param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  iVar3 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  if (iVar3 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x20000;
  }
  if (param_1 == 0) {
    iVar3 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar4 = (int *)(iVar3 + 0xc4);
    if (iVar3 == -0xac) {
LAB_801f4a48:
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0xac) & 0x10;
    }
  }
  else {
    iVar3 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar4 = (int *)(iVar3 + 0x8c);
    if (iVar3 == -0x74) goto LAB_801f4a48;
    uVar2 = *(uint *)(iVar3 + 0x74) & 0x10;
  }
  if (uVar2 == 0 || uVar1 != 0) {
    return 0;
  }
  uVar1 = (uint)param_1;
  if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar1 == 0 || 0x10 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f4c48;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bc18,auStack_38,
                   &DAT_8079bc48,(&PTR_s_UNKNOWN_8079d448)[*piVar4],PTR_s_LEARNING_8079d450,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f4c48:
  *piVar4 = 2;
  FUN_801f6cbc(param_1,param_2);
  return 1;
}


/* 0x801f4c80 */

/* WARNING: Removing unreachable block (ram,0x801f5150) */
/* WARNING: Removing unreachable block (ram,0x801f4f48) */
/* WARNING: Removing unreachable block (ram,0x801f536c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f4c80(ushort param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  iVar10 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  bVar1 = false;
  bVar2 = false;
  if (iVar10 == -0x14) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(iVar10 + 0x14) & 1;
  }
  if (param_1 == 0) {
    iVar9 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar12 = (int *)(iVar9 + 0xc4);
    if (iVar10 == -0x14) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(iVar10 + 0x14) & 0x4000;
    }
    bVar1 = uVar7 != 0;
    uVar7 = 0;
    if (iVar10 != -0x14) {
      uVar7 = *(uint *)(iVar10 + 0x14) & 0x2000;
    }
    bVar2 = uVar7 != 0;
    uVar7 = 0;
    if (iVar9 != -0xac) {
      uVar7 = *(uint *)(iVar9 + 0xac) & 0x200;
    }
    bVar3 = uVar7 != 0;
    uVar7 = 0;
    if (iVar9 != -0xac) {
      uVar7 = *(uint *)(iVar9 + 0xac) & 4;
    }
    uVar7 = (uint)(uVar7 != 0);
    uVar8 = 0;
    if (iVar9 != -0xac) {
      uVar8 = *(uint *)(iVar9 + 0xac) & 0x2000;
    }
    bVar4 = uVar8 != 0;
    iVar11 = *(int *)(iVar9 + 0xa4);
    uVar8 = 0;
    if (iVar9 != -0xac) {
      uVar8 = *(uint *)(iVar9 + 0xac) & 0x10;
    }
    bVar5 = uVar8 != 0;
    uVar8 = 0;
    if (iVar9 != -0xac) {
      uVar8 = *(uint *)(iVar9 + 0xac) & 0x20;
    }
  }
  else {
    iVar10 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar12 = (int *)(iVar10 + 0x8c);
    if (iVar10 == -0x74) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(iVar10 + 0x74) & 0x200;
    }
    bVar3 = uVar7 != 0;
    uVar7 = 0;
    if (iVar10 != -0x74) {
      uVar7 = *(uint *)(iVar10 + 0x74) & 4;
    }
    uVar7 = (uint)(uVar7 != 0);
    uVar8 = 0;
    if (iVar10 != -0x74) {
      uVar8 = *(uint *)(iVar10 + 0x74) & 0x2000;
    }
    bVar4 = uVar8 != 0;
    iVar11 = *(int *)(iVar10 + 0x6c);
    uVar8 = 0;
    if (iVar10 != -0x74) {
      uVar8 = *(uint *)(iVar10 + 0x74) & 0x10;
    }
    bVar5 = uVar8 != 0;
    uVar8 = 0;
    if (iVar10 != -0x74) {
      uVar8 = *(uint *)(iVar10 + 0x74) & 0x20;
    }
  }
  if ((1 < iVar11 - 2U && iVar11 != 6) || ((uVar7 & (uVar6 ^ 1)) == 0)) {
    if ((!(bool)(bVar1 | bVar3)) && (!bVar4 && !bVar2)) {
      if (iVar11 - 2U < 2 || iVar11 == 6) {
        return 0;
      }
      if (!(bool)((bVar5 ^ 1U) & uVar8 == 0)) {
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
        if (uVar6 == 0) goto LAB_801f54ac;
      }
      if ((_DAT_8091d6e0 & 0x20) != 0) {
        uVar6 = (uint)param_2;
        if (uVar6 == 0 || 0x60 < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
        }
        if (uVar6 != 0) {
          local_20[0] = FUN_80405e80(0);
          FUN_80406340(local_20,auStack_40);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bcc0,auStack_40,
                       &DAT_8079bcf0,(&PTR_s_UNKNOWN_8079d448)[*piVar12],PTR_s_INACTIVE_8079d44c,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801f54ac:
      *piVar12 = 1;
      FUN_801f6bb4(param_1,param_2);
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
      if (uVar6 == 0) goto LAB_801f5290;
    }
    if ((_DAT_8091d6e0 & 0x20) != 0) {
      uVar6 = (uint)param_2;
      if (uVar6 == 0 || 0x60 < uVar6) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
      }
      if (uVar6 != 0) {
        local_24 = FUN_80405e80(0);
        FUN_80406340(&local_24,auStack_40);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bc88,auStack_40,
                     &DAT_8079bcb8,(&PTR_s_UNKNOWN_8079d448)[*piVar12],PTR_s_LEARNING_8079d450,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801f5290:
    *piVar12 = 2;
    FUN_801f6cbc(param_1,param_2);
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
    if (uVar6 == 0) goto LAB_801f5088;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
    uVar6 = (uint)param_2;
    if (uVar6 == 0 || 0x60 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 != 0) {
      local_28 = FUN_80405e80(0);
      FUN_80406340(&local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bc50,auStack_40,
                   &DAT_8079bc80,(&PTR_s_UNKNOWN_8079d448)[*piVar12],PTR_s_DETECTED_8079d454,param_1
                   ,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f5088:
  *piVar12 = 3;
  FUN_801f6d78(param_1,param_2);
  return 1;
}


/* 0x801f54e4 */

/* WARNING: Removing unreachable block (ram,0x801f55ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f54e4(ushort param_1,ushort param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (param_1 == 0) {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + -0x7f66185c) + 0xc4);
  }
  else {
    piVar2 = (int *)(*(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) + 0x8c)
    ;
  }
  uVar1 = (uint)param_1;
  if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar1 == 0 || 0x10 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 == 0) goto LAB_801f572c;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bcf8,auStack_38,
                   &DAT_8079bd28,(&PTR_s_UNKNOWN_8079d448)[*piVar2],PTR_s_ACTIVE_8079d458,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f572c:
  *piVar2 = 4;
  return 1;
}


/* 0x801f5754 */

/* WARNING: Removing unreachable block (ram,0x801f5d74) */
/* WARNING: Removing unreachable block (ram,0x801f6160) */
/* WARNING: Removing unreachable block (ram,0x801f5f68) */
/* WARNING: Removing unreachable block (ram,0x801f5984) */
/* WARNING: Removing unreachable block (ram,0x801f5b7c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f5754(ushort param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  iVar7 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  bVar1 = false;
  bVar2 = false;
  if (iVar7 == -0x14) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(iVar7 + 0x14) & 1;
  }
  if (param_1 == 0) {
    iVar6 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    piVar8 = (int *)(iVar6 + 0xc4);
    if (iVar7 == -0x14) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(iVar7 + 0x14) & 0x4000;
    }
    bVar1 = uVar4 != 0;
    uVar4 = 0;
    if (iVar7 != -0x14) {
      uVar4 = *(uint *)(iVar7 + 0x14) & 0x2000;
    }
    bVar2 = uVar4 != 0;
    uVar4 = 0;
    if (iVar6 != -0xac) {
      uVar4 = *(uint *)(iVar6 + 0xac) & 0x200;
    }
    uVar5 = 0;
    if (iVar6 != -0xac) {
      uVar5 = *(uint *)(iVar6 + 0xac) & 0x2000;
    }
    iVar7 = *(int *)(iVar6 + 0xa4);
  }
  else {
    iVar7 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    piVar8 = (int *)(iVar7 + 0x8c);
    if (iVar7 == -0x74) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(iVar7 + 0x74) & 0x200;
    }
    uVar5 = 0;
    if (iVar7 != -0x74) {
      uVar5 = *(uint *)(iVar7 + 0x74) & 0x2000;
    }
    iVar7 = *(int *)(iVar7 + 0x6c);
  }
  if ((iVar7 - 2U < 2 || iVar7 == 6) && (uVar3 == 0)) {
    if (!bVar1) {
      if (uVar4 == 0) {
        if (uVar5 == 0) {
          if (!bVar2) {
            return 0;
          }
          uVar3 = (uint)param_1;
          if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar3 == 0 || 0x10 < uVar3) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
            }
            if (uVar3 == 0) goto LAB_801f62a0;
          }
          if ((_DAT_8091d6e0 & 0x20) != 0) {
            uVar3 = (uint)param_2;
            if (uVar3 == 0 || 0x60 < uVar3) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
            }
            if (uVar3 != 0) {
              local_20[0] = FUN_80405e80(0);
              FUN_80406340(local_20,auStack_48);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079be10,auStack_48,
                           &DAT_8079be40,(&PTR_s_UNKNOWN_8079d448)[*piVar8],
                           PTR_s_ACKNOWLEDGED_8079d468,param_1,param_2);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
LAB_801f62a0:
          *piVar8 = 8;
          FUN_801f71b8(param_1,param_2);
          return 1;
        }
        uVar3 = (uint)param_1;
        if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
          if (uVar3 == 0 || 0x10 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar3 == 0) goto LAB_801f60a8;
        }
        if ((_DAT_8091d6e0 & 0x20) != 0) {
          uVar3 = (uint)param_2;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
          }
          if (uVar3 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bdd8,auStack_48,
                         &DAT_8079be08,(&PTR_s_UNKNOWN_8079d448)[*piVar8],PTR_s_PROPAGATING_8079d464
                         ,param_1,param_2);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
LAB_801f60a8:
        *piVar8 = 7;
        FUN_801f70b8(param_1,param_2);
        return 1;
      }
      uVar3 = (uint)param_1;
      if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
        if (uVar3 == 0 || 0x10 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 == 0) goto LAB_801f5eb4;
      }
      if ((_DAT_8091d6e0 & 0x20) != 0) {
        uVar3 = (uint)param_2;
        if (uVar3 == 0 || 0x60 < uVar3) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
        }
        if (uVar3 != 0) {
          local_28 = FUN_80405e80(0);
          FUN_80406340(&local_28,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bda0,auStack_48,
                       &DAT_8079bdd0,(&PTR_s_UNKNOWN_8079d448)[*piVar8],PTR_s_NOTIFIED_TC_8079d460,
                       param_1,param_2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
LAB_801f5eb4:
      *piVar8 = 6;
      FUN_801f6ff4(param_1,param_2);
      return 1;
    }
    uVar3 = (uint)param_1;
    if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar3 == 0 || 0x10 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 == 0) goto LAB_801f5cbc;
    }
    if ((_DAT_8091d6e0 & 0x20) != 0) {
      uVar3 = (uint)param_2;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bd68,auStack_48,
                     &DAT_8079bd98,(&PTR_s_UNKNOWN_8079d448)[*piVar8],PTR_s_NOTIFIED_TCN_8079d45c,
                     param_1,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
LAB_801f5cbc:
    *piVar8 = 5;
    FUN_801f6fbc(param_1,param_2);
    return 1;
  }
  uVar3 = (uint)param_1;
  if ((uVar3 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar3 == 0 || 0x10 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 == 0) goto LAB_801f5ac4;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
    uVar3 = (uint)param_2;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_30 = FUN_80405e80(0);
      FUN_80406340(&local_30,auStack_48);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bd30,auStack_48,
                   &DAT_8079bd60,(&PTR_s_UNKNOWN_8079d448)[*piVar8],PTR_s_LEARNING_8079d450,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f5ac4:
  *piVar8 = 2;
  FUN_801f6cbc(param_1,param_2);
  return 1;
}


/* 0x801f62d8 */

/* WARNING: Removing unreachable block (ram,0x801f63a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f62d8(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda7c(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801f64e0;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079be48,auStack_38,
                   &DAT_8079be78,(&PTR_s_UNKNOWN_8079d448)[*piVar1],PTR_s_NOTIFIED_TC_8079d460,
                   param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f64e0:
  *piVar1 = 6;
  FUN_801f6ff4(param_1,param_2);
  return 1;
}


/* 0x801f6518 */

/* WARNING: Removing unreachable block (ram,0x801f65e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f6518(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda7c(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801f6720;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079be80,auStack_38,
                   &DAT_8079beb0,(&PTR_s_UNKNOWN_8079d448)[*piVar1],PTR_s_ACTIVE_8079d458,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f6720:
  *piVar1 = 4;
  return 1;
}


/* 0x801f674c */

/* WARNING: Removing unreachable block (ram,0x801f6814) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f674c(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda7c(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801f6954;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079beb8,auStack_38,
                   &DAT_8079bee8,(&PTR_s_UNKNOWN_8079d448)[*piVar1],PTR_s_ACTIVE_8079d458,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f6954:
  *piVar1 = 4;
  return 1;
}


/* 0x801f6980 */

/* WARNING: Removing unreachable block (ram,0x801f6a48) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801f6980(ushort param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar2 = (uint)param_1;
  piVar1 = (int *)FUN_801fda7c(uVar2,param_2);
  if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
    if (uVar2 == 0 || 0x10 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 == 0) goto LAB_801f6b88;
  }
  if ((_DAT_8091d6e0 & 0x20) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bef0,auStack_38,
                   &DAT_8079bf20,(&PTR_s_UNKNOWN_8079d448)[*piVar1],PTR_s_ACTIVE_8079d458,param_1,
                   param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801f6b88:
  *piVar1 = 4;
  return 1;
}


/* 0x801f6bb4 */

void FUN_801f6bb4(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  if (iVar2 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x14) & 1;
  }
  if (uVar1 == 0) {
    FUN_801fe1c4(param_1,param_2);
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffdffff;
  }
  if (param_1 == 0) {
    *(undefined1 *)(*(int *)((uint)param_2 * 4 + -0x7f66185c) + 0xb3) = 0;
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffeffff;
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffbfff;
  }
  else {
    *(undefined1 *)(*(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) + 0x7b)
         = 0;
  }
  return;
}


/* 0x801f6cbc */

void FUN_801f6cbc(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = (param_2 & 0xffff) * 4;
    iVar2 = *(int *)(iVar1 + -0x7f6614d4);
    iVar1 = *(int *)(iVar1 + -0x7f66185c);
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffbfff;
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffdfff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffdff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xffffdfff;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffdff;
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xffffdfff;
  }
  return;
}


/* 0x801f6d78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f6d78(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  uVar3 = (uint)param_1;
  uVar2 = (uint)param_2;
  iVar4 = uVar2 * 4;
  iVar5 = *(int *)(iVar4 + -0x7f6614d4);
  FUN_801ff1c8(uVar3,uVar2);
  FUN_802015a0(uVar3,uVar2);
  if (uVar3 == 0) {
    iVar4 = *(int *)(iVar4 + -0x7f66185c);
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x80;
    *(int *)(iVar4 + 0x118) = *(int *)(iVar4 + 0x118) + 1;
    uVar1 = FUN_80405e80(0);
    *(undefined4 *)(iVar4 + 0x11c) = uVar1;
  }
  else {
    iVar4 = *(int *)(iVar4 + *(int *)(uVar3 * 4 + -0x7f661518));
    *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x100;
    *(int *)(iVar4 + 0xa8) = *(int *)(iVar4 + 0xa8) + 1;
    uVar1 = FUN_80405e80(0);
    *(undefined4 *)(iVar4 + 0xac) = uVar1;
  }
  if (DAT_8091d6f0 != '\0') {
    uVar2 = (uint)param_2;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_40);
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079bf28,auStack_40,
                   &DAT_8079bf58,s_DETECTED_8079bf60,&DAT_8079bf6c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_801e3220(param_2);
  return;
}


/* 0x801f6fbc */

void FUN_801f6fbc(undefined2 param_1)

{
  FUN_801ff1c8(param_1);
  return;
}


/* 0x801f6ff4 */

void FUN_801f6ff4(ushort param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = (uint)param_2 * 4;
  iVar2 = *(int *)(iVar1 + -0x7f6614d4);
  if (param_1 == 0) {
    iVar1 = *(int *)(iVar1 + -0x7f66185c);
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffbfff;
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffdff;
    if (*(int *)(iVar1 + 0xa4) == 3) {
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x10000;
    }
  }
  else {
    iVar1 = *(int *)(iVar1 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar1 + 0x74) = *(uint *)(iVar1 + 0x74) & 0xfffffdff;
  }
  FUN_802015a0(param_1,param_2);
  return;
}


/* 0x801f70b8 */

void FUN_801f70b8(ushort param_1,ushort param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)((uint)param_2 * 4 + -0x7f6614d4);
  FUN_801ff1c8(param_1);
  uVar1 = 0;
  if (iVar2 != -0x14) {
    uVar1 = *(uint *)(iVar2 + 0x14) & 1;
  }
  if (uVar1 == 0) {
    FUN_801fe1c4(param_1,param_2);
    *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffdffff;
  }
  if (param_1 == 0) {
    iVar2 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xffffdfff;
  }
  else {
    iVar2 = *(int *)((uint)param_2 * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518));
    *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffffdfff;
  }
  return;
}


/* 0x801f71b8 */

void FUN_801f71b8(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = (param_2 & 0xffff) * 4;
  iVar2 = *(int *)(iVar1 + -0x7f6614d4);
  if ((param_1 & 0xffff) == 0) {
    *(undefined1 *)(*(int *)(iVar1 + -0x7f66185c) + 0xb3) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(iVar1 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518)) + 0x7b) = 0;
  }
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffdfff;
  return;
}


/* 0x801f7230 */

void FUN_801f7230(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0xffff;
  iVar1 = *(int *)(param_1 * 4 + -0x7f6614d4);
  FUN_801f72b0(param_1);
  iVar1 = *(int *)(iVar1 + 0x2c);
  if (iVar1 == 1) {
    FUN_801f75dc(param_1);
  }
  else if (iVar1 == 2) {
    FUN_801f77d0(param_1);
  }
  return;
}


/* 0x801f72b0 */

/* WARNING: Removing unreachable block (ram,0x801f731c) */
/* WARNING: Removing unreachable block (ram,0x801f7478) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f72b0(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (DAT_8099e770 == '\x01') {
    uVar1 = 0;
    if (iVar2 != -0x14) {
      uVar1 = *(uint *)(iVar2 + 0x14) & 0x40000;
    }
    if (uVar1 == 0) {
      if ((_DAT_8091d6e0 & 0x200) != 0) {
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
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bfb8,auStack_30,
                       &DAT_8079bfe8,(&PTR_s_UNKNOWN_8079d0c8)[*(int *)(iVar2 + 0x2c)],
                       PTR_s_NOT_EDGE_8079d0d0,param_1);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      *(undefined4 *)(iVar2 + 0x2c) = 2;
      FUN_801f800c(param_1);
    }
    else {
      if ((_DAT_8091d6e0 & 0x200) != 0) {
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
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bf80,auStack_30,
                       &DAT_8079bfb0,(&PTR_s_UNKNOWN_8079d0c8)[*(int *)(iVar2 + 0x2c)],
                       PTR_DAT_8079d0cc,param_1);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      *(undefined4 *)(iVar2 + 0x2c) = 1;
      FUN_801f7a3c(param_1);
    }
  }
  return;
}


/* 0x801f75dc */

/* WARNING: Removing unreachable block (ram,0x801f766c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f75dc(ushort param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar2 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (iVar2 != -0x14) {
    uVar1 = *(uint *)(iVar2 + 0x14) & 2;
  }
  if (uVar1 == 0) {
    uVar1 = 0;
    if (iVar2 != -0x14) {
      uVar1 = *(uint *)(iVar2 + 0x14) & 0x40000;
    }
    if (uVar1 == 0) goto LAB_801f7674;
  }
  uVar1 = 0;
  if (iVar2 != -0x14) {
    uVar1 = *(uint *)(iVar2 + 0x14) & 1;
  }
  if (uVar1 != 0) {
    return;
  }
LAB_801f7674:
  if ((_DAT_8091d6e0 & 0x200) != 0) {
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079bff0,auStack_30,
                   &DAT_8079c020,(&PTR_s_UNKNOWN_8079d0c8)[*(int *)(iVar2 + 0x2c)],
                   PTR_s_NOT_EDGE_8079d0d0,param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  *(undefined4 *)(iVar2 + 0x2c) = 2;
  FUN_801f800c(param_1);
  return;
}


/* 0x801f77d0 */

/* WARNING: Removing unreachable block (ram,0x801f78d8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f77d0(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  iVar7 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  iVar6 = *(int *)((uint)param_1 * 4 + -0x7f66185c);
  uVar1 = 0;
  if (iVar7 != -0x14) {
    uVar1 = *(uint *)(iVar7 + 0x14) & 2;
  }
  uVar2 = 0;
  if (iVar7 != -0x14) {
    uVar2 = *(uint *)(iVar7 + 0x14) & 0x40000;
  }
  uVar3 = 0;
  if (iVar7 != -0x14) {
    uVar3 = *(uint *)(iVar7 + 0x14) & 0x80000;
  }
  uVar4 = 0;
  if (iVar7 != -0x14) {
    uVar4 = *(uint *)(iVar7 + 0x14) & 0x8000;
  }
  uVar5 = 0;
  if (iVar6 != -0xac) {
    uVar5 = *(uint *)(iVar6 + 0xac) & 0x80;
  }
  if ((uVar2 != 0 && uVar1 == 0) ||
     ((uVar3 != 0 && *(char *)(iVar7 + 2) == '\0' && (uVar5 != 0 && uVar4 != 0)))) {
    if ((_DAT_8091d6e0 & 0x200) != 0) {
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_lport___8079c028,auStack_30,
                     &DAT_8079c058,(&PTR_s_UNKNOWN_8079d0c8)[*(int *)(iVar7 + 0x2c)],
                     PTR_DAT_8079d0cc,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    *(undefined4 *)(iVar7 + 0x2c) = 1;
    FUN_801f7a3c(param_1);
  }
  return;
}


/* 0x801f7a3c */

/* WARNING: Removing unreachable block (ram,0x801f7be8) */
/* WARNING: Removing unreachable block (ram,0x801f7aac) */
/* WARNING: Removing unreachable block (ram,0x801f7d8c) */
/* WARNING: Removing unreachable block (ram,0x801f7eac) */
/* WARNING: Removing unreachable block (ram,0x801f7ecc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f7a3c(ushort param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar3 = (uint)param_1;
  iVar1 = *(int *)(uVar3 * 4 + -0x7f6614d4);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 1;
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_30 = FUN_80405e80(0);
        FUN_80406340(&local_30,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c060,auStack_48,
                     &DAT_8079c090,&DAT_8079c098,&DAT_8079c0a0,0,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e57e0(0,param_1);
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar3 = (uint)param_1;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c0a8,auStack_48,
                     &DAT_8079c0d8,&DAT_8079c0e0,&DAT_8079c0e8,0,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    uVar4 = (uint)param_1;
    FUN_801f45b0(0,uVar4);
    uVar5 = 1;
    uVar6 = uVar4 - 1;
    iVar1 = (uVar6 >> 5) * 4;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        if (DAT_8091d6f0 != '\0') {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(iVar1 + -0x7f663b10) & 1 << (uVar6 & 0x1f);
          }
          if (uVar3 != 0) {
            local_28 = FUN_80405e80(0);
            FUN_80406340(&local_28,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c0f0,auStack_48,
                         &DAT_8079c120,&DAT_8079c128,&DAT_8079c130,uVar5,uVar4);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801e57e0(uVar5,param_1);
        if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(iVar1 + -0x7f663b10) & 1 << (uVar6 & 0x1f);
          }
          if (uVar3 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c138,auStack_48,
                         &DAT_8079c168,&DAT_8079c170,&DAT_8079c178,uVar5,uVar4);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801f45b0(uVar5,param_1);
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
  }
  return;
}


/* 0x801f800c */

/* WARNING: Removing unreachable block (ram,0x801f81bc) */
/* WARNING: Removing unreachable block (ram,0x801f8080) */
/* WARNING: Removing unreachable block (ram,0x801f8360) */
/* WARNING: Removing unreachable block (ram,0x801f8480) */
/* WARNING: Removing unreachable block (ram,0x801f84a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f800c(ushort param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  uVar3 = (uint)param_1;
  iVar2 = *(int *)(uVar3 * 4 + -0x7f6614d4);
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfffffffe;
  if (DAT_8099e770 == '\0') {
    if (DAT_8091d6f0 != '\0') {
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_30 = FUN_80405e80(0);
        FUN_80406340(&local_30,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c180,auStack_48,
                     &DAT_8079c1b0,s_NOT_EDGE_8079c1b8,&DAT_8079c1c4,0,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    FUN_801e57e0(0,param_1);
    if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
      uVar3 = (uint)param_1;
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        local_2c = FUN_80405e80(0);
        FUN_80406340(&local_2c,auStack_48);
        FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c1cc,auStack_48,
                     &DAT_8079c1fc,s_NOT_EDGE_8079c204,&DAT_8079c210,0,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    uVar4 = (uint)param_1;
    FUN_801f45b0(0,uVar4);
    uVar5 = 1;
    uVar6 = uVar4 - 1;
    iVar2 = (uVar6 >> 5) * 4;
    uVar3 = 1;
    do {
      piVar1 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x278) != '\0')) {
        if (DAT_8091d6f0 != '\0') {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(iVar2 + -0x7f663b10) & 1 << (uVar6 & 0x1f);
          }
          if (uVar3 != 0) {
            local_28 = FUN_80405e80(0);
            FUN_80406340(&local_28,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c218,auStack_48,
                         &DAT_8079c248,s_NOT_EDGE_8079c250,&DAT_8079c25c,uVar5,uVar4);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801e57e0(uVar5,param_1);
        if ((DAT_8091d6f0 != '\0') && ((_DAT_8091d6e0 & 4) != 0)) {
          if (uVar4 == 0 || 0x60 < uVar4) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(iVar2 + -0x7f663b10) & 1 << (uVar6 & 0x1f);
          }
          if (uVar3 != 0) {
            local_24 = FUN_80405e80(0);
            FUN_80406340(&local_24,auStack_48);
            FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c264,auStack_48,
                         &DAT_8079c294,s_NOT_EDGE_8079c29c,&DAT_8079c2a8,uVar5,uVar4);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
        FUN_801f45b0(uVar5,param_1);
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
  }
  return;
}


/* 0x801f85e0 */

void FUN_801f85e0(void)

{
  undefined4 uVar1;

  FUN_800d0920(&DAT_806a1010);
  FUN_801f9f04();
  FUN_8020f5a0();
  FUN_80309b88(&DAT_806dff60,0);
  uVar1 = FUN_801d5704(0xffffffff,0,0xffffffff);
  FUN_8020a760(uVar1,3);
  return;
}


/* 0x801f8644 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f8644(void)

{
  FUN_805e5050(&DAT_8099c500,0,0x2200);
  FUN_805e5050(&DAT_8099c500,0xff,0x200);
  _DAT_8099c6fc = _DAT_8099c6fc & 0x3fffffff;
  FUN_801fead0(&DAT_8099e794);
  FUN_805e5050(0x8099e740,0,0x22);
  _DAT_8099ecc0 = 0x10;
  return;
}


/* 0x801f86ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f86ec(void)

{
  int *piVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  if (DAT_8091d6f8 != '\0') {
    local_28 = FUN_80405e80(0);
    FUN_80406340(&local_28,auStack_40);
    FUN_80408034(0x8099ecf0,0x50,s___17s____SMs_initialization__s_8079c2e8,auStack_40,
                 s_start_8079c308);
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
  }
  DAT_8099e770 = 1;
  uVar5 = 1;
  uVar2 = 1;
  do {
    if (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) {
      FUN_801dc8a0(0,0);
      uVar3 = 1;
      uVar2 = 1;
      do {
        piVar1 = (int *)(uVar2 * 4 + -0x7f661518);
        if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x278) != '\0')) {
          FUN_801dc8a0(0,uVar2,uVar5);
        }
        uVar3 = uVar3 + 1;
        uVar2 = (uint)uVar3;
      } while (uVar3 < 0x11);
    }
    uVar5 = uVar5 + 1;
    uVar2 = (uint)uVar5;
  } while (uVar5 < 0x61);
  FUN_801e4aa0(0);
  uVar5 = 1;
  uVar2 = 1;
  do {
    piVar1 = (int *)(uVar2 * 4 + -0x7f661518);
    if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x278) != '\0')) {
      FUN_801e4aa0();
    }
    uVar5 = uVar5 + 1;
    uVar2 = (uint)uVar5;
  } while (uVar5 < 0x11);
  uVar5 = 1;
  uVar2 = 1;
  do {
    if (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) {
      FUN_801e15a0(uVar2);
      FUN_801f7230(uVar2);
      FUN_801e2200(0,uVar2);
      FUN_801e3220(uVar2);
      FUN_801f31b0(uVar2);
      FUN_801e57e0(0,uVar2);
      FUN_801f1ee0(0,uVar2);
      FUN_801f45b0(0,uVar2);
      uVar3 = 1;
      uVar4 = 1;
      do {
        piVar1 = (int *)(uVar4 * 4 + -0x7f661518);
        if ((*piVar1 != 0) && (*(char *)(*piVar1 + 0x278) != '\0')) {
          FUN_801e57e0(uVar4,uVar2);
          FUN_801f1ee0(uVar4,uVar2);
          FUN_801f45b0(uVar4,uVar2);
        }
        uVar3 = uVar3 + 1;
        uVar4 = (uint)uVar3;
      } while (uVar3 < 0x11);
    }
    uVar5 = uVar5 + 1;
    uVar2 = (uint)uVar5;
  } while (uVar5 < 0x61);
  DAT_8099e770 = 0;
  if (DAT_8091d6f8 != '\0') {
    local_24 = FUN_80405e80(0);
    FUN_80406340(&local_24,auStack_40);
    FUN_80408034(0x8099ecf0,0x50,s___17s____SMs_initialization__s_8079c310,auStack_40,&DAT_8079c330)
    ;
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
  }
  return;
}


/* 0x801f8a2c */

void FUN_801f8a2c(undefined4 param_1)

{
  FUN_801f9dec();
  FUN_801f9bb4(param_1);
  FUN_801f9d64(param_1);
  return;
}


/* 0x801f8a64 */

undefined4 * FUN_801f8a64(uint param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;

  uVar1 = FUN_8020eb98(0xffffffff,0,0xffffffff,0xa0,param_1 & 0xffff,param_2 & 0xffff);
  FUN_8020b6b4(uVar1,3);
  piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  puVar2 = *(undefined4 **)((param_2 & 0xffff) * 4 + *piVar3);
  FUN_805e5050(puVar2 + 0x1d,0,4);
  *(undefined1 *)(puVar2 + 0x1e) = 0;
  *(undefined1 *)((int)puVar2 + 0x79) = 0;
  *(undefined1 *)((int)puVar2 + 0x7a) = 0;
  *(undefined1 *)((int)puVar2 + 0x7b) = 0;
  *(undefined1 *)(puVar2 + 0x1f) = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1c] = 0;
  FUN_805e4eb0(puVar2 + 6,*piVar3 + 0x194,0x18);
  *(undefined2 *)(puVar2 + 0xb) = *(undefined2 *)((int)puVar2 + 0x4e);
  FUN_805e5050(puVar2 + 0xc,0,2);
  FUN_805e5050(puVar2 + 0xd,0,0x18);
  FUN_805e5050(puVar2 + 0x13,0,2);
  FUN_805e4eb0(puVar2 + 0x14,*piVar3 + 0x194,0x18);
  *(undefined2 *)(puVar2 + 0x19) = *(undefined2 *)((int)puVar2 + 0x4e);
  FUN_805e5050(puVar2 + 0x1a,0,2);
  puVar2[0x20] = 0;
  puVar2[0x21] = 0;
  puVar2[0x22] = 0;
  puVar2[0x23] = 0;
  if (param_3 != 0) {
    *puVar2 = 0;
    FUN_805e5050(puVar2 + 0x24,0,0x38);
  }
  return puVar2;
}


/* 0x801f8bcc */

undefined4 * FUN_801f8bcc(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  uVar1 = FUN_8020eb98(0xffffffff,0,0xffffffff,0xa0,0,param_1 & 0xffff);
  FUN_8020b6b4(uVar1,3);
  iVar2 = (param_1 & 0xffff) * 4;
  puVar3 = *(undefined4 **)(iVar2 + -0x7f66185c);
  FUN_805e5050(puVar3 + 0x2b,0,4);
  *(undefined1 *)(puVar3 + 0x2c) = 0;
  *(undefined1 *)((int)puVar3 + 0xb1) = 0;
  *(undefined1 *)((int)puVar3 + 0xb2) = 0;
  *(undefined1 *)((int)puVar3 + 0xb3) = 0;
  *(undefined1 *)(puVar3 + 0x2d) = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[0x29] = 0;
  puVar3[0x2a] = 0;
  FUN_805e4eb0(puVar3 + 6,&DAT_8099e938,0x24);
  *(undefined2 *)(puVar3 + 0xe) = *(undefined2 *)((int)puVar3 + 0x72);
  FUN_805e5050(puVar3 + 0xf,0,8);
  FUN_805e5050(puVar3 + 0x11,0,0x24);
  FUN_805e5050(puVar3 + 0x1a,0,10);
  FUN_805e4eb0(puVar3 + 0x1d,&DAT_8099e938,0x24);
  *(undefined2 *)(puVar3 + 0x25) = *(undefined2 *)((int)puVar3 + 0x72);
  FUN_805e5050(puVar3 + 0x26,0,10);
  *(undefined2 *)((int)puVar3 + 0x9e) = *(undefined2 *)(*(int *)(iVar2 + -0x7f6614d4) + 4);
  puVar3[0x2e] = 0;
  puVar3[0x2f] = 0;
  puVar3[0x30] = 0;
  puVar3[0x31] = 0;
  if (param_2 != 0) {
    *puVar3 = 0;
    FUN_805e5050(puVar3 + 0x32,0,0xa0);
  }
  return puVar3;
}


/* 0x801f8d44 */

void FUN_801f8d44(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;

  uVar1 = *param_1;
  piVar5 = (int *)((uVar1 & 0xffff) * 4 + -0x7f6614d4);
  iVar3 = *piVar5;
  if (iVar3 != 0) {
    FUN_805e5050(iVar3 + 0x14,0,4);
    *(undefined4 *)(iVar3 + 0x18) = 0;
  }
  FUN_8020ac70(param_1,3);
  puVar4 = (undefined1 *)*piVar5;
  uVar2 = FUN_801d5aa4(0xffffffff,0,0xffffffff,0xa0,uVar1 & 0xffff);
  FUN_8020b388(uVar2,3);
  *(undefined4 *)(puVar4 + 0x1c) = 0;
  *(undefined4 *)(puVar4 + 0x20) = 0;
  *(undefined4 *)(puVar4 + 0x24) = 0;
  *(undefined4 *)(puVar4 + 0x28) = 0;
  *(undefined4 *)(puVar4 + 0x2c) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[0xe] = 0;
  puVar4[0x30] = 0;
  puVar4[0x31] = 0;
  *(undefined4 *)(puVar4 + 0x44) = 0;
  puVar4[0x32] = 0;
  *(undefined2 *)(puVar4 + 0x34) = 0;
  puVar4[0xd] = 0;
  return;
}


/* 0x801f8e28 */

void FUN_801f8e28(void)

{
  FUN_801f9280();
  FUN_801f92ec();
  return;
}


/* 0x801f8e50 */

void FUN_801f8e50(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  iVar1 = (param_2 & 0xffff) * 4;
  FUN_805f84f8(*(undefined4 *)(iVar1 + *piVar2));
  *(undefined4 *)(iVar1 + *piVar2) = 0;
  return;
}


/* 0x801f8eb4 */

void FUN_801f8eb4(uint param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  FUN_805f84f8(*puVar1);
  *puVar1 = 0;
  return;
}


/* 0x801f8ef8 */

void FUN_801f8ef8(uint param_1)

{
  undefined4 *puVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 != 0 && param_1 < 0x61) {
    *(uint *)(&DAT_8099ecd0 + (param_1 - 1 >> 5) * 4) =
         *(uint *)(&DAT_8099ecd0 + (param_1 - 1 >> 5) * 4) & ~(1 << (param_1 - 1 & 0x1f));
  }
  puVar1 = (undefined4 *)(param_1 * 4 + -0x7f6614d4);
  FUN_805f84f8(*puVar1);
  *puVar1 = 0;
  return;
}


/* 0x801f8f7c */

void FUN_801f8f7c(void)

{
  int iVar1;
  undefined4 uVar2;

  while (iVar1 = FUN_800ef454(0x8099e738), iVar1 == 0) {
    uVar2 = FUN_800ef208(0x8099e738);
    FUN_805f84f8(uVar2);
  }
  return;
}


/* 0x801f8fcc */

void FUN_801f8fcc(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint local_18 [4];

  uVar5 = 0;
  puVar3 = local_18;
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar3 = local_18;
  do {
    uVar5 = uVar5 + 1;
    *puVar3 = ~*puVar3;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar3 = (uint *)&DAT_8099e720;
  puVar4 = local_18;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = *puVar3 & uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar3 = (uint *)&DAT_8099e72c;
  puVar4 = local_18;
  do {
    uVar1 = *puVar4;
    puVar4 = puVar4 + 1;
    uVar5 = uVar5 + 1;
    *puVar3 = *puVar3 & uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar5 < 3);
  iVar2 = FUN_800ef550(0x8099e738);
  while (iVar2 != 0) {
    uVar5 = 0;
    puVar4 = (uint *)(iVar2 + 0xc);
    puVar3 = local_18;
    do {
      uVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + 1;
      *puVar4 = *puVar4 & uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (uint *)(iVar2 + 0x18);
    puVar4 = local_18;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = *puVar3 & uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (uint *)(iVar2 + 0x24);
    puVar4 = local_18;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = *puVar3 & uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (uint *)(iVar2 + 0x30);
    puVar4 = local_18;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = *puVar3 & uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (uint *)(iVar2 + 0x3c);
    puVar4 = local_18;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = *puVar3 & uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    uVar5 = 0;
    puVar3 = (uint *)(iVar2 + 0x48);
    puVar4 = local_18;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      *puVar3 = *puVar3 & uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar5 < 3);
    iVar2 = FUN_800ef568(0x8099e738);
  }
  return;
}


/* 0x801f91f4 */

void FUN_801f91f4(uint param_1)

{
  uint local_48 [14];
  byte local_10;

  local_48[0] = param_1 & 0xffff;
  local_48[1] = 6;
  local_10 = local_10 | 3;
  FUN_8020aba4(local_48,2);
  return;
}


/* 0x801f923c */

void FUN_801f923c(void)

{
  undefined4 local_48;
  undefined4 local_44;
  byte local_10;

  local_48 = 0;
  local_44 = 6;
  local_10 = local_10 | 3;
  FUN_8020aba4(&local_48,2);
  return;
}


/* 0x801f9280 */

void FUN_801f9280(void)

{
  uint uVar1;
  ushort uVar2;

  uVar2 = 1;
  uVar1 = 1;
  do {
    uVar2 = uVar2 + 1;
    if (*(int *)(uVar1 * 4 + -0x7f661518) != 0) {
      FUN_801f91f4();
    }
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x11);
  FUN_801f923c();
  return;
}


/* 0x801f92ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f92ec(void)

{
  undefined4 *puVar1;
  uint uVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar2 = 1;
  do {
    uVar3 = uVar3 + 1;
    if (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) {
      FUN_801f8ef8();
    }
    uVar2 = (uint)uVar3;
  } while (uVar3 < 0x61);
  DAT_8099e770 = 0;
  DAT_8099e771 = 0;
  FUN_805e5050(0x8099e772,0,0x20);
  _DAT_8099e792 = 0;
  FUN_805e5050(&DAT_8099e794,0,0x10);
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8099ecd0;
  _DAT_8099ecb4 = 0;
  _DAT_8099ecb0 = 0;
  DAT_8099ecbe = 0;
  DAT_8099ecbc = 0;
  _DAT_8099ecba = 0;
  _DAT_8099ecb8 = 0;
  DAT_8099ecbd = 0;
  DAT_8099ecbf = 0;
  DAT_8099ecc4 = 0;
  DAT_8099ecc5 = 0;
  _DAT_8099ecc8 = 2;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_8099ecdc;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  _DAT_8099ece8 = 0;
  DAT_8099eccc = 0;
  return;
}


/* 0x801f9400 */

void FUN_801f9400(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_28;
  undefined4 local_24;

  uVar2 = *param_1;
  uVar6 = uVar2 & 0xffff;
  piVar5 = (int *)(uVar6 * 4 + -0x7f661518);
  if (*piVar5 != 0) {
    *(ushort *)(*piVar5 + 0x18c) = *(ushort *)(*piVar5 + 0x18c) & 0xfff;
  }
  FUN_8020aba4(param_1,3);
  *(ushort *)(*piVar5 + 0x18c) = (ushort)uVar2 & 0xfff | *(ushort *)(*piVar5 + 0x18c) & 0xf000;
  FUN_805e4eb0(*piVar5 + 0x18e,&DAT_80967216,6);
  iVar3 = *piVar5;
  *(undefined2 *)(iVar3 + 0x194) = *(undefined2 *)(*piVar5 + 0x18c);
  FUN_805e4eb0(iVar3 + 0x196,*piVar5 + 0x18e,6);
  *(undefined4 *)(iVar3 + 0x19c) = 0;
  *(undefined2 *)(iVar3 + 0x1a0) = *(undefined2 *)(*piVar5 + 0x18c);
  FUN_805e4eb0(iVar3 + 0x1a2,*piVar5 + 0x18e,6);
  *(undefined2 *)(iVar3 + 0x1a8) = 0;
  *(ushort *)(*piVar5 + 0x1ac) = (ushort)DAT_8099ecbd;
  *(undefined2 *)(*piVar5 + 0x1ae) = 0;
  FUN_805e4eb0(&local_28,*piVar5 + 0x1b0,8);
  iVar3 = *piVar5;
  *(undefined2 *)(iVar3 + 0x1b0) = *(undefined2 *)(*piVar5 + 0x18c);
  FUN_805e4eb0(iVar3 + 0x1b2,*piVar5 + 0x18e,6);
  *(undefined4 *)(iVar3 + 0x1b8) = 0;
  *(undefined2 *)(iVar3 + 0x1bc) = *(undefined2 *)(*piVar5 + 0x18c);
  FUN_805e4eb0(iVar3 + 0x1be,*piVar5 + 0x18e,6);
  *(undefined2 *)(iVar3 + 0x1c4) = 0;
  *(undefined2 *)(*piVar5 + 0x1c8) = *(undefined2 *)(*piVar5 + 0x1ac);
  *(undefined4 *)(*piVar5 + 0x1cc) = 0;
  if (param_2 == 0) {
    if ((local_28._0_2_ != *(short *)(iVar3 + 0x1b0)) ||
       (iVar1 = FUN_805e4e60((int)&local_28 + 2,iVar3 + 0x1b2,6), iVar1 != 0)) {
      FUN_802040a0(uVar6,*(undefined4 *)(iVar3 + 0x1b0),*(undefined4 *)(iVar3 + 0x1b4));
      FUN_8020418c(local_28,local_24,*(undefined4 *)(iVar3 + 0x1b0),*(undefined4 *)(iVar3 + 0x1b4),0
                   ,uVar6);
    }
    uVar4 = 1;
    do {
      if (*(int *)((uint)uVar4 * 4 + *(int *)((uVar2 & 0xffff) * 4 + -0x7f661518)) != 0) {
        FUN_801f8a64(uVar2 & 0xffff,(uint)uVar4,0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x61);
  }
  else {
    *(undefined4 *)(*piVar5 + 0x184) = 0;
    *(undefined4 *)(*piVar5 + 0x188) = 0;
    *(undefined4 *)(*piVar5 + 0x1d4) = 0;
    FUN_805e5050(*piVar5 + 0x1d8,0,0xa0);
    FUN_802040a0(uVar6,*(undefined4 *)(iVar3 + 0x1b0),*(undefined4 *)(iVar3 + 0x1b4));
  }
  return;
}


/* 0x801f9748 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f9748(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  _DAT_8099e930 = _DAT_8099e930 & 0xfff;
  FUN_8020aba4(param_1,3);
  _DAT_8099e930 = _DAT_8099e930 & 0xf000;
  FUN_805e4eb0(0x8099e932,&DAT_80967216,6);
  _DAT_8099e938 = _DAT_8099e930;
  FUN_805e4eb0(0x8099e93a,0x8099e932,6);
  _DAT_8099e940 = 0;
  _DAT_8099e944 = _DAT_8099e930;
  FUN_805e4eb0(0x8099e946,0x8099e932,6);
  _DAT_8099e94c = 0;
  _DAT_8099e950 = _DAT_8099e930;
  FUN_805e4eb0(0x8099e952,0x8099e932,6);
  _DAT_8099e958 = 0;
  _DAT_8099e964 = 0;
  _DAT_8099e95c = CONCAT22(_DAT_8099ecb6,_DAT_8099ecba);
  _DAT_8099e960 = (uint)DAT_8099ecbd;
  local_28 = _DAT_8099e968;
  local_24 = _DAT_8099e96c;
  local_20 = _DAT_8099e974;
  local_1c = _DAT_8099e978;
  _DAT_8099e968 = _DAT_8099e930;
  FUN_805e4eb0(&DAT_8099e96a,0x8099e932,6);
  _DAT_8099e970 = 0;
  _DAT_8099e974 = _DAT_8099e930;
  FUN_805e4eb0(&DAT_8099e976,0x8099e932,6);
  _DAT_8099e97c = 0;
  _DAT_8099e980 = _DAT_8099e930;
  FUN_805e4eb0(0x8099e982,0x8099e932,6);
  _DAT_8099e988 = 0;
  _DAT_8099e98c = _DAT_8099e95c;
  _DAT_8099e990 = _DAT_8099e960;
  _DAT_8099e994 = 0;
  _DAT_8099e998 = 0;
  if (param_2 == 0) {
    if ((local_28._0_2_ != _DAT_8099e968) ||
       (iVar1 = FUN_805e4e60((int)&local_28 + 2,&DAT_8099e96a,6), iVar1 != 0)) {
      FUN_80203f28(CONCAT22(_DAT_8099e968,_DAT_8099e96a),_DAT_8099e96c);
      FUN_8020418c(local_28,local_24,CONCAT22(_DAT_8099e968,_DAT_8099e96a),_DAT_8099e96c,1,0);
    }
    if ((local_20._0_2_ != _DAT_8099e974) ||
       (iVar1 = FUN_805e4e60((int)&local_20 + 2,&DAT_8099e976,6), iVar1 != 0)) {
      FUN_80203fe4(CONCAT22(_DAT_8099e974,_DAT_8099e976),_DAT_8099e978);
      FUN_8020418c(local_20,local_1c,CONCAT22(_DAT_8099e974,_DAT_8099e976),_DAT_8099e978,0,0);
    }
    uVar3 = 1;
    uVar2 = 1;
    do {
      if (*(int *)(uVar2 * 4 + -0x7f66185c) != 0) {
        FUN_801f8bcc(uVar2,0);
      }
      uVar3 = uVar3 + 1;
      uVar2 = (uint)uVar3;
    } while (uVar3 < 0x61);
  }
  else {
    _DAT_8099e928 = 0;
    _DAT_8099e92c = 0;
    _DAT_8099e99c = 0;
    FUN_805e5050(&DAT_8099e9a0,0,0xa0);
    FUN_80203f28(CONCAT22(_DAT_8099e968,_DAT_8099e96a),_DAT_8099e96c);
    _DAT_8099ea40 = 0;
    FUN_805e5050(&DAT_8099ea44,0,0xa0);
    FUN_80203fe4(CONCAT22(_DAT_8099e974,_DAT_8099e976),_DAT_8099e978);
  }
  return;
}


/* 0x801f9bb4 */

void FUN_801f9bb4(int param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  ushort uVar6;
  uint uVar5;
  uint uVar7;

  if (param_1 == 0) {
    uVar6 = 1;
    uVar7 = 1;
    while( true ) {
      piVar3 = (int *)(uVar7 * 4 + -0x7f661518);
      if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) &&
         (iVar1 = FUN_8020e35c(0xffffffff,0,0xffffffff,0xa0,uVar7), iVar1 == 0)) {
        FUN_801f91f4(uVar7);
      }
      uVar6 = uVar6 + 1;
      if (0x10 < uVar6) break;
      uVar7 = (uint)uVar6;
    }
    iVar1 = 1;
    while (puVar2 = (uint *)FUN_803bd998(0xffffffff,0,0xffffffff,0xa1,iVar1), puVar2 != (uint *)0x0)
    {
      uVar7 = *puVar2 & 0xffff;
      if (*(int *)(uVar7 * 4 + -0x7f6614d4) == 0) {
        FUN_801f8d44(puVar2,0);
      }
      if (*(int *)(uVar7 * 4 + -0x7f66185c) == 0) {
        FUN_801f8bcc(uVar7,0);
      }
      uVar4 = 1;
      uVar5 = uVar4;
      do {
        piVar3 = (int *)(uVar4 * 4 + -0x7f661518);
        if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) &&
           (*(int *)(uVar7 * 4 + *piVar3) == 0)) {
          FUN_801f8a64(uVar4,uVar7,0);
        }
        uVar5 = uVar5 + 1;
        uVar4 = uVar5 & 0xffff;
      } while ((uVar5 & 0xffff) < 0x11);
      iVar1 = *puVar2 + 1;
    }
  }
  return;
}


/* 0x801f9d64 */

void FUN_801f9d64(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;

  uVar1 = 0;
  while( true ) {
    piVar2 = (int *)FUN_8020e35c(0xffffffff,0,0xffffffff,0xa1,uVar1 & 0xffff);
    if (piVar2 == (int *)0x0) break;
    if (*piVar2 == 0) {
      FUN_801f9748(piVar2,param_1);
    }
    else {
      FUN_801f9400(piVar2,param_1);
    }
    uVar1 = *piVar2 + 1;
  }
  return;
}


/* 0x801f9dec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f9dec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  DAT_8099e770 = 0;
  _DAT_8099ecb4 = 0;
  _DAT_8099ecb8 = 0;
  _DAT_8099ecba = 0;
  uVar1 = FUN_803bcec0(0xffffffff,0,0xffffffff,0xa0,1);
  FUN_8020a824(uVar1,3);
  uVar1 = FUN_801d5704(0xffffffff,0,0xffffffff);
  FUN_8020a760(uVar1,3);
  DAT_8099ecbc = 6;
  _DAT_8099ecb0 = 3;
  DAT_8099eccd = 0;
  uVar1 = FUN_8020df6c(0xffffffff,0,0xffffffff);
  DAT_8099e771 = 0;
  FUN_8020a3a4(uVar1,3);
  iVar2 = 1;
  while( true ) {
    piVar3 = (int *)FUN_803bd998(0xffffffff,0,0xffffffff,0xa1,iVar2);
    if (piVar3 == (int *)0x0) break;
    FUN_801f8d44(piVar3,param_1);
    iVar2 = *piVar3 + 1;
  }
  iVar2 = FUN_803bdec0(0xffffffff,0,0);
  if (iVar2 != 0) {
    FUN_8020d4ec(iVar2);
  }
  return;
}


/* 0x801f9f04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801f9f04(void)

{
  undefined4 uVar1;

  FUN_805e5050(&DAT_8099e700,0,0x40);
  _DAT_8099e718 = FUN_80611ff8(0xd);
  if (_DAT_8099e718 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c334,0x787,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8099e718,s_MSTP_data_semaphore_8079c340,0);
  uVar1 = FUN_800f2fb0(0xa1);
  FUN_800efb20(s_MstpCtrl_8079c354,FUN_801fa0e0,uVar1);
  _DAT_8099e700 = FUN_800effe8(s_MstpCtrl_8079c360);
  if (_DAT_8099e700 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c36c,0x794,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8099e704 = FUN_800effe8(s_LpmgrCtrl_8079c378);
  if (_DAT_8099e704 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c384,0x79c,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8099e708 = FUN_800effe8(s_VlsCtrl_8079c390);
  if (_DAT_8099e708 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c398,0x7a4,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8099e70c = FUN_800effe8(s_AdMgrCtrl_8079c3a4);
  if (_DAT_8099e70c == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c3b0,0x7ad,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8099e710 = FUN_800effe8(s_SnmpEvt_8079c3bc);
  if (_DAT_8099e710 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c3c4,0x7b6,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_8099e714 = FUN_800effe8(s_PORTSECMCtrl_8079c3d0);
  if (_DAT_8099e714 == 0) {
    FUN_800edcbc(s_mstp_init_c_8079c3e0,0x7bf,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800ef0e0(0x8099e738);
  return;
}


/* 0x801fa0e0 */

undefined4 FUN_801fa0e0(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;

  bVar2 = true;
  bVar1 = true;
  uVar3 = *(uint *)(param_1 + 0x38);
  FUN_801fa270();
  if (uVar3 == 0x450005) {
    FUN_802099fc(param_1);
  }
  else if (uVar3 < 0x450006) {
    if (uVar3 == 0x450002) {
      FUN_802097d4(param_1);
      bVar1 = false;
    }
    else if (uVar3 < 0x450003) {
      if (uVar3 != 0x450001) {
LAB_801fa218:
        FUN_800e8ac4(param_1);
        return 0;
      }
      FUN_801fa488(param_1);
      bVar2 = false;
    }
    else {
      if (uVar3 != 0x450004) goto LAB_801fa218;
      FUN_802098f8(param_1);
    }
  }
  else if (uVar3 == 0x2200061) {
    FUN_801faaa0(param_1);
  }
  else if (uVar3 < 0x2200062) {
    if (uVar3 != 0x2200060) goto LAB_801fa218;
    FUN_801fa62c(param_1);
  }
  else {
    if (uVar3 != 0x84090001) goto LAB_801fa218;
    FUN_801faeec(param_1);
    bVar2 = false;
  }
  if (bVar2) {
    FUN_800e8ac4(param_1);
  }
  if (bVar1) {
    FUN_801fafe4(uVar3);
  }
  return 0;
}


/* 0x801fa270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fa270(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 auStack_28 [24];
  undefined4 local_10;
  undefined4 local_c;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if (((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) && ((_DAT_8099ecc4 & 0xffff0000) != 0))
  {
    if (DAT_8091d6d4 != '\0') {
      local_10 = FUN_80405e80(0);
      FUN_80406340(&local_10,auStack_28);
      FUN_80408034(0x8099ecf0,0x50,s___17s__DYN_RECONFIG___s_8079c3f0,auStack_28,s_start_8079c408);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
    FUN_801f8f7c();
    uVar2 = 0;
    puVar1 = (undefined4 *)&DAT_8099e720;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar1 = (undefined4 *)&DAT_8099e72c;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    FUN_801f8a2c(0);
    FUN_801f86ec();
    FUN_801fd94c();
    _DAT_8099ecc4 = _DAT_8099ecc4 & 0xffff;
    if (DAT_8091d6d4 != '\0') {
      local_c = FUN_80405e80(0);
      FUN_80406340(&local_c,auStack_28);
      FUN_80408034(0x8099ecf0,0x50,s___17s__DYN_RECONFIG___s_8079c410,auStack_28,&DAT_8079c428);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x801fa488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fa488(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  undefined1 auStack_118 [240];
  undefined1 auStack_28 [16];

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((DAT_80797470 == '\x01') && (uVar3 = 1, DAT_8079789b == '\x03')) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(uVar1 * 4 + -0x7f6614d4);
      if (iVar2 != 0) {
        if ((*(char *)(iVar2 + 0x31) == '\x01') &&
           (*(char *)(iVar2 + 0x30) = *(char *)(iVar2 + 0x30) + -1, *(char *)(iVar2 + 0x30) == '\0')
           ) {
          FUN_80208e94();
          *(undefined1 *)(iVar2 + 0x31) = 0;
        }
        FUN_801f31b0(uVar3);
        if ((*(short *)(iVar2 + 0x34) != 0) &&
           (*(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + -1, *(short *)(iVar2 + 0x34) == 0)
           ) {
          FUN_800dcd7c(uVar3,1,0);
          FUN_800d7698(uVar3,auStack_28);
          FUN_80408034(auStack_118,0xf0,*(undefined4 *)(_DAT_80969834 + 4),auStack_28);
          FUN_800cfcf0(0x349,auStack_118);
        }
      }
      uVar3 = uVar3 + 1;
      uVar1 = (uint)uVar3;
    } while (uVar3 < 0x61);
    FUN_800f24ec(_DAT_8099e71c,1,_DAT_8099e700,0x450001);
  }
  else {
    FUN_800f266c(_DAT_8099e71c);
    _DAT_8099e71c = 0;
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x801fa62c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fa62c(undefined4 param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  uVar2 = FUN_800ece90(param_1,2);
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar3 = (uint)puVar1[1];
  uVar5 = 0;
  uVar4 = uVar3;
  while ((uVar3 < 0x61 && (uVar5 < *puVar1))) {
    if ((puVar1 + 2 == (ushort *)0x0) || (uVar3 == 0 || 0x60 < uVar3)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)(puVar1 + 2 + (uVar3 - 1 >> 5) * 2) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      if ((DAT_80797470 == '\x01') && (uVar3 = uVar4 & 0xffff, DAT_8079789b == '\x03')) {
        if (*(int *)(uVar3 * 4 + -0x7f6614d4) != 0) {
          if (DAT_8091d6e4 != '\0') {
            if (uVar3 == 0 || 0x60 < uVar3) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
            }
            if (uVar3 != 0) {
              uVar3 = uVar4 & 0xffff;
              if (uVar3 == 0 || 0x60 < uVar3) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
              }
              if (uVar3 != 0) {
                local_28 = FUN_80405e80(0);
                FUN_80406340(&local_28,auStack_40);
                FUN_80408034(0x8099ecf0,0x50,s___17s_PORT_UP__start_8079c42c,auStack_40,
                             &DAT_8079c444,uVar4 & 0xffff);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
          }
          uVar3 = uVar4 & 0xffff;
          FUN_801fb380(uVar3,uVar2);
          FUN_801fd2a4(uVar3);
          if (DAT_8091d6e4 != '\0') {
            if (uVar3 == 0 || 0x60 < uVar3) {
              uVar3 = 0;
            }
            else {
              uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
            }
            if (uVar3 != 0) {
              uVar3 = uVar4 & 0xffff;
              if (uVar3 == 0 || 0x60 < uVar3) {
                uVar3 = 0;
              }
              else {
                uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
              }
              if (uVar3 != 0) {
                local_24 = FUN_80405e80(0);
                FUN_80406340(&local_24,auStack_40);
                FUN_80408034(0x8099ecf0,0x50,s___17s_PORT_UP__end_8079c448,auStack_40,&DAT_8079c45c,
                             uVar4 & 0xffff);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
          }
        }
      }
      else {
        FUN_801fe42c(uVar4 & 0xffff);
      }
      uVar5 = uVar5 + 1;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar4 & 0xffff;
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x801faaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801faaa0(undefined4 param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar2 = (uint)puVar1[1];
  uVar4 = 0;
  uVar3 = uVar2;
  while ((uVar2 < 0x61 && (uVar4 < *puVar1))) {
    if ((puVar1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(puVar1 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      if ((DAT_80797470 == '\x01') && (uVar2 = uVar3 & 0xffff, DAT_8079789b == '\x03')) {
        if (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) {
          if (DAT_8091d6e4 != '\0') {
            if (uVar2 == 0 || 0x60 < uVar2) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
            }
            if (uVar2 != 0) {
              uVar2 = uVar3 & 0xffff;
              if (uVar2 == 0 || 0x60 < uVar2) {
                uVar2 = 0;
              }
              else {
                uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
              }
              if (uVar2 != 0) {
                local_28 = FUN_80405e80(0);
                FUN_80406340(&local_28,auStack_40);
                FUN_80408034(0x8099ecf0,0x50,s___17s_PORT_DWN__start_8079c460,auStack_40,
                             &DAT_8079c478,uVar3 & 0xffff);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
          }
          uVar2 = uVar3 & 0xffff;
          FUN_801fd6c0(uVar2);
          if (DAT_8091d6e4 != '\0') {
            if (uVar2 == 0 || 0x60 < uVar2) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
            }
            if (uVar2 != 0) {
              uVar2 = uVar3 & 0xffff;
              if (uVar2 == 0 || 0x60 < uVar2) {
                uVar2 = 0;
              }
              else {
                uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
              }
              if (uVar2 != 0) {
                local_24 = FUN_80405e80(0);
                FUN_80406340(&local_24,auStack_40);
                FUN_80408034(0x8099ecf0,0x50,s___17s_PORT_DWN__end_8079c47c,auStack_40,&DAT_8079c490
                             ,uVar3 & 0xffff);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
          }
        }
      }
      else {
        FUN_801fe5f4(uVar3 & 0xffff);
      }
      uVar4 = uVar4 + 1;
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar3 & 0xffff;
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x801faeec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801faeec(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  piVar1 = (int *)FUN_800ece90(param_1,1);
  iVar4 = *piVar1;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    piVar1 = (int *)(iVar4 * 4 + -0x7f6614d4);
    if (*piVar1 == 0) goto LAB_801fafb4;
    iVar4 = *piVar1;
    uVar2 = 0;
    if (iVar4 != -0x14) {
      uVar2 = *(uint *)(iVar4 + 0x14) & 2;
    }
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)FUN_800ecd24(param_1,1,4);
      *puVar3 = 0;
      goto LAB_801fafb4;
    }
  }
  puVar3 = (undefined4 *)FUN_800ecd24(param_1,1,4);
  *puVar3 = 1;
LAB_801fafb4:
  FUN_80621a38(_DAT_8099e718);
  FUN_800f0824(param_1);
  return;
}


/* 0x801fafe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fafe4(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;

  bVar2 = false;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  iVar4 = FUN_800ef550(0x8099e738);
  do {
    iVar3 = iVar4;
    if (iVar3 == 0) {
      FUN_80621a38(_DAT_8099e718);
      return;
    }
    iVar4 = FUN_800ef568(0x8099e738,iVar3);
    piVar5 = (int *)(iVar3 + 0x18);
    uVar6 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb084;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_801fb084:
    if (bVar1) {
      puVar7 = (undefined4 *)(iVar3 + 0x18);
      FUN_801fbf70(*(undefined2 *)(iVar3 + 8),puVar7,3);
      FUN_801fc378(*(undefined2 *)(iVar3 + 8),puVar7,3);
      uVar6 = 0;
      do {
        *puVar7 = 0;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 3);
    }
    piVar5 = (int *)(iVar3 + 0xc);
    uVar6 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb104;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_801fb104:
    if (bVar1) {
      puVar7 = (undefined4 *)(iVar3 + 0xc);
      FUN_801fbf70(*(undefined2 *)(iVar3 + 8),puVar7,2);
      FUN_801fc378(*(undefined2 *)(iVar3 + 8),puVar7,2);
      uVar6 = 0;
      do {
        *puVar7 = 0;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 3);
    }
    piVar5 = (int *)(iVar3 + 0x30);
    uVar6 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb184;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_801fb184:
    if (bVar1) {
      puVar7 = (undefined4 *)(iVar3 + 0x30);
      FUN_801fb690(*(undefined2 *)(iVar3 + 8),puVar7,4);
      uVar6 = 0;
      do {
        *puVar7 = 0;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 3);
    }
    piVar5 = (int *)(iVar3 + 0x3c);
    uVar6 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb1f4;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_801fb1f4:
    if (bVar1) {
      puVar7 = (undefined4 *)(iVar3 + 0x3c);
      FUN_801fb690(*(undefined2 *)(iVar3 + 8),puVar7,5);
      uVar6 = 0;
      do {
        *puVar7 = 0;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 3);
    }
    piVar5 = (int *)(iVar3 + 0x24);
    uVar6 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar6 = uVar6 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb264;
        }
        piVar5 = piVar5 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_801fb264:
    if (bVar1) {
      puVar7 = (undefined4 *)(iVar3 + 0x24);
      FUN_801fbf70(*(undefined2 *)(iVar3 + 8),puVar7,1);
      FUN_801fc378(*(undefined2 *)(iVar3 + 8),puVar7,1);
      uVar6 = 0;
      do {
        *puVar7 = 0;
        uVar6 = uVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar6 < 3);
    }
    if (param_1 == 0x450001) {
      piVar5 = (int *)(iVar3 + 0x48);
      uVar6 = 0;
      if (piVar5 == (int *)0x0) {
        bVar2 = false;
      }
      else {
        do {
          uVar6 = uVar6 + 1;
          if (*piVar5 != 0) {
            bVar2 = true;
            goto LAB_801fb2f4;
          }
          piVar5 = piVar5 + 1;
        } while (uVar6 < 3);
        bVar2 = false;
      }
LAB_801fb2f4:
      if (bVar2) {
        FUN_801fc680(*(undefined2 *)(iVar3 + 8),iVar3 + 0x48);
        FUN_801fc814(*(undefined2 *)(iVar3 + 8),iVar3 + 0x48);
      }
      bVar2 = true;
    }
    if (bVar2) {
      FUN_800ef598(0x8099e738,iVar3);
      FUN_805f84f8(iVar3);
    }
  } while( true );
}


/* 0x801fb380 */

void FUN_801fb380(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;

  iVar6 = (param_1 & 0xffff) * 4;
  iVar5 = *(int *)(iVar6 + -0x7f6614d4);
  uVar1 = FUN_80205f30(param_2);
  if (*(char *)(iVar5 + 0xc) == '\0') {
    *(undefined4 *)(iVar5 + 8) = uVar1;
  }
  if (*(char *)(*(int *)(iVar6 + -0x7f66185c) + 0xc) == '\0') {
    *(undefined4 *)(*(int *)(iVar6 + -0x7f66185c) + 8) = uVar1;
  }
  uVar4 = 1;
  uVar2 = 1;
  do {
    piVar3 = (int *)(uVar2 * 4 + -0x7f661518);
    if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) &&
       (*(char *)(*(int *)(iVar6 + *piVar3) + 0xc) == '\0')) {
      *(undefined4 *)(*(int *)(iVar6 + *piVar3) + 8) = uVar1;
    }
    uVar4 = uVar4 + 1;
    uVar2 = (uint)uVar4;
  } while (uVar4 < 0x11);
  if (*(int *)(iVar5 + 0x18) == 3) {
    if (*(int *)(param_2 + 4) == 2) {
      uVar2 = *(uint *)(iVar5 + 0x14) | 0x100000;
    }
    else {
      uVar2 = *(uint *)(iVar5 + 0x14) & 0xffefffff;
    }
    *(uint *)(iVar5 + 0x14) = uVar2;
  }
  return;
}


/* 0x801fb4c0 */

undefined4 FUN_801fb4c0(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_800d89a8(param_1,auStack_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_80205f30(auStack_10);
  }
  return uVar2;
}


/* 0x801fb4f4 */

undefined4 FUN_801fb4f4(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar1 = FUN_800d89a8(param_1,auStack_10);
  uVar2 = 2;
  if (iVar1 != 0) {
    uVar2 = local_c;
  }
  return uVar2;
}


/* 0x801fb524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801fb524(ushort param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;

  uVar6 = 0;
  if ((DAT_80797470 != '\x01') || (DAT_8079789b != '\x03')) {
    iVar2 = FUN_800d7dfc(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    return 1;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar3 = FUN_801fed2c(param_2);
  uVar4 = uVar3 & 0xffff;
  if (uVar4 != 0xff) {
    cVar1 = DAT_8099eae4;
    if (uVar4 != 0) {
      piVar5 = (int *)(uVar4 * 4 + -0x7f661518);
      if (*piVar5 == 0) goto LAB_801fb660;
      cVar1 = *(char *)(*piVar5 + 0x278);
    }
    if (cVar1 != '\0') {
      if ((uVar3 & 0xffff) == 0) {
        iVar2 = *(int *)((uint)param_1 * 4 + -0x7f66185c);
        if (iVar2 == 0) goto LAB_801fb660;
        iVar2 = *(int *)(iVar2 + 0xc0);
      }
      else {
        iVar2 = *(int *)((uint)param_1 * 4 + *(int *)((uVar3 & 0xffff) * 4 + -0x7f661518));
        if (iVar2 == 0) goto LAB_801fb660;
        iVar2 = *(int *)(iVar2 + 0x88);
      }
      if (iVar2 == 3) {
        uVar6 = 1;
      }
    }
  }
LAB_801fb660:
  FUN_80621a38(_DAT_8099e718);
  return uVar6;
}


/* 0x801fb690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fb690(ushort param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  short *psVar9;
  uint *puVar10;
  int *piVar11;
  undefined *puVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint local_90 [2];
  undefined1 auStack_88 [24];
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;

  if (param_1 == 0xff) {
    iVar16 = 1;
  }
  else {
    piVar5 = (int *)(&DAT_8099c500 + (uint)param_1 * 0x200);
    uVar8 = 0;
    if (piVar5 == (int *)0x0) {
      bVar1 = false;
    }
    else {
      do {
        uVar8 = uVar8 + 1;
        if (*piVar5 != 0) {
          bVar1 = true;
          goto LAB_801fb724;
        }
        piVar5 = piVar5 + 1;
      } while (uVar8 < 0x80);
      bVar1 = false;
    }
LAB_801fb724:
    if (!bVar1) {
      if (DAT_8091d6ee == '\0') {
        return;
      }
      local_70 = FUN_80405e80(0);
      FUN_80406340(&local_70,auStack_88);
      if (param_3 == 4) {
        puVar12 = &DAT_8079c55c;
      }
      else {
        puVar12 = &DAT_8079c560;
      }
      pcVar13 = s___17s_infVls___op__s__empty_VID_m_8079c528;
LAB_801fb9bc:
      FUN_80408034(0x8099ecf0,0x50,pcVar13,auStack_88,puVar12,param_1);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
      return;
    }
    uVar8 = 0;
    puVar7 = local_90;
    do {
      *puVar7 = 0;
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (uVar8 < 2);
    piVar5 = (int *)(&DAT_8099c500 + (uint)param_1 * 0x200);
    if (piVar5 != (int *)0x0) {
      uVar8 = 0;
      do {
        if (*piVar5 != 0) {
          iVar16 = FUN_800eed0c(*piVar5);
          uVar8 = uVar8 * 0x20 + iVar16 + 1;
          if (uVar8 < 0x1001) goto LAB_801fb830;
          break;
        }
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar8 < 0x80);
    }
    uVar8 = 0xffffffff;
LAB_801fb830:
    if ((uVar8 & 0xffff) != 0 && (uVar8 & 0xffff) < 0xfff) {
      do {
        uVar15 = FUN_800addbc();
        uVar15 = uVar15 & 0xffff;
        if ((uVar15 != 0) && (uVar15 != 0 && uVar15 < 0x41)) {
          local_90[uVar15 - 1 >> 5] = local_90[uVar15 - 1 >> 5] | 1 << (uVar15 - 1 & 0x1f);
        }
        for (uVar15 = uVar8 & 0xffff; uVar15 < 0x1000; uVar15 = uVar15 + 1) {
          uVar8 = uVar15 + 1;
          if ((1 << (uVar15 & 0x1f) &
              *(uint *)(&DAT_8099c500 + (uVar15 >> 5) * 4 + (uint)param_1 * 0x200)) != 0) {
            if (uVar8 < 0x1001) goto LAB_801fb910;
            break;
          }
        }
        uVar8 = 0xffffffff;
LAB_801fb910:
      } while ((uVar8 & 0xffff) != 0 && (uVar8 & 0xffff) < 0xfff);
    }
    uVar8 = 0;
    puVar7 = local_90;
    do {
      uVar8 = uVar8 + 1;
      if (*puVar7 != 0) {
        bVar1 = true;
        goto LAB_801fb94c;
      }
      puVar7 = puVar7 + 1;
    } while (uVar8 < 2);
    bVar1 = false;
LAB_801fb94c:
    iVar16 = 2;
    if (!bVar1) {
      if (DAT_8091d6ee == '\0') {
        return;
      }
      local_6c = FUN_80405e80(0);
      FUN_80406340(&local_6c,auStack_88);
      if (param_3 == 4) {
        puVar12 = &DAT_8079c59c;
      }
      else {
        puVar12 = &DAT_8079c5a0;
      }
      pcVar13 = s___17s_infVls___op__s__empty_VLAN_8079c564;
      goto LAB_801fb9bc;
    }
  }
  if (param_3 == 4) {
    uVar15 = 0x210004;
    uVar8 = 0x210006;
  }
  else {
    if (param_3 != 5) {
      return;
    }
    uVar15 = 0x210005;
    uVar8 = 0x210007;
  }
  uVar15 = -(uint)(iVar16 == 1) & uVar8 | uVar15;
  iVar2 = FUN_800e8c6c(10,1);
  *(uint *)(iVar2 + 0x38) = uVar15;
  FUN_800ecd04(iVar2,iVar16);
  psVar3 = (short *)FUN_800ecd24(iVar2,1,0x10);
  uVar8 = 0;
  psVar9 = psVar3;
  do {
    psVar9 = psVar9 + 2;
    uVar4 = *param_2;
    param_2 = param_2 + 1;
    uVar8 = uVar8 + 1;
    *(undefined4 *)psVar9 = uVar4;
  } while (uVar8 < 3);
  piVar5 = (int *)(psVar3 + 2);
  if (piVar5 != (int *)0x0) {
    uVar8 = 0;
    do {
      if (*piVar5 != 0) {
        iVar6 = FUN_800eed0c(*piVar5);
        uVar8 = uVar8 * 0x20 + iVar6 + 1;
        if (0x60 < uVar8) {
          uVar8 = 0xffffffff;
        }
        goto LAB_801fbb18;
      }
      uVar8 = uVar8 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar8 < 3);
  }
  uVar8 = 0xffffffff;
LAB_801fbb18:
  psVar3[1] = (short)uVar8;
  *psVar3 = 0;
  uVar8 = (uint)(ushort)psVar3[1];
  if (uVar8 < 0x61) {
    uVar14 = uVar8;
    do {
      if ((psVar3 + 2 == (short *)0x0) || (uVar8 == 0 || 0x60 < uVar8)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(psVar3 + 2 + (uVar8 - 1 >> 5) * 2) & 1 << (uVar8 - 1 & 0x1f);
      }
      if (uVar8 != 0) {
        *psVar3 = *psVar3 + 1;
      }
      uVar14 = uVar14 + 1;
      uVar8 = uVar14 & 0xffff;
    } while (uVar8 < 0x61);
  }
  if (iVar16 == 2) {
    piVar5 = (int *)FUN_800ecd24(iVar2,2,0x10);
    uVar8 = 0;
    puVar10 = (uint *)(piVar5 + 2);
    puVar7 = local_90;
    do {
      uVar14 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar8 = uVar8 + 1;
      *puVar10 = uVar14;
      puVar10 = puVar10 + 1;
    } while (uVar8 < 2);
    piVar11 = piVar5 + 2;
    if (piVar11 != (int *)0x0) {
      uVar8 = 0;
      do {
        if (*piVar11 != 0) {
          iVar6 = FUN_800eed0c(*piVar11);
          uVar8 = uVar8 * 0x20 + iVar6 + 1;
          if (uVar8 < 0x41) goto LAB_801fbc64;
          break;
        }
        uVar8 = uVar8 + 1;
        piVar11 = piVar11 + 1;
      } while (uVar8 < 2);
    }
    uVar8 = 0xffffffff;
LAB_801fbc64:
    *(short *)(piVar5 + 1) = (short)uVar8;
    *piVar5 = 1;
    uVar8 = (uint)*(ushort *)(piVar5 + 1);
    if (uVar8 < 0x40) {
      uVar14 = (uint)(*(ushort *)(piVar5 + 1) >> 5);
      do {
        if ((1 << (uVar8 & 0x1f) & piVar5[uVar14 + 2]) != 0) {
          uVar14 = uVar8 + 1 & 0xffff;
          if (uVar8 + 1 < 0x41) goto LAB_801fbcdc;
          break;
        }
        uVar8 = uVar8 + 1;
        uVar14 = uVar8 >> 5;
      } while (uVar8 < 0x40);
    }
    uVar14 = 0xffff;
LAB_801fbcdc:
    if (uVar14 != 0 && uVar14 < 0x41) {
      do {
        *piVar5 = *piVar5 + 1;
        for (; uVar14 < 0x40; uVar14 = uVar14 + 1) {
          uVar8 = uVar14 + 1;
          if ((1 << (uVar14 & 0x1f) & piVar5[(uVar14 >> 5) + 2]) != 0) {
            uVar14 = uVar8 & 0xffff;
            if (uVar8 < 0x41) goto LAB_801fbd6c;
            break;
          }
        }
        uVar14 = 0xffff;
LAB_801fbd6c:
      } while (uVar14 != 0 && uVar14 < 0x41);
    }
  }
  if (uVar15 == 0x210004 || uVar15 == 0x210006) {
    puVar12 = &DAT_8079c5a4;
  }
  else if (uVar15 == 0x210005 || uVar15 == 0x210007) {
    puVar12 = &DAT_8079c5a8;
  }
  else {
    puVar12 = &DAT_8079c5ac;
  }
  FUN_805f2cf0(auStack_88,puVar12);
  FUN_8016dfc0(auStack_68,0x1e,psVar3 + 2);
  if (iVar16 == 1) {
    if (DAT_8091d6ee == '\0') goto LAB_801fbf28;
    local_30 = FUN_80405e80(0);
    FUN_80406340(&local_30,auStack_48);
    pcVar13 = s___17s_infVls___op__s__MSTI__d__p_8079c5b0;
  }
  else {
    if (DAT_8091d6ee == '\0') goto LAB_801fbf28;
    local_2c = FUN_80405e80(0);
    FUN_80406340(&local_2c,auStack_48);
    pcVar13 = s___17s_infVls___op__s__MSTI__d__p_8079c5e0;
  }
  FUN_80408034(0x8099ecf0,0x50,pcVar13,auStack_48,auStack_88,param_1,auStack_68);
  if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_802923d0(9,0x8099ecf0);
  }
  FUN_8032734c(0,0);
LAB_801fbf28:
  FUN_800f067c(_DAT_8099e708,iVar2,0xffffffff);
  return;
}


/* 0x801fbf70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fbf70(short param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  int iVar10;
  int local_80 [4];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  if ((param_1 == 0xff) ||
     (((DAT_80797470 == '\x01' && (DAT_8079789b == '\x03')) && (DAT_8099ecbf == '\x01')))) {
    uVar7 = 0;
    piVar3 = local_80;
    piVar5 = param_2;
    do {
      iVar10 = *piVar5;
      piVar5 = piVar5 + 1;
      uVar7 = uVar7 + 1;
      *piVar3 = iVar10;
      piVar3 = piVar3 + 1;
    } while (uVar7 < 3);
    uVar7 = 0;
    if (DAT_80797470 == '\x01') {
      piVar5 = local_80;
      if (DAT_8079789b != '\x03') goto LAB_801fc05c;
      FUN_802058d0(param_2,param_3);
    }
  }
  else {
    FUN_80205a68(param_2,local_80,param_3);
  }
  uVar7 = 0;
  piVar5 = local_80;
LAB_801fc05c:
  do {
    uVar7 = uVar7 + 1;
    if (*piVar5 != 0) {
      bVar1 = true;
      goto LAB_801fc078;
    }
    piVar5 = piVar5 + 1;
  } while (uVar7 < 3);
  bVar1 = false;
LAB_801fc078:
  if (!bVar1) {
    return;
  }
  if (param_3 == 2) {
    iVar10 = 0x8200033;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return;
    }
    iVar10 = 0x8200030;
  }
  else {
    if (param_3 != 3) {
      return;
    }
    iVar10 = 0x8200032;
  }
  iVar2 = FUN_800e8c6c(10,1);
  *(int *)(iVar2 + 0x38) = iVar10;
  FUN_800ecd04(iVar2,1);
  piVar3 = (int *)FUN_800ecd24(iVar2,1,0x10);
  uVar7 = 0;
  piVar6 = local_80;
  piVar5 = piVar3;
  do {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar6;
    piVar6 = piVar6 + 1;
    uVar7 = uVar7 + 1;
    *piVar5 = iVar4;
  } while (uVar7 < 3);
  piVar5 = piVar3 + 1;
  if (piVar5 != (int *)0x0) {
    uVar7 = 0;
    do {
      if (*piVar5 != 0) {
        iVar4 = FUN_800eed0c(*piVar5);
        uVar7 = uVar7 * 0x20 + iVar4 + 1;
        if (0x60 < uVar7) {
          uVar7 = 0xffffffff;
        }
        goto LAB_801fc184;
      }
      uVar7 = uVar7 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar7 < 3);
  }
  uVar7 = 0xffffffff;
LAB_801fc184:
  *(short *)((int)piVar3 + 2) = (short)uVar7;
  *(short *)piVar3 = 0;
  uVar7 = (uint)(ushort)*piVar3;
  if (uVar7 < 0x61) {
    uVar9 = uVar7;
    do {
      if ((piVar3 + 1 == (int *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
        uVar7 = 0;
      }
      else {
        uVar7 = (piVar3 + 1)[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar7 != 0) {
        *(short *)piVar3 = *(short *)piVar3 + 1;
      }
      uVar9 = uVar9 + 1;
      uVar7 = uVar9 & 0xffff;
    } while (uVar7 < 0x61);
  }
  if (iVar10 == 0x8200032) {
    puVar8 = &DAT_8079c614;
  }
  else if (iVar10 == 0x8200033) {
    puVar8 = &DAT_8079c618;
  }
  else if (iVar10 == 0x8200030) {
    puVar8 = &DAT_8079c61c;
  }
  else {
    puVar8 = &DAT_8079c620;
  }
  FUN_805f2cf0(auStack_70,puVar8);
  FUN_8016dfc0(auStack_68,0x28,piVar3 + 1);
  if (DAT_8091d6d5 != '\0') {
    local_28[0] = FUN_80405e80(0);
    FUN_80406340(local_28,auStack_40);
    FUN_80408034(0x8099ecf0,0x50,s___17s_infPmgr___op__s__MSTI__d__p_8079c624,auStack_40,auStack_70,
                 param_1,auStack_68);
    if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_802923d0(9,0x8099ecf0);
    }
    FUN_8032734c(0,0);
  }
  FUN_800f067c(_DAT_8099e704,iVar2,0xffffffff);
  return;
}


/* 0x801fc378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fc378(ushort param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 uVar6;
  int iVar7;
  short local_78;
  undefined2 local_76;
  uint local_74 [3];
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  iVar7 = 0;
  if (((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) && (DAT_8099ecbf != '\x01')) {
    if (param_3 == 3) {
      iVar7 = 2;
    }
    else if (param_3 == 2) {
      iVar7 = 3;
    }
    else if (param_3 == 1) {
      iVar7 = 1;
    }
    uVar4 = 0;
    puVar3 = local_74;
    do {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar4 = uVar4 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    puVar3 = local_74;
    do {
      if (*puVar3 != 0) {
        iVar2 = FUN_800eed0c(*puVar3);
        uVar4 = uVar4 * 0x20 + iVar2 + 1;
        if (uVar4 < 0x61) goto LAB_801fc474;
        break;
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 3);
    uVar4 = 0xffffffff;
LAB_801fc474:
    local_76 = (undefined2)uVar4;
    local_78 = 0;
    while (uVar1 = uVar4 & 0xffff, uVar1 < 0x61) {
      if (uVar1 == 0 || 0x60 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = local_74[uVar1 - 1 >> 5] & 1 << (uVar1 - 1 & 0x1f);
      }
      uVar4 = uVar4 + 1;
      if (uVar1 != 0) {
        local_78 = local_78 + 1;
      }
    }
    if (iVar7 == 2) {
      puVar5 = &DAT_8079c64c;
    }
    else if (iVar7 == 3) {
      puVar5 = &DAT_8079c650;
    }
    else if (iVar7 == 1) {
      puVar5 = &DAT_8079c654;
    }
    else if (iVar7 == 0) {
      puVar5 = &DAT_8079c658;
    }
    else {
      puVar5 = &DAT_8079c65c;
    }
    FUN_805f2cf0(auStack_68,puVar5);
    FUN_8016dfc0(auStack_60,0x28,local_74);
    if (DAT_8091d6ef != '\0') {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s_infAddrmgr__op__s__MSTI__d_8079c660,auStack_38,auStack_68
                   ,param_1,auStack_60);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
    if (param_1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined1 *)(*(int *)((uint)param_1 * 4 + -0x7f661518) + 0x1d0);
    }
    FUN_8010d044(iVar7,&local_78,uVar6);
  }
  return;
}


/* 0x801fc680 */

void FUN_801fc680(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 uVar5;
  short local_20;
  undefined2 local_1e;
  uint local_1c [3];

  uVar4 = 0;
  puVar3 = local_1c;
  do {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar4 = uVar4 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar4 = 0;
  puVar3 = local_1c;
  do {
    if (*puVar3 != 0) {
      iVar2 = FUN_800eed0c(*puVar3);
      uVar4 = uVar4 * 0x20 + iVar2 + 1;
      if (uVar4 < 0x61) goto LAB_801fc714;
      break;
    }
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar4 < 3);
  uVar4 = 0xffffffff;
LAB_801fc714:
  local_1e = (undefined2)uVar4;
  local_20 = 0;
  while (uVar1 = uVar4 & 0xffff, uVar1 < 0x61) {
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = local_1c[uVar1 - 1 >> 5] & 1 << (uVar1 - 1 & 0x1f);
    }
    uVar4 = uVar4 + 1;
    if (uVar1 != 0) {
      local_20 = local_20 + 1;
    }
  }
  if (DAT_8099ecbf == '\x01') {
    FUN_80112280(&local_20);
  }
  else {
    if ((param_1 & 0xffff) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined1 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + 0x1d0);
    }
    FUN_8011263c(&local_20,uVar5);
  }
  return;
}


/* 0x801fc814 */

void FUN_801fc814(uint param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint local_2c [5];

  piVar2 = (int *)(&DAT_8099c500 + (param_1 & 0xffff) * 0x200);
  if (piVar2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_801fc884;
      }
      piVar2 = piVar2 + 1;
    } while (uVar6 < 0x80);
    bVar1 = false;
  }
LAB_801fc884:
  uVar6 = 0;
  if (!bVar1) {
    return;
  }
  puVar5 = local_2c + 3;
  do {
    *puVar5 = 0;
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 2);
  piVar2 = (int *)(&DAT_8099c500 + (param_1 & 0xffff) * 0x200);
  if (piVar2 != (int *)0x0) {
    uVar6 = 0;
    do {
      if (*piVar2 != 0) {
        iVar4 = FUN_800eed0c(*piVar2);
        uVar6 = uVar6 * 0x20 + iVar4 + 1;
        if (uVar6 < 0x1001) goto LAB_801fc924;
        break;
      }
      uVar6 = uVar6 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar6 < 0x80);
  }
  uVar6 = 0xffffffff;
LAB_801fc924:
  if ((uVar6 & 0xffff) != 0 && (uVar6 & 0xffff) < 0xfff) {
    do {
      uVar3 = FUN_800addbc();
      uVar3 = uVar3 & 0xffff;
      if ((uVar3 != 0) && (uVar3 != 0 && uVar3 < 0x41)) {
        local_2c[(uVar3 - 1 >> 5) + 3] = local_2c[(uVar3 - 1 >> 5) + 3] | 1 << (uVar3 - 1 & 0x1f);
      }
      for (uVar3 = uVar6 & 0xffff; uVar3 < 0x1000; uVar3 = uVar3 + 1) {
        uVar6 = uVar3 + 1;
        if ((1 << (uVar3 & 0x1f) &
            *(uint *)(&DAT_8099c500 + (uVar3 >> 5) * 4 + (param_1 & 0xffff) * 0x200)) != 0) {
          if (uVar6 < 0x1001) goto LAB_801fca04;
          break;
        }
      }
      uVar6 = 0xffffffff;
LAB_801fca04:
    } while ((uVar6 & 0xffff) != 0 && (uVar6 & 0xffff) < 0xfff);
  }
  uVar6 = 0;
  puVar5 = local_2c + 3;
  do {
    uVar6 = uVar6 + 1;
    if (*puVar5 != 0) {
      bVar1 = true;
      goto LAB_801fca40;
    }
    puVar5 = puVar5 + 1;
  } while (uVar6 < 2);
  bVar1 = false;
LAB_801fca40:
  uVar6 = 0;
  if (!bVar1) {
    return;
  }
  puVar5 = local_2c;
  do {
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    uVar6 = uVar6 + 1;
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar6 = 0;
  puVar5 = local_2c;
  do {
    if (*puVar5 != 0) {
      iVar4 = FUN_800eed0c(*puVar5);
      uVar3 = uVar6 * 0x20 + iVar4 + 1;
      uVar6 = uVar3 & 0xffff;
      if (uVar3 < 0x61) goto joined_r0x801fcad8;
      break;
    }
    uVar6 = uVar6 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar6 < 3);
  uVar6 = 0xffff;
joined_r0x801fcad8:
  do {
    if (0x5f < uVar6) break;
    if ((1 << (uVar6 & 0x1f) & local_2c[uVar6 >> 5]) != 0) {
      uVar3 = uVar6 + 1 & 0xffff;
      if (uVar6 + 1 < 0x61) goto LAB_801fcb38;
      break;
    }
    uVar6 = uVar6 + 1;
  } while( true );
  uVar3 = 0xffff;
LAB_801fcb38:
  if (uVar3 != 0 && uVar3 < 0x61) {
joined_r0x801fcb64:
    do {
      if (uVar3 < 0x60) {
        uVar6 = uVar3 + 1;
        if ((1 << (uVar3 & 0x1f) & local_2c[uVar3 >> 5]) == 0) {
          uVar3 = uVar3 + 1;
          goto joined_r0x801fcb64;
        }
        uVar3 = uVar6 & 0xffff;
        if (0x60 < uVar6) goto LAB_801fcbbc;
      }
      else {
LAB_801fcbbc:
        uVar3 = 0xffff;
      }
    } while (uVar3 != 0 && uVar3 < 0x61);
  }
  return;
}


/* 0x801fcbf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fcbf8(uint param_1,undefined4 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 local_14;

  if (DAT_8099ecbf != '\x01') {
    uVar1 = *(undefined1 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + 0x1d0);
    if (param_3 == 2) {
      if (DAT_8091d6ef != '\0') {
        local_14 = FUN_80405e80(0);
        FUN_80406340(&local_14,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s_VGR__d__del_0x_lx_8079c6a0,auStack_30,uVar1,*param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
      FUN_801119ec(uVar1,param_2);
    }
    else if (param_3 == 3) {
      if (DAT_8091d6ef != '\0') {
        local_18 = FUN_80405e80(0);
        FUN_80406340(&local_18,auStack_30);
        FUN_80408034(0x8099ecf0,0x50,s___17s_VGR__d__add_0x_lx_8079c688,auStack_30,uVar1,*param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
      FUN_801116a4(uVar1,param_2);
    }
  }
  return;
}


/* 0x801fcda4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_801fcda4(short param_1)

{
  bool bVar1;
  uint uVar2;
  short *psVar3;
  byte bVar4;
  byte bVar5;

  bVar1 = false;
  bVar5 = 1;
  if (0 < _DAT_8099ecc0) {
    uVar2 = 1;
    do {
      psVar3 = (short *)(uVar2 * 2 + -0x7f6618c0);
      if (*psVar3 == 0) {
        *psVar3 = param_1;
        bVar1 = true;
        break;
      }
      bVar5 = bVar5 + 1;
      uVar2 = (uint)bVar5;
    } while ((int)(uint)bVar5 <= _DAT_8099ecc0);
  }
  bVar4 = 0;
  if (bVar1) {
    bVar4 = bVar5;
  }
  return bVar4;
}


/* 0x801fce18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fce18(short param_1)

{
  uint uVar1;
  short *psVar2;
  uint uVar3;

  uVar3 = 1;
  if (0 < _DAT_8099ecc0) {
    uVar1 = 1;
    do {
      psVar2 = (short *)(uVar1 * 2 + -0x7f6618c0);
      if (*psVar2 == param_1) {
        *psVar2 = 0;
        return;
      }
      uVar3 = uVar3 + 1;
      uVar1 = uVar3 & 0xff;
    } while ((int)(uVar3 & 0xff) <= _DAT_8099ecc0);
  }
  return;
}


/* 0x801fce7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_801fce7c(uint param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;

  if ((param_1 & 0xffff) == 0) {
    bVar2 = false;
    if (_DAT_8099e930 == _DAT_8099e974) {
      iVar1 = FUN_805e4e60(0x8099e932,&DAT_8099e976,6);
      bVar2 = iVar1 == 0;
    }
  }
  else {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    bVar2 = false;
    if ((*(short *)(*piVar3 + 0x18c) == *(short *)(*piVar3 + 0x1b0)) &&
       (iVar1 = FUN_805e4e60(*piVar3 + 0x18e,*piVar3 + 0x1b2,6), bVar2 = false, iVar1 == 0)) {
      bVar2 = true;
    }
  }
  return bVar2;
}


/* 0x801fcf24 */

void FUN_801fcf24(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;

  uVar5 = 0;
  puVar2 = param_1;
  do {
    *puVar2 = 0;
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 3);
  uVar7 = 1;
  uVar5 = 1;
  do {
    iVar3 = *(int *)(uVar5 * 4 + -0x7f6614d4);
    if (iVar3 != 0) {
      uVar5 = 0;
      if (iVar3 != -0x14) {
        uVar5 = *(uint *)(iVar3 + 0x14) & 2;
      }
      if (uVar5 != 0) {
        uVar5 = (uint)uVar7;
        if (*(int *)(*(int *)(uVar5 * 4 + -0x7f66185c) + 0xc0) == 3) {
          uVar6 = 1;
          uVar1 = 1;
          do {
            piVar4 = (int *)(uVar1 * 4 + -0x7f661518);
            if ((*piVar4 != 0) && (*(int *)(*(int *)(uVar5 * 4 + *piVar4) + 0x88) != 3)) {
              if (uVar5 != 0 && uVar5 < 0x61) {
                param_1[uVar5 - 1 >> 5] = param_1[uVar5 - 1 >> 5] | 1 << (uVar5 - 1 & 0x1f);
              }
              break;
            }
            uVar6 = uVar6 + 1;
            uVar1 = (uint)uVar6;
          } while (uVar6 < 0x11);
        }
        else if (uVar5 != 0 && uVar5 < 0x61) {
          param_1[uVar5 - 1 >> 5] = param_1[uVar5 - 1 >> 5] | 1 << (uVar5 - 1 & 0x1f);
        }
      }
    }
    uVar7 = uVar7 + 1;
    if (0x60 < uVar7) {
      return;
    }
    uVar5 = (uint)uVar7;
  } while( true );
}


/* 0x801fd090 */

void FUN_801fd090(undefined4 param_1)

{
  FUN_801fbf70(0xff,param_1,2);
  FUN_801fb690(0xff,param_1,4);
  return;
}


/* 0x801fd0d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fd0d4(ushort param_1)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  uint local_10 [2];

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    sVar1 = FUN_801fed2c(param_1);
    uVar3 = 0;
    if (sVar1 != 0) {
      puVar2 = local_10;
      do {
        *puVar2 = 0;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 < 2);
      uVar3 = (uint)param_1;
      if (uVar3 != 0 && uVar3 < 0x41) {
        puVar2 = local_10 + (uVar3 - 1 >> 5);
        *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
      }
      FUN_801fcbf8(sVar1,local_10,3);
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x801fd1bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fd1bc(ushort param_1)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  uint local_10 [2];

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    sVar1 = FUN_801fed2c(param_1);
    uVar3 = 0;
    if (sVar1 != 0) {
      puVar2 = local_10;
      do {
        *puVar2 = 0;
        uVar3 = uVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 < 2);
      uVar3 = (uint)param_1;
      if (uVar3 != 0 && uVar3 < 0x41) {
        puVar2 = local_10 + (uVar3 - 1 >> 5);
        *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
      }
      FUN_801fcbf8(sVar1,local_10,2);
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x801fd2a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fd2a4(ushort param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (iVar3 != 0) {
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 2;
    }
    if (uVar1 == 0) {
      if (DAT_8091d6e4 != '\0') {
        uVar1 = (uint)param_1;
        if (uVar1 == 0 || 0x60 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          uVar1 = (uint)param_1;
          if (uVar1 == 0 || 0x60 < uVar1) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
          }
          if (uVar1 != 0) {
            local_20 = FUN_80405e80(0);
            FUN_80406340(&local_20,auStack_38);
            FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_lport___3d_8079c6b8,auStack_38,
                         s_ENABLE_PORT__start_8079c6ec,&DAT_8079c700,param_1);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
      }
      uVar4 = 1;
      *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 2;
      *(undefined1 *)(iVar3 + 0x32) = 0;
      FUN_801fea1c();
      FUN_801e2200(0,param_1);
      FUN_801e15a0(param_1);
      FUN_801dc8a0(0,0,param_1);
      uVar1 = 1;
      do {
        piVar2 = (int *)(uVar1 * 4 + -0x7f661518);
        if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
          FUN_801dc8a0(0,uVar1,param_1);
        }
        uVar4 = uVar4 + 1;
        uVar1 = (uint)uVar4;
      } while (uVar4 < 0x11);
      FUN_801fea30();
      if (DAT_8091d6e4 != '\0') {
        uVar1 = (uint)param_1;
        if (uVar1 == 0 || 0x60 < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          uVar1 = (uint)param_1;
          if (uVar1 == 0 || 0x60 < uVar1) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
          }
          if (uVar1 != 0) {
            local_1c = FUN_80405e80(0);
            FUN_80406340(&local_1c,auStack_38);
            FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_lport___3d_8079c704,auStack_38,
                         s_ENABLE_PORT__end_8079c738,&DAT_8079c74c,param_1);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
      }
    }
  }
  return;
}


/* 0x801fd6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fd6c0(ushort param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  cVar1 = DAT_8091d6e4;
  iVar4 = *(int *)((uint)param_1 * 4 + -0x7f6614d4);
  if (iVar4 != 0) {
    uVar2 = 0;
    if (iVar4 != -0x14) {
      uVar2 = *(uint *)(iVar4 + 0x14) & 2;
    }
    if (uVar2 != 0) {
      *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffffd;
      if (cVar1 != '\0') {
        uVar2 = (uint)param_1;
        if (uVar2 == 0 || 0x60 < uVar2) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
        }
        if (uVar2 != 0) {
          uVar2 = (uint)param_1;
          if (uVar2 == 0 || 0x60 < uVar2) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar2 - 1 & 0x1f);
          }
          if (uVar2 != 0) {
            local_18[0] = FUN_80405e80(0);
            FUN_80406340(local_18,auStack_30);
            FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_lport___3d_8079c750,auStack_30,
                         s_DISABLED_PORT_8079c784,&DAT_8079c794,param_1);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
          }
        }
      }
      uVar5 = 1;
      FUN_801fea1c();
      FUN_801dc8a0(0,0,param_1);
      uVar2 = 1;
      do {
        piVar3 = (int *)(uVar2 * 4 + -0x7f661518);
        if ((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) {
          FUN_801dc8a0(0,uVar2,param_1);
        }
        uVar5 = uVar5 + 1;
        uVar2 = (uint)uVar5;
      } while (uVar5 < 0x11);
      FUN_801e2200(0,param_1);
      FUN_801e15a0(param_1);
      FUN_801f7230(param_1);
      FUN_801fea30();
    }
  }
  return;
}


/* 0x801fd94c */

void FUN_801fd94c(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  uVar3 = 1;
  uVar2 = 1;
  do {
    if ((*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) && (iVar1 = FUN_800d7d6c(uVar2), iVar1 == 0)) {
      FUN_801fd2a4(uVar2);
    }
    uVar3 = uVar3 + 1;
    uVar2 = (uint)uVar3;
  } while (uVar3 < 0x61);
  return;
}


/* 0x801fd9cc */

int FUN_801fd9cc(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c) + 0xbc;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518)) + 0x84
    ;
  }
  return iVar1;
}


/* 0x801fda24 */

int FUN_801fda24(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c) + 0xb8;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518)) + 0x80
    ;
  }
  return iVar1;
}


/* 0x801fda7c */

int FUN_801fda7c(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c) + 0xc4;
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518)) + 0x8c
    ;
  }
  return iVar1;
}


/* 0x801fdad4 */

uint FUN_801fdad4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8020692c();
  uVar2 = 0;
  if (iVar1 != 0) {
    param_1 = param_1 + *(int *)(param_1 + 0xbc);
    uVar2 = 0;
    if (*(ushort *)(param_1 + 0x35) != 0x40) {
      if (param_2 == 0) {
        uVar2 = param_1 + 0x77;
      }
      else {
        uVar2 = param_2 + 0x10U &
                -(uint)(param_2 + 0x10U < param_1 + *(ushort *)(param_1 + 0x35) + 0x37);
      }
    }
  }
  return uVar2;
}


/* 0x801fdb5c */

void FUN_801fdb5c(void)

{
  return;
}


/* 0x801fdb64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fdb64(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  uVar1 = (uint)param_1;
  FUN_80205474(uVar1,param_2,3);
  if (DAT_8091d6e4 != '\0') {
    if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar1 == 0 || 0x10 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 == 0) {
        return;
      }
    }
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_MST___2d_lport___8079c798,auStack_30,
                   s_<ENABLE_LRN>_8079c7cc,&DAT_8079c7dc,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x801fdd50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fdd50(ushort param_1,ushort param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  uVar2 = (uint)param_1;
  FUN_80205474(uVar2,param_2,2);
  if (DAT_8091d6e4 != '\0') {
    if ((uVar2 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar2 == 0 || 0x10 < uVar2) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar2 - 1 & 0x1f);
      }
      if (uVar2 == 0) goto LAB_801fdf24;
    }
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_MST___2d_lport___8079c7e0,auStack_30,
                   s_<ENABLE_FWD>_8079c814,&DAT_8079c824,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
LAB_801fdf24:
  if (param_1 == 0) {
    piVar3 = (int *)((uint)param_2 * 4 + -0x7f66185c);
    *(int *)*piVar3 = *(int *)*piVar3 + 1;
    uVar1 = FUN_80405e80(0);
  }
  else {
    piVar4 = (int *)((uint)param_1 * 4 + -0x7f661518);
    piVar3 = *(int **)((uint)param_2 * 4 + *piVar4);
    *piVar3 = *piVar3 + 1;
    uVar1 = FUN_80405e80(0);
    piVar3 = (int *)((uint)param_2 * 4 + *piVar4);
  }
  *(undefined4 *)(*piVar3 + 4) = uVar1;
  return;
}


/* 0x801fdfd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fdfd8(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  uVar1 = (uint)param_1;
  FUN_80205474(uVar1,param_2,1);
  if (DAT_8091d6e4 != '\0') {
    if ((uVar1 != 0) || (DAT_8091d6d6 == '\0')) {
      if (uVar1 == 0 || 0x10 < uVar1) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar1 - 1 & 0x1f);
      }
      if (uVar1 == 0) {
        return;
      }
    }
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
      FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_MST___2d_lport___8079c828,auStack_30,
                   s_<DISABLE_FWD>_8079c85c,&DAT_8079c86c,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x801fe1c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fe1c4(ushort param_1,ushort param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  uVar3 = (uint)param_1;
  puVar1 = (undefined4 *)FUN_802042b0(uVar3);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_800ee708(1,0x54);
    *(ushort *)(puVar1 + 2) = param_1;
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_800ef498(0x8099e738,puVar1);
  }
  uVar2 = (uint)param_2;
  if (uVar2 != 0 && uVar2 < 0x61) {
    puVar1[(uVar2 - 1 >> 5) + 0x12] = puVar1[(uVar2 - 1 >> 5) + 0x12] | 1 << (uVar2 - 1 & 0x1f);
  }
  if (DAT_8091d6ed != '\0') {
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
    uVar3 = (uint)param_2;
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar3 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar3 - 1 & 0x1f);
    }
    if (uVar3 != 0) {
      local_20[0] = FUN_80405e80(0);
      FUN_80406340(local_20,auStack_38);
      FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_MST___2d_lport___8079c870,auStack_38,
                   s_<MAC_ADDR_FLUSH>_8079c8a4,&DAT_8079c8b8,param_1,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
    }
  }
  return;
}


/* 0x801fe42c */

/* WARNING: Removing unreachable block (ram,0x801fe46c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fe42c(ushort param_1)

{
  uint uVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  uVar1 = (uint)param_1;
  FUN_80205474(0xff,uVar1,4);
  if (DAT_8091d6e4 != '\0') {
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_lport___3d_8079c8bc,auStack_30,
                     s_<PORT_UP_EVT>_8079c8f0,&DAT_8079c900,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  return;
}


/* 0x801fe5f4 */

/* WARNING: Removing unreachable block (ram,0x801fe634) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fe5f4(ushort param_1)

{
  uint uVar1;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  uVar1 = (uint)param_1;
  FUN_80205474(0xff,uVar1,5);
  if (DAT_8091d6e4 != '\0') {
    if (uVar1 == 0 || 0x60 < uVar1) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar1 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar1 - 1 & 0x1f);
    }
    if (uVar1 != 0) {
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
        FUN_80408034(0x8099ecf0,0x50,s___17s___18s___3s_lport___3d_8079c904,auStack_30,
                     s_<PORT_DOWN_EVT>_8079c938,&DAT_8079c948,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
  }
  return;
}


/* 0x801fe7bc */

undefined4 FUN_801fe7bc(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  if (iVar2 == -0xac) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0xac) & 0x100;
  }
  uVar4 = 1;
  if (uVar1 != 0) {
    return 1;
  }
  uVar1 = 1;
  do {
    piVar3 = (int *)(uVar1 * 4 + -0x7f661518);
    if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) &&
       (iVar2 = *(int *)((param_1 & 0xffff) * 4 + *piVar3), iVar2 != 0)) {
      uVar1 = 0;
      if (iVar2 != -0x74) {
        uVar1 = *(uint *)(iVar2 + 0x74) & 0x100;
      }
      if (uVar1 != 0) {
        return 1;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x10 < uVar4) {
      return 0;
    }
    uVar1 = (uint)uVar4;
  } while( true );
}


/* 0x801fe880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801fe880(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if ((param_1 & 0xffff) == 0) {
    iVar3 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    if (param_5 == 0) {
      iVar1 = FUN_805e4e60(param_3 + 0x18,0x8099e932,6);
      if (iVar1 != 0) {
        return 0;
      }
      if (*(short *)(param_3 + 0x16) == _DAT_8099e930) {
        return 0;
      }
      *(undefined2 *)(iVar3 + 0x68) = *(undefined2 *)(iVar3 + 0x6a);
      return 1;
    }
    iVar1 = FUN_805e4e60(param_3 + 0x24,0x8099e932,6);
    if (iVar1 != 0) {
      return 0;
    }
    if (*(short *)(param_3 + 0x22) == _DAT_8099e930) {
      iVar1 = FUN_805e4e60(param_3 + 0x18,&DAT_8099e96a,6);
      if (iVar1 == 0) {
        return 0;
      }
      *(undefined2 *)(iVar3 + 0x68) = *(undefined2 *)(iVar3 + 0x6a);
      *(undefined2 *)(iVar3 + 0x70) = 0;
      return 1;
    }
    *(undefined2 *)(iVar3 + 0x70) = 0;
  }
  else {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    iVar3 = FUN_805e4e60(param_4 + 3,*piVar2 + 0x18e,6);
    if (iVar3 != 0) {
      return 0;
    }
    if (*(short *)(param_4 + 1) == *(short *)(*piVar2 + 0x18c)) {
      return 0;
    }
    *(undefined2 *)(*(int *)((param_2 & 0xffff) * 4 + *piVar2) + 0x4c) = 0;
  }
  return 1;
}


/* 0x801fea1c */

void FUN_801fea1c(void)

{
  DAT_8099eccd = 1;
  return;
}


/* 0x801fea30 */

void FUN_801fea30(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  DAT_8099eccd = 0;
  uVar1 = 1;
  do {
    iVar2 = *(int *)(uVar1 * 4 + -0x7f6614d4);
    if (iVar2 != 0) {
      uVar1 = 0;
      if (iVar2 != -0x14) {
        uVar1 = *(uint *)(iVar2 + 0x14) & 0x80;
      }
      if (uVar1 == 0) {
        uVar1 = 0;
        if (iVar2 != -0x14) {
          uVar1 = *(uint *)(iVar2 + 0x14) & 0x100;
        }
        if (uVar1 == 0) goto LAB_801feaa8;
      }
      FUN_801e3220(uVar3);
    }
LAB_801feaa8:
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
    if (0x60 < uVar3) {
      return;
    }
  } while( true );
}


/* 0x801fead0 */

void FUN_801fead0(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 auStack_28 [16];

  iVar1 = FUN_800ee708(1,0x2000);
  uVar3 = 1;
  uVar4 = 1;
  while( true ) {
    sVar2 = FUN_802045f4(uVar4);
    if (sVar2 != 0xff) {
      *(short *)(uVar4 * 2 + iVar1) = sVar2;
    }
    uVar3 = uVar3 + 1;
    if (0xffe < uVar3) break;
    uVar4 = (uint)uVar3;
  }
  FUN_805e5050(auStack_28,0,0x10);
  FUN_804068cc(iVar1,0x2000,&DAT_8079c2b0,0x10,auStack_28);
  FUN_805e4eb0(param_1,auStack_28,0x10);
  FUN_805f84f8(iVar1);
  return;
}


/* 0x801febac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801febac(undefined1 *param_1)

{
  undefined2 uVar1;

  *param_1 = DAT_8099e771;
  FUN_805e4eb0(param_1 + 1,0x8099e772,0x20);
  uVar1 = _DAT_8099e792;
  param_1[0x21] = (char)((ushort)_DAT_8099e792 >> 8);
  param_1[0x22] = (char)uVar1;
  FUN_805e4eb0(param_1 + 0x23,&DAT_8099e794,0x10);
  return;
}


/* 0x801fec24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801fec24(undefined4 param_1,undefined4 param_2)

{
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  FUN_805e5050(param_1,0,param_2);
  FUN_805f2cf0(param_1,s_0x__2X__2X__2X__2X__2X__2X__2X___8079c94c,DAT_8099e794,DAT_8099e795,
               DAT_8099e796,DAT_8099e797,DAT_8099e798,DAT_8099e799,DAT_8099e79a,DAT_8099e79b,
               DAT_8099e79c,DAT_8099e79d,DAT_8099e79e,DAT_8099e79f,DAT_8099e7a0,DAT_8099e7a1,
               DAT_8099e7a2,DAT_8099e7a3);
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x801fed2c */

undefined2 FUN_801fed2c(undefined2 param_1)

{
  ushort uVar1;
  undefined2 uVar2;

  uVar1 = FUN_800ade2c(param_1);
  uVar2 = 0xff;
  if (uVar1 != 0 && uVar1 < 0xfff) {
    uVar2 = FUN_802045f4();
  }
  return uVar2;
}


/* 0x801fed80 */

undefined4 FUN_801fed80(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8020692c();
  if ((((iVar1 == 0) && (iVar1 = FUN_80206870(param_1), iVar1 == 0)) &&
      (iVar1 = FUN_802067ac(param_1), iVar1 == 0)) && (iVar1 = FUN_8020680c(param_1), iVar1 == 0)) {
    return 0;
  }
  return 1;
}


/* 0x801fedf4 */

bool FUN_801fedf4(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  bVar3 = false;
  if ((param_1 & 0xffff) == 0) {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    if (param_3 == 2 && *(int *)(iVar2 + 0x10) == 2) {
      iVar2 = FUN_802061a0(iVar2 + 0x44,iVar2 + 0x74);
      bVar3 = iVar2 < 1;
    }
    else if (param_3 == 3 && *(int *)(iVar2 + 0x10) == 3) {
      iVar2 = FUN_802061a0(iVar2 + 0x18,iVar2 + 0x74);
      bVar3 = iVar2 < 1;
    }
  }
  else {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    if (param_3 == 2 && *(int *)(iVar2 + 0x10) == 2) {
      iVar1 = iVar2 + 0x34;
    }
    else {
      iVar1 = iVar2 + 0x18;
      if (param_3 != 3 || *(int *)(iVar2 + 0x10) != 3) {
        return false;
      }
    }
    iVar2 = FUN_80206504(iVar1,iVar2 + 0x50);
    bVar3 = iVar2 < 1;
  }
  return bVar3;
}


/* 0x801feefc */

void FUN_801feefc(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;

  iVar5 = (param_1 & 0xffff) * 4;
  if (*(int *)(iVar5 + -0x7f66185c) != 0) {
    iVar1 = *(int *)(iVar5 + -0x7f66185c);
    *(uint *)(iVar1 + 0xac) = *(uint *)(iVar1 + 0xac) & 0xfffffeff;
  }
  uVar4 = 1;
  uVar2 = 1;
  while( true ) {
    piVar3 = (int *)(uVar2 * 4 + -0x7f661518);
    if (((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) && (*(int *)(iVar5 + *piVar3) != 0)
       ) {
      *(uint *)(*(int *)(iVar5 + *piVar3) + 0x74) =
           *(uint *)(*(int *)(iVar5 + *piVar3) + 0x74) & 0xfffffeff;
    }
    uVar4 = uVar4 + 1;
    if (0x10 < uVar4) break;
    uVar2 = (uint)uVar4;
  }
  return;
}


/* 0x801fefb0 */

void FUN_801fefb0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f6614d4);
  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  if ((*(byte *)(param_1 + 0x13) < 2) &&
     ((*(char *)(param_1 + 0x14) == -0x80 || (*(char *)(param_1 + 0x14) == '\0')))) {
    uVar1 = *(uint *)(iVar2 + 0x14) | 0x1000;
  }
  else {
    if (*(byte *)(param_1 + 0x13) < 2) {
      return;
    }
    if (*(char *)(param_1 + 0x14) != '\x02') {
      return;
    }
    uVar1 = *(uint *)(iVar2 + 0x14) | 0x800;
  }
  *(uint *)(iVar2 + 0x14) = uVar1;
  return;
}


/* 0x801ff03c */

void FUN_801ff03c(uint param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    uVar3 = 1;
    if ((param_1 & 0xffff) == 0) {
      uVar3 = 1;
      uVar1 = 1;
      do {
        iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
        if (iVar2 != 0) {
          *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) & 0xfffff7ff;
        }
        uVar3 = uVar3 + 1;
        uVar1 = (uint)uVar3;
      } while (uVar3 < 0x61);
    }
    else {
      do {
        iVar2 = *(int *)((uint)uVar3 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
        if (iVar2 != 0) {
          *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffff7ff;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x61);
    }
  }
  return;
}


/* 0x801ff110 */

bool FUN_801ff110(undefined4 param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;

  iVar3 = *(int *)((param_2 & 0xffff) * 4 + -0x7f6614d4);
  if (DAT_8099ecbe == '\0' || DAT_8099ecbe == '\x02') {
    bVar2 = false;
  }
  else {
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 0x800;
    }
    bVar2 = false;
    if (uVar1 != 0) {
      iVar3 = FUN_8020692c(param_1);
      bVar2 = false;
      if (iVar3 == 1) {
        iVar3 = FUN_80205ff0(param_1);
        bVar2 = iVar3 == 1;
      }
    }
  }
  return bVar2;
}


/* 0x801ff1c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ff1c8(ushort param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  int *piVar6;

  if (param_1 == 0) {
    cVar5 = *(char *)(*(int *)((param_2 & 0xffff) * 4 + -0x7f66185c) + 0xb3);
  }
  else {
    cVar5 = *(char *)(*(int *)((param_2 & 0xffff) * 4 + *(int *)((uint)param_1 * 4 + -0x7f661518)) +
                     0x7b);
  }
  if (cVar5 != '\0') {
    return;
  }
  iVar3 = *(int *)((param_2 & 0xffff) * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (iVar3 != -0x14) {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x8000;
  }
  if (uVar1 == 0) {
    cVar5 = (char)_DAT_8099e98e + (char)_DAT_8099e98c;
  }
  else {
    iVar3 = (param_2 & 0xffff) * 4;
    cVar5 = (char)*(undefined2 *)(*(int *)(iVar3 + -0x7f66185c) + 0x9e) + '\x01';
    uVar1 = -(uint)(param_1 != 0) & 9 | 8;
    if (uVar1 != 0 && uVar1 < 0x17) {
      puVar4 = (uint *)((uVar1 - 1 >> 5) * 4 + *(int *)(iVar3 + -0x7f6614d4) + 0x14);
      *puVar4 = *puVar4 | 1 << (uVar1 - 1 & 0x1f);
    }
  }
  if (param_1 == 0) {
    *(char *)(*(int *)((param_2 & 0xffff) * 4 + -0x7f66185c) + 0xb3) = cVar5;
    _DAT_8099e92c = _DAT_8099e92c + 1;
    _DAT_8099e928 = FUN_800eee08(3);
  }
  else {
    piVar6 = (int *)((uint)param_1 * 4 + -0x7f661518);
    *(char *)(*(int *)((param_2 & 0xffff) * 4 + *piVar6) + 0x7b) = cVar5;
    *(int *)(*piVar6 + 0x188) = *(int *)(*piVar6 + 0x188) + 1;
    uVar2 = FUN_800eee08(3);
    *(undefined4 *)(*piVar6 + 0x184) = uVar2;
  }
  return;
}


/* 0x801ff3b0 */

/* WARNING: Removing unreachable block (ram,0x801ff430) */
/* WARNING: Removing unreachable block (ram,0x801ff5c4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ff3b0(undefined4 param_1,short param_2,ushort param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  if (param_2 == 0) {
    iVar2 = FUN_8020680c();
    cVar1 = DAT_8091d6f0;
    uVar4 = (uint)param_3;
    if (iVar2 != 0) {
      iVar2 = *(int *)(uVar4 * 4 + -0x7f6614d4);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x4000;
      if (cVar1 != '\0') {
        if (uVar4 == 0 || 0x60 < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar4 != 0) {
          local_28 = FUN_80405e80(0);
          FUN_80406340(&local_28,auStack_40);
          FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c990,auStack_40,
                       &DAT_8079c9c0,s_RECEIVE_8079c9c8,&DAT_8079c9d0,0,param_3);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      uVar5 = (uint)param_3;
      FUN_801f45b0(0,uVar5);
      uVar6 = 1;
      uVar4 = 1;
      do {
        cVar1 = DAT_8091d6f0;
        piVar3 = (int *)(uVar4 * 4 + -0x7f661518);
        if ((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) {
          iVar2 = *(int *)(uVar5 * 4 + *piVar3);
          *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x200;
          if (cVar1 != '\0') {
            if (uVar5 == 0 || 0x60 < uVar5) {
              uVar4 = 0;
            }
            else {
              uVar4 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
            }
            if (uVar4 != 0) {
              local_24 = FUN_80405e80(0);
              FUN_80406340(&local_24,auStack_40);
              FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079c9d8,auStack_40,
                           &DAT_8079ca08,s_RECEIVE_8079ca10,&DAT_8079ca18,uVar6,uVar5);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
            }
          }
          FUN_801f45b0(uVar6,param_3);
        }
        uVar6 = uVar6 + 1;
        uVar4 = (uint)uVar6;
      } while (uVar6 < 0x11);
    }
    FUN_801ff73c(param_1,param_3);
  }
  else {
    FUN_801ffcdc(param_1,param_2,param_3);
  }
  return;
}


/* 0x801ff73c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ff73c(int param_1,ushort param_2)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  char cVar9;
  int iVar6;
  undefined4 uVar7;
  undefined1 uVar10;
  undefined4 uVar8;
  uint uVar11;
  int *piVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;

  iVar15 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
  bVar4 = false;
  if ((*(char *)(*(int *)((uint)param_2 * 4 + -0x7f6614d4) + 0xd) != '\0') &&
     (*(char *)(iVar15 + 0xb4) != '\0')) {
    return 5;
  }
  iVar5 = FUN_80206a08(param_1);
  if (iVar5 == 4 || iVar5 == 0) {
    return 5;
  }
  cVar9 = FUN_801ff110(param_1,param_2);
  iVar13 = param_1 + *(int *)(param_1 + 0xbc);
  if (iVar5 == 1) {
    FUN_8020609c(iVar13,param_2);
  }
  FUN_805e4eb0(iVar15 + 0x46,iVar13 + 0x18,6);
  iVar16 = iVar15 + 0x44;
  *(undefined2 *)(iVar15 + 0x44) = *(undefined2 *)(iVar13 + 0x16);
  *(uint *)(iVar15 + 0x4c) =
       (uint)*(byte *)(iVar13 + 0x21) |
       (uint)*(byte *)(iVar13 + 0x1e) << 0x18 | (uint)*(byte *)(iVar13 + 0x1f) << 0x10 |
       (uint)*(byte *)(iVar13 + 0x20) << 8;
  FUN_805e4eb0(iVar15 + 0x52,iVar13 + 0x24,6);
  puVar14 = (ushort *)(iVar15 + 0x68);
  iVar17 = iVar15 + 0x74;
  *(undefined2 *)(iVar15 + 0x50) = *(undefined2 *)(iVar13 + 0x22);
  if (iVar5 == 1) {
    FUN_805e4eb0(iVar15 + 0x5e,iVar13 + 0x70,6);
    uVar10 = *(undefined1 *)(iVar13 + 0x6e);
    uVar1 = *(undefined1 *)(iVar13 + 0x6f);
  }
  else {
    FUN_805e4eb0(iVar15 + 0x5e,iVar13 + 0x24,6);
    uVar10 = *(undefined1 *)(iVar13 + 0x22);
    uVar1 = *(undefined1 *)(iVar13 + 0x23);
  }
  *(ushort *)(iVar15 + 0x5c) = CONCAT11(uVar10,uVar1);
  if (cVar9 == '\0') {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)*(byte *)(iVar13 + 0x6d) |
             (uint)*(byte *)(iVar13 + 0x6a) << 0x18 | (uint)*(byte *)(iVar13 + 0x6b) << 0x10 |
             (uint)*(byte *)(iVar13 + 0x6c) << 8;
  }
  *(uint *)(iVar15 + 0x58) = uVar11;
  *(undefined2 *)(iVar15 + 100) = *(undefined2 *)(iVar13 + 0x2a);
  *puVar14 = *(ushort *)(iVar13 + 0x2c);
  *puVar14 = *puVar14 >> 8;
  *(undefined2 *)(iVar15 + 0x6a) = *(undefined2 *)(iVar13 + 0x2e);
  *(ushort *)(iVar15 + 0x6a) = *(ushort *)(iVar15 + 0x6a) >> 8;
  *(undefined2 *)(iVar15 + 0x6c) = *(undefined2 *)(iVar13 + 0x32);
  *(ushort *)(iVar15 + 0x6c) = *(ushort *)(iVar15 + 0x6c) >> 8;
  *(undefined2 *)(iVar15 + 0x6e) = *(undefined2 *)(iVar13 + 0x30);
  *(ushort *)(iVar15 + 0x6e) = *(ushort *)(iVar15 + 0x6e) >> 8;
  if ((iVar5 == 1) && (cVar9 != '\0')) {
    bVar2 = *(byte *)(iVar13 + 0x76);
  }
  else {
    bVar2 = DAT_8099ecbd;
  }
  *(ushort *)(iVar15 + 0x70) = (ushort)bVar2;
  if ((((*(short *)(iVar15 + 0x6c) == *(short *)(iVar15 + 0x9c)) &&
       (*(short *)(iVar15 + 0x6a) == *(short *)(iVar15 + 0x9a))) &&
      (*puVar14 == *(ushort *)(iVar15 + 0x98))) &&
     ((*(short *)(iVar15 + 0x6e) == *(short *)(iVar15 + 0x9e) &&
      ((cVar9 == '\0' || (*(short *)(iVar15 + 0x70) == *(short *)(iVar15 + 0xa0))))))) {
    bVar4 = true;
  }
  bVar3 = false;
  if (cVar9 == '\0') {
    if ((*(short *)(iVar15 + 0x50) != _DAT_8099e974) ||
       (iVar6 = FUN_805e4e60(iVar15 + 0x52,&DAT_8099e976,6), iVar6 != 0)) goto LAB_801ffab4;
  }
  else if ((*(short *)(iVar15 + 0x50) == _DAT_8099e974) &&
          (iVar6 = FUN_805e4e60(iVar15 + 0x52,&DAT_8099e976,6), iVar6 == 0)) goto LAB_801ffab4;
  bVar3 = true;
LAB_801ffab4:
  iVar6 = FUN_801fe880(0,(uint)param_2,iVar13,0,cVar9);
  uVar7 = 1;
  if (iVar6 == 0) {
    uVar10 = FUN_802069bc(param_1);
    piVar12 = (int *)((uint)param_2 * 4 + -0x7f6614d4);
    *(undefined1 *)(*piVar12 + 0xd) = uVar10;
    if (*(char *)(*piVar12 + 0xd) == '\0') {
      if ((iVar5 == 3) || ((*(byte *)(iVar13 + 0x15) & 0xc) == 0xc)) {
        if ((cVar9 != '\0') && (*(int *)(iVar15 + 0xa4) == 3)) {
          uVar11 = 0;
          if (iVar15 != -0xac) {
            uVar11 = *(uint *)(iVar15 + 0xac) & 0x80;
          }
          if ((uVar11 == 0) && (*(ushort *)(iVar15 + 0x70) < 2)) {
            *(int *)(iVar15 + 0x110) = *(int *)(iVar15 + 0x110) + 1;
            uVar7 = FUN_80405e80(0);
            *(undefined4 *)(iVar15 + 0x114) = uVar7;
            return 5;
          }
        }
        uVar7 = 1;
        if ((!bVar3) &&
           (((iVar5 = FUN_802061a0(iVar16,iVar17), iVar5 != 0 || (!bVar4)) ||
            (uVar7 = 2, *(int *)(iVar15 + 0x10) != 2)))) {
          iVar5 = FUN_802061a0(iVar16,iVar17);
          if (-1 < iVar5) {
            iVar5 = FUN_805e4e60(iVar15 + 0x5e,iVar15 + 0x8e,6);
            if (iVar5 != 0) {
              return 3;
            }
            if ((*(ushort *)(iVar15 + 100) & 0xfff) != (*(ushort *)(iVar15 + 0x94) & 0xfff)) {
              return 3;
            }
            iVar15 = FUN_802061a0(iVar16,iVar17);
            if (iVar15 != 0) {
              return 1;
            }
            if (bVar4) {
              return 3;
            }
          }
          uVar7 = 1;
        }
      }
      else if (((*(byte *)(iVar13 + 0x15) & 0xc) == 8) ||
              (uVar7 = 5, (*(byte *)(iVar13 + 0x15) & 0xc) == 4)) {
        iVar15 = FUN_802061a0(iVar16,iVar17);
        uVar7 = 4;
        if (iVar15 < 0) {
          uVar7 = 5;
        }
      }
    }
    else {
      *(int *)(iVar15 + 0x160) = *(int *)(iVar15 + 0x160) + 1;
      uVar8 = FUN_80405e80(0);
      uVar7 = 1;
      *(undefined4 *)(iVar15 + 0x164) = uVar8;
    }
  }
  return uVar7;
}


/* 0x801ffcdc */

undefined4 FUN_801ffcdc(int param_1,ushort param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char cVar7;
  byte *pbVar4;
  int iVar5;
  undefined1 uVar8;
  undefined4 uVar6;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;

  iVar3 = (param_3 & 0xffff) * 4;
  iVar10 = *(int *)(iVar3 + *(int *)((uint)param_2 * 4 + -0x7f661518));
  if (((*(char *)(*(int *)(iVar3 + -0x7f6614d4) + 0xd) == '\0') ||
      (*(char *)(iVar10 + 0x7c) == '\0')) && (iVar3 = FUN_80206a08(param_1), iVar3 == 1)) {
    param_3 = param_3 & 0xffff;
    cVar7 = FUN_801ff110(param_1,param_3);
    if (cVar7 != '\0') {
      uVar12 = (uint)param_2;
      pbVar4 = (byte *)FUN_802066f0(param_1,uVar12);
      if (pbVar4 != (byte *)0x0) {
        iVar3 = param_1 + *(int *)(param_1 + 0xbc);
        FUN_805e4eb0(iVar10 + 0x36,pbVar4 + 3,6);
        iVar11 = iVar10 + 0x34;
        *(undefined2 *)(iVar10 + 0x34) = *(undefined2 *)(pbVar4 + 1);
        *(uint *)(iVar10 + 0x3c) =
             (uint)pbVar4[0xc] |
             (uint)pbVar4[9] << 0x18 | (uint)pbVar4[10] << 0x10 | (uint)pbVar4[0xb] << 8;
        FUN_805e4eb0(iVar10 + 0x42,iVar3 + 0x70,6);
        *(ushort *)(iVar10 + 0x40) =
             (ushort)(pbVar4[0xd] >> 4) << 0xc | *(ushort *)(iVar10 + 0x40) & 0xfff;
        *(ushort *)(iVar10 + 0x40) = param_2 & 0xfff | *(ushort *)(iVar10 + 0x40) & 0xf000;
        *(undefined2 *)(iVar10 + 0x48) = *(undefined2 *)(iVar3 + 0x2a);
        *(ushort *)(iVar10 + 0x48) =
             (ushort)(pbVar4[0xe] >> 4) << 0xc | *(ushort *)(iVar10 + 0x48) & 0xfff;
        *(ushort *)(iVar10 + 0x4c) = (ushort)pbVar4[0xf];
        iVar3 = iVar10 + 0x50;
        bVar1 = *(short *)(iVar10 + 0x4c) == *(short *)(iVar10 + 0x68);
        piVar9 = (int *)(uVar12 * 4 + -0x7f661518);
        bVar2 = false;
        if (*(short *)(iVar10 + 0x34) == *(short *)(*piVar9 + 0x1b0)) {
          iVar5 = FUN_805e4e60(iVar10 + 0x36,*piVar9 + 0x1b2,6);
          bVar2 = iVar5 == 0;
        }
        iVar5 = FUN_801fe880(uVar12,param_3,0,pbVar4,1);
        if (iVar5 != 0) {
          return 1;
        }
        uVar8 = FUN_802069bc(param_1);
        piVar9 = (int *)(param_3 * 4 + -0x7f6614d4);
        *(undefined1 *)(*piVar9 + 0xd) = uVar8;
        if (*(char *)(*piVar9 + 0xd) != '\0') {
          return 1;
        }
        if ((*pbVar4 & 0xc) == 0xc) {
          if (*(int *)(iVar10 + 0x6c) == 3) {
            uVar12 = 0;
            if (iVar10 != -0x74) {
              uVar12 = *(uint *)(iVar10 + 0x74) & 0x80;
            }
            if ((uVar12 == 0) && (*(ushort *)(iVar10 + 0x4c) < 2)) {
              *(int *)(iVar10 + 0xa0) = *(int *)(iVar10 + 0xa0) + 1;
              uVar6 = FUN_80405e80(0);
              *(undefined4 *)(iVar10 + 0xa4) = uVar6;
              return 5;
            }
          }
          if (bVar2) {
            iVar5 = FUN_80206504(iVar11,iVar3);
            if (((iVar5 == 0) && (bVar1)) && (*(int *)(iVar10 + 0x10) == 2)) {
              return 2;
            }
            iVar5 = FUN_80206504(iVar11,iVar3);
            if (-1 < iVar5) {
              iVar5 = FUN_805e4e60(iVar10 + 0x42,iVar10 + 0x5e,6);
              if (iVar5 != 0) {
                return 3;
              }
              if ((*(ushort *)(iVar10 + 0x48) & 0xfff) != (*(ushort *)(iVar10 + 100) & 0xfff)) {
                return 3;
              }
              iVar3 = FUN_80206504(iVar11,iVar3);
              if (iVar3 != 0) {
                return 1;
              }
              if (bVar1) {
                return 3;
              }
            }
          }
          return 1;
        }
        if (((*pbVar4 & 0xc) != 8) && ((*pbVar4 & 0xc) != 4)) {
          return 5;
        }
        iVar3 = FUN_80206504(iVar11,iVar3);
        if (-1 < iVar3) {
          return 4;
        }
      }
    }
  }
  return 5;
}

