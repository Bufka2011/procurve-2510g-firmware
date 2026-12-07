/* Ghidra pseudocode, grouped by entry address. */

/* 0x80560070 */

int FUN_80560070(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                ushort param_5,ushort param_6)

{
  int iVar1;
  ushort uVar2;
  ushort local_28 [4];

  iVar1 = FUN_8055fc44(param_1,param_2,param_3,param_4,local_28);
  if (-1 < iVar1) {
    uVar2 = local_28[0] & ~param_6 | param_5 & param_6;
    if ((local_28[0] != uVar2) &&
       (local_28[0] = local_28[0] & ~param_6 | param_5 & param_6,
       iVar1 = FUN_8055f848(param_1,param_2,param_3,param_4,uVar2), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80560140 */

void FUN_80560140(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 1;
  return;
}


/* 0x8056015c */

undefined4 FUN_8056015c(int *param_1)

{
  int iVar1;
  uint uVar2;

  param_1[3] = param_1[3] + 1;
  if (param_1[3] < param_1[2]) {
    return 0;
  }
  if (param_1[2] < 0) {
    iVar1 = FUN_8055a9d8();
    if (-1 < iVar1 - *param_1) {
      return 1;
    }
    FUN_8055a730(param_1[4]);
    param_1[4] = param_1[4] << 1;
    if ((uint)param_1[4] <= (uint)param_1[1] / 10) {
      return 0;
    }
    uVar2 = (uint)param_1[1] / 10;
  }
  else {
    param_1[2] = -1;
    iVar1 = FUN_8055a9d8();
    *param_1 = iVar1 + param_1[1];
    uVar2 = 1;
  }
  param_1[4] = uVar2;
  return 0;
}


/* 0x8056024c */

int FUN_8056024c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = param_1[1];
  iVar2 = FUN_8055a9d8();
  return iVar2 - (iVar3 - iVar1);
}


/* 0x80560300 */

undefined4 FUN_80560300(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    iVar1 = FUN_80559af0(0x244,s_phycommon_info_8088b700);
    *piVar2 = iVar1;
    if (*piVar2 == 0) {
      return 0xfffffffe;
    }
  }
  FUN_805e5050(*(undefined4 *)(param_1 * 4 + -0x7f5179f0),0,0x244);
  return 0;
}


/* 0x8056038c */

uint FUN_8056038c(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(*piVar2 + param_2 * 0x14);
    if (param_1 < 3) {
      uVar1 = 0xfffffffc;
      if (param_2 < 0x1d && param_3 != 0) {
        if (param_5 == 0) {
          if (piVar2[1] == 0) {
            piVar2[1] = param_3;
            piVar2[2] = param_4;
            return 0;
          }
          uVar1 = 0xfffffffa;
          if (piVar2[1] == param_3) {
            uVar1 = -(uint)(piVar2[2] != param_4) & 0xfffffffa | 0xfffffff8;
          }
        }
        else {
          *piVar2 = param_3;
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x80560450 */

undefined4 FUN_80560450(uint param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    iVar3 = *piVar2 + param_2 * 0x14;
    if (param_1 < 3) {
      uVar1 = 0xfffffffc;
      if (((param_2 < 0x1d) && (uVar1 = 0xfffffff9, *(int *)(iVar3 + 4) == param_3)) &&
         (uVar1 = 0xfffffff9, *(int *)(iVar3 + 8) == param_4)) {
        uVar1 = 0;
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
      }
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x805604d0 */

undefined4 FUN_805604d0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(*piVar2 + param_2 * 0x14);
    if (param_1 < 3) {
      uVar1 = 0xfffffffc;
      if (param_2 < 0x1d) {
        if (piVar2[1] == 0) {
          uVar1 = 0xffffffff;
          if (*piVar2 != 0) {
            uVar1 = (*(code *)*piVar2)(param_1,param_2,0);
          }
        }
        else {
          uVar1 = (*(code *)piVar2[1])(param_1,param_2,piVar2[2]);
        }
      }
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x80560578 */

uint FUN_80560578(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    iVar3 = *piVar2 + param_2 * 0x14;
    if (param_1 < 3) {
      uVar1 = 0xfffffffc;
      if (param_2 < 0x1d && param_3 != 0) {
        if (*(int *)(iVar3 + 0xc) == 0) {
          *(int *)(iVar3 + 0xc) = param_3;
          *(int *)(iVar3 + 0x10) = param_4;
          uVar1 = 0;
        }
        else {
          uVar1 = 0xfffffffa;
          if (*(int *)(iVar3 + 0xc) == param_3) {
            uVar1 = -(uint)(*(int *)(iVar3 + 0x10) != param_4) & 0xfffffffa | 0xfffffff8;
          }
        }
      }
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x80560628 */

undefined4 FUN_80560628(uint param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar2 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    iVar3 = *piVar2 + param_2 * 0x14;
    if (param_1 < 3) {
      uVar1 = 0xfffffffc;
      if (((param_2 < 0x1d) && (uVar1 = 0xfffffff9, *(int *)(iVar3 + 0xc) == param_3)) &&
         (uVar1 = 0xfffffff9, *(int *)(iVar3 + 0x10) == param_4)) {
        uVar1 = 0;
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(undefined4 *)(iVar3 + 0x10) = 0;
      }
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x805606a8 */

void FUN_805606a8(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 * 4 + -0x7f5179f0);
  if (*piVar1 != 0) {
    iVar2 = *piVar1 + param_2 * 0x14;
    if (((param_1 < 3) && (param_2 < 0x1d)) && (*(int *)(iVar2 + 0xc) != 0)) {
      (**(code **)(iVar2 + 0xc))();
    }
  }
  return;
}


/* 0x80560720 */

undefined4 FUN_80560720(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = &PTR_s_No_connection_PHY_Driver_8088b818;
  return 0;
}


/* 0x80560734 */

undefined4 FUN_80560734(int param_1,int param_2,undefined4 param_3)

{
  FUN_805e4eb0(param_3,*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9238,0x14);
  return 0;
}


/* 0x80560784 */

undefined4 FUN_80560784(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9248);
}


/* 0x805607bc */

undefined1 FUN_805607bc(int param_1,int param_2)

{
  return *(undefined1 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x923c);
}


/* 0x805607f4 */

undefined1 FUN_805607f4(int param_1,int param_2)

{
  return *(undefined1 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x923d);
}


/* 0x8056082c */

undefined4 FUN_8056082c(int param_1,uint param_2)

{
  if (0x1f < (param_2 & 0xff)) {
    FUN_800ee044(s_Assertion_failed__phy_id_<_PHY_N_8088b710);
  }
  return *(undefined4 *)((param_2 & 0xff) * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x91b8);
}


/* 0x8056089c */

undefined2 FUN_8056089c(int param_1,int param_2)

{
  return *(undefined2 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x923a);
}


/* 0x805608d4 */

undefined2 FUN_805608d4(int param_1,int param_2)

{
  return *(undefined2 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9238);
}


/* 0x8056090c */

uint FUN_8056090c(int param_1,int param_2)

{
  return *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) >> 6 & 1;
}


/* 0x80560948 */

char * FUN_80560948(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9238;
  if (*(int *)(iVar2 + 8) == 0) {
    pcVar1 = s_<Unnamed_PHY>_8088b758;
  }
  else {
    pcVar1 = *(char **)(iVar2 + 8);
  }
  return pcVar1;
}


/* 0x80560acc */

undefined4 FUN_80560acc(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar4 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &&
     ((*(uint *)(iVar4 + *piVar3 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) {
    if ((*(uint *)(iVar4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
      uVar1 = 0x4008;
    }
    else {
      uVar1 = 0x8020;
    }
  }
  else {
    uVar1 = 0x20200;
  }
  *param_3 = uVar1;
  return 0;
}


/* 0x80560bfc */

undefined4 FUN_80560bfc(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0x10000) != 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar2 = FUN_805617f8(param_1,param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80560ca8 */

int FUN_80560ca8(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  ushort local_18 [4];

  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0x10000) != 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar3 = FUN_805607bc(param_1,param_2);
      iVar2 = FUN_8055f408(param_1,uVar3,0,local_18);
      if (iVar2 < 0) {
        return iVar2;
      }
      *param_3 = local_18[0] >> 8 & 1;
      return 0;
    }
  }
  *param_3 = 1;
  return 0;
}


/* 0x80560d88 */

undefined4 FUN_80560d88(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0x10000) != 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar2 = FUN_80561968(param_1,param_2,param_3);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80560e34 */

int FUN_80560e34(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined1 uVar4;
  int iVar2;
  undefined4 uVar3;
  ushort uVar5;
  ushort local_18 [4];

  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0x10000) != 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar4 = FUN_805607bc(param_1,param_2);
      iVar2 = FUN_8055f408(param_1,uVar4,0,local_18);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar5 = local_18[0] & 0x2040;
      uVar3 = 1000;
      if (uVar5 == 0x40) {
LAB_80560f1c:
        *param_3 = uVar3;
        return 0;
      }
      if (uVar5 < 0x41) {
        if ((local_18[0] & 0x2040) == 0) {
          uVar3 = 10;
          goto LAB_80560f1c;
        }
      }
      else if (uVar5 == 0x2000) {
        uVar3 = 100;
        goto LAB_80560f1c;
      }
    }
  }
  iVar2 = FUN_8058ab9c(param_1,param_2,param_3);
  return iVar2;
}


/* 0x805610a0 */

int FUN_805610a0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined1 uVar4;
  int iVar2;
  uint uVar3;
  undefined4 uVar5;
  undefined1 auStack_38 [24];
  ushort local_20;
  ushort local_1e [3];

  uVar4 = FUN_805607bc();
  bVar1 = false;
  iVar2 = FUN_8055f408(param_1,uVar4,0,&local_20);
  if ((-1 < iVar2) && (iVar2 = FUN_8055f0b0(param_1,uVar4,0,local_20 | 0x8000), -1 < iVar2)) {
    uVar3 = FUN_80559fb8();
    uVar5 = 10000;
    if ((uVar3 & 0xb0000) != 0) {
      uVar5 = 10000000;
    }
    uVar5 = FUN_8055ddc8(param_1,s_phy_reset_timeout_8088ba30,uVar5);
    FUN_80560140(auStack_38,uVar5,1);
    do {
      iVar2 = FUN_8055f408(param_1,uVar4,0,local_1e);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8056015c(auStack_38);
      if (iVar2 != 0) {
        bVar1 = true;
        break;
      }
    } while ((local_1e[0] & 0x8000) != 0);
    if (bVar1) {
      FUN_8055d918(0x8040000,s_phy_fe_ge_reset__timeout_on_u__d_8088ba44,param_1,param_2);
      iVar2 = FUN_8055f0b0(param_1,uVar4,0,local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805611f0 */

undefined4 FUN_805611f0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  if (param_3 == 0) {
    iVar2 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14;
    uVar1 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x20;
  }
  else {
    iVar2 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14;
    uVar1 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xffffffdf;
  }
  *(uint *)(iVar2 + 0x9244) = uVar1;
  return 0;
}


/* 0x80561284 */

undefined4 FUN_80561284(int param_1,int param_2,uint *param_3)

{
  *param_3 = (*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) >> 5 ^ 1) &
             1;
  return 0;
}


/* 0x805612cc */

uint FUN_805612cc(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar2;
  uint uVar1;

  uVar2 = FUN_805607bc();
  uVar1 = FUN_805604d0(param_1,param_2);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_8055f0b0(param_1,uVar2,0,0x3300);
    if ((-1 < (int)uVar1) && (uVar1 = FUN_8055f0b0(param_1,uVar2,4,0x1e1), -1 < (int)uVar1)) {
      uVar1 = FUN_8055f0b0(param_1,uVar2,0x1e,8);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8056136c */

uint FUN_8056136c(int param_1,int param_2)

{
  undefined1 uVar3;
  uint uVar1;
  int iVar2;
  undefined4 uVar4;

  uVar3 = FUN_805607bc();
  uVar1 = FUN_805604d0(param_1,param_2);
  if (-1 < (int)uVar1) {
    uVar4 = 3;
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 8) != 0) {
      uVar4 = 5;
    }
    uVar1 = FUN_805627a0(param_1,param_2,uVar4);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8055f0b0(param_1,uVar3,9,0x600);
      if ((-1 < (int)uVar1) && (uVar1 = FUN_8055f0b0(param_1,uVar3,0,0x1340), -1 < (int)uVar1)) {
        iVar2 = FUN_80562ba8(param_1,param_2);
        if (iVar2 != 0) {
          iVar2 = FUN_8055a9d8(param_1);
          uVar1 = FUN_8055f0b0(param_1,uVar3,0x1f,0x800);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar1 = FUN_8055f0b0(param_1,uVar3,0x1d,iVar2 + param_2 & 0x3ff);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_8055f0b0(param_1,uVar3,0x18,0x22);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x805614bc */

int FUN_805614bc(int param_1,int param_2,uint *param_3)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  undefined1 auStack_40 [24];
  ushort local_28;
  ushort local_26 [3];

  uVar3 = FUN_805607bc();
  *param_3 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x20) == 0) {
    iVar1 = FUN_8055f408(param_1,uVar3,1,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_28 & 4) != 0) {
      iVar1 = FUN_8055f408(param_1,uVar3,0,local_26);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = 1;
      if ((local_26[0] & 0x1000) != 0) {
        FUN_80560140(auStack_40,
                     *(undefined4 *)
                      (*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9248),0);
        while( true ) {
          iVar1 = FUN_8055f408(param_1,uVar3,1,&local_28);
          if (iVar1 < 0) {
            return iVar1;
          }
          if ((local_28 & 4) == 0) {
            return 0;
          }
          if ((local_28 & 0x20) != 0) break;
          iVar1 = FUN_8056015c(auStack_40);
          if (iVar1 != 0) {
            return -10;
          }
        }
        uVar2 = local_28 >> 2 & 1;
      }
      *param_3 = uVar2;
    }
  }
  return 0;
}


/* 0x80561624 */

int FUN_80561624(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar3;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar4;
  ushort local_28;
  ushort local_26;
  ushort local_24;
  ushort local_22;
  ushort local_20;
  ushort local_1e [3];

  uVar3 = FUN_805607bc();
  local_20 = 0;
  local_1e[0] = 0;
  iVar1 = FUN_8055f408(param_1,uVar3,4,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8055f408(param_1,uVar3,5,&local_26);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8055f408(param_1,uVar3,1,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_24 & 0x100) != 0) {
    iVar1 = FUN_8055f408(param_1,uVar3,0xf,&local_22);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_22 & 0xf000) != 0) {
      iVar1 = FUN_8055f408(param_1,uVar3,10,&local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8055f408(param_1,uVar3,9,local_1e);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  local_28 = local_28 & local_26;
  if (((local_1e[0] & 0x200) == 0) || (uVar4 = 1000, (local_20 & 0x800) == 0)) {
    if (((local_1e[0] & 0x100) == 0) || (uVar4 = 1000, (local_20 & 0x400) == 0)) {
      uVar2 = 1;
      if ((local_28 & 0x100) != 0) {
        uVar4 = 100;
        goto LAB_805617c4;
      }
      if ((local_28 & 0x200) == 0) {
        if ((local_28 & 0x80) == 0) {
          uVar2 = 1;
          if ((local_28 & 0x40) != 0) {
            uVar4 = 10;
            goto LAB_805617c4;
          }
          uVar4 = 10;
          if ((local_28 & 0x20) == 0) {
            return -0xb;
          }
        }
        else {
          uVar4 = 100;
        }
      }
      else {
        uVar4 = 100;
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
LAB_805617c4:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar4;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar2;
  }
  return 0;
}


/* 0x805617f8 */

uint FUN_805617f8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar2;
  uint uVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  uVar1 = FUN_8055f408(param_1,uVar2,0,local_18);
  if (-1 < (int)uVar1) {
    if (param_3 == 0) {
      local_18[0] = local_18[0] & 0xfeff;
    }
    else {
      local_18[0] = local_18[0] | 0x100;
    }
    uVar1 = FUN_8055f0b0(param_1,uVar2,0,local_18[0]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80561890 */

int FUN_80561890(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = FUN_805607bc();
  iVar1 = FUN_8055f408(param_1,uVar2,0,&local_20);
  if ((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar2,1,local_1e), -1 < iVar1)) {
    if ((local_20 & 0x1000) == 0) {
      *param_3 = local_20 >> 8 & 1;
      iVar1 = 0;
    }
    else if ((local_1e[0] & 0x20) == 0) {
      *param_3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_80561624(param_1,param_2,0,param_3);
      if (-1 < iVar1) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80561968 */

uint FUN_80561968(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar2;
  uint uVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8055f408(param_1,uVar2,0,local_18);
    if (-1 < (int)uVar1) {
      local_18[0] = local_18[0] & 0xdfbf;
      if (param_3 == 100) {
        local_18[0] = local_18[0] | 0x2000;
      }
      else if (param_3 < 0x65) {
        if (param_3 != 10) {
          return 0xfffffff1;
        }
      }
      else {
        if (param_3 != 1000) {
          return 0xfffffff1;
        }
        local_18[0] = local_18[0] | 0x40;
      }
      uVar1 = FUN_8055f0b0(param_1,uVar2,0,local_18[0]);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x80561a4c */

int FUN_80561a4c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort uVar3;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = FUN_805607bc();
  iVar1 = FUN_8055f408(param_1,uVar2,0,&local_20);
  if ((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar2,1,local_1e), -1 < iVar1)) {
    if ((local_20 & 0x1000) == 0) {
      uVar3 = local_20 & 0x2040;
      if (uVar3 == 0x40) {
        *param_3 = 1000;
        iVar1 = 0;
      }
      else if (uVar3 < 0x41) {
        iVar1 = -0x10;
        if ((local_20 & 0x2040) == 0) {
          *param_3 = 10;
          iVar1 = 0;
        }
      }
      else {
        iVar1 = -0x10;
        if (uVar3 == 0x2000) {
          *param_3 = 100;
          iVar1 = 0;
        }
      }
    }
    else if ((local_1e[0] & 0x20) == 0) {
      *param_3 = 0;
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_80561624(param_1,param_2,param_3,0);
    }
  }
  return iVar1;
}


/* 0x80561b70 */

int FUN_80561b70(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar2;
  int iVar1;
  uint uVar3;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98) >>
       (param_2 & 0x1f) & 1) == 0) {
    iVar1 = FUN_8055f408(param_1,uVar2,9,local_18);
    if (-1 < iVar1) {
      if ((local_18[0] & 0x1000) == 0) {
        *param_3 = 2;
        iVar1 = 0;
      }
      else if ((local_18[0] & 0x800) == 0) {
        *param_3 = 0;
        iVar1 = 0;
      }
      else {
        *param_3 = 1;
        iVar1 = 0;
      }
    }
  }
  else {
    *param_3 = 3;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80561c60 */

uint FUN_80561c60(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  ushort local_20 [4];

  uVar1 = FUN_805607bc();
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98) >>
       (param_2 & 0x1f) & 1) != 0) {
    return 0;
  }
  uVar2 = FUN_8055f408(param_1,uVar1,9,local_20);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_3 == 1) {
    local_20[0] = local_20[0] | 0x1800;
  }
  else if (param_3 < 2) {
    if (param_3 == 0) {
      local_20[0] = local_20[0] & 0xf7ff | 0x1000;
    }
  }
  else if (param_3 == 2) {
    local_20[0] = local_20[0] & 0xefff;
  }
  uVar2 = FUN_8055f0b0(param_1,uVar1,9,local_20[0]);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x80561d8c */

uint FUN_80561d8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar2;
  uint uVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  uVar1 = FUN_8055f408(param_1,uVar2,0,local_18);
  if (-1 < (int)uVar1) {
    if (param_3 == 0) {
      local_18[0] = local_18[0] & 0xedff;
    }
    else {
      local_18[0] = local_18[0] | 0x1200;
    }
    uVar1 = FUN_8055f0b0(param_1,uVar2,0,local_18[0]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80561e24 */

int FUN_80561e24(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = FUN_805607bc();
  iVar1 = FUN_8055f408(param_1,uVar2,0,&local_20);
  if ((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar2,1,local_1e), -1 < iVar1)) {
    *param_3 = local_20 >> 0xc & 1;
    iVar1 = 0;
    *param_4 = local_1e[0] >> 5 & 1;
  }
  return iVar1;
}


/* 0x80561ec8 */

int FUN_80561ec8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar2;
  int iVar1;
  uint uVar3;
  uint uVar4;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  uVar3 = -(param_3 & 1) & 0x21;
  uVar4 = uVar3 | 1;
  if ((param_3 & 2) != 0) {
    uVar4 = uVar3 | 0x41;
  }
  if ((param_3 & 4) != 0) {
    uVar4 = uVar4 | 0x80;
  }
  if ((param_3 & 8) != 0) {
    uVar4 = uVar4 | 0x100;
  }
  if ((param_3 & 0xc00) != 0) {
    if ((param_3 & 0xc00) != 0xc00) {
      return -0x10;
    }
    uVar4 = uVar4 | 0x400;
  }
  iVar1 = FUN_8055f0b0(param_1,uVar2,4,uVar4);
  if (((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar2,0,local_18), -1 < iVar1)) &&
     (((local_18[0] & 0x1000) == 0 ||
      (iVar1 = FUN_8055f0b0(param_1,uVar2,0,local_18[0] | 0x200), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80561fb0 */

int FUN_80561fb0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  *param_3 = 0;
  iVar1 = FUN_8055f408(param_1,uVar2,4,local_18);
  if (-1 < iVar1) {
    if ((local_18[0] & 0x20) != 0) {
      *param_3 = *param_3 | 1;
    }
    if ((local_18[0] & 0x40) != 0) {
      *param_3 = *param_3 | 2;
    }
    if ((local_18[0] & 0x80) != 0) {
      *param_3 = *param_3 | 4;
    }
    if ((local_18[0] & 0x100) != 0) {
      *param_3 = *param_3 | 8;
    }
    iVar1 = 0;
    if ((local_18[0] & 0x400) != 0) {
      *param_3 = *param_3 | 0xc00;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80562094 */

int FUN_80562094(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_18;
  ushort local_16;
  ushort local_14 [2];

  uVar2 = FUN_805607bc();
  *param_3 = 0;
  iVar1 = FUN_8055f408(param_1,uVar2,0,&local_18);
  if ((((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar2,1,&local_16), -1 < iVar1)) &&
      (iVar1 = FUN_8055f408(param_1,uVar2,5,local_14), -1 < iVar1)) &&
     ((iVar1 = -0xc, (local_18 & 0x1000) != 0 && (iVar1 = 0, (local_16 & 0x20) != 0)))) {
    if ((local_14[0] & 0x20) != 0) {
      *param_3 = *param_3 | 1;
    }
    if ((local_14[0] & 0x40) != 0) {
      *param_3 = *param_3 | 2;
    }
    if ((local_14[0] & 0x80) != 0) {
      *param_3 = *param_3 | 4;
    }
    if ((local_14[0] & 0x100) != 0) {
      *param_3 = *param_3 | 8;
    }
    iVar1 = 0;
    if ((local_14[0] & 0x400) != 0) {
      *param_3 = *param_3 | 0xc00;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805621d4 */

int FUN_805621d4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar2;
  int iVar1;
  uint uVar3;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = FUN_805607bc();
  uVar3 = 1;
  iVar1 = FUN_8055f408(param_1,uVar2,9,&local_20);
  if (-1 < iVar1) {
    local_20 = local_20 & 0xfcff;
    if ((param_3 & 1) != 0) {
      uVar3 = 0x21;
    }
    if ((param_3 & 2) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((param_3 & 4) != 0) {
      uVar3 = uVar3 | 0x80;
    }
    if ((param_3 & 8) != 0) {
      uVar3 = uVar3 | 0x100;
    }
    if ((param_3 & 0x10) != 0) {
      local_20 = local_20 | 0x100;
    }
    if ((param_3 & 0x20) != 0) {
      local_20 = local_20 | 0x200;
    }
    local_20 = local_20 | 0x400;
    if ((param_3 & 0xc00) == 0xc00) {
      uVar3 = uVar3 | 0x400;
    }
    else if ((param_3 & 0x400) == 0) {
      if ((param_3 & 0x800) != 0) {
        uVar3 = uVar3 | 0xc00;
      }
    }
    else {
      uVar3 = uVar3 | 0x800;
    }
    iVar1 = FUN_8055f0b0(param_1,uVar2,4,uVar3);
    if ((((-1 < iVar1) && (iVar1 = FUN_8055f0b0(param_1,uVar2,9,local_20), -1 < iVar1)) &&
        (iVar1 = FUN_8055f408(param_1,uVar2,0,local_1e), -1 < iVar1)) &&
       (((local_1e[0] & 0x1000) == 0 ||
        (iVar1 = FUN_8055f0b0(param_1,uVar2,0,local_1e[0] | 0x200), -1 < iVar1)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80562358 */

int FUN_80562358(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16 [3];

  uVar3 = FUN_805607bc();
  iVar1 = FUN_8055f408(param_1,uVar3,4,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8055f408(param_1,uVar3,9,local_16);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_3 = 0;
  if ((local_18 & 0x20) != 0) {
    *param_3 = *param_3 | 1;
  }
  if ((local_18 & 0x40) != 0) {
    *param_3 = *param_3 | 2;
  }
  if ((local_18 & 0x80) != 0) {
    *param_3 = *param_3 | 4;
  }
  if ((local_18 & 0x100) != 0) {
    *param_3 = *param_3 | 8;
  }
  if ((local_18 & 0x800) == 0) {
    if ((local_18 & 0x400) == 0) goto LAB_80562468;
    uVar2 = *param_3 | 0xc00;
  }
  else if ((local_18 & 0x400) == 0) {
    uVar2 = *param_3 | 0x400;
  }
  else {
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
LAB_80562468:
  if ((local_16[0] & 0x200) != 0) {
    *param_3 = *param_3 | 0x20;
  }
  if ((local_16[0] & 0x100) != 0) {
    *param_3 = *param_3 | 0x10;
  }
  return 0;
}


/* 0x805624c0 */

int FUN_805624c0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar3;
  int iVar1;
  uint uVar2;
  ushort local_18;
  ushort local_16;
  ushort local_14;
  ushort local_12;

  uVar3 = FUN_805607bc();
  *param_3 = 0;
  iVar1 = FUN_8055f408(param_1,uVar3,0,&local_18);
  if ((((-1 < iVar1) && (iVar1 = FUN_8055f408(param_1,uVar3,1,&local_16), -1 < iVar1)) &&
      (iVar1 = FUN_8055f408(param_1,uVar3,5,&local_14), -1 < iVar1)) &&
     (((iVar1 = FUN_8055f408(param_1,uVar3,10,&local_12), -1 < iVar1 &&
       (iVar1 = -0xc, (local_18 & 0x1000) != 0)) && (iVar1 = 0, (local_16 & 0x20) != 0)))) {
    if ((local_14 & 0x20) != 0) {
      *param_3 = *param_3 | 1;
    }
    if ((local_14 & 0x40) != 0) {
      *param_3 = *param_3 | 2;
    }
    if ((local_14 & 0x80) != 0) {
      *param_3 = *param_3 | 4;
    }
    if ((local_14 & 0x100) != 0) {
      *param_3 = *param_3 | 8;
    }
    if ((local_12 & 0x800) != 0) {
      *param_3 = *param_3 | 0x20;
    }
    if ((local_12 & 0x400) != 0) {
      *param_3 = *param_3 | 0x10;
    }
    if ((local_14 & 0x800) == 0) {
      if ((local_14 & 0x400) == 0) {
        return 0;
      }
      uVar2 = *param_3 | 0xc00;
    }
    else if ((local_14 & 0x400) == 0) {
      uVar2 = *param_3 | 0x400;
    }
    else {
      uVar2 = *param_3 | 0x800;
    }
    *param_3 = uVar2;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80562678 */

uint FUN_80562678(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar2;
  uint uVar1;
  ushort local_16 [3];

  uVar2 = FUN_805607bc();
  uVar1 = FUN_8055f408(param_1,uVar2,0,local_16);
  if (-1 < (int)uVar1) {
    local_16[0] = local_16[0] & 0xbfff;
    if (param_3 != 0) {
      local_16[0] = local_16[0] | 0x4000;
    }
    uVar1 = FUN_8055f0b0(param_1,uVar2,0,local_16[0]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80562708 */

int FUN_80562708(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  iVar1 = FUN_8055f408(param_1,uVar2,0,local_18);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_18[0] >> 0xe & 1;
  }
  return iVar1;
}


/* 0x805627a0 */

uint FUN_805627a0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar3;
  uint uVar2;
  int iVar4;
  ushort local_20 [4];

  uVar3 = FUN_805607bc();
  if (param_3 < 4) {
    if (param_3 < 2) {
      if (param_3 == 0) {
        return 0;
      }
      return 0xfffffff0;
    }
    bVar1 = true;
  }
  else {
    if (param_3 != 5) {
      return 0xfffffff0;
    }
    bVar1 = false;
  }
  uVar2 = FUN_8055f408(param_1,uVar3,0x10,local_20);
  if (-1 < (int)uVar2) {
    if (bVar1) {
      local_20[0] = local_20[0] & 0x7fff;
      iVar4 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14;
      uVar2 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) &
              0xfffffff7;
    }
    else {
      local_20[0] = local_20[0] | 0x8000;
      iVar4 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14;
      uVar2 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 8;
    }
    *(uint *)(iVar4 + 0x9244) = uVar2;
    uVar2 = FUN_8055f0b0(param_1,uVar3,0x10,local_20[0]);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x8056295c */

int FUN_8056295c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_18 [4];

  uVar2 = FUN_805607bc();
  *param_3 = 0x104c00;
  iVar1 = FUN_8055f408(param_1,uVar2,1,local_18);
  if (-1 < iVar1) {
    if ((local_18[0] & 0x8000) != 0) {
      *param_3 = *param_3 | 8;
    }
    if ((local_18[0] & 0x400) != 0) {
      *param_3 = *param_3 | 8;
    }
    if ((local_18[0] & 0x200) != 0) {
      *param_3 = *param_3 | 4;
    }
    if ((local_18[0] & 0x1000) != 0) {
      *param_3 = *param_3 | 2;
    }
    if ((local_18[0] & 0x800) != 0) {
      *param_3 = *param_3 | 1;
    }
    if ((local_18[0] & 0x4000) != 0) {
      *param_3 = *param_3 | 8;
    }
    iVar1 = 0;
    if ((local_18[0] & 0x2000) != 0) {
      *param_3 = *param_3 | 4;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80562a80 */

int FUN_80562a80(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined1 uVar2;
  int iVar1;
  ushort local_20 [4];

  uVar2 = FUN_805607bc();
  iVar1 = FUN_8056295c(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *param_3 = *param_3 | 0x1c00;
    iVar1 = FUN_8055f408(param_1,uVar2,0xf,local_20);
    if (-1 < iVar1) {
      if ((local_20[0] & 0x2000) != 0) {
        *param_3 = *param_3 | 0x20;
      }
      if ((local_20[0] & 0x1000) != 0) {
        *param_3 = *param_3 | 0x10;
      }
      if ((local_20[0] & 0x8000) != 0) {
        *param_3 = *param_3 | 0x20;
      }
      iVar1 = 0;
      if ((local_20[0] & 0x4000) != 0) {
        *param_3 = *param_3 | 0x10;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80562ba8 */

bool FUN_80562ba8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = FUN_805608d4();
  uVar2 = FUN_8056089c(param_1,param_2);
  iVar3 = FUN_8055be18((uVar1 & 0xffff) << 6 | (uVar2 & 0xffff) >> 10);
  return iVar3 == 0x1018 && ((int)(uVar2 & 0xffff) >> 4 & 0x3fU) == 4;
}


/* 0x80562c30 */

void FUN_80562c30(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;

  if (param_3 == -1) {
    iVar1 = -0x7f774560;
  }
  else {
    iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980;
  }
  if (param_4 < 0xf) {
    pcVar3 = &DAT_8088bab0;
  }
  else {
    pcVar3 = s_or_more_8088baa4;
  }
  if (param_4 == 1) {
    puVar4 = &DAT_8088bab4;
  }
  else {
    puVar4 = &DAT_8088bab8;
  }
  uVar2 = param_4;
  FUN_8055d918(0x200000,s_bist__memory__s__s_failed_with___8088ba70,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],iVar1,param_4,pcVar3,puVar4);
  if (param_4 < 2) {
    FUN_8055d918(0x200000,s_bist__failed_address_0x_08x_8088baf0,param_5);
  }
  else {
    FUN_8055d918(0x200000,s_bist__failed_addresses__first_la_8088babc,param_5,param_6,uVar2,pcVar3,
                 puVar4);
  }
  return;
}


/* 0x80562d40 */

/* WARNING: Removing unreachable block (ram,0x80562f08) */
/* WARNING: Removing unreachable block (ram,0x80562f10) */

int FUN_80562d40(int param_1,uint *param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint local_b0 [3];
  uint *local_a4;
  int local_9c;
  int local_94;
  uint local_8c;
  uint local_84;
  undefined4 local_7c;
  int local_74;
  uint local_6c;
  uint local_64;
  int local_5c;
  int local_44;
  int *local_3c;
  uint *local_2c;

  local_8c = 0;
  local_84 = 0;
  uVar14 = 0;
  local_7c = 0;
  bVar1 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8) != 1;
  if (bVar1) {
    local_64 = 1;
  }
  else {
    local_64 = 2;
  }
  local_6c = (uint)!bVar1;
  iVar12 = 0;
  local_a4 = param_2;
  local_9c = param_3;
  local_94 = param_4;
  if (0 < param_3) {
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      uVar11 = *param_2;
      iVar5 = uVar11 * 4;
      if (((*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) == 0) || (0x206 < uVar11)
          ) || ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 2) == 0)) {
        FUN_8055d918(0x10000,s_Warning__Memory__s_not_valid_for_8088bb10,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar11],
                     (&PTR_s_BCM5600_C0_80889700)[**(int **)(*piVar7 + 0x1132c)]);
      }
      else {
        uVar3 = (**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x3f00) >> 8;
        if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x80) == 0) {
          if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x40) == 0) {
            if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x4000) == 0) {
              FUN_8055d918(0x200000,s_soc_bist__cannot_bist__s_8088bb3c,
                           (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar11]);
              return -0x10;
            }
          }
          else if (uVar3 < 0x20) {
            local_8c = local_8c | 1 << (uVar3 & 0x1f);
          }
          else {
            local_84 = local_84 | 1 << (uVar3 - 0x20 & 0x1f);
          }
        }
        else {
          uVar14 = uVar14 | 1 << (uVar3 & 0x1f);
        }
      }
      iVar12 = iVar12 + 1;
      param_2 = param_2 + 1;
    } while (iVar12 < local_9c);
  }
  FUN_8055d918(4,s_bist__INITIATE1_2_0x_08x_0x_08x_I_8088bb58,local_8c,local_84,uVar14,local_7c,0);
  uVar2 = FUN_805a09a8(param_1,0x560,0xfffffff6,0);
  iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
  if (-1 < iVar12) {
    if ((local_b0[0] & local_8c) != 0) {
LAB_8056302c:
      FUN_8055d918(0x200000,s_bist__BIST_can_only_run_once_per_8088bb90);
      return -1;
    }
    uVar2 = FUN_805a09a8(param_1,0x561,0xfffffff6,0);
    iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
    if (-1 < iVar12) {
      if ((local_b0[0] & local_84) != 0) goto LAB_8056302c;
      iVar5 = 0;
      if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
        iVar9 = 0;
        do {
          piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
          if (((*(char *)(*piVar7 + iVar5 + 0x8bc) != '\0') &&
              ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24)) & local_64) != 0))
             && ((local_6c == 0 ||
                 ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24) + 4) & 1) == 0))))
          {
            uVar2 = FUN_805a09a8(param_1,0x1bb,*(undefined4 *)(iVar5 * 4 + *piVar7 + 0x944),0);
            iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
            if (iVar12 < 0) goto LAB_80563aa0;
            uVar11 = FUN_8059fcc4(param_1,0x1bb,local_b0[0],0xd4);
            if ((uVar11 & uVar14) != 0) goto LAB_8056302c;
          }
          iVar9 = iVar9 + 0x10;
          iVar5 = iVar5 + 1;
        } while (-1 < *(int *)(iVar9 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x24)));
      }
      FUN_8055d918(4,s_bist__starting_8088bbc8);
      uVar2 = FUN_805a09a8(param_1,0x560,0xfffffff6,0);
      iVar12 = FUN_8059f32c(param_1,uVar2,local_8c);
      if (-1 < iVar12) {
        uVar2 = FUN_805a09a8(param_1,0x561,0xfffffff6,0);
        iVar12 = FUN_8059f32c(param_1,uVar2,local_84);
        if (-1 < iVar12) {
          iVar5 = 0;
          if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
            iVar9 = 0;
            do {
              piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
              if (((*(char *)(*piVar7 + iVar5 + 0x8bc) != '\0') &&
                  ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24)) & local_64) != 0
                  )) && ((local_6c == 0 ||
                         ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24) + 4) & 1)
                          == 0)))) {
                uVar8 = *(undefined4 *)(iVar5 * 4 + *piVar7 + 0x944);
                uVar2 = FUN_805a09a8(param_1,0x1bb,uVar8,0);
                iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
                if (iVar12 < 0) goto LAB_80563aa0;
                FUN_805a0204(param_1,0x1bb,local_b0,0x858,uVar14);
                uVar2 = FUN_805a09a8(param_1,0x1bb,uVar8,0);
                iVar12 = FUN_8059f32c(param_1,uVar2,local_b0[0]);
                if (iVar12 < 0) goto LAB_80563aa0;
                FUN_805a0204(param_1,0x1bb,local_b0,0x858,0);
                uVar2 = FUN_805a09a8(param_1,0x1bb,uVar8,0);
                iVar12 = FUN_8059f32c(param_1,uVar2,local_b0[0]);
                if (iVar12 < 0) goto LAB_80563aa0;
              }
              iVar9 = iVar9 + 0x10;
              iVar5 = iVar5 + 1;
            } while (-1 < *(int *)(iVar9 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                            0x1132c) + 0x24)));
          }
          FUN_8055d918(4,s_bist__waiting_for_completion_8088bbd8);
          bVar1 = false;
          local_74 = 0;
          if (0 < local_94) {
            local_44 = param_1 * 4;
            local_3c = (int *)(&DAT_80ae8600 + local_44);
            do {
              FUN_8055a730(10000);
              uVar2 = FUN_805a09a8(param_1,0x560,0xfffffff6,0);
              iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
              if (iVar12 < 0) goto LAB_80563aa0;
              FUN_8055d918(4,s_bist__INITIATE1_0x_08x_8088bbf8,local_b0[0]);
              bVar1 = (local_b0[0] & local_8c) == local_8c;
              uVar2 = FUN_805a09a8(param_1,0x561,0xfffffff6,0);
              iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
              if (iVar12 < 0) goto LAB_80563aa0;
              FUN_8055d918(4,s_bist__INITIATE2_0x_08x_8088bc10,local_b0[0]);
              iVar5 = 0;
              bVar1 = bVar1 && (local_b0[0] & local_84) == local_84;
              if (-1 < **(int **)(*(int *)(*local_3c + 0x1132c) + 0x24)) {
                iVar9 = 0;
                iVar13 = 0x980;
                iVar12 = local_44;
                do {
                  piVar7 = (int *)(&DAT_80ae8600 + iVar12);
                  if (((*(char *)(*piVar7 + iVar5 + 0x8bc) != '\0') &&
                      ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24)) & local_64)
                       != 0)) &&
                     ((local_6c == 0 ||
                      ((*(uint *)(iVar9 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24) + 4) & 1) ==
                       0)))) {
                    uVar2 = FUN_805a09a8(param_1,0x1bb,*(undefined4 *)(iVar5 * 4 + *piVar7 + 0x944),
                                         0);
                    iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
                    if (iVar12 < 0) goto LAB_80563aa0;
                    local_b0[0] = FUN_8059fcc4(param_1,0x1bb,local_b0[0],0xd4);
                    if (iVar5 == -1) {
                      puVar6 = &DAT_8088bc40;
                    }
                    else {
                      puVar6 = (undefined *)(*piVar7 + iVar13);
                    }
                    FUN_8055d918(4,s_bist__block__s_done__d_8088bc28,puVar6,local_b0[0]);
                    bVar1 = (bool)(bVar1 & (local_b0[0] & uVar14) == uVar14);
                  }
                  iVar12 = param_1 * 4;
                  iVar9 = iVar9 + 0x10;
                  iVar13 = iVar13 + 8;
                  iVar5 = iVar5 + 1;
                } while (-1 < *(int *)(iVar9 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar12) +
                                                                0x1132c) + 0x24)));
              }
              local_74 = local_74 + 10;
            } while (!bVar1 && local_74 < local_94);
          }
          iVar5 = 0;
          if (!bVar1) {
            FUN_8055d918(0x200000,s_bist__operation_timed_out_after___8088bc44,local_94);
            return -1;
          }
          iVar9 = 0;
          if (0 < local_9c) {
            local_5c = param_1 * 4;
            piVar7 = (int *)(&DAT_80ae8600 + local_5c);
            local_2c = local_a4;
            do {
              uVar14 = *local_2c;
              iVar12 = uVar14 * 4;
              FUN_8055d918(4,s_bist__memory__s_8088bc70,
                           (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar14]);
              if (((*(int *)(iVar12 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) != 0) &&
                  (uVar14 < 0x207)) &&
                 ((**(uint **)(iVar12 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 2) != 0)) {
                if ((**(uint **)(iVar12 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x80) == 0
                   ) {
                  uVar2 = FUN_805a09a8(param_1,0x3a,0xfffffff6,0);
                  uVar8 = FUN_805736b4(param_1,uVar14,*(undefined4 *)(*piVar7 + 0x62c),0);
                  iVar12 = FUN_8059f32c(param_1,uVar2,uVar8);
                  if (iVar12 < 0) goto LAB_80563aa0;
                  uVar2 = FUN_805a09a8(param_1,0x3a,0xfffffff6,0);
                  iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
                  if (iVar12 < 0) goto LAB_80563aa0;
                  iVar12 = FUN_8059fcc4(param_1,0x3a,local_b0[0],0x3a3);
                  uVar2 = FUN_8059fcc4(param_1,0x3a,local_b0[0],0x3a1);
                  uVar8 = FUN_8059fcc4(param_1,0x3a,local_b0[0],0x3a2);
                  if (iVar12 != 0) {
                    iVar9 = -0xb;
                    FUN_80562c30(param_1,uVar14,*(undefined4 *)(*piVar7 + 0x62c),iVar12,uVar2,uVar8)
                    ;
                  }
                }
                else {
                  iVar13 = 0;
                  if (-1 < **(int **)(*(int *)(*piVar7 + 0x1132c) + 0x24)) {
                    iVar10 = 0;
                    iVar12 = local_5c;
                    do {
                      piVar4 = (int *)(&DAT_80ae8600 + iVar12);
                      if (((*(char *)(*piVar4 + iVar13 + 0x8bc) != '\0') &&
                          ((*(uint *)(iVar10 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)) &
                           local_64) != 0)) &&
                         ((local_6c == 0 ||
                          ((*(uint *)(iVar10 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24) + 4) & 1
                           ) == 0)))) {
                        uVar2 = *(undefined4 *)(iVar13 * 4 + *piVar4 + 0x944);
                        if (uVar14 == 1) {
                          uVar2 = FUN_805a09a8(param_1,0x2d6,uVar2,0);
                          iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
                          if (iVar12 < 0) goto LAB_80563aa0;
                          iVar12 = FUN_8059fcc4(param_1,0x2d6,local_b0[0],0x59c);
                          uVar2 = FUN_8059fcc4(param_1,0x2d6,local_b0[0],0x1a);
                          uVar8 = 0x2d6;
                        }
                        else {
                          uVar2 = FUN_805a09a8(param_1,0x2d7,uVar2,0);
                          iVar12 = FUN_8059ef3c(param_1,uVar2,local_b0);
                          if (iVar12 < 0) goto LAB_80563aa0;
                          iVar12 = FUN_8059fcc4(param_1,0x2d7,local_b0[0],0x59c);
                          uVar2 = FUN_8059fcc4(param_1,0x2d7,local_b0[0],0x1a);
                          uVar8 = 0x2d7;
                        }
                        uVar8 = FUN_8059fcc4(param_1,uVar8,local_b0[0],0x1b);
                        if (iVar12 != 0) {
                          FUN_80562c30(param_1,uVar14,iVar13,iVar12,uVar2,uVar8);
                          iVar9 = -0xb;
                        }
                      }
                      iVar12 = param_1 * 4;
                      iVar10 = iVar10 + 0x10;
                      iVar13 = iVar13 + 1;
                    } while (-1 < *(int *)(iVar10 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                              iVar12) + 0x1132c) +
                                                            0x24)));
                  }
                }
              }
              iVar5 = iVar5 + 1;
              local_2c = local_2c + 1;
            } while (iVar5 < local_9c);
          }
          return iVar9;
        }
      }
    }
  }
