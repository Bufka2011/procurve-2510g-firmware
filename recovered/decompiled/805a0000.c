/* Ghidra pseudocode, grouped by entry address. */

/* 0x805a0050 */

uint FUN_805a0050(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint local_res8;
  uint local_resc;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_80892584);
  }
  piVar3 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar2 = piVar3 + *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar4 = (int *)0x0;
    if (piVar2 <= piVar3) {
LAB_805a0154:
      if (piVar4 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__REG_FIELD_IS_V_808925cc);
      }
      uVar1 = (uint)*(ushort *)((int)piVar4 + 6);
      local_res8 = param_3;
      local_resc = param_4;
      if (0x1f < uVar1) {
        uVar1 = uVar1 - 0x20;
        local_res8 = 0;
        local_resc = param_3;
      }
      local_resc = local_resc >> (uVar1 & 0x1f);
      if (uVar1 != 0) {
        local_resc = local_resc | local_res8 << (0x20 - uVar1 & 0x1f);
      }
      if (*(ushort *)(piVar4 + 1) < 0x20) {
        local_resc = local_resc & (1 << (*(ushort *)(piVar4 + 1) & 0x1f)) - 1U;
      }
      return local_resc;
    }
    if (*piVar3 == param_5) {
      piVar4 = piVar3;
      goto LAB_805a0154;
    }
    piVar3 = piVar3 + 3;
  } while( true );
}


/* 0x805a0204 */

void FUN_805a0204(int param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_80892608);
  }
  piVar2 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar1 = piVar2 + *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar4 = (int *)0x0;
    if (piVar1 <= piVar2) {
LAB_805a0310:
      if (piVar4 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__REG_FIELD_IS_V_80892650);
      }
      uVar3 = 0xffffffff;
      if ((*(ushort *)(piVar4 + 1) < 0x20) &&
         (uVar3 = (1 << (*(ushort *)(piVar4 + 1) & 0x1f)) - 1, (param_5 & ~uVar3) != 0)) {
        FUN_800ee044(s_Assertion_failed___VALUE_TOO_BIG_8089268c);
      }
      *param_3 = *param_3 & ~(uVar3 << (*(ushort *)((int)piVar4 + 6) & 0x1f)) |
                 param_5 << (*(ushort *)((int)piVar4 + 6) & 0x1f);
      return;
    }
    if (*piVar2 == param_4) {
      piVar4 = piVar2;
      goto LAB_805a0310;
    }
    piVar2 = piVar2 + 3;
  } while( true );
}


/* 0x805a03b0 */

void FUN_805a03b0(int param_1,uint param_2,uint *param_3,int param_4,uint param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  uVar2 = param_6;
  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_808926d0);
  }
  piVar5 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar4 = piVar5 + *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar6 = (int *)0x0;
    if (piVar4 <= piVar5) {
LAB_805a04b4:
      if (piVar6 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__REG_FIELD_IS_V_80892718);
      }
      if (*(ushort *)(piVar6 + 1) < 0x40) {
        uVar3 = (uint)*(ushort *)(piVar6 + 1);
        bVar1 = 0x1f < uVar3;
        if (bVar1) {
          uVar3 = uVar3 - 0x20;
        }
        local_24 = (uint)!bVar1;
        local_28 = (uint)bVar1;
        local_28 = local_28 << (uVar3 & 0x1f);
        if (uVar3 != 0) {
          local_28 = local_28 | (byte)(!bVar1 >> (0x20 - uVar3 & 0x1f));
        }
        uVar3 = local_24 << (uVar3 & 0x1f);
        local_24 = uVar3 - 1;
        if (uVar3 < local_24) {
          local_28 = local_28 - 1;
        }
        if (((~local_28 & param_5) != 0) || ((~local_24 & param_6) != 0)) {
          FUN_800ee044(s_Assertion_failed___VALUE_TOO_BIG_80892754);
        }
      }
      else {
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
      }
      local_20 = local_28;
      local_1c = local_24;
      uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
      if (0x1f < uVar3) {
        uVar3 = uVar3 - 0x20;
        local_1c = 0;
        local_20 = local_24;
      }
      local_20 = local_20 << (uVar3 & 0x1f);
      if (uVar3 != 0) {
        local_20 = local_20 | local_1c >> (0x20 - uVar3 & 0x1f);
      }
      *param_3 = *param_3 & ~local_20;
      param_3[1] = param_3[1] & ~(local_1c << (uVar3 & 0x1f));
      uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
      if (0x1f < uVar3) {
        uVar3 = uVar3 - 0x20;
        param_6 = 0;
        param_5 = uVar2;
      }
      param_5 = param_5 << (uVar3 & 0x1f);
      if (uVar3 != 0) {
        param_5 = param_5 | param_6 >> (0x20 - uVar3 & 0x1f);
      }
      *param_3 = *param_3 | param_5;
      param_3[1] = param_3[1] | param_6 << (uVar3 & 0x1f);
      return;
    }
    if (*piVar5 == param_4) {
      piVar6 = piVar5;
      goto LAB_805a04b4;
    }
    piVar5 = piVar5 + 3;
  } while( true );
}


/* 0x805a06d8 */

void FUN_805a06d8(int param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_80892798);
  }
  piVar5 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar4 = piVar5 + *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar6 = (int *)0x0;
    if (piVar4 <= piVar5) {
LAB_805a07e4:
      if (piVar6 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__REG_FIELD_IS_V_808927e0);
      }
      if (*(ushort *)(piVar6 + 1) < 0x40) {
        uVar2 = (uint)*(ushort *)(piVar6 + 1);
        bVar1 = 0x1f < uVar2;
        if (bVar1) {
          uVar2 = uVar2 - 0x20;
        }
        local_24 = (uint)!bVar1;
        local_28 = (uint)bVar1;
        local_28 = local_28 << (uVar2 & 0x1f);
        if (uVar2 != 0) {
          local_28 = local_28 | (byte)(!bVar1 >> (0x20 - uVar2 & 0x1f));
        }
        uVar2 = local_24 << (uVar2 & 0x1f);
        local_24 = uVar2 - 1;
        if (uVar2 < local_24) {
          local_28 = local_28 - 1;
        }
      }
      else {
        local_28 = 0xffffffff;
        local_24 = 0xffffffff;
      }
      uVar2 = local_24;
      uVar3 = (uint)*(ushort *)((int)piVar6 + 6);
      if (0x1f < uVar3) {
        uVar3 = uVar3 - 0x20;
        local_24 = 0;
        local_28 = uVar2;
      }
      local_28 = local_28 << (uVar3 & 0x1f);
      if (uVar3 != 0) {
        local_28 = local_28 | local_24 >> (0x20 - uVar3 & 0x1f);
      }
      *param_3 = *param_3 & ~local_28;
      param_3[1] = param_3[1] & ~(local_24 << (uVar3 & 0x1f));
      if (param_5 != 0) {
        local_20 = 0;
        local_1c = param_5;
        uVar2 = (uint)*(ushort *)((int)piVar6 + 6);
        if (0x1f < uVar2) {
          uVar2 = uVar2 - 0x20;
          local_20 = param_5;
          local_1c = 0;
        }
        local_20 = local_20 << (uVar2 & 0x1f);
        if (uVar2 != 0) {
          local_20 = local_20 | local_1c >> (0x20 - uVar2 & 0x1f);
        }
        *param_3 = *param_3 | local_20;
        param_3[1] = param_3[1] | local_1c << (uVar2 & 0x1f);
      }
      return;
    }
    if (*piVar5 == param_4) {
      piVar6 = piVar5;
      goto LAB_805a07e4;
    }
    piVar5 = piVar5 + 3;
  } while( true );
}


/* 0x805a09a8 */

uint FUN_805a09a8(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_8089281c);
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = **(uint **)(param_2 * 4 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18));
  if ((int)param_3 < 0) {
    if (param_3 == 0xfffffff6) {
      param_3 = *(uint *)(*piVar2 + 0x5e0);
      uVar6 = 0xffffffff;
      iVar4 = -1;
      if (-1 < (int)param_3) {
        while (iVar4 = -1, (int)param_3 <= *(int *)(*piVar2 + 0x5e4)) {
          uVar1 = param_3;
          if ((int)param_3 < 0) {
            uVar1 = param_3 + 0x1f;
          }
          if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) {
            iVar4 = *(int *)(param_3 * 8 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x28));
            uVar6 = *(uint *)(param_3 * 8 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x28) + 4);
            if (((uVar5 & 0xc400c5f) == 0) ||
               ((*(uint *)(iVar4 * 0x10 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x24)) & uVar5) !=
                0)) break;
          }
          param_3 = param_3 + 1;
          iVar4 = -1;
          if ((int)param_3 < 0) break;
        }
      }
      if (iVar4 < 0) {
        FUN_800ee044(s_Assertion_failed__SOC_REG_ADDR_I_808928a8);
      }
    }
    else {
      uVar6 = 0xffffffff;
      FUN_800ee044(s_Assertion_failed__SOC_REG_ADDR_I_808928ec);
      iVar4 = -1;
    }
  }
  else {
    if (((*(uint *)(((int)param_3 >> 5) * 4 + *piVar2 + 0x5e8) >> (param_3 & 0x1f) & 1) == 0) ||
       (*(int *)(param_3 * 4 + *piVar2 + 0x678) == 0)) {
      FUN_800ee044(s_Assertion_failed__SOC_PORT_VALID_80892864);
    }
    iVar4 = *(int *)(param_3 * 8 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x28));
    uVar6 = *(uint *)(param_3 * 8 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x28) + 4
                     );
  }
  if ((uVar5 & 0xc400c5f) == 0) {
    if (uVar5 == 0x4000) {
      iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63c);
    }
    else if (uVar5 < 0x4001) {
      if (uVar5 == 0x100) {
        iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x62c);
      }
      else if (uVar5 < 0x101) {
        if (uVar5 == 0x20) {
          iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624);
        }
        else {
          iVar4 = -1;
          if (uVar5 == 0x80) {
            iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x628);
          }
        }
      }
      else if (uVar5 == 0x1000) {
        iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x634);
      }
      else if (uVar5 < 0x1001) {
        iVar4 = -1;
        if (uVar5 == 0x200) {
          iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x630);
        }
      }
      else {
        iVar4 = -1;
        if (uVar5 == 0x2000) {
          iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x638);
        }
      }
    }
    else if (uVar5 == 0x40000) {
      iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x64c);
    }
    else if (uVar5 < 0x40001) {
      if (uVar5 == 0x10000) {
        iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x644);
      }
      else if (uVar5 < 0x10001) {
        iVar4 = -1;
        if (uVar5 == 0x8000) {
          iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x640);
        }
      }
      else {
        iVar4 = -1;
        if (uVar5 == 0x20000) {
          iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x648);
        }
      }
    }
    else if (uVar5 == 0x100000) {
      iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x654);
    }
    else if (uVar5 < 0x100001) {
      iVar4 = -1;
      if (uVar5 == 0x80000) {
        iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x650);
      }
    }
    else {
      iVar4 = -1;
      if (uVar5 == 0x200000) {
        iVar4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x658);
      }
    }
  }
  if (iVar4 < 0) {
    FUN_800ee044(s_Assertion_failed__block_>__0__fi_80892930);
  }
  uVar1 = *(uint *)(*(int *)(param_2 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x18)) + 4);
  iVar7 = 0;
  if (uVar1 == 2) {
    if ((uVar5 & 0xc400c5f) == 0) {
      uVar6 = param_3;
    }
    goto LAB_805a0ffc;
  }
  if (uVar1 < 3) {
    if (uVar1 == 1) {
      uVar6 = 0;
      goto LAB_805a0ffc;
    }
  }
  else {
    if (uVar1 == 3) {
      if (((int)param_4 < 0) ||
         (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= (int)param_4
         )) {
        FUN_800ee044(s_Assertion_failed__index_>__0____i_80892964);
      }
      uVar6 = param_4;
      param_4 = 0;
      goto LAB_805a0ffc;
    }
    if (uVar1 == 4) {
      iVar4 = -1;
      iVar7 = 2;
      uVar6 = 0;
      goto LAB_805a0ffc;
    }
  }
  FUN_800ee044(s_Assertion_failed__0__file_reg_c__808929b4);
LAB_805a0ffc:
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = param_2 * 4;
  uVar5 = *(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0xc);
  if (-1 < iVar4) {
    uVar5 = uVar5 | *(int *)(iVar4 * 0x10 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x24) + 0xc) <<
                    0x14;
  }
  if (uVar6 != 0) {
    uVar5 = uVar5 | uVar6 << 0xc;
  }
  if ((param_4 != 0) &&
     ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x10) & 4) != 0))
  {
    if (((int)param_4 < 0) ||
       (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 8) <= (int)param_4
       )) {
      FUN_800ee044(s_Assertion_failed__index_>__0____i_808929e0);
    }
    uVar5 = uVar5 + (param_4 << iVar7);
  }
  return uVar5;
}


/* 0x805a1120 */

undefined4 FUN_805a1120(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_80559af0(0x4880,s_regaddrlist_80892a3c);
  param_1[1] = uVar1;
  uVar1 = 0xfffffffe;
  if (param_1[1] != 0) {
    *param_1 = 0;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805a116c */

undefined4 FUN_805a116c(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_80559be4(*(undefined4 *)(param_1 + 4));
  }
  return 0;
}


/* 0x805a119c */

int FUN_805a119c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [8];

  if (*(int *)(param_2 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) {
LAB_805a1240:
    iVar1 = -4;
  }
  else if (param_2 < 0x9f4) {
    iVar1 = 0;
    if (0 < param_4) {
      puVar6 = param_5;
      puVar7 = param_6;
      do {
        if (puVar6 == (undefined4 *)0x0) {
          return -4;
        }
        if (puVar7 == (undefined4 *)0x0) goto LAB_805a1240;
        iVar2 = FUN_8059fbf8(param_1,param_2,*puVar6);
        puVar6 = puVar6 + 1;
        if (iVar2 == 0) goto LAB_805a1240;
        iVar1 = iVar1 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar1 < param_4);
    }
    uVar3 = FUN_805a09a8(param_1,param_2,param_3,0);
    if ((*(uint *)(*(int *)(param_2 * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18
                                   )) + 0x10) & 1) == 0) {
      iVar1 = FUN_8059ef3c(param_1,uVar3,local_48);
      if (-1 < iVar1) {
        iVar1 = 0;
        if (0 < param_4) {
          do {
            uVar4 = *param_6;
            param_6 = param_6 + 1;
            uVar5 = *param_5;
            iVar1 = iVar1 + 1;
            param_5 = param_5 + 1;
            FUN_805a0204(param_1,param_2,local_48,uVar5,uVar4);
          } while (iVar1 < param_4);
        }
        iVar1 = FUN_8059f32c(param_1,uVar3,local_48[0]);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
    else {
      iVar1 = FUN_8059f0ac(param_1,uVar3,&local_50);
      if (-1 < iVar1) {
        iVar1 = 0;
        if (0 < param_4) {
          do {
            uVar4 = *param_6;
            param_6 = param_6 + 1;
            uVar5 = *param_5;
            iVar1 = iVar1 + 1;
            param_5 = param_5 + 1;
            FUN_805a06d8(param_1,param_2,&local_50,uVar5,uVar4);
          } while (iVar1 < param_4);
        }
        iVar1 = FUN_8059f44c(param_1,uVar3,local_50,local_4c);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x805a13ec */

void FUN_805a13ec(void)

{
  FUN_805a119c();
  return;
}


/* 0x805a1420 */

undefined * FUN_805a1420(uint param_1)

{
  return (&PTR_s_UNKNOWN_OPCODE_80892a50)[param_1 & -(uint)(param_1 < 0x24)];
}


/* 0x805a1448 */

void FUN_805a1448(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  uVar2 = *(uint *)(iVar1 + 0x10c);
  *(uint *)(iVar1 + 0x10c) = uVar2 | 0x80;
  *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x10c) = uVar2;
  uVar2 = FUN_80559fb8();
  if ((uVar2 & 0x10000) != 0) {
    FUN_8055a730(10000);
  }
  return;
}


/* 0x805a14bc */

void FUN_805a14bc(int param_1,uint *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined1 local_a8 [128];

  uVar2 = FUN_805a1420(*(byte *)param_2 >> 2);
  FUN_8055d8c4(s_HDR_CPU__d_COS__d_EBIT__d_ECODE__80892d38,(byte)*param_2 & 1,
               (byte)*param_2 >> 1 & 7,(byte)*param_2 >> 6 & 1,(byte)*param_2 >> 4 & 3,
               (ushort)*param_2 >> 7 & 0x7f,*param_2 >> 0xe & 0x3f,*(ushort *)param_2 >> 4 & 0x3f,
               *(byte *)param_2 >> 2,uVar2);
  bVar1 = param_3 < 0x17;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
    bVar1 = param_3 < 0x15;
  }
  iVar8 = 0;
  if (!bVar1) {
    FUN_800ee044(s_Assertion_failed__dwc_<__CMIC_SC_80892d7c);
  }
  if (0 < param_3) {
    iVar9 = 4;
    do {
      local_a8[0] = 0;
      if (iVar8 < iVar9) {
        puVar7 = param_2 + iVar8;
        iVar5 = iVar8;
        do {
          iVar3 = FUN_805e5490(local_a8);
          uVar4 = *puVar7;
          puVar7 = puVar7 + 1;
          iVar6 = iVar5 + 1;
          FUN_80559aac(local_a8 + iVar3,s_DW__2d__0x_08x_80892dc8,iVar5,uVar4);
          iVar5 = iVar6;
        } while (iVar6 < iVar9 && iVar6 < param_3);
      }
      FUN_8055d8c4(&DAT_80892dd8,local_a8);
      iVar8 = iVar8 + 4;
      iVar9 = iVar9 + 4;
    } while (iVar8 < param_3);
  }
  return;
}


/* 0x805a167c */

int FUN_805a167c(int param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_48 [12];
  undefined4 local_3c;

  iVar3 = FUN_8055a078();
  if (iVar3 != 0) {
    FUN_800ee044(s_Assertion_failed____sal_int_cont_80892de0);
  }
  bVar1 = param_3 < 0x17;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
    bVar1 = param_3 < 0x15;
  }
  if (!bVar1) {
    FUN_800ee044(s_Assertion_failed__dwc_write_<__C_80892e20);
  }
  bVar1 = param_4 < 0x17;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
    bVar1 = param_4 < 0x15;
  }
  if (!bVar1) {
    FUN_800ee044(s_Assertion_failed__dwc_read_<__CM_80892e70);
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x125c),0xffffffff);
  iVar3 = FUN_8055d964(2);
  if (iVar3 != 0) {
    uVar4 = FUN_805a1420(*param_2 >> 2);
    FUN_8055d8c4(s_S_CHANNEL__s___unit__d__80892ec0,uVar4,param_1);
    FUN_805a14bc(param_1,param_2,param_3);
  }
  iVar3 = 0;
  iVar10 = 0;
  if (0 < param_3) {
    iVar6 = 0;
    iVar5 = 0x800;
    pbVar7 = param_2;
    do {
      iVar2 = iVar5;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
        iVar2 = iVar6;
      }
      uVar4 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      iVar6 = iVar6 + 4;
      iVar5 = iVar5 + 4;
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar2) = uVar4;
    } while (iVar3 < param_3);
  }
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x80;
  if ((param_5 == 0) ||
     (piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar8 + 0x1268) == 0)) {
    FUN_80560140(auStack_48,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1260),100);
    uVar9 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50);
    while ((uVar9 & 2) == 0) {
      iVar3 = FUN_8056015c(auStack_48);
      if (iVar3 != 0) {
        iVar10 = -9;
        break;
      }
      uVar9 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50);
    }
    if (iVar10 == 0) {
      FUN_8055d918(2,s_Done_in__d_polls_80892ef4,local_3c);
    }
    if ((uVar9 & 0x200000) != 0) {
      FUN_8055d918(2,s_NAK_received_from_SCHAN__80892f08);
      iVar10 = -0xb;
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x2000) != 0) &&
       ((uVar9 & 0x400000) != 0)) {
      iVar10 = -9;
    }
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 1;
    goto LAB_805a1aac;
  }
  FUN_805ac660(param_1,1);
  iVar3 = FUN_8055a428(*(undefined4 *)(*piVar8 + 0x1264),*(undefined4 *)(*piVar8 + 0x1260));
  if (iVar3 == 0) {
    FUN_8055d918(2,s_Interrupt_received_80892edc);
    if ((*(uint *)(*piVar8 + 0x1270) & 0x200000) != 0) {
      iVar10 = -0xb;
    }
    if (((*(uint *)(*piVar8 + 0x1134c) & 0x2000) != 0) &&
       ((*(uint *)(*piVar8 + 0x1270) & 0x400000) != 0)) goto LAB_805a1970;
  }
  else {
LAB_805a1970:
    iVar10 = -9;
  }
  FUN_805ac700(param_1,1);
LAB_805a1aac:
  if (iVar10 == -9) {
    FUN_8055d918(0x10000,s_soc_schan_op__operation_attempt_t_80892f24);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c0) =
         *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c0) + 1;
    FUN_805a1448(param_1);
  }
  else {
    iVar3 = 0;
    if (0 < param_4) {
      iVar5 = 0x800;
      pbVar7 = param_2;
      do {
        iVar6 = iVar3 * 4;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0) {
          iVar6 = iVar5;
        }
        iVar5 = iVar5 + 4;
        iVar3 = iVar3 + 1;
        *(undefined4 *)pbVar7 = *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar6);
        pbVar7 = pbVar7 + 4;
      } while (iVar3 < param_4);
    }
    iVar3 = FUN_8055d964(2);
    if (iVar3 != 0) {
      FUN_805a14bc(param_1,param_2,param_4);
    }
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x137c) =
         *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x137c) + 1;
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x125c));
  if ((iVar10 == -9) && (iVar3 = FUN_8055d964(0x200000), iVar3 != 0)) {
    FUN_8055d8c4(s_soc_schan_op__operation_timed_ou_80892f50);
    FUN_805a14bc(param_1,param_2,param_3);
  }
  return iVar10;
}


/* 0x805a1c10 */

int FUN_805a1c10(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_28 [6];
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [5];
  undefined1 local_1b [3];
  undefined4 local_18 [2];

  uVar2 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar3 = FUN_8059ef3c(param_1,uVar2,local_18);
  if (-1 < iVar3) {
    uVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x905);
    FUN_805730d0(param_1,0x1dd,param_2,0x9f1,auStack_20);
    puVar4 = local_28;
    puVar5 = local_1b;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + -1;
      *puVar4 = uVar1;
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < (int)auStack_22);
    iVar3 = FUN_8057de00(param_1,uVar2,local_28);
    FUN_8055d918(0x10000,s_VLAN_MAC_hash_sel__d_hash_index___80892f80,uVar2,iVar3);
  }
  return iVar3;
}


/* 0x805a1cf0 */

uint FUN_805a1cf0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_28 [8];

  iVar1 = FUN_805a1c10();
  FUN_8055d918(0x10000,s_soc_fb_vlanmac_entry_ins__bucket_80892fa4,iVar1);
  iVar5 = -1;
  iVar4 = 0;
  do {
    uVar2 = FUN_80598374(param_1,0x1dd,0xffffffff,iVar1 * 4 + iVar4,auStack_28);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar3 = FUN_80572dbc(param_1,0x1dd,auStack_28,0x14cf);
    if (iVar3 == 0) {
      if (iVar5 == -1) {
        iVar5 = iVar4;
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c) + 0x774) + 4))
                        (param_1,param_2,auStack_28);
      if (iVar3 == 0) {
        iVar5 = iVar4;
        break;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  if (iVar5 == -1) {
    uVar2 = 0xfffffffa;
  }
  else {
    iVar1 = iVar1 * 4 + iVar5;
    FUN_8055d918(0x10000,s_soc_fb_vlanmac_entry_ins__write_s_80892fcc,iVar5,iVar1);
    uVar2 = FUN_80598b78(param_1,0x1dd,0xffffffff,iVar1,param_2);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x805a1e60 */

uint FUN_805a1e60(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_28 [8];

  iVar1 = FUN_805a1c10();
  FUN_8055d918(0x10000,s_soc_fb_vlanmac_entry_del__bucket_80893000,iVar1);
  iVar4 = 0;
  while( true ) {
    iVar5 = iVar1 * 4 + iVar4;
    uVar2 = FUN_80598374(param_1,0x1dd,0xffffffff,iVar5,auStack_28);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar3 = FUN_80572dbc(param_1,0x1dd,auStack_28,0x14cf);
    if ((iVar3 != 0) &&
       (iVar3 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                       0x1132c) + 0x1c) + 0x774) + 4))
                          (param_1,param_2,auStack_28), iVar3 == 0)) break;
    iVar4 = iVar4 + 1;
    if (3 < iVar4) {
      return 0;
    }
  }
  FUN_80572de4(param_1,0x1dd,auStack_28,0x14cf,0);
  uVar2 = FUN_80598b78(param_1,0x1dd,0xffffffff,iVar5,auStack_28);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805a1fac */

