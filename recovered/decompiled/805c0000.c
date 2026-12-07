/* Ghidra pseudocode, grouped by entry address. */

/* 0x805c017c */

int FUN_805c017c(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bce44(param_1,uVar2,0x40000000,0,0,&local_20);
  if (-1 < iVar1) {
    iVar1 = FUN_805bce44(param_1,uVar2,0x40000000,0,1,local_1e);
    if (-1 < iVar1) {
      *param_3 = local_20 >> 0xc & 1;
      iVar1 = 0;
      *param_4 = local_1e[0] >> 5 & 1;
    }
  }
  return iVar1;
}


/* 0x805c025c */

int FUN_805c025c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;

  uVar4 = param_3 & 0x20;
  uVar6 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar2 = param_3 & 0xc00;
  if (uVar2 == 0x800) {
    uVar4 = uVar4 | 0x180;
  }
  else if (uVar2 < 0x801) {
    if (uVar2 == 0x400) {
      uVar4 = uVar4 | 0x100;
    }
  }
  else if (uVar2 == 0xc00) {
    uVar4 = uVar4 | 0x80;
  }
  iVar1 = FUN_805bcf44(param_1,uVar6,0x40000000,0,4,uVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) == 0) {
    bVar5 = ((param_3 & 0x300) != 0) << 4;
    bVar3 = bVar5 | 1;
    if ((param_3 & 0xc0) != 0) goto LAB_805c03dc;
  }
  else {
    iVar1 = FUN_8055de8c(param_1,param_2,s_10g_is_cx4_8090fda8,1);
    bVar3 = -((param_3 & 0x300) != 0) & (-(iVar1 != 0) & 0x18U | 8);
    bVar5 = bVar3 | 0x20;
    if ((param_3 & 0xc00000) == 0) {
      bVar5 = bVar3;
    }
    if ((param_3 & 0x3000000) != 0) {
      bVar3 = bVar5 | 0x80;
      goto LAB_805c03dc;
    }
  }
  bVar3 = bVar5;
LAB_805c03dc:
  iVar1 = FUN_805bcf44(param_1,uVar6,0,0x8320,0x19,bVar3);
  if (-1 < iVar1) {
    FUN_8055d918(0x40000,s_phy_xgxs6_adv_local_set_unit__d_p_8090fdb4,param_1,param_2,param_3);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c0440 */

int FUN_805c0440(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_20 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bce44(param_1,uVar3,0,0x8320,0x19,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    *param_3 = (uint)((local_20[0] & 0x18) != 0) << 9;
    uVar2 = *param_3;
    if ((local_20[0] & 0x20) != 0) {
      uVar2 = uVar2 | 0x800000;
    }
    *param_3 = uVar2;
    uVar2 = *param_3;
    if ((local_20[0] & 0x80) != 0) {
      uVar2 = uVar2 | 0x2000000;
    }
    *param_3 = uVar2;
    goto LAB_805c0628;
  }
  *param_3 = (local_20[0] & 0x10) << 5;
  uVar2 = *param_3;
  if ((local_20[0] & 1) != 0) {
    uVar2 = uVar2 | 0x80;
  }
  *param_3 = uVar2;
  iVar1 = FUN_805bce44(param_1,uVar3,0x40000000,0,4,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = *param_3 | local_20[0] & 0x20;
  local_20[0] = local_20[0] & 0x180;
  if (local_20[0] == 0x100) {
    uVar2 = *param_3 | 0x400;
  }
  else if (local_20[0] < 0x101) {
    if (local_20[0] != 0x80) goto LAB_805c0628;
    uVar2 = *param_3 | 0xc00;
  }
  else {
    if (local_20[0] != 0x180) goto LAB_805c0628;
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
LAB_805c0628:
  FUN_8055d918(0x40000,s_phy_xgxs6_adv_local_get_unit__d_p_8090fde8,param_1,param_2,*param_3);
  return 0;
}


/* 0x805c066c */

int FUN_805c066c(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_20 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bce44(param_1,uVar3,0,0x8320,0x1c,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    *param_3 = (uint)((local_20[0] & 0x18) != 0) << 9;
    uVar2 = *param_3;
    if ((local_20[0] & 0x20) != 0) {
      uVar2 = uVar2 | 0x800000;
    }
    *param_3 = uVar2;
    uVar2 = *param_3;
    if ((local_20[0] & 0x80) != 0) {
      uVar2 = uVar2 | 0x2000000;
    }
    *param_3 = uVar2;
    goto LAB_805c0854;
  }
  *param_3 = (local_20[0] & 0x10) << 5;
  uVar2 = *param_3;
  if ((local_20[0] & 1) != 0) {
    uVar2 = uVar2 | 0x80;
  }
  *param_3 = uVar2;
  iVar1 = FUN_805bce44(param_1,uVar3,0x40000000,0,5,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = *param_3 | local_20[0] & 0x20;
  local_20[0] = local_20[0] & 0x180;
  if (local_20[0] == 0x100) {
    uVar2 = *param_3 | 0x400;
  }
  else if (local_20[0] < 0x101) {
    if (local_20[0] != 0x80) goto LAB_805c0854;
    uVar2 = *param_3 | 0xc00;
  }
  else {
    if (local_20[0] != 0x180) goto LAB_805c0854;
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
LAB_805c0854:
  FUN_8055d918(0x40000,s_phy_xgxs6_adv_local_get_unit__d_p_8090fe1c,param_1,param_2,*param_3);
  return 0;
}


/* 0x805c0898 */

uint FUN_805c0898(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [24];

  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >>
       (param_2 & 0x1f) & 1) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x10;
    }
    uVar4 = FUN_805bd050(param_1,uVar5,0,0x80f0,0x11,uVar1,0x10);
    uVar1 = 0x4000;
    if (-1 < (int)uVar4) {
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
           (param_2 & 0x1f) & 1) != 0) {
        uVar1 = 1;
      }
      if (param_3 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar1;
      }
      uVar4 = FUN_805bd050(param_1,uVar5,0,0,0,uVar7,uVar1);
      if (-1 < (int)uVar4) {
        if (param_3 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = 0x4000;
        }
        uVar4 = FUN_805bd050(param_1,uVar5,0x40000000,0,0,uVar1,0x4000);
        if (-1 < (int)uVar4) {
          uVar4 = 0;
          if (param_3 != 0) {
            FUN_80560140(auStack_30,500000,0);
            iVar6 = 0;
            do {
              iVar2 = FUN_8056015c(auStack_30);
              if (iVar2 != 0) break;
              uVar5 = FUN_805a09a8(param_1,0x679,param_2,0);
              uVar3 = FUN_8059ee6c(param_1,0x679,uVar5,&local_38);
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              iVar6 = FUN_805a0050(param_1,0x679,local_38,local_34,0x98a);
            } while (iVar6 == 0);
            if (iVar6 == 0) {
              uVar4 = 0xfffffff7;
            }
          }
        }
      }
    }
  }
  else {
    if (param_3 == 0) {
      uVar1 = 0xff00;
    }
    else {
      uVar1 = 0xff0f;
    }
    uVar4 = FUN_805bcf44(param_1,uVar5,0,0x8010,0x17,uVar1);
    uVar4 = (int)uVar4 >> 0x1f & uVar4;
  }
  return uVar4;
}


/* 0x805c0b10 */

int FUN_805c0b10(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ushort local_18 [4];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >> (param_2 & 0x1f) & 1) ==
      0) {
    uVar5 = 0x4000;
    if ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1)
        != 0) {
      uVar5 = 1;
    }
    iVar4 = FUN_805bce44(param_1,uVar2,0,0,0,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    bVar1 = (uVar5 & local_18[0]) != 0;
  }
  else {
    iVar4 = FUN_805bce44(param_1,uVar2,0,0x8010,0x17,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    bVar1 = (local_18[0] & 0xf) == 0xf;
  }
  *param_3 = (uint)bVar1;
  return 0;
}


/* 0x805c0c70 */

uint FUN_805c0c70(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short sVar2;
  ushort uVar3;
  uint uVar1;
  undefined4 uVar4;

  if (0xf < param_4) {
    return 0xfffffffc;
  }
  if (param_3 == 2) {
    uVar3 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = (uVar3 & 0xff) << 4;
    uVar4 = 0xf00;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return 0xfffffffc;
    }
    sVar2 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = sVar2 << 8;
    uVar4 = 0xf000;
  }
  else {
    if (param_3 != 3) {
      return 0xfffffffc;
    }
    uVar3 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = uVar3 & 0xff;
    uVar4 = 0xf0;
  }
  uVar1 = FUN_805bd050(param_1,param_2,0,0x80a0,0x17,uVar3,uVar4);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805c0d54 */

int FUN_805c0d54(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;

  iVar1 = FUN_805bce44(param_1,param_2,0,0x80a0,0x17,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 2) {
    uVar2 = (local_18 & 0xf00) >> 4;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return -4;
    }
    uVar2 = (local_18 & 0xf000) >> 8;
  }
  else {
    if (param_3 != 3) {
      return -4;
    }
    uVar2 = (byte)local_18 & 0xf0;
  }
  uVar2 = FUN_8055bcec(uVar2);
  *param_4 = uVar2 & 0xff;
  return 0;
}


/* 0x805c0e1c */

undefined4 FUN_805c0e1c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 < 4) {
    uVar1 = 0xfffffff0;
    if (param_3 != 0) {
      uVar1 = FUN_805c0c70(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0));
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805c0e8c */

undefined4 FUN_805c0e8c(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_4 == 0) || (3 < param_3)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0xfffffff0;
    if (param_3 != 0) {
      uVar1 = FUN_805c0d54(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0));
    }
  }
  return uVar1;
}


/* 0x805c0f00 */

int FUN_805c0f00(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = FUN_805bce44(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
                       param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,local_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_5 = (uint)local_10[0];
  }
  return iVar1;
}


/* 0x805c0f88 */

void FUN_805c0f88(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  FUN_805bcf44(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5);
  return;
}


/* 0x805c0ff0 */

void FUN_805c0ff0(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  FUN_805bd050(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5,param_6);
  return;
}


/* 0x805c1060 */

int FUN_805c1060(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  ushort local_18;
  ushort local_16 [3];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805612cc();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_805bc084(param_1,iVar3,0,0x16,2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_805bbf98(param_1,iVar3,0,2,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_805bbf98(param_1,iVar3,0,3,local_16);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_8055be18((uint)local_18 << 6 | (uint)(local_16[0] >> 10));
  *(undefined2 *)(iVar3 + 8) = uVar2;
  *(ushort *)(iVar3 + 4) = local_16[0] >> 4 & 0x3f;
  *(ushort *)(iVar3 + 6) = local_16[0] & 0xf;
  iVar1 = CONCAT22(*(undefined2 *)(iVar3 + 4),*(undefined2 *)(iVar3 + 8));
  if (iVar1 != 0x1d0818) {
    if (iVar1 < 0x1d0819) {
      if (iVar1 != 0xaf7) {
        return 0;
      }
    }
    else if (iVar1 != 0x200818) {
      return 0;
    }
  }
  iVar1 = FUN_805bc170(param_1,iVar3,0,0x1b,0x400,0x400);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c11cc */

void FUN_805c11cc(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_805bc170(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),0,0x10,
                       (uint)(param_3 == 0) << 0xd,0x2000);
  if (-1 < iVar1) {
    FUN_805611f0(param_1,param_2,param_3);
  }
  return;
}


/* 0x805c1268 */

uint FUN_805c1268(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(short *)(iVar5 + 4) == 0x1f) && (*(short *)(iVar5 + 8) == 0x818)) {
    uVar2 = -(uint)(param_3 != 2);
    uVar3 = 0xfffffff0;
  }
  else {
    bVar1 = false;
    if (*(short *)(iVar5 + 4) == 0) {
      bVar1 = *(short *)(iVar5 + 8) == 0xaf7;
    }
    uVar4 = 0;
    uVar6 = 0;
    if (param_3 == 1) {
      uVar4 = 0x4000;
      if (!bVar1) {
        return 0xfffffff0;
      }
    }
    else if (param_3 != 0) {
      if (param_3 == 2) {
        uVar6 = 0x1800;
      }
      else {
        if (param_3 != 3) {
          return 0xfffffff0;
        }
        uVar6 = 0x800;
      }
    }
    if ((bVar1) && (uVar2 = FUN_805bc170(param_1,iVar5,1,0x10,uVar4,0x4000), (int)uVar2 < 0)) {
      return uVar2;
    }
    uVar2 = FUN_805bc170(param_1,iVar5,0,0x1c,uVar6,0x1800);
    uVar3 = (int)uVar2 >> 0x1f;
  }
  return uVar3 & uVar2;
}


/* 0x805c13b0 */

int FUN_805c13b0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  ushort local_18 [4];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == (int *)0x0) {
    return -4;
  }
  if ((*(short *)(iVar3 + 4) == 0x1f) && (*(short *)(iVar3 + 8) == 0x818)) {
    iVar3 = 2;
    goto LAB_805c14fc;
  }
  iVar1 = FUN_805bbf98(param_1,iVar3,0,0x1c,local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = local_18[0] & 0x1800;
  if (uVar2 == 0x800) {
    iVar1 = 3;
LAB_805c149c:
    *param_3 = iVar1;
  }
  else if (uVar2 < 0x801) {
    if ((local_18[0] & 0x1800) == 0) {
LAB_805c148c:
      *param_3 = 0;
    }
  }
  else {
    if (uVar2 == 0x1000) goto LAB_805c148c;
    iVar1 = 2;
    if (uVar2 == 0x1800) goto LAB_805c149c;
  }
  if (*(short *)(iVar3 + 4) != 0) {
    return 0;
  }
  if (*(short *)(iVar3 + 8) != 0xaf7) {
    return 0;
  }
  if (*param_3 != 0) {
    return 0;
  }
  iVar3 = FUN_805bbf98(param_1,iVar3,1,0x10,local_18);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = 1;
  if ((local_18[0] & 0x4000) == 0) {
    return 0;
  }
LAB_805c14fc:
  *param_3 = iVar3;
  return 0;
}


/* 0x805c1520 */

int FUN_805c1520(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ushort local_10 [4];

  if (param_3 == (undefined4 *)0x0) {
    return -4;
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(short *)(iVar1 + 4) != 0x1f) || (*(short *)(iVar1 + 8) != 0x818)) {
    iVar1 = FUN_805bbf98(param_1,iVar1,0,0x1c,local_10);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_10[0] & 0x2000) == 0) {
      *param_3 = 1;
      return 0;
    }
  }
  *param_3 = 0;
  return 0;
}


/* 0x805c15d8 */

uint FUN_805c15d8(int param_1,int param_2,uint *param_3)

{
  undefined1 uVar2;
  uint uVar1;
  int iVar3;
  ushort local_20 [4];

  uVar2 = FUN_805607bc();
  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(short *)(iVar3 + 4) != 0) || (*(short *)(iVar3 + 8) != 0xaf7)) {
    return 0xfffffff0;
  }
  if (param_3 == (uint *)0x0) {
    return 0xfffffffc;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x1f,0x8b);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  FUN_8055a730(1000);
  uVar1 = FUN_8055f408(param_1,uVar2,0x14,local_20);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((local_20[0] & 0x40) != 0) {
    uVar1 = FUN_8055f408(param_1,uVar2,0x1b,local_20);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    param_3[1] = 2;
    param_3[10] = 10;
    param_3[3] = 0;
    param_3[2] = param_3[3];
    uVar1 = local_20[0] >> 0xc & 7;
    *param_3 = param_3[2];
    param_3[7] = uVar1 * 0x14 + 10;
    local_20[0] = (ushort)uVar1;
    param_3[6] = param_3[7];
    goto LAB_805c1a00;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x14,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x4824);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x4000);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x500);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0xc404);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x100);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x4c);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x13,0x8006);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  do {
    FUN_8055a730(1000);
    uVar1 = FUN_8055f0b0(param_1,uVar2,0x14,0);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_8055f408(param_1,uVar2,0x13,local_20);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  } while ((local_20[0] & 4) != 0);
  if ((local_20[0] & 0x3c0) != 0x300) {
    uVar1 = FUN_8055f0b0(param_1,uVar2,0x1f,0xb);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    return 0xfffffff5;
  }
  uVar1 = local_20[0] >> 10 & 3;
  param_3[1] = 2;
  param_3[10] = 0;
  if (uVar1 == 1) {
LAB_805c18e4:
    param_3[2] = uVar1;
  }
  else {
    if (uVar1 < 2) {
      if ((local_20[0] >> 10 & 3) == 0) {
        param_3[2] = 0;
        goto LAB_805c18f4;
      }
    }
    else if (uVar1 == 2) goto LAB_805c18e4;
    param_3[2] = 5;
  }
LAB_805c18f4:
  uVar1 = local_20[0] >> 0xc & 3;
  if (uVar1 == 1) {
LAB_805c1940:
    param_3[3] = uVar1;
  }
  else {
    if (uVar1 < 2) {
      if ((local_20[0] >> 0xc & 3) == 0) {
        param_3[3] = 0;
        goto LAB_805c1950;
      }
    }
    else if (uVar1 == 2) goto LAB_805c1940;
    param_3[3] = 5;
  }
LAB_805c1950:
  *param_3 = param_3[2];
  if (*param_3 < param_3[3]) {
    *param_3 = param_3[3];
  }
  uVar1 = FUN_8055f408(param_1,uVar2,0x13,local_20);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  param_3[6] = ((local_20[0] & 0xff) * 0x50) / 100;
  param_3[7] = ((uint)(local_20[0] >> 8) * 0x50) / 100;
LAB_805c1a00:
  uVar1 = FUN_8055f0b0(param_1,uVar2,0x1f,0xb);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805c1a38 */

int FUN_805c1a38(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  ushort local_10 [4];

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = -0x11;
  if (*piVar2 != 0) {
    iVar1 = FUN_805bbf98(param_1,*piVar2,param_4 >> 8 & 0xffff,param_4 & 0xff,local_10);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_5 = (uint)local_10[0];
    }
  }
  return iVar1;
}


/* 0x805c1ac0 */

undefined4 FUN_805c1ac0(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar1 = 0xffffffef;
  if (*piVar2 != 0) {
    uVar1 = FUN_805bc084(param_1,*piVar2,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5);
  }
  return uVar1;
}


/* 0x805c1b28 */

undefined4
FUN_805c1b28(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
            undefined2 param_6)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805bc170(param_1,*piVar2,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5,param_6);
  }
  return uVar1;
}


/* 0x805c1ba0 */

int FUN_805c1ba0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  ushort local_20 [4];

  iVar4 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*(int *)(iVar4 + 0x14) == 0) {
    uVar1 = 2;
    if (*(int *)(iVar4 + 0x60) == 0) {
      uVar1 = 1;
    }
    goto LAB_805c1d10;
  }
  *param_3 = 0;
  iVar2 = FUN_805bc278(param_1,iVar4,0,0,0xc,local_20);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar6 = 0;
  if (*(int *)(iVar4 + 0x3c) != 0) {
    uVar6 = local_20[0] >> 0xf;
  }
  uVar5 = 0;
  if (*(int *)(iVar4 + 0x5c) != 0) {
    uVar5 = (ushort)((local_20[0] & 0x2000) != 0);
  }
  if (uVar5 == 0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    uVar3 = 0;
  }
  else if (*(int *)(iVar4 + 0x30) == 0) {
    if (*(int *)(iVar4 + 0x28) == 0) {
LAB_805c1ce0:
      uVar3 = uVar5 & uVar6;
    }
    else {
      *(undefined4 *)(iVar4 + 0x30) = 1;
      uVar5 = 0;
      uVar1 = FUN_8055a9d8();
      *(undefined4 *)(iVar4 + 0x2c) = uVar1;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      uVar3 = 0;
    }
  }
  else {
    uVar3 = uVar5 & uVar6;
    if (*(int *)(iVar4 + 0x34) == 0) {
      iVar2 = FUN_8055a9d8();
      if ((uint)(iVar2 - *(int *)(iVar4 + 0x2c)) < *(uint *)(iVar4 + 0x28)) {
        uVar5 = 0;
        goto LAB_805c1ce0;
      }
      *(undefined4 *)(iVar4 + 0x34) = 1;
      uVar3 = uVar5 & uVar6;
    }
  }
  if (uVar3 != 0) {
    uVar1 = 1;
    if (*(int *)(iVar4 + 0x60) != 0) {
      uVar1 = 2;
    }
    *param_3 = uVar1;
    return 0;
  }
  uVar1 = 2;
  if ((uVar5 == 0) && (uVar1 = 1, uVar6 == 0)) {
    *param_3 = 0;
    return 0;
  }
LAB_805c1d10:
  *param_3 = uVar1;
  return 0;
}


/* 0x805c1d4c */