LAB_80563aa0:
  FUN_8055d918(0x200000,s_bist__register_access_failed_8088bc84);
  return iVar12;
}


/* 0x80563ae8 */

void FUN_80563ae8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint local_828 [520];

  iVar3 = 0;
  uVar4 = 0;
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  do {
    iVar1 = uVar4 * 4;
    if ((((*(int *)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) != 0) && (uVar4 < 0x207))
        && ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 2) != 0)) &&
       (((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 2) != 0 &&
        ((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x80) != 0 ||
          ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x40) != 0)) ||
         ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x4000) != 0)))))) {
      local_828[iVar3] = uVar4;
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x207);
  FUN_80562d40(param_1,local_828,iVar3,
               *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1288));
  return;
}


/* 0x80563c70 */

undefined4 FUN_80563c70(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_10 [2];

  if ((int)param_2[2] < 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_2[2] * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x18)) + 4);
  }
  if (uVar2 != 0) {
    if (uVar2 < 4) {
      if ((param_2[1] != 0) && (-1 < (int)param_2[2])) {
        if ((*(int *)(param_2[2] * 4 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) !=
             0) && (((-1 < (int)param_2[2] && ((int)param_2[2] < 0x9f4)) &&
                    ((*(uint *)(*(int *)(param_2[2] * 4 +
                                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                         0x1132c) + 0x18)) + 0x10) & 1) != 0)))) {
          uVar1 = FUN_8059f0ac(param_1,*param_2,param_3);
          return uVar1;
        }
      }
      uVar1 = FUN_8059ef3c(param_1,*param_2,local_10);
      *param_3 = 0;
      param_3[1] = local_10[0];
      return uVar1;
    }
    if (uVar2 == 4) {
      uVar1 = *(undefined4 *)((*param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
      *param_3 = 0;
      param_3[1] = uVar1;
      return 0;
    }
  }
  FUN_800ee044(s_Assertion_failed__0__file_common_8088bcb0);
  return 0xffffffff;
}


/* 0x80563e24 */

undefined4 FUN_80563e24(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if ((int)param_2[2] < 0) {
    uVar2 = 1;
  }
  else {
    if (*(int *)(param_2[2] * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) {
      return 0xfffffffc;
    }
    if ((int)param_2[2] < 0) {
      return 0xfffffffc;
    }
    if (0x9f3 < (int)param_2[2]) {
      return 0xfffffffc;
    }
    uVar2 = *(uint *)(*(int *)(param_2[2] * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x18)) + 4);
  }
  if (uVar2 != 0) {
    if (uVar2 < 4) {
      if (((param_2[1] == 0) || ((int)param_2[2] < 0)) ||
         ((*(uint *)(*(int *)(param_2[2] * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x10) & 1) == 0)) {
        uVar1 = FUN_8059f32c(param_1,*param_2,param_4);
        return uVar1;
      }
      uVar1 = FUN_8059f44c(param_1,*param_2,param_3,param_4);
      return uVar1;
    }
    if (uVar2 == 4) {
      *(undefined4 *)((*param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = param_4;
      return 0;
    }
  }
  FUN_800ee044(s_Assertion_failed__0__file_common_8088bce0);
  return 0xffffffff;
}


/* 0x80563fc8 */

void FUN_80563fc8(int param_1,char *param_2,undefined *param_3,uint param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_50 [28];
  int local_34;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = param_4 * 4;
  if ((*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) != 0) && (param_4 < 0x9f4)) {
    iVar8 = *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 0x14);
    iVar5 = 0;
    if (0 < iVar8) {
      iVar6 = 0;
      local_34 = param_1;
      do {
        iVar7 = *(int *)(iVar6 + *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) +
                                                                   0x18)) + 0x18));
        if (iVar5 == iVar8 + -1) {
          param_3 = &DAT_8088bd10;
        }
        FUN_80559aac(auStack_50,s___s___0x__0_dx__s_8088bd14,
                     *(ushort *)
                      (iVar6 + *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18
                                                                 )) + 0x18) + 4) + 3 >> 2);
        uVar2 = FUN_8059fcc4(local_34,param_4,param_5,iVar7);
        FUN_80559aac(param_2,auStack_50,(&PTR_s_FIELD_808ee950)[iVar7],uVar2,param_3);
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          param_2 = param_2 + 1;
          cVar1 = *param_2;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < iVar8);
    }
  }
  return;
}


/* 0x80564190 */

void FUN_80564190(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;

  piVar10 = (int *)0x0;
  if (*(int *)(param_3 + 4) == 0) {
    FUN_805e52d0(param_2,s_Invalid_Address_8088bd28);
  }
  else {
    if (*(int *)(param_3 + 8) != -1) {
      iVar2 = *(int *)(param_3 + 8) * 4;
      if (((*(int *)(iVar2 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) != 0) && (-1 < *(int *)(param_3 + 8))) &&
         (*(int *)(param_3 + 8) < 0x9f4)) {
        iVar2 = *(int *)(iVar2 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x18));
        if (*(int *)(param_3 + 0x1c) != -1) {
          piVar3 = *(int **)(iVar2 + 0x18);
          piVar5 = piVar3 + *(int *)(iVar2 + 0x14) * 3;
          for (; piVar3 < piVar5; piVar3 = piVar3 + 3) {
            if (*piVar3 == *(int *)(param_3 + 0x1c)) {
              piVar10 = piVar3;
              break;
            }
          }
          if (piVar10 == (int *)0x0) {
            FUN_800ee044(s_Assertion_failed__finfop__file_c_8088bd38);
          }
          if ((*(byte *)(piVar10 + 2) & 1) == 0) {
            uVar7 = (uint)*(ushort *)((int)piVar10 + 6);
            uVar4 = ((uint)*(ushort *)(piVar10 + 1) + (uint)*(ushort *)((int)piVar10 + 6)) - 1;
          }
          else {
            uVar4 = (uint)*(ushort *)((int)piVar10 + 6);
            uVar7 = ((uint)*(ushort *)(piVar10 + 1) + (uint)*(ushort *)((int)piVar10 + 6)) - 1;
          }
          FUN_80559aac(param_2,s___d__d__8088bd6c,uVar7,uVar4);
          cVar1 = *param_2;
          while (cVar1 != '\0') {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
          }
        }
        FUN_80559aac(param_2,&DAT_8088bd84,(&PTR_s_ACL_END_OVRD_808ad1f0)[*(int *)(param_3 + 8)]);
        cVar1 = *param_2;
        while (cVar1 != '\0') {
          param_2 = param_2 + 1;
          cVar1 = *param_2;
        }
        if ((*(uint *)(*(int *)(*(int *)(param_3 + 8) * 4 +
                               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x18)) + 0x10) & 4) != 0) {
          FUN_80559aac(param_2,&DAT_8088bd88,*(undefined4 *)(param_3 + 0xc));
          cVar1 = *param_2;
          while (cVar1 != '\0') {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
          }
        }
        if (*(int *)(param_3 + 0x18) != -1) {
          FUN_80559aac(param_2,&DAT_8088bd90,*(undefined4 *)(param_3 + 0x18));
          cVar1 = *param_2;
          while (cVar1 != '\0') {
            param_2 = param_2 + 1;
            cVar1 = *param_2;
          }
        }
        pcVar8 = param_2;
        if (*(int *)(iVar2 + 4) != 2) {
          *param_2 = '.';
          pcVar8 = param_2 + 1;
          if (*(int *)(param_3 + 0x10) == -1) {
            puVar6 = &DAT_8088bd94;
          }
          else {
            puVar6 = (undefined *)
                     (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(param_3 + 0x10) * 8 + 0x980);
          }
          FUN_805e52d0(pcVar8,puVar6);
          if (*pcVar8 != '\0') {
            for (pcVar8 = param_2 + 2; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
            }
          }
        }
        pcVar9 = pcVar8;
        if (*(int *)(iVar2 + 4) == 2) {
          *pcVar8 = '.';
          pcVar9 = pcVar8 + 1;
          FUN_805e52d0(pcVar9,*(int *)(&DAT_80ae8600 + param_1 * 4) +
                              *(int *)(param_3 + 0x14) * 8 + 0x6ec);
          if (*pcVar9 != '\0') {
            for (pcVar9 = pcVar8 + 2; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
            }
          }
        }
        if (piVar10 == (int *)0x0) {
          return;
        }
        FUN_80559aac(pcVar9,&DAT_8088bd98,(&PTR_s_FIELD_808ee950)[*(int *)(param_3 + 0x1c)]);
        cVar1 = *pcVar9;
        while (cVar1 != '\0') {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
        }
        return;
      }
    }
    FUN_805e52d0(param_2,s_Reserved_8088bd78);
  }
  return;
}


/* 0x80564590 */

int FUN_80564590(int param_1,code *param_2,int *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar3 = 0;
  iVar8 = param_3[2];
  if (param_3[2] != -1) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*(int *)(param_3[2] * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) == 0) {
      return -4;
    }
    if (param_3[2] < 0) {
      return -4;
    }
    iVar2 = iVar8 * 4;
    if (param_3[2] < 0x9f4) {
      iVar5 = *param_3;
      iVar1 = *(int *)(&DAT_808895a0 +
                      *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 4) *
                      4);
      iVar7 = 1;
      if ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 0x10) & 4) !=
          0) {
        iVar7 = *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 8);
      }
      iVar2 = 0;
      if ((0 < iVar7) && (*param_5 == 0)) {
        iVar6 = iVar5;
        do {
          *param_3 = iVar6;
          param_3[3] = iVar2;
          if (((*(uint *)(*(int *)(iVar8 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x18)) + 0x10) & 8) == 0) || (iVar2 != param_3[5])) {
            iVar3 = (*param_2)(param_1,param_3,param_4);
            if (iVar3 == -6000) {
              iVar3 = 0;
            }
            else if (iVar3 == 0) goto LAB_80564778;
            *param_5 = 1;
          }
LAB_80564778:
          iVar2 = iVar2 + 1;
          iVar6 = iVar6 + iVar1;
        } while ((iVar2 < iVar7) && (*param_5 == 0));
      }
      *param_3 = iVar5;
      return iVar3;
    }
  }
  return -4;
}


/* 0x805647d8 */

undefined4 FUN_805647d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  int local_50;
  uint local_4c;
  int local_48;
  undefined4 local_44;
  int local_40 [3];
  int local_34;

  uVar10 = 0;
  local_34 = param_1 * 4;
  piVar8 = (int *)(&DAT_80ae8600 + local_34);
  local_5c = 1;
  local_44 = 0xffffffff;
  do {
    iVar5 = uVar10 * 4;
    if ((((*(int *)(iVar5 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x18)) != 0) && (uVar10 < 0x9f4))
        && (*(int *)(iVar5 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x18)) != 0)) &&
       ((*(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x18)) + 0x10) &
        *(uint *)(*piVar8 + 0x1228)) == 0)) {
      local_40[0] = 0;
      uVar9 = **(uint **)(iVar5 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x18));
      local_58 = uVar10;
      uVar1 = FUN_80559fb8();
      if (((uVar1 & 0x10000) == 0) || ((uVar9 & 0x200000) == 0)) {
        uVar1 = *(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x18)) + 4);
        if (uVar1 == 2) {
          uVar1 = *(uint *)(*piVar8 + 0x5e0);
LAB_80564978:
          do {
            while( true ) {
              while( true ) {
                if (((int)uVar1 < 0) || (*(int *)(*piVar8 + 0x5e4) < (int)uVar1)) goto LAB_80564d50;
                uVar2 = uVar1;
                if ((int)uVar1 < 0) {
                  uVar2 = uVar1 + 0x1f;
                }
                iVar5 = ((int)uVar2 >> 5) * 4;
                if ((*(uint *)(iVar5 + *piVar8 + 0x5e8) >> (uVar1 & 0x1f) & 1) != 0) break;
                uVar1 = uVar1 + 1;
              }
              if (((uVar9 & 0xc400c5f) == 0) ||
                 ((*(uint *)(uVar1 * 4 + *piVar8 + 0x678) & uVar9) != 0)) break;
              uVar1 = uVar1 + 1;
            }
            if ((*(uint *)(*piVar8 + 0xc) & 0x1ff200) != 0) {
              if ((uVar9 == 0x2000) &&
                 ((*(uint *)(iVar5 + *piVar8 + *(int *)(*piVar8 + 0x638) * 8 + 0x8cc) >>
                   (uVar1 & 0x1f) & 1) == 0)) {
                uVar1 = uVar1 + 1;
                goto LAB_80564978;
              }
              if ((uVar9 == 0x8000) &&
                 ((*(uint *)(iVar5 + *piVar8 + *(int *)(*piVar8 + 0x640) * 8 + 0x8cc) >>
                   (uVar1 & 0x1f) & 1) == 0)) {
                uVar1 = uVar1 + 1;
                goto LAB_80564978;
              }
            }
            local_4c = uVar1;
            local_60 = FUN_805a09a8(param_1,uVar10,uVar1,0);
            local_50 = -1;
            local_48 = -1;
            FUN_80564590(param_1,param_2,&local_60,param_3,local_40);
            uVar1 = uVar1 + 1;
          } while (local_40[0] == 0);
        }
        else if (uVar1 < 3) {
          iVar5 = 0;
          if (uVar1 == 1) {
            if (-1 < **(int **)(*(int *)(*piVar8 + 0x1132c) + 0x24)) {
              iVar7 = 0;
              iVar4 = local_34;
              do {
                piVar3 = (int *)(&DAT_80ae8600 + iVar4);
                if ((*(char *)(*piVar3 + iVar5 + 0x8bc) != '\0') &&
                   ((*(uint *)(iVar7 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24)) & uVar9) != 0))
                {
                  local_4c = *(uint *)(iVar5 * 4 + *piVar3 + 0x944);
                  local_60 = FUN_805a09a8(param_1,uVar10,local_4c,0);
                  local_48 = -1;
                  local_50 = iVar5;
                  FUN_80564590(param_1,param_2,&local_60,param_3,local_40);
                  if (local_40[0] != 0) break;
                }
                iVar4 = param_1 * 4;
                iVar7 = iVar7 + 0x10;
                iVar5 = iVar5 + 1;
              } while (-1 < *(int *)(iVar7 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar4) +
                                                              0x1132c) + 0x24)));
            }
          }
          else {
LAB_80564d3c:
            FUN_800ee044(s_Assertion_failed__0__file_common_8088bd9c);
          }
        }
        else if (uVar1 == 3) {
          iVar5 = 0;
          if (0 < *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x14)) {
            do {
              if (local_40[0] != 0) break;
              iVar4 = 0;
              if (-1 < **(int **)(*(int *)(*piVar8 + 0x1132c) + 0x24)) {
                iVar6 = 0;
                iVar7 = local_34;
                do {
                  piVar3 = (int *)(&DAT_80ae8600 + iVar7);
                  if ((*(char *)(*piVar3 + iVar4 + 0x8bc) != '\0') &&
                     ((*(uint *)(iVar6 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24)) & uVar9) != 0
                     )) {
                    local_4c = *(uint *)(iVar4 * 4 + *piVar3 + 0x944);
                    local_60 = FUN_805a09a8(param_1,uVar10,local_4c,iVar5);
                    local_50 = iVar4;
                    local_48 = iVar5;
                    FUN_80564590(param_1,param_2,&local_60,param_3,local_40);
                    if (local_40[0] != 0) break;
                  }
                  iVar7 = param_1 * 4;
                  iVar6 = iVar6 + 0x10;
                  iVar4 = iVar4 + 1;
                } while (-1 < *(int *)(iVar6 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar7) +
                                                                0x1132c) + 0x24)));
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x14));
          }
        }
        else if (uVar1 != 4) goto LAB_80564d3c;
      }
    }