int FUN_805a1fac(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [8];

  *param_4 = -1;
  iVar1 = FUN_805a1c10();
  FUN_8055d918(0x10000,s_soc_fb_vlanmac_entry_del__bucket_80893028,iVar1);
  iVar3 = 0;
  while( true ) {
    iVar4 = iVar1 * 4 + iVar3;
    iVar2 = FUN_80598374(param_1,0x1dd,0xffffffff,iVar4,auStack_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_80572dbc(param_1,0x1dd,auStack_30,0x14cf);
    if ((iVar2 != 0) &&
       (iVar2 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                       0x1132c) + 0x1c) + 0x774) + 4))
                          (param_1,param_2,auStack_30), iVar2 == 0)) break;
    iVar3 = iVar3 + 1;
    if (3 < iVar3) {
      return -7;
    }
  }
  FUN_805e4eb0(param_3,auStack_30,8);
  *param_4 = iVar4;
  return 0;
}


/* 0x805a2100 */

undefined4 FUN_805a2100(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0x19) {
    uVar1 = 0xced;
  }
  else if (param_2 < 0x1a) {
    uVar1 = 0xffffffff;
    if (param_2 == 0x18) {
      uVar1 = 0xcee;
    }
  }
  else if (param_2 == 0x1a) {
    uVar1 = 0xcec;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_2 == 0x1b) {
      uVar1 = 0xceb;
    }
  }
  return uVar1;
}


/* 0x805a2194 */

undefined4 FUN_805a2194(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0x19) {
    uVar1 = 0x197;
  }
  else if (param_2 < 0x1a) {
    uVar1 = 0xffffffff;
    if (param_2 == 0x18) {
      uVar1 = 0x196;
    }
  }
  else if (param_2 == 0x1a) {
    uVar1 = 0x198;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_2 == 0x1b) {
      uVar1 = 0x199;
    }
  }
  return uVar1;
}


/* 0x805a2228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a2228(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    puVar3 = &DAT_80893114;
    if (param_3 != 0) {
      puVar3 = &DAT_80893110;
    }
    FUN_8055d8c4(s_xmac_enable_set__unit__d_port__s_808930e4,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar3);
  }
  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_28);
  if (-1 < iVar2) {
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x663,&local_28,0x1448,1);
    FUN_805a06d8(param_1,0x663,&local_28,0x100f,param_3 != 0);
    if ((local_28 != local_20) || (iVar2 = 0, local_24 != local_1c)) {
      uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x663,uVar1,local_28,local_24);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x805a2398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a2398(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  ushort local_40;
  undefined2 local_3e [5];
  uint local_34;
  undefined4 local_2c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac__unit__d_port__s__fusioncor_80893118,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  }
  piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
  bVar13 = 1;
  if (((((*(uint *)(*piVar8 + 0x11348) & 0x100) == 0) &&
       (bVar13 = 2, (*(uint *)(*piVar8 + 0x11348) & 0x200) == 0)) &&
      (bVar13 = 3, (*(uint *)(*piVar8 + 0x11348) & 0x400) == 0)) &&
     (bVar13 = 4, (*(uint *)(*piVar8 + 0x11348) & 0x800) == 0)) {
    bVar13 = -((*(uint *)(*piVar8 + 0x11348) & 0x1000) != 0) & 5;
  }
  if (bVar13 == 5) {
    uVar1 = FUN_805a2194(param_1,param_2);
    uVar2 = FUN_805a09a8(param_1,uVar1,0xfffffff6,0);
    local_48 = *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
    FUN_805a0204(param_1,uVar1,&local_48,0xa4c,0);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar3 = 3;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x15;
    }
    FUN_805a0204(param_1,uVar1,&local_48,0x7d6,uVar3);
    uVar2 = FUN_805a09a8(param_1,uVar1,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_48;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
          (param_2 & 0x1f) & 1) != 0) && (0 < param_3)) {
      uVar2 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
      local_44 = *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
      uVar1 = FUN_805a2100(param_1,param_2);
      FUN_805a0204(param_1,0x1aa,&local_44,uVar1,param_3 == 12000);
      uVar2 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
      *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_44;
    }
    uVar2 = FUN_80559fb8();
    iVar4 = FUN_8055de8c(param_1,param_2,s_xgxs_lcpll_80893144,(uVar2 >> 0x10 ^ 1) & 1);
    if (iVar4 != 0) {
      FUN_8056e288(param_1);
    }
    uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
    iVar5 = FUN_8059ee6c(param_1,0x678,uVar1,&local_70);
    if (iVar5 < 0) {
      return iVar5;
    }
    FUN_805a06d8(param_1,0x678,&local_70,0x976,iVar4 != 0);
    uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
    iVar4 = FUN_8059f22c(param_1,0x678,uVar1,local_70,local_6c);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  local_34 = FUN_8055de8c(param_1,param_2,s_xgxs_plllock_80893150,7);
  uVar6 = FUN_8055de8c(param_1,param_2,s_xgxs_preemphasis_80893160,(uint)(bVar13 < 3) << 3);
  uVar2 = FUN_8055bcec(uVar6);
  uVar12 = (uVar2 & 0xff) >> 4;
  uVar6 = FUN_8055de8c(param_1,param_2,s_xgxs_driver_current_80893174,0xb);
  uVar2 = FUN_8055bcec(uVar6);
  uVar11 = (uVar2 & 0xff) >> 4;
  uVar6 = FUN_8055de8c(param_1,param_2,s_xgxs_pre_driver_current_80893188,0xb);
  uVar2 = FUN_8055bcec(uVar6);
  uVar10 = (uVar2 & 0xff) >> 4;
  uVar6 = FUN_805607f4(param_1,param_2);
  uVar1 = 100;
  local_2c = 500000;
  uVar2 = FUN_80559fb8();
  if ((uVar2 & 0x10000) != 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      uVar2 = param_2 + 1 & 0xff;
      iVar4 = 0;
    }
    else {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar4 = (uint)((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                               0x230) >> (param_2 & 0x1f) & 1) == 0) << 1;
      uVar2 = param_2 + 0x41 & 0xff;
      iVar5 = FUN_8055f0b0(param_1,uVar2,0,0x800);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    iVar4 = FUN_8055f0b0(param_1,uVar2,0,iVar4);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar1 = 500000;
  }
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_70);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_805a06d8(param_1,0x678,&local_70,0x7d1,0);
  FUN_805a06d8(param_1,0x678,&local_70,0xe71,0);
  FUN_805a06d8(param_1,0x678,&local_70,0x7b0,1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_70,local_6c);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_8055a730(uVar1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_70);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_805a06d8(param_1,0x678,&local_70,0x7d1,1);
  FUN_805a06d8(param_1,0x678,&local_70,0xe71,1);
  FUN_805a06d8(param_1,0x678,&local_70,0x7b0,0);
  FUN_805a06d8(param_1,0x678,&local_70,0x2e,1);
  FUN_805a06d8(param_1,0x678,&local_70,0x144c,1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_70,local_6c);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_8055a730(uVar1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_70);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_805a06d8(param_1,0x678,&local_70,0x7d1,0);
  FUN_805a06d8(param_1,0x678,&local_70,0xe71,0);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_70,local_6c);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_8055a730(uVar1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x678,uVar3,&local_70);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_805a06d8(param_1,0x678,&local_70,0x7b0,1);
  uVar3 = FUN_805a09a8(param_1,0x678,param_2,0);
  iVar4 = FUN_8059f22c(param_1,0x678,uVar3,local_70,local_6c);
  if (iVar4 < 0) {
    return iVar4;
  }
  FUN_8055a730(uVar1);
  if (bVar13 == 1) {
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x500e);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x15,local_34 & 0x2e0f | 0x2e00);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1b,1);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1c,0x19);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1d,0x1005);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x17,uVar12 << 0xc | uVar11 << 8 | uVar10 << 4);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xf0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x16,0x7300);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar1 = 0x19;
    uVar2 = 0x110;
LAB_805a2d1c:
    iVar4 = FUN_8055f0b0(param_1,uVar6,uVar1,uVar2);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar1 = 0x11;
    uVar2 = 0xd00e;
LAB_805a34c8:
    iVar4 = FUN_8055f0b0(param_1,uVar6,uVar1,uVar2);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar1 = 0x1f;
    uVar3 = 0;
  }
  else {
    if (bVar13 == 2) {
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x500e);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1a,0x6c33);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1d,0x1028);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar1 = 0x17;
      uVar2 = uVar12 << 0xc | uVar11 << 8 | uVar10 << 4;
      goto LAB_805a2d1c;
    }
    if (bVar13 != 3) {
      if (bVar13 == 4) {
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x500e);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1c,0x19);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xf0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x19,0x910);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1b,8);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0xd00e);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x17,uVar12 << 0xc | uVar11 << 8 | uVar10 << 4);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x10,0x212f);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055de8c(param_1,param_2,s_phy_xaui_rx_lane_swap_808931b8,0);
        if (iVar4 == 0) goto LAB_805a34f4;
        uVar1 = 0x18;
        uVar3 = 0xa050;
        goto LAB_805a34e4;
      }
      if (bVar13 != 5) goto LAB_805a34f4;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000000) != 0) {
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x10);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f408(param_1,uVar6,0x1a,&local_40);
        if (iVar4 < 0) {
          return iVar4;
        }
        local_40 = local_40 | 0x400;
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1a);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x5006);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x15,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar4 = ((int)uVar2 >> 5) * 4;
      if ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1)
          == 0) {
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1e,0x200);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x17,0x5ff0);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_preemphasis_808931fc,10);
        uVar2 = FUN_8055bcec(uVar7);
        uVar12 = (uVar2 & 0xff) >> 4;
        uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_driver_current_80893210,0xf);
        uVar2 = FUN_8055bcec(uVar7);
        pcVar9 = s_xgxs_pre_driver_current_80893224;
        uVar1 = 0xf;
      }
      else {
        if (((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >> (param_2 & 0x1f) &
             1) == 0) && (iVar4 = FUN_8055f0b0(param_1,uVar6,0x10,0x292f), iVar4 < 0)) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1e,0);
        if (iVar4 < 0) {
          return iVar4;
        }
        uVar7 = FUN_8055de8c(param_1,param_2,s_xgxs_driver_current_808931d0,7);
        uVar2 = FUN_8055bcec(uVar7);
        pcVar9 = s_xgxs_pre_driver_current_808931e4;
        uVar1 = 9;
      }
      uVar7 = FUN_8055de8c(param_1,param_2,pcVar9,uVar1);
      uVar10 = FUN_8055bcec(uVar7);
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0xf01e);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_8055de8c(param_1,param_2,s_cx4_to_higig_8089323c,0);
      if (iVar4 != 0) {
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x100);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x80e4);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x1020);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = FUN_8055de8c(param_1,param_2,s_polarity_swap_8089324c,0);
      if (iVar4 != 0) {
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x1020);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
      if (iVar4 < 0) {
        return iVar4;
      }
      uVar1 = 0x17;
      uVar2 = uVar12 << 0xc | ((uVar2 & 0xff) >> 4) << 8 | uVar10 & 0xf0;
      goto LAB_805a34c8;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0x500e);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1c,0x19);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xf0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x16,0x7300);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x19,0x900);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x11,0xd00e);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0xa0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x17,uVar12 << 0xc | uVar11 << 8 | uVar10 << 4);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055f0b0(param_1,uVar6,0x10,0x212f);
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = FUN_8055de8c(param_1,param_2,s_phy_xaui_rx_lane_swap_808931a0,0);
    if (iVar4 == 0) goto LAB_805a34f4;
    uVar1 = 0x18;
    uVar3 = 0xa050;
  }
LAB_805a34e4:
  iVar4 = FUN_8055f0b0(param_1,uVar6,uVar1,uVar3);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_805a34f4:
  uVar2 = FUN_80559fb8();
  if ((uVar2 & 0x10000) == 0) {
    FUN_80560140(auStack_60,local_2c,0);
    iVar4 = 0;
    do {
      iVar5 = FUN_8056015c(auStack_60);
      if (iVar5 != 0) break;
      uVar1 = FUN_805a09a8(param_1,0x679,param_2,0);
      iVar4 = FUN_8059ee6c(param_1,0x679,uVar1,&local_68);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_805a0050(param_1,0x679,local_68,local_64,0x1453);
    } while (iVar4 == 0);
    if (iVar4 == 0) {
      iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0x50);
      if (((-1 < iVar4) && (iVar4 = FUN_8055f408(param_1,uVar6,0x10,local_3e), -1 < iVar4)) &&
         (iVar4 = FUN_8055f0b0(param_1,uVar6,0x1f,0), -1 < iVar4)) {
        FUN_8055d918(0x200000,s_unit__d_port__s__FusionCore_PLL_d_808932a0,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,local_3e[0]);
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0;
      if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
        uVar1 = FUN_8056024c(auStack_60);
        FUN_8055d8c4(s_unit__d_port__s__FusionCore_PLL_l_808932dc,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,uVar1);
        iVar4 = 0;
      }
    }
  }
  else {
    iVar4 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_SIMULATION__xmac__unit__d_port___8089325c,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0x805a36f4 */

undefined4 FUN_805a36f4(int param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_5 + 7U & 0xfffffff8;
  uVar1 = 0x40;
  if (0x3f < (int)uVar3) {
    uVar1 = uVar3;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar2 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) ==
      0) {
    if ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1)
        == 0) {
      return 0xfffffffc;
    }
    if (param_4 != 0) {
      if (param_3 != 10000) {
        return 0xfffffffc;
      }
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 7;
      }
      *param_6 = (int)uVar1 >> 3;
      return 0;
    }
  }
  else if (param_4 != 0) {
    if ((param_3 != 10000) && (param_3 != 12000)) {
      return 0xfffffffc;
    }
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 7;
    }
    *param_6 = ((int)uVar1 >> 3) + -4;
    return 0;
  }
  return 0xfffffffc;
}


/* 0x805a37f0 */

undefined4 FUN_805a37f0(int param_1,uint param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar2 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) ==
      0) {
    if ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1)
        == 0) {
      return 0xfffffffc;
    }
    if (param_4 != 0) {
      if (param_3 == 10000) {
        *param_6 = param_5 << 3;
        return 0;
      }
      return 0xfffffffc;
    }
  }
  else if (param_4 != 0) {
    if ((param_3 == 10000) || (param_3 == 12000)) {
      *param_6 = (param_5 + 4) * 8;
      return 0;
    }
    return 0xfffffffc;
  }
  return 0xfffffffc;
}


/* 0x805a38b4 */