int FUN_805c1d4c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = FUN_8055d964(0x40000);
  if (iVar2 != 0) {
    FUN_8055d8c4(s_5421S_medium_select__port__d_med_8090ffe0,param_2,param_3,
                 *(undefined4 *)(iVar6 + 0x60));
  }
  if (param_3 == 2) {
    piVar5 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar4 = param_2 * 0x14;
    *(uint *)(*piVar5 + iVar4 + 0x9244) = *(uint *)(*piVar5 + iVar4 + 0x9244) & 0xfffffffe;
    iVar2 = *piVar5 + iVar4;
    uVar3 = *(uint *)(*piVar5 + iVar4 + 0x9244) | 2;
  }
  else {
    piVar5 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar4 = param_2 * 0x14;
    *(uint *)(*piVar5 + iVar4 + 0x9244) = *(uint *)(*piVar5 + iVar4 + 0x9244) & 0xfffffffd;
    iVar2 = *piVar5 + iVar4;
    uVar3 = *(uint *)(*piVar5 + iVar4 + 0x9244) | 1;
  }
  *(uint *)(iVar2 + 0x9244) = uVar3;
  if (param_3 == 1) {
    iVar2 = FUN_805bc76c(param_1,iVar6,0,2,0x18,0,0x800);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805bc76c(param_1,iVar6,0,0,0,0x100,0x100);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0)
    goto LAB_805c1fc4;
    iVar2 = FUN_805be308(param_1,param_2,0);
  }
  else {
    iVar2 = FUN_805bc76c(param_1,iVar6,0,2,0x18,0x800,0x800);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805bc76c(param_1,iVar6,0,4,0x1c,0x20,0x20);
  }
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_805c1fc4:
  if (param_3 == 1) {
    bVar1 = *(int *)(iVar6 + 0x60) == 0;
  }
  else {
    if (param_3 == 2) {
      bVar1 = *(int *)(iVar6 + 0x60) == 0;
    }
    else {
      bVar1 = true;
    }
    bVar1 = !bVar1;
  }
  iVar2 = FUN_805bc76c(param_1,iVar6,0,5,0x1c,(uint)bVar1 << 3,8);
  if (((-1 < iVar2) &&
      (((param_3 != 1 || (iVar2 = FUN_805c20cc(param_1,param_2,iVar6 + 0x3c), -1 < iVar2)) &&
       (iVar2 = 0, param_3 == 2)))) &&
     (iVar2 = FUN_805c20cc(param_1,param_2,iVar6 + 0x5c), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805c20cc */

uint FUN_805c20cc(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_805c300c(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  if ((((-1 < (int)uVar1) &&
       (uVar1 = FUN_805c2dcc(param_1,param_2,*(undefined4 *)(param_3 + 0x14)), -1 < (int)uVar1)) &&
      (uVar1 = FUN_805c326c(param_1,param_2,*(undefined4 *)(param_3 + 0x18)), -1 < (int)uVar1)) &&
     ((uVar1 = FUN_805c37bc(param_1,param_2,*(undefined4 *)(param_3 + 0xc)), -1 < (int)uVar1 &&
      (uVar1 = FUN_805c345c(param_1,param_2,*(undefined4 *)(param_3 + 8)), -1 < (int)uVar1)))) {
    uVar1 = FUN_805c4480(param_1,param_2,*(undefined4 *)(param_3 + 0x1c));
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c2194 */

int FUN_805c2194(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == 1) {
    iVar3 = iVar2 + 0x3c;
    FUN_805e4eb0(iVar3,param_4,0x20);
    *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) & 0xc3f;
  }
  else {
    if (param_3 != 2) {
      return -4;
    }
    iVar3 = iVar2 + 0x5c;
    FUN_805e4eb0(iVar3,param_4,0x20);
    *(uint *)(iVar2 + 0x68) = *(uint *)(iVar2 + 0x68) & 0xc20;
  }
  iVar1 = 0;
  if ((*(int *)(iVar2 + 0x1c) == param_3) &&
     (iVar1 = FUN_805c20cc(param_1,param_2,iVar3), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c2288 */

undefined4 FUN_805c2288(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == 1) {
    iVar1 = iVar1 + 0x3c;
  }
  else {
    if (param_3 != 2) {
      return 0xfffffffc;
    }
    iVar1 = iVar1 + 0x5c;
  }
  FUN_805e4eb0(param_4,iVar1,0x20);
  return 0;
}


/* 0x805c2300 */

uint FUN_805c2300(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar4 = *piVar5;
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s__phy_5421S_reset_setup__u__d_p___80910010,param_1,param_2);
  }
  uVar2 = FUN_805604d0(param_1,param_2);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_805bc504(param_1,iVar4,0,0x1f,0x1c,0xfc01), -1 < (int)uVar2)
     ) {
    uVar3 = 3;
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) != 0) {
      uVar3 = 5;
    }
    uVar2 = FUN_805c4024(param_1,param_2,uVar3);
    if (((-1 < (int)uVar2) &&
        ((((uVar2 = FUN_805bdeb0(param_1,param_2), -1 < (int)uVar2 ||
           (*(undefined4 *)(*piVar5 + 0x18) = 0,
           (*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0))
          && (uVar2 = FUN_805bc504(param_1,iVar4,0,0,0x18,0xc00), -1 < (int)uVar2)) &&
         ((uVar2 = FUN_805bc504(param_1,iVar4,0,0x201f,0x15,0x2aaa), -1 < (int)uVar2 &&
          (uVar2 = FUN_805bc504(param_1,iVar4,0,0,0x18,0xc00), -1 < (int)uVar2)))))) &&
       ((uVar2 = FUN_805bc504(param_1,iVar4,0,10,0x15,0x323), -1 < (int)uVar2 &&
        (((uVar2 = FUN_805bc76c(param_1,iVar4,0,7,0x18,0,0x80), -1 < (int)uVar2 &&
          (uVar2 = FUN_805bc76c(param_1,iVar4,0,5,0x1c,0x60,0x60), -1 < (int)uVar2)) &&
         (uVar2 = FUN_805bc76c(param_1,iVar4,0,0,0x10,0x21,0x21), -1 < (int)uVar2)))))) {
      uVar2 = FUN_805bc76c(param_1,iVar4,0,7,0x18,0x4000,0x4000);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805c25a8 */

uint FUN_805c25a8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar5;
  undefined4 uVar3;
  int iVar4;
  int iVar6;
  int *piVar7;
  ushort local_30;
  ushort local_2e [3];

  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_init__u__d_p__d_80910034,param_1,param_2);
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar2 = FUN_805bc278(param_1,iVar1,0,0,2,&local_30);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_805bc278(param_1,iVar1,0,0,3,local_2e);
    if (-1 < (int)uVar2) {
      uVar5 = FUN_8055be18((uint)local_30 << 6 | (uint)(local_2e[0] >> 10));
      *(undefined2 *)(iVar1 + 8) = uVar5;
      *(ushort *)(iVar1 + 4) = local_2e[0] >> 4 & 0x3f;
      piVar7 = (int *)(&DAT_80ae85f0 + param_1 * 4);
      *(ushort *)(iVar1 + 6) = local_2e[0] & 0xf;
      iVar6 = param_2 * 0x14;
      *(uint *)(*piVar7 + iVar6 + 0x9244) = *(uint *)(*piVar7 + iVar6 + 0x9244) | 0x10;
      uVar3 = FUN_8055de8c(param_1,param_2,s_phy_automedium_80910050,1);
      *(undefined4 *)(iVar1 + 0x14) = uVar3;
      iVar4 = FUN_8055de8c(param_1,param_2,s_phy_fiber_pref_80910060,1);
      uVar3 = FUN_8055de8c(param_1,param_2,s_phy_fiber_deglitch_usecs_80910070,0);
      *(undefined4 *)(iVar1 + 0x28) = uVar3;
      *(undefined4 *)(iVar1 + 0x3c) = 1;
      *(uint *)(iVar1 + 0x40) = (uint)(iVar4 == 0);
      *(undefined4 *)(iVar1 + 0x44) = 1;
      *(undefined4 *)(iVar1 + 0x48) = 0xc3f;
      *(undefined4 *)(iVar1 + 0x4c) = 1000;
      *(undefined4 *)(iVar1 + 0x50) = 1;
      *(undefined4 *)(iVar1 + 0x54) = 2;
      *(undefined4 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 1;
      *(int *)(iVar1 + 0x60) = iVar4;
      *(uint *)(iVar1 + 100) = (*(uint *)(*piVar7 + iVar6 + 0x9244) >> 3 ^ 1) & 1;
      *(undefined4 *)(iVar1 + 0x68) = 0xc20;
      *(undefined4 *)(iVar1 + 0x6c) = 1000;
      *(undefined4 *)(iVar1 + 0x70) = 1;
      *(undefined4 *)(iVar1 + 0x74) = 3;
      *(undefined4 *)(iVar1 + 0x78) = 2;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      uVar2 = FUN_805c2300(param_1,param_2);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805c280c */

undefined4 FUN_805c280c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  param_2 = param_2 * 0x14;
  if ((*(uint *)(*piVar2 + param_2 + 0x9244) & 8) == 0) {
    if (param_3 == 0) {
      *(uint *)(*piVar2 + param_2 + 0x9244) = *(uint *)(*piVar2 + param_2 + 0x9244) | 0x20;
      uVar1 = 0;
    }
    else {
      *(uint *)(*piVar2 + param_2 + 0x9244) = *(uint *)(*piVar2 + param_2 + 0x9244) & 0xffffffdf;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_805bd35c();
  }
  return uVar1;
}


/* 0x805c28dc */

undefined4 FUN_805c28dc(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    uVar1 = 0;
    *param_3 = (*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) >> 5 ^ 1)
               & 1;
  }
  else {
    uVar1 = FUN_805bd4e8();
  }
  return uVar1;
}


/* 0x805c2968 */

uint FUN_805c2968(int param_1,int param_2,uint *param_3)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar4;
  uint uVar3;
  undefined4 uVar5;
  ushort local_20 [4];

  uVar4 = FUN_805607bc();
  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar3 = FUN_805bc278(param_1,uVar5,0,8,0x1c,local_20);
  if ((-1 < (int)uVar3) && (uVar3 = FUN_805bc278(param_1,uVar5,0,0,0xb,local_20), -1 < (int)uVar3))
  {
    if (((local_20[0] >> 2 ^ 1) & 1) == 0) {
      uVar3 = FUN_8055f408(param_1,uVar4,0xc,local_20);
      if (-1 < (int)uVar3) {
        local_20[0] = local_20[0] & 0xff0;
        *param_3 = (uint)(local_20[0] == 0x880);
        uVar3 = FUN_8055f0b0(param_1,uVar4,0x1c,0x1400);
        if ((-1 < (int)uVar3) &&
           (uVar3 = FUN_8055f408(param_1,uVar4,0x1c,local_20), -1 < (int)uVar3)) {
          if (*param_3 == 0) {
            local_20[0] = local_20[0] & 0xffbf;
          }
          else {
            local_20[0] = local_20[0] | 0x40;
          }
          uVar3 = FUN_8055f0b0(param_1,uVar4,0x1c,local_20[0] | 0x8000);
          uVar3 = (int)uVar3 >> 0x1f & uVar3;
        }
      }
    }
    else {
      uVar3 = FUN_805bc278(param_1,uVar5,0,0,0xc,local_20);
      if (-1 < (int)uVar3) {
        uVar2 = local_20[0] & 1;
        if ((local_20[0] >> 1 & 1) == 0) {
          *param_3 = 0;
          uVar3 = 0;
        }
        else {
          bVar1 = false;
          if ((local_20[0] & 1) == 0) {
            uVar3 = FUN_805bc278(param_1,uVar5,0,0,0xd,local_20);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
            bVar1 = (local_20[0] & 0x60) != 0;
          }
          if (uVar2 == 0 && !bVar1) {
            *param_3 = 1;
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_805bc504(param_1,uVar5,0,0,0xe,1);
            if (-1 < (int)uVar3) {
              *param_3 = 0;
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  return uVar3;
}


/* 0x805c2bcc */

int FUN_805c2bcc(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805c1ba0(param_1,param_2,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_20[0] == *(int *)(iVar3 + 0x1c)) {
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar1 = param_2 * 0x14;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) & 0xfffffeff;
    if ((*(uint *)(*piVar2 + iVar1 + 0x9244) & 8) != 0) {
      iVar1 = FUN_805bd534(param_1,param_2,param_3,0,0);
      return iVar1;
    }
    if (*(int *)(iVar3 + 0x1c) == 1) {
      iVar1 = FUN_805614bc(param_1,param_2,param_3);
      return iVar1;
    }
    if (*(int *)(iVar3 + 0x1c) == 2) {
      iVar1 = FUN_805c2968(param_1,param_2,param_3);
      return iVar1;
    }
  }
  else {
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x100;
    iVar1 = FUN_8055d964(0x40000);
    if (iVar1 != 0) {
      FUN_8055d8c4(s_phy_5421S_link_get__u__d_p__d__m_8091008c,param_1,param_2,
                   *(undefined4 *)(iVar3 + 0x1c),local_20[0]);
    }
    *(int *)(iVar3 + 0x1c) = local_20[0];
    iVar1 = FUN_805c1d4c(param_1,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  *param_3 = 0;
  return 0;
}


/* 0x805c2dcc */

int FUN_805c2dcc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_duplex_set__u__d_p__d_d_809100bc,param_1,param_2,param_3,
                 *(undefined4 *)(iVar2 + 0x1c));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_805617f8(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(iVar2 + 0x50) = param_3;
    }
    iVar1 = 0;
    if ((*(int *)(iVar2 + 0x1c) == 2) && (param_3 == 0)) {
      iVar1 = -0x10;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_805be268(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(iVar2 + 0x50) = param_3;
    }
    iVar1 = 0;
    if ((*(int *)(iVar2 + 0x1c) == 2) && (iVar1 = FUN_805be268(param_1,param_2,param_3), -1 < iVar1)
       ) {
      *(int *)(iVar2 + 0x70) = param_3;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c2f50 */

int FUN_805c2f50(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(*(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840) + 0x1c) == 1) {
      iVar1 = FUN_80561890(param_1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else {
      *param_3 = 1;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be294(param_1);
  }
  return iVar1;
}


/* 0x805c300c */

int FUN_805c300c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_speed_set__u__d_p__d_s_809100e8,param_1,param_2,param_3,
                 *(undefined4 *)(iVar2 + 0x1c));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_80561968(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(iVar2 + 0x4c) = param_3;
    }
    if (*(int *)(iVar2 + 0x1c) != 2) {
      return 0;
    }
    if (param_3 != 1000) {
      return -0xf;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_805be2a4(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(int *)(iVar2 + 0x4c) = param_3;
    }
    if (*(int *)(iVar2 + 0x1c) != 2) {
      return 0;
    }
    iVar1 = FUN_805be2a4(param_1,param_2,param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    *(int *)(iVar2 + 0x6c) = param_3;
  }
  return 0;
}


/* 0x805c3194 */

int FUN_805c3194(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar1 + 0x1c) == 1) {
      iVar1 = FUN_80561a4c(param_1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 2) {
      *param_3 = 1000;
      iVar1 = 0;
    }
    else {
      *param_3 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be2e0(param_1);
  }
  return iVar1;
}


/* 0x805c326c */

int FUN_805c326c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_master_set__u__d_p__d_m_80910114,param_1,param_2,param_3,
                 *(undefined4 *)(iVar2 + 0x1c));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    iVar1 = 0;
    if ((*(int *)(iVar2 + 0x1c) == 1) && (iVar1 = FUN_80561c60(param_1,param_2,param_3), -1 < iVar1)
       ) {
      *(undefined4 *)(iVar2 + 0x54) = param_3;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be2f0(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c3398 */

int FUN_805c3398(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(*(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840) + 0x1c) == 1) {
      iVar1 = FUN_80561b70(param_1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else {
      *param_3 = 3;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be2f8(param_1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c345c */

int FUN_805c345c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_autoneg_set__u__d_p__d_80910144,param_1,param_2,param_3,
                 *(undefined4 *)(iVar2 + 0x1c));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_80561d8c(param_1,param_2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(uint *)(iVar2 + 0x44) = (uint)(param_3 != 0);
    }
    if (*(int *)(iVar2 + 0x1c) != 2) {
      return 0;
    }
    iVar1 = FUN_805bc76c(param_1,iVar2,0,0,0xb,(uint)(param_3 == 0) << 2,4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_805bc504(param_1,iVar2,0,0,0xe,1);
  }
  else {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_805be308(param_1,param_2,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      *(undefined4 *)(iVar2 + 0x44) = 0;
    }
    if (*(int *)(iVar2 + 0x1c) != 2) {
      return 0;
    }
    iVar1 = FUN_805be308(param_1,param_2,param_3);
  }
  if (-1 < iVar1) {
    *(uint *)(iVar2 + 100) = (uint)(param_3 != 0);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c3634 */

int FUN_805c3634(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  ushort local_20 [4];

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_80561e24(param_1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else if (*(int *)(iVar2 + 0x1c) == 2) {
      iVar1 = FUN_805bc278(param_1,iVar2,0,0,0xb,local_20);
      if (-1 < iVar1) {
        *param_3 = (local_20[0] >> 2 ^ 1) & 1;
        iVar1 = FUN_805bc278(param_1,iVar2,0,0,0xc,local_20);
        if (-1 < iVar1) {
          *param_4 = local_20[0] >> 1 & 1;
          iVar1 = 0;
        }
      }
    }
    else {
      *param_3 = 0;
      *param_4 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be4d0(param_1,param_2,param_3,param_4);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c37bc */

int FUN_805c37bc(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort local_20 [4];

  iVar4 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = FUN_8055d964(0x40000);
  if (iVar2 != 0) {
    FUN_8055d8c4(s_phy_5421S_adv_local_set__u__d_p__80910178,param_1,param_2,param_3,
                 *(undefined4 *)(iVar4 + 0x1c));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar4 + 0x1c) == 1) {
      iVar2 = FUN_805621d4(param_1,param_2,param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
      *(uint *)(iVar4 + 0x48) = param_3;
    }
    if (*(int *)(iVar4 + 0x1c) != 2) {
      return 0;
    }
    iVar2 = FUN_805bc278(param_1,iVar4,0,0,0xb,local_20);
    uVar3 = param_3 & 0xc00;
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = local_20[0] >> 2;
    if (uVar3 == 0x800) {
      local_20[0] = local_20[0] & 0x9fff | 0x1800;
    }
    else if (uVar3 < 0x801) {
      if (uVar3 == 0x400) {
        local_20[0] = local_20[0] & 0x97ff | 0x1000;
      }
      else {
LAB_805c3924:
        local_20[0] = local_20[0] & 0x87ff;
      }
    }
    else {
      if (uVar3 != 0xc00) goto LAB_805c3924;
      local_20[0] = local_20[0] & 0x8fff | 0x800;
    }
    iVar2 = FUN_805bc504(param_1,iVar4,0,0,0xb,local_20[0]);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (((uVar1 ^ 1) & 1) == 0) goto LAB_805c39f4;
    iVar2 = FUN_805bc504(param_1,iVar4,0,0,0xe,1);
  }
  else {
    if (*(int *)(iVar4 + 0x1c) == 1) {
      iVar2 = FUN_805be4fc(param_1,param_2,param_3);
      if (iVar2 < 0) {
        return iVar2;
      }
      *(uint *)(iVar4 + 0x48) = param_3;
    }
    if (*(int *)(iVar4 + 0x1c) != 2) {
      return 0;
    }
    iVar2 = FUN_805be4fc(param_1,param_2,param_3);
  }
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_805c39f4:
  *(uint *)(iVar4 + 0x68) = param_3;
  return 0;
}


/* 0x805c3a20 */

int FUN_805c3a20(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar1 + 0x1c) == 1) {
      iVar1 = FUN_80562358(param_1,param_2);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else if (*(int *)(iVar1 + 0x1c) == 2) {
      iVar1 = FUN_805bc278(param_1,iVar1,0,0,0xb,local_10);
      if (-1 < iVar1) {
        *param_3 = 0x20;
        local_10[0] = local_10[0] & 0x1800;
        if (local_10[0] == 0x800) {
          *param_3 = *param_3 | 0xc00;
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
          if (0x800 < local_10[0]) {
            if (local_10[0] == 0x1000) {
              *param_3 = *param_3 | 0x400;
              iVar1 = 0;
            }
            else {
              iVar1 = 0;
              if (local_10[0] == 0x1800) {
                *param_3 = *param_3 | 0x800;
                iVar1 = 0;
              }
            }
          }
        }
      }
    }
    else {
      *param_3 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be768(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c3ba8 */

int FUN_805c3ba8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  ushort local_20 [2];
  int local_1c;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar2 + 0x1c) == 1) {
      iVar1 = FUN_805624c0(param_1);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else if (*(int *)(iVar2 + 0x1c) == 2) {
      *param_3 = 0;
      iVar1 = FUN_805bc278(param_1,iVar2,0,0,0xb,local_20);
      if (((-1 < iVar1) && (iVar1 = -0xc, (local_20[0] & 4) == 0)) &&
         (iVar1 = FUN_805c2968(param_1,param_2,&local_1c), -1 < iVar1)) {
        if (local_1c == 0) {
          iVar1 = -10;
        }
        else {
          iVar1 = FUN_805bc278(param_1,iVar2,0,0,0xd,local_20);
          if (-1 < iVar1) {
            if ((local_20[0] & 0x10) != 0) {
              *param_3 = *param_3 | 0x1000;
            }
            if ((local_20[0] & 8) != 0) {
              *param_3 = *param_3 | 0xc00;
            }
            if ((local_20[0] & 4) != 0) {
              *param_3 = *param_3 | 0x10;
            }
            iVar1 = 0;
            if ((local_20[0] & 2) != 0) {
              *param_3 = *param_3 | 0x20;
              iVar1 = 0;
            }
          }
        }
      }
    }
    else {
      *param_3 = 0;
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805be874(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c3db8 */

int FUN_805c3db8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort local_20 [4];

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_lb_set__u__d_p__d_en___809101ac,param_1,param_2,param_3,
                 *(undefined4 *)(iVar2 + 0x1c));
  }
  if (((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) &&
     (*(int *)(iVar2 + 0x1c) == 1)) {
    iVar1 = FUN_80562678(param_1,param_2,param_3);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805bc278(param_1,iVar2,0,0,0xb,local_20);
    if (-1 < iVar1) {
      if (param_3 == 0) {
        local_20[0] = local_20[0] & 0xfffe;
      }
      else {
        local_20[0] = local_20[0] | 1;
      }
      iVar1 = FUN_805bc504(param_1,iVar2,0,0,0xb,local_20[0]);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805c3f38 */

int FUN_805c3f38(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) &&
     (*(int *)(iVar1 + 0x1c) == 1)) {
    iVar1 = FUN_80562708(param_1,param_2);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_805bc278(param_1,iVar1,0,0,0xb,local_10);
    if (-1 < iVar1) {
      *param_3 = local_10[0] & 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c4024 */

int FUN_805c4024(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  ushort local_28 [4];

  piVar4 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar5 = *piVar4;
  iVar2 = FUN_8055d964(0x40000);
  if (iVar2 != 0) {
    FUN_8055d8c4(s_phy_5421S_interface_set__u__d_p__809101d4,param_1,param_2,param_3);
  }
  bVar1 = param_3 == 5;
  if (bVar1) {
    if (*(int *)(*piVar4 + 0x18) != 1) {
      return -0x10;
    }
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 8;
  }
  else {
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xfffffff7;
  }
  uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x389,uVar3,&local_30);
  if (-1 < iVar2) {
    FUN_805a06d8(param_1,0x389,&local_30,0x56d,bVar1);
    uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x389,uVar3,local_30,local_2c);
    if ((-1 < iVar2) && (iVar2 = FUN_805bc278(param_1,iVar5,0,0,0x10,local_28), -1 < iVar2)) {
      iVar2 = FUN_8055d964(0x40000);
      if (iVar2 != 0) {
        FUN_8055d8c4(s_5421S_if_set__port__d_tbi__d_reg_80910200,param_2,bVar1,local_28[0]);
      }
      if (bVar1) {
        if ((local_28[0] & 0x8000) != 0) {
          return 0;
        }
      }
      else if ((local_28[0] & 0x8000) == 0) {
        return 0;
      }
      local_28[0] = local_28[0] ^ 0x8000;
      iVar2 = FUN_8055d964(0x40000);
      if (iVar2 != 0) {
        FUN_8055d8c4(s_5421S_if_set__port__d_set_reg_0x_8091022c,param_2,local_28[0]);
      }
      iVar2 = FUN_805bc504(param_1,iVar5,0,0,0x10,local_28[0]);
      if ((-1 < iVar2) && (iVar2 = FUN_805bc504(param_1,iVar5,0,4,0x1c,0x40), -1 < iVar2)) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x805c4348 */

int FUN_805c4348(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) == 0) {
    if (*(int *)(iVar1 + 0x1c) != 1) {
      if (*(int *)(iVar1 + 0x1c) == 2) {
        *param_3 = 0x349c20;
      }
      else {
        *param_3 = 0x8000;
      }
      goto LAB_805c4438;
    }
    iVar1 = FUN_80562a80(param_1,param_2);
  }
  else {
    iVar1 = FUN_805bebac(param_1,param_2,param_3);
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_805c4438:
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5421S_ability_get__u__d_p__d_80910264,param_1,param_2,*param_3);
  }
  return 0;
}


/* 0x805c4480 */

int FUN_805c4480(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar3 = 0;
  if (iVar2 == 0) {
    return -4;
  }
  if (*(int *)(iVar2 + 0x1c) != 1) {
    if (*(int *)(iVar2 + 0x1c) != 2) {
      if (param_3 == 2) {
        return 0;
      }
      return -0x10;
    }
    if (param_3 != 2) {
      iVar3 = -0x10;
    }
    if (iVar3 == 0) {
      *(int *)(iVar2 + 0x78) = param_3;
      return 0;
    }
    return iVar3;
  }
  if (param_3 == 1) {
    iVar3 = -0x10;
  }
  else {
    if (param_3 == 0) {
      iVar1 = FUN_805bc76c(param_1,iVar2,0,0,0x10,0,0x4000);
    }
    else {
      if (param_3 == 2) {
        iVar1 = FUN_805c3194(param_1,param_2,local_20);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (local_20[0] != 10 && local_20[0] != 100) {
          return -0x10;
        }
        iVar1 = FUN_805bc76c(param_1,iVar2,0,0,0x10,0x4000,0x4000);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar4 = 0;
      }
      else {
        if (param_3 != 3) {
          iVar3 = -0x10;
          goto LAB_805c4678;
        }
        iVar1 = FUN_805c3194(param_1,param_2,local_20);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (local_20[0] != 10 && local_20[0] != 100) {
          return -4;
        }
        iVar1 = FUN_805bc76c(param_1,iVar2,0,0,0x10,0x4000,0x4000);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar4 = 0x80;
      }
      iVar1 = FUN_805bc504(param_1,iVar2,0,0,0x1e,uVar4);
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
LAB_805c4678:
  if (iVar3 == 0) {
    *(int *)(iVar2 + 0x58) = param_3;
    return 0;
  }
  return iVar3;
}


/* 0x805c4718 */

int FUN_805c4718(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ushort local_18 [4];

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == (undefined4 *)0x0 || iVar1 == 0) {
    return -4;
  }
  if (*(int *)(iVar1 + 0x1c) == 1) {
    iVar1 = FUN_805bc278(param_1,iVar1,0,0,0x11,local_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_18[0] & 0x2000) != 0) {
      *param_3 = 1;
      return 0;
    }
  }
  *param_3 = 0;
  return 0;
}


/* 0x805c47d8 */

int FUN_805c47d8(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  ushort local_10 [4];

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_805bc278(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         local_10);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_5 = (uint)local_10[0];
    }
  }
  return iVar1;
}


/* 0x805c4874 */

undefined4 FUN_805c4874(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805bc504(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         param_5);
  }
  return uVar1;
}


/* 0x805c48f4 */

undefined4
FUN_805c48f4(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
            undefined2 param_6)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805bc76c(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         param_5,param_6);
  }
  return uVar1;
}


/* 0x805c497c */

uint FUN_805c497c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_5421S_link_down__port__d_m__d_80910290,param_2,*(undefined4 *)(iVar3 + 0x1c));
  }
  uVar2 = 0;
  if (*(int *)(iVar3 + 0x1c) == 1) {
    uVar2 = FUN_805bc278(param_1,iVar3,0,0,0,&local_28);
    if (-1 < (int)uVar2) {
      uVar2 = FUN_805bc278(param_1,iVar3,0,0,4,&local_26);
      if (-1 < (int)uVar2) {
        uVar2 = FUN_805bc278(param_1,iVar3,0,0,9,&local_24);
        if (-1 < (int)uVar2) {
          uVar2 = FUN_805bc278(param_1,iVar3,0,0,0xb,&local_22);
          if ((-1 < (int)uVar2) && (uVar2 = FUN_805c2300(param_1,param_2), -1 < (int)uVar2)) {
            uVar2 = FUN_805bc504(param_1,iVar3,0,0,0,local_28);
            if (-1 < (int)uVar2) {
              uVar2 = FUN_805bc504(param_1,iVar3,0,0,4,local_26);
              if (-1 < (int)uVar2) {
                uVar2 = FUN_805bc504(param_1,iVar3,0,0,9,local_24);
                if (-1 < (int)uVar2) {
                  uVar2 = FUN_805bc504(param_1,iVar3,0,0,0xb,local_22);
                  uVar2 = (int)uVar2 >> 0x1f & uVar2;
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


/* 0x805c4b70 */

int FUN_805c4b70(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ushort local_20 [4];

  iVar5 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar6 = 0x1c;
  iVar1 = FUN_805bc278(param_1,iVar5,0,0x1f,0x1c,local_20);
  if (-1 < iVar1) {
    uVar4 = 1;
    if ((*(int *)(iVar5 + 0x5c) != 0) && (uVar4 = 0, *(int *)(iVar5 + 0x3c) != 0)) {
      if (*(int *)(iVar5 + 0x60) == 0) {
        uVar4 = local_20[0] >> 5 & 1;
      }
      else {
        uVar4 = (ushort)((local_20[0] & 0x30) == 0x20);
      }
    }
    uVar2 = 2;
    if (uVar4 != 0) {
      uVar2 = 1;
    }
    *param_3 = uVar2;
    iVar3 = FUN_8055d964(0x10000);
    iVar1 = 0;
    if (iVar3 != 0) {
      iVar1 = FUN_8055d964(0x40000);
      if (iVar1 != 0) {
        uVar6 = (uint)local_20[0];
        FUN_8055d8c4(s__phy_5464_medium_check__u__d_p___80910370,param_1,param_2,
                     *(undefined4 *)(iVar5 + 0x60),uVar6);
      }
      iVar1 = FUN_8055d964(0x40000);
      if (iVar1 != 0) {
        FUN_8055d8c4(s__phy_5464_medium_check__u__d_p___809103b4,param_1,param_2,uVar4 ^ 1,uVar6);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805c4ccc */

undefined4 FUN_805c4ccc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  uVar2 = 2;
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805c4d08 */

uint FUN_805c4d08(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_805c69b4(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  if ((((-1 < (int)uVar1) &&
       (uVar1 = FUN_805c6884(param_1,param_2,*(undefined4 *)(param_3 + 0x14)), -1 < (int)uVar1)) &&
      (uVar1 = FUN_805c6b0c(param_1,param_2,*(undefined4 *)(param_3 + 0x18)), -1 < (int)uVar1)) &&
     ((uVar1 = FUN_805c7064(param_1,param_2,*(undefined4 *)(param_3 + 0xc)), -1 < (int)uVar1 &&
      (uVar1 = FUN_805c6c40(param_1,param_2,*(undefined4 *)(param_3 + 8)), -1 < (int)uVar1)))) {
    uVar1 = FUN_805c79e8(param_1,param_2,*(undefined4 *)(param_3 + 0x1c));
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c4dd0 */

int FUN_805c4dd0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;

  if (param_4 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
    if (param_3 == 1) {
      piVar8 = (int *)(iVar1 + 0x3c);
      iVar7 = iVar1 + 0x5c;
      uVar9 = 0xc3f;
    }
    else {
      if (param_3 != 2) {
        return -4;
      }
      piVar8 = (int *)(iVar1 + 0x5c);
      iVar7 = iVar1 + 0x3c;
      uVar9 = 0xc20;
    }
    iVar4 = *piVar8;
    iVar2 = *param_4;
    iVar5 = piVar8[1];
    iVar3 = param_4[1];
    if (iVar5 != iVar3) {
      *(uint *)(iVar7 + 4) = (uint)(param_4[1] == 0);
    }
    FUN_805e4eb0(piVar8,param_4,4);
    piVar8[3] = piVar8[3] & uVar9;
    if (iVar5 != iVar3 || iVar4 != iVar2) {
      iVar1 = FUN_805c6248(param_1,param_2);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
    else {
      iVar7 = FUN_802cfdc8(param_1,param_2);
      piVar6 = (int *)(iVar1 + 0x5c);
      if (iVar7 == 0) {
        piVar6 = (int *)(iVar1 + 0x3c);
      }
      iVar1 = 0;
      if ((piVar6 == piVar8) && (iVar1 = FUN_805c4d08(param_1,param_2,piVar8), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805c4f34 */

undefined4 FUN_805c4f34(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_4 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    if (param_3 == 1) {
      iVar2 = iVar2 + 0x3c;
    }
    else {
      if (param_3 != 2) {
        return 0xfffffffc;
      }
      iVar2 = iVar2 + 0x5c;
    }
    FUN_805e4eb0(param_4,iVar2,0x20);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805c4fc0 */

int FUN_805c4fc0(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ushort local_20 [4];

  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    pcVar4 = s_FIBER_809103e8;
    if (iVar1 == 0) {
      pcVar4 = s_COPPER_809103e0;
    }
    FUN_8055d8c4(s__phy_5464_reset_setup__u__d_p__d_809103f0,param_1,param_2,pcVar4);
  }
  iVar1 = FUN_8056136c(param_1,param_2);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar5 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar6 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bc278(param_1,iVar5,0x40000000,0,0,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((*(int *)(iVar5 + 0x5c) == 0) && (*(int *)(iVar5 + 0x38) != 4)) {
    local_20[0] = local_20[0] | 0x800;
  }
  else {
    local_20[0] = local_20[0] & 0xf7ff;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) == 0) {
    local_20[0] = local_20[0] & 0xefff;
  }
  else {
    local_20[0] = local_20[0] | 0x1000;
  }
  iVar1 = FUN_805bc504(param_1,iVar5,0x40000000,0,0,local_20[0]);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(iVar5 + 0x3c) == 0) {
    local_20[0] = 0x800;
  }
  else {
    local_20[0] = 0;
  }
  iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0,local_20[0],0x800);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (iVar6 != 0) {
    iVar1 = -4;
    if (*(int *)(iVar6 + 0x84) != 0) {
      iVar1 = -0x10;
      if (*(int *)(*(int *)(iVar6 + 0x84) + 4) != 0) {
        iVar1 = (**(code **)(*(int *)(iVar6 + 0x84) + 4))(param_1,param_2);
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) == 0) {
      iVar1 = FUN_802cfdc8(param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = -4;
        if (*(int *)(iVar6 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar6 + 0x84) + 0x94) == 0) goto LAB_805c52bc;
          pcVar2 = *(code **)(*(int *)(iVar6 + 0x84) + 0x94);
          uVar3 = 3;
LAB_805c52ac:
          iVar1 = (*pcVar2)(param_1,param_2,uVar3,0x20);
        }
      }
      else {
        if ((*(int *)(iVar5 + 0x60) != 0) &&
           (iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0x10,0x2000,0x2000), iVar1 < 0)) {
          return iVar1;
        }
        iVar1 = -4;
        if (*(int *)(iVar6 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar6 + 0x84) + 0x94) != 0) {
            pcVar2 = *(code **)(*(int *)(iVar6 + 0x84) + 0x94);
            uVar3 = 4;
            goto LAB_805c52ac;
          }
LAB_805c52bc:
          iVar1 = -0x10;
        }
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  if ((*(int *)(iVar5 + 0x14) == 0) && (*(int *)(iVar5 + 0x60) == 0)) goto LAB_805c5464;
  if (*(int *)(iVar5 + 0x38) == 4) {
    iVar1 = FUN_805bc76c(param_1,iVar5,0,0xf03,0x15,1,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (((*(int *)(iVar5 + 0x14) == 0) && (*(int *)(iVar5 + 0x60) != 0)) &&
       (iVar1 = FUN_805bc76c(param_1,iVar5,0,0x17,0x1c,2,2), iVar1 < 0)) {
      return iVar1;
    }
  }
  if (*(short *)(iVar5 + 4) == 0xc) {
    iVar1 = *(int *)(iVar5 + 0x20);
    if (iVar1 < 2) {
      if (iVar1 < -1) {
        if (iVar1 != -10) {
          return -0xf;
        }
        goto LAB_805c53d0;
      }
      uVar3 = 0x20;
    }
    else {
      if (iVar1 != 10) {
        return -0xf;
      }
LAB_805c53d0:
      uVar3 = 0;
    }
    iVar1 = FUN_805bc504(param_1,iVar5,0,0xc,0x1c,uVar3);
  }
  else {
    iVar1 = *(int *)(iVar5 + 0x20);
    if (iVar1 != 0) {
      if (iVar1 < 1) {
        if (iVar1 != -4) {
          return -0xf;
        }
      }
      else if (iVar1 != 4) {
        return -0xf;
      }
    }
    iVar1 = FUN_805bc76c(param_1,iVar5,0,0xf,0x1c,8,8);
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_805c5464:
  local_20[0] = 0;
  if ((*(int *)(iVar5 + 0x14) != 0) &&
     (((*(short *)(iVar5 + 4) != 0xb || (*(short *)(iVar5 + 6) != 0)) ||
      (*(short *)(iVar5 + 8) != 0x1018)))) {
    local_20[0] = 1;
  }
  if (*(int *)(iVar5 + 0x60) == 0) {
    local_20[0] = local_20[0] | 4;
  }
  else {
    local_20[0] = local_20[0] | 6;
  }
  if (*(int *)(iVar5 + 0x20) < 0) {
    local_20[0] = local_20[0] | 0x100;
  }
  iVar1 = FUN_805bc76c(param_1,iVar5,0,0x1e,0x1c,local_20[0],0x11f);
  if (-1 < iVar1) {
    if ((*(int *)(iVar5 + 0x14) == 0) && (*(int *)(iVar5 + 0x38) == 3)) {
      iVar1 = FUN_802cfdc8(param_1,param_2);
      if (iVar1 == 0) {
        local_20[0] = 0;
      }
      else {
        local_20[0] = 2;
      }
      iVar1 = FUN_805bc76c(param_1,iVar5,0,0x1f,0x1c,local_20[0],6);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0x10,0,0x8000);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = FUN_805bc76c(param_1,iVar5,0,0x1b,0x1c,0x40,0x40);
    if (-1 < iVar1) {
      local_20[0] = 0x21;
      iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0x10,0x21,0x21);
      if ((-1 < iVar1) && (iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0x18,0x4000,0x4000), -1 < iVar1))
      {
        local_20[0] = *(byte *)(iVar5 + 0xb) & 0xf | (*(byte *)(iVar5 + 0xc) & 0xf) << 4;
        iVar1 = FUN_805bc504(param_1,iVar5,0,0xd,0x1c,local_20[0]);
        if (-1 < iVar1) {
          local_20[0] = *(byte *)(iVar5 + 0xd) & 0xf | (*(byte *)(iVar5 + 0xe) & 0xf) << 4;
          iVar1 = FUN_805bc504(param_1,iVar5,0,0xe,0x1c,local_20[0]);
          if (-1 < iVar1) {
            local_20[0] = *(ushort *)(iVar5 + 0x10) & 0x3ff;
            iVar1 = FUN_805bc504(param_1,iVar5,0,9,0x1c,local_20[0]);
            if (((-1 < iVar1) &&
                (iVar1 = FUN_805bc504(param_1,iVar5,0,0xf04,0x15,*(undefined2 *)(iVar5 + 0x12)),
                -1 < iVar1)) &&
               ((((*(ushort *)(iVar5 + 0x10) & 0x10) == 0 && (*(short *)(iVar5 + 0x12) != 1)) ||
                (iVar1 = FUN_805bc76c(param_1,iVar5,0,0,0x10,0,0x20), -1 < iVar1)))) {
              if ((((*(short *)(iVar5 + 4) == 8) || (*(short *)(iVar5 + 4) == 9)) ||
                  (*(short *)(iVar5 + 4) == 0x28)) ||
                 (((*(short *)(iVar5 + 4) == 0x29 || (*(short *)(iVar5 + 4) == 0x2a)) ||
                  (*(short *)(iVar5 + 4) == 0x2b)))) {
                uVar3 = 0;
                uVar7 = 0;
                if (*(int *)(iVar5 + 0x24) == 0) {
                  if (*(short *)(iVar5 + 4) == 9) {
                    local_20[0] = 0;
                  }
                  else {
                    local_20[0] = 0x40;
                  }
                  uVar3 = 0;
                  uVar7 = 0;
                }
                else {
                  local_20[0] = 0;
                  if ((*(int *)(iVar5 + 0x24) == 10) || (*(int *)(iVar5 + 0x24) == 100)) {
                    uVar3 = 8;
                  }
                  else {
                    uVar7 = 2;
                  }
                }
                iVar1 = FUN_805bc76c(param_1,iVar5,0,2,0x18,local_20[0],0x40);
                if (iVar1 < 0) {
                  return iVar1;
                }
                iVar1 = FUN_805bc76c(param_1,iVar5,0,4,0x18,uVar3,8);
                if (iVar1 < 0) {
                  return iVar1;
                }
                iVar1 = FUN_805bc76c(param_1,iVar5,0,0xff9,0x15,uVar7,2);
                if (iVar1 < 0) {
                  return iVar1;
                }
              }
              if (((*(short *)(iVar5 + 4) == 9) || (iVar1 = 0, *(short *)(iVar5 + 4) == 0xb)) &&
                 (iVar1 = FUN_805bc76c(param_1,iVar5,0,2,0x1c,2,2), -1 < iVar1)) {
                iVar1 = 0;
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x805c5910 */

uint FUN_805c5910(int param_1,int param_2)

{
  undefined1 uVar5;
  int iVar1;
  uint uVar2;
  undefined2 uVar4;
  int iVar3;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  ushort local_28;
  ushort local_26;
  ushort local_24 [2];

  uVar9 = 0;
  uVar5 = FUN_805607bc();
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5464_init__u__d_p__d_phy_add_8091041c,param_1,param_2,uVar5);
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar8 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar2 = FUN_805bc278(param_1,iVar1,0,0,2,&local_28);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_805bc278(param_1,iVar1,0,0,3,&local_26);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar4 = FUN_8055be18((uint)local_28 << 6 | (uint)(local_26 >> 10));
  *(undefined2 *)(iVar1 + 8) = uVar4;
  *(ushort *)(iVar1 + 4) = local_26 >> 4 & 0x3f;
  *(ushort *)(iVar1 + 6) = local_26 & 0xf;
  if (*(short *)(iVar1 + 4) == 0xd) {
    *(undefined2 *)(iVar1 + 4) = 0xc;
  }
  if (iVar8 == 0) {
    *(undefined4 *)(iVar1 + 0x38) = 3;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 4;
  }
  if (*(short *)(iVar1 + 4) == 0xc) {
    uVar9 = FUN_805bc278(param_1,iVar1,0,0x1f,0x1c,local_24);
    if ((int)uVar9 < 0) {
      return uVar9;
    }
    uVar9 = local_24[0] >> 3 & 1;
  }
  else if ((*(short *)(iVar1 + 4) == 0xb) || (*(short *)(iVar1 + 4) == 0x3b)) {
    uVar9 = FUN_8055de8c(param_1,param_2,s_phy_5464S_80910444,0);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) == 0) {
    uVar2 = 1;
    if (*(short *)(iVar1 + 4) == 0xc) {
      uVar2 = uVar9;
    }
  }
  else {
    uVar2 = uVar9;
    if ((*(short *)(iVar1 + 4) == 0xc) && (uVar2 = 0, uVar9 == 0)) {
      return 0xfffffff5;
    }
  }
  if (uVar2 == 0) {
    iVar8 = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  else {
    iVar8 = FUN_8055de8c(param_1,param_2,s_phy_fiber_pref_80910450,1);
    uVar7 = FUN_8055de8c(param_1,param_2,s_phy_automedium_80910460,0);
    *(undefined4 *)(iVar1 + 0x14) = uVar7;
    uVar7 = FUN_8055de8c(param_1,param_2,s_phy_fiber_detect_80910470,1);
    *(undefined4 *)(iVar1 + 0x20) = uVar7;
  }
  iVar3 = FUN_8055d964(0x40000);
  if (iVar3 != 0) {
    uVar7 = 4;
    if (*(short *)(iVar1 + 4) == 0xc) {
      uVar7 = 1;
    }
    if (uVar9 == 0) {
      puVar10 = &DAT_809104d8;
    }
    else {
      puVar10 = &DAT_809104d4;
    }
    FUN_8055d8c4(s_phy_5464_init__u__d_p__d_type_54_80910484,param_1,param_2,uVar7,puVar10,
                 *(undefined4 *)(iVar1 + 0x14),iVar8,*(undefined4 *)(iVar1 + 0x20));
  }
  *(undefined4 *)(iVar1 + 0x3c) = 1;
  *(uint *)(iVar1 + 0x40) = (uint)(iVar8 == 0);
  *(undefined4 *)(iVar1 + 0x44) = 1;
  *(undefined4 *)(iVar1 + 0x48) = 0xc3f;
  *(undefined4 *)(iVar1 + 0x4c) = 1000;
  *(undefined4 *)(iVar1 + 0x50) = 1;
  *(undefined4 *)(iVar1 + 0x54) = 2;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(uint *)(iVar1 + 0x5c) = uVar2;
  *(int *)(iVar1 + 0x60) = iVar8;
  *(uint *)(iVar1 + 100) = uVar2;
  *(undefined4 *)(iVar1 + 0x68) = 0xc20;
  *(undefined4 *)(iVar1 + 0x6c) = 1000;
  *(undefined4 *)(iVar1 + 0x70) = 1;
  *(undefined4 *)(iVar1 + 0x74) = 3;
  *(undefined4 *)(iVar1 + 0x78) = 2;
  piVar6 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar8 = param_2 * 0x14;
  *(uint *)(*piVar6 + iVar8 + 0x9244) = *(uint *)(*piVar6 + iVar8 + 0x9244) & 0xfffffffe;
  *(uint *)(*piVar6 + iVar8 + 0x9244) = *(uint *)(*piVar6 + iVar8 + 0x9244) & 0xfffffffd;
  *(uint *)(*piVar6 + iVar8 + 0x9244) = *(uint *)(*piVar6 + iVar8 + 0x9244) & 0xfffffffb;
  if (*(int *)(iVar1 + 0x60) == 0) {
    iVar3 = *piVar6;
    uVar9 = *(uint *)(*piVar6 + iVar8 + 0x9244) | 1;
  }
  else {
    *(uint *)(*piVar6 + iVar8 + 0x9244) = *(uint *)(*piVar6 + iVar8 + 0x9244) | 2;
    if (*(int *)(iVar1 + 0x38) != 4) goto LAB_805c5dc0;
    iVar3 = *piVar6;
    uVar9 = *(uint *)(*piVar6 + iVar8 + 0x9244) | 4;
  }
  *(uint *)(iVar3 + iVar8 + 0x9244) = uVar9;
LAB_805c5dc0:
  uVar5 = FUN_8055de8c(param_1,param_2,s_phy_led1_mode_809104dc,0);
  *(undefined1 *)(iVar1 + 0xb) = uVar5;
  uVar5 = FUN_8055de8c(param_1,param_2,s_phy_led2_mode_809104ec,1);
  *(undefined1 *)(iVar1 + 0xc) = uVar5;
  uVar5 = FUN_8055de8c(param_1,param_2,s_phy_led3_mode_809104fc,3);
  *(undefined1 *)(iVar1 + 0xd) = uVar5;
  uVar5 = FUN_8055de8c(param_1,param_2,s_phy_led4_mode_8091050c,6);
  *(undefined1 *)(iVar1 + 0xe) = uVar5;
  uVar4 = FUN_8055de8c(param_1,param_2,s_phy_led_ctrl_8091051c,8);
  *(undefined2 *)(iVar1 + 0x10) = uVar4;
  uVar4 = FUN_8055de8c(param_1,param_2,s_phy_led_select_8091052c,0);
  *(undefined2 *)(iVar1 + 0x12) = uVar4;
  uVar7 = FUN_8055de8c(param_1,param_2,s_phy_half_power_8091053c,0);
  *(undefined4 *)(iVar1 + 0x24) = uVar7;
  uVar9 = FUN_805c4fc0(param_1,param_2);
  if (-1 < (int)uVar9) {
    iVar8 = FUN_802cfdc8(param_1,param_2);
    iVar3 = iVar1 + 0x5c;
    if (iVar8 == 0) {
      iVar3 = iVar1 + 0x3c;
    }
    uVar9 = FUN_805c4d08(param_1,param_2,iVar3);
    uVar9 = (int)uVar9 >> 0x1f & uVar9;
  }
  return uVar9;
}


/* 0x805c5efc */

uint FUN_805c5efc(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar4 = (uint)(param_3 == 0) << 0xb;
  if (((*(int *)(iVar3 + 0x14) != 0) || (iVar1 = FUN_802cfdc8(), iVar1 == 0)) &&
     (uVar2 = FUN_805bc76c(param_1,iVar3,0,0,0,iVar4,0x800), (int)uVar2 < 0)) {
    return uVar2;
  }
  if (*(int *)(iVar3 + 0x14) != 0) {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_805bc76c(param_1,iVar3,0x40000000,0,0,iVar4,0x800);
    }
    else {
      iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar2 = 0xfffffffc;
      if (*(int *)(iVar3 + 0x84) != 0) {
        if (*(int *)(*(int *)(iVar3 + 0x84) + 0x10) == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar3 + 0x84) + 0x10))(param_1,param_2,param_3);
        }
      }
    }
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  }
  uVar2 = FUN_805611f0(param_1,param_2,param_3);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805c608c */

void FUN_805c608c(void)

{
  FUN_80561284();
  return;
}


/* 0x805c60ac */

int FUN_805c60ac(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [24];
  ushort local_28;
  ushort local_26 [3];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805bc278(param_1,uVar2,0x40000000,0,1,&local_28);
  if (-1 < iVar1) {
    if ((local_28 & 4) == 0) {
LAB_805c613c:
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_805bc278(param_1,uVar2,0x40000000,0,0,local_26);
      if (-1 < iVar1) {
        if ((local_26[0] & 0x1000) == 0) {
          *param_3 = 1;
          iVar1 = 0;
        }
        else {
          FUN_80560140(auStack_40,
                       *(undefined4 *)
                        (*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9248),0);
          do {
            iVar1 = FUN_805bc278(param_1,uVar2,0x40000000,0,1,&local_28);
            if (iVar1 < 0) {
              return iVar1;
            }
            if ((local_28 & 4) == 0) goto LAB_805c613c;
            if ((local_28 & 0x20) != 0) {
              *param_3 = local_28 >> 2 & 1;
              return 0;
            }
            iVar1 = FUN_8056015c(auStack_40);
          } while (iVar1 == 0);
          iVar1 = -10;
        }
      }
    }
  }
  return iVar1;
}


/* 0x805c6248 */

int FUN_805c6248(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805c4b70(param_1,param_2,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_20[0] == 1) {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
           *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xfffffeff;
      iVar1 = FUN_805bc76c(param_1,iVar3,0,0x1e,0x1c,0,6);
      if (iVar1 < 0) {
        return iVar1;
      }
      return 0;
    }
    iVar1 = FUN_8055d964(0x40000);
    if (iVar1 != 0) {
      FUN_8055d8c4(s__phy_5464_link_auto_detect__u__d_8091054c,param_1,param_2);
    }
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar1 = param_2 * 0x14;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) | 1;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) & 0xfffffffd;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) & 0xfffffffb;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) | 0x100;
    iVar1 = FUN_805c4fc0(param_1,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = iVar3 + 0x3c;
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 != 0) {
      *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
           *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xfffffeff;
      return 0;
    }
    iVar1 = FUN_8055d964(0x40000);
    if (iVar1 != 0) {
      FUN_8055d8c4(s__phy_5464_link_auto_detect__u__d_8091057c,param_1,param_2);
    }
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar1 = param_2 * 0x14;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) & 0xfffffffe;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) | 2;
    *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) | 0x100;
    if (*(int *)(iVar3 + 0x38) == 4) {
      *(uint *)(*piVar2 + iVar1 + 0x9244) = *(uint *)(*piVar2 + iVar1 + 0x9244) | 4;
    }
    iVar1 = FUN_805c4fc0(param_1,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar3 = iVar3 + 0x5c;
  }
  iVar1 = FUN_805c4d08(param_1,param_2,iVar3);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c6608 */

int FUN_805c6608(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined *puVar5;

  iVar4 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  *param_3 = 0;
  iVar1 = 0;
  if ((((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x20) == 0) &&
      ((*(int *)(iVar4 + 0x5c) != 0 || (iVar1 = 0, *(int *)(iVar4 + 0x3c) != 0)))) &&
     ((*(int *)(iVar4 + 0x14) == 0 || (iVar1 = FUN_805c6248(param_1,param_2), -1 < iVar1)))) {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_805614bc(param_1,param_2,param_3);
    }
    else {
      iVar1 = FUN_802cfdc8(param_1,param_2);
      if (iVar1 == 0) {
        iVar1 = FUN_805c60ac(param_1,param_2,param_3);
      }
      else {
        iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
        if (iVar2 == 0) {
          return -1;
        }
        iVar1 = -4;
        if (*(int *)(iVar2 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar2 + 0x84) + 0xc) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = (**(code **)(*(int *)(iVar2 + 0x84) + 0xc))(param_1,param_2,param_3);
          }
        }
      }
    }
    if ((-1 < iVar1) &&
       (((*(int *)(iVar4 + 0x14) == 0 || (*(int *)(iVar4 + 0x60) == 0)) ||
        (iVar1 = FUN_805bc76c(param_1,iVar4,0,0,0x10,0,0x2000), -1 < iVar1)))) {
      iVar4 = FUN_8055d964(0x10000);
      iVar1 = 0;
      if (iVar4 != 0) {
        iVar1 = FUN_8055d964(0x40000);
        if (iVar1 != 0) {
          iVar1 = FUN_802cfdc8(param_1,param_2);
          puVar5 = &DAT_809105b0;
          if (iVar1 == 0) {
            puVar5 = &DAT_809105ac;
          }
          iVar1 = FUN_802cfdc8(param_1,param_2);
          puVar3 = &DAT_809105b8;
          if (iVar1 != 0) {
            puVar3 = &DAT_809105b4;
          }
          FUN_8055d8c4(s_phy_5464_link_get__u__d_p__d_mod_809105bc,param_1,param_2,puVar5,
                       &DAT_809105f0,puVar3,*param_3);
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805c6884 */

int FUN_805c6884(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5464_duplex_set__u__d_p__d_d_809105f4,param_1,param_2,param_3);
  }
  iVar1 = FUN_802cfdc8(param_1,param_2);
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = FUN_805617f8(param_1,param_2,param_3), -1 < iVar2)) {
    *(undefined4 *)(iVar3 + 0x50) = param_3;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805c6950 */

undefined4 FUN_805c6950(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80561890(param_1,param_2,param_3);
  }
  else {
    *param_3 = 1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805c69b4 */

int FUN_805c69b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5464_speed_set__u__d_p__d_s__8091061c,param_1,param_2,param_3,0);
  }
  iVar1 = FUN_802cfdc8(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_80561968(param_1,param_2,param_3);
    if (-1 < iVar1) {
      *(int *)(iVar2 + 0x4c) = param_3;
      iVar1 = 0;
    }
  }
  else if ((param_3 == 0 || param_3 == 1000) || (iVar1 = -0xf, param_3 == 100)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805c6aa8 */

undefined4 FUN_805c6aa8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80561a4c(param_1,param_2,param_3);
  }
  else {
    *param_3 = 1000;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805c6b0c */

int FUN_805c6b0c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5464_master_set__u__d_p__d_m_8091064c,param_1,param_2,param_3,0);
  }
  iVar1 = FUN_802cfdc8(param_1,param_2);
  iVar2 = 0;
  if ((iVar1 == 0) && (iVar2 = FUN_80561c60(param_1,param_2,param_3), -1 < iVar2)) {
    *(undefined4 *)(iVar3 + 0x54) = param_3;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805c6bdc */

undefined4 FUN_805c6bdc(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80561b70(param_1,param_2,param_3);
  }
  else {
    *param_3 = 3;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805c6c40 */

int FUN_805c6c40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    iVar1 = FUN_80561d8c(param_1,param_2,param_3);
    if (-1 < iVar1) {
      *(uint *)(iVar3 + 0x44) = (uint)(param_3 != 0);
    }
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_805bc76c(param_1,iVar3,0x40000000,0,0,-(uint)(param_3 != 0) & 0x1200,0x1200);
    }
    else {
      iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = -4;
        if (*(int *)(iVar2 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar2 + 0x84) + 0x30) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = (**(code **)(*(int *)(iVar2 + 0x84) + 0x30))(param_1,param_2,param_3);
          }
        }
      }
    }
    if (-1 < iVar1) {
      *(uint *)(iVar3 + 100) = (uint)(param_3 != 0);
    }
  }
  iVar2 = FUN_8055d964(0x40000);
  if (iVar2 != 0) {
    FUN_8055d8c4(s_phy_5464_autoneg_set__u__d_p__d_a_80910680,param_1,param_2,param_3,
                 *(undefined4 *)(iVar3 + 0x14),iVar1);
  }
  return iVar1;
}


/* 0x805c6dcc */

int FUN_805c6dcc(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805bc278(param_1,uVar2,0x40000000,0,0,&local_20);
  if (-1 < iVar1) {
    iVar1 = FUN_805bc278(param_1,uVar2,0x40000000,0,1,local_1e);
    if (-1 < iVar1) {
      *param_3 = local_20 >> 0xc & 1;
      iVar1 = 0;
      *param_4 = local_1e[0] >> 5 & 1;
    }
  }
  return iVar1;
}


/* 0x805c6eac */

undefined4 FUN_805c6eac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80561e24(param_1,param_2,param_3,param_4);
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_805c6dcc(param_1,param_2,param_3,param_4);
    }
    else {
      iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      uVar2 = 0xffffffff;
      if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
        if (*(int *)(*(int *)(iVar1 + 0x84) + 0x34) == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x34))(param_1,param_2,param_3,param_4);
        }
      }
    }
  }
  return uVar2;
}


/* 0x805c6fac */

uint FUN_805c6fac(int param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = param_3 & 0x20;
  if ((param_3 & 0x10) != 0) {
    uVar1 = uVar1 | 0x40;
  }
  param_3 = param_3 & 0xc00;
  if (param_3 == 0x800) {
    uVar1 = uVar1 | 0x180;
  }
  else if (param_3 < 0x801) {
    if (param_3 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
  }
  else if (param_3 == 0xc00) {
    uVar1 = uVar1 | 0x80;
  }
  uVar1 = FUN_805bc504(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
                       0x40000000,0,4,uVar1);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805c7064 */

int FUN_805c7064(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    iVar1 = FUN_805621d4(param_1,param_2,param_3);
    if (-1 < iVar1) {
      *(undefined4 *)(iVar3 + 0x48) = param_3;
    }
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      iVar1 = FUN_805c6fac(param_1,param_2,param_3);
    }
    else {
      iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      if (iVar2 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = -4;
        if (*(int *)(iVar2 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar2 + 0x84) + 0x38) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = (**(code **)(*(int *)(iVar2 + 0x84) + 0x38))(param_1,param_2,param_3);
          }
        }
      }
    }
    if (-1 < iVar1) {
      *(undefined4 *)(iVar3 + 0x68) = param_3;
    }
  }
  iVar3 = FUN_8055d964(0x40000);
  if (iVar3 != 0) {
    FUN_8055d8c4(s_phy_5464_adv_local_set__u__d_p___809106bc,param_1,param_2,param_3,iVar1);
  }
  return iVar1;
}


/* 0x805c71c0 */

int FUN_805c71c0(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort local_10 [4];

  iVar1 = FUN_805bc278(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
                       0x40000000,0,4,local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = 0;
  if ((local_10[0] & 0x20) != 0) {
    *param_3 = *param_3 | 0x20;
  }
  if ((local_10[0] & 0x40) != 0) {
    *param_3 = *param_3 | 0x10;
  }
  uVar3 = local_10[0] >> 7 & 3;
  if (uVar3 == 2) {
    uVar2 = *param_3 | 0x400;
  }
  else if (uVar3 < 3) {
    if (uVar3 != 1) {
      return 0;
    }
    uVar2 = *param_3 | 0xc00;
  }
  else {
    if (uVar3 != 3) {
      return 0;
    }
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805c72e0 */

undefined4 FUN_805c72e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80562358(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_805c71c0(param_1,param_2,param_3);
    }
    else {
      iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      uVar2 = 0xffffffff;
      if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
        if (*(int *)(*(int *)(iVar1 + 0x84) + 0x3c) == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x3c))(param_1,param_2,param_3);
        }
      }
    }
  }
  return uVar2;
}


/* 0x805c73c8 */

int FUN_805c73c8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ushort local_20;
  ushort local_1e;
  ushort local_1c [2];

  uVar4 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805bc278(param_1,uVar4,0x40000000,0,0,&local_20);
  if (-1 < iVar1) {
    if ((local_20 & 0x1000) == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = FUN_805bc278(param_1,uVar4,0x40000000,0,1,&local_1e);
      if (-1 < iVar1) {
        if ((local_1e & 0x20) != 0) {
          iVar1 = FUN_805bc278(param_1,uVar4,0x40000000,0,5,local_1c);
          if (iVar1 < 0) {
            return iVar1;
          }
          *param_3 = 0;
          if ((local_1c[0] & 0x20) != 0) {
            *param_3 = *param_3 | 0x20;
          }
          if ((local_1c[0] & 0x40) != 0) {
            *param_3 = *param_3 | 0x10;
          }
          uVar3 = local_1c[0] >> 7 & 3;
          if (uVar3 == 2) {
            uVar2 = *param_3 | 0x400;
          }
          else if (uVar3 < 3) {
            if (uVar3 != 1) {
              return 0;
            }
            uVar2 = *param_3 | 0xc00;
          }
          else {
            if (uVar3 != 3) {
              return 0;
            }
            uVar2 = *param_3 | 0x800;
          }
          *param_3 = uVar2;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805c7578 */

undefined4 FUN_805c7578(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar2 = FUN_802cfdc8(param_1,param_2);
    if (iVar2 == 0) {
      uVar1 = FUN_805624c0(param_1,param_2,param_3);
    }
    else {
      iVar2 = FUN_802cfdc8(param_1,param_2);
      if (iVar2 == 0) {
        uVar1 = FUN_805c73c8(param_1,param_2,param_3);
      }
      else {
        iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
        uVar1 = 0xffffffff;
        if ((iVar2 != 0) && (uVar1 = 0xfffffffc, *(int *)(iVar2 + 0x84) != 0)) {
          if (*(int *)(*(int *)(iVar2 + 0x84) + 0x40) == 0) {
            uVar1 = 0xfffffff0;
          }
          else {
            uVar1 = (**(code **)(*(int *)(iVar2 + 0x84) + 0x40))(param_1,param_2,param_3);
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x805c7674 */

undefined4 FUN_805c7674(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80562678(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_805bc76c(param_1,uVar2,0x40000000,0,0,(uint)(param_3 != 0) << 0xe,0x4000);
    }
    else {
      iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      if (iVar1 == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0xfffffffc;
        if (*(int *)(iVar1 + 0x84) != 0) {
          if (*(int *)(*(int *)(iVar1 + 0x84) + 0x44) == 0) {
            uVar2 = 0xfffffff0;
          }
          else {
            uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x44))(param_1,param_2,param_3);
          }
        }
      }
    }
  }
  iVar1 = FUN_8055d964(0x40000);
  if (iVar1 != 0) {
    FUN_8055d8c4(s_phy_5464_lb_set__u__d_p__d_en__d_809106f0,param_1,param_2,param_3,uVar2);
  }
  return uVar2;
}


/* 0x805c77d8 */

undefined4 FUN_805c77d8(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_28 [4];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80562708(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_802cfdc8(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = FUN_805bc278(param_1,uVar2,0x40000000,0,0,local_28);
      *param_3 = local_28[0] >> 0xe & 1;
    }
    else {
      iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
      uVar2 = 0xffffffff;
      if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
        if (*(int *)(*(int *)(iVar1 + 0x84) + 0x48) == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x48))(param_1,param_2,param_3);
        }
      }
    }
  }
  return uVar2;
}


/* 0x805c7970 */

undefined4 FUN_805c7970(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = FUN_802cfdc8();
  if (iVar1 == 0) {
    uVar2 = FUN_80562a80(param_1,param_2,param_3);
  }
  else {
    *param_3 = 0x349c20;
  }
  return uVar2;
}


/* 0x805c79e8 */

uint FUN_805c79e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_802cfdc8();
  if (iVar1 != 0) {
    return -(uint)(param_3 != 2) & 0xfffffff0;
  }
  if (param_3 == 1) {
    uVar2 = FUN_805bc76c(param_1,iVar3,0,0,0x10,0,0x4000);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar4 = 0x200;
  }
  else {
    if (param_3 != 0) {
      if (param_3 == 2) {
        uVar2 = FUN_805c6aa8(param_1,param_2,local_20);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if ((local_20[0] != 0 && local_20[0] != 10) && (local_20[0] != 100)) {
          return 0xfffffff0;
        }
        uVar2 = FUN_805bc76c(param_1,iVar3,0,0,0x10,0x4000,0x4000);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar4 = 0;
      }
      else {
        if (param_3 != 3) {
          return 0xfffffffc;
        }
        uVar2 = FUN_805c6aa8(param_1,param_2,local_20);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if ((local_20[0] != 0 && local_20[0] != 10) && (local_20[0] != 100)) {
          return 0xfffffff0;
        }
        uVar2 = FUN_805bc76c(param_1,iVar3,0,0,0x10,0x4000,0x4000);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        uVar4 = 0x80;
      }
      uVar2 = FUN_805bc504(param_1,iVar3,0,0,0x1e,uVar4);
      goto joined_r0x805c7b14;
    }
    uVar2 = FUN_805bc76c(param_1,iVar3,0,0,0x10,0,0x4000);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    uVar4 = 0;
  }
  uVar2 = FUN_805bc76c(param_1,iVar3,0,7,0x18,uVar4,0x200);
joined_r0x805c7b14:
  if (-1 < (int)uVar2) {
    *(int *)(iVar3 + 0x58) = param_3;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805c7c88 */

int FUN_805c7c88(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == (undefined4 *)0x0 || iVar3 == 0) {
    return -4;
  }
  iVar1 = FUN_802cfdc8(param_1,param_2);
  uVar2 = 2;
  if (iVar1 == 0) {
    iVar1 = FUN_805c6aa8(param_1,param_2,local_20);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_20[0] == 1000) {
      *param_3 = 0;
      return 0;
    }
    uVar2 = *(undefined4 *)(iVar3 + 0x58);
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805c7d60 */

int FUN_805c7d60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  ushort local_18 [4];

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (param_3 == (undefined4 *)0x0 || iVar2 == 0) {
    return -4;
  }
  iVar1 = FUN_802cfdc8(param_1);
  if (iVar1 == 0) {
    iVar2 = FUN_805bc278(param_1,iVar2,0,0,0x11,local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((local_18[0] & 0x2000) != 0) {
      *param_3 = 1;
      return 0;
    }
  }
  *param_3 = 0;
  return 0;
}


/* 0x805c7e34 */

int FUN_805c7e34(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = FUN_805bc278(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
                       param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,local_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_5 = (uint)local_10[0];
  }
  return iVar1;
}


/* 0x805c7ebc */

void FUN_805c7ebc(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  FUN_805bc504(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5);
  return;
}


/* 0x805c7f24 */

void FUN_805c7f24(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  FUN_805bc76c(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5,param_6);
  return;
}


/* 0x805c7f94 */

uint FUN_805c7f94(undefined4 param_1,undefined1 param_2,ushort *param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort local_20 [4];

  uVar2 = FUN_8055f0b0(param_1,param_2,0x1c,0x7c00);
  if ((-1 < (int)uVar2) && (uVar2 = FUN_8055f408(param_1,param_2,0x1c,local_20), -1 < (int)uVar2)) {
    *param_3 = local_20[0];
    local_20[0] = local_20[0] & 0xfffe;
    uVar2 = FUN_8055f0b0(param_1,param_2,0x1c,local_20[0] | 0x8000);
    if ((-1 < (int)uVar2) &&
       (uVar2 = FUN_8055f408(param_1,param_2,0,local_20), uVar1 = local_20[0], -1 < (int)uVar2)) {
      local_20[0] = 0x40;
      param_3[1] = uVar1;
      uVar2 = FUN_8055f0b0(param_1,param_2,0,0x40);
      if (((-1 < (int)uVar2) && (uVar2 = FUN_8055f0b0(param_1,param_2,0x18,7), -1 < (int)uVar2)) &&
         (uVar2 = FUN_8055f408(param_1,param_2,0x18,local_20), -1 < (int)uVar2)) {
        param_3[2] = local_20[0];
        local_20[0] = local_20[0] | 0x800;
        uVar2 = FUN_8055f0b0(param_1,param_2,0x18);
        if ((-1 < (int)uVar2) &&
           (uVar2 = FUN_8055f0b0(param_1,param_2,0x18,0x7007), -1 < (int)uVar2)) {
          uVar2 = FUN_8055f408(param_1,param_2,0x18,local_20);
          if (-1 < (int)uVar2) {
            param_3[3] = local_20[0];
            local_20[0] = local_20[0] & 0xfdff;
            uVar2 = FUN_8055f0b0(param_1,param_2,0x18,local_20[0] | 0x8000);
            if (((-1 < (int)uVar2) &&
                (uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0), -1 < (int)uVar2)) &&
               (uVar2 = FUN_8055f408(param_1,param_2,0x15,local_20), uVar1 = local_20[0],
               -1 < (int)uVar2)) {
              local_20[0] = 0xf8b5;
              param_3[4] = uVar1;
              uVar2 = FUN_8055f0b0(param_1,param_2,0x15,0xf8b5);
              if (((((-1 < (int)uVar2) &&
                    (uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0x2000), -1 < (int)uVar2)) &&
                   (uVar2 = FUN_8055f0b0(param_1,param_2,0x15,local_20[0]), -1 < (int)uVar2)) &&
                  ((uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0x4000), -1 < (int)uVar2 &&
                   (uVar2 = FUN_8055f0b0(param_1,param_2,0x15,local_20[0]), -1 < (int)uVar2)))) &&
                 ((uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0x6000), -1 < (int)uVar2 &&
                  (uVar2 = FUN_8055f0b0(param_1,param_2,0x15,local_20[0]), -1 < (int)uVar2)))) {
                uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0x8100);
                if (((-1 < (int)uVar2) &&
                    (uVar2 = FUN_8055f0b0(param_1,param_2,0x16,2), -1 < (int)uVar2)) &&
                   (uVar2 = FUN_8055f408(param_1,param_2,0x15,local_20), -1 < (int)uVar2)) {
                  param_3[5] = local_20[0];
                  uVar2 = FUN_8055f0b0(param_1,param_2,0x15,0x30);
                  if ((-1 < (int)uVar2) &&
                     (uVar2 = FUN_8055f0b0(param_1,param_2,0x17,0x8200), -1 < (int)uVar2)) {
                    uVar2 = FUN_8055f0b0(param_1,param_2,0x16,2);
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
  return uVar2;
}


/* 0x805c82b4 */

uint FUN_805c82b4(int param_1,undefined1 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  ushort local_30 [8];

  iVar2 = FUN_8056082c(param_1,param_2);
  iVar2 = *(int *)(iVar2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*param_3 == 0) {
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf14);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 1));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf15);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 6));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf16);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 2));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf17);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 10));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    if ((*(short *)(iVar2 + 4) == 8) || (*(short *)(iVar2 + 4) == 9)) {
      uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1a);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 3));
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar4 = 0xf1b;
    }
    else {
      uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf18);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 3));
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      uVar4 = 0xf19;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,uVar4);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 0xe));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  if ((*(short *)(iVar2 + 4) == 8) || (*(short *)(iVar2 + 4) == 9)) {
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1d);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 4));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1e);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 0x12));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1f);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 5));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf10);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(ushort *)(param_3 + 6) & 0xff);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf28);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar5 = *(ushort *)(param_3 + 6) & 0xff00;
  }
  else {
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1a);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 4));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1b);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 0x12));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1c);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)(param_3 + 5));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf1d);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x15,*(undefined2 *)((int)param_3 + 0x16));
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf10);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    uVar5 = *(ushort *)(param_3 + 6);
  }
  uVar3 = FUN_8055f0b0(param_1,param_2,0x15,uVar5);
  if (-1 < (int)uVar3) {
    iVar6 = 0;
    do {
      FUN_8055a730(1000);
      if ((*(short *)(iVar2 + 4) == 8) || (*(short *)(iVar2 + 4) == 9)) {
        uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf10);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar3 = FUN_8055f408(param_1,param_2,0x15,local_30);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if ((local_30[0] & 0x200) != 0) {
          *(ushort *)((int)param_3 + 0x1a) = local_30[0];
          uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf11);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          uVar3 = FUN_8055f408(param_1,param_2,0x15,local_30);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          bVar1 = iVar6 < 0x32;
          break;
        }
      }
      else {
        uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf11);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        uVar3 = FUN_8055f408(param_1,param_2,0x15,local_30);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        bVar1 = iVar6 < 0x32;
        if ((local_30[0] & 1) != 0) break;
      }
      iVar6 = iVar6 + 1;
      bVar1 = iVar6 < 0x32;
    } while (iVar6 < 0x32);
    if (bVar1) {
      *(ushort *)(param_3 + 7) = local_30[0];
      uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf12);
      if (((-1 < (int)uVar3) &&
          (uVar3 = FUN_8055f408(param_1,param_2,0x15,(int)param_3 + 0x1e), -1 < (int)uVar3)) &&
         (uVar3 = FUN_8055f0b0(param_1,param_2,0x17,0xf13), -1 < (int)uVar3)) {
        uVar3 = FUN_8055f408(param_1,param_2,0x15,param_3 + 8);
        uVar3 = (int)uVar3 >> 0x1f & uVar3;
      }
    }
    else {
      uVar3 = 0xfffffff7;
    }
  }
  return uVar3;
}