LAB_80564d50:
    uVar10 = uVar10 + 1;
    if (0x9f3 < (int)uVar10) {
      return 0;
    }
  } while( true );
}


/* 0x80564d90 */

void FUN_80564d90(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  *param_2 = param_3;
  param_2[1] = 1;
  param_2[2] = 0xffffffff;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    uVar1 = 0xc0000;
  }
  else {
    uVar1 = 0x3f0c0000;
  }
  uVar8 = param_3 & (uVar1 | 0xfff);
  uVar7 = param_3 >> 0xc & 0x3f;
  uVar1 = 0xffffffff;
  uVar6 = 0;
  if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24)) {
    iVar3 = 0;
    do {
      if (*(uint *)(iVar3 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x24) + 0xc) == (param_3 >> 0x14 & 0xf)) {
        uVar1 = uVar6;
      }
      iVar3 = iVar3 + 0x10;
      uVar6 = uVar6 + 1;
    } while (-1 < *(int *)(iVar3 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x24)));
  }
  uVar6 = 0;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = 0;
  do {
    if (((*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) != 0) && (uVar6 < 0x9f4))
       && (uVar4 = *(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0xc),
          uVar4 <= uVar8)) {
      if ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 4) !=
          0) {
        uVar4 = uVar4 + *(int *)(&DAT_808895a0 +
                                *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) +
                                                                  0x18)) + 4) * 4) *
                        (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 8
                                 ) + -1);
      }
      if (((uVar8 <= uVar4) &&
          (uVar4 = *(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 4),
          uVar4 != 4)) &&
         ((*(uint *)(uVar1 * 0x10 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24)) &
          **(uint **)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18))) != 0)) {
        if ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 4)
            == 0) {
          param_2[3] = 0xffffffff;
        }
        else {
          iVar2 = *(int *)(&DAT_808895a0 +
                          *(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) +
                                  4) * 4);
          if (iVar2 == 0) {
            trap(0x1c00);
          }
          if ((iVar2 == -1) && ((param_3 & 0xfff) == 0x80000000)) {
            trap(0x1800);
          }
          param_2[3] = (int)(param_3 & 0xfff) / iVar2;
        }
        param_2[4] = uVar1;
        param_2[2] = uVar6;
        param_2[7] = 0xffffffff;
        param_2[6] = 0xffffffff;
        param_2[5] = 0xffffffff;
        if (uVar4 == 2) {
          if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) & 0xc400c5f) == 0)
          {
            param_2[5] = uVar7;
            return;
          }
          uVar8 = **(uint **)(*(int *)(*piVar5 + 0x1132c) + 0x28);
          uVar1 = *(uint *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x28) + 4);
          uVar6 = 0;
          break;
        }
        if (uVar4 < 3) {
          if (uVar4 == 1) {
            if (uVar7 == 0) {
              return;
            }
            goto LAB_80565214;
          }
        }
        else if (uVar4 == 3) {
          if ((int)uVar7 <= *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x14)) {
            param_2[6] = uVar7;
            return;
          }
          goto LAB_80565214;
        }
        FUN_800ee044(s_Assertion_failed__0__file_common_8088bdcc);
        return;
      }
    }
    uVar6 = uVar6 + 1;
    iVar3 = iVar3 + 4;
    if (0x9f3 < (int)uVar6) {
      return;
    }
  } while( true );
LAB_805651f4:
  if ((int)(uVar8 & uVar1) < 0) {
LAB_80565208:
    if (param_2[5] != 0xffffffff) {
      return;
    }
LAB_80565214:
    param_2[2] = 0xffffffff;
    return;
  }
  if (((-1 < (int)uVar8) && (uVar8 == param_2[4])) && (uVar1 == uVar7)) {
    param_2[5] = uVar6;
    goto LAB_80565208;
  }
  uVar6 = uVar6 + 1;
  uVar8 = *(uint *)(uVar6 * 8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x28));
  uVar1 = *(uint *)(uVar6 * 8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x28) + 4);
  goto LAB_805651f4;
}


/* 0x805652a0 */

undefined4 FUN_805652a0(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0x5a5:
  case 0x5a6:
  case 0x5a7:
  case 0x5a8:
  case 0x5a9:
  case 0x5aa:
  case 0x5ab:
  case 0x5ac:
  case 0x5ae:
  case 0x5af:
  case 0x5b1:
  case 0x5b2:
  case 0x5b5:
  case 0x5b6:
  case 0x5b7:
  case 0x5b8:
  case 0x5b9:
  case 0x5bc:
  case 0x5bd:
  case 0x5be:
  case 0x5bf:
  case 0x5c0:
  case 0x5c1:
  case 0x5c5:
  case 0x5c6:
  case 0x5ca:
  case 0x5cb:
  case 0x5cc:
  case 0x5cd:
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805652d8 */

int FUN_805652d8(int param_1,int param_2,int param_3,int param_4)

{
  if (((*(uint *)(*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)
                          ) + 0x10) & 4) == 0) || (param_3 < 0)) {
    param_3 = 0;
  }
  return param_4 * *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11240) +
         *(int *)(*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)
                          ) + 0x2c) + param_3;
}


/* 0x80565398 */

/* WARNING: Removing unreachable block (ram,0x80565614) */

undefined4 FUN_80565398(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    FUN_800ee044(s_Assertion_failed__SOC_UNIT_VALID_8088be00);
  }
  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  *(undefined4 *)(iVar5 + 0x112d0) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x112e4) = 0;
  *(undefined4 *)(iVar5 + 0x112f4) = 0;
  *(undefined4 *)(iVar5 + 0x112f0) = *(undefined4 *)(iVar5 + 0x112f4);
  *(undefined4 *)(iVar5 + 0x112fc) = 0;
  *(undefined4 *)(iVar5 + 0x11300) = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x20000) == 0) {
    *(undefined4 *)(iVar5 + 0x112f8) = 0;
  }
  else {
    *(undefined4 *)(iVar5 + 0x112f8) = 1;
  }
  uVar1 = FUN_8055a9d8();
  *(undefined4 *)(iVar5 + 0x112ec) = uVar1;
  *(undefined4 *)(iVar5 + 0x112e8) = *(undefined4 *)(iVar5 + 0x112ec);
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = *(uint *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x28) + 4);
  iVar6 = 0;
  uVar3 = **(uint **)(*(int *)(*piVar4 + 0x1132c) + 0x28);
  while (-1 < (int)(uVar3 & uVar2)) {
    iVar6 = iVar6 + 1;
    uVar2 = *(uint *)(iVar6 * 8 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x28) + 4);
    uVar3 = *(uint *)(iVar6 * 8 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x28));
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar4 + 0x620) == iVar6 + -1) {
    iVar6 = iVar6 - (uint)((*(uint *)(*piVar4 + 0x11344) & 0x40000) == 0);
  }
  if ((*(uint *)(*piVar4 + 0xc) & 0x1c000) == 0) {
    uVar2 = 0x400;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0) {
      FUN_8055d918(0x200000,s_soc_counter_attach__unit__d__une_8088be44,param_1);
      return 0xfffffff5;
    }
  }
  else {
    uVar2 = 0x800;
  }
  *(uint *)(iVar5 + 0x11240) = uVar2 >> 3;
  iVar8 = uVar2 * iVar6;
  *(undefined4 *)(iVar5 + 0x11230) = 0;
  *(uint *)(iVar5 + 0x11234) = (uVar2 >> 3) * iVar6;
  *(undefined4 *)(iVar5 + 0x11238) = 0;
  *(int *)(iVar5 + 0x1123c) = iVar6;
  *(uint *)(iVar5 + 0x11228) = uVar2;
  *(int *)(iVar5 + 0x1122c) = iVar8;
  iVar7 = *(int *)(iVar5 + 0x11230) + *(int *)(iVar5 + 0x11234);
  FUN_8055d918(0x10000,s_soc_counter_attach___d_bytes_por_8088be78,uVar2,iVar6,
               *(undefined4 *)(iVar5 + 0x11240),0,*(undefined4 *)(iVar5 + 0x11230),iVar6,
               *(undefined4 *)(iVar5 + 0x11234));
  if (iVar8 < 1) {
    FUN_800ee044(s_Assertion_failed__n_bytes_>_0__f_8088bef0);
  }
  if (*(int *)(iVar5 + 0x11244) == 0) {
    uVar1 = FUN_8055d698(param_1,iVar8,s_cntr_dma_buf_8088bf2c);
    *(undefined4 *)(iVar5 + 0x11244) = uVar1;
    if (*(int *)(iVar5 + 0x11244) != 0) {
      *(int *)(iVar5 + 0x11248) = *(int *)(iVar5 + 0x11244) + *(int *)(iVar5 + 0x11230) * 4;
      goto LAB_8056579c;
    }
LAB_80565b10:
    if (*(int *)(iVar5 + 0x11244) != 0) {
      FUN_8055d6e0(param_1,*(undefined4 *)(iVar5 + 0x11244));
      *(undefined4 *)(iVar5 + 0x11244) = 0;
      *(undefined4 *)(iVar5 + 0x11248) = 0;
    }
    if (*(int *)(iVar5 + 0x1124c) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar5 + 0x1124c));
      *(undefined4 *)(iVar5 + 0x1124c) = 0;
      *(undefined4 *)(iVar5 + 0x11250) = 0;
    }
    if (*(int *)(iVar5 + 0x11258) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar5 + 0x11258));
      *(undefined4 *)(iVar5 + 0x11258) = 0;
    }
    uVar1 = 0xfffffffe;
    if (*(int *)(iVar5 + 0x11254) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar5 + 0x11254));
      *(undefined4 *)(iVar5 + 0x11254) = 0;
      uVar1 = 0xfffffffe;
    }
  }
  else {
LAB_8056579c:
    FUN_805e5050(*(undefined4 *)(iVar5 + 0x11244),0,iVar8);
    if (*(int *)(iVar5 + 0x1124c) == 0) {
      uVar1 = FUN_80559af0(iVar8,s_cntr_dma_prev_8088bf3c);
      *(undefined4 *)(iVar5 + 0x1124c) = uVar1;
      if (*(int *)(iVar5 + 0x1124c) == 0) goto LAB_80565b10;
      *(int *)(iVar5 + 0x11250) = *(int *)(iVar5 + 0x1124c) + *(int *)(iVar5 + 0x11230) * 4;
    }
    FUN_805e5050(*(undefined4 *)(iVar5 + 0x1124c),0,iVar8);
    if (*(int *)(iVar5 + 0x11254) == 0) {
      uVar1 = FUN_80559af0(iVar7 * 8,s_cntr_dma_val_8088bf4c);
      *(undefined4 *)(iVar5 + 0x11254) = uVar1;
      if (*(int *)(iVar5 + 0x11254) == 0) goto LAB_80565b10;
    }
    iVar7 = iVar7 * 8;
    FUN_805e5050(*(undefined4 *)(iVar5 + 0x11254),0,iVar7);
    if (*(int *)(iVar5 + 0x11258) == 0) {
      uVar1 = FUN_80559af0(iVar7,s_cntr_dma_delta_8088bf5c);
      *(undefined4 *)(iVar5 + 0x11258) = uVar1;
      if (*(int *)(iVar5 + 0x11258) == 0) goto LAB_80565b10;
    }
    iVar8 = 0;
    FUN_805e5050(*(undefined4 *)(iVar5 + 0x11258),0,iVar7);
    if (0 < iVar6) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      do {
        iVar5 = *(int *)(iVar8 * 8 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x28));
        if (-1 < iVar5) {
          iVar5 = *(int *)(iVar5 * 0x10 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24));
          if (iVar5 == 0x20) {
            if ((*(uint *)(*piVar4 + 0x11344) & 0x40000) != 0) {
              iVar7 = 5;
              goto LAB_80565a78;
            }
          }
          else {
            if (iVar5 < 0x21) {
              if (iVar5 == 4) {
LAB_80565a44:
                iVar7 = 3;
              }
              else if (iVar5 < 5) {
                if (iVar5 == 1) {
                  iVar7 = 0;
                }
                else {
                  iVar7 = 1;
                  if (iVar5 != 2) goto LAB_80565afc;
                }
              }
              else {
                if (iVar5 == 8) goto LAB_80565a44;
                iVar7 = 4;
                if (iVar5 != 0x10) goto LAB_80565afc;
              }
            }
            else if (iVar5 == 0x800) {
              iVar7 = 4;
            }
            else if (iVar5 < 0x801) {
              if ((iVar5 == 0x40) || (iVar7 = 1, iVar5 != 0x400)) goto LAB_80565afc;
            }
            else {
              if (iVar5 != 0x4000000) {
                if (iVar5 < 0x4000001) {
                  iVar7 = 4;
                  if (iVar5 == 0x400000) goto LAB_80565a78;
                }
                else {
                  iVar7 = 1;
                  if (iVar5 == 0x8000000) goto LAB_80565a78;
                }
                goto LAB_80565afc;
              }
              iVar7 = 1;
            }
LAB_80565a78:
            iVar5 = iVar8 * 4;
            *(int *)(iVar5 + *piVar4 + 0x1125c) =
                 *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x2c) + iVar7 * 8;
            if (*(int *)(iVar5 + *piVar4 + 0x1125c) == 0) {
              FUN_800ee044(s_Assertion_failed__SOC_CONTROL_un_8088bf6c);
            }
            if (**(int **)(iVar5 + *piVar4 + 0x1125c) == 0) {
              FUN_800ee044(s_Assertion_failed__SOC_CONTROL_un_8088bfc0);
            }
          }
        }
LAB_80565afc:
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar6);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80565c20 */

undefined4 FUN_80565c20(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  if (param_1 < 0) {
    return 0;
  }
  if ((param_1 < DAT_80889b40) && (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 != 0)) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
      return 0;
    }
    if (*(int *)(param_2 * 4 + *piVar2 + 0x678) == 0) {
      return 0;
    }
    if (((*(uint *)(param_2 * 4 + *piVar2 + 0x678) & 0xc400c1f) != 0) ||
       ((*(uint *)(*piVar2 + 0x11344) & 0x40000) != 0)) {
      return *(undefined4 *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1125c);
    }
  }
  return 0;
}


/* 0x80565d1c */

undefined4 FUN_80565d1c(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xfffffffc;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xfffffffc;
      if (*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0xc400c1f) == 0) &&
           ((*(uint *)(*piVar3 + 0x11344) & 0x40000) == 0)) {
          uVar1 = 0xfffffffc;
        }
        else {
          uVar1 = 0;
          *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1125c) =
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x2c) +
               param_3 * 8;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80565e40 */

int FUN_80565e40(int param_1)

{
  int iVar1;
  int iVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    FUN_800ee044(s_Assertion_failed__SOC_UNIT_VALID_8088c020);
  }
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = FUN_8056abdc(param_1);
  if (-1 < iVar1) {
    if (*(int *)(iVar2 + 0x11244) != 0) {
      FUN_8055d6e0(param_1,*(undefined4 *)(iVar2 + 0x11244));
      *(undefined4 *)(iVar2 + 0x11244) = 0;
      *(undefined4 *)(iVar2 + 0x11248) = 0;
    }
    if (*(int *)(iVar2 + 0x1124c) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar2 + 0x1124c));
      *(undefined4 *)(iVar2 + 0x1124c) = 0;
      *(undefined4 *)(iVar2 + 0x11250) = 0;
    }
    if (*(int *)(iVar2 + 0x11258) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar2 + 0x11258));
      *(undefined4 *)(iVar2 + 0x11258) = 0;
    }
    iVar1 = 0;
    if (*(int *)(iVar2 + 0x11254) != 0) {
      FUN_80559be4(*(undefined4 *)(iVar2 + 0x11254));
      *(undefined4 *)(iVar2 + 0x11254) = 0;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80565fbc */

void FUN_80565fbc(int param_1)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined **ppuVar10;
  uint uVar11;
  undefined **local_34;
  undefined **local_2c;

  FUN_8055d918(0x10000,s_soc_counter_verify__unit__d_begi_8088c094,param_1);
  bVar3 = false;
  uVar11 = 0;
  iVar8 = 0;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_2c = &PTR_DAT_8088c064;
  do {
    if (*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c)) != 0) {
      iVar9 = *(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c) + 4);
      iVar4 = 0;
      if (0 < iVar9) {
        do {
          uVar6 = *(uint *)(iVar4 * 8 +
                           *(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c)));
          iVar7 = *(int *)(iVar4 * 8 +
                           *(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c)) + 4);
          if ((((uVar6 != 0xffffffff) &&
               (iVar2 = uVar6 * 4,
               *(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) != 0)) &&
              (uVar6 < 0x9f4)) &&
             ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) &
              *(uint *)(*piVar5 + 0x1228)) == 0)) {
            if (((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) &
                 2) == 0) ||
               (*(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 4) == 4))
            {
              FUN_8055d918(0x10000,s_soc_counter_verify___s_cntr__s___8088c0b8,*local_2c,
                           (&PTR_s_ACL_END_OVRD_808ad1f0)[uVar6],uVar6,iVar4);
              bVar3 = true;
            }
            if (*(int *)(*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x2c)
                + iVar7 != iVar4) {
              FUN_8055d918(0x10000,s_soc_counter_verify___s_cntr__s___8088c0f8,*local_2c,
                           (&PTR_s_ACL_END_OVRD_808ad1f0)[uVar6],uVar6,
                           *(undefined4 *)
                            (*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) +
                            0x2c),iVar7,0,iVar4);
              bVar3 = true;
            }
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar9);
      }
    }
    iVar8 = iVar8 + 8;
    uVar11 = uVar11 + 1;
    local_2c = local_2c + 1;
  } while (uVar11 < 6);
  uVar11 = 0;
  iVar8 = 0;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_34 = &PTR_s_ACL_END_OVRD_808ad1f0;
  do {
    if (((*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) != 0) && (uVar11 < 0x9f4))
       && (((*(uint *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x10) & 2)
            != 0 && (bVar1 = false,
                    *(int *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 4) !=
                    4)))) {
      iVar4 = -1;
      uVar6 = 0;
      iVar9 = 0;
      ppuVar10 = &PTR_DAT_8088c064;
      do {
        if (*(int *)(iVar9 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c)) != 0) {
          iVar7 = *(int *)(iVar9 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c) + 4);
          iVar4 = 0;
          if (0 < iVar7) {
            do {
              if (*(uint *)(iVar4 * 8 +
                           *(int *)(iVar9 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x2c))) == uVar11
                 ) {
                bVar1 = true;
                if (*(int *)(*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 0x2c)
                    != iVar4) {
                  FUN_8055d918(0x10000,s_soc_counter_verify___s_cntr__s___8088c170,*ppuVar10,
                               *(undefined4 *)((int)&PTR_s_ACL_END_OVRD_808ad1f0 + iVar8),uVar11,
                               *(undefined4 *)
                                (*(int *)(iVar8 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) +
                                0x2c),0,iVar4);
                  bVar3 = true;
                  bVar1 = true;
                }
                break;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar7);
          }
        }
        if (bVar1) goto LAB_80566494;
        iVar9 = iVar9 + 8;
        uVar6 = uVar6 + 1;
        ppuVar10 = ppuVar10 + 1;
      } while (uVar6 < 6);
      FUN_8055d918(0x10000,s_soc_counter_verify__counter__d___8088c1dc,uVar11,*local_34,iVar4,iVar4)
      ;
      bVar3 = true;
    }
LAB_80566494:
    iVar8 = iVar8 + 4;
    uVar11 = uVar11 + 1;
    local_34 = local_34 + 1;
    if (0x9f3 < (int)uVar11) {
      if (bVar3) {
        FUN_8055d8c4(s_ERRORS_found_during_counter_init_8088c218);
      }
      FUN_8055d918(0x10000,s_soc_counter_verify__unit__d_ends_8088c26c,param_1);
      return;
    }
  } while( true );
}


/* 0x80566510 */

void FUN_80566510(undefined4 param_1,int param_2)

{
  FUN_8055d8c4(s_soc_counter_get__unit__d__ctr_re_8088c290,param_1,param_2,
               (&PTR_s_ACL_END_OVRD_808ad1f0)[param_2]);
  return;
}


/* 0x80566554 */

int FUN_80566554(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  FUN_8055d918(0x400000,s_soc_counter_autoz__unit__d_enabl_8088c2cc,param_1,param_2);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = *(uint *)(*piVar3 + 0x4d0);
  while( true ) {
    if (((int)uVar4 < 0) || (*(int *)(*piVar3 + 0x4d4) < (int)uVar4)) {
      return 0;
    }
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar4 & 0x1f) & 1) != 0) &&
       (iVar2 = FUN_80570520(param_1,uVar4,param_2), iVar2 < 0)) break;
    uVar4 = uVar4 + 1;
  }
  return iVar2;
}


/* 0x8056663c */

undefined4
FUN_8056663c(int param_1,int param_2,uint param_3,int param_4,int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  int local_24;

  if ((*(int *)(param_3 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_3)) {
    uVar1 = 0xfffffffc;
  }
  else {
    if (((*(uint *)(*(int *)(param_3 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x18)) + 0x10) & 4) == 0) || (param_4 < 0)) {
      param_4 = 0;
    }
    if (param_3 != 0xffffffff) {
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar2 = param_3 * 4;
      if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) != 0) &&
          (param_3 < 0x9f4)) &&
         ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) &
          *(uint *)(*piVar3 + 0x1228)) == 0)) {
        local_28 = param_3;
        local_24 = param_4;
        if (((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) & 2)
             != 0) &&
           (*(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 4) != 4)) {
          puVar5 = *(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18));
          if (puVar5[1] != 2) {
            FUN_800ee044(s_Assertion_failed__reginfo_>regty_8088c2f4);
          }
          if (((*puVar5 != 0x100) && ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0)) &&
             ((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & *puVar5) == 0)) {
            FUN_800ee044(s_Assertion_failed__SOC_PORT_TYPE__8088c344);
          }
          piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar2 = param_2 * *(int *)(*piVar3 + 0x11240) +
                  *(int *)(*(int *)(local_28 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) +
                          0x2c) + local_24;
          puVar4 = (undefined4 *)(*(int *)(*piVar3 + 0x11254) + iVar2 * 8);
          if (param_5 == 0) {
            uVar1 = FUN_8055a034();
            FUN_805e4eb0(&local_30,puVar4,8);
          }
          else {
            uVar1 = FUN_8055a034();
            FUN_805e4eb0(&local_30,puVar4,8);
            puVar4[1] = 0;
            *puVar4 = puVar4[1];
          }
          FUN_8055a000(uVar1);
          FUN_8055d918(0x410000,s_cntr_get__s_port__d_port_index___8088c39c,
                       (&PTR_s_ACL_END_OVRD_808ad1f0)[param_3],param_2,iVar2,puVar4,local_30,
                       local_2c);
          FUN_805e4eb0(param_6,&local_30,8);
          return 0;
        }
        FUN_80566510(param_1,param_3);
      }
    }
    param_6[1] = 0;
    uVar1 = 0;
    *param_6 = param_6[1];
  }
  return uVar1;
}


/* 0x805669e8 */

void FUN_805669e8(void)

{
  FUN_8056663c();
  return;
}


/* 0x80566a10 */

int FUN_80566a10(void)

{
  int iVar1;
  undefined4 *in_stack_00000010;
  undefined4 local_c;

  iVar1 = FUN_8056663c();
  if (-1 < iVar1) {
    *in_stack_00000010 = local_c;
  }
  return iVar1;
}


/* 0x80566a5c */

void FUN_80566a5c(void)

{
  FUN_8056663c();
  return;
}


/* 0x80566a88 */

int FUN_80566a88(void)

{
  int iVar1;
  undefined4 *in_stack_00000010;
  undefined4 local_c;

  iVar1 = FUN_8056663c();
  if (-1 < iVar1) {
    *in_stack_00000010 = local_c;
  }
  return iVar1;
}


/* 0x80566ad8 */

undefined4 FUN_80566ad8(int param_1,int param_2,uint param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;

  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (((*(uint *)(*(int *)(param_3 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)
                          ) + 0x10) & 4) == 0) || (param_4 < 0)) {
    param_4 = 0;
  }
  if (param_3 != 0xffffffff) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar2 = param_3 * 4;
    if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) != 0) && (param_3 < 0x9f4))
       && ((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) &
           *(uint *)(*piVar3 + 0x1228)) == 0)) {
      if (((*(uint *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) & 2) !=
           0) && (*(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 4) != 4)
         ) {
        puVar4 = *(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18));
        if (puVar4[1] != 2) {
          FUN_800ee044(s_Assertion_failed__reginfo_>regty_8088c3d8);
        }
        if (((*puVar4 != 0x100) && ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0)) &&
           ((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & *puVar4) == 0)) {
          FUN_800ee044(s_Assertion_failed__SOC_PORT_TYPE__8088c428);
        }
        if (*(int *)(iVar5 + 0x112e4) == 0) {
          param_5[1] = 0;
          *param_5 = param_5[1];
          return 0;
        }
        iVar2 = *(int *)(iVar5 + 0x112ec) - *(int *)(iVar5 + 0x112e8);
        uVar1 = 0;
        if (99 < iVar2) {
          uVar1 = FUN_8055cb4c(*(undefined4 *)
                                ((param_2 * *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11240
                                                    ) +
                                  *(int *)(*(int *)(param_3 * 4 +
                                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                             param_1 * 4) + 0x1132c)
                                                           + 0x18)) + 0x2c) + param_4) * 8 +
                                 *(int *)(iVar5 + 0x11258) + 4),iVar2,6);
        }
        *param_5 = 0;
        param_5[1] = uVar1;
        return 0;
      }
      FUN_80566510(param_1);
    }
  }
  param_5[1] = 0;
  *param_5 = param_5[1];
  return 0;
}


/* 0x80566df0 */

int FUN_80566df0(void)

{
  int iVar1;
  undefined4 *in_stack_00000010;
  undefined4 local_c;

  iVar1 = FUN_80566ad8();
  if (-1 < iVar1) {
    iVar1 = 0;
    *in_stack_00000010 = local_c;
  }
  return iVar1;
}


/* 0x80566e34 */

int FUN_80566e34(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = *piVar3;
  if ((*(uint *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) & 4)
      == 0) {
    param_4 = 0;
  }
  else if (param_4 < 0) {
    iVar8 = 0;
    if (*(int *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 8) < 1) {
      return 0;
    }
    do {
      iVar4 = FUN_80566e34(param_1,param_2,param_3,iVar8,param_5,param_6);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) +
                             8));
    return 0;
  }
  if (param_3 == 0xffffffff) {
    return 0;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = param_3 * 4;
  if (*(int *)(iVar4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) == 0) {
    return 0;
  }
  if (0x9f3 < param_3) {
    return 0;
  }
  if ((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) &
      *(uint *)(*piVar3 + 0x1228)) != 0) {
    return 0;
  }
  if (((*(uint *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x10) & 2) == 0)
     || (*(int *)(*(int *)(iVar4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 4) == 4)) {
    FUN_80566510(param_1,param_3);
    return 0;
  }
  puVar10 = *(uint **)(iVar4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18));
  if (puVar10[1] != 2) {
    FUN_800ee044(s_Assertion_failed__reginfo_>regty_8088c480);
  }
  if (((*puVar10 != 0x100) && ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0)) &&
     ((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & *puVar10) == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_PORT_TYPE__8088c4d0);
  }
  uVar1 = FUN_805a09a8(param_1,param_3,param_2,param_4);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x12b0),0xffffffff);
  uVar2 = param_6;
  if (((puVar10[4] & 1) == 0) && ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0)) {
    iVar4 = FUN_8059f32c(param_1,uVar1,param_6);
    if (iVar4 < 0) goto LAB_805673e8;
    param_4 = param_2 * *(int *)(*piVar3 + 0x11240) +
              *(int *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x2c)
              + param_4;
    if ((*(uint *)(iVar8 + 0x112f8) & 1) != 0) {
      *(undefined4 *)(param_4 * 4 + *(int *)(iVar8 + 0x11244)) = uVar2;
    }
    iVar7 = param_4 * 8;
    uVar1 = FUN_8055a034();
    FUN_805e4eb0(iVar7 + *(int *)(iVar8 + 0x11254),&param_5,8);
    *(undefined4 *)(param_4 * 4 + *(int *)(iVar8 + 0x1124c)) = uVar2;
  }
  else {
    iVar4 = FUN_8059f22c(param_1,param_3,uVar1,param_5,param_6);
    if (iVar4 < 0) goto LAB_805673e8;
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar7 = *(int *)(*piVar3 + 0x11240);
    iVar6 = *(int *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x2c);
    iVar9 = (param_2 - *(int *)(iVar8 + 0x11238)) * *(int *)(*piVar3 + 0x11240) +
            *(int *)(*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x2c) +
            param_4;
    uVar1 = FUN_8055a034();
    if ((*(uint *)(iVar8 + 0x112f8) & 1) != 0) {
      puVar5 = (undefined4 *)(*(int *)(iVar8 + 0x11248) + iVar9 * 8);
      if ((*(uint *)(iVar8 + 0x112f8) & 0x10000) == 0) {
        *puVar5 = param_6;
        uVar2 = param_5;
      }
      else {
        *puVar5 = param_5;
        uVar2 = param_6;
      }
      puVar5[1] = uVar2;
    }
    iVar7 = (param_2 * iVar7 + iVar6 + param_4) * 8;
    FUN_805e4eb0(iVar7 + *(int *)(iVar8 + 0x11254),&param_5,8);
    FUN_805e4eb0(iVar9 * 8 + *(int *)(iVar8 + 0x11250),&param_5,8);
  }
  *(undefined4 *)(iVar7 + *(int *)(iVar8 + 0x11258)) = 0;
  *(undefined4 *)(iVar7 + *(int *)(iVar8 + 0x11258) + 4) = 0;
  FUN_8055a000(uVar1);
LAB_805673e8:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0));
  return iVar4;
}


/* 0x8056743c */

void FUN_8056743c(void)

{
  FUN_80566e34();
  return;
}


/* 0x8056746c */

void FUN_8056746c(void)

{
  FUN_80566e34();
  return;
}


/* 0x805674a8 */