int FUN_805a38b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18 [2];

  iVar3 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar1 = FUN_805a4678(param_1,param_2,&local_20);
  if ((-1 < iVar1) && (iVar1 = FUN_805a4064(param_1,param_2,&local_1c), -1 < iVar1)) {
    if (local_1c == 0) {
      iVar1 = -1;
    }
    else if ((local_20 == 10000) || (iVar1 = -1, local_20 == 12000)) {
      iVar1 = FUN_805a36f4(param_1,param_2,local_20,local_1c,
                           *(undefined4 *)(iVar3 + param_2 * 0x58 + 0x34),local_18);
      if (-1 < iVar1) {
        uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,0x66f,uVar2,&local_30);
        if (-1 < iVar1) {
          local_28 = local_30;
          local_24 = local_2c;
          FUN_805a06d8(param_1,0x66f,&local_28,0xbf,local_18[0] & 0x1f);
          if ((local_30 != local_28) || (iVar1 = 0, local_2c != local_24)) {
            uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
            iVar1 = FUN_8059f22c(param_1,0x66f,uVar2,local_28,local_24);
            if (-1 < iVar1) {
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x805a3a48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_805a3a48(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_init__unit__d_port__s_80893310,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  }
  uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
  uVar2 = FUN_8059ee6c(param_1,0x666,uVar1,&local_48);
  if (-1 < (int)uVar2) {
    uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
    uVar2 = FUN_8059ee6c(param_1,0x66f,uVar1,&local_40);
    if (-1 < (int)uVar2) {
      uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
      uVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_38);
      if (-1 < (int)uVar2) {
        FUN_805a06d8(param_1,0x663,&local_38,0x100f,0);
        FUN_805a06d8(param_1,0x663,&local_38,0x1448,0);
        FUN_805a06d8(param_1,0x66f,&local_40,0xc18,0);
        FUN_805a06d8(param_1,0x666,&local_48,0x1013,0);
        uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
        uVar2 = FUN_8059f22c(param_1,0x663,uVar1,local_38,local_34);
        if (-1 < (int)uVar2) {
          uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
          uVar2 = FUN_8059f22c(param_1,0x66f,uVar1,local_40,local_3c);
          if (-1 < (int)uVar2) {
            uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
            uVar2 = FUN_8059f22c(param_1,0x666,uVar1,local_48,local_44);
            if ((-1 < (int)uVar2) && (uVar2 = FUN_805a38b4(param_1,param_2), -1 < (int)uVar2)) {
              uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
              uVar2 = FUN_8059ee6c(param_1,0x66f,uVar1,&local_40);
              if (-1 < (int)uVar2) {
                local_30 = 0;
                local_2c = 0x3fe8;
                uVar1 = FUN_805a09a8(param_1,0x673,param_2,0);
                uVar2 = FUN_8059f22c(param_1,0x673,uVar1,local_30,local_2c);
                if (-1 < (int)uVar2) {
                  uVar1 = FUN_805a09a8(param_1,0x66c,param_2,0);
                  uVar2 = FUN_8059f22c(param_1,0x66c,uVar1,local_30,local_2c);
                  if (-1 < (int)uVar2) {
                    uVar2 = param_2;
                    if ((int)param_2 < 0) {
                      uVar2 = param_2 + 0x1f;
                    }
                    uVar1 = 0;
                    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                                  0x1a8) >> (param_2 & 0x1f) & 1) == 0) {
                      iVar3 = FUN_8055ddc8(param_1,s_bcm5632_mode_8089332c,0);
                      uVar1 = 1;
                      if (iVar3 != 0) {
                        uVar1 = 2;
                      }
                    }
                    FUN_805a06d8(param_1,0x66f,&local_40,0x71c,uVar1);
                    FUN_805a06d8(param_1,0x666,&local_48,0x71c,uVar1);
                    FUN_805a06d8(param_1,0x666,&local_48,0x12f7,0);
                    FUN_805a06d8(param_1,0x66f,&local_40,0x34b,2);
                    uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
                    uVar2 = FUN_8059f22c(param_1,0x66f,uVar1,local_40,local_3c);
                    if (-1 < (int)uVar2) {
                      uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
                      uVar2 = FUN_8059f22c(param_1,0x666,uVar1,local_48,local_44);
                      if (-1 < (int)uVar2) {
                        FUN_805a06d8(param_1,0x663,&local_38,0xfb9,0);
                        FUN_805a06d8(param_1,0x663,&local_38,0x974,0);
                        FUN_805a06d8(param_1,0x663,&local_38,0x100f,1);
                        FUN_805a06d8(param_1,0x663,&local_38,0x1448,1);
                        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x4000) !=
                            0) {
                          FUN_805a06d8(param_1,0x663,&local_38,0x9aa,1);
                        }
                        uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
                        uVar2 = FUN_8059f22c(param_1,0x663,uVar1,local_38,local_34);
                        uVar2 = (int)uVar2 >> 0x1f & uVar2;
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
  return uVar2;
}


/* 0x805a3f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a3f20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_805a0050(param_1,0x663,local_18,local_14,0x100f);
    *param_3 = iVar2;
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      uVar1 = 0x46;
      if (*param_3 != 0) {
        uVar1 = 0x54;
      }
      FUN_8055d8c4(s_xmac_enable_get_u__d_port__d_ena_8089333c,param_1,param_2,uVar1);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805a3fe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805a3fe8(int param_1,int param_2,int param_3)

{
  undefined *puVar1;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    puVar1 = &DAT_80893398;
    if (param_3 != 0) {
      puVar1 = &DAT_80893390;
    }
    FUN_8055d8c4(s_xmac_duplex_set__unit__d_port__s_80893364,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar1);
  }
  return 0;
}


/* 0x805a4064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805a4064(int param_1,int param_2,int *param_3)

{
  undefined *puVar1;

  *param_3 = 1;
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    puVar1 = &DAT_808933d4;
    if (*param_3 != 0) {
      puVar1 = &DAT_808933cc;
    }
    FUN_8055d8c4(s_xmac_duplex_get__unit__d_port__s_808933a0,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar1);
  }
  return 0;
}


/* 0x805a40e8 */

int FUN_805a40e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (-1 < param_3) {
    uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x66f,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x66f,&local_28,0xc18,param_3 != 0);
    if ((local_28 != local_20) || (local_24 != local_1c)) {
      uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x66f,uVar1,local_28,local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if (-1 < param_4) {
    uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x666,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x666,&local_28,0x1013,param_4 != 0);
    if ((local_28 == local_20) && (local_24 == local_1c)) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x666,uVar1,local_28,local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x805a4290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4290(int param_1,int param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x666,uVar1,&local_28);
  if (-1 < iVar2) {
    iVar2 = FUN_805a0050(param_1,0x666,local_28,local_24,0x1013);
    *param_4 = iVar2;
    uVar1 = FUN_805a09a8(param_1,0x66f,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x66f,uVar1,&local_20);
    if (-1 < iVar2) {
      iVar2 = FUN_805a0050(param_1,0x66f,local_20,local_1c,0xc18);
      *param_3 = iVar2;
      iVar2 = 0;
      if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
        puVar3 = (undefined *)0x80893410;
        if (*param_4 != 0) {
          puVar3 = &DAT_8089340c;
        }
        if (*param_3 == 0) {
          puVar4 = &DAT_80893418;
        }
        else {
          puVar4 = &DAT_80893414;
        }
        FUN_8055d8c4(s_xmac_pause_get__unit__d_port__s_R_808933dc,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,puVar3,puVar4);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x805a43fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a43fc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
        (param_2 & 0x1f) & 1) != 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0)) {
    iVar1 = FUN_805a4678(param_1,param_2,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_3 != local_28) {
      if (param_3 != 10000) {
        if (param_3 < 0x2711) {
          if (param_3 != 0) {
            return -4;
          }
          goto LAB_805a4600;
        }
        if (param_3 != 12000) {
          return -4;
        }
      }
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar5 = *(undefined4 *)(*piVar2 + 0x112f8);
      uVar4 = *(undefined4 *)(*piVar2 + 0x112e4);
      FUN_805e4eb0(&local_30,*piVar2 + 0x112f0,8);
      iVar1 = FUN_805a3f20(param_1,param_2,&local_24);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a4f70(param_1,param_2,&local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a4988(param_1,param_2,&local_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8056abdc(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a2228(param_1,param_2,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a2398(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a3a48(param_1,param_2);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a4e78(param_1,param_2,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a4840(param_1,param_2,local_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805a2228(param_1,param_2,local_24);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8056a5bc(param_1,uVar5,uVar4,local_30,local_2c);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
LAB_805a4600:
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_speed_set__unit__d_port__s_s_8089341c,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,param_3);
  }
  return 0;
}


/* 0x805a4678 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4678(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  *param_3 = 10000;
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
        (param_2 & 0x1f) & 1) != 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0)) {
    uVar1 = FUN_805a09a8(param_1,0x678,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x678,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805a0050(param_1,0x678,local_28,local_24,0x976);
    if (iVar2 == 1) {
      uVar3 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
      local_20 = *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
      uVar1 = FUN_805a2100(param_1,param_2);
      iVar2 = FUN_8059fcc4(param_1,0x1aa,local_20,uVar1);
      if (iVar2 == 1) {
        *param_3 = 12000;
      }
    }
  }
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_speed_get__unit__d_port__s_s_80893448,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,*param_3);
  }
  return 0;
}


/* 0x805a4840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4840(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    pcVar3 = &DAT_808934ac;
    if (param_3 != 0) {
      pcVar3 = s_local_808934a4;
    }
    FUN_8055d8c4(s_xmac_loopback_set__unit__d_port___80893474,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar3);
  }
  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_20);
  if (-1 < iVar2) {
    local_18 = local_20;
    local_14 = local_1c;
    FUN_805a06d8(param_1,0x663,&local_20,0x974,param_3 != 0);
    if ((local_20 != local_18) || (iVar2 = 0, local_1c != local_14)) {
      uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x663,uVar1,local_20,local_1c);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x805a4988 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4988(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 local_20;
  undefined4 local_1c;

  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_20);
  if (-1 < iVar2) {
    uVar3 = FUN_805a0050(param_1,0x663,local_20,local_1c,0xfb9);
    uVar4 = FUN_805a0050(param_1,0x663,local_20,local_1c,0x974);
    *param_3 = uVar4 | uVar3;
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      if (*param_3 == 0) {
        pcVar5 = &DAT_808934f0;
      }
      else {
        pcVar5 = s_local_808934e8;
        if (uVar3 != 0) {
          pcVar5 = s_remote_808934e0;
        }
      }
      FUN_8055d8c4(s_xmac_loopback_get__unit__d_port___808934b0,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar5);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805a4ab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4ab8(int param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  uint local_20;
  uint local_1c;

  local_1c = 0;
  local_20 = 0;
  pbVar3 = param_3;
  do {
    local_20 = local_20 << 8 | local_1c >> 0x18;
    local_1c = local_1c << 8 | (uint)*pbVar3;
    pbVar3 = pbVar3 + 1;
  } while ((int)pbVar3 < (int)(param_3 + 6));
  uVar1 = FUN_805a09a8(param_1,0x672,param_2,0);
  iVar2 = FUN_8059f22c(param_1,0x672,uVar1,local_20,local_1c);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x66b,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x66b,uVar1,local_20,local_1c);
    if ((-1 < iVar2) && (iVar2 = 0, (_DAT_8091dbe0 & 0x80008) == 0x80008)) {
      FUN_8055d8c4(s_xmac_pause_addr_set__unit__d_por_808934f4,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,*param_3,param_3[1],
                   param_3[2],param_3[3],param_3[4],param_3[5]);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805a4c44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a4c44(int param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_20;
  undefined1 auStack_1f [15];

  uVar1 = FUN_805a09a8(param_1,0x66b,param_2,0);
  auStack_1f._1_2_ = auStack_1f._0_2_;
  iVar2 = FUN_8059ee6c(param_1,0x66b,uVar1,&local_20);
  if (-1 < iVar2) {
    *param_3 = auStack_1f[1];
    param_3[1] = auStack_1f[2];
    param_3[2] = auStack_1f[3];
    param_3[3] = auStack_1f[4];
    param_3[4] = auStack_1f[5];
    param_3[5] = auStack_1f[6];
    iVar2 = 0;
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_xmac_pause_addr_get__unit__d_por_80893540,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,*param_3,param_3[1],
                   param_3[2],param_3[3],param_3[4],param_3[5]);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805a4d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805a4d60(int param_1,int param_2,int param_3)

{
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_interface_set__unit__d_port_8089358c,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                 (&PTR_DAT_80893080)[param_3]);
  }
  return 0;
}


/* 0x805a4ddc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805a4ddc(int param_1,int param_2,int *param_3)

{
  *param_3 = 2;
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_interface_get__unit__d_port_808935c0,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                 (&PTR_DAT_80893080)[*param_3]);
  }
  return 0;
}


/* 0x805a4e78 */

void FUN_805a4e78(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
       (param_2 & 0x1f) & 1) != 0) {
    param_3 = param_3 + 4;
  }
  uVar1 = FUN_805a09a8(param_1,0x66c,param_2,0);
  iVar2 = FUN_8059f22c(param_1,0x66c,uVar1,0,param_3);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x673,param_2,0);
    FUN_8059f22c(param_1,0x673,uVar1,0,param_3);
  }
  return;
}


/* 0x805a4f70 */

int FUN_805a4f70(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_18 [4];
  int local_14;

  uVar1 = FUN_805a09a8(param_1,0x66c,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x66c,uVar1,auStack_18);
  if (iVar2 == 0) {
    *param_3 = local_14;
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
         (param_2 & 0x1f) & 1) != 0) {
      *param_3 = *param_3 + -4;
    }
  }
  return iVar2;
}


/* 0x805a503c */

int FUN_805a503c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  iVar2 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar1 = FUN_805a36f4(param_1);
  if (-1 < iVar1) {
    iVar1 = FUN_805a37f0(param_1,param_2,param_3,param_4,local_28,&local_24);
    if (-1 < iVar1) {
      if (param_4 == 0) {
        iVar1 = -4;
      }
      else if ((param_3 == 10000) || (iVar1 = -4, param_3 == 12000)) {
        *(undefined4 *)(iVar2 + param_2 * 0x58 + 0x34) = local_24;
        iVar1 = FUN_805a4064(param_1,param_2,&local_20);
        if ((-1 < iVar1) &&
           (((iVar1 = FUN_805a4678(param_1,param_2,&local_1c), -1 < iVar1 &&
             (iVar1 = 0, local_1c == param_3)) && (iVar1 = 0, local_20 == param_4)))) {
          iVar1 = FUN_805a38b4(param_1,param_2);
        }
      }
    }
  }
  return iVar1;
}


/* 0x805a51ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a51ec(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    pcVar3 = &DAT_80893634;
    if (param_3 != 0) {
      pcVar3 = s_remote_8089362c;
    }
    FUN_8055d8c4(s_xmac_loopback_remote_set__unit___808935f4,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,pcVar3);
  }
  uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x663,uVar1,&local_20);
  if (-1 < iVar2) {
    local_18 = local_20;
    local_14 = local_1c;
    FUN_805a06d8(param_1,0x663,&local_20,0xfb9,param_3 != 0);
    if ((local_20 != local_18) || (iVar2 = 0, local_1c != local_14)) {
      uVar1 = FUN_805a09a8(param_1,0x663,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x663,uVar1,local_20,local_1c);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x805a5334 */

int FUN_805a5334(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint local_28 [4];

  FUN_8055ea8c();
  uVar4 = 10000;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0),0xffffffff);
  FUN_8056cfa4(param_1,param_2,param_3);
  if (((param_3 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0))
     && (iVar1 = FUN_8055de8c(param_1,param_2,s_xgxs_lcpll_12gbps_80893638,0), iVar1 != 0)) {
    uVar4 = 12000;
  }
  iVar1 = FUN_805a2398(param_1,param_2,uVar4);
  if (((-1 < iVar1) && (iVar1 = FUN_805a3a48(param_1,param_2), -1 < iVar1)) &&
     (iVar1 = FUN_805a2228(param_1,param_2,0), -1 < iVar1)) {
    local_28[1] = 0;
    local_28[0] = 0;
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
    iVar1 = FUN_805674a8(param_1,local_28[0],local_28[1],0,0);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0));
  FUN_8055eb64(param_1);
  uVar4 = FUN_805a09a8(param_1,0x9bb,param_2,0);
  iVar2 = FUN_8059ef3c(param_1,uVar4,local_28 + 2);
  if (-1 < iVar2) {
    FUN_805a0204(param_1,0x9bb,local_28 + 2,0x74b,param_3 != 0);
    uVar4 = FUN_805a09a8(param_1,0x9bb,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar4,local_28[2]);
    if (-1 < iVar2) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


/* 0x805a5560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a5560(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];

  iVar4 = 0;
  if (2 < param_3) {
    return -4;
  }
  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_encap_set__unit__d_port__s___8089364c,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                 (&PTR_DAT_80893050)[param_3]);
  }
  iVar1 = FUN_805a3f20(param_1,param_2,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_20[0] != 0) && (iVar1 = FUN_805a2228(param_1,param_2,0), iVar1 < 0)) {
    return iVar1;
  }
  if (param_3 == 1) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_805a56ac;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x40) == 0) {
LAB_805a5738:
      iVar4 = -4;
      goto LAB_805a5890;
    }
    uVar3 = 1;
LAB_805a5720:
    iVar1 = FUN_805a5334(param_1,param_2,uVar3);
  }
  else {
LAB_805a56ac:
    if (param_3 == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
           (param_2 & 0x1f) & 1) != 0) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x40) == 0)
        goto LAB_805a5738;
        uVar3 = 0;
        goto LAB_805a5720;
      }
    }
    uVar3 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x666,uVar3,&local_40);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = FUN_805a09a8(param_1,0x66f,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x66f,uVar3,&local_38);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_30 = local_40;
    local_2c = local_3c;
    local_28 = local_38;
    local_24 = local_34;
    FUN_805a06d8(param_1,0x66f,&local_38,0x71c,param_3);
    FUN_805a06d8(param_1,0x666,&local_40,0x71c,param_3);
    if ((local_38 != local_28) || (local_34 != local_24)) {
      uVar3 = FUN_805a09a8(param_1,0x66f,param_2,0);
      iVar1 = FUN_8059f22c(param_1,0x66f,uVar3,local_38,local_34);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    if ((local_40 == local_30) && (local_3c == local_2c)) goto LAB_805a5890;
    uVar3 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x666,uVar3,local_40,local_3c);
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_805a5890:
  if ((local_20[0] == 0) || (iVar1 = FUN_805a2228(param_1,param_2,1), -1 < iVar1)) {
    iVar1 = iVar4;
  }
  return iVar1;
}


/* 0x805a58d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a58d8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  if (param_3 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x666,uVar2,&local_18);
    if (-1 < iVar1) {
      iVar1 = FUN_805a0050(param_1,0x666,local_18,local_14,0x71c);
      *param_3 = iVar1;
      iVar1 = 0;
      if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
        FUN_8055d8c4(s_xmac_encap_get__unit__d_port__s___80893680,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                     (&PTR_DAT_80893050)[*param_3]);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805a59d4 */

undefined4 FUN_805a59d4(void)

{
  return 0xfffffff0;
}


/* 0x805a59dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805a59dc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
    FUN_8055d8c4(s_xmac_control_set__unit__d_port___808936b4,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,param_3,param_4);
  }
  uVar1 = 0xfffffffc;
  if (param_3 == 0) {
    uVar1 = FUN_805a59d4(param_1,param_2,param_4);
  }
  return uVar1;
}


/* 0x805a5a8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805a5a8c(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;

  if ((param_4 == (undefined4 *)0x0) || (param_3 != 0)) {
    iVar1 = -4;
  }
  else {
    iVar1 = -0x10;
    if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18) + 0x19bc
                ) != 0) {
      uVar2 = FUN_805a09a8(param_1,0x66f,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x66f,uVar2,&local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = 0;
      uVar2 = FUN_805a0050(param_1,0x66f,local_20,local_1c,0x1376);
      *param_4 = uVar2;
    }
    if ((_DAT_8091dbe0 & 0x80008) == 0x80008) {
      FUN_8055d8c4(s_xmac_control_get__unit__d_port___808936e0,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,0,*param_4,iVar1);
    }
  }
  return iVar1;
}


/* 0x805a5bd0 */

void FUN_805a5bd0(undefined4 param_1,undefined4 param_2)

{
  FUN_8055d918(0x200000,s_ERROR__dcb_d__s_called_80893790,param_1,param_2);
  return;
}


/* 0x805a5c00 */

void FUN_805a5c00(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    *param_2 = 0;
  }
  else {
    uVar1 = FUN_8055d7d0();
    *param_2 = uVar1;
  }
  return;
}


/* 0x805a5c44 */

undefined4 FUN_805a5c44(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_2 != 0) {
    uVar1 = FUN_8055d824(param_1,*param_2);
  }
  return uVar1;
}


/* 0x805a5c80 */

void FUN_805a5c80(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;

  uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11184))(param_2);
  if (uVar1 != 0) {
    ppuVar2 = &PTR_s_CPU_learn_or_unknown_VLAN_8089399c;
    iVar4 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      ppuVar2 = (undefined **)0x80893b4c;
    }
    uVar5 = 1;
    do {
      if ((uVar1 & uVar5) != 0) {
        pcVar3 = *ppuVar2;
        if (pcVar3 == (char *)0x0) {
          pcVar3 = s_invalid_80893df0;
        }
        FUN_8055d8c4(s__s_reason_bit__d___s_80893df8,param_3,iVar4,pcVar3);
      }
      ppuVar2 = ppuVar2 + 1;
      iVar4 = iVar4 + 1;
      uVar5 = uVar5 << 1;
    } while (iVar4 < 0x20);
  }
  return;
}


/* 0x805a5dcc */

int FUN_805a5dcc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint in_stack_00000024;
  int *in_stack_00000028;

  piVar2 = (int *)(*(int *)(param_1 + 0x1874) +
                  *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x110d8) *
                  *(int *)(param_1 + 0x1c));
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_8055d7d0(*(undefined4 *)(param_1 + 8));
  }
  if ((((*(int *)(param_1 + 0x1c) < 1) || ((*(uint *)(param_1 + 0x14) & 4) == 0)) ||
      ((piVar2[-10] & 0x20000U) == 0)) ||
     (((uint)*(ushort *)((int)piVar2 + -0x26) + piVar2[-0xb] != iVar1 ||
      (0x7fff < (uint)*(ushort *)((int)piVar2 + -0x26) + param_3)))) {
    if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x1c)) {
      return -6;
    }
    if (0 < *(int *)(param_1 + 0x1c)) {
      *(byte *)((int)piVar2 + -0x27) = *(byte *)((int)piVar2 + -0x27) | 1;
    }
    piVar2[4] = 0;
    piVar2[3] = piVar2[4];
    piVar2[2] = piVar2[3];
    piVar2[1] = piVar2[2];
    *piVar2 = piVar2[1];
    piVar2[10] = 0;
    piVar2[9] = piVar2[10];
    piVar2[8] = piVar2[9];
    piVar2[7] = piVar2[8];
    piVar2[6] = piVar2[7];
    piVar2[5] = piVar2[6];
    *piVar2 = iVar1;
    *(short *)((int)piVar2 + 6) = (short)param_3;
    *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) | 2;
    *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) | 0x10;
    *(byte *)((int)piVar2 + 5) =
         *(byte *)((int)piVar2 + 5) & 0xbf | (byte)(in_stack_00000024 >> 0x10) & 0x40;
    if ((in_stack_00000024 >> 0x14 & 1) != 0) {
      if (*(char *)in_stack_00000028 == -4) {
        piVar2[5] = in_stack_00000028[3];
      }
      *(byte *)((int)piVar2 + 5) = *(byte *)((int)piVar2 + 5) | 8;
      piVar2[2] = *in_stack_00000028;
      piVar2[3] = in_stack_00000028[1];
      piVar2[4] = in_stack_00000028[2];
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  else {
    *(short *)((int)piVar2 + -0x26) = *(short *)((int)piVar2 + -0x26) + (short)param_3;
  }
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c);
}


/* 0x805a6004 */

int FUN_805a6004(int param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)
           (*(int *)(param_1 + 0x1874) +
           *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x110d8) *
           *(int *)(param_1 + 0x1c));
  if (0 < *(int *)(param_1 + 0x1c)) {
    *(byte *)((int)puVar2 + -0x27) = *(byte *)((int)puVar2 + -0x27) | 1;
  }
  puVar2[4] = 0;
  puVar2[3] = puVar2[4];
  puVar2[2] = puVar2[3];
  puVar2[1] = puVar2[2];
  *puVar2 = puVar2[1];
  puVar2[10] = 0;
  puVar2[9] = puVar2[10];
  puVar2[8] = puVar2[9];
  puVar2[7] = puVar2[8];
  puVar2[6] = puVar2[7];
  puVar2[5] = puVar2[6];
  if (param_2 != 0) {
    uVar1 = FUN_8055d7d0(*(undefined4 *)(param_1 + 8));
    *puVar2 = uVar1;
  }
  *(undefined2 *)((int)puVar2 + 6) = param_3;
  *(byte *)((int)puVar2 + 5) = *(byte *)((int)puVar2 + 5) | 2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c);
}


/* 0x805a6258 */

void FUN_805a6258(void)

{
  FUN_805a5bd0(9,s_tx_l2pbm_set_80893e10);
  return;
}


/* 0x805a6288 */

void FUN_805a6288(void)

{
  FUN_805a5bd0(9,s_tx_utpbm_set_80893e20);
  return;
}


/* 0x805a62b8 */

void FUN_805a62b8(void)

{
  FUN_805a5bd0(9,s_tx_l3pbm_set_80893e30);
  return;
}


/* 0x805a62e8 */

void FUN_805a62e8(void)

{
  FUN_805a5bd0(9,s_tx_crc_set_80893e40);
  return;
}


/* 0x805a6310 */

void FUN_805a6310(void)

{
  FUN_805a5bd0(9,s_tx_cos_set_80893e4c);
  return;
}


/* 0x805a6338 */

void FUN_805a6338(void)

{
  FUN_805a5bd0(9,s_tx_destmod_set_80893e58);
  return;
}


/* 0x805a6360 */

void FUN_805a6360(void)

{
  FUN_805a5bd0(9,s_tx_destport_set_80893e68);
  return;
}


/* 0x805a6388 */

void FUN_805a6388(void)

{
  FUN_805a5bd0(9,s_tx_opcode_set_80893e78);
  return;
}


/* 0x805a63b0 */

void FUN_805a63b0(void)

{
  FUN_805a5bd0(9,s_tx_srcmod_set_80893e88);
  return;
}


/* 0x805a63d8 */

void FUN_805a63d8(void)

{
  FUN_805a5bd0(9,s_tx_srcport_set_80893e98);
  return;
}


/* 0x805a6400 */

void FUN_805a6400(void)

{
  FUN_805a5bd0(9,s_tx_prio_set_80893ea8);
  return;
}


/* 0x805a6428 */

void FUN_805a6428(void)

{
  FUN_805a5bd0(9,s_tx_pfm_set_80893eb4);
  return;
}


/* 0x805a6548 */

undefined4 FUN_805a6548(void)

{
  FUN_805a5bd0(9,s_rx_vclabel_get_80893ec0);
  return 0;
}


/* 0x805a6724 */

void FUN_805a6724(void)

{
  FUN_805a5bd0(0xb,s_stat_set_80893ed0);
  return;
}


/* 0x805a676c */

void FUN_805a676c(void)

{
  FUN_805a5bd0(0xb,s_purge_set_80893edc);
  return;
}


/* 0x805a67b4 */

undefined4 FUN_805a67b4(void)

{
  FUN_805a5bd0(9,s_tx_l2pbm_get_80893ee8);
  return 0;
}


/* 0x805a67dc */

undefined4 FUN_805a67dc(void)

{
  FUN_805a5bd0(9,s_tx_utpbm_get_80893ef8);
  return 0;
}


/* 0x805a6804 */

undefined4 FUN_805a6804(void)

{
  FUN_805a5bd0(9,s_tx_l3pbm_get_80893f08);
  return 0;
}


/* 0x805a682c */

undefined4 FUN_805a682c(void)

{
  FUN_805a5bd0(9,s_tx_crc_get_80893f18);
  return 0;
}


/* 0x805a6854 */

undefined4 FUN_805a6854(void)

{
  FUN_805a5bd0(9,s_tx_cos_get_80893f24);
  return 0;
}


/* 0x805a687c */

undefined4 FUN_805a687c(void)

{
  FUN_805a5bd0(9,s_tx_destmod_get_80893f30);
  return 0;
}


/* 0x805a68a4 */

undefined4 FUN_805a68a4(void)

{
  FUN_805a5bd0(9,s_tx_destport_get_80893f40);
  return 0;
}


/* 0x805a68cc */

undefined4 FUN_805a68cc(void)

{
  FUN_805a5bd0(9,s_tx_opcode_get_80893f50);
  return 0;
}


/* 0x805a68f4 */

undefined4 FUN_805a68f4(void)

{
  FUN_805a5bd0(9,s_tx_srcmod_get_80893f60);
  return 0;
}


/* 0x805a691c */

undefined4 FUN_805a691c(void)

{
  FUN_805a5bd0(9,s_tx_srcport_get_80893f70);
  return 0;
}


/* 0x805a6944 */

undefined4 FUN_805a6944(void)

{
  FUN_805a5bd0(9,s_tx_prio_get_80893f80);
  return 0;
}


/* 0x805a696c */

undefined4 FUN_805a696c(void)

{
  FUN_805a5bd0(9,s_tx_pfm_get_80893f8c);
  return 0;
}


/* 0x805a69d4 */