/* 0x805c8874 */

uint FUN_805c8874(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar4;
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  ushort local_3e;
  ushort local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  ushort local_30 [4];

  iVar8 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar4 = FUN_805607bc();
  if (param_3 == (undefined4 *)0x0) {
    return 0xfffffffc;
  }
  if ((((*(short *)(iVar8 + 4) != 0xb) && (*(short *)(iVar8 + 4) != 0xc)) &&
      (*(short *)(iVar8 + 4) != 0xb)) && (*(short *)(iVar8 + 4) != 9)) {
    return 0xfffffff0;
  }
  iVar7 = 0;
  *param_3 = 0;
  param_3[1] = 4;
  param_3[10] = 0;
  puVar5 = param_3;
  do {
    puVar5[2] = 0;
    iVar7 = iVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar7 < 4);
  iVar7 = FUN_8055ddc8(param_1,s_cable_diag_hw_80910718,0);
  if (iVar7 == 0) {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278),0xffffffff);
    uVar1 = FUN_805d4aa4(param_1,uVar4,param_3);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
    uVar3 = 0;
    if ((int)uVar1 < 1) {
      uVar3 = FUN_805c4fc0(param_1,param_2);
    }
    if ((int)(~uVar1 & uVar3) < 0) {
      return uVar3;
    }
    return uVar1;
  }
  if ((*(short *)(iVar8 + 4) != 0xb) && (*(short *)(iVar8 + 4) != 0xc)) {
    return 0xfffffff0;
  }
  uVar1 = FUN_8055f408(param_1,uVar4,0x11,local_30);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((local_30[0] & 0x100) != 0) {
    uVar1 = FUN_8055f408(param_1,uVar4,0x19,local_30);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    if ((local_30[0] & 0x600) != 0x600) {
      param_3[1] = 2;
      param_3[6] = 0xffffffff;
      param_3[7] = 0xffffffff;
      return 0;
    }
    local_58 = 1;
    local_48 = 300;
    local_46 = 200;
    local_44 = 0xa0;
    local_42 = 0x6096;
    local_54 = 0;
    local_52 = 0;
    local_50 = 0;
    local_4e = 0;
    local_4c = 0;
    local_4a = 0;
    local_40 = 0x207;
    uVar1 = FUN_805c82b4(param_1,uVar4,&local_58);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    param_3[6] = (uint)(byte)local_3a;
    param_3[7] = (uint)(local_3a >> 8);
    param_3[8] = (uint)(byte)local_38;
    param_3[9] = (uint)(local_38 >> 8);
    if (*(short *)(iVar8 + 4) != 0xb) {
      return uVar1;
    }
    if (*(short *)(iVar8 + 6) != 0) {
      return uVar1;
    }
    if (((int)param_3[6] < 0x80) && (0x8c < (int)param_3[7])) {
      param_3[7] = param_3[6];
    }
    if (((int)param_3[7] < 0x80) && (0x8c < (int)param_3[6])) {
      param_3[6] = param_3[7];
    }
    if (((int)param_3[8] < 0x80) && (0x8c < (int)param_3[9])) {
      param_3[9] = param_3[8];
    }
    if (0x7f < (int)param_3[9]) {
      return uVar1;
    }
    if ((int)param_3[8] < 0x8d) {
      return uVar1;
    }
    param_3[8] = param_3[9];
    return uVar1;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278),0xffffffff);
  uVar1 = FUN_805c7f94(param_1,uVar4,auStack_68);
  if ((int)uVar1 < 0) {
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
    return uVar1;
  }
  local_54 = 0x5014;
  local_52 = 0xed8;
  local_50 = 0xaf0;
  local_4e = 0x47e;
  local_4c = 0xa14;
  local_4a = 0x3c00;
  local_48 = 0x640;
  local_46 = 0xfa;
  local_44 = 300;
  local_42 = 0xa60;
  local_58 = 0;
  local_40 = 0xb;
  uVar1 = FUN_805c82b4(param_1,uVar4,&local_58);
  if ((*(short *)(iVar8 + 4) == 8) || (*(short *)(iVar8 + 4) == 9)) {
    uVar6 = local_3e & 0x400;
  }
  else {
    uVar6 = local_3c & 2;
  }
  if ((~uVar1 >> 0x1f & (uint)(uVar6 == 0)) != 0) {
    local_54 = 0xffff;
    local_52 = 0x4b0;
    local_50 = 800;
    local_4e = 800;
    local_4c = 0x608c;
    local_4a = 0xa000;
    local_48 = 1000;
    local_46 = 600;
    local_44 = 0xb4;
    local_42 = 0xa14;
    local_40 = 0xb;
    uVar1 = FUN_805c82b4(param_1,uVar4,&local_58);
  }
  if ((*(short *)(iVar8 + 4) == 8) || (*(short *)(iVar8 + 4) == 9)) {
    uVar6 = local_3e & 0x400;
  }
  else {
    uVar6 = local_3c & 2;
  }
  if ((~uVar1 >> 0x1f & (uint)(uVar6 == 0)) != 0) {
    local_54 = 0xffff;
    local_52 = 0xffff;
    local_50 = 0xffff;
    local_4e = 0xffff;
    local_4c = 0x608c;
    local_4a = 0xa000;
    local_48 = 1000;
    local_46 = 600;
    local_44 = 0xb4;
    local_42 = 0xa14;
    local_40 = 0xb;
    uVar1 = FUN_805c82b4(param_1,uVar4,&local_58);
  }
  if ((int)uVar1 < 0) goto LAB_805c8ee4;
  if ((*(short *)(iVar8 + 4) == 8) || (*(short *)(iVar8 + 4) == 9)) {
    if ((local_3e & 0x400) != 0) {
      *param_3 = 3;
    }
    uVar2 = 3;
    if (((local_3c & 3) != 0) || (uVar2 = 5, (local_3c & 0x1000) != 0)) {
      param_3[2] = uVar2;
    }
    uVar2 = 3;
    if (((local_3c & 0xc) != 0) || (uVar2 = 5, (local_3c & 0x2000) != 0)) {
      param_3[3] = uVar2;
    }
    uVar2 = 3;
    if (((local_3c & 0x30) != 0) || (uVar2 = 5, (local_3c & 0x4000) != 0)) {
      param_3[4] = uVar2;
    }
    uVar2 = 3;
    if ((local_3c & 0xc0) == 0) goto LAB_805c8ea8;
LAB_805c8eb8:
    param_3[5] = uVar2;
  }
  else {
    if ((local_3c & 2) != 0) {
      *param_3 = 3;
    }
    uVar2 = 3;
    if (((local_3c & 0x100) != 0) || (uVar2 = 5, (local_3c & 0x1000) != 0)) {
      param_3[2] = uVar2;
    }
    uVar2 = 3;
    if (((local_3c & 0x200) != 0) || (uVar2 = 5, (local_3c & 0x2000) != 0)) {
      param_3[3] = uVar2;
    }
    uVar2 = 3;
    if (((local_3c & 0x400) != 0) || (uVar2 = 5, (local_3c & 0x4000) != 0)) {
      param_3[4] = uVar2;
    }
    uVar2 = 3;
    if ((local_3c & 0x800) != 0) goto LAB_805c8eb8;
LAB_805c8ea8:
    if ((local_3c & 0x8000) != 0) {
      uVar2 = 5;
      goto LAB_805c8eb8;
    }
  }
  param_3[6] = (uint)(byte)local_3a;
  param_3[7] = (uint)(local_3a >> 8);
  param_3[8] = (uint)(byte)local_38;
  param_3[9] = (uint)(local_38 >> 8);