int FUN_805674a8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_res4 [3];

  uVar7 = 0;
  iVar8 = 0;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  do {
    uVar1 = uVar7;
    if ((int)uVar7 < 0) {
      uVar1 = uVar7 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      iVar6 = 0;
      if (0 < *(int *)(*(int *)(iVar8 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1125c) + 4)) {
        do {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          piVar5 = (int *)(**(int **)(iVar8 + *piVar4 + 0x1125c) + iVar6 * 8);
          if ((((*piVar5 != -1) &&
               (*(int *)(*piVar5 * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) != 0)) &&
              (-1 < *piVar5)) &&
             (((*piVar5 < 0x9f4 &&
               ((*(uint *)(*(int *)(*piVar5 * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) +
                          0x10) & *(uint *)(*piVar4 + 0x1228)) == 0)) &&
              (iVar2 = FUN_80566e34(param_1,uVar7,*piVar5,piVar5[1],local_res4[2],param_5),
              iVar2 < 0)))) {
            return iVar2;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(*(int *)(uVar7 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) +
                                          0x1125c) + 4));
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
        uVar3 = FUN_805a09a8(param_1,0x487,uVar7,0);
        iVar6 = FUN_8059f32c(param_1,uVar3,param_5);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar3 = FUN_805a09a8(param_1,0x488,uVar7,0);
        iVar6 = FUN_8059f32c(param_1,uVar3,param_5);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
    }
    uVar7 = uVar7 + 1;
    iVar8 = iVar8 + 4;
    if (0x3f < (int)uVar7) {
      return 0;
    }
  } while( true );
}


/* 0x8056771c */

void FUN_8056771c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805674a8(param_1,param_2,param_3,0,param_4);
  return;
}


/* 0x8056775c */

int FUN_8056775c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  if (param_2 != 0xffffffff) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar3 = param_2 * 4;
    if (*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) != 0) {
      if (0x9f3 < param_2) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x10) &
          *(uint *)(*piVar2 + 0x1228)) != 0) {
        return 0;
      }
      if (((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 0x10) & 2) ==
           0) || (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x18)) + 4) == 4)
         ) {
        FUN_80566510(param_1,param_2);
        return 0;
      }
      uVar4 = *(uint *)(*piVar2 + 0x4d0);
      if ((int)uVar4 < 0) {
        return 0;
      }
      do {
        if (*(int *)(*piVar2 + 0x4d4) < (int)uVar4) {
          return 0;
        }
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x4d8) >> (uVar4 & 0x1f) & 1) != 0) &&
           (iVar3 = FUN_80566e34(param_1,uVar4,param_2,param_3,param_4,param_5), iVar3 < 0)) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (-1 < (int)uVar4);
    }
  }
  return 0;
}


/* 0x80567944 */

void FUN_80567944(void)

{
  FUN_8056775c();
  return;
}


/* 0x80567974 */

int FUN_80567974(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  uint local_78;
  uint local_74 [2];
  int local_6c;
  int local_64;
  int local_5c;
  uint local_54;
  uint local_4c;
  int local_44;
  int *local_3c;
  int local_2c;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar10 = *piVar6;
  local_6c = param_2;
  FUN_8055d918(0x410000,s_soc_counter_collect32__unit__d_d_8088c52c,param_1,param_2);
  local_54 = 0;
  if ((*(uint *)(iVar10 + 0x112f8) & 1) != 0) {
    local_54 = (uint)(local_6c == 0);
  }
  uVar12 = 0;
  local_2c = 0;
  local_4c = *(uint *)(*piVar6 + 0x11348) & 0x10000000;
  local_44 = param_1 * 4;
  local_3c = piVar6;
  do {
    uVar3 = uVar12;
    if ((int)uVar12 < 0) {
      uVar3 = uVar12 + 0x1f;
    }
    iVar5 = ((int)uVar3 >> 5) * 4;
    if (((*(uint *)(iVar5 + iVar10 + 0x112f0) >> (uVar12 & 0x1f) & 1) != 0) &&
       ((((*(uint *)(iVar5 + *local_3c + 0x230) >> (uVar12 & 0x1f) & 1) == 0 &&
         ((*(uint *)(iVar5 + *local_3c + 0x1a8) >> (uVar12 & 0x1f) & 1) == 0)) ||
        ((*(uint *)(*local_3c + 0xc) & 0x1ff300) != 0)))) {
      local_5c = uVar12 * *(int *)(*local_3c + 0x11240);
      local_64 = 0;
      if (0 < *(int *)(*(int *)(local_2c + *local_3c + 0x1125c) + 4)) {
        iVar11 = local_5c * 4;
        iVar9 = local_5c * 8;
        iVar5 = local_44;
        do {
          piVar6 = (int *)(&DAT_80ae8600 + iVar5);
          puVar4 = (uint *)(**(int **)(local_2c + *piVar6 + 0x1125c) + local_64 * 8);
          uVar3 = *puVar4;
          if (((uVar3 != 0xffffffff) &&
              (*(int *)(uVar3 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) != 0)) &&
             ((uVar3 < 0x9f4 &&
              ((*(uint *)(*(int *)(uVar3 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18)) + 0x10)
               & *(uint *)(*piVar6 + 0x1228)) == 0)))) {
            uVar8 = *(uint *)(iVar11 + *(int *)(iVar10 + 0x1124c));
            if (local_54 == 0) {
              uVar2 = FUN_805a09a8(param_1,uVar3,uVar12,puVar4[1]);
              iVar5 = FUN_8059ef3c(param_1,uVar2,&local_78);
              if (iVar5 < 0) {
                return iVar5;
              }
            }
            else {
              local_78 = *(uint *)(iVar11 + *(int *)(iVar10 + 0x11244));
            }
            if (local_4c == 1) {
              bVar1 = false;
              if (local_78 != uVar8) {
                uVar2 = FUN_805a09a8(param_1,uVar3,uVar12,0);
                iVar5 = FUN_8059ef3c(param_1,uVar2,local_74);
                if (iVar5 < 0) {
                  return iVar5;
                }
                if (local_78 < uVar8) {
                  if (local_78 <= local_74[0]) {
LAB_80567cac:
                    if (local_74[0] <= uVar8) goto LAB_80567cbc;
                  }
                  bVar1 = true;
                  local_78 = uVar8;
                }
                else if (local_74[0] < local_78) goto LAB_80567cac;
LAB_80567cbc:
                if (bVar1) {
                  if (local_54 == 0) {
                    pcVar13 = s_manual_8088c5a8;
                  }
                  else {
                    pcVar13 = &DAT_8088c5a4;
                  }
                  FUN_8055d918(0x400000,s_soc_counter_collect32__unit__d__p_8088c558,param_1,uVar12,
                               pcVar13,(&PTR_s_ACL_END_OVRD_808ad1f0)[uVar3]);
                }
                goto LAB_80567d1c;
              }
LAB_80567d28:
              uVar2 = FUN_8055a034();
              *(undefined4 *)(iVar9 + *(int *)(iVar10 + 0x11258)) = 0;
              *(undefined4 *)(iVar9 + *(int *)(iVar10 + 0x11258) + 4) = 0;
            }
            else {
LAB_80567d1c:
              if (local_78 == uVar8) goto LAB_80567d28;
              if (local_6c == 0) {
                FUN_8055d918(0x400000,s_soc_counter_collect32__ctr__d__>_8088c5b0,local_5c);
                piVar6 = (int *)(*(int *)(iVar10 + 0x11254) + iVar9);
                uVar7 = local_78;
                if ((local_78 < uVar8) &&
                   (uVar3 = (uint)*(ushort *)
                                   (*(int *)(*(int *)(uVar3 * 4 +
                                                     *(int *)(*(int *)(*local_3c + 0x1132c) + 0x18))
                                            + 0x18) + 4), uVar3 < 0x20)) {
                  uVar7 = local_78 + (1 << (uVar3 & 0x1f));
                }
                uVar2 = FUN_8055a034();
                uVar3 = piVar6[1];
                piVar6[1] = piVar6[1] + (uVar7 - uVar8);
                if ((uint)piVar6[1] < uVar3) {
                  *piVar6 = *piVar6 + 1;
                }
                *(undefined4 *)(iVar9 + *(int *)(iVar10 + 0x11258)) = 0;
                *(uint *)(iVar9 + *(int *)(iVar10 + 0x11258) + 4) = uVar7 - uVar8;
                *(uint *)(iVar11 + *(int *)(iVar10 + 0x1124c)) = local_78;
              }
              else {
                uVar2 = FUN_8055a034();
                *(uint *)(iVar11 + *(int *)(iVar10 + 0x11244)) = local_78;
                *(uint *)(iVar11 + *(int *)(iVar10 + 0x1124c)) = local_78;
                *(undefined4 *)(iVar9 + *(int *)(iVar10 + 0x11258)) = 0;
                *(undefined4 *)(iVar9 + *(int *)(iVar10 + 0x11258) + 4) = 0;
              }
            }
            FUN_8055a000(uVar2);
          }
          iVar5 = param_1 * 4;
          local_64 = local_64 + 1;
          local_5c = local_5c + 1;
          iVar11 = iVar11 + 4;
          iVar9 = iVar9 + 8;
        } while (local_64 <
                 *(int *)(*(int *)(uVar12 * 4 + *(int *)(&DAT_80ae8600 + iVar5) + 0x1125c) + 4));
      }
      FUN_801b9808();
    }
    uVar12 = uVar12 + 1;
    local_2c = local_2c + 4;
    if (0x3f < (int)uVar12) {
      return 0;
    }
  } while( true );
}


/* 0x80567f80 */

int FUN_80567f80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_20 [2];

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = FUN_8058ab9c(param_1,param_2,local_20);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar1 = param_3;
    if (param_3 < param_4) {
      iVar1 = param_4;
    }
    if (local_20[0] < 0) {
      local_20[0] = local_20[0] + 7;
    }
    iVar3 = (local_20[0] >> 3) * *(int *)(iVar3 + 0x112e4);
    if (iVar3 / 2 < iVar1) {
      uVar2 = 2;
    }
    else {
      if (iVar3 < 0) {
        iVar3 = iVar3 + 3;
      }
      if (iVar3 >> 2 < iVar1) {
        uVar2 = 4;
      }
      else if (0 < iVar1) {
        uVar2 = 8;
      }
    }
    if (param_3 != 0) {
      uVar2 = uVar2 | 0x10;
    }
    if (param_4 != 0) {
      uVar2 = uVar2 | 0x20;
    }
    iVar1 = 0;
    *(uint *)((param_2 + 0x94) * 4 + *(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1c00) = uVar2;
  }
  return iVar1;
}


/* 0x805680c0 */

int FUN_805680c0(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  int local_b0;
  int local_ac [2];
  int local_a4;
  int local_9c;
  uint local_94;
  uint local_8c;
  uint local_84;
  uint local_7c;
  uint *local_74;
  uint local_6c;
  uint local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  uint *local_34;
  int local_2c;

  piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_74 = (uint *)0x0;
  local_6c = 0;
  local_64 = 0;
  iVar14 = *piVar10;
  local_a4 = param_2;
  FUN_8055d918(0x410000,s_soc_counter_collect64__unit__d_d_8088c5d8,param_1,param_2);
  local_5c = 0;
  local_94 = 0;
  if ((*(uint *)(iVar14 + 0x112f8) & 1) != 0) {
    local_94 = (uint)(local_a4 == 0);
  }
  local_8c = *(uint *)(*piVar10 + 0x11348) & 0x10000000;
  local_84 = *(uint *)(*piVar10 + 0xc) & 0x1c000;
  local_7c = *(uint *)(iVar14 + 0x112f8) & 0x20000;
  if ((((*(uint *)(*piVar10 + 0xc) & 0x1c000) != 0) &&
      ((*(uint *)(*piVar10 + 0x11348) & 0x20000000) != 0)) && (local_5c = 1, local_94 != 0)) {
    local_74 = *(uint **)(param_1 * 4 + -0x7f6a65e0);
  }
  uVar13 = 0;
  local_4c = param_1 * 4;
  piVar10 = (int *)(&DAT_80ae8600 + local_4c);
  local_44 = 0x1125c;
  local_2c = 0;
  do {
    uVar6 = uVar13;
    if ((int)uVar13 < 0) {
      uVar6 = uVar13 + 0x1f;
    }
    iVar8 = ((int)uVar6 >> 5) * 4;
    if (((*(uint *)(iVar8 + iVar14 + 0x112f0) >> (uVar13 & 0x1f) & 1) != 0) &&
       ((((*(uint *)(*piVar10 + 0xc) & 0x1ff300) != 0 ||
         ((*(uint *)(iVar8 + *piVar10 + 0x230) >> (uVar13 & 0x1f) & 1) != 0)) ||
        ((*(uint *)(iVar8 + *piVar10 + 0x1a8) >> (uVar13 & 0x1f) & 1) != 0)))) {
      iVar8 = uVar13 * *(int *)(*piVar10 + 0x11240);
      iVar15 = (uVar13 - *(int *)(iVar14 + 0x11238)) * *(int *)(*piVar10 + 0x11240);
      local_54 = 1;
      if (local_74 != (uint *)0x0) {
        uVar6 = uVar13;
        if ((int)uVar13 < 0) {
          uVar6 = uVar13 + 0x1f;
        }
        if ((*(uint *)(((int)uVar6 >> 5) * 4 + *piVar10 + 0x3c8) >> (uVar13 & 0x1f) & 1) != 0) {
          uVar2 = FUN_805a09a8(param_1,0x675,uVar13,0);
          iVar3 = FUN_8059ee6c(param_1,0x675,uVar2,&local_d0);
          if (iVar3 == 0) {
            uVar2 = FUN_805a09a8(param_1,0x673,uVar13,0);
            iVar3 = FUN_8059ee6c(param_1,0x673,uVar2,&local_c8);
            if (iVar3 == 0) {
              uVar2 = FUN_805a09a8(param_1,0x5b7,uVar13,0);
              iVar3 = FUN_8059ee6c(param_1,0x5b7,uVar2,&local_b8);
              if (iVar3 == 0) {
                uVar2 = FUN_805a09a8(param_1,0x5c5,uVar13,0);
                iVar3 = FUN_8059ee6c(param_1,0x5c5,uVar2,&local_c0);
                if ((iVar3 == 0) &&
                   (((local_b8 != local_d0 || (local_b4 != local_cc)) ||
                    ((local_c0 != local_c8 || (local_bc != local_c4)))))) {
                  FUN_805e4eb0(local_74,*(int *)(iVar14 + 0x11248) + iVar15 * 8,
                               *(int *)(*piVar10 + 0x11240) << 3);
                  puVar11 = local_74 +
                            *(int *)(*(int *)(*(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18) + 0x16dc
                                             ) + 0x2c) * 2;
                  puVar12 = local_74 +
                            *(int *)(*(int *)(*(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18) + 0x1714
                                             ) + 0x2c) * 2;
                  uVar2 = FUN_805a09a8(param_1,0x5b7,uVar13,0);
                  iVar3 = FUN_8059ee6c(param_1,0x5b7,uVar2,&local_b8);
                  if (iVar3 == 0) {
                    uVar2 = FUN_805a09a8(param_1,0x5c5,uVar13,0);
                    iVar3 = FUN_8059ee6c(param_1,0x5c5,uVar2,&local_c0);
                    if ((iVar3 == 0) &&
                       ((((local_b8 != local_d0 || (local_b4 != local_cc)) || (local_c0 != local_c8)
                         ) || (local_bc != local_c4)))) {
                      if (*puVar11 == local_cc) {
                        if (*puVar12 != local_c4) {
                          local_54 = 0;
                        }
                      }
                      else {
                        local_54 = 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      local_9c = 0;
      if (0 < *(int *)(*(int *)(local_2c + *piVar10 + local_44) + 4)) {
        local_34 = local_74;
        iVar3 = local_4c;
        do {
          piVar7 = (int *)(&DAT_80ae8600 + iVar3);
          uVar6 = *(uint *)(local_9c * 8 + **(int **)(local_2c + *piVar7 + local_44));
          uVar2 = *(undefined4 *)(local_9c * 8 + **(int **)(local_2c + *piVar7 + local_44) + 4);
          if (((uVar6 != 0xffffffff) &&
              (*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x18)) != 0)) &&
             ((uVar6 < 0x9f4 &&
              ((*(uint *)(*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x18)) + 0x10)
               & *(uint *)(*piVar7 + 0x1228)) == 0)))) {
            uVar4 = FUN_8055a034();
            FUN_805e4eb0(&local_e0,iVar15 * 8 + *(int *)(iVar14 + 0x11250),8);
            FUN_8055a000(uVar4);
            if (local_84 == 0 || uVar6 != 0x466) {
              if ((local_5c == 0) || (iVar3 = FUN_805652a0(uVar6), iVar3 == 0)) {
                if (local_94 == 0) {
                  uVar2 = FUN_805a09a8(param_1,uVar6,uVar13,uVar2);
                  iVar3 = FUN_8059ee6c(param_1,uVar6,uVar2,&local_e8);
                  if (iVar3 < 0) {
                    return iVar3;
                  }
                }
                else {
                  puVar11 = (uint *)(*(int *)(iVar14 + 0x11248) + iVar15 * 8);
                  if ((*(uint *)(iVar14 + 0x112f8) & 0x10000) == 0) {
                    local_e8 = puVar11[1];
                    local_e4 = *puVar11;
                  }
                  else {
                    local_e8 = *puVar11;
                    local_e4 = puVar11[1];
                  }
                }
              }
              else if (local_54 == 0) {
                local_e8 = local_34[1];
                local_e4 = *local_34;
              }
              else {
                local_e8 = local_e0;
                local_e4 = local_dc;
              }
            }
            else if (local_7c == 0) {
              local_e4 = 0;
              local_e8 = 0;
            }
            else {
              uVar4 = FUN_805a09a8(param_1,0x487,uVar13,uVar2);
              iVar3 = FUN_8059ef3c(param_1,uVar4,&local_b0);
              if (iVar3 < 0) {
                return iVar3;
              }
              uVar2 = FUN_805a09a8(param_1,0x488,uVar13,uVar2);
              iVar3 = FUN_8059ef3c(param_1,uVar2,local_ac);
              if (iVar3 < 0) {
                return iVar3;
              }
              local_e8 = 0;
              local_e4 = local_b0 + local_ac[0];
            }
            if ((local_8c == 1) && ((bVar1 = false, local_e8 != local_e0 || (local_e4 != local_dc)))
               ) {
              uVar2 = FUN_805a09a8(param_1,uVar6,uVar13,0);
              iVar3 = FUN_8059ee6c(param_1,uVar6,uVar2,&local_d0);
              if (iVar3 < 0) {
                return iVar3;
              }
              if ((local_e8 < local_e0) || ((local_e8 == local_e0 && (local_e4 < local_dc)))) {
                if ((local_e8 <= local_d0) && ((local_d0 != local_e8 || (local_e4 <= local_cc))))
                goto joined_r0x805688ec;
LAB_80568960:
                local_e8 = local_e0;
                local_e4 = local_dc;
                bVar1 = true;
              }
              else if ((local_d0 < local_e8) || ((local_d0 == local_e8 && (local_cc < local_e4)))) {
joined_r0x805688ec:
                if ((local_e0 < local_d0) || ((local_d0 == local_e0 && (local_dc <= local_cc))))
                goto LAB_80568960;
              }
              if (bVar1) {
                if (local_94 == 0) {
                  pcVar16 = s_manual_8088c654;
                }
                else {
                  pcVar16 = &DAT_8088c650;
                }
                FUN_8055d918(0x400000,s_soc_counter_collect64__unit__d__p_8088c604,param_1,uVar13,
                             pcVar16,(&PTR_s_ACL_END_OVRD_808ad1f0)[uVar6]);
              }
            }
            if ((local_e8 == local_e0) && (local_e4 == local_dc)) {
              uVar2 = FUN_8055a034();
              puVar9 = (undefined4 *)(iVar8 * 8 + *(int *)(iVar14 + 0x11258));
              puVar9[1] = 0;
              *puVar9 = puVar9[1];
              FUN_8055a000(uVar2);
            }
            else if (local_a4 == 0) {
              FUN_8055d918(0x400000,s_soc_counter_collect64__ctr__d__>_8088c65c,iVar8,local_e8,
                           local_e4);
              local_d8 = local_e8;
              local_d4 = local_e4;
              piVar7 = (int *)(*(int *)(iVar14 + 0x11254) + iVar8 * 8);
              if ((local_e8 < local_e0) || ((local_e8 == local_e0 && (local_e4 < local_dc)))) {
                uVar5 = (uint)*(ushort *)
                               (*(int *)(*(int *)(uVar6 * 4 +
                                                 *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) +
                                        0x18) + 4);
                if (uVar5 < 0x20) {
                  local_cc = 1 << (uVar5 & 0x1f);
                  local_d0 = 0;
                  local_d4 = local_e4 + local_cc;
                  local_d8 = local_e8 + 1;
                  if (local_e4 <= local_d4) {
                    local_d8 = local_e8;
                  }
                }
                else if (uVar5 < 0x40) {
                  local_d0 = 1 << (uVar5 - 0x20 & 0x1f);
                  local_cc = 0;
                  local_d8 = local_e8 + local_d0;
                }
              }
              if (local_d4 < local_d4 - local_dc) {
                local_d8 = (local_d8 - 1) - local_e0;
              }
              else {
                local_d8 = local_d8 - local_e0;
              }
              local_d4 = local_d4 - local_dc;
              uVar2 = FUN_8055a034();
              uVar5 = piVar7[1];
              piVar7[1] = piVar7[1] + local_d4;
              if ((uint)piVar7[1] < uVar5) {
                *piVar7 = *piVar7 + 1 + local_d8;
              }
              else {
                *piVar7 = *piVar7 + local_d8;
              }
              FUN_805e4eb0(iVar8 * 8 + *(int *)(iVar14 + 0x11258),&local_d8,8);
              FUN_805e4eb0(iVar15 * 8 + *(int *)(iVar14 + 0x11250),&local_e8,8);
              FUN_8055a000(uVar2);
              if ((*(uint *)(*piVar10 + 0x11358) & 0x4000000) != 0) {
                if (uVar6 == 0x5b2) {
                  local_64 = local_d4;
                }
                else if (uVar6 == 0x5df) {
                  local_6c = local_d4;
                }
              }
            }
            else {
              puVar11 = (uint *)(*(int *)(iVar14 + 0x11248) + iVar15 * 8);
              uVar2 = FUN_8055a034();
              if ((*(uint *)(iVar14 + 0x112f8) & 0x10000) == 0) {
                *puVar11 = local_e4;
                uVar6 = local_e8;
              }
              else {
                *puVar11 = local_e8;
                uVar6 = local_e4;
              }
              puVar11[1] = uVar6;
              FUN_805e4eb0(iVar15 * 8 + *(int *)(iVar14 + 0x11250),&local_e8,8);
              puVar9 = (undefined4 *)(iVar8 * 8 + *(int *)(iVar14 + 0x11258));
              puVar9[1] = 0;
              *puVar9 = puVar9[1];
              FUN_8055a000(uVar2);
            }
          }
          iVar3 = param_1 * 4;
          iVar15 = iVar15 + 1;
          iVar8 = iVar8 + 1;
          local_34 = local_34 + 2;
          local_9c = local_9c + 1;
        } while (local_9c <
                 *(int *)(*(int *)(uVar13 * 4 + *(int *)(&DAT_80ae8600 + iVar3) + local_44) + 4));
      }
      if ((*(uint *)(*piVar10 + 0x11358) & 0x4000000) != 0) {
        FUN_80567f80(param_1,uVar13,local_6c,local_64);
        local_6c = 0;
        local_64 = 0;
      }
      FUN_801b9808();
    }
    uVar13 = uVar13 + 1;
    local_2c = local_2c + 4;
    if (0x3f < (int)uVar13) {
      return 0;
    }
  } while( true );
}


/* 0x80568e00 */

/* WARNING: Removing unreachable block (ram,0x80569434) */
/* WARNING: Removing unreachable block (ram,0x80569444) */
/* WARNING: Removing unreachable block (ram,0x8056944c) */

undefined4 FUN_80568e00(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_c0 [10];
  uint local_98 [16];
  undefined4 local_58 [3];
  int local_4c;
  undefined4 local_44;
  uint local_3c;
  undefined4 local_34;
  uint local_2c;

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_3c = 0;
  local_44 = 0;
  local_2c = 0;
  iVar11 = 0;
  iVar10 = 0;
  local_34 = 0;
  if ((*(uint *)(*piVar9 + 0xc) & 0x1ff200) != 0) {
    local_44 = *(undefined4 *)
                (*(int *)(*piVar9 + 0x634) * 0x10 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x24) +
                0xc);
    iVar11 = 0x1000;
    iVar10 = 0x4000;
    local_34 = *(undefined4 *)
                (*(int *)(*piVar9 + 0x63c) * 0x10 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x24) +
                0xc);
  }
  iVar15 = 0;
  iVar14 = 0;
  local_4c = *piVar9;
  iVar12 = 0;
  iVar13 = 0;
  FUN_805e4eb0(local_c0,local_4c + 0x112f0,8);
  uVar8 = 0;
  do {
    if (*(int *)(uVar8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x2c)) != 0) {
      iVar1 = *(int *)(uVar8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x2c) + 4);
      while (iVar2 = iVar1, iVar1 = iVar2 + -1, 0 < iVar1) {
        uVar3 = *(uint *)(iVar1 * 8 + *(int *)(uVar8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x2c))
                         );
        if ((((uVar3 != 0xffffffff) &&
             (iVar5 = uVar3 * 4, *(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) != 0
             )) && (uVar3 < 0x9f4)) &&
           ((*(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) + 0x10) &
            *(uint *)(*piVar9 + 0x1228)) == 0)) {
          if ((**(int **)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) == iVar11) &&
             (iVar13 == 0)) {
            local_3c = *(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) +
                                0xc) >> 0x18;
            iVar13 = iVar2;
          }
          if ((**(int **)(uVar3 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) == iVar10) &&
             (iVar12 == 0)) {
            local_2c = *(uint *)(*(int *)(uVar3 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18))
                                + 0xc) >> 0x18;
            iVar12 = iVar2;
          }
          if ((**(int **)(uVar3 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) == 0x400) &&
             (iVar14 == 0)) {
            iVar14 = iVar2;
          }
          if (((**(int **)(uVar3 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) == 0x800) ||
              (**(int **)(uVar3 * 4 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x18)) == 0x400000)) &&
             (iVar15 == 0)) {
            iVar15 = iVar2;
          }
        }
      }
    }
    uVar8 = uVar8 + 8;
  } while (uVar8 < 0x30);
  iVar10 = 0;
  if (iVar12 != 0) {
    iVar10 = iVar12 - iVar13;
  }
  if (iVar14 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = (iVar14 - iVar10) - iVar13;
  }
  if (iVar15 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = (iVar15 - iVar10) - iVar13;
  }
  uVar8 = 0;
  puVar6 = local_c0;
  do {
    puVar6[10] = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 0x10);
  uVar8 = 0;
  puVar6 = local_c0;
  do {
    puVar6[2] = 0;
    uVar8 = uVar8 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar8 < 8);
  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar8 = 0;
  if ((*(uint *)(*piVar9 + 0xc) & 0x1c000) == 0) {
    do {
      uVar3 = uVar8;
      if ((int)uVar8 < 0) {
        uVar3 = uVar8 + 0x1f;
      }
      if ((local_c0[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
        if (0x3f < (int)uVar8) {
          FUN_800ee044(s_Assertion_failed__0__file_counte_8088c6bc);
        }
        uVar7 = *(uint *)(uVar8 * 8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x28) + 4);
        uVar3 = uVar8;
        if ((int)uVar8 < 0) {
          uVar3 = uVar8 + 7;
        }
        iVar14 = (int)uVar3 >> 3;
        local_c0[iVar14 + 2] =
             local_c0[iVar14 + 2] |
             (*(uint *)(*(int *)(uVar8 * 8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x28)) * 0x10 +
                        *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x24) + 0xc) & 0xf) <<
             ((uVar8 + iVar14 * -8) * 4 & 0x1f);
        local_98[(int)uVar8 / 8] =
             local_98[(int)uVar8 / 8] | (uVar7 & 0xf) << (((int)uVar8 % 8) * 4 & 0x1fU);
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < 0x40);
  }
  else {
    do {
      uVar3 = uVar8;
      if ((int)uVar8 < 0) {
        uVar3 = uVar8 + 0x1f;
      }
      if ((local_c0[(int)uVar3 >> 5] >> (uVar8 & 0x1f) & 1) != 0) {
        if (0x17 < (int)uVar8) {
          FUN_800ee044(s_Assertion_failed__0__file_counte_8088c68c);
        }
        uVar7 = *(uint *)(uVar8 * 8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x28) + 4);
        uVar3 = uVar8;
        if ((int)uVar8 < 0) {
          uVar3 = uVar8 + 7;
        }
        iVar14 = (int)uVar3 >> 3;
        local_c0[iVar14 + 2] =
             local_c0[iVar14 + 2] |
             (*(uint *)(*(int *)(uVar8 * 8 + *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x28)) * 0x10 +
                        *(int *)(*(int *)(*piVar9 + 0x1132c) + 0x24) + 0xc) & 0xf) <<
             ((uVar8 + iVar14 * -8) * 4 & 0x1f);
        local_98[(int)uVar8 / 6] =
             local_98[(int)uVar8 / 6] | (uVar7 & 0x1f) << (((int)uVar8 % 6) * 5 & 0x1fU);
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < 0x40);
  }
  FUN_8055d918(0x400000,s_ing_c_cnt____d_egr_c_cnt____d_gm_8088c6ec,iVar13,iVar10,iVar11,iVar12,
               local_3c,local_2c);
  uVar8 = FUN_805a09a8(param_1,0x14f,0xfffffff6,0);
  uVar4 = FUN_8055d7d0(param_1,*(undefined4 *)(local_4c + 0x11248));
  iVar14 = param_1 * 0x58;
  *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = uVar4;
  uVar8 = FUN_805a09a8(param_1,0x177,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_c0[0];
  uVar8 = FUN_805a09a8(param_1,0x157,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_c0[2];
  uVar8 = FUN_805a09a8(param_1,0x150,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_c0[3];
  uVar8 = FUN_805a09a8(param_1,0x151,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_c0[4];
  uVar8 = FUN_805a09a8(param_1,0x152,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_c0[5];
  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar9 + 0xc) & 0x1c000) == 0) {
    uVar8 = FUN_805a09a8(param_1,0x17b,0xfffffff6,0);
    *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) =
         *(uint *)(*piVar9 + 0x230) | *(uint *)(*piVar9 + 0x1a8);
    uVar8 = FUN_805a09a8(param_1,0x175,0xfffffff6,0);
    *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[0];
    uVar8 = FUN_805a09a8(param_1,0x161,0xfffffff6,0);
    *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[1];
    uVar8 = FUN_805a09a8(param_1,0x165,0xfffffff6,0);
    uVar4 = 0x169;
  }
  else {
    uVar8 = FUN_805a09a8(param_1,0x17b,0xfffffff6,0);
    *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) =
         *(undefined4 *)(*piVar9 + 0x4d8);
    uVar8 = FUN_805a09a8(param_1,0x173,0xfffffff6,0);
    *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[0];
    uVar8 = FUN_805a09a8(param_1,0x15f,0xfffffff6,0);
    *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[1];
    uVar8 = FUN_805a09a8(param_1,0x163,0xfffffff6,0);
    uVar4 = 0x166;
  }
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[2];
  uVar8 = FUN_805a09a8(param_1,uVar4,0xfffffff6,0);
  *(uint *)((uVar8 & 0xfffffffc) + *(int *)(iVar14 + -0x7f517af4)) = local_98[3];
  local_58[0] = 0;
  FUN_805a0204(param_1,0x15a,local_58,0x81c,local_44);
  FUN_805a0204(param_1,0x15a,local_58,0x823,iVar13);
  FUN_805a0204(param_1,0x15a,local_58,0x822,local_3c);
  uVar8 = FUN_805a09a8(param_1,0x15a,0xfffffff6,0);
  uVar4 = local_58[0];
  iVar13 = param_1 * 0x58;
  local_58[0] = 0;
  *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar13 + -0x7f517af4)) = uVar4;
  FUN_805a0204(param_1,0x159,local_58,0x4ec,local_34);
  FUN_805a0204(param_1,0x159,local_58,0x4fc,iVar10);
  FUN_805a0204(param_1,0x159,local_58,0x4fb,local_2c);
  uVar8 = FUN_805a09a8(param_1,0x159,0xfffffff6,0);
  uVar4 = local_58[0];
  local_58[0] = 0;
  *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar13 + -0x7f517af4)) = uVar4;
  FUN_805a0204(param_1,0x15b,local_58,0x9fc,iVar11);
  FUN_805a0204(param_1,0x15b,local_58,0xa02,iVar12);
  FUN_805a0204(param_1,0x15b,local_58,0x341,
               *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620));
  uVar8 = FUN_805a09a8(param_1,0x15b,0xfffffff6,0);
  *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar13 + -0x7f517af4)) = local_58[0];
  uVar8 = FUN_805a09a8(param_1,0xb9,0xfffffff6,0);
  *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar13 + -0x7f517af4)) = 0xe;
  FUN_805ac660(param_1,0x100000);
  return 0;
}