void FUN_805a69d4(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  uint uVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined1 auStack_c8 [140];
  int local_3c;
  undefined *local_34;

  iVar5 = 0;
  uVar11 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8) >> 2;
  local_3c = param_4;
  if (uVar11 != 0) {
    puVar7 = auStack_c8;
    puVar9 = param_2;
    while( true ) {
      uVar3 = *puVar9;
      puVar9 = puVar9 + 1;
      iVar5 = iVar5 + 1;
      FUN_80559aac(puVar7,s__08x_80893f98,uVar3);
      if ((int)uVar11 <= iVar5) break;
      puVar7 = puVar7 + 9;
    }
  }
  FUN_8055d8c4(s__s__s_80893fa0,param_3,auStack_c8);
  iVar5 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x111a4))(param_2);
  if ((iVar5 != 0) ||
     (iVar5 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11174))(param_2), iVar5 != 0))
  {
    FUN_805a81e0(param_1,param_3,param_2 + 2,0,0,0);
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_34 = &DAT_80893fac;
  iVar5 = (**(code **)(*piVar6 + 0x11110))(param_2);
  if (iVar5 != 0) {
    local_34 = &DAT_80893fa8;
  }
  puVar13 = (undefined *)0x80893fb4;
  iVar5 = (**(code **)(*piVar6 + 0x11118))(param_2);
  if (iVar5 != 0) {
    puVar13 = &DAT_80893fb0;
  }
  puVar12 = (undefined *)0x80893fbc;
  iVar5 = (**(code **)(*piVar6 + 0x11120))(param_2);
  if (iVar5 != 0) {
    puVar12 = &DAT_80893fb8;
  }
  puVar10 = (undefined *)0x80893fc4;
  iVar5 = (**(code **)(*piVar6 + 0x111a4))(param_2);
  if (iVar5 != 0) {
    puVar10 = &DAT_80893fc0;
  }
  puVar8 = (undefined *)0x80893fcc;
  iVar5 = (**(code **)(*piVar6 + 0x111ac))(param_2);
  if (iVar5 != 0) {
    puVar8 = &DAT_80893fc8;
  }
  iVar5 = (**(code **)(*piVar6 + 0x111b4))(param_2);
  puVar4 = (undefined *)0x80893fd4;
  if (iVar5 != 0) {
    puVar4 = &DAT_80893fd0;
  }
  if ((param_2[1] & 0x200000) == 0) {
    puVar14 = &DAT_8089401c;
  }
  else {
    puVar14 = &DAT_80894018;
  }
  FUN_8055d8c4(s__s_type__d__ssg__schain__sreload_80893fd8,param_3,
               *(undefined4 *)(*piVar6 + 0x110d4),local_34,puVar13,puVar12,puVar10,puVar8,puVar14,
               puVar4);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = (**(code **)(*piVar6 + 0x110fc))(param_1,param_2);
  uVar1 = (**(code **)(*piVar6 + 0x110f0))(param_2);
  uVar2 = (**(code **)(*piVar6 + 0x110f4))(param_2);
  FUN_8055d8c4(s__s_addr__p_reqcount__d_xfercount_80894020,param_3,uVar3,uVar1,uVar2);
  if (local_3c == 0) {
    puVar13 = (undefined *)0x8089404c;
    iVar5 = (**(code **)(*piVar6 + 0x11108))(param_2);
    if (iVar5 != 0) {
      puVar13 = &DAT_80894048;
    }
    puVar12 = (undefined *)0x80894054;
    iVar5 = (**(code **)(*piVar6 + 0x11174))(param_2);
    if (iVar5 != 0) {
      puVar12 = &DAT_80894050;
    }
    puVar10 = (undefined *)0x8089405c;
    iVar5 = (**(code **)(*piVar6 + 0x11178))(param_2);
    if (iVar5 != 0) {
      puVar10 = &DAT_80894058;
    }
    iVar5 = (**(code **)(*piVar6 + 0x1117c))(param_2);
    puVar8 = &DAT_80894064;
    if (iVar5 != 0) {
      puVar8 = &DAT_80894060;
    }
    FUN_8055d8c4(s__s__sdone__sstart__send__serror_80894068,param_3,puVar13,puVar12,puVar10,puVar8);
    iVar5 = (**(code **)(*piVar6 + 0x11174))(param_2);
    if ((iVar5 != 0) && (*(int *)(*piVar6 + 0x110d4) == 9)) {
      FUN_805a5c80(param_1,param_2,param_3);
      puVar13 = (undefined *)0x808940d4;
      if ((int)param_2[5] < 0) {
        puVar13 = &DAT_808940d0;
      }
      puVar12 = (undefined *)0x808940dc;
      if ((param_2[5] & 0x40000000) != 0) {
        puVar12 = &DAT_808940d8;
      }
      if ((param_2[5] & 0x20000000) == 0) {
        puVar10 = &DAT_808940e4;
      }
      else {
        puVar10 = &DAT_808940e0;
      }
      if ((param_2[5] & 0x10000000) == 0) {
        puVar8 = &DAT_808940ec;
      }
      else {
        puVar8 = &DAT_808940e8;
      }
      if ((param_2[5] & 0x200000) == 0) {
        puVar4 = &DAT_808940f4;
      }
      else {
        puVar4 = &DAT_808940f0;
      }
      if ((param_2[5] & 0x100000) == 0) {
        puVar14 = &DAT_808940fc;
      }
      else {
        puVar14 = &DAT_808940f8;
      }
      FUN_8055d8c4(s__s__sadd_vid__sbpdu__scell_error_8089408c,param_3,puVar13,puVar12,puVar10,
                   puVar8,puVar4,puVar14);
      puVar13 = (undefined *)0x80894144;
      if ((param_2[5] & 0x80) != 0) {
        puVar13 = &DAT_80894140;
      }
      puVar12 = (undefined *)0x8089414c;
      if ((param_2[5] & 0x40) != 0) {
        puVar12 = &DAT_80894148;
      }
      if ((param_2[5] & 0x20) == 0) {
        puVar10 = &DAT_80894154;
      }
      else {
        puVar10 = &DAT_80894150;
      }
      if ((param_2[6] & 0x20000000) == 0) {
        puVar8 = &DAT_8089415c;
      }
      else {
        puVar8 = &DAT_80894158;
      }
      if ((param_2[6] & 0x10000000) == 0) {
        puVar4 = &DAT_80894164;
      }
      else {
        puVar4 = &DAT_80894160;
      }
      if ((param_2[6] & 0x8000000) == 0) {
        puVar14 = &DAT_8089416c;
      }
      else {
        puVar14 = &DAT_80894168;
      }
      FUN_8055d8c4(s__s__sl3ipmc__sl3only__sl3uc__spk_80894100,param_3,puVar13,puVar12,puVar10,
                   puVar8,puVar4,puVar14);
      puVar13 = (undefined *)0x808941b4;
      if ((param_2[6] & 0x4000000) != 0) {
        puVar13 = &DAT_808941b0;
      }
      puVar12 = (undefined *)0x808941bc;
      if ((param_2[6] & 0x2000000) != 0) {
        puVar12 = &DAT_808941b8;
      }
      if ((int)param_2[7] < 0) {
        puVar10 = &DAT_808941c0;
      }
      else {
        puVar10 = &DAT_808941c4;
      }
      if ((param_2[8] & 0x800) == 0) {
        puVar8 = &DAT_808941cc;
      }
      else {
        puVar8 = &DAT_808941c8;
      }
      FUN_8055d8c4(s__s__sswitch_pkt__sregen_crc__sde_80894170,param_3,puVar13,puVar12,puVar10,
                   puVar8,puVar4,puVar14);
      FUN_8055d8c4(s__s_cpu_cos__d_cos__d_l3_intf__d_m_808941d0,param_3,
                   *(byte *)(param_2 + 5) >> 1 & 7,*(ushort *)(param_2 + 5) >> 6 & 7,
                   (uint)param_2[5] >> 8 & 0xfff,
                   (*(byte *)((int)param_2 + 0x17) & 0x1f) << 2 | *(byte *)(param_2 + 6) >> 6,
                   param_2[6] & 0x1ffffff);
      FUN_8055d8c4(s__s_match_rule__d_nh_index__d_8089420c,param_3,
                   *(ushort *)(param_2 + 7) >> 4 & 0x7ff,(uint)param_2[7] >> 7 & 0x1fff);
      FUN_8055d8c4(s__s_srcport__d_dscp__d_outer_pri__8089422c,param_3,
                   *(byte *)((int)param_2 + 0x1f) >> 2 & 0x1f,
                   (*(byte *)((int)param_2 + 0x1f) & 3) << 4 | *(byte *)(param_2 + 8) >> 4,
                   *(byte *)(param_2 + 8) >> 1 & 7,*(byte *)(param_2 + 8) & 1,
                   (uint)param_2[8] >> 0xc & 0xfff);
    }
    if (local_3c == 0) {
      iVar5 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11174))(param_2);
      if ((iVar5 != 0) && (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4) == 0xb)) {
        FUN_805a5c80(param_1,param_2,param_3);
        puVar13 = (undefined *)0x808942b4;
        if ((param_2[6] & 0x4000000) != 0) {
          puVar13 = &DAT_808942b0;
        }
        puVar12 = (undefined *)0x808942bc;
        if ((param_2[6] & 0x2000000) != 0) {
          puVar12 = &DAT_808942b8;
        }
        if ((param_2[6] & 0x1000000) == 0) {
          puVar10 = &DAT_808942c4;
        }
        else {
          puVar10 = &DAT_808942c0;
        }
        if ((param_2[6] & 0x800000) == 0) {
          puVar8 = &DAT_808942cc;
        }
        else {
          puVar8 = &DAT_808942c8;
        }
        if ((param_2[6] & 0x400000) == 0) {
          puVar4 = &DAT_808942d4;
        }
        else {
          puVar4 = &DAT_808942d0;
        }
        if ((param_2[6] & 0x200000) == 0) {
          puVar14 = &DAT_808942dc;
        }
        else {
          puVar14 = &DAT_808942d8;
        }
        FUN_8055d8c4(s__s__sadd_vid__sbpdu__scell_error_8089426c,param_3,puVar13,puVar12,puVar10,
                     puVar8,puVar4,puVar14);
        puVar13 = (undefined *)0x80894324;
        if ((param_2[6] & 0x100000) != 0) {
          puVar13 = &DAT_80894320;
        }
        puVar12 = (undefined *)0x8089432c;
        if ((param_2[9] & 0x100000) != 0) {
          puVar12 = &DAT_80894328;
        }
        if ((param_2[9] & 0x80000) == 0) {
          puVar10 = &DAT_80894334;
        }
        else {
          puVar10 = &DAT_80894330;
        }
        if ((param_2[9] & 0x40000) == 0) {
          puVar8 = &DAT_8089433c;
        }
        else {
          puVar8 = &DAT_80894338;
        }
        if ((param_2[9] & 0x20000) == 0) {
          puVar4 = &DAT_80894344;
        }
        else {
          puVar4 = &DAT_80894340;
        }
        if ((param_2[9] & 0x10000) == 0) {
          puVar14 = &DAT_8089434c;
        }
        else {
          puVar14 = &DAT_80894348;
        }
        FUN_8055d8c4(s__s__sl3ipmc__sl3only__sl3uc__spk_808942e0,param_3,puVar13,puVar12,puVar10,
                     puVar8,puVar4,puVar14);
        puVar13 = (undefined *)0x80894394;
        if ((param_2[9] & 0x8000) != 0) {
          puVar13 = &DAT_80894390;
        }
        puVar12 = (undefined *)0x8089439c;
        if ((param_2[9] & 0x4000) != 0) {
          puVar12 = &DAT_80894398;
        }
        if ((param_2[8] & 0x1000000) == 0) {
          puVar10 = &DAT_808943a4;
        }
        else {
          puVar10 = &DAT_808943a0;
        }
        if ((param_2[9] & 0x2000) == 0) {
          puVar8 = &DAT_808943ac;
        }
        else {
          puVar8 = &DAT_808943a8;
        }
        FUN_8055d8c4(s__s__sswitch_pkt__sregen_crc__sde_80894350,param_3,puVar13,puVar12,puVar10,
                     puVar8,puVar4,puVar14);
        FUN_8055d8c4(s__s_cpu_cos__d_cos__d_l3_intf__d_m_808943b0,param_3,
                     *(byte *)((int)param_2 + 0x1b) >> 4,*(byte *)((int)param_2 + 0x1b) & 0xf,
                     (uint)param_2[6] >> 8 & 0xfff,*(byte *)(param_2 + 7) >> 1,
                     param_2[7] & 0x1ffffff);
        FUN_8055d8c4(s__s_match_rule__d_nh_index__d_hg__808943ec,param_3,
                     *(ushort *)(param_2 + 9) >> 5,*(ushort *)((int)param_2 + 0x26) & 0x1fff,
                     *(byte *)(param_2 + 6) >> 7);
        FUN_8055d8c4(s__s_srcport__d_dscp__d_outer_pri__80894418,param_3,
                     *(byte *)(param_2 + 8) >> 1 & 0x1f,*(undefined1 *)((int)param_2 + 0x21),
                     *(byte *)((int)param_2 + 0x22) >> 5,*(byte *)((int)param_2 + 0x22) >> 4 & 1,
                     *(ushort *)((int)param_2 + 0x22) & 0xfff);
      }
    }
  }
  return;
}


/* 0x805a7634 */

void FUN_805a7634(int param_1)

{
  int *piVar1;
  undefined *puVar2;

  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0x11340) & 0x100000) == 0) {
    if ((*(uint *)(*piVar1 + 0x11340) & 0x400000) == 0) {
      FUN_8055d918(0x200000,s_unit__d_has_unknown_dcb_type_80894700);
      FUN_800ee044(s_Assertion_failed__0__file_dcb_c__80894720);
      return;
    }
    puVar2 = &DAT_808945ac;
  }
  else {
    puVar2 = &DAT_80894458;
  }
  FUN_805e4eb0(*piVar1 + 0x110d4,puVar2,0x154);
  return;
}


/* 0x805a7700 */

uint FUN_805a7700(int param_1,char param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = (int)param_2;
  if (iVar3 < 0) {
    if (*(char *)(param_3 + 0x10) == '\x01') {
      uVar1 = *(uint *)(iVar2 + 0x110b8);
    }
    else {
      uVar1 = 0;
      if (*(char *)(param_3 + 0x10) == '\x02') {
        uVar1 = *(uint *)(iVar2 + 0x110b4);
      }
    }
  }
  else if (iVar3 < *(int *)(iVar2 + 0x110b0)) {
    uVar1 = iVar2 + iVar3 * 0x14 + 0x11060;
    uVar1 = uVar1 & -(uint)(*(char *)(uVar1 + 1) == *(char *)(param_3 + 0x10));
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805a77cc */

void FUN_805a77cc(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;

  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
  if (*(int *)(param_2 + 0xc) == 0) {
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
  }
  else {
    uVar1 = FUN_8055d7d0(param_1,*(undefined4 *)(*(int *)(param_2 + 4) + 0x1874));
    iVar2 = param_1 * 0x58;
    *(undefined4 *)(((int)((uint)*param_2 << 0x18) >> 0x16) + *(int *)(iVar2 + -0x7f517af4) + 0x110)
         = uVar1;
    *(uint *)(*(int *)(iVar2 + -0x7f517af4) + 0x104) = (int)(char)*param_2 | 0x80;
    if ((param_2[2] & 0x20) == 0) {
      param_2[2] = param_2[2] | 0x20;
    }
    else {
      *(int *)(*(int *)(iVar2 + -0x7f517af4) + 0x104) = (char)*param_2 + 4;
    }
    if ((param_2[2] & 2) == 0) {
      FUN_805ac660(param_1,0x100 << ((int)((uint)*param_2 << 0x18) >> 0x17 & 0x1fU));
    }
  }
  return;
}


/* 0x805a78ec */

int FUN_805a78ec(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_18b0 [8];
  int local_18a8;
  undefined1 local_18a0;
  char local_189f;
  undefined4 local_1898;
  int local_1894;
  int local_3c;
  char local_31;
  uint local_2c;

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar10 = 0;
  if ((*(uint *)(*piVar9 + 0x11350) & 0x100) != 0) {
    iVar10 = *piVar9;
    if (*(int *)(iVar10 + 0x110d0) == 0) {
      return 0;
    }
    local_31 = param_2;
    FUN_805e5050(auStack_18b0,0,0x1878);
    iVar1 = *(int *)(iVar10 + 0x110d0);
    local_18a0 = 1;
    local_189f = local_31;
    local_1898 = 1;
    local_18a8 = param_1;
    local_3c = iVar1;
    iVar10 = (**(code **)(*piVar9 + 0x110e0))
                       (auStack_18b0,
                        iVar1 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8) *
                                local_1894,0x40,*(undefined4 *)(*piVar9 + 0x5e8),
                        *(undefined4 *)(*piVar9 + 0x5ec),*(undefined4 *)(*piVar9 + 0x5e8),
                        *(undefined4 *)(*piVar9 + 0x5ec),*(undefined4 *)(*piVar9 + 0x5e8),
                        *(undefined4 *)(*piVar9 + 0x5ec),0x400000,0);
    (**(code **)(*(int *)(&DAT_80ae8600 + local_18a8 * 4) + 0x1110c))(iVar1,0);
    if (iVar10 < 0) {
      return iVar10;
    }
    FUN_8055d728(param_1,local_3c,*(undefined4 *)(*piVar9 + 0x110d8));
    iVar5 = param_1 * 0x58;
    uVar8 = (uint)param_2;
    local_2c = *(uint *)(*(int *)(iVar5 + -0x7f517af4) + 0x100);
    *(uint *)(*(int *)(iVar5 + -0x7f517af4) + 0x100) = local_2c | 1 << ((uVar8 & 3) << 3);
    uVar2 = FUN_8055d7d0(param_1,local_3c);
    *(undefined4 *)(uVar8 * 4 + *(int *)(iVar5 + -0x7f517af4) + 0x110) = uVar2;
    *(uint *)(*(int *)(iVar5 + -0x7f517af4) + 0x104) = uVar8 | 0x80;
    iVar1 = FUN_8055a9d8();
    uVar6 = 0x100 << (uVar8 & 0x1f);
    do {
      uVar3 = FUN_80559fb8();
      uVar2 = 10;
      if ((uVar3 & 0xb0000) != 0) {
        uVar2 = 1000;
      }
      FUN_8055a758(uVar2);
      uVar7 = *(uint *)(*(int *)(iVar5 + -0x7f517af4) + 0x104);
      iVar4 = FUN_8055a9d8();
      uVar3 = FUN_80559fb8();
      if ((uVar3 & 0xb0000) == 0) {
        if (10000 < iVar4 - iVar1) {
          iVar10 = -9;
          break;
        }
      }
      else if (10000000 < iVar4 - iVar1) {
        iVar10 = -9;
        break;
      }
    } while ((uVar7 & (uVar6 | 0x10 << (uVar8 & 0x1f))) != (uVar6 | 0x10 << (uVar8 & 0x1f)));
    param_1 = param_1 * 0x58;
    iVar1 = (int)local_31;
    *(int *)(*(int *)(param_1 + -0x7f517af4) + 0x104) = iVar1;
    *(int *)(*(int *)(param_1 + -0x7f517af4) + 0x104) = iVar1 + 8;
    *(int *)(*(int *)(param_1 + -0x7f517af4) + 0x104) = iVar1 + 4;
    *(uint *)(*(int *)(param_1 + -0x7f517af4) + 0x100) = local_2c;
  }
  return iVar10;
}


/* 0x805a7c74 */

int FUN_805a7c74(int param_1,char param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = (uint)param_2;
  FUN_8055d918(0x400,s_soc_dma_abort_channel__c__d_80894750,uVar5);
  iVar4 = param_1 * 0x58;
  *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104) = uVar5;
  iVar6 = 0;
  uVar7 = *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x100);
  uVar3 = 4 << ((uVar5 & 3) << 3);
  if ((uVar7 & uVar3) != 0) {
    FUN_800ee044(s_Assertion_failed___ctrl___DC_ABO_80894770);
  }
  *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x100) = uVar7 | uVar3;
  iVar1 = FUN_8055ddc8(param_1,s_pdma_timeout_usec_808947c0,500000);
  if (-1 < iVar1) {
    do {
      if ((*(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104) & 0x40000 << (uVar5 & 0x1f)) == 0)
      break;
      FUN_8055a758(1000);
      iVar1 = iVar1 + -1000;
    } while (-1 < iVar1);
  }
  iVar4 = param_1 * 0x58;
  uVar3 = (uint)param_2;
  if ((*(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104) & 0x40000 << (uVar3 & 0x1f)) != 0) {
    FUN_8055d918(0x200000,s_soc_dma_abort_channel_unit__d__c_808947d4,param_1,uVar3);
    iVar6 = -9;
  }
  *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x100) = uVar7;
  *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104) = uVar3 + 8;
  *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104) = uVar3 + 4;
  if (-1 < iVar6) {
    cVar2 = FUN_805aac44(param_1,uVar3);
    if (cVar2 != '\x01') {
      return iVar6;
    }
    iVar6 = FUN_805a78ec(param_1,uVar3);
  }
  return iVar6;
}


/* 0x805a7e90 */

undefined4 FUN_805a7e90(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  pcVar4 = (char *)(iVar5 + *(char *)((int)param_2 + 0x11) * 0x14 + 0x11060);
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar5 + 0x1105c) = uVar1;
  if (((int)((uint)*(byte *)((int)param_2 + 0x11) << 0x18) < 0) ||
     (*(int *)(iVar5 + 0x110b0) <= (int)*(char *)((int)param_2 + 0x11))) {
    FUN_8055a000(*(undefined4 *)(iVar5 + 0x1105c));
    uVar1 = 0xfffffff7;
  }
  else {
    if (*(int *)(pcVar4 + 4) == 0) {
      uVar1 = 0xfffffff7;
    }
    else if (param_2 == *(undefined4 **)(pcVar4 + 4)) {
      uVar1 = FUN_805a7c74(param_1,(int)*pcVar4);
      *(undefined4 *)(pcVar4 + 4) = *param_2;
      *(int *)(pcVar4 + 0x10) = *(int *)(pcVar4 + 0x10) + -1;
      FUN_805a77cc(param_1);
    }
    else {
      piVar3 = *(int **)(pcVar4 + 4);
      puVar2 = (undefined4 *)*piVar3;
      while ((puVar2 != param_2 && (*piVar3 != 0))) {
        piVar3 = (int *)*piVar3;
        puVar2 = (undefined4 *)*piVar3;
      }
      if ((undefined4 *)*piVar3 == param_2) {
        *piVar3 = *(int *)*piVar3;
        if (*(undefined4 **)(pcVar4 + 8) == param_2) {
          *(int **)(pcVar4 + 8) = piVar3;
        }
        uVar1 = 0;
        *(int *)(pcVar4 + 0x10) = *(int *)(pcVar4 + 0x10) + -1;
      }
      else {
        uVar1 = 0xfffffff7;
      }
    }
    FUN_8055a000(*(undefined4 *)(iVar5 + 0x1105c));
  }
  return uVar1;
}


/* 0x805a8048 */

int FUN_805a8048(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar5 + 0x1105c) = uVar1;
  iVar6 = 0;
  iVar4 = 0;
  if (0 < *(int *)(iVar5 + 0x110b0)) {
    do {
      iVar3 = iVar5 + (char)iVar6 * 0x14 + 0x11060;
      FUN_805a7c74(param_1);
      iVar2 = *(int *)(iVar3 + 4);
      while (iVar2 != 0) {
        if ((int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0x11) << 0x18) < 0) {
          FUN_800ee044(s_Assertion_failed__sc_>sc_q_>dv_c_80894810);
        }
        *(char *)(*(int *)(iVar3 + 4) + 0x11) = -*(char *)(*(int *)(iVar3 + 4) + 0x11);
        *(undefined4 *)(iVar3 + 4) = **(undefined4 **)(iVar3 + 4);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
        iVar4 = iVar4 + 1;
        iVar2 = *(int *)(iVar3 + 4);
      }
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      if (*(int *)(iVar3 + 4) != 0) {
        FUN_800ee044(s_Assertion_failed__sc_>sc_q____NU_80894854);
      }
      if (*(int *)(iVar3 + 0x10) != 0) {
        FUN_800ee044(s_Assertion_failed__sc_>sc_q_cnt___80894890);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 * 0x1000000 >> 0x18 < *(int *)(iVar5 + 0x110b0));
  }
  FUN_8055a000(*(undefined4 *)(iVar5 + 0x1105c));
  return iVar4;
}


/* 0x805a81e0 */

void FUN_805a81e0(int param_1,undefined4 param_2,byte *param_3,int param_4,int param_5,
                 undefined4 *param_6)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_8057f54c(param_1,param_3,1);
  if (iVar1 == 0x80) {
    if (param_4 == 0) {
      param_4 = param_5 + 0xc;
    }
    iVar1 = param_4 + -0xc;
    FUN_8055d8c4(s__sHIGIG_Frame__len__d__header__d_808948cc,param_2,param_4,0xc,iVar1);
    FUN_8057f7d4(param_1,param_2,param_3);
    pcVar2 = s__s802_3_Ether_II_VLAN_Tagged_Pay_808948fc;
  }
  else {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
       (iVar1 = FUN_805b3590(param_1,param_3,0), iVar1 == 0xff)) {
      FUN_805b3610(param_1,param_2,param_3);
      goto LAB_805a840c;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x100) == 0) {
      if (param_3[1] == 0) {
        if (param_4 == 0) {
          param_4 = param_5 + 8;
        }
        FUN_8055d8c4(s__sBCM5632_Frame__len__d__header__80894994,param_2,param_4,8,param_4 + -8);
        FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<D_PORTID___808949c4,param_2,*param_3,param_3[1],
                     param_3[2],param_3[3],*param_3 & 0x3f);
        FUN_8055d8c4(s__s0x_02x_02x_02x_02x_<S_PORTID___808949e8,param_2,param_3[4],param_3[5],
                     param_3[6],param_3[7],param_3[7] & 0x3f,*(undefined2 *)(param_3 + 5),param_3[4]
                    );
      }
      goto LAB_805a840c;
    }
    if (param_4 == 0) {
      param_4 = param_5 + 0x10;
    }
    iVar1 = param_4 + -0x10;
    FUN_8055d8c4(s__sHIGIG2_Frame__len__d__header___80894930,param_2,param_4,0x10,iVar1);
    FUN_8057ecbc(param_1,param_2,param_3);
    pcVar2 = s__s802_3_Ether_II_VLAN_Tagged_Pay_80894960;
  }
  FUN_8055d8c4(pcVar2,param_2,iVar1);
LAB_805a840c:
  if (param_6 != (undefined4 *)0x0) {
    iVar1 = FUN_8057f54c(param_1,param_3,0);
    if (iVar1 == 0xfc) {
      *param_6 = 0x10;
    }
    else {
      iVar1 = FUN_8057f54c(param_1,param_3,1);
      if (iVar1 == 0x80) {
        *param_6 = 0xc;
      }
      else if (param_3[1] == 0) {
        *param_6 = 8;
      }
      else {
        *param_6 = 0;
      }
    }
  }
  return;
}


/* 0x805a84a8 */

void FUN_805a84a8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_130;
  char local_12f [127];
  char local_b0;
  char local_af [131];
  undefined4 local_2c;

  uVar6 = 0;
  uVar7 = uVar6;
  local_2c = param_2;
  if (0x10 < param_4) {
    pcVar3 = &local_130;
    FUN_80559aac(pcVar3,s__sdata__04x_____80894a24,param_2,0);
    if (local_130 != '\0') {
      for (pcVar3 = local_12f; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      }
    }
    uVar6 = param_5;
    if ((int)param_5 < (int)(param_5 + 6)) {
      puVar4 = (undefined1 *)(param_5 + param_3);
      do {
        FUN_80559aac(pcVar3,&DAT_80894a34,*puVar4);
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while ((int)uVar6 < (int)(param_5 + 6));
    }
    FUN_80559aac(pcVar3,&DAT_80894a3c);
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if ((int)uVar6 < (int)(param_5 + 0xc)) {
      puVar4 = (undefined1 *)(uVar6 + param_3);
      do {
        FUN_80559aac(pcVar3,&DAT_80894a40,*puVar4);
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while ((int)uVar6 < (int)(param_5 + 0xc));
    }
    FUN_80559aac(pcVar3,&DAT_80894a48);
    cVar1 = *pcVar3;
    while (cVar1 != '\0') {
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    }
    if ((int)uVar6 < (int)(param_5 + 0x10)) {
      puVar4 = (undefined1 *)(uVar6 + param_3);
      do {
        FUN_80559aac(pcVar3,s__02x_02x_80894a4c,*puVar4,puVar4[1]);
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        uVar6 = uVar6 + 2;
        puVar4 = puVar4 + 2;
      } while ((int)uVar6 < (int)(param_5 + 0x10));
    }
    FUN_8055d8c4(&DAT_80894a58,&local_130);
    uVar7 = uVar6;
  }
  for (; (int)uVar6 < param_4; uVar6 = uVar6 + 0x10) {
    uVar7 = uVar7 + 0x10;
    pcVar3 = &local_b0;
    FUN_80559aac(pcVar3,s__sdata__04x___80894a5c,local_2c,uVar6);
    if (local_b0 != '\0') {
      for (pcVar3 = local_af; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      }
    }
    if ((int)uVar6 < (int)uVar7 && (int)uVar6 < param_4) {
      puVar4 = (undefined1 *)(uVar6 + param_3);
      uVar5 = uVar6;
      do {
        puVar2 = &DAT_80894a78;
        if ((uVar5 & 1) != 0) {
          puVar2 = &DAT_80894a74;
        }
        FUN_80559aac(pcVar3,s__02x_s_80894a6c,*puVar4,puVar2);
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 1;
      } while ((int)uVar5 < (int)uVar7 && (int)uVar5 < param_4);
    }
    FUN_8055d8c4(&DAT_80894a7c,&local_b0);
  }
  return;
}


/* 0x805a87c0 */

void FUN_805a87c0(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 == 0 || param_3 == 0) {
    FUN_8055d8c4(s__sdata__04x___<NONE>_80894a80,param_2,0);
  }
  FUN_805a84a8(param_1,param_2,param_3,param_4,0);
  return;
}