LAB_805c8ee4:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
  uVar3 = FUN_805c4fc0(param_1,param_2);
  if ((int)(~uVar1 & uVar3) < 0) {
    uVar1 = uVar3;
  }
  return uVar1;
}


/* 0x805c8fd4 */

int FUN_805c8fd4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = 0;
  if (((*(short *)(iVar3 + 4) == 0xb) && (iVar1 = 0, *(short *)(iVar3 + 6) == 0)) &&
     (iVar1 = 0, *(short *)(iVar3 + 8) == 0x1018)) {
    iVar2 = FUN_802cfdc8();
    iVar1 = 0;
    if (iVar2 == 0) {
      iVar1 = FUN_8055d964(0x40000);
      if (iVar1 != 0) {
        FUN_8055d8c4(s_5464_link_down__port__d_activate_80910728,param_2);
      }
      iVar1 = FUN_805c4fc0(param_1,param_2);
      if (-1 < iVar1) {
        iVar1 = FUN_802cfdc8(param_1,param_2);
        iVar2 = iVar3 + 0x5c;
        if (iVar1 == 0) {
          iVar2 = iVar3 + 0x3c;
        }
        iVar1 = FUN_805c4d08(param_1,param_2,iVar2);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x805c90d0 */

void FUN_805c90d0(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  ushort local_20 [4];

  uVar1 = FUN_805607bc();
  uVar2 = 0;
  do {
    FUN_8055f0b0(param_1,uVar1,0x18,(uVar2 & 0xf) << 0xc | 7);
    FUN_8055f408(param_1,uVar1,0x18,local_20);
    if ((local_20[0] & 0xfff8) != 0) {
      FUN_8055d8c4(s_0x18_0x_x__0x_04x_8091074c,uVar2);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 8);
  uVar2 = 0;
  do {
    FUN_8055f0b0(param_1,uVar1,0x1c,(uVar2 & 0x3f) << 10);
    FUN_8055f408(param_1,uVar1,0x1c,local_20);
    if ((local_20[0] & 0x83ff) != 0) {
      FUN_8055d8c4(s_0x1c_0x_x__0x_04x_80910760,uVar2);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x20);
  uVar2 = 0;
  do {
    FUN_8055f0b0(param_1,uVar1,0x17,uVar2 & 0xffff | 0xf00);
    FUN_8055f408(param_1,uVar1,0x15,local_20);
    if (local_20[0] != 0) {
      FUN_8055d8c4(s_0x17_0x_x__0x_04x_80910774,uVar2);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x14);
  return;
}


/* 0x805c9250 */

uint FUN_805c9250(int param_1,int param_2,code *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c [2];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar1 = FUN_805bc278(param_1,uVar2,0,0,0,&local_20);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_805bc278(param_1,uVar2,0,0,4,&local_1e);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_805bc278(param_1,uVar2,0,0,9,local_1c);
      if (((-1 < (int)uVar1) && (uVar1 = FUN_805604d0(param_1,param_2), -1 < (int)uVar1)) &&
         ((param_3 == (code *)0x0 || (uVar1 = (*param_3)(param_1,param_2), -1 < (int)uVar1)))) {
        uVar1 = FUN_805bc504(param_1,uVar2,0,0,0,local_20);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_805bc504(param_1,uVar2,0,0,4,local_1e);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_805bc504(param_1,uVar2,0,0,9,local_1c[0]);
            uVar1 = (int)uVar1 >> 0x1f & uVar1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x805c93d4 */

int FUN_805c93d4(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  ushort local_18;
  ushort local_16 [3];

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = FUN_805bc278(param_1,iVar3,0,0,2,&local_18);
  if (-1 < iVar1) {
    iVar1 = FUN_805bc278(param_1,iVar3,0,0,3,local_16);
    if (-1 < iVar1) {
      uVar2 = FUN_8055be18((uint)local_18 << 6 | (uint)(local_16[0] >> 10));
      iVar1 = 0;
      *(undefined2 *)(iVar3 + 8) = uVar2;
      *(ushort *)(iVar3 + 4) = local_16[0] >> 4 & 0x3f;
      *(ushort *)(iVar3 + 6) = local_16[0] & 0xf;
    }
  }
  return iVar1;
}


/* 0x805c94b8 */

uint FUN_805c94b8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar1 = FUN_805bc504(param_1,uVar2,0,0,0x18,0xc20);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_805bc504(param_1,uVar2,0,0x12,0x15,0x1804);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_805bc504(param_1,uVar2,0,0x13,0x15,0x1204);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_805bc504(param_1,uVar2,0,0x8006,0x15,0x132);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_805bc504(param_1,uVar2,0,0x8006,0x15,0x232);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_805bc504(param_1,uVar2,0,0x201f,0x15,0xa20);
            uVar1 = (int)uVar1 >> 0x1f & uVar1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x805c95f8 */

void FUN_805c95f8(undefined4 param_1,undefined4 param_2)

{
  FUN_805c9250(param_1,param_2,FUN_805c94b8);
  return;
}


/* 0x805c9620 */

uint FUN_805c9620(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805c93d4();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8056136c(param_1,param_2), -1 < (int)uVar1)) {
    uVar1 = FUN_805c94b8(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c967c */

uint FUN_805c967c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (((param_2 & 1) != 0) && (uVar1 = FUN_805bc504(param_1,uVar2,0,2,0x18,0x212), (int)uVar1 < 0))
  {
    return uVar1;
  }
  uVar1 = FUN_805bc504(param_1,uVar2,0,0,0x18,0xc20);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_805bc504(param_1,uVar2,0,7,0x15,0x8107), -1 < (int)uVar1)) {
    uVar1 = FUN_805bc504(param_1,uVar2,0,0,0x18,0x420);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9784 */

void FUN_805c9784(undefined4 param_1,undefined4 param_2)

{
  FUN_805c9250(param_1,param_2,FUN_805c967c);
  return;
}


/* 0x805c97ac */

uint FUN_805c97ac(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805c93d4();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8056136c(param_1,param_2), -1 < (int)uVar1)) {
    uVar1 = FUN_805c967c(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9808 */

uint FUN_805c9808(int param_1,int param_2)

{
  undefined1 uVar2;
  uint uVar1;
  undefined4 uVar3;
  ushort local_20 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar2 = FUN_805607bc();
  FUN_8055f0b0(param_1,uVar2,0x18,0x592);
  FUN_806147d8();
  FUN_8055f408(param_1,uVar2,0x18,local_20);
  local_20[0] = local_20[0] & 0xcfff | 0x2000;
  FUN_8055f0b0(param_1,uVar2,0x18);
  FUN_80614880();
  if (((param_2 + 2U & 3) == 0) &&
     (uVar1 = FUN_805bc504(param_1,uVar3,0,2,0x18,0x592), (int)uVar1 < 0)) {
    return uVar1;
  }
  uVar1 = FUN_805bc504(param_1,uVar3,0,2,0x1c,0x8820);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_805bc504(param_1,uVar3,0,0,4,0x5de);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9958 */

void FUN_805c9958(undefined4 param_1,undefined4 param_2)

{
  FUN_805c9250(param_1,param_2,FUN_805c9808);
  return;
}


/* 0x805c9980 */

uint FUN_805c9980(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805c93d4();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8056136c(param_1,param_2), -1 < (int)uVar1)) {
    uVar1 = FUN_805c9808(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c99dc */

uint FUN_805c99dc(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar1 = FUN_805bc504(param_1,uVar2,0,0,0x18,0x420);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_805bc504(param_1,uVar2,0,4,0x18,4);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9a88 */

void FUN_805c9a88(undefined4 param_1,undefined4 param_2)

{
  FUN_805c9250(param_1,param_2,FUN_805c99dc);
  return;
}


/* 0x805c9ab0 */

uint FUN_805c9ab0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805c93d4();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8056136c(param_1,param_2), -1 < (int)uVar1)) {
    uVar1 = FUN_805c99dc(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9b0c */

uint FUN_805c9b0c(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ushort local_18 [4];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar1 = FUN_805bc278(param_1,uVar2,0,0,0x10,local_18);
  if (-1 < (int)uVar1) {
    local_18[0] = local_18[0] | 0x21;
    uVar1 = FUN_805bc504(param_1,uVar2,0,0,0x10,local_18[0]);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_805bc76c(param_1,uVar2,0,0,0x18,0x4000,0x4000);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x805c9bec */

void FUN_805c9bec(undefined4 param_1,undefined4 param_2)

{
  FUN_805c9250(param_1,param_2,FUN_805c9b0c);
  return;
}


/* 0x805c9c14 */

uint FUN_805c9c14(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805c93d4();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_8056136c(param_1,param_2), -1 < (int)uVar1)) {
    uVar1 = FUN_805c9b0c(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805c9c70 */

void FUN_805c9c70(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_805bc76c(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),0,0,0x10,
                       (uint)(param_3 == 0) << 0xd,0x2000);
  if (-1 < iVar1) {
    FUN_805611f0(param_1,param_2,param_3);
  }
  return;
}


/* 0x805c9d14 */

int FUN_805c9d14(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  ushort local_10 [4];

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_805bc278(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         local_10);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_5 = (uint)local_10[0];
    }
  }
  return iVar1;
}


/* 0x805c9db0 */

undefined4 FUN_805c9db0(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805bc504(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         param_5);
  }
  return uVar1;
}


/* 0x805c9e30 */

undefined4
FUN_805c9e30(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
            undefined2 param_6)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805bc76c(param_1,*piVar2,param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,
                         param_5,param_6);
  }
  return uVar1;
}


/* 0x805c9fe4 */

undefined4 FUN_805c9fe4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_1 < DAT_80910bc0) {
      iVar2 = param_1 << 3;
      if (DAT_80910bc4 <= param_1) {
        param_1 = param_1 - (DAT_80910bc4 + -0x10);
        iVar2 = param_1 * 8;
      }
      iVar2 = (iVar2 + param_1) * 4;
      uVar1 = 0xffffffff;
      if ((*(uint *)(iVar2 + -0x7f6a6130) & 1) != 0) {
        uVar1 = FUN_80558068(iVar2 + -0x7f6a6124);
      }
    }
  }
  return uVar1;
}


/* 0x805ca070 */

undefined4 FUN_805ca070(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_1 < DAT_80910bc0) {
      iVar2 = param_1 << 3;
      if (DAT_80910bc4 <= param_1) {
        param_1 = param_1 - (DAT_80910bc4 + -0x10);
        iVar2 = param_1 * 8;
      }
      iVar2 = (iVar2 + param_1) * 4;
      uVar1 = 0xffffffff;
      if ((*(uint *)(iVar2 + -0x7f6a6130) & 1) != 0) {
        uVar1 = FUN_80557fd0(iVar2 + -0x7f6a6124);
      }
    }
  }
  return uVar1;
}


/* 0x805ca124 */

undefined4 FUN_805ca124(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18;

  if (-1 < param_1) {
    if (DAT_80910bc0 <= param_1) {
      return 0xffffffff;
    }
    iVar1 = param_1 << 3;
    if (DAT_80910bc4 <= param_1) {
      param_1 = param_1 - (DAT_80910bc4 + -0x10);
      iVar1 = param_1 * 8;
    }
    iVar1 = (iVar1 + param_1) * 4;
    if ((*(uint *)(iVar1 + -0x7f6a6130) & 0xd) != 0) {
      if ((*(uint *)(iVar1 + -0x7f6a6110) & 1) == 0) {
        return *(undefined4 *)((param_2 & 0xfffffffc) + *(int *)(iVar1 + -0x7f6a6128));
      }
      uVar2 = FUN_806215d0();
      uVar3 = param_2 & 0xffff0000 | (param_2 & 0xffff) << 1;
      local_18 = CONCAT22(*(undefined2 *)(*(int *)(iVar1 + -0x7f6a6128) + uVar3),
                          *(undefined2 *)(*(int *)(iVar1 + -0x7f6a6128) + uVar3));
      FUN_806215c4(uVar2);
      return local_18;
    }
  }
  return 0xffffffff;
}


/* 0x805ca250 */

undefined4 FUN_805ca250(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (-1 < param_1) {
    if (DAT_80910bc0 <= param_1) {
      return 0xffffffff;
    }
    iVar1 = param_1 << 3;
    if (DAT_80910bc4 <= param_1) {
      param_1 = param_1 - (DAT_80910bc4 + -0x10);
      iVar1 = param_1 * 8;
    }
    iVar1 = (iVar1 + param_1) * 4;
    if ((*(uint *)(iVar1 + -0x7f6a6130) & 0xd) != 0) {
      if ((*(uint *)(iVar1 + -0x7f6a6110) & 0x10) == 0) {
        *(undefined4 *)((param_2 & 0xfffffffc) + *(int *)(iVar1 + -0x7f6a6128)) = param_3;
        return 0;
      }
      uVar2 = FUN_806215d0();
      uVar3 = param_2 & 0xffff0000 | (param_2 & 0xffff) << 1;
      *(short *)(*(int *)(iVar1 + -0x7f6a6128) + uVar3) = (short)param_3;
      *(short *)(*(int *)(iVar1 + -0x7f6a6128) + uVar3) = (short)((uint)param_3 >> 0x10);
      FUN_806215c4(uVar2);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805ca374 */

void FUN_805ca374(void)

{
  FUN_805ca250();
  return;
}


/* 0x805ca394 */

void FUN_805ca394(void)

{
  FUN_805ca124();
  return;
}


/* 0x805ca3b4 */

void FUN_805ca3b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558750(param_2,param_3);
  return;
}


/* 0x805ca3d8 */

void FUN_805ca3d8(undefined4 param_1,undefined4 param_2)

{
  FUN_80558830(param_2);
  return;
}


/* 0x805ca3f8 */

undefined4 FUN_805ca3f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558440(param_2,param_3);
  return 0;
}


/* 0x805ca41c */

undefined4 FUN_805ca41c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558480(param_2,param_3);
  return 0;
}


/* 0x805ca440 */

undefined4 FUN_805ca440(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (-1 < param_1) {
    if (DAT_80910bc0 <= param_1) {
      return 0xffffffff;
    }
    iVar1 = param_1 << 3;
    if (DAT_80910bc4 <= param_1) {
      param_1 = param_1 - (DAT_80910bc4 + -0x10);
      iVar1 = param_1 * 8;
    }
    iVar1 = (iVar1 + param_1) * 4;
    uVar3 = *(uint *)(iVar1 + -0x7f6a6130);
    if ((uVar3 & 0xd) != 0) {
      if ((uVar3 & 4) == 0) {
        uVar2 = FUN_80558194(*(undefined4 *)(iVar1 + -0x7f6a6118));
        return uVar2;
      }
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805ca5c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805ca5c0(undefined4 param_1,short param_2,ushort param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];

  if (param_2 != 0x14e4) {
    return 0;
  }
  if (((param_3 & 0xff00) == 0x5600) ||
     ((param_3 & 0xf000) == 0xc000 || (param_3 & 0xf000) == 0xb000)) {
    uVar4 = 0x10;
    puVar3 = (uint *)(DAT_80910bc4 * 0x24 + -0x7f6a6130);
    DAT_80910bc4 = DAT_80910bc4 + 1;
  }
  else {
    if (param_3 != 0x4713) {
      return 0;
    }
    uVar4 = 0x20;
    if (DAT_80910bcc == 0) {
      DAT_80910bcc = 1;
      return 0;
    }
    iVar2 = DAT_80910bc8 * 0x24;
    DAT_80910bc8 = DAT_80910bc8 + 1;
    puVar3 = (uint *)(iVar2 + -0x7f6a5ef0);
  }
  FUN_80559aac(auStack_78,s_pll_bypass__d_80910c3c,DAT_80910bc0);
  FUN_80559aac(auStack_60,s_pci_conf_soccfg0__d_80910c4c,DAT_80910bc0);
  FUN_80559aac(auStack_48,s_pci_conf_soccfg1__d_80910c60,DAT_80910bc0);
  FUN_80559aac(auStack_30,s_pci2eb_override__d_80910c74,DAT_80910bc0);
  *(ushort *)(puVar3 + 1) = param_3;
  DAT_80910bc0 = DAT_80910bc0 + 1;
  *(undefined1 *)((int)puVar3 + 6) = param_4;
  puVar3[2] = 0;
  FUN_805e4eb0(puVar3 + 3,param_1,0xc);
  *puVar3 = uVar4 | 1;
  FUN_80557fd0(param_1,4,0x46);
  if (_DAT_8095a158 != 0) {
    FUN_80557fd0(param_1,0x10,0xffffffff);
    FUN_80558068(param_1,0x10);
    FUN_80557fd0(param_1,0x10,_DAT_8095a158);
    if ((uVar4 & 0x20) == 0) {
      uVar1 = FUN_80558068(param_1,0x3c);
      FUN_80557fd0(param_1,0x3c,uVar1 & 0xffffff00 | _DAT_8095a15c);
    }
    _DAT_8095a158 = _DAT_8095a158 + 0x10000;
  }
  uVar1 = FUN_80558068(param_1,0x10);
  puVar3[2] = uVar1 & 0xfffffff0;
  puVar3[8] = 0;
  if ((uVar4 & 0x20) == 0) {
    uVar4 = FUN_80558068(param_1,0x3c);
    puVar3[6] = uVar4 & 0xff;
    uVar4 = FUN_80558068(param_1,0x3c);
    puVar3[7] = uVar4 >> 8 & 0xff;
  }
  else {
    puVar3[6] = 2;
    puVar3[7] = 0;
  }
  FUN_80557fd0(param_1,0x40,0x80);
  return 0;
}


/* 0x805ca880 */

undefined4 FUN_805ca880(undefined4 param_1,undefined4 *param_2)

{
  if (DAT_80910bc0 == 0) {
    FUN_805e4eb0(&DAT_8095a158,param_1,0x14);
    FUN_805578a0(FUN_805ca5c0);
  }
  *param_2 = &PTR_LAB_80910be0;
  return 0;
}


/* 0x805ca8e8 */

undefined4 FUN_805ca8e8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_58 [64];

  iVar4 = DAT_80910bc0 * 0x24;
  if (DAT_80910bc0 == 0) {
    FUN_805e4eb0(&DAT_8095a158,param_1,0x14);
  }
  iVar1 = DAT_80910bc0;
  *(undefined4 *)(iVar4 + -0x7f6a6128) = param_3;
  *(undefined4 *)(iVar4 + -0x7f6a6130) = 0x14;
  DAT_80910bc0 = DAT_80910bc0 + 1;
  DAT_80910bc4 = DAT_80910bc4 + 1;
  FUN_80559aac(auStack_58,s_eb_bus_read_16bit__d_80910c88,iVar1);
  iVar2 = FUN_805cf478(auStack_58);
  if (iVar2 != 0) {
    *(uint *)(iVar4 + -0x7f6a6110) = *(uint *)(iVar4 + -0x7f6a6110) | 1;
  }
  FUN_80559aac(auStack_58,s_eb_bus_write_16bit__d_80910ca0,iVar1);
  iVar2 = FUN_805cf478(auStack_58);
  if (iVar2 != 0) {
    *(uint *)(iVar4 + -0x7f6a6110) = *(uint *)(iVar4 + -0x7f6a6110) | 0x10;
  }
  uVar3 = FUN_805ca124(iVar1,0x178);
  *(short *)(iVar4 + -0x7f6a612c) = (short)uVar3;
  *(byte *)(iVar4 + -0x7f6a612a) = (byte)((uint)uVar3 >> 0x10) & 0xf;
  *(undefined4 *)(iVar4 + -0x7f6a6118) = 0;
  *(undefined4 *)(iVar4 + -0x7f6a6114) = 0;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = &PTR_LAB_80910be0;
  }
  return 0;
}


/* 0x805caa40 */

undefined4 FUN_805caa40(int param_1,int param_2,uint *param_3)

{
  ushort uVar4;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar5;

  if (param_2 == 0x1c) {
    FUN_805cac54(param_1,param_3);
    uVar1 = 0;
  }
  else {
    if (param_2 < 0x1d) {
      if (param_2 == 1) {
        *param_3 = *(uint *)(param_1 + 0x50);
        return 0;
      }
      if (param_2 < 2) {
        if (param_2 == -0x7ffb8cf8) {
          *(short *)(param_1 + 0x4a) = (short)*param_3;
          return 0;
        }
      }
      else if (param_2 == 0x10) {
        if (*param_3 == 0) {
          uVar4 = *(ushort *)(param_1 + 6) & 0xfeff;
        }
        else {
          uVar4 = *(ushort *)(param_1 + 6) | 0x100;
        }
        *(ushort *)(param_1 + 6) = uVar4;
        return 0;
      }
    }
    else {
      if (param_2 == 0x40047307) {
        *param_3 = *(ushort *)(param_1 + 6) >> 6 & 1;
        return 0;
      }
      if (param_2 < 0x40047308) {
        if (param_2 == 0x1d) {
          FUN_805cada4(param_1,param_3);
          return 0;
        }
      }
      else if (param_2 == 0x40047309) {
        *param_3 = (int)*(short *)(param_1 + 0x4a);
        return 0;
      }
    }
    uVar1 = FUN_803f1c70();
    uVar5 = param_2 >> 8 & 0xff;
    if (uVar5 == 0x69) {
      iVar2 = FUN_803d78bc(param_1,param_2,param_3);
    }
    else if (uVar5 == 0x72) {
      iVar2 = FUN_803e4484(param_2,param_3);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x1c))(param_1,0xb,param_2,param_3,0);
    }
    FUN_803f1d20(uVar1);
    uVar1 = 0;
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_805f2470();
      *piVar3 = iVar2;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x805cac54 */

undefined4 FUN_805cac54(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;

  iVar1 = FUN_805fa468(param_2);
  if (iVar1 == 0) {
    FUN_803f0e7c(param_1,param_1 + 0x50,param_2);
    if ((*(uint *)(param_1 + 0x60) <= *(uint *)(param_1 + 0x50)) ||
       ((*(ushort *)(param_1 + 6) & 0x20) != 0)) goto LAB_805cad80;
    uVar3 = *(ushort *)(param_1 + 0x42);
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffff;
    }
    FUN_803f0e7c(param_1,param_1 + 0x90,param_2);
    if (*(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) <
        *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) {
      uVar2 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90);
    }
    else {
      uVar2 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98);
    }
    if ((*(uint *)(param_1 + 0xa0) <= uVar2) &&
       (((*(ushort *)(param_1 + 6) & 2) != 0 ||
        ((*(ushort *)(*(int *)(param_1 + 0xc) + 10) & 4) == 0)))) goto LAB_805cad80;
    uVar3 = *(ushort *)(param_1 + 6) & 0x10;
  }
  if ((uVar3 == 0) && (*(short *)(param_1 + 0x48) == 0)) {
    return 0;
  }
LAB_805cad80:
  FUN_805fa120(param_2);
  return 1;
}


/* 0x805cada4 */

undefined4 FUN_805cada4(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_805fa468(param_2);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x50;
  }
  else {
    if (iVar1 != 1) {
      return 0xffffffff;
    }
    iVar1 = param_1 + 0x90;
  }
  FUN_803f0ec0(param_1,iVar1,param_2);
  return 0;
}