/* 0x80569acc */

undefined4 FUN_80569acc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 local_30 [2];
  undefined4 local_28 [2];

  piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar11 + 0xc) & 0x1ff300) == 0) {
    iVar13 = *piVar11;
    FUN_805e4eb0(local_30,iVar13 + 0x112f0,8);
    uVar2 = FUN_805a09a8(param_1,0x14f,0xfffffff6,0);
    iVar12 = 0;
    uVar1 = FUN_8055d7d0(param_1,*(undefined4 *)(iVar13 + 0x11244));
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = uVar1;
    uVar3 = FUN_805a09a8(param_1,0x177,0xfffffff6,0);
    uVar9 = 0;
    iVar10 = 0;
    uVar2 = 0;
    uVar8 = 0;
    iVar7 = 0;
    *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_30[0];
    do {
      if ((*(int *)(iVar7 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x2c)) != 0) && (uVar8 != 2)) {
        uVar3 = **(uint **)(iVar7 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x2c));
        iVar5 = uVar3 * 4;
        if ((uVar3 != 0xffffffff) &&
           (((*(int *)(iVar5 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) != 0 &&
             (uVar3 < 0x9f4)) &&
            ((*(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0x10) &
             *(uint *)(*piVar11 + 0x1228)) == 0)))) {
          if (uVar8 == 3) {
            iVar10 = *(int *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0xc)
            ;
          }
          else {
            iVar12 = *(int *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0xc)
            ;
            if (iVar10 == 0) {
              iVar10 = iVar12;
            }
          }
        }
        iVar5 = *(int *)(iVar7 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x2c) + 4);
        do {
          iVar5 = iVar5 + -1;
          if (iVar5 < 1) goto LAB_80569ee4;
          uVar3 = *(uint *)(iVar5 * 8 +
                           *(int *)(iVar7 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x2c)));
        } while (((uVar3 == 0xffffffff) ||
                 (iVar6 = uVar3 * 4,
                 *(int *)(iVar6 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) == 0)) ||
                ((0x9f3 < uVar3 ||
                 (((*(uint *)(*(int *)(iVar6 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0x10
                             ) & *(uint *)(*piVar11 + 0x1228)) != 0 ||
                  (**(int **)(iVar6 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) == 0x100))))));
        uVar3 = *(uint *)(*(int *)(iVar6 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0xc);
        iVar5 = 4;
        if ((*(uint *)(*(int *)(iVar6 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x18)) + 0x10) & 1)
            != 0) {
          iVar5 = 8;
        }
        if (iVar5 == 0) {
          trap(0x1c00);
        }
        if ((iVar5 == -1) && (*(int *)(iVar13 + 0x11228) == -0x80000000)) {
          trap(0x1800);
        }
        iVar5 = *(int *)(iVar13 + 0x11228) / iVar5 + -1;
        if (uVar8 == 3) {
          uVar4 = iVar10 + iVar5;
          if ((uVar9 < uVar3) && (uVar9 = uVar3, uVar4 < uVar3)) {
            uVar9 = uVar4;
          }
        }
        else {
          uVar4 = iVar12 + iVar5;
          if ((uVar2 < uVar3) && (uVar2 = uVar3, uVar4 < uVar3)) {
            uVar2 = uVar4;
          }
        }
      }
LAB_80569ee4:
      iVar7 = iVar7 + 8;
      uVar8 = uVar8 + 1;
    } while (uVar8 < 6);
    local_28[0] = 0;
    FUN_805a0204(param_1,0x17d,local_28,0x9e7,uVar2);
    FUN_805a0204(param_1,0x17d,local_28,0x6ac,iVar12);
    uVar2 = FUN_805a09a8(param_1,0x17d,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_28[0];
    uVar2 = FUN_805a09a8(param_1,0xb9,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 0xe;
    FUN_805ac660(param_1,0x100000);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80568e00();
  }
  return uVar1;
}


/* 0x80569fe4 */

void FUN_80569fe4(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 local_40 [3];
  undefined4 local_34;
  int local_2c;

  piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar9 = *piVar10;
  FUN_8055d918(0x400000,s_soc_counter_thread__unit__d_8088c74c,param_1);
  local_34 = FUN_8055ddc8(param_1,s_cdma_timeout_usec_8088c76c,1000000);
  iVar12 = 0;
  bVar2 = false;
  uVar13 = *(uint *)(iVar9 + 0x112f8) & 1;
  if ((uVar13 == 0) || (iVar3 = FUN_80569acc(param_1), -1 < iVar3)) {
    iVar3 = *(int *)(iVar9 + 0x112e4);
    if (iVar3 != 0) {
      iVar11 = param_1 * 0x58;
      local_2c = param_1 * 4;
      do {
        FUN_8055d918(0x410000,s_soc_counter_thread__sleep__d_8088c780,iVar3);
        FUN_8055a428(*(undefined4 *)(iVar9 + 0x112fc),iVar3);
        bVar1 = false;
        if (*(int *)(iVar9 + 0x112e4) == 0) break;
        if (*(int *)(iVar9 + 0x11304) != 0) {
          bVar2 = true;
        }
        if (uVar13 != 0) {
          FUN_8055d918(0x410000,s_soc_counter_thread__trigger_DMA_8088c7a0);
          FUN_8055a284(*(undefined4 *)(*piVar10 + 0x12b0),0xffffffff);
          uVar4 = FUN_805a09a8(param_1,0xb9,0xfffffff6,0);
          *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar11 + -0x7f517af4)) = 0xd;
          uVar4 = FUN_805a09a8(param_1,0x17d,0xfffffff6,0);
          local_40[0] = *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar11 + -0x7f517af4));
          FUN_805a0204(param_1,0x17d,local_40,0x505,1);
          uVar4 = FUN_805a09a8(param_1,0x17d,0xfffffff6,0);
          *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar11 + -0x7f517af4)) = local_40[0];
          iVar3 = FUN_8055a428(*(undefined4 *)(iVar9 + 0x11300),local_34);
          bVar1 = iVar3 < 0;
          if (bVar1) {
            FUN_8055d918(0x200000,s_soc_counter_thread__DMA_did_not_f_8088c7e8,
                         *(undefined4 *)(iVar9 + 0x11244));
          }
          else {
            FUN_8055d77c(param_1,*(undefined4 *)(iVar9 + 0x11244),*(undefined4 *)(iVar9 + 0x1122c));
            FUN_8055d918(0x410000,s_soc_counter_thread__DMA_iter_don_8088c7c4);
          }
          if (((*(uint *)(*piVar10 + 0xc) & 0x1ff300) != 0) &&
             ((*(uint *)(*(int *)(iVar11 + -0x7f517af4) + 0x104) & 0x10000) != 0)) {
            if ((*(uint *)(*piVar10 + 0x1135c) & 1) == 0) {
              uVar4 = FUN_805a09a8(param_1,0xb9,0xfffffff6,0);
              puVar5 = (undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar11 + -0x7f517af4));
              uVar7 = 0x10;
            }
            else {
              uVar4 = FUN_805a09a8(param_1,0xb9,0xfffffff6,0);
              puVar5 = (undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar11 + -0x7f517af4));
              uVar7 = 0xf;
            }
            *puVar5 = uVar7;
            FUN_8055d918(0x200000,s_soc_counter_thread__unit____d_DM_8088c81c,param_1);
            bVar1 = true;
          }
          FUN_8055a324(*(undefined4 *)(*piVar10 + 0x12b0));
          iVar3 = 0;
          if (*(int *)(iVar9 + 0x112e4) == 0) goto LAB_8056a538;
        }
        uVar7 = FUN_8055a9d8();
        uVar6 = FUN_8055a034();
        *(undefined4 *)(iVar9 + 0x112e8) = *(undefined4 *)(iVar9 + 0x112ec);
        *(undefined4 *)(iVar9 + 0x112ec) = uVar7;
        FUN_8055a000(uVar6);
        if (!bVar1) {
          if (0 < *(int *)(iVar9 + 0x11230)) {
            FUN_8055a284(*(undefined4 *)(*piVar10 + 0x12b0),0xffffffff);
            iVar3 = FUN_80567974(param_1,0);
            FUN_8055a324(*(undefined4 *)(*piVar10 + 0x12b0));
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar8 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar8 = &PTR_s_Unknown_error_8088833c;
              }
              bVar1 = true;
              FUN_8055d918(0x200000,s_soc_counter_thread__collect32_fa_8088c848,*ppuVar8);
            }
          }
          if ((!bVar1) && (0 < *(int *)(iVar9 + 0x11234))) {
            FUN_8055a284(*(undefined4 *)(*piVar10 + 0x12b0),0xffffffff);
            iVar3 = FUN_805680c0(param_1,0);
            FUN_8055a324(*(undefined4 *)(*piVar10 + 0x12b0));
            if (iVar3 < 0) {
              if (iVar3 + 0x12U < 0x13) {
                ppuVar8 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar8 = &PTR_s_Unknown_error_8088833c;
              }
              bVar1 = true;
              FUN_8055d918(0x200000,s_soc_counter_thread__collect64_fa_8088c874,*ppuVar8);
            }
          }
        }
        if (*(int *)(local_2c + -0x7f6a65f0) != 0) {
          (**(code **)(local_2c + -0x7f6a65f0))(param_1);
        }
        if (bVar1) {
          iVar12 = iVar12 + 1;
          iVar3 = FUN_8055ddc8(param_1,s_soc_ctr_maxerr_8088c8a0,5);
          if (iVar12 == iVar3) {
            FUN_8055d918(0x200000,s_soc_counter_thread__Too_many_err_8088c8b0);
            iVar3 = -1;
            goto LAB_8056a538;
          }
        }
        else {
          iVar12 = iVar12 - (uint)(iVar12 != 0);
        }
        if (bVar2) {
          *(undefined4 *)(iVar9 + 0x11304) = 0;
          bVar2 = false;
        }
        iVar3 = *(int *)(iVar9 + 0x112e4);
      } while (iVar3 != 0);
    }
    iVar3 = 0;
LAB_8056a538:
    if (-1 < iVar3) goto LAB_8056a550;
  }
  FUN_8055d918(0x200000,s_soc_counter_thread__Operation_fa_8088c8d8);
LAB_8056a550:
  FUN_8055d918(0x400000,s_soc_counter_thread__exiting_8088c908);
  *(undefined4 *)(iVar9 + 0x112d0) = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x112e4) = 0;
  FUN_8055a690(0);
  return;
}


/* 0x8056a5bc */

int FUN_8056a5bc(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_resc;
  undefined1 auStack_38 [24];

  iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  local_resc = param_4;
  uVar1 = FUN_8055b810(param_4,param_5,auStack_38);
  FUN_8055d918(0x400000,s_soc_counter_start__unit__d_flags_8088c928,param_1,param_2,param_3,uVar1);
  if ((*(int *)(iVar5 + 0x112e4) != 0) && (iVar2 = FUN_8056abdc(param_1), iVar2 < 0)) {
    return iVar2;
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x112fc) != 0) {
    *(undefined4 *)(iVar5 + 0x112fc) = 0;
    FUN_8055a3e8();
  }
  uVar1 = FUN_8055a37c(s_counter_trigger_8088c964,1,0);
  *(undefined4 *)(iVar5 + 0x112fc) = uVar1;
  if (*(int *)(iVar5 + 0x11300) != 0) {
    *(undefined4 *)(iVar5 + 0x11300) = 0;
    FUN_8055a3e8();
  }
  uVar1 = FUN_8055a37c(s_counter_intr_8088c974,1,0);
  *(undefined4 *)(iVar5 + 0x11300) = uVar1;
  if ((*(int *)(iVar5 + 0x112fc) == 0) || (*(int *)(iVar5 + 0x11300) == 0)) {
    pcVar3 = s_soc_counter_start__sem_create_fa_8088c984;
LAB_8056aa30:
    FUN_8055d918(0x200000,pcVar3);
    iVar5 = -1;
  }
  else {
    FUN_80559a80(iVar5 + 0x112d4,0x10,s_bcmCNTR__d_8088c9ac,param_1);
    FUN_805e4eb0(iVar5 + 0x112f0,&local_resc,8);
    *(undefined4 *)(iVar5 + 0x112f8) = param_2;
    *(uint *)(iVar5 + 0x112f8) = *(uint *)(iVar5 + 0x112f8) & 0xfffeffff;
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11344) & 0x20000) == 0) {
      *(uint *)(iVar5 + 0x112f8) = *(uint *)(iVar5 + 0x112f8) & 0xfffffffe;
    }
    *(uint *)(iVar5 + 0x112f8) = *(uint *)(iVar5 + 0x112f8) & 0xfffdffff;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1c000) != 0) {
      iVar2 = FUN_8055ddc8(param_1,s_cdma_pio_hold_enable_8088c9b8,0);
      if (iVar2 != 0) {
        *(uint *)(iVar5 + 0x112f8) = *(uint *)(iVar5 + 0x112f8) | 0x20000;
      }
      if ((*(uint *)(*piVar4 + 0x11348) & 0x20000000) != 0) {
        iVar2 = FUN_80559af0(*(int *)(*piVar4 + 0x11240) << 3,s_counter_tbuf_8088c9d0);
        piVar4 = (int *)(param_1 * 4 + -0x7f6a65e0);
        *piVar4 = iVar2;
        if (*piVar4 == 0) {
          FUN_8055d918(0x200000,s_soc_counter_thread__unit__d__fai_8088c9e0,param_1);
        }
      }
    }
    iVar2 = FUN_80566554(param_1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_8055a9d8();
    *(undefined4 *)(iVar5 + 0x112ec) = uVar1;
    *(undefined4 *)(iVar5 + 0x112e8) = *(undefined4 *)(iVar5 + 0x112ec);
    if (0 < *(int *)(iVar5 + 0x11230)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0),0xffffffff);
      iVar2 = FUN_80567974(param_1,1);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0));
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if (0 < *(int *)(iVar5 + 0x11234)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0),0xffffffff);
      iVar2 = FUN_805680c0(param_1,1);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12b0));
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if (param_3 != 0) {
      *(int *)(iVar5 + 0x112e4) = param_3;
      uVar1 = FUN_8055ddc8(param_1,s_counter_thread_pri_8088ca28,0x32);
      uVar1 = FUN_8055a500(iVar5 + 0x112d4,0x4000,uVar1,FUN_80569fe4,param_1);
      *(undefined4 *)(iVar5 + 0x112d0) = uVar1;
      if (*(int *)(iVar5 + 0x112d0) == -1) {
        *(undefined4 *)(iVar5 + 0x112e4) = 0;
        pcVar3 = s_soc_counter_start__thread_create_8088ca3c;
        goto LAB_8056aa30;
      }
      FUN_8055d918(0x400000,s_soc_counter_start__complete_8088ca68);
    }
    iVar5 = 0;
  }
  return iVar5;
}


/* 0x8056aa7c */

undefined4 FUN_8056aa7c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [24];

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(iVar4 + 0x112e4) == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    *(undefined4 *)(iVar4 + 0x11304) = 1;
    uVar1 = 5000000;
    FUN_8055a4b4(*(undefined4 *)(iVar4 + 0x112fc));
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0x10000) != 0) {
      uVar1 = 120000000;
    }
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0x400000) != 0) {
      uVar1 = 50000000;
    }
    uVar1 = FUN_8055ddc8(param_1,s_bcm_stat_sync_timeout_8088ca88,uVar1);
    FUN_80560140(auStack_28,uVar1,0);
    iVar3 = *(int *)(iVar4 + 0x11304);
    while (uVar1 = 0, iVar3 != 0) {
      iVar3 = FUN_8056015c(auStack_28);
      if ((iVar3 != 0) && (*(int *)(iVar4 + 0x11304) != 0)) {
        FUN_8055d918(0x200000,s_soc_counter_sync__counter_thread_8088caa0);
        *(undefined4 *)(iVar4 + 0x11304) = 0;
        return 0xffffffff;
      }
      FUN_8055a730(10000);
      iVar3 = *(int *)(iVar4 + 0x11304);
    }
  }
  return uVar1;
}


/* 0x8056abdc */

undefined4 FUN_8056abdc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055d918(0x400000,s_soc_counter_stop__unit__d_8088cad4,param_1);
  uVar1 = FUN_8055ddc8(param_1,s_cdma_timeout_usec_8088caf0,1000000);
  uVar6 = 0;
  if (*(int *)(iVar4 + 0x112e4) != 0) {
    *(undefined4 *)(iVar4 + 0x112e4) = 0;
    FUN_8055a4b4(*(undefined4 *)(iVar4 + 0x11300));
    FUN_8055a4b4(*(undefined4 *)(iVar4 + 0x112fc));
    FUN_80560140(auStack_38,uVar1,0);
    iVar3 = *(int *)(iVar4 + 0x112d0);
    while (iVar3 != -1) {
      iVar3 = FUN_8056015c(auStack_38);
      if (iVar3 != 0) {
        FUN_8055d918(0x200000,s_soc_counter_stop__thread_did_not_8088cb04);
        *(undefined4 *)(iVar4 + 0x112d0) = 0xffffffff;
        uVar6 = 0xffffffff;
        break;
      }
      FUN_8055a730(10000);
      iVar3 = *(int *)(iVar4 + 0x112d0);
    }
  }
  if ((*(uint *)(iVar4 + 0x112f8) & 1) != 0) {
    FUN_805ac700(param_1,0x100000);
    uVar2 = FUN_805a09a8(param_1,0x17d,0xfffffff6,0);
    iVar4 = param_1 * 0x58;
    local_20[0] = *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4));
    FUN_805a0204(param_1,0x17d,local_20,0x505,0);
    FUN_805a0204(param_1,0x17d,local_20,0x57e,0);
    uVar2 = FUN_805a09a8(param_1,0x17d,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = local_20[0];
    uVar2 = FUN_805a09a8(param_1,0x177,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = 0;
    FUN_8055d918(0x400000,s_soc_counter_stop__waiting_for_id_8088cb2c);
    FUN_80560140(auStack_38,uVar1,0);
    uVar2 = *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104);
    while ((uVar2 & 0x20000) != 0) {
      iVar3 = FUN_8056015c(auStack_38);
      if (iVar3 != 0) {
        uVar6 = 0xffffffff;
        break;
      }
      uVar2 = *(uint *)(*(int *)(iVar4 + -0x7f517af4) + 0x104);
    }
  }
  piVar5 = (int *)(param_1 * 4 + -0x7f6a65e0);
  if (*piVar5 != 0) {
    FUN_80559be4(*piVar5);
    *piVar5 = 0;
  }
  FUN_8055d918(0x400000,s_soc_counter_stop__stopped_8088cb50);
  return uVar6;
}


/* 0x8056aeec */

undefined4 FUN_8056aeec(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 4 + -0x7f6a65f0) = param_2;
  return 0;
}


/* 0x8056af10 */

undefined4 FUN_8056af10(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_8055d918(0x10000,s_soc_mmu_init_8088cb70);
  iVar1 = FUN_8055dc38(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffef;
  }
  else {
    uVar2 = (**(code **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11330) + 4))(param_1);
  }
  return uVar2;
}


/* 0x8056af88 */

int FUN_8056af88(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short local_10;
  char local_e [6];

  iVar1 = FUN_8055d57c(param_1,param_2,&local_10,local_e);
  iVar3 = 0;
  if (-1 < iVar1) {
    piVar2 = &DAT_808ee880;
    do {
      iVar1 = *piVar2;
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) && (*(short *)(iVar1 + 0xe) == local_10))
         && (*(char *)(iVar1 + 0x10) == local_e[0])) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 0x1c);
    FUN_8055d918(0x200000,s_soc_chip_driver_find__driver_in_d_8088cb80);
  }
  return 0;
}


/* 0x8056b02c */

void FUN_8056b02c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint local_80 [6];
  undefined4 local_68;
  undefined4 local_64;
  uint local_60 [10];
  ushort local_38;
  undefined1 local_36 [2];
  ushort local_34;
  undefined1 auStack_32 [6];
  int local_2c;

  iVar11 = param_2 + 4;
  local_2c = param_1;
  FUN_805e5050(iVar11,0,0x1224);
  FUN_8055d510(local_2c,&local_38,local_36);
  FUN_8055d57c(local_38,local_36[0],&local_34,auStack_32);
  *(undefined4 *)(param_2 + 4) = **(undefined4 **)(param_2 + 0x1132c);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(&DAT_8088965c + *(int *)(param_2 + 4) * 4);
  *(undefined4 *)(param_2 + 0x1214) = 1;
  *(undefined4 *)(param_2 + 0x1218) = 0x1f;
  *(undefined4 *)(param_2 + 0x121c) = 5;
  *(undefined4 *)(param_2 + 0x1220) = 0x1f;
  local_64 = 0;
  local_68 = 0;
  local_60[1] = 0;
  local_60[0] = 0;
  local_60[3] = 0;
  local_60[2] = 0;
  local_60[5] = 0;
  local_60[4] = 0;
  local_60[7] = 0;
  local_60[6] = 0;
  *(undefined4 *)(param_2 + 0x60c) = 0;
  *(undefined4 *)(param_2 + 0x608) = *(undefined4 *)(param_2 + 0x60c);
  *(undefined4 *)(param_2 + 0x614) = 0;
  *(undefined4 *)(param_2 + 0x610) = *(undefined4 *)(param_2 + 0x614);
  if (local_34 == 0xb314) {
    uVar6 = 0x80000;
LAB_8056b2b0:
    *(undefined4 *)(param_2 + 0xc) = uVar6;
LAB_8056b2b8:
    *(undefined4 *)(param_2 + 0x1218) = 0x3f;
    *(undefined4 *)(param_2 + 0x1224) = 0x18;
  }
  else {
    if (local_34 < 0xb315) {
      if (local_34 != 0xb112) {
        if (local_34 < 0xb113) {
          if (local_34 == 0xb102) {
            *(undefined4 *)(param_2 + 0xc) = 0x1000;
            local_68 = 0xffffff;
            goto LAB_8056b2b8;
          }
        }
        else {
          uVar6 = 0x2000;
          if (local_34 == 0xb304) goto LAB_8056b2b0;
        }
        goto LAB_8056b2cc;
      }
      *(undefined4 *)(param_2 + 0xc) = 0x40000;
      local_68 = 0xffffff;
      goto LAB_8056b2b8;
    }
    if (local_34 == 0xb514) {
      uVar6 = 0x100000;
      goto LAB_8056b2b0;
    }
    if (local_34 < 0xb515) {
      uVar6 = 0x200;
      if (local_34 == 0xb504) goto LAB_8056b2b0;
LAB_8056b2cc:
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 0x1214) = 0;
      FUN_8055d918(0x8000000,s_soc_info_config__driver_device___8088cbe0,local_34);
    }
    else {
      if (local_34 != 0xb800) goto LAB_8056b2cc;
      if (local_38 == 0xb580) {
        *(undefined4 *)(param_2 + 0xc) = 0x4000;
        *(char **)(*(int *)(*(int *)(&DAT_80ae8600 + local_2c * 4) + 0x1132c) + 4) =
             s_goldwing_8088cbcc;
      }
      else if (((local_38 < 0xb580) || (0xb701 < local_38)) || (local_38 < 0xb700)) {
        *(undefined4 *)(param_2 + 0xc) = 0x10000;
      }
      else {
        *(undefined4 *)(param_2 + 0xc) = 0x8000;
        *(undefined **)(*(int *)(*(int *)(&DAT_80ae8600 + local_2c * 4) + 0x1132c) + 4) =
             &DAT_8088cbd8;
      }
      *(undefined4 *)(param_2 + 0x1218) = 0x7f;
    }
  }
  FUN_8055de00(local_80,local_2c,s_pbmp_valid_8088cc10,1);
  FUN_8055de00(local_80 + 2,local_2c,s_pbmp_xport_xe_8088cc1c,0);
  FUN_8055de00(local_80 + 4,local_2c,s_pbmp_xport_ge_8088cc2c,0);
  iVar2 = FUN_8055dc88(local_2c,s_pbmp_gport_stack_8088cc3c);
  if (iVar2 != 0) {
    FUN_8055de00(local_80 + 8,local_2c,s_pbmp_gport_stack_8088cc50,0);
  }
  if (local_38 == 0xb313) goto LAB_8056b708;
  if (local_38 < 0xb314) {
    if (local_38 == 0xb300) goto LAB_8056b648;
    if (local_38 < 0xb301) {
      if (local_38 == 0xb106) goto LAB_8056b708;
      if (local_38 < 0xb107) {
        if (local_38 != 0xb100) {
          if (local_38 < 0xb101) {
            if (local_38 != 0xb006) goto LAB_8056b860;
            goto LAB_8056b648;
          }
          if (local_38 == 0xb101) goto LAB_8056b708;
          if (local_38 != 0xb105) goto LAB_8056b860;
        }
      }
      else if (local_38 != 0xb115) {
        if (local_38 < 0xb116) {
          if (local_38 == 0xb110) goto LAB_8056b6f4;
          if (local_38 != 0xb111) goto LAB_8056b860;
        }
        else if (local_38 != 0xb116) {
          uVar3 = 0x10;
          if (local_38 == 0xb206) {
            do {
              uVar9 = uVar3;
              if ((int)uVar3 < 0) {
                uVar9 = uVar3 + 0x1f;
              }
              uVar15 = uVar3 + 1;
              local_80[(int)uVar9 >> 5] = local_80[(int)uVar9 >> 5] & ~(1 << (uVar3 & 0x1f));
              uVar3 = uVar15;
            } while ((int)uVar15 < 0x1c);
          }
          goto LAB_8056b860;
        }
        goto LAB_8056b708;
      }
    }
    else {
      if (local_38 == 0xb306) goto LAB_8056b6a0;
      if (local_38 < 0xb307) {
        if (local_38 != 0xb302) {
          if (0xb301 < local_38) {
            if (local_38 == 0xb303) goto LAB_8056b708;
            if (local_38 != 0xb305) goto LAB_8056b860;
            goto LAB_8056b648;
          }
          goto LAB_8056b6a0;
        }
      }
      else {
        if (local_38 == 0xb310) goto LAB_8056b648;
        if (local_38 < 0xb311) {
          if (local_38 != 0xb307) {
            if (local_38 != 0xb308) goto LAB_8056b860;
            goto LAB_8056b708;
          }
        }
        else {
          if (local_38 == 0xb311) goto LAB_8056b6a0;
          if (local_38 != 0xb312) goto LAB_8056b860;
        }
      }
    }
LAB_8056b6f4:
    local_80[0] = local_80[0] & 0xfbffffff;
    goto LAB_8056b708;
  }
  if (local_38 == 0xb507) goto LAB_8056b6f4;
  if (0xb507 < local_38) {
    if (local_38 == 0xb580) {
      local_60[9] = 0;
      local_60[8] = 0xffff;
      local_80[4] = local_80[4] | 0xffff;
      goto LAB_8056b860;
    }
    if (0xb580 < local_38) {
      if (local_38 == 0xb801) {
        local_60[9] = 0;
        local_60[8] = 0xffc00;
        local_60[4] = local_80[0] & 0x3fc00;
        local_60[5] = 0;
        local_80[0] = local_80[0] & 0xfff3ffff;
      }
      else {
        if (local_38 < 0xb802) {
          if (local_38 != 0xb700) {
            if (local_38 != 0xb701) goto LAB_8056b860;
            local_80[0] = local_80[0] & 0xfffc3fff;
          }
          local_80[3] = 0;
          local_80[2] = 0;
        }
        else if (local_38 != 0xb802) {
          if (local_38 != 0xb803) goto LAB_8056b860;
          local_80[0] = local_80[0] & 0xfffc3fff;
        }
        local_60[4] = local_80[0] & 0xfff3fcff;
        local_60[5] = local_80[1];
        local_80[0] = local_60[4];
      }
      goto LAB_8056b860;
    }
    if (local_38 == 0xb511) goto LAB_8056b6a0;
    if (local_38 < 0xb512) {
      if (local_38 != 0xb508) {
        if (local_38 != 0xb510) goto LAB_8056b860;
        goto LAB_8056b648;
      }
    }
    else {
      if (local_38 == 0xb512) goto LAB_8056b6f4;
      if (local_38 != 0xb513) goto LAB_8056b860;
    }
    goto LAB_8056b708;
  }
  if (local_38 == 0xb500) {
LAB_8056b648:
    uVar3 = 0x18;
    do {
      uVar9 = uVar3;
      if ((int)uVar3 < 0) {
        uVar9 = uVar3 + 0x1f;
      }
      uVar15 = uVar3 + 1;
      local_80[(int)uVar9 >> 5] = local_80[(int)uVar9 >> 5] & ~(1 << (uVar3 & 0x1f));
      uVar3 = uVar15;
    } while ((int)uVar15 < 0x1c);
    goto LAB_8056b860;
  }
  if (local_38 < 0xb501) {
    if (local_38 == 0xb316) goto LAB_8056b6a0;
    if (local_38 < 0xb317) {
      if (local_38 != 0xb315) goto LAB_8056b860;
      goto LAB_8056b648;
    }
    if (local_38 == 0xb317) goto LAB_8056b6f4;
    if (local_38 != 0xb318) goto LAB_8056b860;
  }
  else if (local_38 != 0xb503) {
    if (local_38 < 0xb504) {
      if (local_38 != 0xb501) {
        if (local_38 != 0xb502) goto LAB_8056b860;
        goto LAB_8056b6f4;
      }
    }
    else {
      if (local_38 == 0xb505) goto LAB_8056b648;
      if (local_38 != 0xb506) goto LAB_8056b860;
    }
LAB_8056b6a0:
    uVar3 = 0;
    do {
      uVar9 = uVar3;
      if ((int)uVar3 < 0) {
        uVar9 = uVar3 + 0x1f;
      }
      uVar15 = uVar3 + 1;
      local_80[(int)uVar9 >> 5] = local_80[(int)uVar9 >> 5] & ~(1 << (uVar3 & 0x1f));
      uVar3 = uVar15;
    } while ((int)uVar15 < 0x18);
    goto LAB_8056b860;
  }