/* 0x805a8840 */

bool FUN_805a8840(int param_1)

{
  return *(int *)(param_1 + 0xc) == -0x45a145ef;
}


/* 0x805a8858 */

void FUN_805a8858(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  undefined1 local_b8 [132];
  int local_34;

  if (param_3 != 0) {
    piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar8 = param_3;
    local_34 = param_1;
    do {
      iVar2 = FUN_805a8840(iVar8);
      if (iVar2 == 0) {
        FUN_8055d8c4(s__sdv__p_appears_invalid_80894ab8,param_2,iVar8);
        return;
      }
      cVar1 = *(char *)(param_3 + 0x10);
      if (cVar1 == '\x01') {
        pcVar9 = (char *)0x80894adc;
      }
      else if (cVar1 < '\x02') {
        if (cVar1 == '\0') {
          pcVar9 = (char *)0x80894ad4;
        }
        else {
LAB_805a8944:
          pcVar9 = s__ERR__80894ae4;
        }
      }
      else {
        if (cVar1 != '\x02') goto LAB_805a8944;
        pcVar9 = (char *)0x80894ae0;
      }
      local_b8[0] = 0;
      if ((*(uint *)(param_3 + 0x14) & 1) != 0) {
        iVar2 = FUN_805e5490(local_b8,param_2);
        FUN_805e52d0(local_b8 + iVar2,s_notify_dsc_80894aec);
      }
      if ((*(uint *)(param_3 + 0x14) & 2) != 0) {
        iVar2 = FUN_805e5490(local_b8);
        FUN_805e52d0(local_b8 + iVar2,s_notify_chn_80894af8);
      }
      if (*(int *)(param_3 + 0x2c) != 0) {
        iVar2 = FUN_805e5490(local_b8);
        FUN_805e52d0(local_b8 + iVar2,s_notify_pkt_80894b04);
      }
      if ((*(uint *)(param_3 + 0x14) & 4) != 0) {
        iVar2 = FUN_805e5490(local_b8);
        FUN_805e52d0(local_b8 + iVar2,s_combine_dcb_80894b10);
      }
      uVar3 = *(undefined4 *)(iVar8 + 0x1c);
      uVar4 = *(undefined4 *)(iVar8 + 0x20);
      uVar5 = *(undefined4 *)(iVar8 + 0x18);
      FUN_8055d8c4(s__sdv__p_unit__d_dcbtype__d_op__s_80894b20,param_2,iVar8,local_34,
                   *(undefined4 *)(*piVar11 + 0x110d4),pcVar9,uVar3,uVar4,uVar5);
      if (*(char *)(iVar8 + 0x11) == -1) {
        pcVar9 = &DAT_80894b5c;
      }
      else if ((*(char *)(iVar8 + 0x11) < -1) || ('\x03' < *(char *)(iVar8 + 0x11))) {
        pcVar9 = s_illegal_80894b60;
      }
      else {
        pcVar9 = *(char **)((int)&PTR_DAT_80894a98 +
                           ((int)((uint)*(byte *)(iVar8 + 0x11) << 0x18) >> 0x16));
      }
      FUN_8055d8c4(s__s_chan__s_chain__p_flags_0x_x___80894b68,param_2,pcVar9,
                   *(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 0x14),local_b8,uVar3,uVar4,
                   uVar5);
      FUN_8055d8c4(s__s_user1__p__user2__p__user3__p__80894b90,param_2,*(undefined4 *)(iVar8 + 0x30)
                   ,*(undefined4 *)(iVar8 + 0x38),*(undefined4 *)(iVar8 + 0x40),
                   *(undefined4 *)(iVar8 + 0x48));
      if (*(int *)(iVar8 + 0x70) != 0) {
        FUN_8055d8c4(s__s_tx_param_flags_0x_x_cos__d_sp_80894bc0,param_2,
                     *(undefined4 *)(iVar8 + 0x70),*(undefined1 *)(iVar8 + 0x50),
                     *(undefined1 *)(iVar8 + 0x52),*(undefined1 *)(iVar8 + 0x53),uVar3,uVar4,uVar5);
      }
      FUN_805e52d0(local_b8,param_2);
      iVar2 = FUN_805e5490(local_b8);
      FUN_805e52d0(local_b8 + iVar2,&DAT_80894bf0);
      iVar2 = 0;
      if (0 < *(int *)(iVar8 + 0x1c)) {
        do {
          iVar10 = *(int *)(iVar8 + 0x1874) + *(int *)(*piVar11 + 0x110d8) * iVar2;
          uVar3 = (**(code **)(*piVar11 + 0x110fc))(local_34,iVar10);
          FUN_8055d8c4(s__sdcb__d____p__80894bf4,param_2,iVar2,iVar10);
          (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(iVar8 + 8) * 4) + 0x111e8))
                    (*(undefined4 *)(iVar8 + 8),iVar10,param_2,*(char *)(param_3 + 0x10) == '\x01');
          iVar6 = FUN_8055d964(0x1000);
          if (iVar6 != 0) {
            uVar4 = 0;
            if ((iVar2 == 0) ||
               (iVar6 = (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(iVar8 + 8) * 4) + 0x11110))
                                  (*(int *)(iVar8 + 0x1874) +
                                   *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(iVar8 + 8) * 4) +
                                           0x110d8) * (iVar2 + -1)), iVar6 == 0)) {
              uVar4 = 1;
            }
            if (*(char *)(iVar8 + 0x10) == '\x01') {
              pcVar7 = *(code **)(*piVar11 + 0x110f0);
            }
            else {
              if ((*(char *)(iVar8 + 0x10) != '\x02') ||
                 (iVar6 = (**(code **)(*piVar11 + 0x11108))(iVar10), iVar6 == 0)) goto LAB_805a8d1c;
              pcVar7 = *(code **)(*piVar11 + 0x110f4);
            }
            uVar5 = (*pcVar7)(iVar10);
            FUN_805a87c0(local_34,param_2,uVar3,uVar5,uVar4);
          }
LAB_805a8d1c:
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar8 + 0x1c));
      }
      iVar8 = *(int *)(iVar8 + 4);
    } while (iVar8 != 0);
  }
  return;
}


/* 0x805a8d70 */

void FUN_805a8d70(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;

  iVar7 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (param_2[1] != *(char *)(param_3 + 4)) {
    FUN_800ee044(s_Assertion_failed__sc_>sc_type____80894c04);
  }
  if (((param_3[5] & 2) != 0) && (param_3[9] == 0)) {
    FUN_800ee044(s_Assertion_failed____dv_chain_>dv_80894c4c);
  }
  if (((param_3[5] & 1) != 0) && (param_3[10] == 0)) {
    FUN_800ee044(s_Assertion_failed____dv_chain_>dv_80894cb8);
  }
  iVar1 = FUN_8055d964(0x400);
  if (iVar1 != 0) {
    FUN_805a8858(param_1,s_dma__before___80894d24,param_3);
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    puVar5 = param_3;
    do {
      FUN_8055d728(param_1,puVar5[0x61d],puVar5[7] * *(int *)(*piVar6 + 0x110d8));
      iVar1 = 0;
      if (0 < (int)puVar5[7]) {
        do {
          iVar4 = puVar5[0x61d] + *(int *)(*piVar6 + 0x110d8) * iVar1;
          uVar2 = (**(code **)(*piVar6 + 0x110f0))(iVar4);
          uVar3 = (**(code **)(*piVar6 + 0x110fc))(param_1,iVar4);
          if (*(char *)(param_3 + 4) == '\x02') {
            FUN_8055d77c(param_1,uVar3,uVar2);
          }
          else {
            if (*(char *)(param_3 + 4) != '\x01') {
              FUN_800ee044(s_Assertion_failed__dv_chain_>dv_o_80894d34);
            }
            FUN_8055d728(param_1,uVar3,uVar2);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)puVar5[7]);
      }
      puVar5 = (undefined4 *)puVar5[1];
    } while (puVar5 != (undefined4 *)0x0);
  }
  *(undefined1 *)((int)param_3 + 0x11) = *param_2;
  uVar2 = FUN_8055a034();
  *(undefined4 *)(iVar7 + 0x1105c) = uVar2;
  *param_3 = 0;
  if (*(int *)(param_2 + 0x10) == 0) {
    *(undefined4 **)(param_2 + 4) = param_3;
  }
  else {
    **(undefined4 **)(param_2 + 8) = param_3;
  }
  *(undefined4 **)(param_2 + 8) = param_3;
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
  if (*(int *)(param_2 + 0xc) == 0) {
    FUN_805a77cc(param_1,param_2);
  }
  FUN_8055a000(*(undefined4 *)(iVar7 + 0x1105c));
  return;
}


/* 0x805a9040 */

undefined4 FUN_805a9040(undefined4 param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805a7700(param_1,(int)param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff2;
  }
  else {
    FUN_805a8d70(param_1,iVar1,param_3);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805a909c */

int FUN_805a909c(int param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (param_3 < 1) {
    FUN_800ee044(s_Assertion_failed__cnt_>_0__file_d_80894d78);
  }
  if (param_3 < *(int *)(iVar2 + 0x110cc)) {
    param_3 = *(int *)(iVar2 + 0x110cc);
  }
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar2 + 0x1105c) = uVar1;
  *(int *)(iVar2 + 0x13ec) = *(int *)(iVar2 + 0x13ec) + 1;
  if ((param_3 == *(int *)(iVar2 + 0x110cc)) && (0 < *(int *)(iVar2 + 0x110c4))) {
    iVar3 = *(int *)(iVar2 + 0x110c0);
    *(undefined4 *)(iVar2 + 0x110c0) = *(undefined4 *)(iVar3 + 4);
    *(int *)(iVar2 + 0x110c4) = *(int *)(iVar2 + 0x110c4) + -1;
    *(int *)(iVar2 + 0x13f4) = *(int *)(iVar2 + 0x13f4) + 1;
    FUN_8055a000(*(undefined4 *)(iVar2 + 0x1105c));
  }
  else {
    FUN_8055a000(*(undefined4 *)(iVar2 + 0x1105c));
    iVar3 = FUN_8055d698(param_1,0x1878,s_soc_dma_dv_alloc_80894dac);
    if (iVar3 == 0) {
      return 0;
    }
    uVar1 = FUN_8055d698(param_1,*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8) * param_3
                         ,s_sdma_dv_alloc_80894dc0);
    *(undefined4 *)(iVar3 + 0x1874) = uVar1;
    if (*(int *)(iVar3 + 0x1874) == 0) {
      FUN_8055d6e0(param_1,iVar3);
      return 0;
    }
    *(int *)(iVar3 + 8) = param_1;
    *(int *)(iVar3 + 0x18) = param_3;
    *(uint *)(iVar3 + 0x14) = (uint)(param_2 == '\x01') << 2;
  }
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0xba5eba11;
  FUN_805a9f78((int)param_2,iVar3);
  return iVar3;
}


/* 0x805a92dc */

void FUN_805a92dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar2 + 0x1105c) = uVar1;
  *(int *)(iVar2 + 0x13f0) = *(int *)(iVar2 + 0x13f0) + 1;
  if (*(int *)(param_2 + 0xc) != -0x45a145ef) {
    FUN_800ee044(s_Assertion_failed__dv_>dv_magic___80894dd0);
  }
  *(undefined4 *)(param_2 + 0xc) = 0;
  if ((*(int *)(param_2 + 0x18) == *(int *)(iVar2 + 0x110cc)) &&
     (*(int *)(iVar2 + 0x110c4) < *(int *)(iVar2 + 0x110c8))) {
    if (param_2 == 0) {
      FUN_800ee044(s_Assertion_failed__dv__file_dma_c_80894e1c);
    }
    if (*(int *)(param_2 + 0x1874) == 0) {
      FUN_800ee044(s_Assertion_failed__dv_>dv_dcb__fi_80894e48);
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar2 + 0x110c0);
    *(int *)(iVar2 + 0x110c0) = param_2;
    *(int *)(iVar2 + 0x110c4) = *(int *)(iVar2 + 0x110c4) + 1;
    FUN_8055a000(*(undefined4 *)(iVar2 + 0x1105c));
  }
  else {
    FUN_8055a000(*(undefined4 *)(iVar2 + 0x1105c));
    if (*(int *)(param_2 + 0x1874) != 0) {
      FUN_8055d6e0(param_1,*(undefined4 *)(param_2 + 0x1874));
    }
    FUN_8055d6e0(param_1,param_2);
  }
  return;
}


/* 0x805a9478 */

int FUN_805a9478(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_30 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = *piVar4;
  bVar1 = *(char *)(param_2 + 0x10) == '\x01';
  do {
    if (param_3 == 0) {
      return 0;
    }
    FUN_8055d77c(param_1,*(undefined4 *)(param_3 + 0x1874),
                 *(int *)(param_3 + 0x1c) * *(int *)(*piVar4 + 0x110d8));
    iVar6 = *(int *)(param_3 + 0x20);
    if (iVar6 < *(int *)(param_3 + 0x1c)) {
      do {
        iVar5 = *(int *)(param_3 + 0x1874) + *(int *)(*piVar4 + 0x110d8) * iVar6;
        uVar2 = (**(code **)(*piVar4 + 0x110e8))(param_1,iVar5,bVar1,local_30);
        if (uVar2 == 0) {
          *(int *)(param_3 + 0x20) = iVar6;
          return param_3;
        }
        if (((*(uint *)(param_2 + 0x14) & 1) != 0) && (*(int *)(param_2 + 0x28) != 0)) {
          (**(code **)(param_2 + 0x28))(param_1,param_3,iVar5);
        }
        if (bVar1) {
          *(uint *)(iVar3 + 0x13e8) = *(int *)(iVar3 + 0x13e8) + local_30[0];
          if ((uVar2 & 1) != 0) {
            if (*(int *)(param_2 + 0x2c) != 0) {
              (**(code **)(param_2 + 0x2c))(param_1,param_3,iVar5);
            }
            *(int *)(iVar3 + 0x13e4) = *(int *)(iVar3 + 0x13e4) + 1;
          }
        }
        else {
          *(uint *)(iVar3 + 0x13e0) = *(int *)(iVar3 + 0x13e0) + local_30[0];
          if ((uVar2 & 1) == 0) {
            if ((0x2f < local_30[0]) && (*(int *)(param_2 + 0x2c) != 0)) {
              (**(code **)(param_2 + 0x2c))(param_1,param_3,iVar5);
            }
          }
          else {
            if (*(int *)(param_2 + 0x2c) != 0) {
              (**(code **)(param_2 + 0x2c))(param_1,param_3,iVar5);
            }
            *(int *)(iVar3 + 0x13dc) = *(int *)(iVar3 + 0x13dc) + 1;
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_3 + 0x1c));
    }
    param_3 = *(int *)(param_3 + 4);
  } while( true );
}


/* 0x805a96e4 */

void FUN_805a96e4(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = iVar2 + param_2 * 0x14 + 0x11060;
  iVar4 = *(int *)(iVar3 + 4);
  iVar5 = *(int *)(iVar3 + 0xc);
  if (*(int *)(iVar3 + 0x10) == 0) {
    FUN_800ee044(s_Assertion_failed__sc_>sc_q_cnt__f_80894e7c);
  }
  if (iVar4 == 0) {
    FUN_800ee044(s_Assertion_failed__dv_chain__file_80894eb4);
  }
  if (iVar5 == 0) {
    FUN_800ee044(s_Assertion_failed__dv_active__fil_80894ee8);
  }
  *(int *)(iVar2 + 0x135c) = *(int *)(iVar2 + 0x135c) + 1;
  *(int *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) = param_2 + 8;
  uVar1 = FUN_805a9478(param_1,iVar4,iVar5);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  return;
}


/* 0x805a980c */

void FUN_805a980c(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = (uint)param_2;
  iVar3 = iVar1 + uVar5 * 0x14 + 0x11060;
  if (*(int *)(iVar3 + 0x10) < 1) {
    FUN_800ee044(s_Assertion_failed__sc_>sc_q_cnt_>_80894f1c);
  }
  if (*(int *)(iVar3 + 4) == 0) {
    FUN_800ee044(s_Assertion_failed__sc_>sc_q____NU_80894f58);
  }
  *(int *)(iVar1 + 0x1360) = *(int *)(iVar1 + 0x1360) + 1;
  puVar4 = *(undefined4 **)(iVar3 + 4);
  uVar2 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 *)(iVar3 + 4) = *puVar4;
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
  FUN_805ac700(param_1,0x100 << ((uVar5 & 0xf) << 1));
  *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) = uVar5;
  *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) = uVar5 + 8;
  FUN_805a77cc(param_1,iVar3);
  FUN_805a9478(param_1,puVar4,uVar2);
  if ((puVar4[5] & 2) != 0) {
    if (puVar4[9] == 0) {
      FUN_8055d918(0x8000000,s__soc_dma_done_chain__NULL_callba_80894f94,param_1,puVar4);
    }
    else {
      (*(code *)puVar4[9])(param_1,puVar4);
    }
  }
  return;
}


/* 0x805a99a8 */

void FUN_805a99a8(int param_1)

{
  if (0 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x1110c))
              (*(int *)(param_1 + 0x1874) +
               *(int *)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x110d8) *
               (*(int *)(param_1 + 0x1c) + -1),0);
  }
  return;
}


/* 0x805a9a2c */

void FUN_805a9a2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 int param_9)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  iVar2 = param_9;
  uVar1 = param_8;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_805e5050(param_1 + 0x50,0,0x24);
  *(char *)(param_1 + 0x50) = (char)uVar1;
  *(char *)(param_1 + 0x51) = (char)uVar1;
  if (iVar2 != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 8;
  }
  FUN_805e4eb0(param_1 + 0x58,(uint)auStackX_0 | 4,8);
  FUN_805e4eb0(param_1 + 0x60,&local_resc,8);
  FUN_805e4eb0(param_1 + 0x68,&param_6,8);
  *(char *)(param_1 + 0x53) =
       (char)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + *(int *)(param_1 + 8) * 4) + 8);
  *(char *)(param_1 + 0x52) =
       (char)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + *(int *)(param_1 + 8) * 4) + 0xc);
  *(char *)(param_1 + 0x57) =
       (char)*(undefined4 *)(*(int *)(&DAT_80ae85f0 + *(int *)(param_1 + 8) * 4) + 0x10);
  return;
}


/* 0x805a9b24 */

void FUN_805a9b24(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  if (*(char *)(param_1 + 0x10) == '\x01') {
    (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x110e0))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
  }
  else {
    (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(param_1 + 8) * 4) + 0x110e4))
              (param_1,param_2,param_3);
  }
  return;
}


/* 0x805a9c04 */

int FUN_805a9c04(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x18)) {
    iVar1 = -6;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (0 < *(int *)(param_1 + 0x1c)) {
      (**(code **)(*(int *)(&DAT_80ae8600 + iVar1 * 4) + 0x11114))
                (*(int *)(param_1 + 0x1874) +
                 *(int *)(*(int *)(&DAT_80ae8600 + iVar1 * 4) + 0x110d8) *
                 (*(int *)(param_1 + 0x1c) + -1),1);
    }
    piVar2 = (int *)(&DAT_80ae8600 + iVar1 * 4);
    iVar3 = *(int *)(param_1 + 0x1874) + *(int *)(*piVar2 + 0x110d8) * *(int *)(param_1 + 0x1c);
    (**(code **)(*piVar2 + 0x110dc))(iVar3);
    (**(code **)(*piVar2 + 0x1111c))(iVar3,1);
    (**(code **)(*piVar2 + 0x110f8))(iVar1,iVar3,param_2);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    iVar1 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c);
  }
  return iVar1;
}


/* 0x805a9d70 */

undefined4 FUN_805a9d70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__dv_chain__file_80894fcc);
  }
  if (param_2 == 0) {
    FUN_800ee044(s_Assertion_failed__src_chain__fil_80895000);
  }
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 4);
  }
  uVar2 = 0xfffffffa;
  if (*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 0x18)) {
    if (*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0x24)) {
      FUN_800ee044(s_Assertion_failed__dv_chain_>dv_d_80895034);
    }
    if (*(int *)(param_1 + 0x28) != *(int *)(param_2 + 0x28)) {
      FUN_800ee044(s_Assertion_failed__dv_chain_>dv_d_80895094);
    }
    piVar4 = (int *)(&DAT_80ae8600 + iVar3 * 4);
    iVar1 = *(int *)(param_1 + 0x1874) + *(int *)(*piVar4 + 0x110d8) * *(int *)(param_1 + 0x1c);
    (**(code **)(*piVar4 + 0x110dc))(iVar1);
    (**(code **)(*(int *)(&DAT_80ae8600 + *(int *)(param_2 + 8) * 4) + 0x110f8))
              (*(undefined4 *)(param_2 + 8),iVar1,*(undefined4 *)(param_2 + 0x1874));
    (**(code **)(*piVar4 + 0x1111c))(iVar1,1);
    (**(code **)(*piVar4 + 0x11114))(iVar1,1);
    if (0 < *(int *)(param_1 + 0x1c)) {
      (**(code **)(*piVar4 + 0x11114))
                (*(int *)(param_1 + 0x1874) +
                 *(int *)(*piVar4 + 0x110d8) * (*(int *)(param_1 + 0x1c) + -1),1);
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    uVar2 = 0;
    *(int *)(param_1 + 4) = param_2;
  }
  return uVar2;
}


/* 0x805a9f78 */

void FUN_805a9f78(undefined1 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x10) = param_1;
  *(undefined1 *)(param_2 + 0x11) = 0xff;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xfffffffc;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  FUN_805e5050(param_2 + 0x50,0,0x24);
  return;
}


/* 0x805a9fd8 */