/* 0x805cae48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805cae48(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = _DAT_8095f2b0 + 1;
  iVar1 = _DAT_8095f2b0 * 0xd0;
  if (DAT_80910f04 < 100) {
    DAT_80910f04 = DAT_80910f04 + 1;
  }
  _DAT_8095f2b0 = iVar3;
  if (iVar3 == 100) {
    _DAT_8095f2b0 = 0;
  }
  uVar2 = FUN_803def30();
  *(undefined4 *)(iVar1 + -0x7f6a5e90) = uVar2;
  *(undefined2 *)(iVar1 + -0x7f6a5e8c) = param_1;
  *(undefined2 *)(iVar1 + -0x7f6a5e8a) = param_2;
  *(undefined2 *)(iVar1 + -0x7f6a5dc4) = param_5;
  if (param_3 == 0) {
    *(undefined4 *)(iVar1 + -0x7f6a5e88) = 0;
  }
  else {
    FUN_805e4eb0(iVar1 + -0x7f6a5e58,param_3,0x94);
    *(int *)(iVar1 + -0x7f6a5e88) = param_3;
  }
  if (param_4 == 0) {
    *(undefined4 *)(iVar1 + -0x7f6a5e84) = 0;
  }
  else {
    FUN_805e4eb0(iVar1 + -0x7f6a5e80,param_4,0x28);
    *(int *)(iVar1 + -0x7f6a5e84) = param_4;
  }
  if (DAT_80910efc != 0) {
    FUN_805caf88((undefined4 *)(iVar1 + -0x7f6a5e90),DAT_80910f00);
  }
  return;
}


/* 0x805caf88 */

void FUN_805caf88(undefined4 *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_805f2918(s__d__s__s_80910f08,*param_1,
               *(undefined4 *)
                ((int)&PTR_s_input_80910ec0 + ((int)((uint)*(ushort *)(param_1 + 1) << 0x10) >> 0xe)
                ),*(undefined4 *)
                   ((int)&PTR_s_CLOSED_80910dec +
                   ((int)((uint)*(ushort *)((int)param_1 + 6) << 0x10) >> 0xe)));
  if (param_2 == 0) {
    FUN_805f2918(&DAT_80910f14);
    return;
  }
  if (param_1[2] != 0) {
    FUN_805f2918(s__>__s____tcpcb__x_80910f18,
                 *(undefined4 *)
                  ((int)&PTR_s_CLOSED_80910dec +
                  ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x10) >> 0xe)),param_1[2]);
  }
  sVar1 = *(short *)(param_1 + 1);
  if (sVar1 == 2) {
    FUN_805f2918(&DAT_80910f94,(&PTR_s_ATTACH_80910cc0)[*(ushort *)(param_1 + 0x33) & 0xff]);
    if ((*(ushort *)(param_1 + 0x33) & 0xff) == 0x13) {
      FUN_805f2918(s_<_s>_80910f98,
                   (&PTR_s_REXMT_80910e90)[(int)((uint)*(ushort *)(param_1 + 0x33) << 0x10) >> 0x18]
                  );
    }
  }
  else {
    if (sVar1 < 3) {
      if (sVar1 < 0) goto LAB_805cb25c;
    }
    else if (sVar1 != 4) goto LAB_805cb25c;
    if (param_1[3] != 0) {
      uVar3 = param_1[0xb];
      iVar2 = (int)*(short *)((int)param_1 + 0x1a);
      if (*(short *)(param_1 + 1) == 1) {
        iVar2 = iVar2 + -0x14;
      }
      if (iVar2 == 0) {
        FUN_805f2918(s_seq__x_80910f3c);
      }
      else {
        FUN_805f2918(s_seq___x___x__80910f2c,param_1[10],param_1[10] + iVar2);
      }
      FUN_805f2918(s_ack__x__urp__x__80910f44,uVar3,*(undefined2 *)((int)param_1 + 0x36));
      if (*(char *)((int)param_1 + 0x31) != '\0') {
        FUN_805f2918(s_flags_<_80910f58);
        if ((*(byte *)((int)param_1 + 0x31) & 1) != 0) {
          FUN_805f2918(&DAT_80910f60);
        }
        if ((*(byte *)((int)param_1 + 0x31) & 2) != 0) {
          FUN_805f2918(&DAT_80910f68);
        }
        if ((*(byte *)((int)param_1 + 0x31) & 4) != 0) {
          FUN_805f2918(&DAT_80910f70);
        }
        if ((*(byte *)((int)param_1 + 0x31) & 8) != 0) {
          FUN_805f2918(s_PUSH_80910f78);
        }
        if ((*(byte *)((int)param_1 + 0x31) & 0x10) != 0) {
          FUN_805f2918(&DAT_80910f80);
        }
        if ((*(byte *)((int)param_1 + 0x31) & 0x20) != 0) {
          FUN_805f2918(&DAT_80910f88);
        }
        FUN_805f2918(&DAT_80910f90);
      }
    }
  }
LAB_805cb25c:
  if (param_1[2] == 0) {
    FUN_805f2918(&DAT_80910fa0);
  }
  else {
    FUN_805f2918(s_rcv__nxt_wnd_up______x__x__x__80910fa4,param_1[0x20],param_1[0x1f],param_1[0x21])
    ;
    FUN_805f2918(s_snd__una_nxt_max______x__x__x__80910fc8,param_1[0x18],param_1[0x19],param_1[0x24]
                );
    FUN_805f2918(s_snd__wl1_wl2_wnd______x__x__x__80910fec,param_1[0x1b],param_1[0x1c],param_1[0x1e]
                );
  }
  return;
}


/* 0x805cb2f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805cb2f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_803f1c70();
  param_1 = param_1 & (int)~param_1 >> 0x1f;
  if ((int)DAT_80910f04 < (int)param_1) {
    param_1 = DAT_80910f04;
  }
  param_1 = _DAT_8095f2b0 - param_1;
  if ((int)param_1 < 0) {
    param_1 = param_1 + 0x65;
  }
  if (param_1 != _DAT_8095f2b0) {
    do {
      param_1 = param_1 & -(uint)((int)param_1 < 100);
      FUN_805caf88(param_1 * 0xd0 + -0x7f6a5e90,param_2);
      param_1 = param_1 + 1;
    } while (param_1 != _DAT_8095f2b0);
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x805cb3d0 */

void FUN_805cb3d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = param_1 * 0xec;
  if (*(int *)(iVar1 + -0x7f5175e8) == 0) {
    iVar3 = param_1 * 0x10 + -0x7f6a0d40;
    FUN_80559a80(iVar3,0x10,s_bcmPW__d_80911610,param_1);
    uVar2 = FUN_8055a37c(s_pw_sync_8091161c,1,0);
    *(undefined4 *)(iVar1 + -0x7f5176ac) = uVar2;
    uVar2 = FUN_8055a1d8(s_pw_lock_80911624);
    *(undefined4 *)(iVar1 + -0x7f5176cc) = uVar2;
    if ((*(int *)(iVar1 + -0x7f5176ac) == 0) || (*(int *)(iVar1 + -0x7f5176cc) == 0)) {
      FUN_8055777c(s__s_ERROR__Could_not_allocate_syn_8091162c,iVar3);
    }
    *(undefined4 *)(iVar1 + -0x7f51765c) = 0;
    *(undefined4 *)(iVar1 + -0x7f517658) = 100;
    *(undefined4 *)(iVar1 + -0x7f517654) = 0xc0ff;
    *(undefined4 *)(iVar1 + -0x7f517650) = 0x2800;
    FUN_80480cb0(param_1,iVar1 + -0x7f51764c);
    *(undefined4 *)(iVar1 + -0x7f5175f0) = *(undefined4 *)(iVar1 + -0x7f517644);
    *(undefined4 *)(iVar1 + -0x7f5175e8) = 1;
  }
  return;
}


/* 0x805cb4e0 */

/* WARNING: Removing unreachable block (ram,0x805cb560) */

int FUN_805cb4e0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;

  iVar1 = param_1 * 0xec;
  if (*(int *)(iVar1 + -0x7f5175f0) < 1) {
    *(undefined4 *)(iVar1 + -0x7f517664) = 1000000;
    *(undefined4 *)(iVar1 + -0x7f5175f0) = 0;
  }
  else {
    if (*(int *)(iVar1 + -0x7f5175f0) == 0) {
      trap(0x1c00);
    }
    *(int *)(iVar1 + -0x7f517664) = 1000000 / *(int *)(iVar1 + -0x7f5175f0);
  }
  iVar2 = 0;
  if ((*(int *)(iVar1 + -0x7f517660) == 0) &&
     (iVar2 = FUN_8048169c(param_1,*(undefined4 *)(iVar1 + -0x7f5175f0)), iVar2 < 0)) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_PW_RX_rate_set_error___s__80911658,*ppuVar3);
  }
  return iVar2;
}


/* 0x805cb5e8 */