LAB_8056b708:
  local_80[0] = local_80[0] & 0xf7ffffff;
LAB_8056b860:
  uVar3 = FUN_80559fb8();
  if (((uVar3 & 0x80000) == 0) &&
     (iVar2 = FUN_8055ddc8(local_2c,s_emulation_regs_8088cc64,0), iVar2 == 0)) {
    *(uint *)(param_2 + 0x1228) = *(uint *)(param_2 + 0x1228) | 0x100;
  }
  *(undefined4 *)(param_2 + 0x618) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x61c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x620) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x624) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x94) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_2 + 0x11c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_2 + 0x11c);
  *(undefined4 *)(param_2 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1a0) = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_2 + 0x22c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x228) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_2 + 0x2b4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x2b0) = *(undefined4 *)(param_2 + 0x2b4);
  *(undefined4 *)(param_2 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x338) = *(undefined4 *)(param_2 + 0x33c);
  *(undefined4 *)(param_2 + 0x55c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x558) = *(undefined4 *)(param_2 + 0x55c);
  *(undefined4 *)(param_2 + 0x4d4) = 0xffffffff;
  iVar14 = 0;
  *(undefined4 *)(param_2 + 0x4d0) = *(undefined4 *)(param_2 + 0x4d4);
  *(undefined4 *)(param_2 + 0x5e4) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x5e0) = *(undefined4 *)(param_2 + 0x5e4);
  iVar2 = iVar11;
  do {
    *(undefined4 *)(iVar2 + 0x940) = 0xfffffff6;
    iVar14 = iVar14 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar14 < 0xf);
  piVar18 = (int *)(&DAT_80ae8600 + local_2c * 4);
  uVar9 = 0;
  uVar3 = *(uint *)(*(int *)(*(int *)(*piVar18 + 0x1132c) + 0x28) + 4);
  uVar15 = **(uint **)(*(int *)(*piVar18 + 0x1132c) + 0x28);
  iVar2 = iVar11;
  while (bVar1 = false, -1 < (int)(uVar15 & uVar3)) {
    if ((int)uVar15 < 0) {
      bVar1 = true;
      uVar13 = 0;
    }
    else {
      uVar13 = *(uint *)(uVar15 * 0x10 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x24));
      uVar3 = uVar9;
      if ((int)uVar9 < 0) {
        uVar3 = uVar9 + 0x1f;
      }
      if ((local_80[(int)uVar3 >> 5] >> (uVar9 & 0x1f) & 1) == 0) {
        if ((uVar13 & 0x60) == 0) {
          bVar1 = true;
        }
        else {
          FUN_8055d918(0x8000000,s_soc_info_config__cannot_disable_c_8088cc74);
        }
      }
    }
    if (bVar1) {
      FUN_80559a80(iVar11 + uVar9 * 8 + 0x6e8,8,&DAT_8088cca0,uVar9);
      *(uint *)(iVar2 + 2000) = uVar9;
    }
    else {
      pcVar4 = (char *)FUN_8055e12c(uVar13);
      if (uVar13 == 0x20) {
LAB_8056c97c:
        uVar3 = 0;
        *(uint *)(param_2 + 0x620) = uVar9;
        *(uint *)(param_2 + 0x624) = uVar15;
        uVar5 = uVar9;
        if ((int)uVar9 < 0) {
          uVar5 = uVar9 + 0x1f;
        }
        iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
        uVar5 = 1 << (uVar9 & 0x1f);
        *(uint *)(iVar10 + 0x5ec) = *(uint *)(iVar10 + 0x5ec) | uVar5;
LAB_8056c9b8:
        iVar14 = *(int *)(param_2 + 0x5dc);
        *(int *)(param_2 + 0x5dc) = iVar14 + 1;
        *(uint *)(iVar14 * 4 + iVar11 + 0x564) = uVar9;
        if (*(int *)(param_2 + 0x5e0) < 0) {
          *(uint *)(param_2 + 0x5e0) = uVar9;
        }
        if (*(int *)(param_2 + 0x5e4) < (int)uVar9) {
          *(uint *)(param_2 + 0x5e4) = uVar9;
        }
        *(uint *)(iVar10 + 0x5e4) = *(uint *)(iVar10 + 0x5e4) | uVar5;
      }
      else if ((int)uVar13 < 0x21) {
        if (uVar13 == 4) {
LAB_8056bf8c:
          uVar3 = *(uint *)(param_2 + 0x224);
          iVar14 = *(int *)(param_2 + 0x224);
          *(int *)(param_2 + 0x224) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 0x1ac) = uVar9;
          if (*(int *)(param_2 + 0x228) < 0) {
            *(uint *)(param_2 + 0x228) = uVar9;
          }
          if (*(int *)(param_2 + 0x22c) < (int)uVar9) {
            *(uint *)(param_2 + 0x22c) = uVar9;
          }
          uVar5 = uVar9;
          if ((int)uVar9 < 0) {
            uVar5 = uVar9 + 0x1f;
          }
          iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
          uVar5 = 1 << (uVar9 & 0x1f);
          *(uint *)(iVar10 + 0x22c) = *(uint *)(iVar10 + 0x22c) | uVar5;
          iVar14 = *(int *)(param_2 + 0x334);
          *(int *)(param_2 + 0x334) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 700) = uVar9;
          if (*(int *)(param_2 + 0x338) < 0) {
            *(uint *)(param_2 + 0x338) = uVar9;
          }
          if (*(int *)(param_2 + 0x33c) < (int)uVar9) {
            *(uint *)(param_2 + 0x33c) = uVar9;
          }
          *(uint *)(iVar10 + 0x33c) = *(uint *)(iVar10 + 0x33c) | uVar5;
          iVar14 = *(int *)(param_2 + 0x4cc);
          *(int *)(param_2 + 0x4cc) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
          if (*(int *)(param_2 + 0x4d0) < 0) {
            *(uint *)(param_2 + 0x4d0) = uVar9;
          }
          if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
            *(uint *)(param_2 + 0x4d4) = uVar9;
          }
          *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
          goto LAB_8056c9b8;
        }
        if ((int)uVar13 < 5) {
          if (uVar13 == 1) {
            uVar3 = *(uint *)(param_2 + 0x8c);
            iVar14 = *(int *)(param_2 + 0x8c);
            *(int *)(param_2 + 0x8c) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x14) = uVar9;
            if (*(int *)(param_2 + 0x90) < 0) {
              *(uint *)(param_2 + 0x90) = uVar9;
            }
            if (*(int *)(param_2 + 0x94) < (int)uVar9) {
              *(uint *)(param_2 + 0x94) = uVar9;
            }
            uVar5 = uVar9;
            if ((int)uVar9 < 0) {
              uVar5 = uVar9 + 0x1f;
            }
            iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar10 + 0x94) = *(uint *)(iVar10 + 0x94) | uVar5;
            iVar14 = *(int *)(param_2 + 0x554);
            *(int *)(param_2 + 0x554) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
            if (*(int *)(param_2 + 0x558) < 0) {
              *(uint *)(param_2 + 0x558) = uVar9;
            }
            if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
              *(uint *)(param_2 + 0x55c) = uVar9;
            }
            *(uint *)(iVar10 + 0x55c) = *(uint *)(iVar10 + 0x55c) | uVar5;
            iVar14 = *(int *)(param_2 + 0x4cc);
            *(int *)(param_2 + 0x4cc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
            if (*(int *)(param_2 + 0x4d0) < 0) {
              *(uint *)(param_2 + 0x4d0) = uVar9;
            }
            if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
              *(uint *)(param_2 + 0x4d4) = uVar9;
            }
            *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
            iVar14 = *(int *)(param_2 + 0x5dc);
            *(int *)(param_2 + 0x5dc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x564) = uVar9;
            if (*(int *)(param_2 + 0x5e0) < 0) {
              *(uint *)(param_2 + 0x5e0) = uVar9;
            }
            if (*(int *)(param_2 + 0x5e4) < (int)uVar9) {
              *(uint *)(param_2 + 0x5e4) = uVar9;
            }
            *(uint *)(iVar10 + 0x5e4) = *(uint *)(iVar10 + 0x5e4) | 1 << (uVar9 & 0x1f);
          }
          else {
            uVar3 = 0;
            if (uVar13 == 2) goto LAB_8056bc40;
          }
        }
        else {
          if (uVar13 == 8) {
            *(uint *)(param_2 + 0x618) = uVar9;
            *(uint *)(param_2 + 0x61c) = uVar15;
            goto LAB_8056bf8c;
          }
          uVar3 = 0;
          if (uVar13 == 0x10) {
            uVar3 = *(uint *)(param_2 + 0x19c);
            iVar14 = *(int *)(param_2 + 0x19c);
            *(int *)(param_2 + 0x19c) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x124) = uVar9;
            if (*(int *)(param_2 + 0x1a0) < 0) {
              *(uint *)(param_2 + 0x1a0) = uVar9;
            }
            if (*(int *)(param_2 + 0x1a4) < (int)uVar9) {
              *(uint *)(param_2 + 0x1a4) = uVar9;
            }
            uVar5 = uVar9;
            if ((int)uVar9 < 0) {
              uVar5 = uVar9 + 0x1f;
            }
            iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar10 + 0x1a4) = *(uint *)(iVar10 + 0x1a4) | uVar5;
            iVar14 = *(int *)(param_2 + 0x554);
            *(int *)(param_2 + 0x554) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
            if (*(int *)(param_2 + 0x558) < 0) {
              *(uint *)(param_2 + 0x558) = uVar9;
            }
            if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
              *(uint *)(param_2 + 0x55c) = uVar9;
            }
            *(uint *)(iVar10 + 0x55c) = *(uint *)(iVar10 + 0x55c) | uVar5;
            iVar14 = *(int *)(param_2 + 0x4cc);
            *(int *)(param_2 + 0x4cc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
            if (*(int *)(param_2 + 0x4d0) < 0) {
              *(uint *)(param_2 + 0x4d0) = uVar9;
            }
            if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
              *(uint *)(param_2 + 0x4d4) = uVar9;
            }
            *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
            goto LAB_8056c9b8;
          }
        }
      }
      else if (uVar13 == 0x800) {
        uVar3 = uVar9;
        if ((int)uVar9 < 0) {
          uVar3 = uVar9 + 0x1f;
        }
        iVar14 = ((int)uVar3 >> 5) * 4;
        if ((local_80[((int)uVar3 >> 5) + 2] >> (uVar9 & 0x1f) & 1) == 0) {
          uVar3 = *(uint *)(param_2 + 0x224);
          iVar10 = *(int *)(param_2 + 0x224);
          *(int *)(param_2 + 0x224) = iVar10 + 1;
          *(uint *)(iVar10 * 4 + iVar11 + 0x1ac) = uVar9;
          if (*(int *)(param_2 + 0x228) < 0) {
            *(uint *)(param_2 + 0x228) = uVar9;
          }
          if (*(int *)(param_2 + 0x22c) < (int)uVar9) {
            *(uint *)(param_2 + 0x22c) = uVar9;
          }
          iVar14 = iVar14 + iVar11;
          uVar5 = 1 << (uVar9 & 0x1f);
          *(uint *)(iVar14 + 0x22c) = *(uint *)(iVar14 + 0x22c) | uVar5;
          iVar10 = *(int *)(param_2 + 0x334);
          *(int *)(param_2 + 0x334) = iVar10 + 1;
          *(uint *)(iVar10 * 4 + iVar11 + 700) = uVar9;
          if (*(int *)(param_2 + 0x338) < 0) {
            *(uint *)(param_2 + 0x338) = uVar9;
          }
          if (*(int *)(param_2 + 0x33c) < (int)uVar9) {
            *(uint *)(param_2 + 0x33c) = uVar9;
          }
          *(uint *)(iVar14 + 0x33c) = *(uint *)(iVar14 + 0x33c) | uVar5;
        }
        else {
          uVar3 = *(uint *)(param_2 + 0x19c);
          iVar10 = *(int *)(param_2 + 0x19c);
          *(int *)(param_2 + 0x19c) = iVar10 + 1;
          *(uint *)(iVar10 * 4 + iVar11 + 0x124) = uVar9;
          if (*(int *)(param_2 + 0x1a0) < 0) {
            *(uint *)(param_2 + 0x1a0) = uVar9;
          }
          if (*(int *)(param_2 + 0x1a4) < (int)uVar9) {
            *(uint *)(param_2 + 0x1a4) = uVar9;
          }
          iVar14 = iVar14 + iVar11;
          uVar5 = 1 << (uVar9 & 0x1f);
          *(uint *)(iVar14 + 0x1a4) = *(uint *)(iVar14 + 0x1a4) | uVar5;
          iVar10 = *(int *)(param_2 + 0x554);
          *(int *)(param_2 + 0x554) = iVar10 + 1;
          *(uint *)(iVar10 * 4 + iVar11 + 0x4dc) = uVar9;
          if (*(int *)(param_2 + 0x558) < 0) {
            *(uint *)(param_2 + 0x558) = uVar9;
          }
          if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
            *(uint *)(param_2 + 0x55c) = uVar9;
          }
          pcVar4 = &DAT_8088cca8;
          *(uint *)(iVar14 + 0x55c) = *(uint *)(iVar14 + 0x55c) | uVar5;
        }
        iVar14 = *(int *)(param_2 + 0x4cc);
        *(int *)(param_2 + 0x4cc) = iVar14 + 1;
        *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
        if (*(int *)(param_2 + 0x4d0) < 0) {
          *(uint *)(param_2 + 0x4d0) = uVar9;
        }
        if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
          *(uint *)(param_2 + 0x4d4) = uVar9;
        }
        uVar5 = uVar9;
        if ((int)uVar9 < 0) {
          uVar5 = uVar9 + 0x1f;
        }
        iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
        uVar8 = 1 << (uVar9 & 0x1f);
        *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar8;
        iVar14 = *(int *)(param_2 + 0x5dc);
        *(int *)(param_2 + 0x5dc) = iVar14 + 1;
        *(uint *)(iVar14 * 4 + iVar11 + 0x564) = uVar9;
        if (*(int *)(param_2 + 0x5e0) < 0) {
          *(uint *)(param_2 + 0x5e0) = uVar9;
        }
        if (*(int *)(param_2 + 0x5e4) < (int)uVar9) {
          *(uint *)(param_2 + 0x5e4) = uVar9;
        }
        *(uint *)(iVar10 + 0x5e4) = *(uint *)(iVar10 + 0x5e4) | uVar8;
        if ((local_80[((int)uVar5 >> 5) + 0xe] >> (uVar9 & 0x1f) & 1) == 0) {
          *(undefined4 *)(iVar2 + 0x844) = 12000;
        }
        else {
          *(undefined4 *)(iVar2 + 0x844) = 16000;
        }
      }
      else if ((int)uVar13 < 0x801) {
        if (uVar13 == 0x40) goto LAB_8056c97c;
        uVar3 = 0;
        if (uVar13 == 0x400) {
LAB_8056bc40:
          uVar3 = uVar9;
          if ((int)uVar9 < 0) {
            uVar3 = uVar9 + 0x1f;
          }
          iVar14 = ((int)uVar3 >> 5) * 4;
          if ((local_80[((int)uVar3 >> 5) + 6] >> (uVar9 & 0x1f) & 1) == 0) {
            uVar3 = *(uint *)(param_2 + 0x114);
            iVar10 = *(int *)(param_2 + 0x114);
            *(int *)(param_2 + 0x114) = iVar10 + 1;
            *(uint *)(iVar10 * 4 + iVar11 + 0x9c) = uVar9;
            if (*(int *)(param_2 + 0x118) < 0) {
              *(uint *)(param_2 + 0x118) = uVar9;
            }
            if (*(int *)(param_2 + 0x11c) < (int)uVar9) {
              *(uint *)(param_2 + 0x11c) = uVar9;
            }
            iVar14 = iVar14 + iVar11;
            *(uint *)(iVar14 + 0x11c) = *(uint *)(iVar14 + 0x11c) | 1 << (uVar9 & 0x1f);
          }
          else {
            uVar3 = *(uint *)(param_2 + 0x8c);
            iVar10 = *(int *)(param_2 + 0x8c);
            *(int *)(param_2 + 0x8c) = iVar10 + 1;
            *(uint *)(iVar10 * 4 + iVar11 + 0x14) = uVar9;
            pcVar4 = &DAT_8088cca4;
            if (*(int *)(param_2 + 0x90) < 0) {
              *(uint *)(param_2 + 0x90) = uVar9;
            }
            if (*(int *)(param_2 + 0x94) < (int)uVar9) {
              *(uint *)(param_2 + 0x94) = uVar9;
            }
            iVar14 = iVar14 + iVar11;
            *(uint *)(iVar14 + 0x94) = *(uint *)(iVar14 + 0x94) | 1 << (uVar9 & 0x1f);
          }
          uVar5 = uVar9;
          if ((int)uVar9 < 0) {
            uVar5 = uVar9 + 0x1f;
          }
          iVar14 = ((int)uVar5 >> 5) * 4;
          if ((local_80[((int)uVar5 >> 5) + 8] >> (uVar9 & 0x1f) & 1) == 0) {
            iVar10 = *(int *)(param_2 + 0x554);
            *(int *)(param_2 + 0x554) = iVar10 + 1;
            *(uint *)(iVar10 * 4 + iVar11 + 0x4dc) = uVar9;
            if (*(int *)(param_2 + 0x558) < 0) {
              *(uint *)(param_2 + 0x558) = uVar9;
            }
            if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
              *(uint *)(param_2 + 0x55c) = uVar9;
            }
            iVar14 = iVar14 + iVar11;
            *(uint *)(iVar14 + 0x55c) = *(uint *)(iVar14 + 0x55c) | 1 << (uVar9 & 0x1f);
          }
          else {
            iVar10 = *(int *)(param_2 + 0x334);
            *(int *)(param_2 + 0x334) = iVar10 + 1;
            *(uint *)(iVar10 * 4 + iVar11 + 700) = uVar9;
            if (*(int *)(param_2 + 0x338) < 0) {
              *(uint *)(param_2 + 0x338) = uVar9;
            }
            if (*(int *)(param_2 + 0x33c) < (int)uVar9) {
              *(uint *)(param_2 + 0x33c) = uVar9;
            }
            iVar14 = iVar14 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar14 + 0x33c) = *(uint *)(iVar14 + 0x33c) | uVar5;
            iVar10 = *(int *)(param_2 + 0x2ac);
            *(int *)(param_2 + 0x2ac) = iVar10 + 1;
            *(uint *)(iVar10 * 4 + iVar11 + 0x234) = uVar9;
            if (*(int *)(param_2 + 0x2b0) < 0) {
              *(uint *)(param_2 + 0x2b0) = uVar9;
            }
            if (*(int *)(param_2 + 0x2b4) < (int)uVar9) {
              *(uint *)(param_2 + 0x2b4) = uVar9;
            }
            *(uint *)(iVar14 + 0x2b4) = *(uint *)(iVar14 + 0x2b4) | uVar5;
          }
          iVar14 = *(int *)(param_2 + 0x4cc);
          *(int *)(param_2 + 0x4cc) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
          if (*(int *)(param_2 + 0x4d0) < 0) {
            *(uint *)(param_2 + 0x4d0) = uVar9;
          }
          if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
            *(uint *)(param_2 + 0x4d4) = uVar9;
          }
          uVar5 = uVar9;
          if ((int)uVar9 < 0) {
            uVar5 = uVar9 + 0x1f;
          }
          iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
          uVar5 = 1 << (uVar9 & 0x1f);
          *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
          goto LAB_8056c9b8;
        }
      }
      else {
        if (uVar13 == 0x4000000) {
          uVar3 = uVar9;
          if ((int)uVar9 < 0) {
            uVar3 = uVar9 + 0x1f;
          }
          iVar14 = (int)uVar3 >> 5;
          iVar10 = iVar14 * 4;
          if ((local_80[iVar14 + 2] >> (uVar9 & 0x1f) & 1) == 0) {
            if ((local_80[iVar14 + 10] >> (uVar9 & 0x1f) & 1) == 0) {
              uVar3 = *(uint *)(param_2 + 0x114);
              iVar14 = *(int *)(param_2 + 0x114);
              *(int *)(param_2 + 0x114) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 0x9c) = uVar9;
              if (*(int *)(param_2 + 0x118) < 0) {
                *(uint *)(param_2 + 0x118) = uVar9;
              }
              if (*(int *)(param_2 + 0x11c) < (int)uVar9) {
                *(uint *)(param_2 + 0x11c) = uVar9;
              }
              iVar12 = iVar10 + iVar11;
              uVar5 = 1 << (uVar9 & 0x1f);
              *(uint *)(iVar12 + 0x11c) = *(uint *)(iVar12 + 0x11c) | uVar5;
              iVar14 = *(int *)(param_2 + 0x554);
              *(int *)(param_2 + 0x554) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
              if (*(int *)(param_2 + 0x558) < 0) {
                *(uint *)(param_2 + 0x558) = uVar9;
              }
              if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
                *(uint *)(param_2 + 0x55c) = uVar9;
              }
              pcVar4 = (char *)0x8088ccbc;
              uVar5 = *(uint *)(iVar12 + 0x55c) | uVar5;
              goto LAB_8056c7d4;
            }
            uVar3 = *(uint *)(param_2 + 0x224);
            iVar14 = *(int *)(param_2 + 0x224);
            *(int *)(param_2 + 0x224) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x1ac) = uVar9;
            if (*(int *)(param_2 + 0x228) < 0) {
              *(uint *)(param_2 + 0x228) = uVar9;
            }
            if (*(int *)(param_2 + 0x22c) < (int)uVar9) {
              *(uint *)(param_2 + 0x22c) = uVar9;
            }
            iVar10 = iVar10 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar10 + 0x22c) = *(uint *)(iVar10 + 0x22c) | uVar5;
            iVar14 = *(int *)(param_2 + 0x334);
            *(int *)(param_2 + 0x334) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 700) = uVar9;
            if (*(int *)(param_2 + 0x338) < 0) {
              *(uint *)(param_2 + 0x338) = uVar9;
            }
            if (*(int *)(param_2 + 0x33c) < (int)uVar9) {
              *(uint *)(param_2 + 0x33c) = uVar9;
            }
            pcVar4 = (char *)0x8088ccb8;
            *(uint *)(iVar10 + 0x33c) = *(uint *)(iVar10 + 0x33c) | uVar5;
          }
          else {
            uVar3 = *(uint *)(param_2 + 0x19c);
            iVar14 = *(int *)(param_2 + 0x19c);
            *(int *)(param_2 + 0x19c) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x124) = uVar9;
            if (*(int *)(param_2 + 0x1a0) < 0) {
              *(uint *)(param_2 + 0x1a0) = uVar9;
            }
            if (*(int *)(param_2 + 0x1a4) < (int)uVar9) {
              *(uint *)(param_2 + 0x1a4) = uVar9;
            }
            iVar12 = iVar10 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar12 + 0x1a4) = *(uint *)(iVar12 + 0x1a4) | uVar5;
            iVar14 = *(int *)(param_2 + 0x554);
            *(int *)(param_2 + 0x554) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
            if (*(int *)(param_2 + 0x558) < 0) {
              *(uint *)(param_2 + 0x558) = uVar9;
            }
            if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
              *(uint *)(param_2 + 0x55c) = uVar9;
            }
            pcVar4 = (char *)0x8088ccb4;
            uVar5 = *(uint *)(iVar12 + 0x55c) | uVar5;
LAB_8056c7d4:
            *(uint *)(iVar10 + iVar11 + 0x55c) = uVar5;
          }
          iVar14 = *(int *)(param_2 + 0x4cc);
          *(int *)(param_2 + 0x4cc) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
          if (*(int *)(param_2 + 0x4d0) < 0) {
            *(uint *)(param_2 + 0x4d0) = uVar9;
          }
          if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
            *(uint *)(param_2 + 0x4d4) = uVar9;
          }
          uVar5 = uVar9;
          if ((int)uVar9 < 0) {
            uVar5 = uVar9 + 0x1f;
          }
          iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
          uVar5 = 1 << (uVar9 & 0x1f);
          *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
          iVar14 = *(int *)(param_2 + 0x444);
          *(int *)(param_2 + 0x444) = iVar14 + 1;
          *(uint *)(iVar14 * 4 + iVar11 + 0x3cc) = uVar9;
          if (*(int *)(param_2 + 0x448) < 0) {
            *(uint *)(param_2 + 0x448) = uVar9;
          }
          if (*(int *)(param_2 + 0x44c) < (int)uVar9) {
            *(uint *)(param_2 + 0x44c) = uVar9;
          }
          *(uint *)(iVar10 + 0x44c) = *(uint *)(iVar10 + 0x44c) | uVar5;
          goto LAB_8056c9b8;
        }
        if ((int)uVar13 < 0x4000001) {
          uVar3 = 0;
          if (uVar13 == 0x400000) {
            uVar3 = uVar9;
            if ((int)uVar9 < 0) {
              uVar3 = uVar9 + 0x1f;
            }
            iVar14 = (int)uVar3 >> 5;
            iVar10 = iVar14 * 4;
            if ((local_80[iVar14 + 4] >> (uVar9 & 0x1f) & 1) == 0) {
              if ((local_80[iVar14 + 2] >> (uVar9 & 0x1f) & 1) != 0) {
                uVar3 = *(uint *)(param_2 + 0x19c);
                iVar14 = *(int *)(param_2 + 0x19c);
                *(int *)(param_2 + 0x19c) = iVar14 + 1;
                *(uint *)(iVar14 * 4 + iVar11 + 0x124) = uVar9;
                if (*(int *)(param_2 + 0x1a0) < 0) {
                  *(uint *)(param_2 + 0x1a0) = uVar9;
                }
                if (*(int *)(param_2 + 0x1a4) < (int)uVar9) {
                  *(uint *)(param_2 + 0x1a4) = uVar9;
                }
                iVar12 = iVar10 + iVar11;
                uVar5 = 1 << (uVar9 & 0x1f);
                *(uint *)(iVar12 + 0x1a4) = *(uint *)(iVar12 + 0x1a4) | uVar5;
                iVar14 = *(int *)(param_2 + 0x554);
                *(int *)(param_2 + 0x554) = iVar14 + 1;
                *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
                if (*(int *)(param_2 + 0x558) < 0) {
                  *(uint *)(param_2 + 0x558) = uVar9;
                }
                if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
                  *(uint *)(param_2 + 0x55c) = uVar9;
                }
                pcVar4 = (char *)0x8088ccb0;
                uVar5 = *(uint *)(iVar12 + 0x55c) | uVar5;
                goto LAB_8056c41c;
              }
              uVar3 = *(uint *)(param_2 + 0x224);
              iVar14 = *(int *)(param_2 + 0x224);
              *(int *)(param_2 + 0x224) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 0x1ac) = uVar9;
              if (*(int *)(param_2 + 0x228) < 0) {
                *(uint *)(param_2 + 0x228) = uVar9;
              }
              if (*(int *)(param_2 + 0x22c) < (int)uVar9) {
                *(uint *)(param_2 + 0x22c) = uVar9;
              }
              iVar10 = iVar10 + iVar11;
              uVar5 = 1 << (uVar9 & 0x1f);
              *(uint *)(iVar10 + 0x22c) = *(uint *)(iVar10 + 0x22c) | uVar5;
              iVar14 = *(int *)(param_2 + 0x334);
              *(int *)(param_2 + 0x334) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 700) = uVar9;
              if (*(int *)(param_2 + 0x338) < 0) {
                *(uint *)(param_2 + 0x338) = uVar9;
              }
              if (*(int *)(param_2 + 0x33c) < (int)uVar9) {
                *(uint *)(param_2 + 0x33c) = uVar9;
              }
              *(uint *)(iVar10 + 0x33c) = *(uint *)(iVar10 + 0x33c) | uVar5;
            }
            else {
              uVar3 = *(uint *)(param_2 + 0x114);
              iVar14 = *(int *)(param_2 + 0x114);
              *(int *)(param_2 + 0x114) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 0x9c) = uVar9;
              if (*(int *)(param_2 + 0x118) < 0) {
                *(uint *)(param_2 + 0x118) = uVar9;
              }
              if (*(int *)(param_2 + 0x11c) < (int)uVar9) {
                *(uint *)(param_2 + 0x11c) = uVar9;
              }
              iVar12 = iVar10 + iVar11;
              uVar5 = 1 << (uVar9 & 0x1f);
              *(uint *)(iVar12 + 0x11c) = *(uint *)(iVar12 + 0x11c) | uVar5;
              iVar14 = *(int *)(param_2 + 0x554);
              *(int *)(param_2 + 0x554) = iVar14 + 1;
              *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
              if (*(int *)(param_2 + 0x558) < 0) {
                *(uint *)(param_2 + 0x558) = uVar9;
              }
              if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
                *(uint *)(param_2 + 0x55c) = uVar9;
              }
              pcVar4 = &DAT_8088ccac;
              uVar5 = *(uint *)(iVar12 + 0x55c) | uVar5;