undefined4 FUN_805a9fd8(int param_1,byte param_2,char param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar6 = (param_4 >> 1 ^ 1) & 1;
  uVar7 = param_4 >> 4 & 1;
  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = (int)(char)param_2;
  iVar4 = iVar5 + iVar2 * 0x14 + 0x11060;
  FUN_8055d918(0x400,s_soc_dma_chan_config__c__d_type___808950f0,iVar2,(int)param_3);
  if ((iVar2 < 0) || (*(int *)(iVar5 + 0x110b0) <= iVar2)) {
    FUN_800ee044(s_Assertion_failed__c_>__0____c_<_s_80895114);
  }
  if ((param_4 & 0xffffffa8) != 0) {
    FUN_800ee044(s_Assertion_failed____flags_____SO_80895164);
  }
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar5 + 0x1105c) = uVar1;
  if ((*(char *)(iVar4 + 1) == '\0') || (*(int *)(iVar4 + 0x10) == 0)) {
    if ((*(char *)(iVar4 + 1) == '\x02') && (*(int *)(iVar5 + 0x110b4) == iVar4)) {
      *(byte *)(*(int *)(iVar5 + 0x110b4) + 2) = *(byte *)(*(int *)(iVar5 + 0x110b4) + 2) & 0xef;
      *(undefined4 *)(iVar5 + 0x110b4) = 0;
    }
    else if ((*(char *)(iVar4 + 1) == '\x01') && (*(int *)(iVar5 + 0x110b8) == iVar4)) {
      *(byte *)(*(int *)(iVar5 + 0x110b8) + 2) = *(byte *)(*(int *)(iVar5 + 0x110b8) + 2) & 0xef;
      *(undefined4 *)(iVar5 + 0x110b8) = 0;
    }
    uVar3 = (uint)(char)param_2;
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 2) = 0;
    FUN_805ac700(param_1,0x80 << (uVar3 << 1 & 0x1f) | 0x100 << (uVar3 << 1 & 0x1f));
    iVar2 = param_1 * 0x58;
    *(uint *)(*(int *)(iVar2 + -0x7f517af4) + 0x104) = uVar3;
    *(uint *)(*(int *)(iVar2 + -0x7f517af4) + 0x104) = uVar3 + 8;
    *(uint *)(*(int *)(iVar2 + -0x7f517af4) + 0x104) = uVar3 + 4;
    if ((param_4 & 1) == 0) {
      uVar3 = 2 << ((uVar3 & 3) << 3);
    }
    else {
      uVar3 = 0;
    }
    if ((param_4 >> 2 & 1) != 0) {
      uVar3 = uVar3 | 0x10 << ((int)((uint)param_2 << 0x18) >> 0x15 & 0x1fU);
    }
    if ((param_4 >> 6 & 1) != 0) {
      uVar3 = uVar3 | 8 << ((int)((uint)param_2 << 0x18) >> 0x15 & 0x1fU);
    }
    if (param_3 == '\x01') {
      uVar3 = uVar3 | 1 << ((int)((uint)param_2 << 0x18) >> 0x15 & 0x1fU);
      if (uVar7 != 0) {
        *(int *)(iVar5 + 0x110b8) = iVar4;
      }
    }
    else if (param_3 == '\x02') {
      if (uVar7 != 0) {
        *(int *)(iVar5 + 0x110b4) = iVar4;
      }
    }
    else if (param_3 == '\0') {
      uVar6 = 0;
    }
    else {
      FUN_800ee044(s_Assertion_failed__0__file_dma_c__808951fc);
    }
    if (uVar6 != 0) {
      uVar6 = (int)((uint)param_2 << 0x18) >> 0x17;
      FUN_805ac660(param_1,0x80 << (uVar6 & 0x1f) | 0x100 << (uVar6 & 0x1f));
    }
    *(char *)(iVar4 + 1) = param_3;
    iVar2 = *(int *)(param_1 * 0x58 + -0x7f517af4);
    uVar3 = *(uint *)(iVar2 + 0x100) & ~(0xff << ((int)((uint)param_2 << 0x18) >> 0x15 & 0x1fU)) |
            uVar3;
    *(uint *)(iVar2 + 0x100) = uVar3;
    *(char *)(iVar4 + 2) = (char)param_4;
    *(uint *)(iVar5 + 0x110bc) = (uint)((uVar3 & 0x10101010) != 0);
    FUN_8055a000(*(undefined4 *)(iVar5 + 0x1105c));
    uVar1 = 0;
  }
  else {
    FUN_8055a000(*(undefined4 *)(iVar5 + 0x1105c));
    uVar1 = 0xfffffff6;
  }
  return uVar1;
}


/* 0x805aa41c */

void FUN_805aa41c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_8055a034();
  *(undefined4 *)(iVar2 + 0x1105c) = uVar1;
  *(undefined4 *)(iVar2 + 0x110c4) = 0;
  iVar3 = *(int *)(iVar2 + 0x110c0);
  *(undefined4 *)(iVar2 + 0x110c0) = 0;
  FUN_8055a000(*(undefined4 *)(iVar2 + 0x1105c));
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 4);
    FUN_8055d6e0(param_1,*(undefined4 *)(iVar3 + 0x1874));
    FUN_8055d6e0(param_1,iVar3);
    iVar3 = iVar2;
  }
  return;
}


/* 0x805aa4e0 */

uint FUN_805aa4e0(int param_1)

{
  uint uVar1;

  FUN_805aa41c();
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x100) = 0;
  uVar1 = FUN_805a9fd8(param_1,0,1,0x11);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_805a9fd8(param_1,1,2,0x11), -1 < (int)uVar1)) &&
     (uVar1 = FUN_805a9fd8(param_1,2,0,1), -1 < (int)uVar1)) {
    uVar1 = FUN_805a9fd8(param_1,3,0,1);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805aa590 */

int FUN_805aa590(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(iVar3 + 0x110cc) = 8;
  *(undefined4 *)(iVar3 + 0x110c8) = 0x10;
  *(undefined4 *)(iVar3 + 0x13ec) = 0;
  *(undefined4 *)(iVar3 + 0x13f0) = 0;
  *(undefined4 *)(iVar3 + 0x13f4) = 0;
  *(undefined4 *)(iVar3 + 0x110c4) = 0;
  *(undefined4 *)(iVar3 + 0x110b8) = 0;
  *(undefined4 *)(iVar3 + 0x110b4) = 0;
  *(undefined4 *)(iVar3 + 0x110b0) = 4;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x100) != 0) &&
     (*(int *)(iVar3 + 0x110d0) == 0)) {
    uVar1 = FUN_8055d698(param_1,0x40,s_tx_purge_80895228);
    *(undefined4 *)(iVar3 + 0x110d0) = uVar1;
  }
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x100) = 0;
  iVar5 = 0;
  if (0 < *(int *)(iVar3 + 0x110b0)) {
    iVar6 = 0;
    do {
      pcVar4 = (char *)(iVar3 + iVar6 + 0x11060);
      if (param_2 == 0) {
        uVar1 = FUN_8055a034();
        *(undefined4 *)(iVar3 + 0x1105c) = uVar1;
        iVar2 = FUN_805a7c74(param_1,(int)(char)iVar5);
        FUN_8055a000(*(undefined4 *)(iVar3 + 0x1105c));
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      FUN_805e5050(pcVar4,0,0x14);
      pcVar4[1] = '\0';
      *pcVar4 = (char)iVar5;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar5 < *(int *)(iVar3 + 0x110b0));
  }
  iVar3 = FUN_805aa4e0(param_1);
  return iVar3;
}


/* 0x805aa774 */

int FUN_805aa774(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_805a8048();
  if (-1 < iVar1) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (((*(uint *)(*piVar2 + 0x11350) & 0x100) != 0) && (*(int *)(*piVar2 + 0x110d0) != 0)) {
      FUN_8055d6e0(param_1,*(undefined4 *)(*piVar2 + 0x110d0));
      *(undefined4 *)(*piVar2 + 0x110d0) = 0;
    }
    FUN_805aa41c(param_1);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805aa824 */

void FUN_805aa824(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = (uint)param_2;
  iVar2 = iVar3 + uVar4 * 0x14 + 0x11060;
  if (((*(byte *)(iVar2 + 2) & 2) != 0) && (*(int *)(iVar2 + 0xc) != 0)) {
    uVar1 = FUN_8055a034();
    *(undefined4 *)(iVar3 + 0x1105c) = uVar1;
    if ((*(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) & 0x100 << (uVar4 & 0x1f)) != 0)
    {
      FUN_805a96e4(param_1,uVar4);
      *(int *)(iVar3 + 0x135c) = *(int *)(iVar3 + 0x135c) + -1;
    }
    if ((*(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) & 0x10 << (uVar4 & 0x1f)) != 0) {
      FUN_805a980c(param_1,uVar4);
      *(int *)(iVar3 + 0x1360) = *(int *)(iVar3 + 0x1360) + -1;
    }
    FUN_8055a000(*(undefined4 *)(iVar3 + 0x1105c));
  }
  return;
}


/* 0x805aa968 */

void FUN_805aa968(int param_1,char param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = (int)param_2;
  if (*(int *)(iVar2 + 0x110b0) <= iVar1) {
    FUN_800ee044(s_Assertion_failed__c_<_soc_>soc_m_80895234);
  }
  if (iVar1 < 0) {
    iVar1 = 0;
    if (0 < *(int *)(iVar2 + 0x110b0)) {
      do {
        FUN_805aa824(param_1,(int)(char)iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 * 0x1000000 >> 0x18 < *(int *)(iVar2 + 0x110b0));
    }
  }
  else {
    FUN_805aa824(param_1,iVar1);
  }
  return;
}


/* 0x805aaa44 */

void FUN_805aaa44(undefined4 param_1,int param_2)

{
  FUN_8055a4b4(*(undefined4 *)(param_2 + 0x48));
  return;
}


/* 0x805aaa7c */

undefined4 FUN_805aaa7c(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_28 [2];

  pcVar1 = (char *)FUN_805a7700(param_1,0xffffffff,param_2);
  uVar2 = 0xfffffff2;
  if (pcVar1 != (char *)0x0) {
    if ((pcVar1[2] & 2U) == 0) {
      uVar2 = FUN_8055a37c(s_dv_sem_80895278,1,0);
      *(undefined4 *)(param_2 + 0x48) = uVar2;
      if (*(int *)(param_2 + 0x48) == 0) {
        return 0xfffffffe;
      }
      *(code **)(param_2 + 0x24) = FUN_805aaa44;
    }
    else {
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined1 **)(param_2 + 0x24) = &LAB_805aaa68;
      *(int **)(param_2 + 0x48) = local_28;
      local_28[0] = 0;
    }
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 2;
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0xfffffffe;
    FUN_805a8d70(param_1,pcVar1,param_2);
    iVar3 = FUN_8055a9d8();
    if ((pcVar1[2] & 2U) == 0) {
      iVar3 = FUN_8055a428(*(undefined4 *)(param_2 + 0x48),0xffffffff);
      uVar2 = 0;
      if (iVar3 != 0) {
        FUN_805a7e90(param_1,param_2);
        uVar2 = 0xfffffff7;
      }
      FUN_8055a3e8(*(undefined4 *)(param_2 + 0x48));
    }
    else {
      do {
        if (local_28[0] != 0) {
          return 0;
        }
        FUN_805aa968(param_1,(int)*pcVar1);
      } while (((param_3 == -1) || (local_28[0] != 0)) ||
              (iVar4 = FUN_8055a9d8(), iVar4 - iVar3 <= param_3));
      uVar2 = 0xfffffff7;
    }
  }
  return uVar2;
}


/* 0x805aac24 */

void FUN_805aac24(undefined4 param_1,undefined4 param_2)

{
  FUN_805aaa7c(param_1,param_2,0xffffffff);
  return;
}


/* 0x805aac44 */

int FUN_805aac44(int param_1,char param_2)

{
  return (int)*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x14 + 0x11061);
}


/* 0x805aac88 */

int FUN_805aac88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = FUN_8055d698(param_1,*(undefined4 *)(*piVar3 + 0x110d8),s_soc_dma_rom_dcb_alloc_80895280);
  if (iVar1 != 0) {
    iVar2 = FUN_8055d698(param_1,param_2,s_soc_dma_rom_dcb_alloc_packet_80895298);
    if (iVar2 != 0) {
      (**(code **)(*piVar3 + 0x110dc))(iVar1);
      (**(code **)(*piVar3 + 0x110f8))(param_1,iVar1,iVar2);
      (**(code **)(*piVar3 + 0x110ec))(iVar1,param_2);
      (**(code **)(*piVar3 + 0x1110c))(iVar1,0);
      (**(code **)(*piVar3 + 0x11114))(iVar1,0);
      (**(code **)(*piVar3 + 0x11134))(iVar1,0);
      (**(code **)(*piVar3 + 0x11130))(iVar1,1);
      return iVar1;
    }
    FUN_8055d6e0(param_1,iVar1);
  }
  return 0;
}


/* 0x805aae00 */

undefined4 FUN_805aae00(int param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110fc))();
    if (iVar1 != 0) {
      FUN_8055d6e0(param_1,iVar1);
    }
    FUN_8055d6e0(param_1,param_2);
  }
  return 0;
}


/* 0x805aae7c */

void FUN_805aae7c(undefined4 param_1,char param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 0) {
    FUN_800ee044(s_Assertion_failed__dv__file_dma_c_808952b8);
  }
  *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 2;
  *(undefined4 *)(param_3 + 0x48) = 0;
  *(undefined1 **)(param_3 + 0x24) = &LAB_805aaa68;
  *(undefined4 *)(param_3 + 0x48) = param_4;
  FUN_805a9040(param_1,(int)param_2,param_3);
  return;
}


/* 0x805aaf10 */

int FUN_805aaf10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_1 * 0x14;
  iVar3 = *(int *)(iVar2 + -0x7f6a6348);
  if (iVar3 == 0) {
    iVar2 = -0x11;
  }
  else {
    FUN_805a9f78(2,iVar3);
    uVar1 = FUN_805aac88(param_1,*(undefined4 *)(iVar2 + -0x7f6a6340));
    *(undefined4 *)(iVar3 + 0x1874) = uVar1;
    iVar2 = FUN_805aae7c(param_1,1,iVar3,iVar2 + -0x7f6a6344);
    if (iVar2 < 0) {
      FUN_805aae00(param_1,*(undefined4 *)(iVar3 + 0x1874));
      *(undefined4 *)(iVar3 + 0x1874) = 0;
    }
  }
  return iVar2;
}


/* 0x805aafcc */

int FUN_805aafcc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805aa4e0();
  if (-1 < iVar1) {
    iVar3 = param_1 * 0x14;
    FUN_805e5050(iVar3 + -0x7f6a6350,0,0x14);
    FUN_805a9fd8(param_1,0,1,0x13);
    FUN_805a9fd8(param_1,1,2,0x13);
    *(undefined4 *)(iVar3 + -0x7f6a6340) = param_2;
    iVar1 = FUN_805a909c(param_1,2,1);
    if (iVar1 != 0) {
      iVar2 = FUN_805a909c(param_1,1,1);
      if (iVar2 != 0) {
        FUN_8055d6e0(param_1,*(undefined4 *)(iVar1 + 0x1874));
        FUN_8055d6e0(param_1,*(undefined4 *)(iVar2 + 0x1874));
        *(int *)(iVar3 + -0x7f6a6348) = iVar1;
        *(int *)(iVar3 + -0x7f6a6350) = iVar2;
        FUN_805aaf10(param_1);
        *(undefined4 *)(iVar3 + -0x7f6a634c) = 1;
        return 0;
      }
      FUN_805a92dc(param_1,iVar1);
    }
    iVar1 = -2;
  }
  return iVar1;
}


/* 0x805ab100 */

undefined4 FUN_805ab100(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_805aa774();
  iVar4 = param_1 * 0x14;
  iVar3 = *(int *)(iVar4 + -0x7f6a6348);
  if (*(int *)(iVar3 + 0x1874) != 0) {
    FUN_805aae00(param_1,*(undefined4 *)(iVar3 + 0x1874));
  }
  uVar2 = FUN_8055d698(param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8),
                       s_sdma_dv_alloc_808952e8);
  *(undefined4 *)(iVar3 + 0x1874) = uVar2;
  iVar3 = *(int *)(iVar4 + -0x7f6a6350);
  uVar2 = FUN_8055d698(param_1,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d8),
                       s_sdma_dv_alloc_808952f8);
  *(undefined4 *)(iVar3 + 0x1874) = uVar2;
  FUN_805e5050(iVar4 + -0x7f6a6350,0,0x14);
  return uVar1;
}


/* 0x805ab200 */

undefined4 FUN_805ab200(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1 * 0x14;
  iVar2 = *(int *)(iVar3 + -0x7f6a6350);
  if (iVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_805a9f78(1,iVar2);
    *(undefined4 *)(iVar2 + 0x1874) = param_2;
    *(undefined4 *)(iVar3 + -0x7f6a634c) = 0;
    uVar1 = FUN_805aae7c(param_1,0,iVar2,iVar3 + -0x7f6a634c);
  }
  return uVar1;
}


/* 0x805ab2a4 */

undefined4 FUN_805ab2a4(int param_1,undefined4 *param_2)

{
  FUN_805aa968(param_1,0);
  *param_2 = *(undefined4 *)(param_1 * 0x14 + -0x7f6a634c);
  return 0;
}


/* 0x805ab314 */

undefined4 FUN_805ab314(undefined4 param_1)

{
  int in_v0;
  undefined4 uVar1;
  int in_v1;

  if (in_v0 == 0) {
    *(undefined4 *)(in_v1 + -0x7f6a634c) = 1;
    uVar1 = FUN_805a7c74(param_1,0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805ab350 */

undefined4 FUN_805ab350(int param_1,undefined4 *param_2)

{
  int iVar1;

  FUN_805aa968(param_1,1);
  iVar1 = param_1 * 0x14;
  if (*(int *)(iVar1 + -0x7f6a6344) == 0) {
    *param_2 = 0;
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(iVar1 + -0x7f6a6348) + 0x1874);
    *(undefined4 *)(*(int *)(iVar1 + -0x7f6a6348) + 0x1874) = 0;
    *(undefined4 *)(iVar1 + -0x7f6a6344) = 0;
    FUN_805aaf10(param_1);
  }
  return 0;
}


/* 0x805ab400 */

void FUN_805ab400(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(iVar1 + 0x1270) = *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50);
  *(int *)(iVar1 + 0x132c) = *(int *)(iVar1 + 0x132c) + 1;
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 1;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x1264));
  }
  return;
}


/* 0x805ab490 */

uint FUN_805ab490(int param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;

  bVar2 = 0;
  uVar3 = 0xe;
  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
  case 0:
  case 1:
  case 2:
  case 3:
    uVar3 = param_2 & 3;
    break;
  case 5:
  case 10:
    bVar2 = (param_2 & 0x10) != 0;
    if ((bool)bVar2) {
      uVar3 = 6;
    }
    if ((param_2 & 0x20) != 0) {
      uVar3 = 7;
      bVar2 = bVar2 + 1;
      goto switchD_805ab4cc_caseD_6;
    }
    goto LAB_805ab504;
  case 6:
  case 8:
switchD_805ab4cc_caseD_6:
LAB_805ab504:
    if ((param_2 & 1) != 0) {
      uVar3 = 0;
      bVar2 = bVar2 + 1;
    }
    if ((param_2 & 2) != 0) {
      uVar3 = 3;
      bVar2 = bVar2 + 1;
    }
    if ((param_2 & 4) != 0) {
      uVar3 = 4;
      bVar2 = bVar2 + 1;
    }
    bVar1 = bVar2 < 2;
    if ((param_2 & 8) == 0) goto LAB_805ab5ac;
    uVar3 = 5;
LAB_805ab5a4:
    bVar2 = bVar2 + 1;
    break;
  case 7:
  case 0x10:
    bVar2 = (param_2 & 1) != 0;
    if ((bool)bVar2) {
      uVar3 = 9;
    }
    if ((param_2 & 2) != 0) {
      uVar3 = 10;
      bVar2 = bVar2 + 1;
    }
    if ((param_2 & 4) != 0) {
      uVar3 = 0xb;
      bVar2 = bVar2 + 1;
    }
    if ((param_2 & 8) != 0) {
      uVar3 = 0xc;
      bVar2 = bVar2 + 1;
    }
    if ((param_2 & 0x10) != 0) {
      uVar3 = 7;
      bVar2 = bVar2 + 1;
    }
    bVar1 = bVar2 < 2;
    if ((param_2 & 0x20) == 0) goto LAB_805ab5ac;
    uVar3 = 8;
    goto LAB_805ab5a4;
  }
  bVar1 = bVar2 < 2;
LAB_805ab5ac:
  if (!bVar1) {
    uVar3 = 0xd;
  }
  return uVar3;
}


/* 0x805ab5bc */

void FUN_805ab5bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24);
      iVar2 = iVar2 + 0x10;
      if (param_2 == *(int *)(iVar1 + 8)) break;
    } while (-1 < *(int *)(iVar2 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x24)));
  }
  FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__Memory_pari_808956a4);
  return;
}


/* 0x805ab668 */

void FUN_805ab668(undefined4 param_1)

{
  FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__PLL_DLL_loc_808956d0,param_1);
  return;
}


/* 0x805ab694 */

void FUN_805ab694(undefined4 param_1)

{
  FUN_805ac660(param_1,0x20000);
  return;
}


/* 0x805ab6b4 */

void FUN_805ab6b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_88 [104];

  iVar9 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8059c4ec();
  FUN_8055d964(0x40);
  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  uVar8 = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)(iVar1 + 0x5c) = 0;
  *(int *)(iVar9 + 0x1328) = *(int *)(iVar9 + 0x1328) + 1;
  uVar7 = 0x14cf;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar7 = 0x54f;
  }
  uVar7 = FUN_8059fcc4(param_1,0x142,uVar8,uVar7);
  uVar2 = FUN_8059fcc4(param_1,0x142,uVar8,0x12bb);
  uVar3 = FUN_8059fcc4(param_1,0x142,uVar8,0x46f);
  iVar1 = FUN_8059fcc4(param_1,0x142,uVar8,0xbb2);
  uVar8 = FUN_8059fcc4(param_1,0x142,uVar8,0x559);
  if ((*(int *)(iVar9 + 0x11328) == 0) || (iVar1 != 0x14)) {
    FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__V_E__d_SRC__80895700,param_1,uVar7,uVar2,uVar3);
    uVar7 = FUN_805a1420(iVar1);
    FUN_8055d918(0x200000,s_OPCODE__d__s__ERRCODE_0x_x_8089572c,iVar1,uVar7,uVar8);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__Unknown_rea_80895748,param_1);
    goto LAB_805abc44;
  }
  if (iVar1 != 0x14) goto LAB_805abc44;
  uVar7 = FUN_805ab490(param_1,uVar8);
  switch(uVar7) {
  case 0:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__CFAP_oversu_80895770;
    *(int *)(iVar9 + 5000) = *(int *)(iVar9 + 5000) + 1;
    break;
  case 1:
    *(int *)(iVar9 + 0x1384) = *(int *)(iVar9 + 0x1384) + 1;
    iVar1 = *(int *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x14c);
    FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__SDRAM_check_8089579c,param_1,iVar1,iVar1 << 6);
    goto switchD_805ab8d4_default;
  case 2:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Unexpected_f_808957e4;
    *(int *)(iVar9 + 0x138c) = *(int *)(iVar9 + 0x138c) + 1;
    break;
  case 3:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__MMU_soft_re_80895810;
    *(int *)(iVar9 + 0x1390) = *(int *)(iVar9 + 0x1390) + 1;
    break;
  case 4:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__CBP_Cell_CR_80895838;
    *(int *)(iVar9 + 0x1394) = *(int *)(iVar9 + 0x1394) + 1;
    break;
  case 5:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__CBP_Header_p_80895864;
    *(int *)(iVar9 + 0x1398) = *(int *)(iVar9 + 0x1398) + 1;
    break;
  case 6:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__MMU_sent_ce_80895894;
    *(int *)(iVar9 + 0x139c) = *(int *)(iVar9 + 0x139c) + 1;
    break;
  case 7:
    pcVar5 = FUN_805ab5bc;
    *(int *)(iVar9 + 0x13a0) = *(int *)(iVar9 + 0x13a0) + 1;
    uVar4 = *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x14c);
    uVar7 = uVar2;
    goto LAB_805abb54;
  case 8:
    pcVar5 = FUN_805ab668;
    *(int *)(iVar9 + 0x13a4) = *(int *)(iVar9 + 0x13a4) + 1;
    uVar4 = *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x14c);
    uVar7 = 0;
LAB_805abb54:
    FUN_8055915c(pcVar5,param_1,uVar7,0,uVar4,0);
    goto switchD_805ab8d4_default;
  case 9:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Cell_data_C_808958c8;
    *(int *)(iVar9 + 0x13a8) = *(int *)(iVar9 + 0x13a8) + 1;
    break;
  case 10:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Cell_data_C_808958f4;
    *(int *)(iVar9 + 0x13ac) = *(int *)(iVar9 + 0x13ac) + 1;
    break;
  case 0xb:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Frame_data_C_80895920;
    *(int *)(iVar9 + 0x13b0) = *(int *)(iVar9 + 0x13b0) + 1;
    break;
  case 0xc:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Cell_pointe_8089594c;
    *(int *)(iVar9 + 0x13b4) = *(int *)(iVar9 + 0x13b4) + 1;
    break;
  case 0xd:
    *(int *)(iVar9 + 0x13b8) = *(int *)(iVar9 + 0x13b8) + 1;
    FUN_8055d918(0x200000,s_UNIT__d_SCHAN_ERROR__Multiple_er_80895980,param_1,uVar8);
    goto switchD_805ab8d4_default;
  case 0xe:
    pcVar6 = s_UNIT__d_SCHAN_ERROR__Unknown_mem_808959ac;
    *(int *)(iVar9 + 0x13bc) = *(int *)(iVar9 + 0x13bc) + 1;
    break;
  default:
    goto switchD_805ab8d4_default;
  }
  FUN_8055d918(0x200000,pcVar6,param_1);