undefined4 FUN_805cb5e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;

  iVar1 = param_1 * 0xec;
  puVar4 = (uint *)(iVar1 + -0x7f5176d0);
  FUN_805cb3d0();
  if ((*(int *)(iVar1 + -0x7f5176ac) != 0) && (*(int *)(iVar1 + -0x7f5176cc) != 0)) {
    FUN_805e5050(iVar1 + -0x7f5176a4,0,0x14);
    FUN_805e5050(iVar1 + -0x7f517690,0,0x14);
    *(undefined4 *)(iVar1 + -0x7f5176a8) = 0;
    *(undefined4 *)(iVar1 + -0x7f51767c) = 0;
    *(undefined4 *)(iVar1 + -0x7f517678) = 0;
    *(undefined4 *)(iVar1 + -0x7f517670) = 0;
    iVar2 = FUN_805cc024(param_1);
    if (-1 < iVar2) {
      *puVar4 = *puVar4 | 1;
      if (param_2 != 0) {
        *puVar4 = *puVar4 | 4;
      }
      uVar3 = FUN_8055a37c(s_pw_thread_80911674,1,0);
      *(undefined4 *)(iVar1 + -0x7f5176b0) = uVar3;
      uVar3 = FUN_8055ddc8(param_1,s_diag_pw_thread_pri_80911680,100);
      iVar2 = param_1 * 0x10 + -0x7f6a0d40;
      uVar3 = FUN_8055a500(iVar2,0x4000,uVar3,FUN_805cbcb8,param_1);
      *(undefined4 *)(iVar1 + -0x7f5176b4) = uVar3;
      if (*(int *)(iVar1 + -0x7f5176b4) == -1) {
        FUN_8055777c(s__s__Unable_to_start_task_80911694,iVar2);
        FUN_8055a3e8(*(undefined4 *)(iVar1 + -0x7f5176b0));
        *(undefined4 *)(iVar1 + -0x7f5176b0) = 0;
        *puVar4 = *puVar4 & 5;
        return 0xffffffff;
      }
      *(undefined4 *)(iVar1 + -0x7f5176bc) = 0;
      uVar3 = FUN_8055aa44();
      *(undefined4 *)(iVar1 + -0x7f5176b8) = uVar3;
      *(undefined4 *)(iVar1 + -0x7f517668) = 0;
      if (param_2 == 0) {
        return 0;
      }
      iVar1 = FUN_8055a428(*(undefined4 *)(iVar1 + -0x7f5176ac),0xffffffff);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_8055777c(s__s__Failed_to_wait_for_start_809116b0,iVar2);
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


/* 0x805cb7b4 */

undefined4 FUN_805cb7b4(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;

  iVar1 = param_1 * 0xec;
  puVar2 = (uint *)(iVar1 + -0x7f5176d0);
  *puVar2 = *puVar2 | 2;
  if (param_2 != 0) {
    *puVar2 = *puVar2 | 4;
  }
  FUN_8055a4b4(*(undefined4 *)(iVar1 + -0x7f5176b0));
  if (param_2 == 0) {
    FUN_8055777c(s__s__Termination_requested____809116d0,param_1 * 0x10 + -0x7f6a0d40);
  }
  else {
    FUN_8055a428(*(undefined4 *)(iVar1 + -0x7f5176ac),0xffffffff);
  }
  return 0;
}


/* 0x805cb86c */

uint FUN_805cb86c(int param_1)

{
  return *(uint *)(param_1 * 0xec + -0x7f5176d0) & 1;
}


/* 0x805cb894 */

void FUN_805cb894(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar2 = param_1 * 0xec;
  if (*(int *)(iVar2 + -0x7f517660) == 0) {
    FUN_8055a324(*(undefined4 *)(iVar2 + -0x7f5176cc));
    iVar1 = FUN_80481a1c(param_1,0);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_PW_stop_error__Cannot_stop_RX____809116f0,*ppuVar3);
    }
    iVar1 = FUN_80481ac8(param_1,FUN_805cd7bc,*(uint *)(iVar2 + -0x7f517658) & 0xff);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_PW_stop_error__Cannot_unregister_80911714,*ppuVar3);
    }
    FUN_8055a284(*(undefined4 *)(param_1 * 0xec + -0x7f5176cc),0xffffffff);
  }
  if (*(int *)(iVar2 + -0x7f5176b0) != 0) {
    FUN_8055a3e8(*(undefined4 *)(iVar2 + -0x7f5176b0));
    *(undefined4 *)(iVar2 + -0x7f5176b0) = 0;
  }
  *(undefined4 *)(iVar2 + -0x7f5176b4) = 0xffffffff;
  if (*(int *)(iVar2 + -0x7f51767c) != 0) {
    **(undefined4 **)(*(int *)(iVar2 + -0x7f51767c) + 4) = 0;
    iVar1 = *(int *)(iVar2 + -0x7f51767c);
    while (iVar1 != 0) {
      uVar4 = **(undefined4 **)(iVar2 + -0x7f51767c);
      FUN_805cce78(param_1,*(undefined4 *)(iVar2 + -0x7f51767c));
      *(undefined4 *)(iVar2 + -0x7f51767c) = uVar4;
      iVar1 = *(int *)(iVar2 + -0x7f51767c);
    }
  }
  iVar1 = *(int *)(iVar2 + -0x7f517678);
  while (iVar1 != 0) {
    puVar5 = *(undefined4 **)(iVar2 + -0x7f517678);
    *(undefined4 *)(iVar2 + -0x7f517678) = *puVar5;
    if (*(int *)(iVar2 + -0x7f517660) == 1) {
      FUN_805a92dc(param_1,puVar5[2]);
      FUN_8055d6e0(param_1,puVar5[5]);
    }
    iVar1 = *(int *)(iVar2 + -0x7f517678);
  }
  if (*(int *)(iVar2 + -0x7f517674) != 0) {
    FUN_80559be4(*(undefined4 *)(iVar2 + -0x7f517674));
  }
  if ((*(uint *)(iVar2 + -0x7f5176d0) & 4) == 0) {
    FUN_80557868(0x10000,s_PW_Daemon__d___Exiting_80911744,param_1);
  }
  else {
    FUN_8055a4b4(*(undefined4 *)(iVar2 + -0x7f5176ac));
  }
  *(uint *)(iVar2 + -0x7f5176d0) = 0;
  FUN_8055a324(*(undefined4 *)(param_1 * 0xec + -0x7f5176cc));
  FUN_8055a690(param_2);
  return;
}


/* 0x805cbb20 */

int FUN_805cbb20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_1 * 0xec;
  iVar3 = iVar1 + -0x7f5176d0;
  if (*(int *)(iVar1 + -0x7f517660) == 0) {
    *(undefined4 *)(iVar1 + -0x7f517644) = *(undefined4 *)(iVar1 + -0x7f5175f0);
    iVar2 = FUN_8055ddc8(param_1,s_diag_pw_buffer_size_8091175c,0xffffffff);
    if (0x43 < iVar2) {
      *(int *)(iVar1 + -0x7f51764c) = iVar2;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        *(uint *)(iVar3 + 0x9c) = *(uint *)(iVar3 + 0x9c) | 0x10;
        iVar3 = iVar3 + 0x10;
      } while (iVar2 < 4);
    }
    iVar3 = FUN_80481970(param_1,iVar1 + -0x7f51764c);
    if ((-1 < iVar3) &&
       (iVar3 = FUN_80481758(param_1,s_RX_CMD_80911770,FUN_805cd7bc,
                             *(uint *)(iVar1 + -0x7f517658) & 0xff,0,
                             *(undefined4 *)(iVar1 + -0x7f517654)), -1 < iVar3)) {
    }
  }
  else {
    iVar3 = 0;
    if (*(int *)(iVar1 + -0x7f517660) == 1) {
      iVar2 = 0;
      if (*(int *)(iVar1 + -0x7f5176c8) == 0) {
        FUN_805cd8e0(param_1,0xffffffff);
        iVar3 = 0;
      }
      else {
        do {
          if ((*(int *)(iVar1 + -0x7f5176c8) >> ((int)(char)iVar2 & 0x1fU) & 1U) != 0) {
            FUN_805cd8e0(param_1);
          }
          iVar2 = iVar2 + 1;
          iVar3 = 0;
        } while (iVar2 * 0x1000000 >> 0x18 < 4);
      }
    }
  }
  return iVar3;
}


/* 0x805cbcb8 */

void FUN_805cbcb8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = param_1 * 0xec;
  puVar5 = (uint *)(iVar1 + -0x7f5176d0);
  FUN_8055a284(*(undefined4 *)(iVar1 + -0x7f5176cc),0xffffffff);
  if (*(int *)(iVar1 + -0x7f51766c) == 0) {
    *(undefined4 *)(iVar1 + -0x7f51766c) = 100;
  }
  if (*(int *)(iVar1 + -0x7f517660) == 1) {
    iVar7 = *(int *)(iVar1 + -0x7f51766c) + 4;
  }
  else {
    iVar7 = *(int *)(iVar1 + -0x7f51766c);
  }
  iVar7 = iVar7 + *(int *)(iVar1 + -0x7f51766c);
  uVar2 = FUN_80559af0(iVar7 * 0xb8,s_PW_pup_80911778);
  *(undefined4 *)(iVar1 + -0x7f517674) = uVar2;
  if (*(int *)(iVar1 + -0x7f517674) == 0) {
    FUN_805cb894(param_1,0xffffffff);
  }
  iVar6 = 0;
  FUN_805e5050(*(undefined4 *)(iVar1 + -0x7f517674),0,iVar7 * 0xb8);
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      iVar4 = *(int *)(iVar1 + -0x7f517674) + iVar8;
      if (*(int *)(iVar1 + -0x7f517660) == 1) {
        uVar2 = FUN_805a909c(param_1,2,1);
        *(undefined4 *)(iVar4 + 8) = uVar2;
        if (*(int *)(iVar4 + 8) == 0) {
          FUN_805cb894(param_1,0xffffffff);
        }
        uVar2 = FUN_8055d698(param_1,0x2800,s_pw_thread_80911780);
        *(undefined4 *)(iVar4 + 0x14) = uVar2;
        if (*(int *)(iVar4 + 0x14) == 0) {
          FUN_805a92dc(param_1,*(undefined4 *)(iVar4 + 8));
          FUN_805cb894(param_1,0xffffffff);
        }
      }
      FUN_805cce78(param_1,iVar4);
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0xb8;
    } while (iVar6 < iVar7);
  }
  if ((*puVar5 & 4) == 0) {
    FUN_8055777c(s_PW_daemon__d_____Started_8091178c,param_1);
  }
  else {
    *puVar5 = *puVar5 & 0xfffffffb;
    FUN_8055a4b4(*(undefined4 *)(iVar1 + -0x7f5176ac));
  }
  iVar7 = FUN_805cbb20(param_1);
  if (iVar7 < 0) {
    if (iVar7 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar7;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_PW_rx_mode__Cannot_start__s___s__809117a8,
                 (&PTR_DAT_80911010)[*(int *)(iVar1 + -0x7f517660)],*ppuVar3);
    FUN_805cb894(param_1,0xffffffff);
  }
  iVar7 = param_1 * 0xec;
  FUN_8055a324(*(undefined4 *)(iVar7 + -0x7f5176cc));
  do {
    iVar6 = FUN_8055a428(*(undefined4 *)(iVar7 + -0x7f5176b0),0xffffffff);
    if (iVar6 < 0) {
      FUN_8055777c(s_Failed_sem_take__exiting_809117cc);
      FUN_805cb894(param_1,0xffffffff);
    }
    FUN_8055a284(*(undefined4 *)(iVar7 + -0x7f5176cc),0xffffffff);
    if ((*puVar5 & 2) != 0) {
      if (*(int *)(iVar1 + -0x7f517660) == 1) {
        FUN_805cda98(param_1);
      }
      FUN_805cb894(param_1,0);
    }
    FUN_805cd69c(param_1);
    FUN_8055a324(*(undefined4 *)(iVar7 + -0x7f5176cc));
    if (((*(int *)(iVar1 + -0x7f517660) == 1) && (*(int *)(iVar1 + -0x7f517664) != 0)) &&
       (*(int *)(iVar1 + -0x7f5175ec) != 0)) {
      FUN_8055a730(*(int *)(iVar1 + -0x7f517664) * *(int *)(iVar1 + -0x7f5175ec));
    }
  } while( true );
}


/* 0x805cc024 */

undefined4 FUN_805cc024(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = 0;
  if (*(int *)(param_1 * 0xec + -0x7f5176c8) == 0) {
    uVar1 = 0;
  }
  else {
    iVar6 = -1;
    iVar5 = 0;
    do {
      if ((*(int *)(param_1 * 0xec + -0x7f5176c8) >> ((int)(char)iVar5 & 0x1fU) & 1U) == 0) {
        if ((char)iVar6 == -1) {
          iVar6 = iVar5;
        }
      }
      else {
        iVar4 = FUN_805a9fd8(param_1,(int)(char)iVar5,2,0);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar3 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__DMA_channel_configuration_fa_809117e8,param_1 * 0x10 + -0x7f6a0d40,
                       *ppuVar3);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 * 0x1000000 >> 0x18 < 4);
    iVar6 = (int)(char)iVar6;
    if ((iVar6 != -1) && (iVar4 = FUN_805a9fd8(param_1,iVar6,1,0x10), -1 < iVar4)) {
      return 0;
    }
    if (iVar6 == -1) {
      pcVar2 = s_No_remaining_channels_80911840;
    }
    else {
      if (iVar4 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      pcVar2 = *ppuVar3;
    }
    FUN_8055777c(s__s__Unable_to_configure_TX_DMA_c_80911814,param_1 * 0x10 + -0x7f6a0d40,pcVar2);
    iVar4 = FUN_805aa4e0(param_1);
    if (iVar4 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__Unable_to_re_initialize_DMA__80911858,param_1 * 0x10 + -0x7f6a0d40,*ppuVar3);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805cc250 */

int FUN_805cc250(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint *puVar12;
  char *pcVar13;

  bVar2 = false;
  bVar1 = false;
  iVar11 = param_1 * 0x10;
  iVar3 = param_1 * 0xec;
  puVar12 = (uint *)(iVar3 + -0x7f5176d0);
  iVar4 = FUN_8040d690(*param_2,param_1);
  iVar5 = -1;
  if (iVar4 != 0) {
    if (*(int *)(iVar3 + -0x7f5175e8) == 0) {
      FUN_805cb3d0(param_1);
    }
    if (param_2[0x801] != param_2[0x802]) {
      iVar4 = iVar11 + -0x7f6a0d40;
LAB_805cc4f0:
      do {
        while( true ) {
          while( true ) {
            iVar5 = 0;
            if ((int)param_2[0x802] < (int)param_2[0x801]) {
              iVar5 = param_2[0x802];
              param_2[0x802] = iVar5 + 1;
              iVar5 = param_2[iVar5 + 1];
            }
            if (iVar5 == 0) {
              if (bVar1) {
                iVar11 = FUN_805cb5e8(param_1,1);
                return iVar11;
              }
              if (!bVar2) {
                return 0;
              }
              iVar11 = FUN_805cb7b4(param_1,1);
              return iVar11;
            }
            iVar6 = FUN_80558210(iVar5,s_start_80911a2c);
            if (iVar6 != 0) break;
            if ((*puVar12 & 1) == 0) {
              bVar1 = true;
            }
            else {
              FUN_8055777c(s__s__WARNING__Already_running_80911a34,iVar11 + -0x7f6a0d40);
            }
          }
          iVar6 = FUN_80558210(iVar5,&DAT_80911a54);
          if (iVar6 != 0) break;
          bVar2 = true;
          if ((*puVar12 & 1) == 0) {
            pcVar10 = s__s__WARNING__Not_running_80911a5c;
LAB_805cccd8:
            FUN_8055777c(pcVar10,param_1 * 0x10 + -0x7f6a0d40);
            return 0;
          }
        }
        iVar6 = FUN_80558210(iVar5,s_channel_80911a78);
        if (iVar6 != 0) {
          iVar6 = FUN_80558210(iVar5,s_quiet_80911b4c);
          if (iVar6 == 0) {
            *(undefined4 *)(iVar3 + -0x7f5176c4) = 0;
          }
          else {
            iVar6 = FUN_80558210(iVar5,&DAT_80911b54);
            if (iVar6 == 0) {
              iVar4 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                iVar4 = param_2[0x802];
                param_2[0x802] = iVar4 + 1;
                iVar4 = param_2[iVar4 + 1];
              }
              if (iVar4 != 0) {
                uVar7 = FUN_805e4b90(iVar4,0,10);
                *(undefined4 *)(iVar3 + -0x7f5175f0) = uVar7;
                iVar11 = FUN_805cb4e0(param_1);
                return iVar11 >> 0x1f;
              }
              if (0 < *(int *)(iVar3 + -0x7f5175f0)) {
                FUN_8055777c(s__s__Rate_limit_is_currently__d_p_80911b74,iVar11 + -0x7f6a0d40,
                             *(undefined4 *)(iVar3 + -0x7f5175f0));
                return 0;
              }
              pcVar10 = s__s__No_rate_limiting__80911b5c;
              goto LAB_805cccd8;
            }
            iVar6 = FUN_80558210(iVar5,s_report_80911ba0);
            if (iVar6 == 0) {
              if (param_2[0x801] == param_2[0x802]) {
                FUN_8055777c(s__s__Reporting_on_for__80911ba8,iVar4);
                FUN_8041fa30(0x32,&LAB_806b6280,*(undefined4 *)(iVar3 + -0x7f5176c4));
                FUN_8055777c(s__s__Reporting_off_for__80911bc0,iVar4);
                FUN_8041fa30(0x32,&LAB_806b6280,~*(uint *)(iVar3 + -0x7f5176c4));
              }
              else {
                while( true ) {
                  iVar5 = 0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    iVar5 = param_2[param_2[0x802] + 1];
                  }
                  if ((iVar5 == 0) ||
                     (iVar5 = FUN_8041e438(iVar5,&LAB_806b6280,iVar3 + -0x7f5176c4), iVar5 != 0))
                  break;
                  param_2[0x802] = param_2[0x802] + 1;
                }
              }
            }
            else {
              iVar6 = FUN_80558210(iVar5,&DAT_80911bd8);
              if (iVar6 == 0) {
                pcVar10 = (char *)0x0;
                if ((int)param_2[0x802] < (int)param_2[0x801]) {
                  iVar5 = param_2[0x802];
                  param_2[0x802] = iVar5 + 1;
                  pcVar10 = (char *)param_2[iVar5 + 1];
                }
                if (pcVar10 != (char *)0x0) {
                  if ((*puVar12 & 1) != 0) {
                    pcVar10 = s__s__Can_not_change__log__while_P_80911bdc;
                    goto LAB_805ccd00;
                  }
                  iVar5 = FUN_80558210(pcVar10,&DAT_80911c10);
                  iVar6 = 0x40;
                  if (iVar5 != 0) {
                    iVar5 = FUN_80558210(pcVar10,&DAT_80911c14);
                    iVar6 = 1;
                    if (iVar5 != 0) {
                      iVar5 = FUN_8040ff6c(pcVar10);
                      if (iVar5 == 0) {
                        pcVar13 = s__s__Invalid_count___s__80911c2c;
                        goto LAB_805ccd30;
                      }
                      iVar6 = FUN_8041006c(pcVar10);
                      if (iVar6 < 1) {
                        FUN_8055777c(s__s__What_is__s__80911c18,iVar11 + -0x7f6a0d40,pcVar10);
                        iVar6 = 1;
                      }
                    }
                  }
                  *(int *)(iVar3 + -0x7f51766c) = iVar6;
                }
                FUN_8055777c(s__s__Logging__d_packets__80911c44,iVar11 + -0x7f6a0d40,
                             *(undefined4 *)(iVar3 + -0x7f51766c));
                if (pcVar10 == (char *)0x0) {
                  return 0;
                }
                if (*pcVar10 == '\0') {
                  return 0;
                }
              }
              else {
                iVar6 = FUN_80558210(iVar5,&DAT_80911c60);
                if (iVar6 == 0) {
                  pcVar10 = (char *)0x0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    iVar5 = param_2[0x802];
                    param_2[0x802] = iVar5 + 1;
                    pcVar10 = (char *)param_2[iVar5 + 1];
                  }
                  if (pcVar10 == (char *)0x0) {
                    uVar7 = *(undefined4 *)(iVar3 + -0x7f517670);
LAB_805ccab4:
                    iVar11 = FUN_805cd41c(param_1,uVar7);
                    return iVar11;
                  }
                  iVar5 = FUN_8040ff6c(pcVar10);
                  if (iVar5 != 0) {
                    uVar7 = FUN_8041006c(pcVar10);
                    goto LAB_805ccab4;
                  }
                  iVar5 = FUN_80558210(pcVar10,s_options_80911c68);
                  if (iVar5 == 0) {
                    if (param_2[0x801] == param_2[0x802]) {
                      FUN_8055777c(s__s__Dump_options_on_for__80911c70,iVar4);
                      FUN_8041fa30(0x32,&LAB_806b6280,*(undefined4 *)(iVar3 + -0x7f5176c0));
                      FUN_8055777c(s__s__Dump_options_off_for__80911c8c,iVar4);
                      FUN_8041fa30(0x32,&LAB_806b6280,~*(uint *)(iVar3 + -0x7f5176c0));
                      return 0;
                    }
                    while( true ) {
                      iVar11 = 0;
                      if ((int)param_2[0x802] < (int)param_2[0x801]) {
                        iVar11 = param_2[param_2[0x802] + 1];
                      }
                      if (iVar11 == 0) break;
                      iVar11 = FUN_8041e438(iVar11,&LAB_806b6280,iVar3 + -0x7f5176c0);
                      if (iVar11 != 0) {
                        return 0;
                      }
                      param_2[0x802] = param_2[0x802] + 1;
                    }
                    return 0;
                  }
                  pcVar13 = s__s__Invalid_log_count___s__80911ca8;
                  goto LAB_805ccd3c;
                }
                iVar6 = FUN_80558210(iVar5,s_count_80911cc4);
                if (iVar6 == 0) {
                  iVar5 = FUN_8055aa44();
                  iVar6 = *(int *)(iVar3 + -0x7f517668);
                  if (iVar5 == *(int *)(iVar3 + -0x7f5176b8)) {
                    uVar9 = 0;
                  }
                  else {
                    uVar8 = iVar5 - *(int *)(iVar3 + -0x7f5176b8);
                    uVar9 = (uint)(iVar6 - *(int *)(iVar3 + -0x7f5176bc)) / uVar8;
                    if (uVar8 == 0) {
                      trap(0x1c00);
                    }
                  }
                  FUN_8055777c(s__s__Received__d_packets____d___d_80911ccc,iVar11 + -0x7f6a0d40,
                               *(undefined4 *)(iVar3 + -0x7f517668),
                               *(undefined4 *)(iVar3 + -0x7f517690),
                               *(undefined4 *)(iVar3 + -0x7f51768c),
                               *(undefined4 *)(iVar3 + -0x7f517688),
                               *(undefined4 *)(iVar3 + -0x7f517684),
                               *(undefined4 *)(iVar3 + -0x7f517680),uVar9,
                               *(undefined4 *)(iVar3 + -0x7f517670));
                  *(int *)(iVar3 + -0x7f5176bc) = iVar6;
                  *(int *)(iVar3 + -0x7f5176b8) = iVar5;
                }
                else {
                  iVar6 = FUN_80558210(iVar5,s_interval_80911d1c);
                  if (iVar6 != 0) {
                    iVar11 = FUN_80558210(iVar5,&DAT_80911d44);
                    if (iVar11 != 0) {
                      return -2;
                    }
                    iVar11 = 0;
                    if ((int)param_2[0x802] < (int)param_2[0x801]) {
                      iVar11 = param_2[0x802];
                      param_2[0x802] = iVar11 + 1;
                      iVar11 = param_2[iVar11 + 1];
                    }
                    if (iVar11 == 0) {
                      FUN_8055d8c4(s_Current_mode_is__s_80911d4c,
                                   (&PTR_DAT_80911010)[*(int *)(iVar3 + -0x7f517660)]);
                      return 0;
                    }
                    iVar4 = FUN_805cb86c(param_1);
                    if (iVar4 != 0) {
                      FUN_8055d8c4(s_Can_t_set_modes_while_running_80911d60);
                      return -1;
                    }
                    iVar4 = FUN_80558210(iVar11,&DAT_80911d80);
                    if (iVar4 == 0) {
                      *(undefined4 *)(iVar3 + -0x7f517660) = 1;
                      return 0;
                    }
                    iVar4 = FUN_80558210(iVar11,&DAT_80911d84);
                    if (iVar4 == 0) {
                      *(undefined4 *)(iVar3 + -0x7f517660) = 0;
                      return 0;
                    }
                    FUN_8055d8c4(s_Unknown_mode___s_80911d88,iVar11);
                    return -1;
                  }
                  pcVar10 = (char *)0x0;
                  if ((int)param_2[0x802] < (int)param_2[0x801]) {
                    iVar5 = param_2[0x802];
                    param_2[0x802] = iVar5 + 1;
                    pcVar10 = (char *)param_2[iVar5 + 1];
                  }
                  if (pcVar10 == (char *)0x0) {
                    return -2;
                  }
                  iVar5 = FUN_8040ff6c(pcVar10);
                  if (iVar5 == 0) {
                    return -2;
                  }
                  iVar5 = FUN_8041006c(pcVar10);
                  if (iVar5 < 0) {
                    pcVar13 = s__s__Invalid_interval___s_80911d28;
LAB_805ccd30:
                    iVar11 = param_1 << 4;
LAB_805ccd3c:
                    FUN_8055777c(pcVar13,iVar11 + -0x7f6a0d40,pcVar10);
                    return -1;
                  }
                  *(int *)(iVar3 + -0x7f517664) = iVar5;
                }
              }
            }
          }
          goto LAB_805cc4f0;
        }
        if (param_2[0x801] == param_2[0x802]) {
          FUN_8055777c(s__s__RX_on_for_channel_s___80911a80,iVar4);
          if (*(int *)(iVar3 + -0x7f5176c8) == 0) {
            FUN_8055777c(s____using_default____80911ab8);
            return 0;
          }
          FUN_8041fa30(0x32,&LAB_806b62c0,*(undefined4 *)(iVar3 + -0x7f5176c8));
          FUN_8055777c(s__s__RX_off_for_channel_s___80911a9c,iVar4);
          FUN_8041fa30(0x32,&LAB_806b62c0,~*(uint *)(iVar3 + -0x7f5176c8));
          return 0;
        }
        if ((*puVar12 & 1) != 0) {
          pcVar10 = s__s__Unable_to_configure_DMA_chan_80911ad0;
LAB_805ccd00:
          FUN_8055777c(pcVar10,param_1 * 0x10 + -0x7f6a0d40);
          return -1;
        }
        while( true ) {
          iVar5 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar5 = param_2[param_2[0x802] + 1];
          }
          if ((iVar5 == 0) ||
             (iVar5 = FUN_8041e438(iVar5,&LAB_806b62c0,iVar3 + -0x7f5176c8), iVar5 != 0)) break;
          param_2[0x802] = param_2[0x802] + 1;
        }
        if ((*puVar12 & 1) != 0) {
          FUN_8055777c(s__s__Warning_channel_re_assignmen_80911b04,iVar4,iVar4);
        }
      } while( true );
    }
    pcVar10 = s_Not_Running_809118fc;
    if ((*puVar12 & 1) != 0) {
      pcVar10 = s_Running_809118f4;
    }
    if ((*puVar12 & 2) == 0) {
      pcVar13 = &DAT_8091191c;
    }
    else {
      pcVar13 = s_STOP_Requested__80911908;
    }
    FUN_8055777c(s__s__Status___s__Mode__s__Bufferi_809118bc,iVar11 + -0x7f6a0d40,pcVar10,
                 (&PTR_DAT_80911010)[*(int *)(iVar3 + -0x7f517660)],
                 *(undefined4 *)(iVar3 + -0x7f51766c),pcVar13);
    if ((*(int *)(iVar3 + -0x7f517660) == 1) && (*(int *)(iVar3 + -0x7f517664) != 0)) {
      FUN_8055777c(s_Interval__d_us_80911920,*(undefined4 *)(iVar3 + -0x7f517664));
    }
    if (*(int *)(iVar3 + -0x7f5175f0) < 1) {
      FUN_8055777c(s_Rate_limiting_is_off__80911930);
    }
    else {
      FUN_8055777c(s_Rate_limit_is__d__soc_intvl__d___80911948,*(undefined4 *)(iVar3 + -0x7f5175f0),
                   *(undefined4 *)(iVar3 + -0x7f517664));
    }
    FUN_8055777c(s_Reporting_is_enabled_for__8091196c);
    FUN_8041fa30(0x50,&LAB_806b6280,*(undefined4 *)(iVar3 + -0x7f5176c4));
    FUN_8055777c(s_Reporting_is_disabled_for__80911988);
    FUN_8041fa30(0x50,&LAB_806b6280,~*(uint *)(iVar3 + -0x7f5176c4));
    FUN_8055777c(s_Dump_options_are_enabled_for__809119a4);
    FUN_8041fa30(0x50,&LAB_806b6280,*(undefined4 *)(iVar3 + -0x7f5176c0));
    FUN_8055777c(s_Dump_options_are_disabled_for__809119c4);
    FUN_8041fa30(0x50,&LAB_806b6280,~*(uint *)(iVar3 + -0x7f5176c0));
    FUN_8055777c(s_RX_on_for_channel_s___809119e4);
    if (*(int *)(iVar3 + -0x7f5176c8) == 0) {
      FUN_8055777c(s____using_default____80911a14);
    }
    else {
      FUN_8041fa30(0x32,&LAB_806b62c0,*(undefined4 *)(iVar3 + -0x7f5176c8));
      FUN_8055777c(s_RX_off_for_channel_s___809119fc);
      FUN_8041fa30(0x32,&LAB_806b62c0,~*(uint *)(iVar3 + -0x7f5176c8));
    }
    iVar5 = 0;
    if (*(int *)(iVar3 + -0x7f517660) == 0) {
      FUN_804818c4(param_1);
      iVar5 = 0;
    }
  }
  return iVar5;
}