LAB_8056c41c:
              *(uint *)(iVar10 + iVar11 + 0x55c) = uVar5;
            }
            iVar14 = *(int *)(param_2 + 0x4cc);
            *(int *)(param_2 + 0x4cc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
            if (*(int *)(param_2 + 0x4d0) < 0) {
              *(uint *)(param_2 + 0x4d0) = uVar9;
            }
            if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
              *(uint *)(param_2 + 0x4d4) = uVar9;
            }
            uVar5 = uVar9;
            if ((int)uVar9 < 0) {
              uVar5 = uVar9 + 0x1f;
            }
            iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
            uVar8 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar8;
            iVar14 = *(int *)(param_2 + 0x3bc);
            *(int *)(param_2 + 0x3bc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x344) = uVar9;
            if (*(int *)(param_2 + 0x3c0) < 0) {
              *(uint *)(param_2 + 0x3c0) = uVar9;
            }
            if (*(int *)(param_2 + 0x3c4) < (int)uVar9) {
              *(uint *)(param_2 + 0x3c4) = uVar9;
            }
            *(uint *)(iVar10 + 0x3c4) = *(uint *)(iVar10 + 0x3c4) | uVar8;
            iVar14 = *(int *)(param_2 + 0x5dc);
            *(int *)(param_2 + 0x5dc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x564) = uVar9;
            if (*(int *)(param_2 + 0x5e0) < 0) {
              *(uint *)(param_2 + 0x5e0) = uVar9;
            }
            if (*(int *)(param_2 + 0x5e4) < (int)uVar9) {
              *(uint *)(param_2 + 0x5e4) = uVar9;
            }
            *(uint *)(iVar10 + 0x5e4) = *(uint *)(iVar10 + 0x5e4) | uVar8;
            if ((local_80[((int)uVar5 >> 5) + 0xc] >> (uVar9 & 0x1f) & 1) == 0) {
              *(undefined4 *)(iVar2 + 0x844) = 10000;
            }
            else {
              *(undefined4 *)(iVar2 + 0x844) = 13000;
            }
          }
        }
        else {
          uVar3 = 0;
          if (uVar13 == 0x8000000) {
            uVar3 = *(uint *)(param_2 + 0x114);
            iVar14 = *(int *)(param_2 + 0x114);
            *(int *)(param_2 + 0x114) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x9c) = uVar9;
            if (*(int *)(param_2 + 0x118) < 0) {
              *(uint *)(param_2 + 0x118) = uVar9;
            }
            if (*(int *)(param_2 + 0x11c) < (int)uVar9) {
              *(uint *)(param_2 + 0x11c) = uVar9;
            }
            uVar5 = uVar9;
            if ((int)uVar9 < 0) {
              uVar5 = uVar9 + 0x1f;
            }
            iVar10 = ((int)uVar5 >> 5) * 4 + iVar11;
            uVar5 = 1 << (uVar9 & 0x1f);
            *(uint *)(iVar10 + 0x11c) = *(uint *)(iVar10 + 0x11c) | uVar5;
            iVar14 = *(int *)(param_2 + 0x554);
            *(int *)(param_2 + 0x554) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x4dc) = uVar9;
            if (*(int *)(param_2 + 0x558) < 0) {
              *(uint *)(param_2 + 0x558) = uVar9;
            }
            if (*(int *)(param_2 + 0x55c) < (int)uVar9) {
              *(uint *)(param_2 + 0x55c) = uVar9;
            }
            *(uint *)(iVar10 + 0x55c) = *(uint *)(iVar10 + 0x55c) | uVar5;
            iVar14 = *(int *)(param_2 + 0x4cc);
            *(int *)(param_2 + 0x4cc) = iVar14 + 1;
            *(uint *)(iVar14 * 4 + iVar11 + 0x454) = uVar9;
            pcVar4 = (char *)0x8088ccc0;
            if (*(int *)(param_2 + 0x4d0) < 0) {
              *(uint *)(param_2 + 0x4d0) = uVar9;
            }
            if (*(int *)(param_2 + 0x4d4) < (int)uVar9) {
              *(uint *)(param_2 + 0x4d4) = uVar9;
            }
            *(uint *)(iVar10 + 0x4d4) = *(uint *)(iVar10 + 0x4d4) | uVar5;
            goto LAB_8056c9b8;
          }
        }
      }
      if (*pcVar4 == '?') {
        uVar3 = uVar9;
      }
      FUN_80559a80(iVar11 + uVar9 * 8 + 0x6e8,8,&DAT_8088ccc4,pcVar4,uVar3);
      *(uint *)(iVar2 + 0x674) = uVar13;
      *(uint *)(iVar2 + 2000) = uVar3;
      *(char *)(iVar11 + uVar15 + 0x8b8) = *(char *)(iVar11 + uVar15 + 0x8b8) + '\x01';
      iVar14 = uVar15 * 4 + iVar11;
      if (*(int *)(iVar14 + 0x940) < 0) {
        *(uint *)(iVar14 + 0x940) = uVar9;
      }
      uVar3 = uVar9;
      if ((int)uVar9 < 0) {
        uVar3 = uVar9 + 0x1f;
      }
      iVar14 = ((int)uVar3 >> 5) * 4 + iVar11 + uVar15 * 8;
      *(uint *)(iVar14 + 0x8c8) = *(uint *)(iVar14 + 0x8c8) | 1 << (uVar9 & 0x1f);
    }
    uVar9 = uVar9 + 1;
    iVar2 = iVar2 + 4;
    uVar3 = *(uint *)(uVar9 * 8 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x28) + 4);
    uVar15 = *(uint *)(uVar9 * 8 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x28));
  }
  *(uint *)(param_2 + 0x10) = uVar9;
  *(undefined4 *)(param_2 + 0x628) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x62c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x630) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x634) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x638) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x63c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x640) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x658) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x644) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x648) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x64c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x650) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x654) = 0xffffffff;
  iVar2 = local_2c * 4;
  piVar18 = (int *)(&DAT_80ae8600 + iVar2);
  iVar14 = 0;
  if (-1 < **(int **)(*(int *)(*piVar18 + 0x1132c) + 0x24)) {
    iVar16 = 0;
    iVar17 = 0;
    iVar10 = iVar11;
    iVar12 = iVar11;
    do {
      piVar7 = (int *)(&DAT_80ae8600 + iVar2);
      uVar3 = *(uint *)(iVar16 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x24));
      *(uint *)(param_2 + 0x674) = *(uint *)(param_2 + 0x674) | uVar3;
      if (uVar3 == 0x1000) {
        *(int *)(param_2 + 0x634) = iVar14;
LAB_8056ccfc:
        *(char *)(iVar12 + 0x8b8) = *(char *)(iVar12 + 0x8b8) + '\x01';
      }
      else {
        if (0x1000 < (int)uVar3) {
          if (uVar3 != 0x4000) {
            if ((int)uVar3 < 0x4001) {
              if (uVar3 == 0x2000) {
                *(int *)(param_2 + 0x638) = iVar14;
                goto LAB_8056cc6c;
              }
            }
            else if (uVar3 == 0x8000) {
              *(int *)(param_2 + 0x640) = iVar14;
LAB_8056cc6c:
              *(char *)(iVar12 + 0x8b8) = *(char *)(iVar12 + 0x8b8) + '\x01';
              *(uint *)(iVar10 + 0x8c8) = *(uint *)(iVar10 + 0x8c8) | *(uint *)(*piVar7 + 0x340);
              *(uint *)(iVar10 + 0x8cc) = *(uint *)(iVar10 + 0x8cc) | *(uint *)(*piVar7 + 0x344);
              *(uint *)(iVar10 + 0x8c8) = *(uint *)(iVar10 + 0x8c8) | *(uint *)(*piVar18 + 0x230);
              *(uint *)(iVar10 + 0x8cc) = *(uint *)(iVar10 + 0x8cc) | *(uint *)(*piVar18 + 0x234);
              *(uint *)(iVar10 + 0x8c8) = *(uint *)(iVar10 + 0x8c8) | *(uint *)(*piVar18 + 0x5f0);
              *(uint *)(iVar10 + 0x8cc) = *(uint *)(iVar10 + 0x8cc) | *(uint *)(*piVar18 + 0x5f4);
            }
            else if (uVar3 == 0x200000) {
              *(int *)(param_2 + 0x658) = iVar14;
              goto LAB_8056ccfc;
            }
            goto LAB_8056cd08;
          }
          *(int *)(param_2 + 0x63c) = iVar14;
          goto LAB_8056ccfc;
        }
        if (uVar3 == 0x100) {
          *(int *)(param_2 + 0x62c) = iVar14;
          goto LAB_8056ccfc;
        }
        if ((int)uVar3 < 0x101) {
          if (uVar3 == 0x80) {
            *(int *)(param_2 + 0x628) = iVar14;
            goto LAB_8056ccfc;
          }
        }
        else if (uVar3 == 0x200) {
          *(int *)(param_2 + 0x630) = iVar14;
          goto LAB_8056ccfc;
        }
      }
LAB_8056cd08:
      uVar6 = FUN_8055e184(uVar3);
      FUN_80559a80(iVar11 + iVar17 + 0x97c,8,&DAT_8088cccc,uVar6,
                   *(undefined4 *)(iVar16 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x24) + 4));
      iVar17 = iVar17 + 8;
      iVar12 = iVar12 + 1;
      iVar10 = iVar10 + 8;
      iVar14 = iVar14 + 1;
      iVar16 = iVar16 + 0x10;
    } while (-1 < *(int *)(iVar16 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x24)));
  }
  *(int *)(param_2 + 0x14) = iVar14;
  uVar3 = 0;
  piVar18 = (int *)(&DAT_80ae8600 + local_2c * 4);
  do {
    *(undefined4 *)(iVar11 + 0x9f4) = 0xffffffff;
    if (((*(int *)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) != 0) && (uVar3 < 0x81c))
       && ((**(uint **)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) & 2) != 0)) {
      uVar9 = (uint)*(ushort *)
                     (*(int *)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) + 0x14);
      if ((**(uint **)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) & 0x10000) == 0)
      goto LAB_8056ce80;
      iVar2 = *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c);
      while ((int)uVar9 <= (int)(uint)*(ushort *)(*(int *)(uVar3 + iVar2) + 0x14)) {
        while( true ) {
          if (((*(uint *)(*(int *)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) + 0x18) &
               1 << (uVar9 & 0x1f)) != 0) && (*(char *)(*piVar18 + uVar9 + 0x8bc) != '\0')) {
            *(uint *)(iVar11 + 0x9f4) = uVar9;
            goto LAB_8056cf60;
          }
          uVar9 = uVar9 + 1;
          if ((**(uint **)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) & 0x10000) != 0)
          break;
LAB_8056ce80:
          if ((int)(uint)*(ushort *)
                          (*(int *)(uVar3 + *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c)) + 0x16) <
              (int)uVar9) goto LAB_8056cf60;
        }
        iVar2 = *(int *)(*(int *)(*piVar18 + 0x1132c) + 0x1c);
      }
    }
LAB_8056cf60:
    iVar11 = iVar11 + 4;
    uVar3 = uVar3 + 4;
    if (0x81b < (int)uVar3) {
      return;
    }
  } while( true );
}


/* 0x8056cfa4 */

void FUN_8056cfa4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  iVar6 = iVar4 + 4;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12ac),0xffffffff);
  if (param_3 == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
    uVar1 = 1 << (param_2 & 0x1f);
    *(uint *)(iVar5 + 0x55c) = *(uint *)(iVar5 + 0x55c) | uVar1;
    *(uint *)(iVar5 + 0x1a4) = *(uint *)(iVar5 + 0x1a4) | uVar1;
    *(uint *)(iVar5 + 0x33c) = *(uint *)(iVar5 + 0x33c) & ~uVar1;
    *(uint *)(iVar5 + 0x22c) = *(uint *)(iVar5 + 0x22c) & ~uVar1;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
    uVar1 = 1 << (param_2 & 0x1f);
    *(uint *)(iVar5 + 0x33c) = *(uint *)(iVar5 + 0x33c) | uVar1;
    *(uint *)(iVar5 + 0x22c) = *(uint *)(iVar5 + 0x22c) | uVar1;
    *(uint *)(iVar5 + 0x55c) = *(uint *)(iVar5 + 0x55c) & ~uVar1;
    *(uint *)(iVar5 + 0x1a4) = *(uint *)(iVar5 + 0x1a4) & ~uVar1;
  }
  *(undefined4 *)(iVar4 + 0x554) = 0;
  *(undefined4 *)(iVar4 + 0x55c) = 0xffffffff;
  uVar1 = 0;
  *(undefined4 *)(iVar4 + 0x558) = *(undefined4 *)(iVar4 + 0x55c);
  do {
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + iVar6 + 0x55c) >> (uVar1 & 0x1f) & 1) != 0) {
      iVar5 = *(int *)(iVar4 + 0x554);
      *(int *)(iVar4 + 0x554) = iVar5 + 1;
      *(uint *)(iVar5 * 4 + iVar6 + 0x4dc) = uVar1;
      if (*(int *)(iVar4 + 0x558) < 0) {
        *(uint *)(iVar4 + 0x558) = uVar1;
      }
      if (*(int *)(iVar4 + 0x55c) < (int)uVar1) {
        *(uint *)(iVar4 + 0x55c) = uVar1;
      }
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x40);
  *(undefined4 *)(iVar4 + 0x334) = 0;
  *(undefined4 *)(iVar4 + 0x33c) = 0xffffffff;
  uVar1 = 0;
  *(undefined4 *)(iVar4 + 0x338) = *(undefined4 *)(iVar4 + 0x33c);
  do {
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + iVar6 + 0x33c) >> (uVar1 & 0x1f) & 1) != 0) {
      iVar5 = *(int *)(iVar4 + 0x334);
      *(int *)(iVar4 + 0x334) = iVar5 + 1;
      *(uint *)(iVar5 * 4 + iVar6 + 700) = uVar1;
      if (*(int *)(iVar4 + 0x338) < 0) {
        *(uint *)(iVar4 + 0x338) = uVar1;
      }
      if (*(int *)(iVar4 + 0x33c) < (int)uVar1) {
        *(uint *)(iVar4 + 0x33c) = uVar1;
      }
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x40);
  *(undefined4 *)(iVar4 + 0x224) = 0;
  *(undefined4 *)(iVar4 + 0x22c) = 0xffffffff;
  uVar1 = 0;
  iVar5 = 0x6e8;
  *(undefined4 *)(iVar4 + 0x228) = *(undefined4 *)(iVar4 + 0x22c);
  do {
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + iVar6 + 0x22c) >> (uVar1 & 0x1f) & 1) != 0) {
      FUN_80559a80(iVar6 + iVar5,8,&DAT_8088cce8,&DAT_8088ccf0,*(undefined4 *)(iVar4 + 0x224));
      iVar3 = *(int *)(iVar4 + 0x224);
      *(int *)(iVar4 + 0x224) = iVar3 + 1;
      *(uint *)(iVar3 * 4 + iVar6 + 0x1ac) = uVar1;
      if (*(int *)(iVar4 + 0x228) < 0) {
        *(uint *)(iVar4 + 0x228) = uVar1;
      }
      if (*(int *)(iVar4 + 0x22c) < (int)uVar1) {
        *(uint *)(iVar4 + 0x22c) = uVar1;
      }
    }
    uVar1 = uVar1 + 1;
    iVar5 = iVar5 + 8;
  } while ((int)uVar1 < 0x40);
  *(undefined4 *)(iVar4 + 0x19c) = 0;
  *(undefined4 *)(iVar4 + 0x1a4) = 0xffffffff;
  uVar1 = 0;
  iVar5 = 0x6e8;
  *(undefined4 *)(iVar4 + 0x1a0) = *(undefined4 *)(iVar4 + 0x1a4);
  do {
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + iVar6 + 0x1a4) >> (uVar1 & 0x1f) & 1) != 0) {
      FUN_80559a80(iVar6 + iVar5,8,&DAT_8088ccf8,&DAT_8088cd00,*(undefined4 *)(iVar4 + 0x19c));
      iVar3 = *(int *)(iVar4 + 0x19c);
      *(int *)(iVar4 + 0x19c) = iVar3 + 1;
      *(uint *)(iVar3 * 4 + iVar6 + 0x124) = uVar1;
      if (*(int *)(iVar4 + 0x1a0) < 0) {
        *(uint *)(iVar4 + 0x1a0) = uVar1;
      }
      if (*(int *)(iVar4 + 0x1a4) < (int)uVar1) {
        *(uint *)(iVar4 + 0x1a4) = uVar1;
      }
    }
    uVar1 = uVar1 + 1;
    iVar5 = iVar5 + 8;
  } while ((int)uVar1 < 0x40);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) &&
     (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24))) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x24));
      if (iVar5 == 0x2000) {
        if (param_3 == 0) goto LAB_8056d4f4;
        uVar1 = param_2;
        if ((int)param_2 < 0) {
          uVar1 = param_2 + 0x1f;
        }
        iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
        uVar1 = *(uint *)(iVar5 + 0x8c8) | 1 << (param_2 & 0x1f);
LAB_8056d524:
        *(uint *)(iVar5 + 0x8c8) = uVar1;
      }
      else {
        if (0x2000 < iVar5) {
          if (iVar5 == 0x4000) {
            if (param_3 == 0) {
              uVar1 = param_2;
              if ((int)param_2 < 0) {
                uVar1 = param_2 + 0x1f;
              }
              iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
              uVar1 = *(uint *)(iVar5 + 0x8c8) | 1 << (param_2 & 0x1f);
            }
            else {
LAB_8056d4f4:
              uVar1 = param_2;
              if ((int)param_2 < 0) {
                uVar1 = param_2 + 0x1f;
              }
              iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
              uVar1 = *(uint *)(iVar5 + 0x8c8) & ~(1 << (param_2 & 0x1f));
            }
          }
          else {
            if (iVar5 != 0x8000) goto LAB_8056d528;
            if (param_3 == 0) goto LAB_8056d4f4;
            uVar1 = param_2;
            if ((int)param_2 < 0) {
              uVar1 = param_2 + 0x1f;
            }
            iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
            uVar1 = *(uint *)(iVar5 + 0x8c8) | 1 << (param_2 & 0x1f);
          }
          goto LAB_8056d524;
        }
        if (iVar5 == 0x1000) {
          if (param_3 != 0) goto LAB_8056d4f4;
          uVar1 = param_2;
          if ((int)param_2 < 0) {
            uVar1 = param_2 + 0x1f;
          }
          iVar5 = ((int)uVar1 >> 5) * 4 + iVar6;
          uVar1 = *(uint *)(iVar5 + 0x8c8) | 1 << (param_2 & 0x1f);
          goto LAB_8056d524;
        }
      }
LAB_8056d528:
      iVar4 = iVar4 + 0x10;
      iVar6 = iVar6 + 8;
    } while (-1 < *(int *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x24)));
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x12ac));
  return;
}


/* 0x8056d5a8 */

int FUN_8056d5a8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_28 [5];
  uint local_14;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_28[1] = 0;
  local_28[0] = 0;
  local_28[3] = 0;
  local_28[2] = 0;
  for (uVar4 = *(uint *)(*piVar3 + 0x1a0);
      (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x1a4))); uVar4 = uVar4 + 1) {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x1a8) >> (uVar4 & 0x1f) & 1) != 0) {
      FUN_8058aa90(param_1,uVar4,local_28 + 4);
      iVar2 = -4;
      if (local_28[4] != 0) {
        if (*(int *)(local_28[4] + 0x58) == 0) {
          iVar2 = -0x10;
        }
        else {
          iVar2 = (**(code **)(local_28[4] + 0x58))(param_1,uVar4,local_28 + 5);
        }
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_14 != 0) {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        iVar2 = (int)uVar1 >> 5;
        uVar1 = 1 << (uVar4 & 0x1f);
        local_28[iVar2] = local_28[iVar2] | uVar1;
        local_28[iVar2 + 2] = local_28[iVar2 + 2] | uVar1;
      }
    }
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = *(uint *)(*piVar3 + 0x228);
  do {
    if (((int)uVar4 < 0) || (*(int *)(*piVar3 + 0x22c) < (int)uVar4)) {
      uVar4 = 0;
      do {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if ((local_28[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
          FUN_8056cfa4(param_1,uVar4,local_28[((int)uVar1 >> 5) + 2] >> (uVar4 & 0x1f) & 1);
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < 0x40);
      return 0;
    }
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
      FUN_8058aa90(param_1,uVar4,local_28 + 4);
      iVar2 = -4;
      if (local_28[4] != 0) {
        if (*(int *)(local_28[4] + 0x58) == 0) {
          iVar2 = -0x10;
        }
        else {
          iVar2 = (**(code **)(local_28[4] + 0x58))(param_1,uVar4,local_28 + 5);
        }
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_14 == 0) {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        local_28[(int)uVar1 >> 5] = local_28[(int)uVar1 >> 5] | 1 << (uVar4 & 0x1f);
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


/* 0x8056d864 */

void FUN_8056d864(int param_1)

{
  int iVar1;

  FUN_8055a730(1000);
  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  *(uint *)(iVar1 + 0x10c) = *(uint *)(iVar1 + 0x10c) | 3;
  FUN_8055a730(1000);
  return;
}


/* 0x8056d8c8 */

void FUN_8056d8c8(int param_1)

{
  uint uVar1;
  int local_18;
  int local_14;
  int local_10 [2];

  FUN_8055d878(param_1,&local_18,&local_14,local_10);
  uVar1 = -(uint)(local_18 != 0) & 0x1000001;
  if (local_14 != 0) {
    uVar1 = uVar1 | 0x2000002;
  }
  if (local_10[0] != 0) {
    uVar1 = uVar1 | 0x4000004;
  }
  *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x174) = uVar1;
  return;
}


/* 0x8056d960 */

undefined4 FUN_8056d960(undefined4 param_1,undefined2 *param_2)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffc;
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8056d978 */

int FUN_8056d978(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort local_18 [4];

  iVar1 = FUN_8056d960(param_1,local_18);
  if ((-1 < iVar1) && (iVar1 = -4, (int)param_2 <= (int)(uint)local_18[0])) {
    uVar2 = 0;
    iVar1 = 1;
    do {
      uVar4 = iVar1 - 1;
      uVar3 = uVar4 & 0xffff;
      if (param_2 == uVar3) break;
      uVar2 = uVar2 + 1;
      iVar1 = 1 << (uVar2 & 0x1f);
    } while ((uVar2 & 0xff) < 0x10);
    iVar1 = -4;
    if (uVar3 == param_2) {
      iVar1 = 0;
      *(short *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338) = (short)uVar4;
    }
  }
  return iVar1;
}


/* 0x8056da24 */

uint FUN_8056da24(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined2 local_28 [4];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar5 == 0)) {
    pcVar4 = s_soc_init__unit__d_not_valid_8088cd04;
  }
  else {
    puVar7 = (uint *)*piVar5;
    iVar8 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
    if ((*puVar7 & 1) != 0) {
      if ((*puVar7 & 2) != 0) {
        FUN_805a8048(param_1);
        FUN_8056abdc(param_1);
        FUN_805b4028(param_1);
        if ((*(uint *)(*piVar5 + 0x11340) & 8) != 0) {
          FUN_80583608(param_1);
        }
        if (puVar7[0x43e9] != 0) {
          FUN_8055a284(puVar7[0x43ea],0xffffffff);
          FUN_8055b56c(puVar7[0x43e9]);
          FUN_8055a324(puVar7[0x43ea]);
        }
        if (puVar7[0x44cf] != 0) {
          FUN_8055a218(puVar7[0x44cf]);
          puVar7[0x44cf] = 0;
        }
        *puVar7 = *puVar7 & 0xfffffffd;
      }
      FUN_8056b02c(param_1,puVar7);
      FUN_8055e5c8(param_1);
      FUN_805a7634(param_1);
      FUN_8056d8c8(param_1);
      FUN_8056d864(param_1);
      iVar1 = FUN_805aa590(param_1,param_2);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      uVar2 = FUN_805baed4(param_1);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      if ((param_2 != 0) && (uVar2 = FUN_8056e9cc(param_1), (int)uVar2 < 0)) {
        return uVar2;
      }
      *puVar7 = *puVar7 & 0x13;
      *(undefined4 *)(iVar8 + 4) = 0;
      puVar7[0x48c] = 0;
      puVar7[0x48d] = 0;
      puVar7[0x48e] = 0;
      puVar7[0x48f] = 0;
      iVar1 = FUN_8055ddc8(param_1,s_mmu_sdram_enable_8088cd44,1);
      if (iVar1 == 0) {
        puVar7[0x490] = 0;
        puVar7[0x491] = 0;
      }
      else {
        uVar2 = FUN_8055ddc8(param_1,s_gbpfull_warn_enable_8088cd58,1);
        puVar7[0x490] = uVar2;
        uVar2 = FUN_8055ddc8(param_1,s_gbpfull_warn_time_8088cd6c,5);
        puVar7[0x491] = uVar2;
      }
      uVar2 = 0;
      iVar1 = 0xa0c;
      puVar7[0x492] = 0;
      puVar7[0x493] = 0;
      do {
        if (((*(int *)(uVar2 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) !=
              0) && (uVar2 < 0x207)) &&
           ((**(uint **)(uVar2 * 4 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c))
            & 2) != 0)) {
          FUN_805e5050(iVar8 + iVar1,0,0x3c);
          FUN_80595ad8(param_1,uVar2,0xffffffff,0);
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x40;
      } while ((int)uVar2 < 0x207);
      *(undefined4 *)(iVar8 + 0x8be8) = 0;
      *(undefined4 *)(iVar8 + 0x8bec) = 0;
      uVar2 = FUN_80559fb8();
      if (((uVar2 & 0xa0000) == 0) && (uVar2 = FUN_8059bff4(param_1), (int)uVar2 < 0)) {
        return uVar2;
      }
      iVar8 = param_1 * 2;
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x40) != 0) &&
         (iVar8 = param_1 << 1,
         (*(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) & 0x8000) == 0)) {
        FUN_8055d918(0x200000,s_soc_init__GBP_currently_FULL_or_U_8088cd80);
        return 0xffffffff;
      }
      uVar2 = *(uint *)(*(int *)(iVar8 * 0x20 + param_1 * 0x18 + -0x7f517af4) + 0x10c);
      uVar6 = FUN_80559fb8();
      if ((uVar6 & 0xa0000) != 0) {
        uVar2 = uVar2 & 0xffffffbf;
      }
      uVar6 = uVar2 | 0xc2003;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x2000) != 0) {
        uVar6 = uVar2 | 0xca003;
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) &&
         (iVar8 = FUN_8055ddc8(param_1,s_mdio_external_master_8088cdb0,0), iVar8 == 0)) {
        uVar6 = uVar6 | 0x4000000;
      }
      iVar1 = param_1 * 0x58;
      *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x10c) = uVar6;
      iVar8 = FUN_805aa4e0(param_1);
      if (iVar8 != 0) {
        FUN_8055d918(0x200000,s_soc_init__unit__d_DMA_initializa_8088cdc8,param_1);
        return 0xffffffff;
      }
      FUN_805ac660(param_1,0x18000);
      FUN_805ac660(param_1,0x20000);
      *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 1;
      *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 0x12;
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x40) != 0) &&
         (puVar7[0x490] != 0)) {
        FUN_805ac660(param_1,8);
      }
      FUN_805ac660(param_1,0x10);
      *puVar7 = *puVar7 | 2;
      uVar2 = FUN_8055ddc8(param_1,s_l2xmsg_shadow_hit_bits_8088cdf8,1);
      puVar7[0x43fc] = uVar2;
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar5 + 0x1135c) & 0x80) != 0) {
        uVar3 = FUN_8055ddc8(param_1,s_dual_hash_recurse_depth_8088ce10,0);
        *(undefined4 *)(*piVar5 + 0x11034) = uVar3;
      }
      if (((*(uint *)(*piVar5 + 0x11340) & 8) != 0) &&
         (uVar2 = FUN_80580b88(param_1), (int)uVar2 < 0)) {
        return uVar2;
      }
      uVar2 = FUN_8056d960(param_1,local_28);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      *(undefined2 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338) = local_28[0];
      uVar2 = FUN_8055a1d8(s_port_rate_egress_lock_8088ce28);
      puVar7[0x44cf] = uVar2;
      return -(uint)(puVar7[0x44cf] == 0) & 0xfffffffe;
    }
    pcVar4 = s_soc_init__unit__d_not_attached_8088cd24;
  }
  FUN_8055d918(0x200000,pcVar4,param_1);
  return 0xfffffffd;
}


/* 0x8056e0b8 */

void FUN_8056e0b8(undefined4 param_1)

{
  FUN_8056da24(param_1,1);
  return;
}


/* 0x8056e0d8 */

void FUN_8056e0d8(undefined4 param_1)

{
  FUN_8056da24(param_1,0);
  return;
}


/* 0x8056e0f8 */