switchD_805ab8d4_default:
  DAT_80895310 = DAT_80895310 + 1;
  if (500 < DAT_80895310) {
    uVar7 = FUN_805a1420(0x14);
    uVar8 = FUN_805ab490(param_1,uVar8);
    FUN_805f2cf0(auStack_88,s_FATAL_SCHAN_ERROR_S__d_D__d_OPC__808959d8,uVar2,uVar3,0x14,uVar7,uVar8
                );
    FUN_800edcbc(s_intr_c_80895a08,0x2a2,0x102,PTR_s_internal_error_8072c904);
  }
LAB_805abc44:
  if (*(int *)(iVar9 + 0x126c) != 0) {
    FUN_805ac700(param_1,0x20000);
    FUN_80558f90(*(undefined4 *)(iVar9 + 0x126c),FUN_805ab694,param_1,0,0,0,0);
  }
  return;
}


/* 0x805abca8 */

void FUN_805abca8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805ac700(param_1,2);
  *(int *)(iVar1 + 0x1344) = *(int *)(iVar1 + 0x1344) + 1;
  if ((*(int *)(iVar1 + 0x10f74) != 0) &&
     (*(undefined4 *)(iVar1 + 0x10f88) = 1, *(int *)(iVar1 + 0x10f7c) == 0)) {
    *(undefined4 *)(iVar1 + 0x10f7c) = 1;
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x10f74));
  }
  return;
}


/* 0x805abd48 */

void FUN_805abd48(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8059c4ec();
  FUN_805ac700(param_1,4);
  iVar1 = param_1 * 0x58;
  *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 6;
  *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 0xc;
  *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 7;
  *(int *)(iVar2 + 0x1340) = *(int *)(iVar2 + 0x1340) + 1;
  if ((*(int *)(iVar2 + 0x10f74) != 0) &&
     (*(undefined4 *)(iVar2 + 0x10f8c) = 1, *(int *)(iVar2 + 0x10f7c) == 0)) {
    FUN_805ac700(param_1,4);
    *(undefined4 *)(iVar2 + 0x10f7c) = 1;
    FUN_8055a4b4(*(undefined4 *)(iVar2 + 0x10f74));
  }
  return;
}


/* 0x805abe60 */

void FUN_805abe60(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 6;
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 7;
  *(int *)(iVar1 + 0x134c) = *(int *)(iVar1 + 0x134c) + 1;
  if ((*(int *)(iVar1 + 0x10f74) != 0) &&
     (*(undefined4 *)(iVar1 + 0x10f80) = 1, *(int *)(iVar1 + 0x10f7c) == 0)) {
    FUN_805ac700(param_1,0x40);
    *(undefined4 *)(iVar1 + 0x10f7c) = 1;
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x10f74));
  }
  return;
}


/* 0x805abf48 */

void FUN_805abf48(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0xd;
  *(int *)(iVar1 + 0x1348) = *(int *)(iVar1 + 0x1348) + 1;
  if ((*(int *)(iVar1 + 0x10f74) != 0) &&
     (*(undefined4 *)(iVar1 + 0x10f84) = 1, *(int *)(iVar1 + 0x10f7c) == 0)) {
    FUN_805ac700(param_1,0x20);
    *(undefined4 *)(iVar1 + 0x10f7c) = 1;
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x10f74));
  }
  return;
}


/* 0x805ac018 */

void FUN_805ac018(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805ac700(param_1,0x20000000);
  *(int *)(iVar1 + 0x1368) = *(int *)(iVar1 + 0x1368) + 1;
  if (*(int *)(iVar1 + 0x1294) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x1294));
  }
  return;
}


/* 0x805ac07c */

void FUN_805ac07c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805ac700(param_1,0x40000000);
  *(int *)(iVar1 + 0x136c) = *(int *)(iVar1 + 0x136c) + 1;
  if (*(int *)(iVar1 + 0x12a4) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x12a4));
  }
  return;
}


/* 0x805ac0e0 */

void FUN_805ac0e0(int param_1)

{
  *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1334) =
       *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1334) + 1;
  FUN_8059c4ec();
  FUN_805ac700(param_1,8);
  return;
}


/* 0x805ac13c */

void FUN_805ac13c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8059c4ec();
  *(int *)(iVar1 + 0x1330) = *(int *)(iVar1 + 0x1330) + 1;
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 8;
  if (*(int *)(iVar1 + 0x1104c) != 0) {
    (**(code **)(iVar1 + 0x1104c))(param_1);
  }
  return;
}


/* 0x805ac1e4 */

void FUN_805ac1e4(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar3 = 0;
  pcVar5 = (char *)0x0;
  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (param_3 == 1) {
    *(undefined4 *)(iVar1 + 0x1248) = 0;
    iVar3 = *(int *)(iVar1 + 0x133c);
    pcVar5 = s_Parity_80895a10;
  }
  else if (param_3 == 2) {
    *(undefined4 *)(iVar1 + 0x124c) = 0;
    iVar3 = *(int *)(iVar1 + 0x1338);
    pcVar5 = s_Fatal_80895a18;
  }
  if (iVar3 == param_4 + 1) {
    pcVar2 = s_UNIT__d_ERROR_interrupt__PCI__s_E_80895a20;
    pcVar4 = pcVar5;
    pcVar5 = (char *)(param_2 >> 0x1d & 3);
  }
  else {
    pcVar2 = s_UNIT__d_ERROR_interrupt___d_PCI___80895a54;
    pcVar4 = (char *)(iVar3 - param_4);
  }
  FUN_8055d918(0x200000,pcVar2,param_1,pcVar4,pcVar5);
  return;
}


/* 0x805ac2b8 */

void FUN_805ac2b8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8059c4ec();
  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  uVar2 = *(undefined4 *)(iVar1 + 0x104);
  *(undefined4 *)(iVar1 + 0x50) = 10;
  iVar1 = *(int *)(iVar3 + 0x133c);
  *(int *)(iVar3 + 0x133c) = iVar1 + 1;
  if (*(int *)(iVar3 + 0x1248) == 0) {
    *(undefined4 *)(iVar3 + 0x1248) = 1;
    FUN_80558f90(250000,FUN_805ac1e4,param_1,uVar2,1,iVar1,0);
  }
  return;
}


/* 0x805ac36c */

void FUN_805ac36c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8059c4ec();
  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  uVar2 = *(undefined4 *)(iVar1 + 0x104);
  *(undefined4 *)(iVar1 + 0x50) = 9;
  iVar1 = *(int *)(iVar3 + 0x1338);
  *(int *)(iVar3 + 0x1338) = iVar1 + 1;
  if (*(int *)(iVar3 + 0x124c) == 0) {
    *(undefined4 *)(iVar3 + 0x124c) = 1;
    FUN_80558f90(250000,FUN_805ac1e4,param_1,uVar2,2,iVar1,0);
  }
  return;
}


/* 0x805ac424 */

void FUN_805ac424(int param_1)

{
  *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1350) =
       *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1350) + 1;
  FUN_805b41f8();
  return;
}


/* 0x805ac468 */

void FUN_805ac468(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x12;
  *(int *)(iVar1 + 0x1354) = *(int *)(iVar1 + 0x1354) + 1;
  if (*(int *)(iVar1 + 0x1280) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x1280));
  }
  return;
}


/* 0x805ac4e4 */

void FUN_805ac4e4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x104) = 0xe;
  *(int *)(iVar1 + 0x1358) = *(int *)(iVar1 + 0x1358) + 1;
  if (*(int *)(iVar1 + 0x11300) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar1 + 0x11300));
  }
  return;
}


/* 0x805ac598 */

void FUN_805ac598(int param_1)

{
  FUN_8059c4ec();
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) {
    FUN_805ac700(param_1,0x10000000);
    FUN_8055915c(FUN_80576474,param_1,0,0,0,0);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
    FUN_805ac700(param_1,0x10000000);
    FUN_8055915c(FUN_805b2f84,param_1,0,0,0,0);
  }
  return;
}


/* 0x805ac660 */

undefined4 FUN_805ac660(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar1 = FUN_8055a034();
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = *(undefined4 *)(*piVar2 + 0x1250);
  *(uint *)(*piVar2 + 0x1250) = *(uint *)(*piVar2 + 0x1250) | param_2;
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x148) =
       *(undefined4 *)(*piVar2 + 0x1250);
  FUN_8055a000(uVar1);
  return uVar3;
}


/* 0x805ac700 */

undefined4 FUN_805ac700(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar1 = FUN_8055a034();
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = *(undefined4 *)(*piVar2 + 0x1250);
  *(uint *)(*piVar2 + 0x1250) = *(uint *)(*piVar2 + 0x1250) & ~param_2;
  *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x148) =
       *(undefined4 *)(*piVar2 + 0x1250);
  FUN_8055a000(uVar1);
  return uVar3;
}


/* 0x805ac7a4 */

void FUN_805ac7a4(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  puVar1 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = 100000;
  if (((puVar1 != (uint *)0x0) && ((*puVar1 & 0x80) == 0)) && ((*puVar1 & 1) != 0)) {
    puVar1[0x4c9] = puVar1[0x4c9] + 1;
    uVar4 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x144);
    while ((uVar4 != 0 &&
           (uVar4 = uVar4 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1250), uVar4 != 0)))
    {
      if ((uVar4 & 0xb807f) == 0) {
        uVar3 = 0xb;
      }
      else {
        uVar3 = (uint)((uVar4 & 0x38008) == 0) << 2;
      }
      iVar2 = uVar3 * 0x10;
      if (uVar3 < 0x1d) {
        puVar1 = (uint *)(&LAB_80895314 + iVar2);
        do {
          if ((uVar4 & *puVar1) != 0) {
            FUN_8055d918(0x40,s_soc_intr_unit__d__dispatch__s_80895a8c,param_1,
                         *(undefined4 *)(iVar2 + -0x7f76ace0));
            iVar5 = iVar5 + -1;
            (**(code **)(iVar2 + -0x7f76ace8))(param_1,*(undefined4 *)(iVar2 + -0x7f76ace4));
            if (iVar5 == 0) {
              FUN_8055d918(0x200000,s_soc_intr_unit__d__ERROR_can_t_cl_80895aac,param_1,uVar4,
                           *puVar1);
              iVar5 = 100000;
              FUN_805ac700(param_1,*puVar1);
            }
            break;
          }
          puVar1 = puVar1 + 4;
          uVar3 = uVar3 + 1;
          iVar2 = iVar2 + 0x10;
        } while ((int)uVar3 < 0x1d);
      }
      uVar4 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x144);
    }
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x148) =
         *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1250);
  }
  return;
}


/* 0x805ac9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805ac9e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  while (_DAT_80959d14 != 0) {
    iVar5 = 0;
    uVar1 = FUN_8055a034();
    piVar4 = (int *)&DAT_80ae8600;
    iVar3 = 0;
    iVar2 = 0;
    do {
      if (((*(code **)(iVar2 + -0x7f6a630c) != (code *)0x0) && (*(int *)(iVar2 + -0x7f6a6308) == 0))
         && ((*(uint *)(*(int *)(iVar3 + -0x7f517af4) + 0x144) & *(uint *)(*piVar4 + 0x1250)) != 0))
      {
        (**(code **)(iVar2 + -0x7f6a630c))(*(undefined4 *)(iVar2 + -0x7f6a6310));
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + 0x58;
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar5 < 3);
    FUN_8055a000(uVar1);
    if (param_1 == 0) {
      FUN_8055a6b0();
    }
    else {
      FUN_8055a730(param_1);
    }
  }
  return;
}


/* 0x805acb0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805acb0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  bVar1 = false;
  if (param_1 < 3) {
    uVar2 = FUN_8055a034();
    if ((*(int *)(param_1 * 0xc + -0x7f6a630c) == 0) &&
       (_DAT_80959d14 = _DAT_80959d14 + 1, _DAT_80959d14 == 1)) {
      bVar1 = true;
    }
    iVar3 = param_1 * 0xc;
    *(undefined4 *)(iVar3 + -0x7f6a630c) = param_2;
    *(undefined4 *)(iVar3 + -0x7f6a6310) = param_3;
    *(undefined4 *)(iVar3 + -0x7f6a6308) = 0;
    FUN_8055a000(uVar2);
    if (bVar1) {
      uVar2 = FUN_8055ddc8(param_1,s_polled_irq_delay_80895b00,0);
      uVar4 = FUN_8055ddc8(param_1,s_polled_irq_priority_80895b14,100);
      FUN_8055a500(s_bcmPOLL_80895b28,0x4000,uVar4,FUN_805ac9e0,uVar2);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}


/* 0x805acc38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805acc38(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_8055a034();
    param_1 = param_1 * 0xc;
    if (*(int *)(param_1 + -0x7f6a630c) != 0) {
      *(undefined4 *)(param_1 + -0x7f6a630c) = 0;
      *(undefined4 *)(param_1 + -0x7f6a6310) = 0;
      _DAT_80959d14 = _DAT_80959d14 + -1;
    }
    FUN_8055a000(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805acccc */

undefined4 FUN_805acccc(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_8055a034();
    *(int *)(param_1 * 0xc + -0x7f6a6308) = *(int *)(param_1 * 0xc + -0x7f6a6308) + 1;
    FUN_8055a000(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805acd3c */

undefined4 FUN_805acd3c(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = FUN_8055a034();
    *(int *)(param_1 * 0xc + -0x7f6a6308) = *(int *)(param_1 * 0xc + -0x7f6a6308) + -1;
    FUN_8055a000(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805acdb0 */

int FUN_805acdb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x2f,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2f,local_18,0x914,param_2);
    uVar1 = FUN_805a09a8(param_1,0x2f,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x805ace74 */

int FUN_805ace74(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x2f,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2f,local_18,0x916,param_2);
    uVar1 = FUN_805a09a8(param_1,0x2f,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x805acf38 */

int FUN_805acf38(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x615,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_8059fcc4(param_1,0x615,local_18[0],0xb98);
    *param_2 = uVar1;
  }
  return 0;
}


/* 0x805acfd0 */

void FUN_805acfd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_28 [16];

  iVar1 = FUN_80572dbc(param_1,0x96,param_3,0xbad);
  FUN_80572dbc(param_1,0x96,param_3,0x52c);
  FUN_80572dbc(param_1,0x96,param_3,0x11e);
  FUN_80572574(param_1,0x96,param_3,0x1578,auStack_28);
  if (iVar1 == 2) {
    FUN_805828d4(param_1,auStack_28,auStack_28);
  }
  else {
    if (iVar1 < 3) {
      if (iVar1 == 0) {
        FUN_805828d4(param_1,0,auStack_28);
        return;
      }
    }
    else if (iVar1 == 3) {
      FUN_805828d4(param_1,auStack_28,0);
      return;
    }
    FUN_8055d918(0x200000,s_soc_l2mod_fifo_thread__invalid_o_80895b30);
  }
  return;
}


/* 0x805ad0e0 */

/* WARNING: Removing unreachable block (ram,0x805ad148) */

void FUN_805ad0e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined **ppuVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_38 [3];
  undefined4 local_2c;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = *piVar3;
  iVar9 = (int)(*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 600) + 0x24) + 3
               ) >> 2;
  local_38[0] = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2fc8) -
                *(int *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 600) + 0xc)) + 1;
  uVar7 = *(uint *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 600) + 0xc);
  iVar6 = 0;
  local_2c = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2fc8);
  iVar1 = FUN_8055d698(param_1,iVar9 * local_38[0] * 4,s_L2_MOD_FIFOm_80895b5c);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar8 + 0x10fdc);
    while (iVar2 != 0) {
      FUN_8055a428(*(undefined4 *)(iVar8 + 0x10f74));
      FUN_805ace74(param_1,1);
      FUN_805acf38(param_1,local_38);
      if (local_38[0] == 0) {
        FUN_805ace74(param_1,0);
      }
      else {
        iVar2 = FUN_80598810(param_1,0x96,0xffffffff,uVar7,local_2c,iVar1);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          iVar6 = iVar6 + 1;
          FUN_8055d918(0x200000,s_soc_l2mod_fifo_thread__DMA_faile_80895b6c,*ppuVar4);
          iVar2 = FUN_8055ddc8(param_1,s_l2xmsg_maxerr_80895b94,5);
          if (iVar6 == iVar2) {
            FUN_8055d918(0x200000,s_soc_l2mod_fifo_thread__Too_many_e_80895ba4);
            break;
          }
        }
        else {
          iVar6 = iVar6 - (uint)(iVar6 != 0);
        }
        FUN_805ace74(param_1,0);
        iVar2 = uVar7 * iVar9;
        if (uVar7 < uVar7 + local_38[0]) {
          uVar5 = uVar7;
          do {
            FUN_805acfd0(param_1,*(undefined4 *)(iVar8 + 0x10fe0),iVar1 + iVar2 * 4);
            uVar5 = uVar5 + 1;
            iVar2 = iVar2 + iVar9;
          } while (uVar5 < uVar7 + local_38[0]);
        }
      }
      iVar2 = *(int *)(iVar8 + 0x10fdc);
    }
    FUN_8055d6e0(param_1,iVar1);
  }
  *(undefined4 *)(iVar8 + 0x10fc8) = 0xffffffff;
  FUN_8055a690(0);
  return;
}


/* 0x805ad444 */

undefined4 FUN_805ad444(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    FUN_8055d918(0x80,s_soc_l2mod_stop__unit__d_80895bcc,param_1);
    FUN_805acdb0(param_1,0);
    FUN_805ac700(param_1,0x20);
    FUN_8055a4b4(*(undefined4 *)(iVar2 + 0x10f74));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805ad4e8 */

int FUN_805ad4e8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = *piVar3;
  iVar1 = -0x10;
  if ((((*(uint *)(*piVar3 + 0xc) & 0x1ff300) != 0) &&
      (iVar1 = -0x10, (*(uint *)(*piVar3 + 0x11340) & 8) != 0)) &&
     ((*(int *)(iVar4 + 0x10fdc) == 0 || (iVar1 = FUN_805ad444(param_1), -1 < iVar1)))) {
    FUN_80559a80(iVar4 + 0x10fcc,0x10,s_bcmL2MOD__d_80895be8,param_1);
    *(undefined4 *)(iVar4 + 0x10fe0) = param_2;
    *(int *)(iVar4 + 0x10fdc) = param_3;
    iVar1 = 0;
    if (param_3 != 0) {
      if (*(int *)(iVar4 + 0x10fc8) == -1) {
        uVar2 = FUN_8055ddc8(param_1,s_l2xmsg_thread_pri_80895bf4,0x32);
        uVar2 = FUN_8055a500(iVar4 + 0x10fcc,0x4000,uVar2,FUN_805ad0e0,param_1);
        *(undefined4 *)(iVar4 + 0x10fc8) = uVar2;
        if (*(int *)(iVar4 + 0x10fc8) == -1) {
          FUN_8055d918(0x200000,s_soc_l2mod_start__Could_not_start_80895c08);
          return -2;
        }
      }
      FUN_805ac660(param_1,0x20);
      FUN_805acdb0(param_1,1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805ad680 */

void FUN_805ad680(uint *param_1,uint *param_2,uint *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;

  if (param_4 == 1) {
    iVar2 = 0;
    if (0 < param_5) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
        *param_3 = *param_1 & uVar1;
        param_3 = param_3 + 1;
      } while (iVar2 < param_5);
    }
    uVar1 = ~*param_1;
LAB_805ad798:
    *param_1 = uVar1;
  }
  else {
    if (1 < param_4) {
      if (param_4 == 2) {
        iVar2 = 0;
        if (param_5 < 1) {
          return;
        }
        do {
          uVar1 = *param_2;
          param_2 = param_2 + 1;
          *param_3 = *param_1 & uVar1;
          iVar2 = iVar2 + 1;
          param_3 = param_3 + 1;
          *param_1 = *param_1 + 0xdeadbeef;
        } while (iVar2 < param_5);
        return;
      }
      if (param_4 == 3) {
        iVar2 = 0;
        if (0 < param_5) {
          do {
            uVar1 = *param_2;
            param_2 = param_2 + 1;
            iVar2 = iVar2 + 1;
            *param_3 = *param_1 & uVar1;
            param_3 = param_3 + 1;
          } while (iVar2 < param_5);
        }
        uVar1 = *param_1 + 1;
        goto LAB_805ad798;
      }
    }
    iVar2 = 0;
    if (0 < param_5) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
        *param_3 = *param_1 & uVar1;
        param_3 = param_3 + 1;
      } while (iVar2 < param_5);
    }
  }
  return;
}


/* 0x805ad7a8 */

/* WARNING: Removing unreachable block (ram,0x805ad830) */

int FUN_805ad7a8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_b0 [64];
  undefined4 local_70 [18];

  iVar3 = *(int *)(param_2 + 0xc);
  iVar8 = *(int *)(param_2 + 0x14);
  iVar6 = *(int *)(param_2 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar7 = (int)(*(ushort *)
                 (*(int *)(iVar3 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) + 0x24) + 3) >> 2;
  FUN_80573484(param_1,iVar3,local_70);
  if (param_3 == -1) {
    puVar4 = &DAT_80895c58;
  }
  else {
    puVar4 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(0x10000,s_FILL__s__s__d__d__80895c40,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[iVar3],puVar4,iVar8,iVar6);
  iVar3 = FUN_8055d964(4);
  if (iVar3 != 0) {
    iVar3 = 0;
    FUN_8055d8c4(s_MASK_80895c5c);
    if (iVar7 != 0) {
      puVar5 = auStack_b0;
      do {
        puVar1 = (undefined4 *)(puVar5 + 0x40);
        puVar5 = puVar5 + 4;
        iVar3 = iVar3 + 1;
        FUN_8055d8c4(s_0x_08x_80895c64,*puVar1);
      } while (iVar3 < iVar7);
    }
    FUN_8055d8c4(&DAT_80895c6c);
  }
  iVar3 = iVar8;
  if (iVar8 <= iVar6) goto LAB_805ad90c;
  do {
    if (iVar3 < iVar6) {
      return 0;
    }
LAB_805ad90c:
    while( true ) {
      FUN_805ad680(param_4,local_70,auStack_b0,param_5,iVar7);
      iVar2 = (**(code **)(param_2 + 0x2c))(param_2,param_3,iVar3,auStack_b0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar3 = iVar3 + iVar9;
      if (iVar6 < iVar8) break;
      if (iVar6 < iVar3) {
        return 0;
      }
    }
  } while( true );
}


/* 0x805ad98c */

/* WARNING: Removing unreachable block (ram,0x805ada1c) */

int FUN_805ad98c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint local_108 [16];
  uint local_c8 [16];
  uint local_88 [17];
  undefined4 local_44;
  int local_3c;

  iVar5 = *(int *)(param_2 + 0xc);
  iVar10 = *(int *)(param_2 + 0x14);
  iVar8 = *(int *)(param_2 + 0x18);
  local_3c = *(int *)(param_2 + 0x1c);
  uVar1 = *(ushort *)
           (*(int *)(iVar5 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) +
           0x24);
  local_44 = param_4;
  FUN_80573484(param_1,iVar5,local_88);
  uVar9 = (int)(uVar1 + 3) >> 2;
  uVar7 = uVar9;
  if ((iVar5 == 0x66) && (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x123c) == 0x40)) {
    uVar7 = uVar9 >> 1;
  }
  if (param_3 == -1) {
    puVar4 = &DAT_80895c98;
  }
  else {
    puVar4 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(0x10000,s_VERIFY__s__s__d__d__Reading__d_t_80895c70,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[iVar5],puVar4,iVar10,iVar8,
               *(undefined4 *)(param_2 + 0x20));
  iVar5 = iVar10;
  if (iVar10 <= iVar8) goto LAB_805adae0;
LAB_805adad4:
  if (iVar5 < iVar8) {
    return 0;
  }
LAB_805adae0:
  do {
    FUN_805ad680(local_44,local_88,local_c8,param_5,uVar9);
    iVar6 = 0;
    if (0 < *(int *)(param_2 + 0x20)) {
      do {
        iVar2 = (**(code **)(param_2 + 0x30))(param_2,param_3,iVar5,local_108);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = 0;
        if (uVar7 != 0) {
          puVar3 = local_108;
          do {
            if (((*puVar3 ^ puVar3[0x10]) & puVar3[0x20]) != 0) break;
            iVar2 = iVar2 + 1;
            puVar3 = puVar3 + 1;
          } while (iVar2 < (int)uVar7);
          if (iVar2 < (int)uVar7) {
            *(int *)(param_2 + 0x24) = *(int *)(param_2 + 0x24) + 1;
            iVar2 = (**(code **)(param_2 + 0x34))(param_2,param_3,iVar5,local_108,local_c8,local_88)
            ;
            if (iVar2 == 0) {
              return -0xb;
            }
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < *(int *)(param_2 + 0x20));
    }
    iVar5 = iVar5 + local_3c;
    if (iVar8 < iVar10) goto LAB_805adad4;
    if (iVar8 < iVar5) {
      return 0;
    }
  } while( true );
}


/* 0x805adc10 */

int FUN_805adc10(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_30 [2];

  iVar6 = 0;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  do {
    iVar2 = *(int *)(param_2 + 0xc) * 4;
    uVar4 = (uint)*(ushort *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x14)
    ;
    uVar3 = **(uint **)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c));
    local_30[0] = param_3;
    while( true ) {
      if ((uVar3 & 0x10000) == 0) {
        uVar1 = *(ushort *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x16);
      }
      else {
        uVar1 = *(ushort *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x14);
      }
      if ((int)(uint)uVar1 < (int)uVar4) break;
      if ((((*(uint *)(*(int *)(*(int *)(param_2 + 0xc) * 4 +
                               *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x18) &
            1 << (uVar4 & 0x1f)) != 0) && (*(char *)(*piVar5 + uVar4 + 0x8bc) != '\0')) &&
         ((*(int *)(param_2 + 0x10) == -1 || (*(uint *)(param_2 + 0x10) == uVar4)))) {
        if (iVar6 == 0) {
          if (*(int *)(param_2 + 0x28) != 0) {
            FUN_80559aac(0x80959d20,s_Filling__s_80895cac,param_5);
            (**(code **)(param_2 + 0x28))(param_2,0x80959d20);
          }
          iVar2 = FUN_805ad7a8(param_1,param_2,uVar4,local_30,param_4);
        }
        else {
          if (*(int *)(param_2 + 0x28) != 0) {
            FUN_80559aac(0x80959d20,s_Verifying__s_80895c9c,param_5);
            (**(code **)(param_2 + 0x28))(param_2,0x80959d20);
          }
          iVar2 = FUN_805ad98c(param_1,param_2,uVar4,local_30,param_4);
        }
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      iVar2 = *(int *)(param_2 + 0xc) * 4;
      uVar3 = **(uint **)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c));
      uVar4 = uVar4 + 1;
    }
    iVar6 = iVar6 + 1;
    if (1 < iVar6) {
      return 0;
    }
  } while( true );
}


/* 0x805adeb0 */

int FUN_805adeb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  param_1[9] = 0;
  iVar1 = 0;
  if (((param_1[2] & 1) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0,0,s_0x00000000_80895cb8), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 2) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0xffffffff,0,s_0xffffffff_80895cc4), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 4) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0x55555555,0,s_0x55555555_80895cd0), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 8) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0xaaaaaaaa,0,s_0xaaaaaaaa_80895cdc), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 0x10) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0x55555555,1,s_checker_board_80895ce8), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 0x20) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0xaaaaaaaa,1,s_inverted_checker_board_80895cf8), iVar1 < 0)
     ) {
    return iVar1;
  }
  if (((param_1[2] & 0x40) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0,3,s_linear_increment_80895d10), iVar1 < 0)) {
    return iVar1;
  }
  if (((param_1[2] & 0x80) != 0) &&
     (iVar1 = FUN_805adc10(uVar2,param_1,0xd246fe4b,2,s_pseudo_random_80895d24), iVar1 < 0)) {
    return iVar1;
  }
  if (0 < (int)param_1[9]) {
    iVar1 = -0xb;
  }
  return iVar1;
}