/* 0x805ccde8 */

undefined4 * FUN_805ccde8(int param_1)

{
  undefined4 *puVar1;

  param_1 = param_1 * 0xec;
  FUN_8055a284(*(undefined4 *)(param_1 + -0x7f5176cc),0xffffffff);
  puVar1 = *(undefined4 **)(param_1 + -0x7f517678);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + -0x7f517678) = *puVar1;
  }
  FUN_8055a324(*(undefined4 *)(param_1 + -0x7f5176cc));
  return puVar1;
}


/* 0x805cce78 */

void FUN_805cce78(int param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = param_1 * 0xec;
  *param_2 = *(undefined4 *)(iVar1 + -0x7f517678);
  *(undefined4 **)(iVar1 + -0x7f517678) = param_2;
  if (*(int *)(iVar1 + -0x7f517660) == 0) {
    FUN_804813ec(param_1,param_2[0x22]);
  }
  return;
}


/* 0x805cced4 */

void FUN_805cced4(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  char *pcVar1;

  if (param_4 != 0) {
    FUN_8055777c(&DAT_80911d9c);
    if ((param_4 & 0x10) == 0) {
      pcVar1 = &DAT_80911dcc;
    }
    else {
      switch(param_5) {
      case 0:
        pcVar1 = s__chn0_80911da4;
        break;
      case 1:
        pcVar1 = s__chn1_80911dac;
        break;
      case 2:
        pcVar1 = s__chn2_80911db4;
        break;
      case 3:
        pcVar1 = s__chn3_80911dbc;
        break;
      case 0xffffffff:
        pcVar1 = &DAT_80911da0;
        break;
      default:
        pcVar1 = s_______80911dc4;
      }
    }
    FUN_805f2cf0(param_2,s_Packet__d__s__80911dd0,*(undefined4 *)(param_3 + 0x10),pcVar1);
    if ((param_4 & 1 & ~param_6 >> 0x1f) != 0) {
      FUN_8055777c(s__sTotal__d_80911de0,param_2,param_6);
    }
  }
  return;
}


/* 0x805cd00c */

void FUN_805cd00c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [64];

  uVar3 = *(undefined4 *)(*(int *)(param_2 + 8) + 0x1874);
  FUN_805cced4(param_1,auStack_58,param_2,param_3,*(undefined4 *)(*(int *)(param_2 + 8) + 0x38),
               0xffffffff);
  if ((param_3 & 1) != 0) {
    FUN_8055777c(s__sReceived_80911dec,auStack_58);
    (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x111ec))(param_1,uVar3,auStack_58);
  }
  if ((param_3 & 8) != 0) {
    FUN_805a8858(param_1,auStack_58,*(undefined4 *)(param_2 + 8));
  }
  if ((param_3 & 2) != 0) {
    uVar1 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110fc))(param_1,uVar3);
    uVar2 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110f4))(uVar3);
    FUN_805a87c0(param_1,auStack_58,uVar1,uVar2,1);
  }
  if ((param_3 & 4) != 0) {
    uVar3 = (**(code **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110f4))(uVar3);
    FUN_805cf148(auStack_58,1,*(undefined4 *)(param_2 + 0x14),uVar3);
  }
  return;
}


/* 0x805cd198 */

void FUN_805cd198(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 auStack_50 [64];

  FUN_805cced4(param_1,auStack_50,param_2,param_3,(int)*(char *)(param_2 + 0x6c),
               *(undefined4 *)(param_1 * 0xec + -0x7f517668));
  if (((param_3 & 8) != 0) && (*(int *)(param_2 + 0x7c) != 0)) {
    FUN_805a8858(param_1,auStack_50,*(undefined4 *)(param_2 + 0x7c));
  }
  if ((param_3 & 2) != 0) {
    FUN_805a84a8(param_1,auStack_50,*(undefined4 *)(param_2 + 0x70),*(undefined2 *)(param_2 + 0x26),
                 0);
    if (*(char *)(param_2 + 0x4f) == '\0') {
      pcVar2 = s_Tagged_80911e4c;
    }
    else {
      pcVar2 = s_Untagged_80911e40;
    }
    FUN_8055777c(s__slength__d___d___rx_port__d__co_80911df8,auStack_50,
                 *(undefined2 *)(param_2 + 0x26),*(undefined2 *)(param_2 + 0x28),
                 *(undefined1 *)(param_2 + 0x4d),*(undefined1 *)(param_2 + 0x1e),
                 *(undefined1 *)(param_2 + 0x1f),*(undefined4 *)(param_2 + 0x48),pcVar2);
    if ((*(uint *)(param_2 + 100) & 0x10) == 0) {
      pcVar2 = s_src_port_80911ec4;
    }
    else {
      pcVar2 = s_src_trunk_80911eb8;
    }
    if ((*(uint *)(param_2 + 100) & 0x10) == 0) {
      cVar1 = *(char *)(param_2 + 0x20);
    }
    else {
      cVar1 = *(char *)(param_2 + 0x21);
    }
    if ((*(uint *)(param_2 + 100) & 0x8000000) == 0) {
      pcVar3 = &DAT_80911edc;
    }
    else {
      pcVar3 = s_Truncated__80911ed0;
    }
    FUN_8055777c(s__sdest_port__d__dest_mod__d___s___80911e54,auStack_50,
                 *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),pcVar2,(int)cVar1,
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x25),pcVar3,
                 *(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
  }
  if ((param_3 & 4) != 0) {
    FUN_805cf148(auStack_50,1,*(undefined4 *)(param_2 + 0x70),*(undefined2 *)(param_2 + 0x26));
  }
  return;
}


/* 0x805cd3b0 */

void FUN_805cd3b0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 0xec + -0x7f517660);
  if (iVar1 == 0) {
    FUN_805cd198();
  }
  else if (iVar1 == 1) {
    FUN_805cd00c();
  }
  return;
}


/* 0x805cd41c */

undefined4 FUN_805cd41c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = param_1 * 0xec;
  FUN_8055a284(*(undefined4 *)(iVar2 + -0x7f5176cc),0xffffffff);
  if ((*(int *)(iVar2 + -0x7f51767c) == 0) || (param_2 == 0)) {
    FUN_8055a324(*(undefined4 *)(iVar2 + -0x7f5176cc));
    FUN_8055777c(s_pw_dump_log__d___Warning__no_pac_80911ee0,param_1);
  }
  else {
    iVar1 = param_2;
    if (param_2 < 0) {
      iVar1 = -param_2;
    }
    if (*(int *)(iVar2 + -0x7f517670) < iVar1) {
      iVar1 = *(int *)(iVar2 + -0x7f517670);
    }
    if (param_2 < 0) {
      puVar3 = *(undefined4 **)(iVar2 + -0x7f51767c);
      while (iVar1 = iVar1 + -1, iVar1 != -1) {
        FUN_805cd3b0(param_1,puVar3,*(undefined4 *)(iVar2 + -0x7f5176c0));
        puVar3 = (undefined4 *)*puVar3;
      }
    }
    else {
      iVar4 = *(int *)(*(int *)(iVar2 + -0x7f51767c) + 4);
      while (iVar1 = iVar1 + -1, iVar1 != -1) {
        FUN_805cd3b0(param_1,iVar4,*(undefined4 *)(iVar2 + -0x7f5176c0));
        iVar4 = *(int *)(iVar4 + 4);
      }
    }
    FUN_8055a324(*(undefined4 *)(param_1 * 0xec + -0x7f5176cc));
  }
  return 0;
}


/* 0x805cd5a4 */

void FUN_805cd5a4(int param_1,int *param_2)

{
  int iVar1;

  param_1 = param_1 * 0xec;
  if (*(int *)(param_1 + -0x7f517670) == 0) {
    param_2[1] = (int)param_2;
    *param_2 = param_2[1];
    *(int *)(param_1 + -0x7f51767c) = *param_2;
    *(undefined4 *)(param_1 + -0x7f517670) = 1;
  }
  else if (*(int *)(param_1 + -0x7f517670) == *(int *)(param_1 + -0x7f51766c)) {
    iVar1 = *(int *)(*(int *)(param_1 + -0x7f51767c) + 4);
    *param_2 = *(int *)(param_1 + -0x7f51767c);
    param_2[1] = *(int *)(iVar1 + 4);
    *(int **)(*param_2 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    FUN_805cce78();
  }
  else {
    *(int *)(param_1 + -0x7f517670) = *(int *)(param_1 + -0x7f517670) + 1;
    *param_2 = *(int *)(param_1 + -0x7f51767c);
    param_2[1] = *(int *)(*(int *)(param_1 + -0x7f51767c) + 4);
    *(int **)(*param_2 + 4) = param_2;
    *(int **)param_2[1] = param_2;
  }
  *(int **)(param_1 + -0x7f51767c) = param_2;
  return;
}


/* 0x805cd69c */

undefined4 FUN_805cd69c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar1 = param_1 * 0xec;
  uVar2 = FUN_8055a034();
  piVar4 = *(int **)(iVar1 + -0x7f5176a8);
  *(undefined4 *)(iVar1 + -0x7f5176a8) = 0;
  uVar2 = FUN_8055a000(uVar2);
  *(undefined4 *)(iVar1 + -0x7f5175ec) = 0;
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    *(int *)(iVar1 + -0x7f517668) = *(int *)(iVar1 + -0x7f517668) + 1;
    piVar4[4] = *(undefined4 *)(iVar1 + -0x7f517668);
    FUN_805cd5a4(param_1,piVar4);
    if (*(int *)(iVar1 + -0x7f517660) == 1) {
      FUN_805cd8e0(param_1,(int)(char)*(undefined4 *)(piVar4[2] + 0x38));
      iVar3 = *(int *)(piVar4[2] + 0x38) + 1;
    }
    else {
      iVar3 = 0;
    }
    iVar3 = iVar3 * 4 + iVar1 + -0x7f5176d0;
    *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
    FUN_805cd3b0(param_1,piVar4,*(undefined4 *)(iVar1 + -0x7f5176c4));
    *(int *)(iVar1 + -0x7f5175ec) = *(int *)(iVar1 + -0x7f5175ec) + 1;
    uVar2 = *(undefined4 *)(iVar1 + -0x7f5175ec);
    piVar4 = (int *)iVar5;
  }
  return uVar2;
}


/* 0x805cd7bc */

undefined4 FUN_805cd7bc(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1 * 0xec;
  puVar1 = (undefined4 *)FUN_805ccde8();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8055d918(0x10000,s_PW__Failed_to_allocate_pup_struc_80911f24);
    uVar2 = 1;
  }
  else {
    FUN_805e4eb0(puVar1 + 6,param_2,0xa0);
    FUN_8055a284(*(undefined4 *)(iVar3 + -0x7f5176cc),0xffffffff);
    *puVar1 = 0;
    if (*(int *)(iVar3 + -0x7f5176a8) == 0) {
      puVar1[1] = puVar1;
      *(undefined4 **)(iVar3 + -0x7f5176a8) = puVar1;
    }
    else {
      **(undefined4 **)(*(int *)(iVar3 + -0x7f5176a8) + 4) = puVar1;
      *(undefined4 **)(*(int *)(iVar3 + -0x7f5176a8) + 4) = puVar1;
    }
    FUN_8055a324(*(undefined4 *)(param_1 * 0xec + -0x7f5176cc));
    FUN_8055a4b4(*(undefined4 *)(param_1 * 0xec + -0x7f5176b0));
    uVar2 = 3;
  }
  return uVar2;
}


/* 0x805cd8e0 */

int FUN_805cd8e0(int param_1,char param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_805ccde8();
  iVar4 = param_1 * 0xec + -0x7f5176d0 + param_2 * 4;
  if (*(int *)(iVar4 + 0x30) != 0) {
    FUN_800ee044(s_Assertion_failed__pu_>pu_ch_acti_80911f54);
  }
  if (iVar1 == 0) {
    FUN_800ee044(s_Assertion_failed__pup__file_pckt_80911fa8);
  }
  iVar3 = *(int *)(iVar1 + 8);
  FUN_805a9f78(2,iVar3);
  FUN_805a9b24(iVar3,*(undefined4 *)(iVar1 + 0x14),0x2800,
               *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
               *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec),0,0,0,0,0,0);
  FUN_805a99a8(iVar3);
  *(code **)(iVar3 + 0x24) = FUN_805cdb88;
  *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 2;
  *(int *)(iVar3 + 0x38) = (int)param_2;
  *(int *)(iVar3 + 0x30) = iVar1;
  *(int *)(iVar4 + 0x30) = iVar1;
  iVar3 = FUN_805a9040(param_1);
  if (iVar3 < 0) {
    *(undefined4 *)(iVar4 + 0x30) = 0;
    FUN_805cce78(param_1,iVar1);
    if (iVar3 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_Failed_to_start_DMA___s_80911fdc,*ppuVar2);
  }
  return iVar3 >> 0x1f;
}


/* 0x805cda98 */

void FUN_805cda98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = param_1 * 0xec;
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar2 = (iVar2 >> 0x16) + iVar1 + -0x7f5176d0;
    if (*(int *)(iVar2 + 0x2c) != 0) {
      FUN_805a7e90(param_1,*(undefined4 *)(*(int *)(iVar2 + 0x2c) + 8));
      FUN_805cce78(param_1,*(undefined4 *)(iVar2 + 0x2c));
      *(undefined4 *)(iVar2 + 0x2c) = 0;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar3 * 0x1000000;
  } while (iVar3 * 0x1000000 >> 0x18 < 5);
  iVar2 = *(int *)(iVar1 + -0x7f5176a8);
  while (iVar2 != 0) {
    *(undefined4 *)(iVar1 + -0x7f5176a8) = **(undefined4 **)(iVar1 + -0x7f5176a8);
    FUN_805cce78(param_1);
    iVar2 = *(int *)(iVar1 + -0x7f5176a8);
  }
  return;
}


/* 0x805cdb88 */

void FUN_805cdb88(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = param_1 * 0xec;
  puVar2 = *(undefined4 **)(param_2 + 0x30);
  *(undefined4 *)(iVar1 + *(int *)(param_2 + 0x38) * 4 + -0x7f5176a0) = 0;
  *puVar2 = 0;
  if (*(int *)(iVar1 + -0x7f5176a8) == 0) {
    puVar2[1] = puVar2;
    *(undefined4 **)(iVar1 + -0x7f5176a8) = puVar2;
  }
  else {
    **(undefined4 **)(*(int *)(iVar1 + -0x7f5176a8) + 4) = puVar2;
    *(undefined4 **)(*(int *)(iVar1 + -0x7f5176a8) + 4) = puVar2;
  }
  FUN_8055a4b4(*(undefined4 *)(param_1 * 0xec + -0x7f5176b0));
  return;
}


/* 0x805cdc40 */

char * FUN_805cdc40(char *param_1)

{
  char *pcVar1;

  do {
    pcVar1 = param_1;
    param_1 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  return pcVar1;
}


/* 0x805cdc54 */

char * FUN_805cdc54(undefined4 param_1,char *param_2)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_805cdc40();
  *pcVar1 = *param_2;
  while( true ) {
    param_2 = param_2 + 1;
    if (*pcVar1 == '\0') break;
    pcVar1[1] = *param_2;
    pcVar1 = pcVar1 + 1;
  }
  return pcVar1;
}


/* 0x805cdcac */

void FUN_805cdcac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805cdc40();
  uVar1 = FUN_805cdc54(uVar1,&DAT_80912000);
  FUN_805cdc54(uVar1,param_2);
  return;
}


/* 0x805cdcf0 */

undefined1 *
FUN_805cdcf0(undefined4 param_1,byte *param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;

  puVar1 = (undefined1 *)FUN_805cdc40();
  iVar4 = 0;
  puVar3 = puVar1;
  if (0 < param_3) {
    do {
      uVar2 = FUN_8040fcf4(*param_2 >> 4);
      *puVar3 = uVar2;
      uVar2 = FUN_8040fcf4(*param_2 & 0xf);
      if (param_4 == 0) {
        trap(0x1c00);
      }
      if ((param_4 == -1) && (iVar4 == -0x80000000)) {
        trap(0x1800);
      }
      puVar3[1] = uVar2;
      puVar1 = puVar3 + 2;
      if ((iVar4 % param_4 == param_4 + -1) && (iVar4 != param_3 + -1)) {
        *puVar1 = param_5;
        puVar1 = puVar3 + 3;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      puVar3 = puVar1;
    } while (iVar4 < param_3);
  }
  *puVar1 = 0;
  return puVar1;
}


/* 0x805cdde8 */

char * FUN_805cdde8(char *param_1,uint param_2)

{
  char cVar1;

  if (param_2 < 10) {
    cVar1 = (char)param_2;
  }
  else {
    param_1 = (char *)FUN_805cdde8(param_1,param_2 / 10);
    cVar1 = (char)(param_2 % 10);
  }
  *param_1 = cVar1 + '0';
  return param_1 + 1;
}


/* 0x805cde6c */

undefined1 * FUN_805cde6c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_805cdc40();
  if (param_2 != 0) {
    puVar1 = (undefined1 *)FUN_805cdc54(puVar1,param_2);
  }
  if (param_3 == 0) {
    *puVar1 = 0x30;
    puVar1 = puVar1 + 1;
  }
  else {
    puVar1 = (undefined1 *)FUN_805cdde8(puVar1,param_3);
  }
  *puVar1 = 0;
  if (param_4 != 0) {
    puVar1 = (undefined1 *)FUN_805cdc54(puVar1,param_4);
  }
  return puVar1;
}


/* 0x805cdefc */

undefined1 *
FUN_805cdefc(undefined1 *param_1,undefined1 *param_2,int param_3,int param_4,undefined1 param_5)

{
  int iVar1;

  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_1 = (undefined1 *)FUN_805cde6c(param_1,0,*param_2,0);
      if (param_4 == 0) {
        trap(0x1c00);
      }
      if ((param_4 == -1) && (iVar1 == -0x80000000)) {
        trap(0x1800);
      }
      if ((iVar1 % param_4 == param_4 + -1) && (iVar1 != param_3 + -1)) {
        *param_1 = param_5;
        param_1 = param_1 + 1;
        *param_1 = 0;
      }
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 1;
    } while (iVar1 < param_3);
  }
  *param_1 = 0;
  return param_1;
}


/* 0x805cdfe4 */

undefined1 * FUN_805cdfe4(undefined1 *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;

  *param_1 = 0x30;
  param_1[1] = 0x78;
  param_1 = param_1 + 2;
  uVar2 = param_3 - 1;
  if (param_3 != 0) {
    do {
      uVar1 = FUN_8040fcf4(param_2 >> ((uVar2 & 7) << 2));
      *param_1 = uVar1;
      uVar2 = uVar2 - 1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0xffffffff);
  }
  *param_1 = 0;
  return param_1;
}


/* 0x805ce06c */

int FUN_805ce06c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar3 = 0;
    iVar4 = *(int *)(param_1 + 0x14) + -1;
    do {
      iVar2 = iVar3 + (iVar4 - iVar3) / 2;
      iVar1 = (**(code **)(param_1 + 8))(*(int *)(param_1 + 0x10) + iVar2 * 0x10,param_2);
      if (iVar1 == 0) {
        iVar5 = *(int *)(param_1 + 0x10) + iVar2 * 0x10;
      }
      else if (iVar1 < 1) {
        if (iVar1 == -1) {
          iVar4 = iVar2 + -1;
        }
      }
      else if (iVar1 == 1) {
        iVar3 = iVar2 + 1;
      }
      if (iVar5 != 0) {
        return iVar5;
      }
    } while (0 < iVar4 - iVar3);
    iVar5 = (**(code **)(param_1 + 8))(*(int *)(param_1 + 0x10) + iVar3 * 0x10);
    if (iVar5 != 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x10) + iVar3 * 0x10;
  }
  return iVar5;
}


/* 0x805ce180 */

undefined4 FUN_805ce180(undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*param_3 != 0) {
    uVar1 = FUN_805cdcac(param_2,param_1);
    uVar1 = FUN_805cdc54(uVar1,&DAT_80912004);
    uVar1 = FUN_805cdc54(uVar1,*param_3);
    param_2 = FUN_805cdc54(uVar1,&DAT_80912008);
  }
  iVar2 = FUN_805ce06c(param_3,param_4,param_5);
  if (param_3[1] != 0) {
    param_2 = (*(code *)param_3[1])(param_1,param_2,param_4,param_5,iVar2);
  }
  if (iVar2 == 0) {
    uVar1 = FUN_805cdc54(param_2,&DAT_8091200c);
    param_2 = FUN_805cdcf0(uVar1,param_4,0x14,1,0x20);
  }
  else {
    iVar3 = (*(code *)param_3[3])(iVar2,param_4);
    if (*(int *)(iVar2 + 8) != 0) {
      param_2 = FUN_805ce180(param_1,param_2,*(undefined4 *)(iVar2 + 8),param_4 + iVar3,
                             param_5 - iVar3);
    }
  }
  return param_2;
}


/* 0x805ce31c */

undefined4 FUN_805ce31c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  char *pcVar2;

  if (0xd < param_4) {
    if ((((*(short *)(param_3 + 0xc) == -0x7f00) && (*(char *)(param_3 + 0x12) == -0x56)) &&
        (*(char *)(param_3 + 0x13) == -0x56)) && (*(char *)(param_3 + 0x14) == '\x03')) {
      if (0x19 < param_4) goto LAB_805ce404;
    }
    else if (*(short *)(param_3 + 0xc) == -0x7f00) {
      if (0x11 < param_4) {
LAB_805ce404:
        uVar1 = FUN_805cdc54(param_2,&DAT_80912034);
        uVar1 = FUN_805cdcf0(uVar1,param_3,6,1,0x3a);
        uVar1 = FUN_805cdc54(uVar1,s_>_src<_8091203c);
        uVar1 = FUN_805cdcf0(uVar1,param_3 + 6,6,1,0x3a);
        uVar1 = FUN_805cdc54(uVar1,&DAT_80912044);
        if (((*(short *)(param_3 + 0xc) == -0x7f00) && (*(char *)(param_3 + 0x12) == -0x56)) &&
           ((*(char *)(param_3 + 0x13) == -0x56 && (*(char *)(param_3 + 0x14) == '\x03')))) {
          pcVar2 = s_SNAP_Packet_80912048;
        }
        else {
          pcVar2 = s_Untagged_Packet_80912068;
          if (*(short *)(param_3 + 0xc) == -0x7f00) {
            pcVar2 = s_Tagged_Packet_80912058;
          }
        }
        uVar1 = FUN_805cdc54(uVar1,pcVar2);
        if ((((*(short *)(param_3 + 0xc) == -0x7f00) && (*(char *)(param_3 + 0x12) == -0x56)) &&
            ((*(char *)(param_3 + 0x13) == -0x56 && (*(char *)(param_3 + 0x14) == '\x03')))) ||
           (*(short *)(param_3 + 0xc) == -0x7f00)) {
          uVar1 = FUN_805cdc54(uVar1,s_ProtID<_8091207c);
          uVar1 = FUN_805cdfe4(uVar1,*(undefined2 *)(param_3 + 0xc),4);
          uVar1 = FUN_805cdc54(uVar1,s_>_Ctrl<_80912084);
          uVar1 = FUN_805cdfe4(uVar1,*(undefined2 *)(param_3 + 0xe),4);
          uVar1 = FUN_805cdc54(uVar1,&DAT_8091208c);
        }
        else if (*(ushort *)(param_3 + 0xc) < 0x600) {
          uVar1 = FUN_805cde6c(uVar1,s_Length<_80912090,*(undefined2 *)(param_3 + 0xc),
                               s__bytes>_80912098);
        }
        if (param_5 == 0) {
          uVar1 = FUN_805cdc54(uVar1,s___Unknown_Experimental_format___809120a4);
          if (0x40 < param_4) {
            param_4 = 0x40;
          }
          uVar1 = FUN_805cdcf0(uVar1,param_3,param_4,1,0x20);
        }
        else {
          uVar1 = FUN_805cdc54(uVar1,*(undefined4 *)(param_5 + 0xc));
        }
        return uVar1;
      }
    }
    else if (0xd < param_4) goto LAB_805ce404;
  }
  uVar1 = FUN_805cde6c(param_2,s_ETHER_____INVALID_LENGTH_80912010,param_4,s_______8091202c);
  uVar1 = FUN_805cdcf0(uVar1,param_3,param_4,1,0x20);
  return uVar1;
}


/* 0x805ce694 */

uint FUN_805ce694(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined1 auStack_10 [8];

  if ((param_2 & 3) != 0) {
    param_2 = FUN_805e4eb0(auStack_10,param_2,8);
  }
  uVar1 = 0xffffffff;
  if (*param_1 <= (uint)*(ushort *)(param_2 + 6)) {
    uVar1 = (uint)(param_1[1] < (uint)*(ushort *)(param_2 + 6));
  }
  return uVar1;
}


/* 0x805ce6f0 */

void FUN_805ce6f0(undefined4 param_1,undefined4 param_2,undefined2 *param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  if (((uint)param_3 & 3) == 0) {
    puVar2 = param_3;
  }
  else {
    puVar2 = (undefined2 *)FUN_805e4eb0(auStack_20,param_3,8);
  }
  if (param_4 < 8) {
    uVar3 = FUN_805cdc54(param_2,s_ARP_____INVALID______80913fb4);
    FUN_805cdcf0(uVar3,puVar2,param_4,1,0x20);
  }
  else {
    uVar3 = FUN_805cdc54(param_2,*(undefined4 *)(param_5 + 0xc));
    uVar3 = FUN_805cde6c(uVar3,s_fmt<_80913fcc,*puVar2,s_>_src_ha<_80913fd4);
    uVar3 = FUN_805cdcf0(uVar3,param_3 + 4,*(undefined1 *)(puVar2 + 2),1,0x3a);
    iVar4 = (uint)*(byte *)(puVar2 + 2) + (int)(param_3 + 4);
    uVar3 = FUN_805cdc54(uVar3,s_>_src_pa<_80913fe0);
    uVar3 = FUN_805cdefc(uVar3,iVar4,*(undefined1 *)((int)puVar2 + 5),1,0x3a);
    iVar4 = (uint)*(byte *)((int)puVar2 + 5) + iVar4;
    uVar3 = FUN_805cdc54(uVar3,s_>_tar_ha<_80913fec);
    uVar3 = FUN_805cdcf0(uVar3,iVar4,*(undefined1 *)(puVar2 + 2),1,0x3a);
    bVar1 = *(byte *)(puVar2 + 2);
    uVar3 = FUN_805cdc54(uVar3,s_>_tar_pa<_80913ff8);
    uVar3 = FUN_805cdefc(uVar3,(uint)bVar1 + iVar4,*(undefined1 *)((int)puVar2 + 5),1,0x3a);
    FUN_805cdc54(uVar3,&DAT_80914004);
  }
  return;
}