void FUN_8056e0f8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
    iVar3 = param_1 * 0x58;
    local_18[0] = *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4));
    iVar2 = FUN_8059fbf8(param_1,0x1aa,0x10ed);
    if (iVar2 != 0) {
      iVar2 = FUN_8055ddc8(param_1,s_xgxs_lcpll_xtal_refclk_8088ce40,0);
      FUN_805a0204(param_1,0x1aa,local_18,0x10ed,iVar2 == 0);
    }
    FUN_805a0204(param_1,0x1aa,local_18,0xf79,1);
    uVar1 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) = local_18[0];
    FUN_805a0204(param_1,0x1aa,local_18,0xf79,0);
    FUN_8055a730(0x32);
    uVar1 = FUN_805a09a8(param_1,0x1aa,0xfffffff6,0);
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar3 + -0x7f517af4)) = local_18[0];
    FUN_8055a730(0x32);
  }
  return;
}


/* 0x8056e288 */

void FUN_8056e288(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0xa0000) == 0) {
    uVar1 = FUN_80559fb8();
    if (((uVar1 & 0x10000) == 0) &&
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40) != 0)) {
      uVar1 = FUN_805a09a8(param_1,0x1ab,0xfffffff6,0);
      uVar2 = *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
      iVar3 = FUN_8059fcc4(param_1,0x1ab,uVar2,0xcf7);
      if (iVar3 == 0) {
        FUN_8055d918(0x200000,s_soc_xgxs_lcpll_lock_check__LCPLL_8088ce58,param_1,uVar2);
      }
    }
  }
  return;
}


/* 0x8056e374 */

void FUN_8056e374(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_40 [2];
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  local_40[0] = 0;
  uVar1 = FUN_80559fb8();
  uVar5 = 10000;
  if ((uVar1 & 0x10000) != 0) {
    uVar5 = 250000;
  }
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  iVar4 = param_1 * 0x58;
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = local_40[0];
  FUN_805a0204(param_1,0x14c,local_40,0x298,1);
  FUN_805a0204(param_1,0x14c,local_40,0x27f,1);
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = local_40[0];
  FUN_8055a730(0x32);
  FUN_8056e0f8(param_1);
  FUN_8055a730(uVar5);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0xe3000) != 0) {
    FUN_805a0204(param_1,0x14c,local_40,0x28a,1);
  }
  FUN_805a0204(param_1,0x14c,local_40,0x280,1);
  FUN_805a0204(param_1,0x14c,local_40,0x28e,1);
  FUN_805a0204(param_1,0x14c,local_40,0x281,1);
  FUN_805a0204(param_1,0x14c,local_40,0x28f,1);
  FUN_805a0204(param_1,0x14c,local_40,0x299,1);
  FUN_805a0204(param_1,0x14c,local_40,0x286,1);
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = local_40[0];
  FUN_8055a730(uVar5);
  uVar1 = FUN_805a09a8(param_1,0x13b,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar4 + -0x7f517af4)) = 0xad42aaa;
  if ((((*(int *)(*piVar3 + 0x1a8) != 0) || (*(int *)(*piVar3 + 0x1ac) != 0)) ||
      (*(int *)(*piVar3 + 0x230) != 0)) || (*(int *)(*piVar3 + 0x234) != 0)) {
    FUN_8056e288(param_1);
  }
  uVar1 = FUN_80559fb8();
  if (((uVar1 & 0x10000) == 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0xe3000) != 0)) {
    local_20[0] = 0;
    FUN_80560140(auStack_38,1000000,1);
    while( true ) {
      uVar2 = FUN_805a09a8(param_1,0x53,0xfffffff6,0);
      FUN_8059ef3c(param_1,uVar2,local_20);
      iVar4 = FUN_8059fcc4(param_1,0x53,local_20[0],0xe49);
      if ((iVar4 == 1) || (iVar4 = FUN_8056015c(auStack_38), iVar4 != 0)) break;
      FUN_8055a730(uVar5);
    }
  }
  FUN_805a0204(param_1,0x14c,local_40,0x289,1);
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_40[0];
  return;
}


/* 0x8056e754 */

void FUN_8056e754(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  uVar1 = FUN_80559fb8();
  uVar3 = 20000;
  if ((uVar1 & 0x10000) != 0) {
    uVar3 = 250000;
  }
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  iVar2 = param_1 * 0x58;
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = local_20;
  FUN_805a0204(param_1,0x14c,&local_20,0x295,1);
  FUN_805a0204(param_1,0x14c,&local_20,0x296,1);
  FUN_805a0204(param_1,0x14c,&local_20,0x27f,1);
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = local_20;
  FUN_8055a730(uVar3);
  uVar1 = FUN_80559fb8();
  if (((uVar1 & 0xa0000) == 0) && (uVar1 = FUN_80559fb8(param_1), (uVar1 & 0x10000) == 0)) {
    uVar1 = FUN_805a09a8(param_1,0x193,0xfffffff6,0);
    local_1c = *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4));
    iVar2 = FUN_8059fcc4(param_1,0x193,local_1c,0x293);
    if (iVar2 == 0) {
      FUN_8055d918(0x200000,s_LCPLL_not_locked_on_unit__d_stat_8088cee4,param_1,local_1c);
    }
  }
  FUN_805a0204(param_1,0x14c,&local_20,0x289,1);
  uVar1 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_20;
  FUN_8055a730(uVar3);
  local_20 = 0x24000003;
  uVar1 = FUN_805a09a8(param_1,0x13b,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_20;
  return;
}


/* 0x8056e9cc */

int FUN_8056e9cc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [2];
  undefined4 local_1c;

  FUN_8056d8c8();
  FUN_8056d864(param_1);
  FUN_8055d510(param_1,auStack_20,auStack_1e);
  FUN_805acccc(param_1);
  iVar1 = FUN_8055ddc8(param_1,s_soc_skip_reset_8088cf14,0);
  if (iVar1 == 0) {
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0x80000) == 0) {
      uVar4 = FUN_8055a034();
      **(uint **)(&DAT_80ae8600 + param_1 * 4) = **(uint **)(&DAT_80ae8600 + param_1 * 4) | 0x80;
      iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
      *(uint *)(iVar1 + 0x10c) = *(uint *)(iVar1 + 0x10c) | 0x20;
      FUN_8055a000(uVar4);
      uVar2 = FUN_80559fb8();
      uVar4 = 1000;
      if ((uVar2 & 0x10000) != 0) {
        uVar4 = 10000;
      }
      FUN_8055a730(uVar4);
    }
  }
  else {
    FUN_8055d918(0x8000000,s_soc_init__skipping_hard_reset_8088cf24);
  }
  uVar2 = FUN_80559fb8();
  if ((uVar2 & 0x10000) == 0) {
    uVar4 = 10000;
  }
  else {
    uVar4 = 250000;
  }
  FUN_8055a730(uVar4);
  FUN_8056d8c8(param_1);
  FUN_8056d864(param_1);
  FUN_805ac700(param_1,0xffffffff);
  uVar4 = FUN_8055a034();
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  *(uint *)*piVar5 = *(uint *)*piVar5 & 0xffffff7f;
  FUN_8055a000(uVar4);
  FUN_805acd3c(param_1);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) == 0) {
    if ((*(uint *)(*piVar5 + 0xc) & 0x1c000) != 0) {
      FUN_8056e754(param_1);
    }
  }
  else {
    FUN_8056e374(param_1);
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) != 0) {
    uVar2 = FUN_805a09a8(param_1,0x10b,0xfffffff6,0);
    *(uint *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) =
         *(uint *)(*piVar5 + 0x230) | *(uint *)(*piVar5 + 0x1a8);
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0x10000) != 0) {
      for (uVar2 = *(uint *)(*piVar5 + 0x118);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar5 + 0x11c))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x120) >> (uVar2 & 0x1f) & 1) != 0) &&
           (iVar1 = FUN_8055f0b0(param_1,uVar2 & 0xff,0,0x140), iVar1 < 0)) {
          return iVar1;
        }
      }
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar5 + 0x90);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar5 + 0x94))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x98) >> (uVar2 & 0x1f) & 1) != 0) &&
           (iVar1 = FUN_8055f0b0(param_1,uVar2 & 0xff,0,0x2100), iVar1 < 0)) {
          return iVar1;
        }
      }
    }
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1c000) == 0) {
    for (uVar2 = *(uint *)(*piVar5 + 0x228);
        (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar5 + 0x22c))); uVar2 = uVar2 + 1) {
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x230) >> (uVar2 & 0x1f) & 1) != 0) {
        uVar4 = 10000;
        if (((*(uint *)(*piVar5 + 0x11350) & 0x40) != 0) &&
           (iVar1 = FUN_8055de8c(param_1,uVar2,s_xgxs_lcpll_12gbps_8088cf44,0), iVar1 != 0)) {
          uVar4 = 12000;
        }
        iVar1 = FUN_805a2398(param_1,uVar2,uVar4);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar2 = *(uint *)(*piVar5 + 0x1a0);
        (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar5 + 0x1a4))); uVar2 = uVar2 + 1) {
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x1a8) >> (uVar2 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_805a2398(param_1,uVar2,10000), iVar1 < 0)) {
        return iVar1;
      }
    }
  }
  else {
    uVar4 = 10000;
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0x10000) != 0) {
      uVar4 = 250000;
    }
    for (uVar2 = *(uint *)(*piVar5 + 0x4d0);
        (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar5 + 0x4d4))); uVar2 = uVar2 + 1) {
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar2 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_80576a34(param_1,uVar2), iVar1 < 0)) {
        return iVar1;
      }
    }
    uVar2 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
    local_1c = *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
    FUN_805a0204(param_1,0x14c,&local_1c,0x280,1);
    FUN_805a0204(param_1,0x14c,&local_1c,0x28e,1);
    FUN_805a0204(param_1,0x14c,&local_1c,0x281,1);
    FUN_805a0204(param_1,0x14c,&local_1c,0x28f,1);
    FUN_805a0204(param_1,0x14c,&local_1c,0x299,1);
    uVar2 = FUN_805a09a8(param_1,0x14c,0xfffffff6,0);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_1c;
    FUN_8055a730(uVar4);
  }
  return 0;
}


/* 0x8056f098 */

undefined4 FUN_8056f098(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;

  FUN_8055d918(1,s_Detaching_8088cf58);
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if (param_1 < DAT_80889b40) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*piVar5 == 0) {
      return 0xfffffffd;
    }
    puVar4 = (uint *)*piVar5;
    if ((*puVar4 & 1) != 0) {
      FUN_805b4028(param_1);
      FUN_805591a8(param_1);
      FUN_8056e0b8(param_1);
      FUN_805aa774(param_1);
      FUN_805acc38(param_1);
      *puVar4 = *puVar4 & 0xffffffef;
      iVar1 = FUN_8055d650(param_1);
      if (iVar1 < 0) {
        FUN_8055d918(0x200000,s_soc_detach__could_not_disconnect_8088cf64);
        return 0xffffffff;
      }
      if (puVar4[0x43e7] != 0) {
        FUN_8055d6e0(param_1,puVar4[0x43e7]);
        puVar4[0x43e7] = 0;
      }
      if (puVar4[0x43e9] != 0) {
        FUN_8055b710(puVar4[0x43e9]);
        puVar4[0x43e9] = 0;
      }
      if (puVar4[0x43ea] != 0) {
        FUN_8055a218(puVar4[0x43ea]);
        puVar4[0x43ea] = 0;
      }
      FUN_80565e40(param_1);
      if (puVar4[0x4ac] != 0) {
        FUN_8055a218(puVar4[0x4ac]);
        puVar4[0x4ac] = 0;
      }
      if ((*(uint *)(*piVar5 + 0x11340) & 8) != 0) {
        FUN_80580a98(param_1);
      }
      uVar2 = 0;
      puVar3 = puVar4;
      do {
        if ((((*(int *)(uVar2 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) != 0) &&
             (uVar2 < 0x207)) &&
            ((**(uint **)(uVar2 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) & 2) != 0)) &&
           (FUN_80595ad8(param_1,uVar2,0xffffffff,0), puVar3[0x4fe] != 0)) {
          FUN_8055a218(puVar3[0x4fe]);
          puVar3[0x4fe] = 0;
        }
        uVar2 = uVar2 + 1;
        puVar3 = puVar3 + 0x1f;
      } while ((int)uVar2 < 0x207);
      if (puVar4[0x497] != 0) {
        FUN_8055a218(puVar4[0x497]);
        puVar4[0x497] = 0;
      }
      if (puVar4[0x499] != 0) {
        FUN_8055a3e8(puVar4[0x499]);
        puVar4[0x499] = 0;
      }
      if (puVar4[0x49e] != 0) {
        FUN_8055a218(puVar4[0x49e]);
        puVar4[0x49e] = 0;
      }
      if (puVar4[0x4a3] != 0) {
        FUN_8055a218(puVar4[0x4a3]);
        puVar4[0x4a3] = 0;
      }
      if (puVar4[0x4a7] != 0) {
        FUN_8055a218(puVar4[0x4a7]);
        puVar4[0x4a7] = 0;
      }
      if (puVar4[0x4a5] != 0) {
        FUN_8055a3e8(puVar4[0x4a5]);
        puVar4[0x4a5] = 0;
      }
      if (puVar4[0x4a9] != 0) {
        FUN_8055a3e8(puVar4[0x4a9]);
        puVar4[0x4a9] = 0;
      }
      if (puVar4[0x4a0] != 0) {
        FUN_8055a3e8(puVar4[0x4a0]);
        puVar4[0x4a0] = 0;
      }
      iVar1 = 0;
      puVar3 = puVar4;
      do {
        if (puVar3[0x4ae] != 0) {
          FUN_8055a3e8(puVar3[0x4ae]);
          puVar3[0x4ae] = 0;
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar1 < 3);
      if (puVar4[0x43dd] != 0) {
        FUN_8055a3e8(puVar4[0x43dd]);
        puVar4[0x43dd] = 0;
      }
      if (puVar4[0x4ab] != 0) {
        FUN_8055a218(puVar4[0x4ab]);
        puVar4[0x4ab] = 0;
      }
      if (puVar4[0x44cf] != 0) {
        FUN_8055a218(puVar4[0x44cf]);
        puVar4[0x44cf] = 0;
      }
      *puVar4 = *puVar4 & 0xfffffffe;
      DAT_80889b48 = DAT_80889b48 + -1;
      return 0;
    }
  }
  return 0xfffffffd;
}


/* 0x8056f4e8 */

undefined ** FUN_8056f4e8(undefined4 *param_1)

{
  undefined **ppuVar1;

  switch(*param_1) {
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x1b:
    ppuVar1 = &PTR_FUN_8088dff0;
    break;
  default:
    ppuVar1 = (undefined **)0x0;
    break;
  case 0x19:
    ppuVar1 = &PTR_FUN_80895d80;
  }
  return ppuVar1;
}


/* 0x8056f53c */

int FUN_8056f53c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint *puVar10;
  undefined **ppuVar11;
  int iVar12;
  ushort local_a8;
  undefined1 local_a6 [6];
  undefined1 auStack_a0 [108];
  undefined4 *local_34;
  int *local_2c;

  FUN_8055d918(1,s_soc_attach__unit__d_8088cf98,param_1);
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*piVar7 == 0) {
    iVar1 = FUN_80559af0(0x11360,s_soc_control_8088cfb0);
    *piVar7 = iVar1;
    if (*piVar7 == 0) {
      return -2;
    }
    FUN_805e5050(*piVar7,0,0x11360);
  }
  puVar8 = (undefined4 *)(&DAT_80ae85f0 + param_1 * 4);
  iVar1 = FUN_8055bba0(puVar8,0x9494,s_soc_persist_8088cfbc);
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_805e5050(*puVar8,0,0x9494);
  puVar10 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
  local_34 = (undefined4 *)*puVar8;
  *local_34 = 1;
  FUN_8055d510(param_1,&local_a8,local_a6);
  uVar2 = FUN_8056af88(local_a8,local_a6[0]);
  puVar10[0x44cb] = uVar2;
  if (puVar10[0x44cb] == 0) {
    FUN_8055d918(0x200000,s_soc_attach__unit__d_has_no_drive_8088cfc8,param_1,local_a8,local_a6[0]);
    return -0x10;
  }
  uVar2 = FUN_8056f4e8(puVar10[0x44cb]);
  puVar10[0x44cc] = uVar2;
  if (puVar10[0x44cc] == 0) {
    FUN_8055d918(0x200000,s_soc_attach__unit__d_has_no_funct_8088d008,param_1);
    return -1;
  }
  iVar1 = FUN_8055ddc8(param_1,s_pci2eb_override_8088d030,0);
  if (iVar1 == 0) {
    puVar10[0x496] = 0;
  }
  else {
    puVar10[0x496] = 1;
  }
  FUN_805ac700(param_1,0xffffffff);
  iVar1 = FUN_8055ddc8(param_1,s_polled_irq_mode_8088d040,0);
  if (iVar1 == 0) {
    iVar1 = FUN_8055d608(param_1,FUN_805ac7a4,param_1);
    if (iVar1 < 0) {
      pcVar6 = s_soc_attach__could_not_connect_in_8088d088;
      goto LAB_8056f794;
    }
  }
  else {
    iVar1 = FUN_805acb0c(param_1,FUN_805ac7a4,param_1);
    if (iVar1 < 0) {
      pcVar6 = s_soc_attach__error_initializing_p_8088d050;
LAB_8056f794:
      FUN_8055d918(0x200000,pcVar6);
      return -1;
    }
    *puVar10 = *puVar10 | 0x10;
  }
  if ((*puVar10 & 1) != 0) {
    FUN_8055d918(0x200000,s_soc_attach__unit__d_already_atta_8088d0b8,param_1);
    return 0;
  }
  FUN_8055e5c8(param_1);
  uVar2 = FUN_8055a1d8(s_SOC_CONTROL_8088d0e0);
  puVar10[0x4ab] = uVar2;
  if (puVar10[0x4ab] == 0) goto LAB_805702f0;
  uVar2 = FUN_8055a1d8(s_SCHAN_8088d0ec);
  puVar10[0x497] = uVar2;
  if (puVar10[0x497] == 0) goto LAB_805702f0;
  uVar2 = FUN_8055a1d8(&DAT_8088d0f4);
  puVar10[0x49e] = uVar2;
  uVar2 = 0;
  if (puVar10[0x49e] == 0) goto LAB_805702f0;
  iVar1 = 0x13f8;
  ppuVar11 = &PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8;
  puVar5 = puVar10;
  do {
    uVar3 = FUN_8055a1d8(*ppuVar11);
    puVar5[0x4fe] = uVar3;
    if (puVar5[0x4fe] == 0) goto LAB_805702f0;
    if (((*(int *)(uVar2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
        && (uVar2 < 0x207)) &&
       ((**(uint **)(uVar2 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0)) {
      FUN_805e5050((int)puVar10 + iVar1 + 4,0,0x3c);
    }
    iVar1 = iVar1 + 0x7c;
    puVar5 = puVar5 + 0x1f;
    uVar2 = uVar2 + 1;
    ppuVar11 = ppuVar11 + 1;
  } while ((int)uVar2 < 0x207);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80000) == 0) {
    puVar10[0x4a3] = 0;
    puVar10[0x4a5] = 0;
  }
  else {
    uVar2 = FUN_8055a1d8(s_TblDMA_8088d0fc);
    puVar10[0x4a3] = uVar2;
    if (puVar10[0x4a3] == 0) goto LAB_805702f0;
    uVar2 = FUN_8055ddc8(param_1,s_tdma_timeout_usec_8088d104,1000000);
    puVar10[0x4a4] = uVar2;
    uVar2 = FUN_8055ddc8(param_1,s_tdma_intr_enable_8088d118,1);
    puVar10[0x4a6] = uVar2;
    uVar2 = FUN_8055a37c(s_TDMA_interrupt_8088d12c,1,0);
    puVar10[0x4a5] = uVar2;
    if (puVar10[0x4a5] == 0) goto LAB_805702f0;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x100000) == 0) {
    puVar10[0x4a7] = 0;
    puVar10[0x4a9] = 0;
  }
  else {
    uVar2 = FUN_8055a1d8(s_TSlamDMA_8088d13c);
    puVar10[0x4a7] = uVar2;
    if (puVar10[0x4a7] == 0) goto LAB_805702f0;
    uVar2 = FUN_8055ddc8(param_1,s_tslam_timeout_usec_8088d148,1000000);
    puVar10[0x4a8] = uVar2;
    uVar2 = FUN_8055ddc8(param_1,s_tslam_intr_enable_8088d15c,1);
    puVar10[0x4aa] = uVar2;
    uVar2 = FUN_8055a37c(s_TSLAM_interrupt_8088d170,1,0);
    puVar10[0x4a9] = uVar2;
    if (puVar10[0x4a9] == 0) goto LAB_805702f0;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x10000) == 0) {
    iVar1 = 0;
    puVar5 = puVar10;
    do {
      puVar5[0x4ae] = 0;
      iVar1 = iVar1 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar1 < 3);
  }
  else {
    uVar2 = FUN_8055ddc8(param_1,s_memcmd_timeout_usec_8088d180,1000000);
    puVar10[0x4ad] = uVar2;
    iVar1 = 0;
    uVar2 = FUN_8055ddc8(param_1,s_memcmd_intr_enable_8088d194,0);
    puVar10[0x4b1] = uVar2;
    puVar5 = puVar10;
    do {
      uVar2 = FUN_8055a37c(s_MemCmd_interrupt_8088d1a8,1,0);
      puVar5[0x4ae] = uVar2;
      iVar1 = iVar1 + 1;
      if (puVar5[0x4ae] == 0) goto LAB_805702f0;
      puVar5 = puVar5 + 1;
    } while (iVar1 < 3);
  }
  uVar2 = FUN_8055a1d8(s_Counter_8088d1bc);
  puVar10[0x4ac] = uVar2;
  if (puVar10[0x4ac] == 0) goto LAB_805702f0;
  puVar10[0x49d] = 0;
  DAT_80889b48 = DAT_80889b48 + 1;
  *puVar10 = *puVar10 | 1;
  if (DAT_80889b48 == 1) {
    iVar1 = 0;
    piVar7 = &DAT_808ee880;
    do {
      if (*(int *)(*piVar7 + 0x34) != 0) {
        (**(code **)(*piVar7 + 0x34))();
      }
      iVar1 = iVar1 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar1 < 0x1c);
  }
  FUN_8056b02c(param_1,puVar10);
  FUN_805a7634(param_1);
  FUN_80565fbc(param_1);
  uVar2 = 0;
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  puVar8 = local_34;
  do {
    iVar1 = uVar2 * 4;
    if (((*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) == 0) || (0x206 < uVar2))
       || ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 2) == 0)) {
      puVar8[0x292] = 0xffffffff;
    }
    else {
      puVar8[0x292] =
           *(undefined4 *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x10);
    }
    puVar8 = puVar8 + 0x10;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x207);
  FUN_8055d510(param_1,&local_a8,local_a6);
  if (local_a8 == 0xb008) {
LAB_8056fce0:
    FUN_805765e4(param_1);
  }
  else if (local_a8 < 0xb009) {
    if (local_a8 == 0xb006) goto LAB_8056fce0;
  }
  else {
    if (local_a8 == 0xb206) goto LAB_8056fce0;
    if (local_a8 == 0xb404) {
      FUN_805764b0(param_1);
    }
  }
  uVar2 = 0;
  local_2c = (int *)(&DAT_80ae8600 + param_1 * 4);
  puVar8 = local_34;
  do {
    if (((*(int *)(uVar2 * 4 + *(int *)(*(int *)(*local_2c + 0x1132c) + 0x1c)) != 0) &&
        (uVar2 < 0x207)) &&
       ((**(uint **)(uVar2 * 4 + *(int *)(*(int *)(*local_2c + 0x1132c) + 0x1c)) & 2) != 0)) {
      iVar12 = puVar8[0x292];
      FUN_805e52d0(auStack_a0,s_memmax__8088d1c4);
      iVar1 = FUN_805e5490(auStack_a0);
      puVar9 = auStack_a0 + iVar1;
      FUN_805e52d0(puVar9,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[uVar2]);
      iVar1 = FUN_8055ddc8(param_1,auStack_a0,iVar12);
      if (iVar1 == iVar12) {
        FUN_805e52d0(puVar9,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar2]);
        iVar1 = FUN_8055ddc8(param_1,auStack_a0,iVar1);
        if (iVar1 == iVar12) {
          FUN_805e52d0(puVar9,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089ff30)[uVar2]);
          iVar1 = FUN_8055ddc8(param_1,auStack_a0,iVar1);
        }
      }
      puVar8[0x292] = iVar1;
    }
    uVar2 = uVar2 + 1;
    puVar8 = puVar8 + 0x10;
  } while ((int)uVar2 < 0x207);
  iVar1 = FUN_80565398(param_1);
  if ((iVar1 != 0) ||
     (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0 &&
      (iVar1 = FUN_80580a34(param_1), iVar1 < 0)))) goto LAB_805702f0;
  uVar2 = FUN_8055a37c(s_SCHAN_interrupt_8088d1cc,1,0);
  puVar10[0x499] = uVar2;
  if (puVar10[0x499] == 0) goto LAB_805702f0;
  uVar2 = FUN_8055a37c(s_MIIM_interrupt_8088d1dc,1,0);
  puVar10[0x4a0] = uVar2;
  if (puVar10[0x4a0] == 0) goto LAB_805702f0;
  uVar2 = FUN_80559fb8(0x200000);
  if ((uVar2 & 0x10000) == 0) {
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0xa0000) == 0) {
      puVar10[0x498] = 300000;
      puVar10[0x49f] = 300000;
      uVar2 = 1000;
      goto LAB_8056ff38;
    }
    puVar10[0x498] = 40000000;
    puVar10[0x49f] = 40000000;
    puVar10[0x4a2] = 1200000;
  }
  else {
    puVar10[0x498] = 3000000;
    puVar10[0x49f] = 3000000;
    uVar2 = 60000;
LAB_8056ff38:
    puVar10[0x4a2] = uVar2;
  }
  uVar2 = FUN_8055ddc8(param_1,s_schan_timeout_usec_8088d1ec,puVar10[0x498]);
  puVar10[0x498] = uVar2;
  uVar2 = FUN_8055ddc8(param_1,s_miim_timeout_usec_8088d200,puVar10[0x49f]);
  puVar10[0x49f] = uVar2;
  uVar2 = FUN_8055ddc8(param_1,s_bist_timeout_msec_8088d214,puVar10[0x4a2]);
  puVar10[0x4a2] = uVar2;
  uVar2 = FUN_8055ddc8(param_1,s_schan_intr_enable_8088d228,1);
  puVar10[0x49a] = uVar2;
  uVar2 = FUN_8055ddc8(param_1,s_schan_error_block_usec_8088d23c,250000);
  puVar10[0x49b] = uVar2;
  uVar2 = FUN_8055ddc8(param_1,s_miim_intr_enable_8088d254,1);
  puVar10[0x4a1] = uVar2;
  uVar2 = FUN_8055a37c(s_ARL_interrupt_8088d268,1,0);
  puVar10[0x43dd] = uVar2;
  if (puVar10[0x43dd] != 0) {
    puVar10[0x43df] = 0;
    puVar10[0x43e4] = 0;
    uVar2 = FUN_8055ddc8(param_1,s_arl_resync_delay_8088d278,3000000);
    puVar10[0x43e5] = uVar2;
    uVar2 = FUN_8055a37c(s_l2xmsg_timer_8088d28c,1,0);
    puVar10[0x43f9] = uVar2;
    if (puVar10[0x43f9] != 0) {
      uVar2 = FUN_8055a1d8(s_l2xmsg_delete_sync_8088d29c);
      puVar10[0x43fa] = uVar2;
      if (puVar10[0x43fa] != 0) {
        uVar2 = FUN_8055a37c(s_l2xmsg_lock_8088d2b0,1,0);
        puVar10[0x43fb] = uVar2;
        if (puVar10[0x43fb] != 0) {
          puVar10[0x43f2] = 0xffffffff;
          puVar10[0x43f7] = 0;
          puVar10[0x43d7] = 0xffffffff;
          puVar10[0x43e0] = 0;
          puVar10[0x43e1] = 0;
          puVar10[0x43e2] = 0;
          puVar10[0x43e3] = 0;
          puVar10[0x43dc] = 1;
          puVar10[0x43eb] = 0;
          puVar10[0x43ec] = 0;
          uVar2 = FUN_8055ddc8(param_1,s_arl_rate_limit_8088d2bc,3000);
          puVar10[0x43ed] = uVar2;
          FUN_805e5050(puVar10 + 0x4c9,0,0xd4);
          local_34[0x2465] = 0;
          local_34[0x2464] = local_34[0x2465];
          piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
          FUN_805e4eb0(puVar10 + 0x440e,*piVar7 + 0x5e8,8);
          FUN_805e4eb0(puVar10 + 0x4410,*piVar7 + 0x5e8,8);
          puVar10[0x4412] = 0;
          uVar2 = *(uint *)(*piVar7 + 0x5e0);
          if (-1 < (int)uVar2) {
            puVar8 = local_34 + uVar2 * 0x16;
            do {
              if (*(int *)(*piVar7 + 0x5e4) < (int)uVar2) break;
              uVar3 = uVar2;
              if ((int)uVar2 < 0) {
                uVar3 = uVar2 + 0x1f;
              }
              if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar7 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
                puVar8[5] = 0x60;
                puVar8[6] = 0x60;
                puVar8[7] = 0x60;
                puVar8[8] = 0x60;
                puVar8[9] = 0x60;
                puVar8[10] = 0x60;
                puVar8[0xb] = 0x60;
                puVar8[0xc] = 0x60;
                puVar8[0xd] = 0x60;
              }
              uVar2 = uVar2 + 1;
              puVar8 = puVar8 + 0x16;
            } while (-1 < (int)uVar2);
          }
          uVar4 = FUN_8055dc08(param_1);
          FUN_8055d918(0,s_SOC_unit__d_attached_to_PCI_devi_8088d2cc,param_1,uVar4);
          return 0;
        }
      }
    }
  }
LAB_805702f0:
  FUN_8055d918(0x200000,s_soc_attach__unit__d_failed_8088d2f4,param_1);
  FUN_8056f098(param_1);
  return -2;
}