/* 0x805ae0cc */

int FUN_805ae0cc(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_28;
  int local_24;

  uVar5 = 0xc05;
  switch(param_2) {
  case 0x89:
  case 0x92:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x1000) == 0) {
      return 0;
    }
    uVar5 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar5,&local_28);
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x610,&local_28,0xc0b,param_4 != 0);
    FUN_805a0204(param_1,0x610,&local_28,0xc10,param_4 != 0);
    uVar5 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
    local_24 = local_28;
    break;
  default:
    uVar1 = FUN_805a09a8(param_1,0x718,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    iVar4 = local_28;
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar1,&local_24);
    iVar2 = local_24;
    if (iVar3 < 0) {
      return iVar3;
    }
    if (param_2 < 0xe8) {
      if (param_2 < 0xe6) {
        if (param_2 == 0xd5) {
          FUN_805a0204(param_1,0x718,&local_28,0x188,param_4 != 0);
        }
        else {
          if (param_2 < 0xd5) {
            return 0;
          }
          FUN_805a0204(param_1,0x718,&local_28,0x348,param_4 != 0);
          uVar5 = 0x1b2;
        }
      }
      else {
        FUN_805a0204(param_1,0x718,&local_28,0x1a2,param_4 != 0);
      }
    }
    else if (param_2 == 0xfe) {
      FUN_805a0204(param_1,0x718,&local_28,0x1d7,param_4 != 0);
    }
    else if (param_2 < 0xff) {
      if (param_2 != 0xee) {
        return 0;
      }
      FUN_805a0204(param_1,0x718,&local_28,0x1a6,param_4 != 0);
    }
    else {
      if (0x19f < param_2) {
        return 0;
      }
      if (param_2 < 0x183) {
        return 0;
      }
      FUN_805a0204(param_1,0x718,&local_28,0x15c2,param_4 != 0);
    }
    if (iVar4 != local_28) {
      uVar1 = FUN_805a09a8(param_1,0x718,0xfffffff6,0);
      iVar4 = FUN_8059f32c(param_1,uVar1,local_28);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    FUN_805a0204(param_1,0x740,&local_24,uVar5,param_4 != 0);
    if (iVar2 == local_24) {
      return 0;
    }
    uVar5 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
    break;
  case 0xa5:
  case 0xa9:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000) == 0) {
      return 0;
    }
    uVar5 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar5,&local_28);
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x639,&local_28,0xc0b,param_4 != 0);
    FUN_805a0204(param_1,0x639,&local_28,0xc10,param_4 != 0);
    uVar5 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
    local_24 = local_28;
    break;
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb7:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x2000) == 0) {
      return 0;
    }
    uVar5 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar5,&local_28);
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x641,&local_28,0xc0b,param_4 != 0);
    FUN_805a0204(param_1,0x641,&local_28,0xc10,param_4 != 0);
    uVar5 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
    local_24 = local_28;
  }
  iVar4 = FUN_8059f32c(param_1,uVar5,local_24);
  if (iVar4 < 0) {
    return iVar4;
  }
  return 0;
}


/* 0x805ae550 */

undefined4 FUN_805ae550(void)

{
  return 0;
}


/* 0x805ae558 */

undefined4 FUN_805ae558(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;

  if (param_3 == -1) {
    puVar2 = &DAT_80895d6c;
  }
  else {
    puVar2 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  if (param_4 == 0) {
    puVar3 = &DAT_80895d74;
  }
  else {
    puVar3 = &DAT_80895d70;
  }
  FUN_8055d918(0x10000,s_soc_mem_parity_control__unit__d_m_80895d34,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar2,puVar3);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x10000) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_805ae550(param_1,param_2,param_3,param_4);
    }
  }
  else {
    uVar1 = FUN_805ae0cc(param_1,param_2,param_3,param_4);
  }
  return uVar1;
}


/* 0x805ae69c */

undefined4 FUN_805ae69c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  switch(param_2) {
  case 0x89:
  case 0x92:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x1000;
    break;
  default:
    return 0;
  case 0xa5:
  case 0xa9:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000;
    break;
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb7:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x2000;
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    iVar3 = FUN_8059954c();
    uVar2 = 0;
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x805ae770 */

uint FUN_805ae770(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  undefined1 uVar4;
  uint uVar2;
  ushort uVar3;
  ushort local_20;
  ushort local_1e;
  undefined1 auStack_1c [4];

  uVar4 = FUN_805607f4();
  uVar2 = FUN_8055f0b0(param_1,uVar4,0x1f,0xf0);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f408(param_1,uVar4,0x19,&local_20), -1 < (int)uVar2)) {
    uVar3 = local_20 | 0x680;
    if (param_3 == 0) {
      uVar3 = local_20 & 63999;
    }
    bVar1 = local_20 == uVar3;
    local_20 = uVar3;
    if ((bVar1) || (uVar2 = FUN_8055f0b0(param_1,uVar4,0x19), -1 < (int)uVar2)) {
      uVar2 = FUN_8055f408(param_1,uVar4,0x11,&local_1e);
      uVar3 = local_1e;
      if (-1 < (int)uVar2) {
        if (param_3 != 0) {
          local_1e = local_1e | 0x1c47;
          uVar2 = FUN_8055f0b0(param_1,uVar4,0x11);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          uVar2 = FUN_8055f408(param_1,uVar4,0x10,auStack_1c);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          local_1e = uVar3 | 0x1c40;
          if ((local_1e != uVar3) &&
             (uVar2 = FUN_8055f0b0(param_1,uVar4,0x11,local_1e), (int)uVar2 < 0)) {
            return uVar2;
          }
        }
        uVar2 = FUN_8055f0b0(param_1,uVar4,0x1f,0);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x805ae8d0 */

uint FUN_805ae8d0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar2;
  uint uVar1;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = FUN_805607f4();
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x1f,0xf0);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8055f408(param_1,uVar2,0x11,&local_20), -1 < (int)uVar1)) {
    local_20 = local_20 & 0x1c00;
    uVar1 = FUN_8055f408(param_1,uVar2,0x19,local_1e);
    if (-1 < (int)uVar1) {
      local_1e[0] = local_1e[0] & 0x680;
      if ((local_20 == 0x1c00) && (local_1e[0] == 0x680)) {
        *param_3 = 1;
      }
      else {
        *param_3 = 0;
      }
      uVar1 = FUN_8055f0b0(param_1,uVar2,0x1f,0);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x805ae9c4 */

uint FUN_805ae9c4(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  undefined1 uVar3;
  uint uVar2;
  ushort local_20;
  ushort local_1e;
  ushort local_1c [2];

  uVar3 = FUN_805607f4();
  uVar2 = FUN_8055f0b0(param_1,uVar3,0x1f,0xf0);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f408(param_1,uVar3,0x19,&local_20), -1 < (int)uVar2)) {
    local_20 = local_20 & 0x680;
    uVar2 = FUN_8055f408(param_1,uVar3,0x11,&local_1e);
    uVar1 = local_1e;
    if (-1 < (int)uVar2) {
      if (((local_1e & 0x1c00) == 0x1c00) && (local_1e = local_1e | 0x47, local_20 == 0x680)) {
        uVar2 = FUN_8055f0b0(param_1,uVar3,0x11);
        if ((-1 < (int)uVar2) &&
           (uVar2 = FUN_8055f408(param_1,uVar3,0x10,local_1c), -1 < (int)uVar2)) {
          if ((local_1c[0] & 0x8000) == 0) {
            *param_3 = 0;
          }
          else {
            *param_3 = local_1c[0] & 0x3fff;
          }
          uVar2 = FUN_8055f0b0(param_1,uVar3,0x11,uVar1);
          if (-1 < (int)uVar2) {
            uVar2 = FUN_8055f0b0(param_1,uVar3,0x1f,0);
            uVar2 = (int)uVar2 >> 0x1f & uVar2;
          }
        }
      }
      else {
        uVar2 = 0xfffffff1;
      }
    }
  }
  return uVar2;
}


/* 0x805aeb28 */

uint FUN_805aeb28(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  ushort local_1e [3];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) &&
       ((uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x20), -1 < (int)uVar2 &&
        (uVar2 = FUN_8055f408(param_1,uVar1,0x10,local_1e), -1 < (int)uVar2)))) {
      if (param_3 == 0) {
        local_1e[0] = local_1e[0] & 0x7fff;
      }
      else {
        local_1e[0] = local_1e[0] | 1;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x10);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] & 0xfffe | 0x8000;
      }
      uVar2 = FUN_8055f0b0(param_1,uVar1,0x10,local_1e[0]);
      if (-1 < (int)uVar2) {
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x805aeca4 */

uint FUN_805aeca4(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14 [2];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_18);
    if ((-1 < (int)uVar2) &&
       (((uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x20), -1 < (int)uVar2 &&
         (uVar2 = FUN_8055f408(param_1,uVar1,0x19,&local_16), -1 < (int)uVar2)) &&
        (uVar2 = FUN_8055f408(param_1,uVar1,0x1a,local_14), -1 < (int)uVar2)))) {
      *param_3 = CONCAT22(local_14[0],local_16);
      uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_18);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805aede0 */

uint FUN_805aede0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14 [2];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_18);
    if ((-1 < (int)uVar2) &&
       (((uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x20), -1 < (int)uVar2 &&
         (uVar2 = FUN_8055f408(param_1,uVar1,0x17,&local_16), -1 < (int)uVar2)) &&
        (uVar2 = FUN_8055f408(param_1,uVar1,0x18,local_14), -1 < (int)uVar2)))) {
      *param_3 = CONCAT22(local_14[0],local_16);
      uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_18);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805aef1c */

uint FUN_805aef1c(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  ushort local_1e [3];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0), -1 < (int)uVar2)) {
      if (param_3 == 0) {
        uVar2 = FUN_8055f408(param_1,uVar1,0x17,local_1e);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] | 0x400;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x17);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = FUN_8055f408(param_1,uVar1,0x10,local_1e);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] & 0x3fff;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x10);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] & 0x7fff;
      }
      else {
        uVar2 = FUN_8055f408(param_1,uVar1,0x17,local_1e);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] & 0xfbff;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x17);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = FUN_8055f408(param_1,uVar1,0x10,local_1e);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = local_1e[0] | 0xc000;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x10);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = 3;
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x10,3);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        local_1e[0] = 0x8030;
      }
      uVar2 = FUN_8055f0b0(param_1,uVar1,0x10,local_1e[0]);
      if (-1 < (int)uVar2) {
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x805af19c */

uint FUN_805af19c(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  ushort local_1a;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) &&
       (((uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30), -1 < (int)uVar2 &&
         (uVar2 = FUN_8055f408(param_1,uVar1,0x19,&local_1e), -1 < (int)uVar2)) &&
        (uVar2 = FUN_8055f408(param_1,uVar1,0x1a,&local_1c), -1 < (int)uVar2)))) {
      *param_3 = CONCAT22(local_1c,local_1e);
      uVar2 = FUN_8055f408(param_1,uVar1,0x1e,&local_1a);
      if (-1 < (int)uVar2) {
        *param_4 = (uint)(local_1a >> 0xf);
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x805af30c */

uint FUN_805af30c(int param_1,uint param_2,undefined4 *param_3,uint *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  ushort local_1a;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) &&
       (((uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30), -1 < (int)uVar2 &&
         (uVar2 = FUN_8055f408(param_1,uVar1,0x17,&local_1e), -1 < (int)uVar2)) &&
        (uVar2 = FUN_8055f408(param_1,uVar1,0x18,&local_1c), -1 < (int)uVar2)))) {
      *param_3 = CONCAT22(local_1c,local_1e);
      uVar2 = FUN_8055f408(param_1,uVar1,0x1e,&local_1a);
      if (-1 < (int)uVar2) {
        *param_4 = (uint)(local_1a >> 0xf);
        uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x805af47c */

uint FUN_805af47c(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  ushort local_1e [3];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30), -1 < (int)uVar2)) {
      uVar2 = FUN_8055f408(param_1,uVar1,0x1b,local_1e);
      if (-1 < (int)uVar2) {
        *param_3 = (uint)local_1e[0];
        uVar2 = FUN_8055f408(param_1,uVar1,0x1e,local_1e);
        if (-1 < (int)uVar2) {
          *param_4 = (uint)(local_1e[0] >> 0xf);
          uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
          uVar2 = (int)uVar2 >> 0x1f & uVar2;
        }
      }
    }
  }
  return uVar2;
}


/* 0x805af5d4 */

uint FUN_805af5d4(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  ushort local_1e [3];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30), -1 < (int)uVar2)) {
      uVar2 = FUN_8055f408(param_1,uVar1,0x1c,local_1e);
      if (-1 < (int)uVar2) {
        *param_3 = (uint)local_1e[0];
        uVar2 = FUN_8055f408(param_1,uVar1,0x1e,local_1e);
        if (-1 < (int)uVar2) {
          *param_4 = (uint)(local_1e[0] >> 0xf);
          uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
          uVar2 = (int)uVar2 >> 0x1f & uVar2;
        }
      }
    }
  }
  return uVar2;
}


/* 0x805af72c */

uint FUN_805af72c(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_20;
  ushort local_1e [3];

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar2 = 0xfffffffc,
             (*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar1 = FUN_805607f4(param_1);
    uVar2 = FUN_8055f408(param_1,uVar1,0x1f,&local_20);
    if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,0x30), -1 < (int)uVar2)) {
      uVar2 = FUN_8055f408(param_1,uVar1,0x1d,local_1e);
      if (-1 < (int)uVar2) {
        *param_3 = (uint)local_1e[0];
        uVar2 = FUN_8055f408(param_1,uVar1,0x1e,local_1e);
        if (-1 < (int)uVar2) {
          *param_4 = (uint)(local_1e[0] >> 0xf);
          uVar2 = FUN_8055f0b0(param_1,uVar1,0x1f,local_20);
          uVar2 = (int)uVar2 >> 0x1f & uVar2;
        }
      }
    }
  }
  return uVar2;
}


/* 0x805af884 */

uint FUN_805af884(int param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar2;
  ushort uVar1;
  uint uVar3;
  int iVar4;
  undefined2 local_20;
  ushort local_1e [3];

  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if (((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (uVar3 = 0xfffffffc,
             (*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar2 = FUN_805607f4(param_1);
    uVar3 = FUN_8055f408(param_1,uVar2,0x1f,&local_20);
    if ((-1 < (int)uVar3) && (uVar3 = FUN_8055f0b0(param_1,uVar2,0x1f,0xa0), -1 < (int)uVar3)) {
      uVar3 = FUN_8055f408(param_1,uVar2,0x17,local_1e);
      if (-1 < (int)uVar3) {
        local_1e[0] = local_1e[0] & 0xf;
        uVar1 = FUN_8055bcec(*param_3);
        local_1e[0] = local_1e[0] | (uVar1 & 0xf0) << 8;
        uVar1 = FUN_8055bcec(param_3[1]);
        local_1e[0] = local_1e[0] | (uVar1 & 0xf0) << 4;
        uVar1 = FUN_8055bcec(param_3[2]);
        local_1e[0] = local_1e[0] | uVar1 & 0xf0;
        uVar3 = FUN_8055f0b0(param_1,uVar2,0x17);
        if (((-1 < (int)uVar3) && (uVar3 = FUN_8055f0b0(param_1,uVar2,0x1f,0xf0), -1 < (int)uVar3))
           && (uVar3 = FUN_8055f408(param_1,uVar2,0x1c,local_1e), -1 < (int)uVar3)) {
          local_1e[0] = (ushort)(byte)param_3[3] | local_1e[0] & 0xfff8;
          uVar3 = FUN_8055f0b0(param_1,uVar2,0x1c);
          if (-1 < (int)uVar3) {
            uVar3 = FUN_8055f0b0(param_1,uVar2,0x1f,local_20);
            uVar3 = (int)uVar3 >> 0x1f & uVar3;
          }
        }
      }
    }
  }
  return uVar3;
}


/* 0x805afa7c */

int FUN_805afa7c(int param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_20;
  undefined1 local_1e;
  byte bStack_1d;

  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  iVar5 = ((int)uVar4 >> 5) * 4;
  if (((*(uint *)(iVar5 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1) !=
       0) || (iVar2 = -4,
             (*(uint *)(iVar5 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) &
             1) != 0)) {
    uVar3 = FUN_805607f4(param_1);
    iVar2 = FUN_8055f408(param_1,uVar3,0x1f,&local_20);
    if ((-1 < iVar2) && (iVar2 = FUN_8055f0b0(param_1,uVar3,0x1f,0xa0), -1 < iVar2)) {
      iVar2 = FUN_8055f408(param_1,uVar3,0x17,&local_1e);
      if (-1 < iVar2) {
        bVar1 = (byte)((ushort)_local_1e >> 8);
        *param_3 = bVar1 >> 4;
        param_3[1] = bVar1 & 0xf;
        param_3[2] = bStack_1d >> 4;
        iVar2 = FUN_8055f0b0(param_1,uVar3,0x1f,0xf0);
        if ((-1 < iVar2) && (iVar2 = FUN_8055f408(param_1,uVar3,0x1c,&local_1e), -1 < iVar2)) {
          param_3[3] = bStack_1d & 7;
          iVar2 = FUN_8055f0b0(param_1,uVar3,0x1f,local_20);
          if (-1 < iVar2) {
            uVar4 = FUN_8055bcec(*param_3);
            *param_3 = (byte)((uVar4 & 0xff) >> 4);
            uVar4 = FUN_8055bcec(param_3[1]);
            param_3[1] = (byte)((uVar4 & 0xff) >> 4);
            uVar4 = FUN_8055bcec(param_3[2]);
            iVar2 = 0;
            param_3[2] = (byte)((uVar4 & 0xff) >> 4);
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x805afc50 */

uint FUN_805afc50(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_30 [24];
  undefined4 local_18 [2];

  local_18[0] = 0;
  uVar1 = FUN_805a09a8(param_1,0x54d,0xfffffff6,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x54e,local_18,0xf7e,1);
    FUN_805a0204(param_1,0x54e,local_18,0x14cf,1);
    FUN_805a0204(param_1,0x54e,local_18,0x303,0x4000);
    uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (-1 < (int)uVar2) {
      uVar1 = FUN_805a09a8(param_1,0x54f,0xfffffff6,0);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
      if (-1 < (int)uVar2) {
        uVar1 = FUN_805a09a8(param_1,0x550,0xfffffff6,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
        if (-1 < (int)uVar2) {
          local_18[0] = 0;
          uVar1 = FUN_805a09a8(param_1,0x292,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
          if (-1 < (int)uVar2) {
            FUN_805a0204(param_1,0x293,local_18,0xf7e,1);
            FUN_805a0204(param_1,0x293,local_18,0x14cf,1);
            FUN_805a0204(param_1,0x293,local_18,0x303,0x2000);
            uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
            uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
            if (-1 < (int)uVar2) {
              uVar2 = FUN_80559fb8();
              uVar1 = 50000;
              if ((uVar2 & 0xb0000) != 0) {
                uVar1 = 10000000;
              }
              FUN_80560140(auStack_30,uVar1,0);
              do {
                uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
                uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                if ((int)uVar2 < 0) {
                  return uVar2;
                }
                iVar3 = FUN_8059fcc4(param_1,0x54e,local_18[0],0x42c);
                if (iVar3 != 0) goto LAB_805afe98;
                iVar3 = FUN_8056015c(auStack_30);
              } while (iVar3 == 0);
              FUN_8055d918(0x8000000,s_unit__d___ING_HW_RESET_timeout_80895d94,param_1);
LAB_805afe98:
              do {
                uVar1 = FUN_805a09a8(param_1,0x54f,0xfffffff6,0);
                uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                if ((int)uVar2 < 0) {
                  return uVar2;
                }
                iVar3 = FUN_8059fcc4(param_1,0x54f,local_18[0],0x42c);
                if (iVar3 != 0) goto LAB_805aff00;
                iVar3 = FUN_8056015c(auStack_30);
              } while (iVar3 == 0);
              FUN_8055d918(0x8000000,s_unit__d___ING_HW_RESET_X_timeout_80895db4,param_1);
LAB_805aff00:
              do {
                uVar1 = FUN_805a09a8(param_1,0x550,0xfffffff6,0);
                uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                if ((int)uVar2 < 0) {
                  return uVar2;
                }
                iVar3 = FUN_8059fcc4(param_1,0x550,local_18[0],0x42c);
                if (iVar3 != 0) goto LAB_805aff68;
                iVar3 = FUN_8056015c(auStack_30);
              } while (iVar3 == 0);
              FUN_8055d918(0x8000000,s_unit__d___ING_HW_RESET_Y_timeout_80895dd8,param_1);
LAB_805aff68:
              do {
                uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
                uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
                if ((int)uVar2 < 0) {
                  return uVar2;
                }
                iVar3 = FUN_8059fcc4(param_1,0x293,local_18[0],0x42c);
                if (iVar3 != 0) goto LAB_805affd0;
                iVar3 = FUN_8056015c(auStack_30);
              } while (iVar3 == 0);
              FUN_8055d918(0x8000000,s_unit__d___EGR_HW_RESET_timeout_80895dfc,param_1);
LAB_805affd0:
              local_18[0] = 0;
              uVar1 = FUN_805a09a8(param_1,0x54e,0xfffffff6,0);
              uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
              if (-1 < (int)uVar2) {
                uVar1 = FUN_805a09a8(param_1,0x293,0xfffffff6,0);
                uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
                uVar2 = (int)uVar2 >> 0x1f & uVar2;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