/* 0x805ce890 */

int FUN_805ce890(undefined4 param_1,uint param_2)

{
  undefined1 auStack_10 [8];

  if ((param_2 & 3) != 0) {
    param_2 = FUN_805e4eb0(auStack_10,param_2,8);
  }
  return (uint)*(byte *)(param_2 + 4) * 2 + (uint)*(byte *)(param_2 + 5) * 2 + 8;
}


/* 0x805ce904 */

void FUN_805ce904(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  if (((uint)param_3 & 3) != 0) {
    param_3 = (byte *)FUN_805e4eb0(auStack_28,param_3,0x14);
  }
  if (param_4 < 0x14) {
    uVar1 = FUN_805cdc54(param_2,s_____INVALID______80914424);
    FUN_805cdcf0(uVar1,param_3,param_4,1,0x20);
  }
  else {
    uVar1 = FUN_805cde6c(param_2,&DAT_80914438,*param_3 >> 4,s___src<_8091443c);
    uVar1 = FUN_805cdefc(uVar1,param_3 + 0xc,4,1,0x2e);
    uVar1 = FUN_805cdc54(uVar1,s_>_dst<_80914444);
    uVar1 = FUN_805cdefc(uVar1,param_3 + 0x10,4,1,0x2e);
    uVar1 = FUN_805cde6c(uVar1,s_>_hl<_8091444c,*param_3 & 0xf,&DAT_80914454);
    uVar1 = FUN_805cde6c(uVar1,s_service_type<_80914458,param_3[1],&DAT_80914468);
    uVar1 = FUN_805cde6c(uVar1,&DAT_8091446c,*(undefined2 *)(param_3 + 2),&DAT_80914470);
    uVar1 = FUN_805cde6c(uVar1,&DAT_80914474,*(undefined2 *)(param_3 + 4),&DAT_80914478);
    uVar1 = FUN_805cde6c(uVar1,s_frg_off<_8091447c,(int)*(short *)(param_3 + 6),&DAT_80914488);
    uVar1 = FUN_805cde6c(uVar1,&DAT_8091448c,param_3[8],&DAT_80914494);
    uVar1 = FUN_805cdc54(uVar1,s_>_chk_sum<_80914498);
    uVar1 = FUN_805cdfe4(uVar1,*(undefined2 *)(param_3 + 10),4);
    FUN_805cdc54(uVar1,&DAT_809144a4);
  }
  return;
}


/* 0x805ceaf4 */

byte FUN_805ceaf4(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  undefined1 auStack_20 [24];

  if (((uint)param_2 & 3) != 0) {
    param_2 = (byte *)FUN_805e4eb0(auStack_20,param_2,0x14);
  }
  if ((*param_2 & 0xf) < 0x14) {
    bVar1 = 0x14;
  }
  else {
    bVar1 = *param_2 & 0xf;
  }
  return bVar1;
}


/* 0x805ceb68 */

void FUN_805ceb68(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 uVar1;
  undefined1 auStack_30 [32];

  if (((uint)param_3 & 3) != 0) {
    param_3 = (undefined1 *)FUN_805e4eb0(auStack_30,param_3,0x1c);
  }
  uVar1 = FUN_805cde6c(param_2,s_Type__80915a5c,*param_3,&DAT_80915a64);
  if (param_5 == 0) {
    uVar1 = FUN_805cdc54(uVar1,s_INVALID_80915a78);
    FUN_805cdc54(uVar1,&DAT_80915a80);
  }
  else {
    uVar1 = FUN_805cdc54(uVar1,*(undefined4 *)(param_5 + 0xc));
    uVar1 = FUN_805cdc54(uVar1,&DAT_80915a68);
    FUN_805cde6c(uVar1,s_Code__80915a6c,param_3[1],&DAT_80915a74);
  }
  return;
}


/* 0x805cec78 */

void FUN_805cec78(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined1 auStack_38 [32];

  if ((param_3 & 3) != 0) {
    param_3 = FUN_805e4eb0(auStack_38,param_3,0x1c);
  }
  uVar1 = FUN_805cde6c(param_2,s_Code__80915a84,*(undefined1 *)(param_3 + 1),&DAT_80915a8c);
  if (param_5 == 0) {
    uVar1 = FUN_805cdc54(uVar1,s__Invalid__80915a94);
    uVar1 = FUN_805cdc54(uVar1,&DAT_80915aa0);
    FUN_805cdcf0(uVar1,param_3,param_4,1,0x20);
  }
  else {
    uVar1 = FUN_805cdc54(uVar1,*(undefined4 *)(param_5 + 0xc));
    FUN_805cdc54(uVar1,&DAT_80915a90);
  }
  return;
}


/* 0x805ced70 */

void FUN_805ced70(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined1 auStack_30 [32];

  if ((param_3 & 3) != 0) {
    param_3 = FUN_805e4eb0(auStack_30,param_3,0x1c);
  }
  if (param_5 != 0) {
    uVar1 = FUN_805cdc54(param_2,&DAT_80915aa4);
    uVar1 = FUN_805cdc54(uVar1,*(undefined4 *)(param_5 + 0xc));
    param_2 = FUN_805cdc54(uVar1,&DAT_80915aa8);
  }
  uVar1 = FUN_805cde6c(param_2,s_Code_<_80915aac,*(undefined1 *)(param_3 + 1),
                       s_>_Checksum_<_80915ab4);
  uVar1 = FUN_805cdfe4(uVar1,*(undefined2 *)(param_3 + 2),4);
  uVar1 = FUN_805cdc54(uVar1,s_>_hun_<_80915ac4);
  uVar1 = FUN_805cdcf0(uVar1,param_3 + 4,4,1,0x20);
  FUN_805cdc54(uVar1,&DAT_80915acc);
  return;
}


/* 0x805cee70 */

undefined4 FUN_805cee70(void)

{
  return 0x14;
}


/* 0x805cee78 */

void FUN_805cee78(undefined4 param_1,undefined4 param_2,undefined2 *param_3,int param_4,
                 undefined4 param_5)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined1 auStack_38 [24];

  if (((uint)param_3 & 3) == 0) {
    puVar2 = param_3;
  }
  else {
    puVar2 = (undefined2 *)FUN_805e4eb0(auStack_38,param_3,0x14);
  }
  iVar3 = FUN_805cee70(param_5,param_3);
  if (param_4 < iVar3) {
    param_2 = FUN_805cde6c(param_2,s__Invalid_Length_for_TCP_packet__809166e0,param_4,
                           s__bytes_80916704);
  }
  bVar1 = true;
  uVar5 = 0;
  puVar6 = (undefined4 *)0x809166ac;
  uVar4 = FUN_805cde6c(param_2,s_sPort<_8091670c,*puVar2,&DAT_80916714);
  uVar4 = FUN_805cde6c(uVar4,s_dPort<_80916718,puVar2[1],&DAT_80916720);
  uVar4 = FUN_805cde6c(uVar4,&DAT_80916724,*(undefined4 *)(puVar2 + 2),&DAT_8091672c);
  uVar4 = FUN_805cde6c(uVar4,&DAT_80916730,*(undefined4 *)(puVar2 + 4),&DAT_80916738);
  uVar4 = FUN_805cde6c(uVar4,&DAT_8091673c,*(byte *)(puVar2 + 6) >> 4,s_>_Flags<_80916744);
  uVar4 = FUN_805cdfe4(uVar4,*(undefined1 *)((int)puVar2 + 0xd),2);
  uVar4 = FUN_805cdc54(uVar4,&DAT_80916750);
  do {
    if (((uint)*(byte *)((int)puVar2 + 0xd) & 1 << (uVar5 & 0x1f)) != 0) {
      if (bVar1) {
        bVar1 = false;
      }
      else {
        uVar4 = FUN_805cdc54(uVar4,&DAT_80916754);
      }
      uVar4 = FUN_805cdc54(uVar4,*puVar6);
    }
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)uVar5 < 6);
  uVar4 = FUN_805cdc54(uVar4,s_>_Csum<_80916758);
  uVar4 = FUN_805cdfe4(uVar4,puVar2[8],4);
  uVar4 = FUN_805cdc54(uVar4,s_>_Urp<_80916760);
  FUN_805cdfe4(uVar4,puVar2[9],4);
  return;
}


/* 0x805cf090 */

undefined4
FUN_805cf090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  switch(param_3) {
  case 1:
  case 5:
    FUN_805ce180(param_1,param_2,&PTR_s_Ethernet_80913f90,param_4,param_5);
    uVar1 = 0;
    break;
  case 2:
    FUN_805ce180(param_1,param_2,&PTR_DAT_80915a40,param_4,param_5);
    uVar1 = 0;
    break;
  case 3:
    FUN_805ce180(param_1,param_2,&PTR_DAT_80916768,param_4,param_5);
    uVar1 = 0;
    break;
  case 4:
    FUN_805ce180(param_1,param_2,&PTR_DAT_80914408,param_4,param_5);
    uVar1 = 0;
    break;
  default:
    FUN_805cdc54(param_2,s________Invalid_type________80916784);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805cf148 */

int FUN_805cf148(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = (undefined1 *)FUN_805f84d4(0x1000);
  if (puVar1 == (undefined1 *)0x0) {
    iVar3 = -1;
  }
  else {
    *puVar1 = 0;
    uVar2 = FUN_805cdc54(puVar1,param_1);
    iVar3 = FUN_805cf090(param_1,uVar2,param_2,param_3,param_4);
    if (iVar3 == 0) {
      FUN_8055777c(&DAT_809167a0,puVar1);
    }
    FUN_805f84f8(puVar1);
  }
  return iVar3;
}


/* 0x805cf210 */

undefined4 FUN_805cf210(char *param_1,char *param_2)

{
  undefined4 uVar1;

  if (DAT_809167b0 != 0) {
    FUN_80559be4();
    DAT_809167b0 = 0;
  }
  if (DAT_809167b4 != 0) {
    FUN_80559be4();
    DAT_809167b4 = 0;
  }
  uVar1 = 0;
  if (param_1 != (char *)0x0) {
    DAT_809167b0 = FUN_805592a8(param_1);
    uVar1 = 0;
    if (((*param_1 != '\0') && (uVar1 = 0xffffffff, param_2 != (char *)0x0)) &&
       (uVar1 = 0xffffffff, *param_2 != '\0')) {
      DAT_809167b4 = FUN_805592a8(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x805cf308 */

int * FUN_805cf308(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  uVar3 = FUN_805e5490();
  bVar1 = *param_1;
  bVar2 = param_1[uVar3 - 1];
  if (DAT_809167b8 != (int *)0x0) {
    piVar5 = DAT_809167b8;
    do {
      if (((uint)*(ushort *)((int)piVar5 + 0xe) ==
           ((uint)bVar1 << 8 | (uint)bVar2 << 4 | uVar3 & 0xffff)) &&
         (iVar4 = thunk_FUN_805e5124(piVar5[1],param_1), iVar4 == 0)) {
        return piVar5;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return (int *)0x0;
}


/* 0x805cf39c */

undefined4 FUN_805cf39c(void)

{
  undefined4 uVar1;

  if (DAT_809167e4 == 0) {
    DAT_809167e4 = 1;
    uVar1 = FUN_805cf3dc();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805cf3dc */

undefined4 FUN_805cf3dc(void)

{
  int *piVar1;

  while (piVar1 = DAT_809167b8, piVar1 != (int *)0x0) {
    DAT_809167b8 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      if (piVar1[1] != 0) {
        FUN_80559be4(piVar1[1]);
      }
      if (piVar1[2] != 0) {
        FUN_80559be4(piVar1[2]);
      }
      FUN_80559be4(piVar1);
    }
  }
  DAT_809167b8 = piVar1;
  FUN_80558bac();
  return 0;
}


/* 0x805cf478 */

undefined4 FUN_805cf478(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805cf308();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 0x805cf4a4 */

undefined4 FUN_805cf4a4(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;

  if (*param_1 == 0) {
    iVar3 = DAT_809167b8;
  }
  else {
    piVar1 = (int *)FUN_805cf308(*param_1);
    if (piVar1 == (int *)0x0) {
      FUN_800ee044(s_Assertion_failed__sc__file_confi_809167e8);
    }
    iVar3 = *piVar1;
  }
  uVar2 = 0xffffffff;
  if (iVar3 != 0) {
    *param_1 = *(int *)(iVar3 + 4);
    uVar2 = 0;
    *param_2 = *(undefined4 *)(iVar3 + 8);
  }
  return uVar2;
}


/* 0x805cf53c */

undefined4 FUN_805cf53c(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0) {
      return 0xffffffff;
    }
    uVar1 = FUN_805e5490(param_1);
    uVar3 = (uint)*param_1 << 8 | (uint)param_1[uVar1 - 1] << 4;
    if (DAT_809167b8 != (int *)0x0) {
      piVar5 = DAT_809167b8;
      piVar6 = (int *)0x0;
      do {
        piVar4 = piVar5;
        if (((uVar3 | uVar1 & 0xffff) == (uint)*(ushort *)((int)piVar4 + 0xe)) &&
           (iVar2 = thunk_FUN_805e5124(piVar4[1],param_1), piVar5 = piVar4, iVar2 == 0)) break;
        piVar5 = (int *)*piVar4;
        piVar6 = piVar4;
      } while (piVar5 != (int *)0x0);
      if (piVar5 != (int *)0x0) {
        if (param_2 != 0) {
          iVar2 = FUN_805e5490(param_2);
          iVar2 = FUN_80559af0(iVar2 + 1,s_config_value_80916818);
          if (iVar2 == 0) {
            return 0xffffffff;
          }
          FUN_805e52d0(iVar2,param_2);
          FUN_80559be4(piVar5[2]);
          piVar5[2] = iVar2;
          return 0;
        }
        if (piVar6 == (int *)0x0) {
          DAT_809167b8 = (int *)*piVar5;
        }
        else {
          *piVar6 = *piVar5;
        }
        if (piVar5 == (int *)0x0) {
          return 0;
        }
        if (piVar5[1] != 0) {
          FUN_80559be4(piVar5[1]);
        }
        if (piVar5[2] != 0) {
          FUN_80559be4(piVar5[2]);
        }
        FUN_80559be4(piVar5);
        return 0;
      }
    }
    if (param_2 == 0) {
      return 0xffffffff;
    }
    piVar5 = (int *)FUN_80559af0(0x10,s_config_set_80916828);
    if (piVar5 == (int *)0x0) {
      return 0xffffffff;
    }
    iVar2 = FUN_805e5490(param_1);
    iVar2 = FUN_80559af0(iVar2 + 1,s_config_name_80916834);
    piVar5[1] = iVar2;
    iVar2 = FUN_805e5490(param_2);
    iVar2 = FUN_80559af0(iVar2 + 1,s_config_value_80916840);
    piVar5[2] = iVar2;
    if ((piVar5[1] != 0) && (piVar5[2] != 0)) {
      FUN_805e52d0(piVar5[1],param_1);
      FUN_805e52d0(piVar5[2],param_2);
      *(ushort *)((int)piVar5 + 0xe) = (ushort)uVar3 | (ushort)uVar1;
      *piVar5 = (int)DAT_809167b8;
      DAT_809167b8 = piVar5;
      return 0;
    }
    if (piVar5[1] != 0) {
      FUN_80559be4(piVar5[1]);
    }
    if (piVar5[2] != 0) {
      FUN_80559be4(piVar5[2]);
    }
    FUN_80559be4(piVar5);
  }
  return 0xffffffff;
}


/* 0x805cf7b4 */

void FUN_805cf7b4(void)

{
  int *piVar1;

  for (piVar1 = (int *)DAT_809167b8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_80557f90(s__s__s_80916850,piVar1[1],piVar1[2]);
  }
  return;
}


/* 0x805cf810 */

bool FUN_805cf810(uint param_1,undefined1 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 local_10 [4];

  iVar1 = FUN_8055f408(param_1 >> 0x10,param_1 & 0xff,param_2,local_10);
  if (iVar1 >= 0) {
    *param_3 = local_10[0];
  }
  return iVar1 < 0;
}


/* 0x805cf868 */

uint FUN_805cf868(uint param_1,undefined1 param_2,undefined2 param_3)

{
  uint uVar1;

  uVar1 = FUN_8055f0b0(param_1 >> 0x10,param_1 & 0xff,param_2,param_3);
  return uVar1 >> 0x1f;
}


/* 0x805cf89c */

undefined2 FUN_805cf89c(int param_1,short param_2,uint param_3,uint param_4,uint *param_5)

{
  short sVar2;
  uint uVar1;
  byte bVar3;
  undefined2 uVar4;

  bVar3 = 0;
  uVar4 = 0;
  if (param_1 == 2) {
    bVar3 = 0xe;
    if (param_2 < 0x40) {
      bVar3 = 0x11;
    }
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      bVar3 = -(param_2 < 0x40) & 0x13U | 0x10;
    }
    else {
      uVar4 = 8;
    }
  }
  else if (param_1 == 3) {
    bVar3 = 0x11;
    if ((((0x1f < param_2) && (bVar3 = 0x10, 0x3f < param_2)) && (bVar3 = 0xf, 0x5f < param_2)) &&
       (bVar3 = 0xd, param_2 < 0x80)) {
      bVar3 = 0xe;
    }
  }
  else {
    uVar4 = 8;
  }
  sVar2 = (short)param_4;
  switch(bVar3) {
  case 0xd:
    if ((param_4 & 0x1000) == 0) {
      *param_5 = param_4 & 0x1fff;
      return uVar4;
    }
    uVar1 = (uint)sVar2;
    param_4 = 0xfffff000;
    break;
  case 0xe:
    if ((param_4 & 0x2000) == 0) {
      *param_5 = param_4 & 0x3fff;
      return uVar4;
    }
    uVar1 = (uint)sVar2;
    param_4 = 0xffffe000;
    break;
  case 0xf:
    if ((param_4 & 0x4000) == 0) goto LAB_805cfa00;
    uVar1 = (uint)sVar2;
    param_4 = 0xffffc000;
    break;
  case 0x10:
    if ((param_3 & 1) != 0) {
      *param_5 = param_4 | 0xffff8000;
      return uVar4;
    }
LAB_805cfa00:
    *param_5 = param_4 & 0x7fff;
    return uVar4;
  case 0x11:
    if ((param_3 & 2) == 0) {
      uVar1 = (param_3 & 3) << 0xf;
      param_4 = param_4 & 0x7fff;
    }
    else {
      uVar1 = (param_3 & 3) << 0xf;
      param_4 = param_4 & 0x7fff | 0xffff0000;
    }
    break;
  default:
    *param_5 = 0;
    return uVar4;
  case 0x13:
    if ((param_3 & 8) == 0) {
      uVar1 = (param_3 & 0xf) << 0xf;
      param_4 = param_4 & 0x7fff;
    }
    else {
      uVar1 = (param_3 & 0xf) << 0xf;
      param_4 = param_4 & 0x7fff | 0xfffc0000;
    }
  }
  *param_5 = uVar1 | param_4;
  return uVar4;
}


/* 0x805cfa84 */

int FUN_805cfa84(undefined4 param_1,undefined4 param_2,short param_3,int *param_4,
                undefined2 *param_5)

{
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar1;
  int iVar6;
  int iVar7;
  ushort local_30;
  short local_2e;
  short local_2c [2];
  int local_28 [2];

  iVar7 = 0;
  uVar2 = FUN_805cf868(param_2,0x17,(int)(short)(param_3 << 0xd | 0x300));
  uVar3 = FUN_805cf810(param_2,0x16,&local_30);
  iVar6 = 0;
  uVar4 = FUN_805cf868(param_2,0x16,(int)(short)(local_30 | 0x80));
  uVar5 = FUN_805cf868(param_2,0x16,(int)(short)(local_30 & 0xfbff | 0x800));
  uVar5 = uVar2 | uVar3 | uVar4 | uVar5;
  do {
    uVar2 = FUN_805cf810(param_2,0x15,&local_2e);
    uVar3 = FUN_805cf810(param_2,0x15,local_2c);
    uVar4 = FUN_805cf89c(param_1,(int)(short)iVar6,(int)local_2c[0],(int)local_2e,local_28);
    uVar5 = uVar5 | uVar2 | uVar3 | uVar4;
    iVar6 = iVar6 + 1;
    iVar1 = local_28[0];
    if (local_28[0] < 0) {
      iVar1 = -local_28[0];
    }
    iVar7 = iVar7 + iVar1;
    *param_4 = *param_4 + local_28[0];
    param_4 = param_4 + 2;
  } while (iVar6 * 0x10000 >> 0x10 < 0xc0);
  if (iVar7 == 0) {
    *param_5 = 0;
  }
  else {
    *param_5 = 1;
  }
  return (int)(short)uVar5;
}


/* 0x805cfc0c */

int FUN_805cfc0c(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  short local_20;
  short local_1e [3];

  uVar1 = FUN_805cf810(param_1,2,&local_20);
  uVar2 = FUN_805cf810(param_1,3,local_1e);
  uVar1 = uVar1 | uVar2;
  uVar3 = (int)local_20 << 0x10 | (int)local_1e[0] & 0xfff0U;
  if (uVar3 != 0x206360) {
    if (0x206360 < (int)uVar3) {
      if (uVar3 != 0x143bcb0) {
        if ((int)uVar3 < 0x143bcb1) {
          if (uVar3 != 0x143bc80) {
            if ((int)uVar3 < 0x143bc81) {
              if (uVar3 != 0x2063b0) {
                uVar1 = uVar1 | 8;
                goto LAB_805cfe0c;
              }
              goto LAB_805cfdf8;
            }
            if ((uVar3 != 0x143bc90) && (uVar3 != 0x143bca0)) {
              uVar1 = uVar1 | 8;
              goto LAB_805cfe0c;
            }
          }
        }
        else if (uVar3 != 0x143be90) {
          if ((int)uVar3 < 0x143be91) {
            if (uVar3 == 0x143bcd0) goto LAB_805cfdf8;
            if (uVar3 != 0x143be80) {
              uVar1 = uVar1 | 8;
              goto LAB_805cfe0c;
            }
          }
          else if ((uVar3 != 0x143bea0) && (uVar3 != 0x143beb0)) {
            uVar1 = uVar1 | 8;
            goto LAB_805cfe0c;
          }
        }
      }
      *param_2 = 3;
      goto LAB_805cfe0c;
    }
    if (uVar3 != 0x206100) {
      if ((int)uVar3 < 0x206101) {
        if (uVar3 != 0x2060b0) {
          if ((int)uVar3 < 0x2060b1) {
            if (uVar3 == 0x2060a0) {
              *param_2 = 1;
            }
            else {
              uVar1 = uVar1 | 8;
            }
            goto LAB_805cfe0c;
          }
          if ((uVar3 != 0x2060c0) && (uVar3 != 0x2060d0)) {
            uVar1 = uVar1 | 8;
            goto LAB_805cfe0c;
          }
        }
      }
      else if (uVar3 != 0x2061a0) {
        if ((int)uVar3 < 0x2061a1) {
          if ((uVar3 != 0x206150) && (uVar3 != 0x206180)) {
            uVar1 = uVar1 | 8;
            goto LAB_805cfe0c;
          }
        }
        else if ((uVar3 != 0x206340) && (uVar3 != 0x206350)) {
          uVar1 = uVar1 | 8;
          goto LAB_805cfe0c;
        }
      }
    }
  }
LAB_805cfdf8:
  *param_2 = 2;
LAB_805cfe0c:
  *param_3 = 0;
  return (int)(short)uVar1;
}


/* 0x805cfe38 */

int FUN_805cfe38(undefined4 param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;

  uVar1 = FUN_805cf868(param_1,0x17,0xb);
  param_2 = param_2 & 0x3f;
  param_3 = param_3 & 0x3f;
  if (param_3 < param_2) {
    if (param_3 <= param_2) {
      do {
        uVar2 = FUN_805cf868(param_1,0x15,(int)(short)((ushort)(param_2 << 6) | 0x8000));
        uVar1 = uVar1 | uVar2;
        param_2 = param_2 - 1;
      } while ((int)param_3 <= (int)(param_2 * 0x10000) >> 0x10);
    }
  }
  else {
    do {
      uVar2 = FUN_805cf868(param_1,0x15,(int)(short)((ushort)(param_2 << 6) | 0x8000));
      uVar1 = uVar1 | uVar2;
      param_2 = param_2 + 1;
    } while ((int)(param_2 * 0x10000) >> 0x10 <= (int)param_3);
  }
  return (int)(short)uVar1;
}


/* 0x805cff48 */

int FUN_805cff48(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort local_20;
  ushort local_1e;
  ushort local_1c [2];

  uVar1 = FUN_805cf868(param_2,0,0xffff8000);
  uVar2 = FUN_805cf810(param_2,0,&local_20);
  uVar3 = FUN_805cf868(param_2,0,(int)(short)(local_20 | 0x1000));
  uVar4 = FUN_805cf810(param_2,4,&local_1e);
  uVar5 = FUN_805cf868(param_2,4,(int)(short)(local_1e & 0xfc1f));
  uVar6 = FUN_805cf868(param_2,9,0x1800);
  uVar7 = FUN_805cf868(param_2,0x18,7);
  uVar8 = FUN_805cf810(param_2,0x18,local_1c);
  uVar9 = FUN_805cf868(param_2,0x18,(int)(short)(local_1c[0] & 0xfff8 | 0x800));
  uVar9 = uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9;
  if (param_1 == 3) {
    uVar1 = FUN_805cf868(param_2,0x18,0x282);
    uVar2 = FUN_805cf868(param_2,0x17,0xf2b);
    uVar3 = FUN_805cf868(param_2,0x15,0x40);
    uVar9 = uVar9 | uVar1 | uVar2 | uVar3;
  }
  uVar1 = FUN_805cf868(param_2,0,(int)(short)(local_20 | 0x1200));
  uVar2 = FUN_805cf868(param_2,0,0x40);
  uVar3 = FUN_805cf868(param_2,0x17,0xffff8005);
  uVar4 = FUN_805cf868(param_2,0x15,0x3000);
  uVar5 = FUN_805cf868(param_2,0x17,0x1a);
  uVar6 = FUN_805cf868(param_2,0x15,0xffff8000);
  uVar7 = FUN_805cf868(param_2,0x1e,0x80);
  uVar8 = FUN_805cf868(param_2,0x17,0x1f);
  uVar10 = FUN_805cf868(param_2,0x15,0x480);
  uVar11 = FUN_805cf868(param_2,0x17,0xffff8004);
  uVar12 = FUN_805cf868(param_2,0x15,0x40);
  uVar13 = FUN_805cf868(param_2,0x17,0xffff800c);
  uVar14 = FUN_805cf868(param_2,0x15,0x40);
  uVar15 = FUN_805cf868(param_2,0x17,0xffff8100);
  uVar16 = FUN_805cf868(param_2,0x16,2);
  uVar17 = FUN_805cf868(param_2,0x17,0xffff9000);
  uVar18 = FUN_805cf868(param_2,0x16,4);
  uVar19 = FUN_805cf868(param_2,0x17,0xffff8300);
  uVar20 = FUN_805cf868(param_2,0x16,0);
  return (int)(short)(uVar9 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar10
                      | uVar11 | uVar12 | uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 |
                      uVar19 | uVar20);
}

