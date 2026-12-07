/* Ghidra pseudocode, grouped by entry address. */

/* 0x80580048 */

int FUN_80580048(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [24];
  int local_38;
  short local_32;
  int local_30 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x25c) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
  if (param_3 == -1) {
    FUN_8055a284(*(undefined4 *)(*piVar2 + 0x5d1c),0xffffffff);
    iVar1 = FUN_8057ff20(param_1,param_2,auStack_50,local_30);
    if (iVar1 != -7) {
      FUN_8055a324(*(undefined4 *)(*piVar2 + 0x5d1c));
      *param_4 = local_30[0];
      return iVar1;
    }
    FUN_80572574(param_1,0x97,param_2,0xa18,&local_38);
    if ((local_38 == -1) && (local_32 == -1)) {
      local_30[0] = iVar4;
      if (iVar4 <= iVar3) {
        do {
          FUN_80598374(param_1,0x97,0xffffffff,local_30[0],auStack_50);
          iVar1 = FUN_80572dbc(param_1,0x97,auStack_50,0x14cf);
          if (iVar1 == 0) break;
          local_30[0] = local_30[0] + 1;
        } while (local_30[0] <= iVar3);
      }
    }
    else {
      local_30[0] = iVar3;
      if (iVar4 <= iVar3) {
        do {
          FUN_80598374(param_1,0x97,0xffffffff,local_30[0],auStack_50);
          iVar1 = FUN_80572dbc(param_1,0x97,auStack_50,0x14cf);
          if (iVar1 == 0) break;
          local_30[0] = local_30[0] + -1;
        } while (iVar4 <= local_30[0]);
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c));
    if (local_30[0] < iVar4) {
      return -6;
    }
    if (iVar3 < local_30[0]) {
      return -6;
    }
    param_3 = local_30[0];
  }
  else if (param_3 < iVar4 || iVar3 < param_3) {
    return -4;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c),0xffffffff);
  FUN_805e4eb0(auStack_50,param_2,0x14);
  FUN_80598b78(param_1,0x97,0xffffffff,param_3,auStack_50);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c));
  *param_4 = param_3;
  return 0;
}


/* 0x805802f8 */

undefined4 FUN_805802f8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (param_3 < *(int *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x25c) + 0xc) ||
        *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008) < param_3) {
      uVar1 = 0xfffffffc;
    }
    else {
      FUN_8055a284(*(undefined4 *)(*piVar2 + 0x5d1c),0xffffffff);
      FUN_80598374(param_1,0x97,0xffffffff,param_3,param_2);
      FUN_8055a324(*(undefined4 *)(*piVar2 + 0x5d1c));
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x805803d8 */

undefined4 FUN_805803d8(int param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [24];
  int local_30 [2];

  if (param_2 == 0 && param_3 == -1) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar4 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x25c) + 0xc);
    iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
    FUN_8055a284(*(undefined4 *)(*piVar2 + 0x5d1c),0xffffffff);
    if (param_3 == -1) {
      iVar3 = FUN_8057ff20(param_1,param_2,auStack_48,local_30);
      if (iVar3 < 0) {
        FUN_8055a324(*(undefined4 *)(*piVar2 + 0x5d1c));
        return 0xfffffff9;
      }
      param_3 = local_30[0];
    }
    else if (param_3 < iVar4 || iVar3 < param_3) {
      FUN_8055a324(*(undefined4 *)(*piVar2 + 0x5d1c));
      return 0xfffffffc;
    }
    FUN_805e5050(auStack_48,0,0x14);
    FUN_80598b78(param_1,0x97,0xffffffff,param_3,auStack_48);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c));
    uVar1 = 0;
    *param_4 = param_3;
  }
  return uVar1;
}


/* 0x80580570 */

undefined4 FUN_80580570(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [8];

  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x25c) + 0xc);
  iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c),0xffffffff);
  if (iVar3 <= iVar4) {
    do {
      FUN_80598374(param_1,0x97,0xffffffff,iVar3,auStack_40);
      iVar1 = FUN_80572dbc(param_1,0x97,auStack_40,0x14cf);
      if (iVar1 != 0) {
        if ((*param_2 & 1) != 0) {
          FUN_805730d0(param_1,0x97,auStack_40,0x9f1,auStack_28);
          iVar1 = FUN_80559250(param_2 + 1,auStack_28,6);
          if (iVar1 != 0) goto LAB_8058072c;
        }
        uVar2 = FUN_80572dbc(param_1,0x97,auStack_40,0x151c);
        if (((((*param_2 & 2) == 0) || (uVar2 == param_2[3])) &&
            ((uVar2 = FUN_80572dbc(param_1,0x97,auStack_40,0xddc), (*param_2 & 4) == 0 ||
             (uVar2 == param_2[4])))) &&
           ((uVar2 = FUN_80572dbc(param_1,0x97,auStack_40,0xafd), (*param_2 & 8) == 0 ||
            (uVar2 == param_2[5])))) {
          FUN_805e5050(auStack_40,0,0x14);
          FUN_80598b78(param_1,0x97,0xffffffff,iVar3,auStack_40);
        }
      }
LAB_8058072c:
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar4);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c));
  return 0;
}


/* 0x80580784 */

undefined4 FUN_80580784(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [24];

  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x25c) + 0xc);
  iVar2 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3008);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c),0xffffffff);
  FUN_805e5050(auStack_30,0,0x14);
  if (iVar1 <= iVar2) {
    do {
      FUN_80598b78(param_1,0x97,0xffffffff,iVar1,auStack_30);
      iVar1 = iVar1 + 1;
    } while (iVar1 <= iVar2);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5d1c));
  return 0;
}


/* 0x80580880 */

void FUN_80580880(int param_1)

{
  (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                       0x224) + 4))();
  return;
}


/* 0x805808cc */

void FUN_805808cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c) + 0x224) + 4))();
  if (iVar1 == 0) {
    FUN_80559250(param_2,param_3,0xc);
  }
  return;
}


/* 0x80580944 */

undefined4 FUN_80580944(undefined4 param_1,undefined4 param_2)

{
  FUN_80595348(param_1,0x89,param_2);
  FUN_8055d8c4(&DAT_8088f330);
  return 0;
}


/* 0x80580978 */

void FUN_80580978(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(iVar1 + 0x10fa8),0xffffffff);
  if (param_2 != 0) {
    FUN_8055b328(*(undefined4 *)(iVar1 + 0x10fa4),FUN_80580880,param_2);
  }
  if (param_3 != 0) {
    FUN_8055b2f0(*(undefined4 *)(iVar1 + 0x10fa4),FUN_80580880,param_3);
  }
  FUN_8055a324(*(undefined4 *)(iVar1 + 0x10fa8));
  return;
}


/* 0x80580a34 */

undefined4 FUN_80580a34(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80580a98();
  iVar1 = FUN_8055a1d8(s_l2x_frozen_8088f334);
  *(int *)(param_1 * 0x84 + -0x7f6a65cc) = iVar1;
  uVar2 = 0;
  if (iVar1 == 0) {
    FUN_80580a98(param_1);
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}


/* 0x80580a98 */

undefined4 FUN_80580a98(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805827d8(param_1,FUN_80580978,0);
  if (*(int *)(iVar1 + 0x10fa4) != 0) {
    FUN_8055b710(*(undefined4 *)(iVar1 + 0x10fa4));
    *(undefined4 *)(iVar1 + 0x10fa4) = 0;
  }
  if (*(int *)(iVar1 + 0x10fa8) != 0) {
    FUN_8055a218(*(undefined4 *)(iVar1 + 0x10fa8));
    *(undefined4 *)(iVar1 + 0x10fa8) = 0;
  }
  if (*(int *)(param_1 * 0x84 + -0x7f6a65cc) != 0) {
    FUN_8055a218();
    *(undefined4 *)(param_1 * 0x84 + -0x7f6a65cc) = 0;
  }
  return 0;
}


/* 0x80580b88 */

undefined4 FUN_80580b88(void)

{
  return 0;
}


/* 0x80580b90 */

int FUN_80580b90(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_res4 [3];
  undefined1 auStack_28 [24];

  local_res4[0] = param_2;
  uVar1 = FUN_8055ddc8(param_1,s_arl_clean_timeout_usec_8088f340,5000000);
  iVar2 = FUN_80580cd0(param_1);
  if (-1 < iVar2) {
    FUN_805a0204(param_1,0x7ca,local_res4,0x12cf,1);
    FUN_805a0204(param_1,0x7ca,local_res4,0x2b2,0);
    uVar3 = FUN_805a09a8(param_1,0x7ca,0xfffffff6,0);
    iVar4 = FUN_8059f32c(param_1,uVar3,local_res4[0]);
    if (-1 < iVar4) {
      FUN_80560140(auStack_28,uVar1,0);
      do {
        uVar1 = FUN_805a09a8(param_1,0x7ca,0xfffffff6,0);
        iVar4 = FUN_8059ef3c(param_1,uVar1,local_res4);
        if (iVar4 < 0) goto LAB_80580ca0;
        iVar2 = FUN_8059fcc4(param_1,0x7ca,local_res4[0],0x2b2);
        iVar4 = 0;
        if (iVar2 != 0) goto LAB_80580ca0;
        iVar2 = FUN_8056015c(auStack_28);
      } while (iVar2 == 0);
      iVar4 = -9;
    }
LAB_80580ca0:
    iVar2 = FUN_80580fa4(param_1);
    if (-1 < iVar2) {
      iVar2 = iVar4;
    }
  }
  return iVar2;
}


/* 0x80580cd0 */

int FUN_80580cd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_30 [16];

  iVar1 = param_1 * 0x84;
  piVar8 = (int *)(iVar1 + -0x7f6a65d0);
  FUN_8055a284(*(undefined4 *)(iVar1 + -0x7f6a65cc),0xffffffff);
  *piVar8 = *piVar8 + 1;
  iVar7 = 0;
  if (*piVar8 != 1) {
    FUN_8055a324(*(undefined4 *)(iVar1 + -0x7f6a65cc));
    return 0;
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar5 + 0xf0d8),0xffffffff);
  uVar4 = *(uint *)(*piVar5 + 0x558);
  if (-1 < (int)uVar4) {
    piVar6 = piVar8 + uVar4;
    do {
      if (*(int *)(*piVar5 + 0x55c) < (int)uVar4) break;
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
        iVar7 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar4,auStack_30);
        if (iVar7 < 0) break;
        iVar3 = FUN_80572dbc(param_1,0x1c8,auStack_30,0x29a);
        piVar6[2] = iVar3;
        if ((piVar6[2] == 0) || (piVar6[2] == 4)) {
          FUN_80572de4(param_1,0x1c8,auStack_30,0x29a,2);
          iVar7 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar4,auStack_30);
          if (iVar7 < 0) break;
        }
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (-1 < (int)uVar4);
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a324(*(undefined4 *)(*piVar5 + 0xf0d8));
  if (iVar7 < 0) {
    *piVar8 = *piVar8 + -1;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0x5654),0xffffffff);
    iVar7 = (**(code **)(*(int *)(*piVar5 + 0x11330) + 8))
                      (param_1,iVar1 + -0x7f6a6554,iVar1 + -0x7f6a6550);
    if (-1 < iVar7) {
      if (*(int *)(iVar1 + -0x7f6a6550) == 0) {
        return 0;
      }
      iVar7 = (**(code **)(*(int *)(*piVar5 + 0x11330) + 0x10))
                        (param_1,*(undefined4 *)(iVar1 + -0x7f6a6554),0);
      if (-1 < iVar7) {
        return 0;
      }
    }
    *piVar8 = *piVar8 + -1;
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
  }
  FUN_8055a324(*(undefined4 *)(iVar1 + -0x7f6a65cc));
  return iVar7;
}


/* 0x80580fa4 */

int FUN_80580fa4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_30 [16];

  iVar1 = param_1 * 0x84;
  piVar7 = (int *)(iVar1 + -0x7f6a65d0);
  if (*piVar7 < 1) {
    FUN_800ee044(s_Assertion_failed__f_>frozen_>_0__8088f358);
  }
  *piVar7 = *piVar7 + -1;
  iVar2 = 0;
  if (*piVar7 == 0) {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0xf0d8),0xffffffff);
    uVar5 = *(uint *)(*piVar6 + 0x558);
    iVar2 = 0;
    if (-1 < (int)uVar5) {
      piVar7 = piVar7 + uVar5;
      do {
        if (*(int *)(*piVar6 + 0x55c) < (int)uVar5) break;
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar6 + 0x560) >> (uVar5 & 0x1f) & 1) != 0) {
          iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar5,auStack_30);
          if (iVar2 < 0) break;
          iVar4 = FUN_80572dbc(param_1,0x1c8,auStack_30,0x29a);
          if (iVar4 != piVar7[2]) {
            FUN_80572de4(param_1,0x1c8,auStack_30,0x29a,piVar7[2]);
            iVar2 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar5,auStack_30);
            if (iVar2 < 0) break;
          }
        }
        uVar5 = uVar5 + 1;
        piVar7 = piVar7 + 1;
      } while (-1 < (int)uVar5);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf0d8));
    if ((-1 < iVar2) && (*(int *)(iVar1 + -0x7f6a6550) != 0)) {
      iVar2 = (**(code **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11330) + 0x10))
                        (param_1,*(undefined4 *)(iVar1 + -0x7f6a6554),
                         *(undefined4 *)(iVar1 + -0x7f6a6550));
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
    FUN_8055a324(*(undefined4 *)(iVar1 + -0x7f6a65cc));
  }
  return iVar2;
}


/* 0x805811f0 */

undefined4 FUN_805811f0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 0x84 + -0x7f6a65d0);
  if (*piVar2 == 0) {
    uVar1 = 0xfffffff5;
  }
  else {
    piVar2[param_2 + 2] = param_3;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = 2;
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8058123c */

undefined4 FUN_8058123c(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 0x84 + -0x7f6a65d0);
  if (*piVar2 == 0) {
    uVar1 = 0xfffffff5;
  }
  else {
    uVar1 = 0;
    *param_3 = piVar2[param_2 + 2];
  }
  return uVar1;
}


/* 0x80581280 */

/* WARNING: Removing unreachable block (ram,0x80581310) */
/* WARNING: Removing unreachable block (ram,0x8058141c) */

int FUN_80581280(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0xc);
  iVar7 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88);
  iVar1 = FUN_8055d698(param_1,((int)(*(ushort *)
                                       (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) +
                                                0x224) + 0x24) + 3) >> 2) *
                               ((*(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) +
                                                  0x224) + 0x10) -
                                *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) +
                                                 0x224) + 0xc)) + 1) * 4,s_l2x_entries_8088f390);
  if (iVar1 == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = FUN_80598810(param_1,0x89,0xffffffff,iVar8,iVar7,iVar1);
    if (iVar2 < 0) {
      FUN_8055d6e0(param_1,iVar1);
    }
    else {
      iVar4 = 0;
      iVar2 = 0;
      iVar5 = iVar1;
      if (0 < iVar7 - iVar8) {
        do {
          iVar3 = FUN_80572dbc(param_1,0x89,iVar5,0x14cf);
          iVar2 = iVar2 + (uint)(iVar3 != 0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + ((int)(*(ushort *)
                                  (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) +
                                  0x24) + 3) >> 2) * 4;
        } while (iVar4 < iVar7 - iVar8);
      }
      FUN_8055d6e0(param_1,iVar1);
    }
  }
  return iVar2;
}


/* 0x80581484 */

/* WARNING: Removing unreachable block (ram,0x8058164c) */
/* WARNING: Removing unreachable block (ram,0x80581568) */

int FUN_80581484(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar4;
  int iVar3;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar9 + 0xc) & 0x1ff200) == 0) {
    uVar8 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x23c) + 0xc);
    uVar6 = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2e08);
    iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2e08) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x23c) + 0xc);
    iVar2 = FUN_8055d698(param_1,((int)(*(ushort *)
                                         (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                  0x23c) + 0x24) + 3) >> 2) *
                                 ((*(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                    0x23c) + 0x10) -
                                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                   0x23c) + 0xc)) + 1) * 4,
                         s_soc_l2x_entries_8088f39c);
    if (iVar2 == 0) {
      iVar1 = -2;
    }
    else {
      iVar1 = FUN_80598810(param_1,0x8f,0xffffffff,uVar8,uVar6,iVar2);
      if (iVar1 < 0) {
        FUN_8055d6e0(param_1,iVar2);
      }
      else {
        uVar7 = 0;
        iVar1 = 0;
        if (iVar5 != -1) {
          do {
            iVar3 = ((int)(*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x23c) + 0x24)
                          + 3) >> 2) * uVar7;
            uVar7 = uVar7 + 1;
            uVar4 = FUN_80572dbc(param_1,0x8f,iVar2 + iVar3 * 4,0x11c);
            iVar3 = FUN_8055bc8c(uVar4);
            iVar1 = iVar1 + iVar3;
          } while (uVar7 < iVar5 + 1U);
        }
        FUN_8055d6e0(param_1,iVar2);
      }
    }
  }
  else {
    iVar1 = FUN_80581280(param_1);
  }
  return iVar1;
}


/* 0x805816d4 */

int FUN_805816d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [16];
  uint local_60;
  uint local_5c;
  ushort local_20;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  int local_18 [2];

  FUN_805e5050(&local_60,0,0x40);
  FUN_805730d0(param_1,0x89,param_2,0x9f1,&local_20);
  local_60 = (uint)local_1e << 0x18 | (uint)local_1d << 0x10 | (uint)local_1c << 8 | (uint)local_1b;
  local_5c = (uint)local_20;
  iVar1 = FUN_80572dbc(param_1,0x89,param_2,0x151c);
  local_5c = local_5c | iVar1 << 0x10;
  FUN_80572de4(param_1,0x75,auStack_70,0x8ed,0);
  FUN_80572cb8(param_1,0x75,auStack_70,0x8eb,&local_60);
  iVar1 = FUN_80598b78(param_1,0x75,0xffffffff,0,auStack_70);
  if (-1 < iVar1) {
    uVar2 = FUN_805a09a8(param_1,0x451,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (-1 < iVar1) {
      iVar1 = local_18[0];
    }
  }
  return iVar1;
}


/* 0x80581820 */

void FUN_80581820(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_20 [16];

  FUN_8057c800(param_1,param_3,auStack_20);
  FUN_8057c8ec(param_1,param_2,auStack_20);
  return;
}


/* 0x8058186c */

/* WARNING: Removing unreachable block (ram,0x805818e4) */

undefined4
FUN_8058186c(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4,uint *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  uint local_78;

  iVar6 = param_1 * 4;
  piVar5 = (int *)(&DAT_80ae8600 + iVar6);
  uVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0x24) + 3;
  local_88 = (*(uint *)(*(int *)(*piVar5 + 0x624) * 0x10 +
                        *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
             0x80000000 |
             (*(uint *)(*(int *)(*piVar5 + 0x634) * 0x10 +
                        *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
             (param_2 & 3) << 1 | (uVar2 & 0x7c) << 7;
  iVar3 = (int)uVar2 >> 2;
  FUN_805e4eb0(&local_84,param_3,0xc);
  iVar4 = iVar3 + 2;
  iVar3 = FUN_805a167c(param_1,&local_88,iVar3 + 1,iVar4,1);
  if ((local_88 & 0xfc000000) == 0x84000000) {
    uVar2 = FUN_8057384c(param_1,0x89);
    if ((local_88 & 1) == 0 && iVar3 != -0xb) {
      *param_4 = local_84;
      param_4[1] = local_80;
      param_4[2] = local_7c & (1 << (uVar2 & 0x1f)) - 1U;
      *param_5 = local_7c >> (uVar2 & 0x1f) & (1 << (0x20 - uVar2 & 0x1f)) - 1U;
      *param_5 = *param_5 | local_78 << (0x20 - uVar2 & 0x1f);
      *param_5 = *param_5 & *(uint *)(*(int *)(&DAT_80ae85f0 + iVar6) + 0x2c88);
      iVar3 = FUN_8055d964(4);
      uVar1 = 0;
      if (iVar3 != 0) {
        FUN_8055d918(4,s_L2_entry_lookup__8088f43c);
        FUN_80595348(param_1,0x89,param_4);
        FUN_8055d918(4,s__index__d__8088f450,*param_5);
        uVar1 = 0;
      }
    }
    else {
      *param_5 = 0xffffffff;
      if ((*(uint *)(*piVar5 + 0x11350) & 0x1000) == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        iVar3 = FUN_8055bc8c(*(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0x10
                              ));
        iVar4 = FUN_8057384c(param_1,0x89);
        if ((local_78 >> (iVar3 + iVar4 + 2U & 0x1f) & 0xff) == 0) {
          uVar1 = 0xfffffff9;
        }
        else {
          FUN_8055d918(0x200000,s_Lookup_table_L2Xm___Parity_Error_8088f3fc,
                       local_7c >> (uVar2 & 0x1f) & (1 << (0x20 - uVar2 & 0x1f)) - 1U |
                       local_78 << (0x20 - uVar2 & 0x1f) &
                       *(uint *)(*(int *)(&DAT_80ae85f0 + iVar6) + 0x2c88));
          uVar1 = 0xffffffff;
        }
      }
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l2x_bank_lookup__invalid_S_8088f3ac);
    FUN_805a14bc(param_1,&local_88,iVar4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80581c48 */

/* WARNING: Removing unreachable block (ram,0x80581cac) */

int FUN_80581c48(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint local_78;
  undefined1 auStack_74 [8];
  uint local_6c;
  uint local_68;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = (int)(*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0x24) +
               3) >> 2;
  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_Insert_table_L2_ENTRY___8088f460);
    FUN_80595348(param_1,0x89,param_3);
    FUN_8055d918(4,&DAT_8088f47c);
  }
  local_78 = (*(uint *)(*(int *)(*piVar6 + 0x624) * 0x10 +
                        *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
             0x3c000000 |
             (*(uint *)(*(int *)(*piVar6 + 0x634) * 0x10 +
                        *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
             (param_2 & 3) << 1 | (uVar5 & 0x1f) << 9;
  FUN_805e4eb0(auStack_74,param_3,0xc);
  iVar1 = FUN_805a167c(param_1,&local_78,uVar5 + 1,uVar5 + 2,1);
  if ((local_78 & 0xfc000000) == 0x40000000) {
    uVar5 = FUN_8057384c(param_1,0x89);
    iVar2 = FUN_8055bc8c(*(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0x10));
    iVar3 = FUN_8057384c(param_1,0x89);
    uVar4 = iVar2 + iVar3;
    if ((local_78 & 1) != 0 || iVar1 == -0xb) {
      if ((local_68 & 1 << (uVar4 & 0x1f)) == 0) {
        if ((local_68 & 1 << (uVar4 + 1 & 0x1f)) == 0) {
          if (((*(uint *)(*piVar6 + 0x11350) & 0x1000) != 0) &&
             ((local_68 >> (uVar4 + 2 & 0x1f) & 0xff) != 0)) {
            FUN_8055d918(0x200000,s_Insert_table_L2Xm___Parity_Error_8088f51c,
                         local_6c >> (uVar5 & 0x1f) & (1 << (0x20 - uVar5 & 0x1f)) - 1U |
                         local_68 << (0x20 - uVar5 & 0x1f) &
                         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88));
            return -1;
          }
          iVar1 = -0xb;
        }
        else {
          FUN_8055d918(4,s_Insert_table_L2Xm___Modfifo_full_8088f4f8);
          iVar1 = -10;
        }
      }
      else {
        FUN_8055d918(4,s_Insert_table_L2Xm___hash_bucket_f_8088f4d0);
        iVar1 = -6;
      }
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l2x_bank_insert__invalid_S_8088f480);
    FUN_805a14bc(param_1,&local_78,1);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80581fc4 */

/* WARNING: Removing unreachable block (ram,0x80582028) */

int FUN_80581fc4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint local_78;
  undefined1 auStack_74 [8];
  uint local_6c;
  uint local_68;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = (int)(*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0x24) +
               3) >> 2;
  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_Delete_table_L2Xm___8088f55c);
    FUN_80595348(param_1,0x89,param_3);
    FUN_8055d918(4,&DAT_8088f574);
  }
  local_78 = (*(uint *)(*(int *)(*piVar6 + 0x624) * 0x10 +
                        *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
             0x44000000 |
             (*(uint *)(*(int *)(*piVar6 + 0x634) * 0x10 +
                        *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
             (param_2 & 3) << 1 | (uVar5 & 0x1f) << 9;
  FUN_805e4eb0(auStack_74,param_3,0xc);
  iVar1 = FUN_805a167c(param_1,&local_78,uVar5 + 1,uVar5 + 2,1);
  if ((local_78 & 0xfc000000) == 0x48000000) {
    uVar5 = FUN_8057384c(param_1,0x89);
    iVar2 = FUN_8055bc8c(*(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x224) + 0x10));
    iVar3 = FUN_8057384c(param_1,0x89);
    uVar4 = iVar2 + iVar3;
    if ((local_78 & 1) != 0 || iVar1 == -0xb) {
      if ((local_68 & 1 << (uVar4 & 0x1f)) == 0) {
        if ((local_68 & 1 << (uVar4 + 1 & 0x1f)) == 0) {
          if (((*(uint *)(*piVar6 + 0x11350) & 0x1000) != 0) &&
             ((local_68 >> (uVar4 + 2 & 0x1f) & 0xff) != 0)) {
            FUN_8055d918(0x200000,s_Delete_table_L2Xm___Parity_Error_8088f60c,
                         local_6c >> (uVar5 & 0x1f) & (1 << (0x20 - uVar5 & 0x1f)) - 1U |
                         local_68 << (0x20 - uVar5 & 0x1f) &
                         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c88));
            return -1;
          }
          iVar1 = -0xb;
        }
        else {
          FUN_8055d918(4,s_Delete_table_L2Xm___Modfifo_full_8088f5e8);
          iVar1 = -10;
        }
      }
      else {
        FUN_8055d918(4,s_Delete_table_L2Xm___Not_found_8088f5c8);
        iVar1 = -7;
      }
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l2x_bank_delete__invalid_S_8088f578);
    FUN_805a14bc(param_1,&local_78,1);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x80582340 */

void FUN_80582340(undefined4 param_1,undefined4 param_2)

{
  FUN_80581c48(param_1,0,param_2);
  return;
}


/* 0x80582364 */

void FUN_80582364(undefined4 param_1,undefined4 param_2)

{
  FUN_80581fc4(param_1,0,param_2);
  return;
}


/* 0x80582388 */

void FUN_80582388(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8058186c(param_1,0,param_2,param_3,param_4);
  return;
}


/* 0x805823bc */

/* WARNING: Removing unreachable block (ram,0x80582500) */

int FUN_805823bc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar9 = *piVar6;
  iVar5 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x248) + 0xc);
  iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2ec8);
  iVar2 = FUN_8055d698(param_1,0x300,s_L2X_delete_8088f64c);
  iVar3 = -2;
  if (iVar2 != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x5654),0xffffffff);
    iVar3 = 0;
    if (iVar5 < iVar8) {
      while( true ) {
        iVar7 = iVar5 + 0x3f;
        if (iVar8 < iVar5 + 0x3f) {
          iVar7 = iVar8;
        }
        iVar3 = FUN_80598810(param_1,0x92,0xffffffff,iVar5,iVar7,iVar2);
        if (iVar3 < 0) break;
        iVar3 = (iVar7 - iVar5) + 1;
        iVar4 = 0;
        if (0 < iVar3) {
          do {
            iVar1 = ((int)(*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x248) + 0x24)
                          + 3) >> 2) * iVar4;
            iVar4 = iVar4 + 1;
            FUN_805e4eb0(iVar2 + iVar1 * 4,
                         *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x248) + 8),0xc);
          } while (iVar4 < iVar3);
        }
        iVar3 = FUN_80599134(param_1,0x92,0xffffffff,iVar5,iVar7,iVar2);
        if ((iVar3 < 0) || (iVar5 = iVar5 + 0x40, iVar8 <= iVar5)) break;
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5654));
    if (*(int *)(iVar9 + 0x10fa4) != 0) {
      FUN_8055a284(*(undefined4 *)(iVar9 + 0x10fa8),0xffffffff);
      FUN_8055b56c(*(undefined4 *)(iVar9 + 0x10fa4));
      FUN_8055a324(*(undefined4 *)(iVar9 + 0x10fa8));
    }
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar3;
}


/* 0x80582650 */

undefined8 FUN_80582650(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar1 = param_1 * 0x34;
  piVar5 = (int *)(iVar1 + -0x7f6a6440);
  iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = FUN_8055ddc8(param_1,s_l2xmsg_mode_8088f660,0);
  if (uVar2 == 1) {
    uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) >> 0x10 & 1;
  }
  if ((uVar2 != 0) || (uVar3 = 0xfffffff0, piVar4 = (int *)0x0, *(int *)(iVar6 + 0x10ff8) == 0)) {
    piVar4 = (int *)&DAT_80ae8600;
    uVar3 = 0xfffffff0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0) &&
       (uVar3 = 0xfffffffe, *(int *)(iVar1 + -0x7f6a6428) < 3)) {
      iVar6 = 0;
      if (0 < *(int *)(iVar1 + -0x7f6a6428)) {
        piVar4 = piVar5;
        do {
          if ((*piVar4 == param_2) && (uVar3 = 0, piVar4[1] == param_3)) goto LAB_805827b0;
          iVar6 = iVar6 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar6 < *(int *)(iVar1 + -0x7f6a6428));
      }
      piVar5[*(int *)(iVar1 + -0x7f6a6428) * 2] = param_2;
      piVar5[*(int *)(iVar1 + -0x7f6a6428) * 2 + 1] = param_3;
      uVar3 = 0;
      *(int *)(iVar1 + -0x7f6a6428) = *(int *)(iVar1 + -0x7f6a6428) + 1;
      piVar4 = *(int **)(iVar1 + -0x7f6a6428);
    }
  }
LAB_805827b0:
  return CONCAT44(piVar4,uVar3);
}


/* 0x805827d8 */

undefined4 FUN_805827d8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  param_1 = param_1 * 0x34;
  piVar5 = (int *)(param_1 + -0x7f6a6440);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + -0x7f6a6428) = 0;
LAB_80582818:
    uVar1 = 0;
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + -0x7f6a6428)) {
      piVar2 = piVar5;
      do {
        iVar3 = iVar4 * 8;
        if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
          *(int *)(param_1 + -0x7f6a6428) = *(int *)(param_1 + -0x7f6a6428) + -1;
          if (iVar4 < *(int *)(param_1 + -0x7f6a6428)) {
            piVar2 = piVar5 + iVar4 * 2;
            do {
              iVar3 = iVar3 + 8;
              FUN_805e4eb0(piVar2,(int)piVar5 + iVar3,8);
              iVar4 = iVar4 + 1;
              piVar2 = piVar2 + 2;
            } while (iVar4 < *(int *)(param_1 + -0x7f6a6428));
            return 0;
          }
          goto LAB_80582818;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 2;
      } while (iVar4 < *(int *)(param_1 + -0x7f6a6428));
    }
    uVar1 = 0xfffffff9;
  }
  return uVar1;
}


/* 0x805828d4 */

void FUN_805828d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = param_1 * 0x34;
  puVar3 = (undefined4 *)(iVar1 + -0x7f6a6440);
  iVar2 = 0;
  if (0 < *(int *)(iVar1 + -0x7f6a6428)) {
    do {
      (*(code *)*puVar3)(param_1,param_2,param_3,puVar3[1]);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar2 < *(int *)(iVar1 + -0x7f6a6428));
  }
  return;
}


/* 0x80582984 */

bool FUN_80582984(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(iVar1 + 0x10fc8) != -1) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x10fe0);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar1 + 0x10fdc);
    }
  }
  return *(int *)(iVar1 + 0x10fc8) != -1;
}


/* 0x805829f8 */

undefined4
FUN_805829f8(int param_1,int param_2,int param_3,short param_4,uint param_5,uint param_6,int param_7
            )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int local_3c;
  uint local_34;
  undefined4 local_2c;

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_3c = 0;
  local_34 = 0;
  local_2c = 0;
  iVar7 = *piVar9;
  uVar13 = 0x14db;
  if (*(int *)(iVar7 + 0x10fc8) == -1) {
    local_2c = 0;
  }
  else {
    iVar8 = param_1 * 0x34;
    iVar12 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar8 + -0x7f6a6424) * 0x40 +
                     0xa48);
    param_6 = param_6 & 1;
    if ((*(uint *)(*piVar9 + 0xc) & 0x1ff200) != 0) {
      uVar13 = 0x14cf;
    }
    FUN_8055a428(*(undefined4 *)(iVar7 + 0x10fec),0);
    iVar10 = *(int *)(iVar8 + -0x7f6a6418);
    if (iVar10 != 0) {
      if (param_7 == 0) {
        iVar11 = 0;
        if (0 < iVar12) {
          do {
            iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,uVar13);
            if (iVar1 != 0) {
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x10) == 0) {
                uVar5 = *(undefined4 *)(iVar8 + -0x7f6a6424);
                uVar6 = 0x1364;
              }
              else {
                iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x1327);
                if (iVar1 != 0) goto LAB_80582c40;
                uVar5 = *(undefined4 *)(iVar8 + -0x7f6a6424);
                uVar6 = 0xdca;
              }
              iVar1 = FUN_80572dbc(param_1,uVar5,iVar10,uVar6);
              iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0xafd);
              if ((param_3 == iVar1 && param_2 == iVar2) &&
                 (uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x12d8),
                 param_6 != 0 || param_6 == uVar3)) {
                FUN_80583178(param_1,iVar10,iVar11);
              }
            }
LAB_80582c40:
            iVar11 = iVar11 + 1;
            iVar10 = iVar10 + *(int *)(iVar8 + -0x7f6a641c) * 4;
          } while (iVar11 < iVar12);
        }
      }
      else if (param_7 == 1) {
        iVar11 = 0;
        if (0 < iVar12) {
          do {
            iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,uVar13);
            if (((iVar1 != 0) &&
                (sVar4 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x151c),
                param_4 == sVar4)) &&
               (uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x12d8),
               param_6 != 0 || param_6 == uVar3)) {
              FUN_80583178(param_1,iVar10,iVar11);
            }
            iVar11 = iVar11 + 1;
            iVar10 = iVar10 + *(int *)(iVar8 + -0x7f6a641c) * 4;
          } while (iVar11 < iVar12);
        }
      }
      else if (param_7 == 3) {
        iVar11 = 0;
        if (0 < iVar12) {
          do {
            iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,uVar13);
            if (iVar1 != 0) {
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x10) == 0) {
                uVar5 = *(undefined4 *)(iVar8 + -0x7f6a6424);
                uVar6 = 0x1364;
              }
              else {
                iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x1327);
                if (iVar1 != 0) goto LAB_80582e9c;
                uVar5 = *(undefined4 *)(iVar8 + -0x7f6a6424);
                uVar6 = 0xdca;
              }
              iVar1 = FUN_80572dbc(param_1,uVar5,iVar10,uVar6);
              iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0xafd);
              sVar4 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x151c);
              if (((param_4 == sVar4 && param_3 == iVar1) && (param_2 == iVar2)) &&
                 (uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x12d8),
                 param_6 != 0 || param_6 == uVar3)) {
                FUN_80583178(param_1,iVar10,iVar11);
              }
            }
LAB_80582e9c:
            iVar11 = iVar11 + 1;
            iVar10 = iVar10 + *(int *)(iVar8 + -0x7f6a641c) * 4;
          } while (iVar11 < iVar12);
        }
      }
      else if (param_7 == 5) {
        if ((*(uint *)(*piVar9 + 0x11354) & 0x800000) == 0) {
          iVar11 = 0;
          if (0 < iVar12) {
            do {
              iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,uVar13);
              if (((iVar1 != 0) &&
                  (uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x1364),
                  (param_5 & 0x1f | 0x20) == uVar3)) &&
                 (uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,0x12d8),
                 param_6 != 0 || param_6 == uVar3)) {
                FUN_80583178(param_1,iVar10,iVar11);
              }
              iVar11 = iVar11 + 1;
              iVar10 = iVar10 + *(int *)(iVar8 + -0x7f6a641c) * 4;
            } while (iVar11 < iVar12);
          }
        }
        else {
          if ((*(uint *)(*piVar9 + 0x1135c) & 0x10) == 0) {
            local_34 = param_5 & 0x1f | 0x20;
            local_3c = (int)(param_5 & 0x60) >> (*(uint *)(*piVar9 + 0x121c) & 0x1f);
          }
          iVar11 = 0;
          if (0 < iVar12) {
            do {
              iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar8 + -0x7f6a6424),iVar10,uVar13);
              if (iVar1 != 0) {
                if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x10) == 0) {
                  uVar3 = FUN_80572dbc(param_1,0x89,iVar10,0x1364);
                  iVar1 = FUN_80572dbc(param_1,0x89,iVar10,0x1362);
                  if (local_34 == uVar3 && local_3c == iVar1) goto LAB_80583010;
                }
                else {
                  iVar1 = FUN_80572dbc(param_1,0x89,iVar10,0x1327);
                  if ((iVar1 != 0) &&
                     (uVar3 = FUN_80572dbc(param_1,0x89,iVar10,0x1361), uVar3 == param_5)) {
LAB_80583010:
                    uVar3 = FUN_80572dbc(param_1,0x89,iVar10,0x12d8);
                    if (param_6 != 0 || param_6 == uVar3) {
                      FUN_80583178(param_1,iVar10,iVar11);
                    }
                  }
                }
              }
              iVar11 = iVar11 + 1;
              iVar10 = iVar10 + *(int *)(iVar8 + -0x7f6a641c) * 4;
            } while (iVar11 < iVar12);
          }
        }
      }
      else {
        local_2c = 0xfffffffc;
      }
    }
    FUN_8055a4b4(*(undefined4 *)(iVar7 + 0x10fec));
  }
  return local_2c;
}


/* 0x80583178 */

undefined4 FUN_80583178(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055d918(0x80,s_soc_l2x_sync_delete__unit__d_ind_8088f66c,param_1,param_3);
  if (*(int *)(iVar3 + 0x10fc8) != -1) {
    iVar4 = param_1 * 0x34;
    iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar4 + -0x7f6a6424) * 0x40 +
                    0xa48);
    if (0 < iVar3) {
      if (iVar3 < (int)param_3) {
        return 0xfffffffc;
      }
      iVar3 = FUN_80559250(param_2,*(int *)(iVar4 + -0x7f6a6418) +
                                   param_3 * *(int *)(iVar4 + -0x7f6a641c) * 4,
                           *(undefined4 *)(iVar4 + -0x7f6a6420));
      if (iVar3 != 0) {
        return 0;
      }
      uVar1 = param_3;
      if ((int)param_3 < 0) {
        uVar1 = param_3 + 0x1f;
      }
      puVar2 = (uint *)(((int)uVar1 >> 5) * 4 + *(int *)(iVar4 + -0x7f6a6410));
      *puVar2 = *puVar2 | 1 << (param_3 & 0x1f);
      FUN_8055d918(0x80,s_set_entry_deleted__u__d_i__d_8088f694,param_1);
    }
  }
  return 0;
}


/* 0x805832fc */

void FUN_805832fc(void)

{
  FUN_805829f8();
  return;
}


/* 0x80583330 */

void FUN_80583330(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_805829f8(param_1,0,0,param_2,0,param_3,1);
  return;
}


/* 0x80583368 */

void FUN_80583368(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805829f8(param_1,0,0,0,param_2,param_3,5);
  return;
}


/* 0x805833a8 */

void FUN_805833a8(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_805829f8(param_1,param_3,param_4,param_2,0,param_5,3);
  return;
}


/* 0x805833e8 */

int FUN_805833e8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055d918(0x80,s_soc_l2x_start__unit__d_flags_0x__8088f6b4,param_1,param_2,param_3);
  iVar1 = -0x10;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0) &&
     ((*(int *)(iVar3 + 0x10fdc) == 0 || (iVar1 = FUN_80583608(param_1), -1 < iVar1)))) {
    FUN_80559a80(iVar3 + 0x10fcc,0x10,s_bcmL2X__d_8088f6e4,param_1);
    iVar1 = 0;
    if (*(int *)(iVar3 + 0x10fc8) == -1) {
      uVar2 = FUN_8055ddc8(param_1,s_l2xmsg_thread_pri_8088f6f0,0x32);
      iVar1 = FUN_8055ddc8(param_1,s_l2xmsg_mode_8088f704,0);
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10000) == 0) ||
         (iVar1 != 1)) {
        if (*(int *)(iVar3 + 0x10ff8) != 0) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 0x10fe0) = param_2;
        *(int *)(iVar3 + 0x10fdc) = param_3;
        if (param_3 != 0) {
          uVar2 = FUN_8055a500(iVar3 + 0x10fcc,0x4000,uVar2,FUN_80583c50,param_1);
          *(undefined4 *)(iVar3 + 0x10fc8) = uVar2;
          if (*(int *)(iVar3 + 0x10fc8) == -1) {
            FUN_8055d918(0x200000,s_soc_l2x_start__Could_not_start_L_8088f710);
            return -2;
          }
          return 0;
        }
      }
      else {
        *(undefined4 *)(iVar3 + 0x10fe0) = param_2;
        *(int *)(iVar3 + 0x10fdc) = param_3;
        if (param_3 != 0) {
          FUN_805ad4e8(param_1,param_2,param_3);
          return 0;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80583608 */

undefined4 FUN_80583608(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_30 [24];

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055d918(0x80,s_soc_l2x_stop__unit__d_8088f73c,param_1);
  *(undefined4 *)(iVar4 + 0x10fdc) = 0;
  if (*(int *)(iVar4 + 0x10fc8) != -1) {
    iVar1 = FUN_8055ddc8(param_1,s_l2xmsg_mode_8088f754,0);
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10000) == 0) ||
       (iVar1 != 1)) {
      FUN_8055a4b4(*(undefined4 *)(iVar4 + 0x10fe4));
    }
    else {
      FUN_805ad444(param_1);
    }
    uVar2 = FUN_80559fb8();
    if ((uVar2 & 0xb0000) == 0) {
      uVar3 = 5000000;
    }
    else {
      uVar3 = 30000000;
    }
    FUN_80560140(auStack_30,uVar3,0);
    if (*(int *)(iVar4 + 0x10fc8) == -1) {
      return 0;
    }
    do {
      iVar1 = FUN_8056015c(auStack_30);
      if (iVar1 != 0) {
        FUN_8055d918(0x200000,s_soc_l2x_stop__thread_will_not_ex_8088f760);
        return 0xffffffff;
      }
    } while (*(int *)(iVar4 + 0x10fc8) != -1);
  }
  return 0;
}


/* 0x80583784 */

void FUN_80583784(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;

  iVar5 = param_1 * 4;
  uVar13 = 0x14db;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar5) + 0xc) & 0x1ff200) != 0) {
    uVar13 = 0x14cf;
  }
  iVar12 = 0;
  iVar10 = param_1 * 0x34;
  iVar9 = param_2;
  do {
    iVar1 = FUN_80572dbc(param_1,*(undefined4 *)(iVar10 + -0x7f6a6424),iVar9,uVar13);
    if (iVar1 != 0) {
      uVar7 = param_5 + iVar12;
      uVar4 = uVar7;
      if ((int)uVar7 < 0) {
        uVar4 = uVar7 + 0x1f;
      }
      iVar1 = param_3 + iVar12 * *(int *)(iVar10 + -0x7f6a641c) * 4;
      uVar4 = *(uint *)(((int)uVar4 >> 5) * 4 + param_6);
      iVar2 = FUN_80559250(iVar9,iVar1,*(undefined4 *)(iVar10 + -0x7f6a6420));
      iVar11 = 0;
      if (iVar2 == 0) {
LAB_80583a54:
        if ((uVar4 & 1 << (uVar7 & 0x1f)) == 0) goto LAB_80583a6c;
      }
      else {
        iVar1 = param_3;
        do {
          iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar10 + -0x7f6a6424),iVar1,uVar13);
          if ((iVar2 != 0) &&
             (iVar2 = (**(code **)(*(int *)(*(int *)(iVar10 + -0x7f6a6424) * 4 +
                                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar5) +
                                                            0x1132c) + 0x1c)) + 4))
                                (param_1,iVar9,iVar1), iVar2 == 0)) break;
          iVar11 = iVar11 + 1;
          iVar1 = iVar1 + *(int *)(iVar10 + -0x7f6a641c) * 4;
        } while (iVar11 < 8);
        if (iVar11 == 8) {
          iVar1 = 0;
        }
        else {
          if (param_4 == 0) {
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar5) + 0xc) & 0x1ff200) == 0) {
              uVar3 = FUN_80572dbc(param_1,*(undefined4 *)(iVar10 + -0x7f6a6424),iVar1,0x79a);
              uVar6 = *(undefined4 *)(iVar10 + -0x7f6a6424);
              uVar8 = 0x79a;
            }
            else {
              uVar3 = FUN_80572dbc(param_1,0x89,iVar1,0x77a);
              FUN_80572de4(param_1,0x89,iVar9,0x77a,uVar3);
              uVar3 = FUN_80572dbc(param_1,0x89,iVar1,0x786);
              uVar6 = 0x89;
              uVar8 = 0x786;
            }
            FUN_80572de4(param_1,uVar6,iVar9,uVar8,uVar3);
          }
          iVar2 = FUN_80559250(iVar9,iVar1,*(undefined4 *)(iVar10 + -0x7f6a6420));
          if (iVar2 == 0) goto LAB_80583a54;
        }
      }
      FUN_805828d4(param_1,iVar9,iVar1);
    }
LAB_80583a6c:
    iVar12 = iVar12 + 1;
    iVar9 = iVar9 + *(int *)(iVar10 + -0x7f6a641c) * 4;
    if (7 < iVar12) {
      iVar10 = 0;
      iVar9 = param_1 * 0x34;
      iVar5 = param_3;
      do {
        iVar12 = FUN_80559250(iVar5,param_2 + iVar10 * *(int *)(iVar9 + -0x7f6a641c) * 4,
                              *(undefined4 *)(iVar9 + -0x7f6a6420));
        if (iVar12 != 0) {
          iVar12 = FUN_80572dbc(param_1,*(undefined4 *)(iVar9 + -0x7f6a6424),iVar5,uVar13);
          iVar1 = 0;
          if (iVar12 != 0) {
            iVar12 = param_2;
            do {
              iVar2 = FUN_80572dbc(param_1,*(undefined4 *)(iVar9 + -0x7f6a6424),iVar12,uVar13);
              if ((iVar2 != 0) &&
                 (iVar2 = (**(code **)(*(int *)(*(int *)(iVar9 + -0x7f6a6424) * 4 +
                                               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                         param_1 * 4) + 0x1132c) +
                                                       0x1c)) + 4))(param_1,iVar5,iVar12),
                 iVar2 == 0)) break;
              iVar1 = iVar1 + 1;
              iVar12 = iVar12 + *(int *)(iVar9 + -0x7f6a641c) * 4;
            } while (iVar1 < 8);
            if (7 < iVar1) {
              FUN_805828d4(param_1,0,iVar5);
            }
          }
        }
        iVar10 = iVar10 + 1;
        iVar5 = iVar5 + *(int *)(iVar9 + -0x7f6a641c) * 4;
        if (7 < iVar10) {
          FUN_805e4eb0(param_2,param_3,*(int *)(param_1 * 0x34 + -0x7f6a641c) << 5);
          return;
        }
      } while( true );
    }
  } while( true );
}


/* 0x80583c50 */

/* WARNING: Removing unreachable block (ram,0x80583d34) */

void FUN_80583c50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  undefined **ppuVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int local_84;
  int local_7c;
  int local_64;
  int local_54;

  piVar14 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar10 = *piVar14;
  iVar12 = param_1 * 0x34;
  *(undefined4 *)(iVar12 + -0x7f6a6424) = 0x89;
  *(uint *)(iVar12 + -0x7f6a6420) =
       (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c) + 0x224) + 0x24);
  local_84 = 0;
  local_7c = 0;
  iVar17 = 0;
  iVar18 = 0;
  local_54 = 0;
  *(int *)(iVar12 + -0x7f6a641c) =
       (int)(*(ushort *)
              (*(int *)(*(int *)(iVar12 + -0x7f6a6424) * 4 +
                       *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0x24) + 3) >> 2;
  if (*(int *)(*(int *)(*(int *)(iVar12 + -0x7f6a6424) * 4 +
                       *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0xc) != 0) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__8088f784);
  }
  iVar15 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar12 + -0x7f6a6424) * 0x40 +
                   0xa48) -
           *(int *)(*(int *)(*(int *)(iVar12 + -0x7f6a6424) * 4 +
                            *(int *)(*(int *)(*piVar14 + 0x1132c) + 0x1c)) + 0xc);
  uVar11 = iVar15 + 1;
  if ((int)uVar11 < 1) {
    FUN_8055d918(0x200000,s_soc_l2x_thread__table_size_is_0__8088f7e4);
  }
  else {
    iVar1 = FUN_8055ddc8(param_1,s_l2xmsg_chunks_8088f810,8);
    uVar19 = (int)uVar11 / iVar1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    if ((iVar1 == -1) && (uVar11 == 0x80000000)) {
      trap(0x1800);
    }
    if ((int)uVar19 < 1) {
      FUN_800ee044(s_Assertion_failed__chunk_size_>_0_8088f820);
    }
    if ((uVar19 & 7) != 0) {
      FUN_800ee044(s_Assertion_failed__chunk_size___S_8088f85c);
    }
    local_84 = FUN_80559af0(uVar11 * *(int *)(iVar12 + -0x7f6a641c) * 4,s_l2x_old_8088f8b0);
    local_7c = FUN_8055d698(param_1,uVar19 * *(int *)(iVar12 + -0x7f6a641c) * 4,s_l2x_new_8088f8b8);
    iVar17 = iVar15 + 0x20;
    if (iVar17 < 0) {
      iVar17 = iVar15 + 0x3f;
    }
    iVar15 = (iVar17 >> 5) << 2;
    iVar17 = FUN_80559af0(iVar15,s_l2x_delete_map_8088f8c0);
    iVar18 = uVar19 + 0x1f;
    if (iVar18 < 0) {
      iVar18 = uVar19 + 0x3e;
    }
    iVar18 = FUN_80559af0((iVar18 >> 5) << 2,s_l2x_chunk_delete_map_8088f8d0);
    if ((local_84 == 0 || local_7c == 0) || (iVar17 == 0 || iVar18 == 0)) {
      FUN_8055d918(0x200000,s_soc_l2x_thread__not_enough_memor_8088f8e8);
    }
    else {
      FUN_805e5050(local_84,0,uVar11 * *(int *)(iVar12 + -0x7f6a641c) * 4);
      if ((uVar11 & 0x1f) == 0) {
        FUN_805e5050(iVar17,0,iVar15);
      }
      else {
        uVar16 = 0;
        if (0 < (int)uVar11) {
          do {
            uVar4 = uVar16;
            if ((int)uVar16 < 0) {
              uVar4 = uVar16 + 0x1f;
            }
            puVar8 = (uint *)(((int)uVar4 >> 5) * 4 + iVar17);
            *puVar8 = *puVar8 & ~(1 << (uVar16 & 0x1f));
            uVar16 = uVar16 + 1;
          } while ((int)uVar16 < (int)uVar11);
        }
      }
      iVar12 = param_1 * 0x34;
      *(int *)(iVar12 + -0x7f6a6418) = local_84;
      *(int *)(iVar12 + -0x7f6a6410) = iVar17;
      *(int *)(iVar12 + -0x7f6a6414) = local_7c;
      local_64 = *(int *)(iVar10 + 0x10fdc);
      uVar16 = 0;
      if (local_64 != 0) {
        piVar14 = (int *)(&DAT_80ae8600 + param_1 * 4);
        iVar15 = local_84;
        do {
          iVar13 = uVar16 + uVar19 + -1;
          FUN_8055d918(0x10080,s_soc_l2x_thread__Process__d__d_8088f914,uVar16,iVar13);
          iVar2 = FUN_8055a9d8();
          FUN_8055a284(*(undefined4 *)(*piVar14 + *(int *)(iVar12 + -0x7f6a6424) * 0x7c + 0x13f8),
                       0xffffffff);
          iVar3 = FUN_8055a284(*(undefined4 *)(iVar10 + 0x10fe8),0xffffffff);
          if (iVar3 < 0) {
            FUN_8055d918(0x200000,s_soc_l2x_thread__unable_to_take_m_8088f934);
            FUN_8055a324(*(undefined4 *)(*piVar14 + *(int *)(iVar12 + -0x7f6a6424) * 0x7c + 0x13f8))
            ;
            break;
          }
          iVar3 = FUN_80598810(param_1,*(undefined4 *)(iVar12 + -0x7f6a6424),0xffffffff,uVar16,
                               iVar13,local_7c);
          if (iVar3 < 0) {
            FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
            FUN_8055a324(*(undefined4 *)(*piVar14 + *(int *)(iVar12 + -0x7f6a6424) * 0x7c + 0x13f8))
            ;
            if (iVar3 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar3;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            local_54 = local_54 + 1;
            FUN_8055d918(0x200000,s_soc_l2x_thread__DMA_failed___s_8088f95c,*ppuVar9);
            iVar3 = FUN_8055ddc8(param_1,s_l2xmsg_maxerr_8088f97c,5);
            if (local_54 == iVar3) {
              FUN_8055d918(0x200000,s_soc_l2x_thread__Too_many_errors_8088f98c);
              break;
            }
          }
          else {
            local_54 = local_54 - (uint)(local_54 != 0);
            if (((uVar16 & 0x1f) == 0) && ((uVar19 & 0x1f) == 0)) {
              uVar4 = uVar16;
              if ((int)uVar16 < 0) {
                uVar4 = uVar16 + 0x1f;
              }
              iVar3 = uVar19 + 0x1f;
              if (iVar3 < 0) {
                iVar3 = uVar19 + 0x3e;
              }
              FUN_805e4eb0(iVar18,iVar17 + ((int)uVar4 >> 5) * 4,(iVar3 >> 5) << 2);
            }
            else {
              uVar4 = 0;
              if (0 < (int)uVar19) {
                uVar6 = uVar16;
                do {
                  uVar5 = uVar6;
                  if ((int)uVar6 < 0) {
                    uVar5 = uVar6 + 0x1f;
                  }
                  if ((*(uint *)(((int)uVar5 >> 5) * 4 + iVar17) & 1 << (uVar6 & 0x1f)) == 0) {
                    uVar6 = uVar4;
                    if ((int)uVar4 < 0) {
                      uVar6 = uVar4 + 0x1f;
                    }
                    puVar8 = (uint *)(((int)uVar6 >> 5) * 4 + iVar18);
                    uVar6 = *puVar8 & ~(1 << (uVar4 & 0x1f));
                  }
                  else {
                    uVar6 = uVar4;
                    if ((int)uVar4 < 0) {
                      uVar6 = uVar4 + 0x1f;
                    }
                    puVar8 = (uint *)(((int)uVar6 >> 5) * 4 + iVar18);
                    uVar6 = *puVar8 | 1 << (uVar4 & 0x1f);
                  }
                  *puVar8 = uVar6;
                  uVar4 = uVar4 + 1;
                  uVar6 = uVar16 + uVar4;
                } while ((int)uVar4 < (int)uVar19);
              }
            }
            if (((uVar16 & 0x1f) == 0) && ((uVar19 & 0x1f) == 0)) {
              uVar4 = uVar16;
              if ((int)uVar16 < 0) {
                uVar4 = uVar16 + 0x1f;
              }
              iVar3 = uVar19 + 0x1f;
              if (iVar3 < 0) {
                iVar3 = uVar19 + 0x3e;
              }
              FUN_805e5050(iVar17 + ((int)uVar4 >> 5) * 4,0,(iVar3 >> 5) << 2);
            }
            else {
              iVar3 = 0;
              if (0 < (int)uVar19) {
                uVar4 = uVar16;
                do {
                  uVar6 = uVar4;
                  if ((int)uVar4 < 0) {
                    uVar6 = uVar4 + 0x1f;
                  }
                  iVar3 = iVar3 + 1;
                  puVar8 = (uint *)(((int)uVar6 >> 5) * 4 + iVar17);
                  *puVar8 = *puVar8 & ~(1 << (uVar4 & 0x1f));
                  uVar4 = uVar16 + iVar3;
                } while (iVar3 < (int)uVar19);
              }
            }
            iVar13 = 0;
            FUN_8055a324(*(undefined4 *)(iVar10 + 0x10fe8));
            FUN_8055a324(*(undefined4 *)(*piVar14 + *(int *)(iVar12 + -0x7f6a6424) * 0x7c + 0x13f8))
            ;
            iVar3 = local_7c;
            if (0 < (int)uVar19) {
              do {
                FUN_80583784(param_1,iVar15,iVar3,*(undefined4 *)(iVar10 + 0x10ff0),iVar13,iVar18);
                iVar13 = iVar13 + 8;
                iVar7 = *(int *)(iVar12 + -0x7f6a641c) * 0x20;
                iVar15 = iVar15 + iVar7;
                iVar3 = iVar3 + iVar7;
              } while (iVar13 < (int)uVar19);
            }
            uVar16 = uVar16 + uVar19;
            if ((int)uVar11 <= (int)uVar16) {
              uVar16 = 0;
              iVar15 = local_84;
            }
          }
          iVar3 = FUN_8055a9d8();
          FUN_8055d918(0x10080,s_soc_l2x_thread__unit__d__done_in_8088f9b0,param_1,iVar3 - iVar2);
          if (iVar1 == 0) {
            trap(0x1c00);
          }
          if ((iVar1 == -1) && (local_64 == -0x80000000)) {
            trap(0x1800);
          }
          FUN_8055a428(*(undefined4 *)(iVar10 + 0x10fe4),local_64 / iVar1);
          local_64 = *(int *)(iVar10 + 0x10fdc);
        } while (local_64 != 0);
      }
    }
  }
  FUN_8055a428(*(undefined4 *)(iVar10 + 0x10fec),0);
  if (local_7c != 0) {
    FUN_8055d6e0(param_1,local_7c);
    *(undefined4 *)(param_1 * 0x34 + -0x7f6a6414) = 0;
  }
  if (local_84 != 0) {
    FUN_80559be4(local_84);
    *(undefined4 *)(param_1 * 0x34 + -0x7f6a6418) = 0;
  }
  if (iVar17 != 0) {
    FUN_80559be4(iVar17);
    *(undefined4 *)(param_1 * 0x34 + -0x7f6a6410) = 0;
  }
  if (iVar18 != 0) {
    FUN_80559be4(iVar18);
  }
  FUN_8055a4b4(*(undefined4 *)(iVar10 + 0x10fec));
  FUN_8055d918(0x80,s_soc_l2x_thread__exiting_8088f9dc);
  *(undefined4 *)(iVar10 + 0x10fc8) = 0xffffffff;
  FUN_8055a690(0);
  return;
}


/* 0x805846c8 */

int FUN_805846c8(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;

  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_L3_Lookup__key_8088fa00);
    FUN_80595348(param_1,0xa0,param_2);
    FUN_8055d918(4,&DAT_8088fa10);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_70 = (*(uint *)(*(int *)(*piVar3 + 0x624) * 0x10 +
                        *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
             0x78000800;
  local_6c = FUN_805736b4(param_1,0xa0,*(undefined4 *)(*piVar3 + 0x628),0);
  local_68 = *param_2;
  local_64 = param_2[1];
  local_60 = param_2[2];
  local_5c = param_2[3];
  iVar1 = FUN_805a167c(param_1,&local_70,6,5,1);
  if (-1 < iVar1) {
    if ((local_70 & 0xfc000000) == 0x20000000) {
      if ((local_6c == -1) && (local_68 == -1)) {
        *param_4 = -1;
        iVar1 = -7;
      }
      else {
        *param_4 = local_60;
        *param_3 = *param_2;
        param_3[1] = local_6c;
        param_3[2] = local_68;
        param_3[3] = local_64;
        param_3[3] = param_3[3] | 0x2000;
        iVar2 = FUN_8055d964(4);
        iVar1 = 0;
        if (iVar2 != 0) {
          FUN_8055d918(4,s_L3_lookup__result__d_8088fa58,*param_4);
          FUN_80595348(param_1,0xa0,param_3);
          FUN_8055d918(4,&DAT_8088fa70);
          iVar1 = 0;
        }
      }
    }
    else {
      FUN_8055d918(0x200000,s_soc_l3x_lookup__invalid_S_Channe_8088fa14);
      FUN_805a14bc(param_1,&local_70,5);
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x80584910 */

int FUN_80584910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];

  uVar3 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11000);
  bVar4 = false;
  FUN_8057caa8(param_1,param_4,param_2,auStack_38);
  if ((uVar3 & 1) != 0) {
    uVar3 = FUN_80572dbc(param_1,0xa0,param_4,0x8cf);
    bVar4 = (uVar3 & 0xf0000000) == 0xe0000000;
  }
  iVar1 = FUN_8057cbe4(param_1,param_3,bVar4,auStack_38);
  FUN_80572de4(param_1,0xa0,param_4,0x867,bVar4);
  iVar1 = iVar1 * 8;
  iVar5 = iVar1 + 8;
  if (iVar1 < iVar5) {
    do {
      iVar2 = FUN_80598374(param_1,0xa0,0xffffffff,iVar1,auStack_48);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_80572dbc(param_1,0xa0,auStack_48,0x964);
      if ((iVar2 != 0) &&
         (iVar2 = (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                         0x1132c) + 0x1c) + 0x280) + 4))
                            (param_1,param_4,auStack_48), iVar2 == 0)) {
        FUN_805e4eb0(param_5,auStack_48,0x10);
        *param_6 = iVar1;
        return 0;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar5);
  }
  *param_6 = -1;
  return -7;
}


/* 0x80584ad8 */

undefined4 FUN_80584ad8(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff200) != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x69b4),0xffffffff);
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x6938),0xffffffff);
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x6aac),0xffffffff);
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x6a30),0xffffffff);
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x6b28),0xffffffff);
  }
  return 0;
}


/* 0x80584b78 */

undefined4 FUN_80584b78(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff300) != 0) {
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x6b28));
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x6a30));
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x6aac));
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x6938));
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x69b4));
  }
  return 0;
}


/* 0x80584c18 */

int FUN_80584c18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_28 [2];

  FUN_80572de4(param_1,0xa0,param_2,0x964,1);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x100) == 0) {
    uVar2 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
    if (-1 < iVar1) {
      uVar2 = FUN_8059fcc4(param_1,0x450,local_28[0],0x71a);
      iVar1 = FUN_80594db8(param_1);
      if (-1 < iVar1) {
        uVar3 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11000);
        if ((uVar3 & 1) == 0) {
          iVar1 = FUN_80584910(param_1,0,uVar2,param_2,param_3,param_4);
        }
        else {
          iVar1 = -7;
          if (((uVar3 & 2) != 0) &&
             (iVar1 = FUN_80584910(param_1,0,uVar2,param_2,param_3,param_4), iVar1 != -7)) {
            return iVar1;
          }
          if ((uVar3 & 4) != 0) {
            FUN_80572de4(param_1,0xa0,param_2,0x12b4,0);
            iVar1 = FUN_80584910(param_1,1,uVar2,param_2,param_3,param_4);
          }
        }
      }
    }
  }
  else {
    iVar1 = FUN_805846c8(param_1,param_2,param_3,param_4);
  }
  return iVar1;
}


/* 0x80584dd0 */

uint FUN_80584dd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  int local_28;
  uint local_24;

  uVar1 = FUN_80584c18(param_1,param_2,auStack_38,&local_28);
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff9);
  }
  else {
    iVar3 = local_28;
    if (local_28 < 0) {
      iVar3 = local_28 + 7;
    }
    iVar3 = iVar3 >> 3;
    uVar4 = local_28 + iVar3 * -8;
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6270),0xffffffff);
    uVar1 = FUN_80598374(param_1,0xa2,0xffffffff,iVar3,&local_24);
    if (-1 < (int)uVar1) {
      uVar2 = FUN_80572dbc(param_1,0xa0,param_2,0x947);
      if ((local_24 >> (uVar4 & 0x1f) & 1) != uVar2) {
        local_24 = local_24 ^ 1 << (uVar4 & 0x1f);
        uVar1 = FUN_80598b78(param_1,0xa2,0xffffffff,iVar3,&local_24);
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6270));
  }
  return uVar1;
}


/* 0x80584f18 */

int FUN_80584f18(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint local_68;
  undefined1 auStack_64 [84];

  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_Insert_table_L3X___8088fa74);
    FUN_80595348(param_1,0xa0,param_2);
    FUN_8055d918(4,&DAT_8088fa88);
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_68 = (*(uint *)(*(int *)(*piVar2 + 0x624) * 0x10 +
                        *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
             0x68000800;
  FUN_805e4eb0(auStack_64,param_2,0x10);
  iVar1 = FUN_805a167c(param_1,&local_68,5,1,1);
  if (iVar1 == -0xb) {
    FUN_8055d918(4,s_Insert_table_L3X___hash_bucket_f_8088fa8c);
    iVar1 = -6;
  }
  else if ((-1 < iVar1) && ((*(uint *)(*piVar2 + 0x11348) & 0x200000) != 0)) {
    iVar1 = FUN_80584dd0(param_1,param_2);
  }
  return iVar1;
}


/* 0x805850a0 */

uint FUN_805850a0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint local_98;
  undefined1 auStack_94 [84];
  undefined1 auStack_40 [16];
  uint local_30 [2];

  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_Delete_table_L3___8088fab4);
    FUN_80595348(param_1,0xa0,param_2);
    FUN_8055d918(4,&DAT_8088fac8);
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0x11348) & 0x80) != 0) {
    uVar2 = FUN_805856dc(param_1,0,param_2);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x6368),0xffffffff);
    uVar3 = FUN_80598374(param_1,0xa4,0xffffffff,uVar2,local_30);
    if ((int)uVar3 < 0) {
      iVar1 = *piVar6;
LAB_805852b8:
      FUN_8055a324(*(undefined4 *)(iVar1 + 0x6368));
      return uVar3;
    }
    if (local_30[0] == 0xff) {
      uVar5 = 0;
      do {
        uVar7 = 1 << (uVar5 & 0x1f);
        if ((local_30[0] & uVar7) != 0) {
          iVar1 = uVar2 * 8 + uVar5;
          uVar3 = FUN_80598374(param_1,0xa0,0xffffffff,iVar1,auStack_40);
          if ((int)uVar3 < 0) {
            iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
            goto LAB_805852b8;
          }
          iVar4 = (**(code **)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x280) + 4))
                            (param_1,param_2,auStack_40);
          if (iVar4 == 0) {
            local_30[0] = local_30[0] & ~uVar7;
            uVar3 = FUN_80598b78(param_1,0xa4,0xffffffff,uVar2,local_30);
            if (-1 < (int)uVar3) {
              uVar3 = FUN_80598b78(param_1,0xa1,0xffffffff,iVar1,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x284)
                                    + 8));
            }
            iVar1 = *piVar6;
            goto LAB_805852b8;
          }
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < 8);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6368));
  }
  local_98 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x70000800;
  FUN_805e4eb0(auStack_94,param_2,0x10);
  uVar2 = FUN_805a167c(param_1,&local_98,5,1,1);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805853e0 */

int FUN_805853e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x290) + 0xc);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348);
  do {
    if (iVar3 < iVar2) {
      return 0;
    }
    iVar1 = FUN_80598b78(param_1,0xa4,0xffffffff,iVar2,
                         *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c) + 0x290) + 8));
    iVar2 = iVar2 + 1;
  } while (-1 < iVar1);
  return iVar1;
}


/* 0x805854b8 */

/* WARNING: Removing unreachable block (ram,0x80585654) */
/* WARNING: Removing unreachable block (ram,0x80585570) */

int FUN_805854b8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar4;
  int iVar3;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x290) + 0xc);
  uVar6 = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348);
  iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3348) -
          *(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x290) + 0xc);
  iVar1 = FUN_8055d698(param_1,((int)(*(ushort *)
                                       (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                0x290) + 0x24) + 3) >> 2) *
                               ((*(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                  0x290) + 0x10) -
                                *(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) +
                                                 0x290) + 0xc)) + 1) * 4,s_soc_l3x_entries_8088facc)
  ;
  if (iVar1 == 0) {
    iVar2 = -2;
  }
  else {
    iVar2 = FUN_80598810(param_1,0xa4,0xffffffff,uVar8,uVar6,iVar1);
    if (iVar2 < 0) {
      FUN_8055d6e0(param_1,iVar1);
    }
    else {
      uVar7 = 0;
      iVar2 = 0;
      if (iVar5 != -1) {
        do {
          iVar3 = ((int)(*(ushort *)
                          (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x290) + 0x24) +
                        3) >> 2) * uVar7;
          uVar7 = uVar7 + 1;
          uVar4 = FUN_80572dbc(param_1,0xa4,iVar1 + iVar3 * 4,0x11c);
          iVar3 = FUN_8055bc8c(uVar4);
          iVar2 = iVar2 + iVar3;
        } while (uVar7 < iVar5 + 1U);
      }
      FUN_8055d6e0(param_1,iVar1);
    }
  }
  return iVar2;
}


/* 0x805856dc */

int FUN_805856dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_70 [16];
  uint local_60 [2];
  undefined1 auStack_58 [56];
  int local_20 [2];

  FUN_805e5050(local_60,0,0x40);
  FUN_80572574(param_1,0xa0,param_3,0x8cf,local_60);
  iVar1 = FUN_80572dbc(param_1,0xa0,param_3,0x867);
  if ((iVar1 == 0) || ((local_60[0] & 0xf0000000) != 0xe0000000)) {
    FUN_80572de4(param_1,0x75,auStack_70,0x8ed,1);
  }
  else {
    if (param_2 == 0) {
      FUN_80572574(param_1,0xa0,param_3,0x12b4,local_60 + 1);
    }
    else {
      local_60[1] = 0;
    }
    FUN_80572de4(param_1,0x75,auStack_70,0x8ed,2);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20) != 0) {
      FUN_80572574(param_1,0xa0,param_3,0x151c,auStack_58);
    }
  }
  FUN_80572cb8(param_1,0x75,auStack_70,0x8eb,local_60);
  iVar1 = FUN_80598b78(param_1,0x75,0xffffffff,0,auStack_70);
  if (-1 < iVar1) {
    uVar2 = FUN_805a09a8(param_1,0x451,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (-1 < iVar1) {
      iVar1 = local_20[0];
    }
  }
  return iVar1;
}


/* 0x80585894 */

void FUN_80585894(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_20 [16];

  FUN_8057caa8(param_1,param_5,param_4,auStack_20);
  FUN_8057cbe4(param_1,param_2,param_3,auStack_20);
  return;
}


/* 0x805858f4 */

/* WARNING: Removing unreachable block (ram,0x805859f8) */

undefined4 FUN_805858f4(int param_1,uint param_2,undefined4 param_3,uint *param_4,uint *param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint local_90 [23];
  int local_34;

  iVar2 = FUN_80572dbc(param_1,0xb1,param_3,0x14c4);
  if (iVar2 == 0) {
    iVar2 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar10 = -(uint)(iVar2 == 0) & 0xb1 | 0xb0;
  }
  else {
    iVar2 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar10 = -(uint)(iVar2 == 0) & 0xb3 | 0xb2;
  }
  uVar3 = FUN_8057384c(param_1,uVar10);
  local_34 = param_1 * 4;
  piVar8 = (int *)(&DAT_80ae8600 + local_34);
  uVar9 = (int)(*(ushort *)
                 (*(int *)(uVar10 * 4 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x24) + 3)
          >> 2;
  local_90[0] = (*(uint *)(*(int *)(*piVar8 + 0x624) * 0x10 +
                           *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
                0x88000000 |
                (*(uint *)(*(int *)(*piVar8 + 0x634) * 0x10 +
                           *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
                (param_2 & 3) << 1 | (uVar9 & 0x1f) << 9;
  FUN_805e4eb0(local_90 + 1,param_3);
  iVar2 = FUN_805a167c(param_1,local_90,uVar9 + 1,uVar9 + 2,1);
  if ((local_90[0] & 0xfc000000) == 0x8c000000) {
    if ((local_90[0] & 1) == 0 && iVar2 != -0xb) {
      iVar2 = 0;
      if (0 < (int)(uVar9 - 1)) {
        puVar6 = local_90;
        puVar7 = param_4;
        do {
          puVar1 = puVar6 + 1;
          puVar6 = puVar6 + 1;
          iVar2 = iVar2 + 1;
          *puVar7 = *puVar1;
          puVar7 = puVar7 + 1;
        } while (iVar2 < (int)(uVar9 - 1));
      }
      param_4[iVar2] = local_90[iVar2 + 1] & (1 << (uVar3 & 0x1f)) - 1U;
      *param_5 = local_90[iVar2 + 1] >> (uVar3 & 0x1f) &
                 *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar10 * 0x40 + 0xa48);
      iVar2 = FUN_8055d964(4);
      uVar4 = 0;
      if (iVar2 != 0) {
        FUN_8055d918(4,s_L3_entry_lookup__8088fb70);
        FUN_80595348(param_1,uVar10,param_4);
        FUN_8055d918(4,s__index__d__8088fb84,*param_5);
        uVar4 = 0;
      }
    }
    else {
      *param_5 = 0xffffffff;
      uVar4 = 0xfffffff9;
      if ((*(uint *)(*piVar8 + 0x11350) & 0x2000) != 0) {
        iVar2 = FUN_8055bc8c(*(undefined4 *)
                              (*(int *)(uVar10 * 4 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) +
                              0x10));
        iVar5 = FUN_8057384c(param_1,uVar10);
        if ((local_90[uVar9] >> (iVar2 + iVar5 & 0x1fU) & 0xff) == 0) {
          uVar4 = 0xfffffff9;
        }
        else {
          FUN_8055d918(0x200000,s_Lookup_table_L3_ENTRY_XXX___Pari_8088fb28,
                       local_90[uVar9] >> (uVar3 & 0x1f) &
                       *(uint *)(*(int *)(&DAT_80ae85f0 + local_34) + uVar10 * 0x40 + 0xa48),
                       local_90[uVar9] >> (iVar2 + iVar5 & 0x1fU) & 0xff);
          uVar4 = 0xffffffff;
        }
      }
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l3x_lookup__invalid_S_Cha_8088fadc);
    FUN_805a14bc(param_1,local_90,uVar9 + 2);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x80585d4c */

/* WARNING: Removing unreachable block (ram,0x80585e10) */

int FUN_80585d4c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint local_78 [22];

  iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x14c4);
  if (iVar1 == 0) {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar6 = -(uint)(iVar1 == 0) & 0xb1 | 0xb0;
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar6 = -(uint)(iVar1 == 0) & 0xb3 | 0xb2;
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = (int)(*(ushort *)
                 (*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x24) + 3) >>
          2;
  local_78[0] = (*(uint *)(*(int *)(*piVar4 + 0x624) * 0x10 +
                           *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
                0x68000000 |
                (*(uint *)(*(int *)(*piVar4 + 0x634) * 0x10 +
                           *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
                (param_2 & 3) << 1 | (uVar5 & 0x1f) << 9;
  FUN_805e4eb0(local_78 + 1,param_3);
  iVar1 = FUN_805a167c(param_1,local_78,uVar5 + 1,uVar5 + 2,1);
  if ((local_78[0] & 0xfc000000) == 0x6c000000) {
    if ((local_78[0] & 1) != 0 || iVar1 == -0xb) {
      if ((*(uint *)(*piVar4 + 0x11350) & 0x2000) != 0) {
        iVar1 = FUN_8055bc8c(*(undefined4 *)
                              (*(int *)(uVar6 * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) +
                              0x10));
        iVar2 = FUN_8057384c(param_1,uVar6);
        if ((local_78[uVar5] >> (iVar1 + iVar2 & 0x1fU) & 0xff) != 0) {
          uVar3 = FUN_8057384c(param_1,uVar6);
          FUN_8055d918(0x200000,s_Insert_table_L3_ENTRY_XXX___Pari_8088fbe0,
                       local_78[uVar5] >> (uVar3 & 0x1f) &
                       *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar6 * 0x40 + 0xa48),
                       local_78[uVar5] >> (iVar1 + iVar2 & 0x1fU) & 0xff);
          return -1;
        }
      }
      FUN_8055d918(4,s_Insert_table_L3_ENTRY_XXX___hash_8088fc28);
      iVar1 = -6;
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l3x_insert__invalid_S_Cha_8088fb94);
    FUN_805a14bc(param_1,local_78,1);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x805860b4 */

/* WARNING: Removing unreachable block (ram,0x8058617c) */

int FUN_805860b4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint local_80 [22];

  iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x14c4);
  if (iVar1 == 0) {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar7 = -(uint)(iVar1 == 0) & 0xb1 | 0xb0;
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar7 = -(uint)(iVar1 == 0) & 0xb3 | 0xb2;
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar6 = (int)(*(ushort *)
                 (*(int *)(uVar7 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x24) + 3) >>
          2;
  iVar1 = FUN_8055d964(4);
  if (iVar1 != 0) {
    FUN_8055d918(4,s_Delete_table_L3_ENTRY_XXXm___8088fc58);
    FUN_80595348(param_1,uVar7,param_3);
    FUN_8055d918(4,&DAT_8088fc78);
  }
  local_80[0] = (*(uint *)(*(int *)(*piVar5 + 0x624) * 0x10 +
                           *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
                0x70000000 |
                (*(uint *)(*(int *)(*piVar5 + 0x634) * 0x10 +
                           *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
                (param_2 & 3) << 1 | (uVar6 & 0x1f) << 9;
  FUN_805e4eb0(local_80 + 1,param_3);
  iVar1 = FUN_805a167c(param_1,local_80,uVar6 + 1,uVar6 + 2,1);
  if ((local_80[0] & 0xfc000000) == 0x74000000) {
    if ((local_80[0] & 1) != 0 || iVar1 == -0xb) {
      if ((*(uint *)(*piVar5 + 0x11350) & 0x2000) != 0) {
        iVar2 = FUN_8055bc8c(*(undefined4 *)
                              (*(int *)(uVar7 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) +
                              0x10));
        iVar3 = FUN_8057384c(param_1,uVar7);
        if ((local_80[uVar6] >> (iVar2 + iVar3 & 0x1fU) & 0xff) != 0) {
          uVar4 = FUN_8057384c(param_1,uVar7);
          iVar1 = -1;
          FUN_8055d918(0x200000,s_Delete_table_L3_ENTRYm___Parity_E_8088fcc8,
                       local_80[uVar6] >> (uVar4 & 0x1f) &
                       *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar7 * 0x40 + 0xa48),
                       local_80[uVar6] >> (iVar2 + iVar3 & 0x1fU) & 0xff);
        }
      }
      FUN_8055d918(4,s_Delete_table_L3_ENTRYm___Not_fou_8088fd10);
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_fb_l3x_lookup__invalid_S_Cha_8088fc7c);
    FUN_805a14bc(param_1,local_80,1);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8058645c */

undefined4 FUN_8058645c(int param_1,uint param_2,undefined4 param_3,uint *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_4 != (uint *)0x0 && param_5 != (int *)0x0) {
    if (*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
      if (0x206 < param_2) {
        return 0xfffffffc;
      }
      if ((**(uint **)(param_2 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) != 0) {
        iVar1 = FUN_80595250(param_1,param_2,0x14cf);
        if (iVar1 != 0) {
          iVar1 = FUN_80572dbc(param_1,param_2,param_3,0x14cf);
          if (iVar1 == 0) {
            *param_4 = 0xffffffff;
            *param_5 = 1;
            return 0;
          }
          iVar1 = FUN_80595250(param_1,param_2,0x14c4);
          if ((iVar1 != 0) && (iVar1 = FUN_80595250(param_1,param_2,0x867), iVar1 != 0)) {
            iVar1 = FUN_80572dbc(param_1,param_2,param_3,0x14c4);
            iVar2 = FUN_80572dbc(param_1,param_2,param_3,0x867);
            if (iVar1 == 0 || iVar2 == 0) {
              uVar3 = 0xb3;
              if (iVar1 == 0) {
                uVar3 = -(uint)(iVar2 == 0) & 0xb1 | 0xb0;
              }
            }
            else {
              uVar3 = 0xb2;
            }
            iVar2 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) -
                    *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c)) + 0xc)) + 1;
            iVar1 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar3 * 0x40 + 0xa48) -
                    *(int *)(*(int *)(uVar3 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c)) + 0xc)) + 1;
            if (iVar1 == 0) {
              trap(0x1c00);
            }
            if ((iVar1 == -1) && (iVar2 == -0x80000000)) {
              trap(0x1800);
            }
            *param_5 = iVar2 / iVar1;
            *param_4 = uVar3;
            return 0;
          }
        }
        return 0xfffffff0;
      }
    }
  }
  return 0xfffffffc;
}


/* 0x80586710 */

/* WARNING: Removing unreachable block (ram,0x805867a8) */
/* WARNING: Removing unreachable block (ram,0x80586860) */
/* WARNING: Removing unreachable block (ram,0x805868b0) */

undefined4 FUN_80586710(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar8 = 0;
  if (param_2 == 0 || param_3 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar9 = ((int)(*(ushort *)
                    (*(int *)(param_3[3] * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0x24)
                  + 3) >> 2) * 4;
    iVar7 = param_3[2] * iVar9;
    iVar2 = FUN_8055d698(param_1,iVar7,s_L3X_bucket_image_8088fd34);
    if (iVar2 == 0) {
      uVar1 = 0xfffffffe;
    }
    else {
      FUN_805e5050(iVar2,0,iVar7);
      iVar7 = 0;
      if (0 < *param_3) {
        do {
          piVar6 = (int *)(param_3[5] + iVar7 * 0x10);
          iVar3 = *piVar6 + piVar6[1];
          for (iVar4 = *piVar6; iVar4 < iVar3; iVar4 = iVar4 + 1) {
            FUN_805e4eb0(iVar2 + ((int)(*(ushort *)
                                         (*(int *)(param_3[3] * 4 +
                                                  *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) +
                                         0x24) + 3) >> 2) * iVar8 * 4,
                         param_2 + ((int)(*(ushort *)
                                           (*(int *)(param_3[3] * 4 +
                                                    *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) +
                                           0x24) + 3) >> 2) * iVar4 * 4,iVar9);
            iVar8 = iVar8 + 1;
            iVar3 = *piVar6 + piVar6[1];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *param_3);
      }
      uVar1 = FUN_80599134(param_1,param_3[3],0xffffffff,param_3[4],param_3[4] + param_3[2] + -1,
                           iVar2);
      FUN_8055d6e0(param_1,iVar2);
    }
  }
  return uVar1;
}


/* 0x80586980 */

/* WARNING: Removing unreachable block (ram,0x80586b08) */

int FUN_80586980(int param_1,uint param_2,int param_3,uint param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int local_38;
  int local_34 [3];

  if (param_5 != 0) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar2 = param_2 * 4;
    if (*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) != 0) {
      if (0x206 < param_2) {
        return -4;
      }
      uVar4 = param_4 & 0xff;
      if ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) & 2) != 0) {
        if (uVar4 == 0 || param_6 == (int *)0x0) {
          return -4;
        }
        iVar3 = param_3 + uVar4 + -1;
        if ((*(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) + 0xc) <=
             param_3) &&
           (iVar3 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48))) {
          iVar2 = FUN_80598810(param_1,param_2,0xffffffff,param_3,iVar3,param_5);
          iVar3 = 0;
          if (iVar2 < 0) {
            return iVar2;
          }
          local_34[0] = 0;
          iVar2 = 0;
          if (uVar4 != 0) {
            do {
              iVar1 = FUN_8058645c(param_1,param_2,
                                   param_5 + ((int)(*(ushort *)
                                                     (*(int *)(param_2 * 4 +
                                                              *(int *)(*(int *)(*piVar5 + 0x1132c) +
                                                                      0x1c)) + 0x24) + 3) >> 2) *
                                             iVar3 * 4,&local_38,local_34);
              if (iVar1 < 0) {
                return iVar1;
              }
              iVar1 = iVar2 * 0x10;
              if (local_38 != -1) {
                *(int *)(iVar1 + param_6[5] + 4) = local_34[0];
                *(int *)(iVar1 + param_6[5] + 8) = local_38;
                *(byte *)(iVar1 + param_6[5] + 0xc) = *(byte *)(iVar1 + param_6[5] + 0xc) | 1;
                *(int *)(iVar1 + param_6[5]) = iVar3;
                iVar2 = iVar2 + 1;
                param_6[1] = param_6[1] + local_34[0];
              }
              iVar3 = iVar3 + local_34[0];
            } while (iVar3 < (int)(param_4 & 0xff));
          }
          *param_6 = iVar2;
          param_6[4] = param_3;
          param_6[3] = param_2;
          param_6[2] = param_4 & 0xff;
          FUN_8055c560(param_6[5],iVar2,0x10,&LAB_805866e8);
          return 0;
        }
      }
    }
  }
  return -4;
}


/* 0x80586c2c */

/* WARNING: Removing unreachable block (ram,0x80586ce4) */

int FUN_80586c2c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_2c;
  int local_28;
  int local_24;

  iVar1 = FUN_8058645c(param_1,0xb1,param_2,&local_28,&local_24);
  if ((-1 < iVar1) && (iVar1 = -1, local_28 != -1)) {
    if (local_24 == 1) {
      iVar1 = -6;
    }
    else {
      FUN_805e5050(auStack_40,0,0x18);
      iVar1 = ((int)(*(ushort *)
                      (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c) + 0x2c4) + 0x24) + 3) >> 2) << 5;
      iVar2 = FUN_8055d698(param_1,iVar1,s_L3X_bucket_image_8088fd48);
      if (iVar2 == 0) {
        iVar1 = -2;
      }
      else {
        FUN_805e5050(iVar2,0,iVar1);
        local_2c = FUN_80559af0(0x80,s_L3X_Entries_Info_8088fd5c);
        if (local_2c == 0) {
          FUN_8055d6e0(param_1,iVar2);
          iVar1 = -2;
        }
        else {
          FUN_805e5050(local_2c,0,0x80);
          iVar1 = FUN_8057e620(param_1,param_2);
          iVar1 = FUN_80586980(param_1,0xb1,iVar1 << 3,8,iVar2,auStack_40);
          if (-1 < iVar1) {
            if (8 - local_3c < local_24) {
              FUN_8055d6e0(param_1,iVar2);
              FUN_80559be4(local_2c);
              return -6;
            }
            iVar1 = FUN_80586710(param_1,iVar2,auStack_40);
            if (-1 < iVar1) {
              iVar1 = FUN_80585d4c(param_1,0,param_2);
            }
          }
          FUN_8055d6e0(param_1,iVar2);
          FUN_80559be4(local_2c);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80586e38 */

uint FUN_80586e38(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_80584ad8();
  if (-1 < (int)uVar1) {
    uVar2 = FUN_80585d4c(param_1,0,param_2);
    if ((uVar2 >> 0x1f & (uint)(uVar2 == 0xfffffffa)) != 0) {
      uVar2 = FUN_80586c2c(param_1,param_2);
    }
    uVar1 = FUN_80584b78(param_1);
    if (-1 < (int)uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}


/* 0x80586ec8 */

void FUN_80586ec8(undefined4 param_1,undefined4 param_2)

{
  FUN_805860b4(param_1,0,param_2);
  return;
}


/* 0x80586eec */

void FUN_80586eec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805858f4(param_1,0,param_2,param_3,param_4);
  return;
}


/* 0x80586f20 */

void FUN_80586f20(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_3 & 0x8000) == 0) {
    if ((param_3 & 1) != 0) {
      uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
      *param_4 = uVar1;
      uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
      param_4[1] = uVar1;
      param_4[2] = 0;
      param_4[3] = 0x80000001;
      iVar2 = FUN_80595250(param_1,0xa5,0x1540);
      if (iVar2 != 0) {
        uVar1 = 0x1540;
        goto LAB_805870b4;
      }
      goto LAB_805870c8;
    }
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    *param_4 = uVar1;
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    param_4[1] = uVar1;
    param_4[2] = 0;
    param_4[3] = 0x80000001;
    iVar2 = FUN_80595250(param_1,0xa5,0x153f);
  }
  else {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    *param_4 = uVar1;
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    param_4[1] = uVar1;
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    param_4[2] = uVar1;
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    param_4[3] = uVar1;
    iVar2 = FUN_80595250(param_1,0xa5,0x153f);
  }
  if (iVar2 != 0) {
    uVar1 = 0x153f;
LAB_805870b4:
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,uVar1);
    param_4[4] = uVar1;
    return;
  }
LAB_805870c8:
  param_4[4] = 0;
  return;
}


/* 0x80587138 */

void FUN_80587138(int param_1,undefined4 param_2,uint param_3,undefined2 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  if (iVar1 == 0) {
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
    if (iVar1 != 0) {
      local_30 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
      local_2c = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
      local_28 = 0;
      local_24 = 0x80000001;
      iVar1 = FUN_80595250(param_1,0xa5,0x153f);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      else {
        local_20 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
      }
      FUN_80587aa8(*(undefined4 *)(param_1 * 4 + -0x7f6a6390),&LAB_805870e8,&local_30,param_5,
                   param_4,(param_3 & 0x7fff) << 1);
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
    if (iVar1 == 0) {
      return;
    }
    local_30 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    local_2c = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    local_28 = 0;
    local_24 = 0x80000001;
    iVar1 = FUN_80595250(param_1,0xa5,0x1540);
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_80572dbc(param_1,0xa5,param_2,0x1540);
    }
    uVar2 = param_3 * 2 + 1 & 0xffff;
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
    if (iVar1 == 0) {
      return;
    }
    local_30 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    local_2c = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    local_28 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    local_24 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    }
    uVar2 = (param_3 & 0x7fff) << 1 | 0x8000;
  }
  FUN_80587aa8(*(undefined4 *)(param_1 * 4 + -0x7f6a6390),&LAB_805870e8,&local_30,param_5,param_4,
               uVar2);
  return;
}


/* 0x8058740c */

void FUN_8058740c(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  if (iVar1 == 0) {
    local_28 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    local_24 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    local_20 = 0;
    local_1c = 0x80000001;
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    }
  }
  else {
    local_28 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    local_24 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    local_20 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    local_1c = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    }
    param_3 = param_3 << 1 | 0x8000;
  }
  param_3 = param_3 & 0xffff;
  iVar1 = FUN_80587cbc(*(undefined4 *)(param_1 * 4 + -0x7f6a6390),&LAB_805870e8,&local_28,0xffffffff
                       ,param_3);
  if (iVar1 < 0) {
    FUN_8055d918(0x200000,s_del_index__H__d_A__d_8088fd70,param_3,param_3);
  }
  return;
}


/* 0x805875bc */

int FUN_805875bc(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  ushort local_20 [4];

  local_20[0] = 0xffff;
  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  if (iVar1 == 0) {
    local_38 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    local_34 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    local_30 = 0;
    local_2c = 0x80000001;
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 == 0) {
      local_28 = 0;
      goto LAB_805876f0;
    }
  }
  else {
    local_38 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    local_34 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    local_30 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    local_2c = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 == 0) {
      local_28 = 0;
      goto LAB_805876f0;
    }
  }
  local_28 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
LAB_805876f0:
  iVar1 = FUN_80587940(*(undefined4 *)(param_1 * 4 + -0x7f6a6390),&LAB_805870e8,&local_38,param_3,
                       local_20);
  if (iVar1 < 0) {
    *param_4 = 0xffffffff;
  }
  else {
    *param_4 = (uint)local_20[0];
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80587768 */

undefined2 FUN_80587768(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_8055c2fc(0,param_1,param_2);
  return uVar1;
}


/* 0x80587794 */

undefined4 FUN_80587794(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_3 <= param_2) &&
     (puVar1 = (undefined4 *)FUN_80559af0(0x14,s_lpm_hash_8088fd88), puVar1 != (undefined4 *)0x0)) {
    FUN_805e5050(puVar1,0,0x14);
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    uVar2 = FUN_80559af0(puVar1[2] << 1,s_hash_table_8088fd94);
    puVar1[3] = uVar2;
    if (puVar1[3] != 0) {
      uVar2 = FUN_80559af0(puVar1[1] << 1,s_link_table_8088fda0);
      puVar1[4] = uVar2;
      if (puVar1[4] != 0) {
        iVar3 = 0;
        if (0 < (int)puVar1[2]) {
          do {
            *(undefined2 *)(iVar3 * 2 + puVar1[3]) = 0xffff;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)puVar1[2]);
        }
        iVar3 = 0;
        if (0 < (int)puVar1[1]) {
          do {
            *(undefined2 *)(iVar3 * 2 + puVar1[4]) = 0xffff;
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)puVar1[1]);
        }
        *param_4 = (int)puVar1;
        return 0;
      }
      FUN_80559be4(puVar1[3]);
    }
    FUN_80559be4(puVar1);
  }
  return 0xfffffffe;
}


/* 0x805878f4 */

undefined4 FUN_805878f4(int param_1)

{
  if (param_1 != 0) {
    FUN_80559be4(*(undefined4 *)(param_1 + 0xc));
    FUN_80559be4(*(undefined4 *)(param_1 + 0x10));
    FUN_80559be4(param_1);
  }
  return 0;
}


/* 0x80587940 */

int FUN_80587940(undefined4 *param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                undefined2 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 auStack_90 [80];
  undefined1 auStack_40 [24];

  uVar5 = *param_1;
  uVar1 = FUN_80587768(param_3,0xa0);
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && ((uVar1 & 0xffff) == 0x80000000)) {
    trap(0x1800);
  }
  uVar1 = (uint)*(ushort *)(((int)(uVar1 & 0xffff) % iVar2 & 0xffffU) * 2 + param_1[3]);
  if (uVar1 != 0xffff) {
    do {
      uVar4 = uVar1 & 0x3fff;
      iVar2 = FUN_80598374(uVar5,0xa5,0xffffffff,uVar4 >> 1,auStack_90);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_80586f20(uVar5,auStack_90,uVar1,auStack_40);
      iVar2 = (*param_2)(param_3,auStack_40);
      if (iVar2 == 0) {
        uVar3 = uVar4 >> 1;
        if ((uVar1 & 0x8000) == 0) {
          uVar3 = uVar4;
        }
        *param_5 = (short)uVar3;
        return 0;
      }
      uVar1 = (uint)*(ushort *)(uVar4 * 2 + param_1[4]);
    } while (uVar1 != 0xffff);
  }
  return -7;
}


/* 0x80587aa8 */

int FUN_80587aa8(undefined4 *param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                short param_5,uint param_6)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_b8 [80];
  undefined1 auStack_68 [28];
  code *local_4c;
  undefined4 local_44;
  ushort local_3a;
  int local_34;
  int local_2c;

  uVar5 = *param_1;
  local_4c = param_2;
  local_44 = param_3;
  uVar1 = FUN_80587768(param_3,0xa0);
  iVar3 = param_1[2];
  uVar6 = (int)(uVar1 & 0xffff) % iVar3;
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && ((uVar1 & 0xffff) == 0x80000000)) {
    trap(0x1800);
  }
  local_3a = (ushort)uVar6;
  local_34 = (uVar6 & 0xffff) * 2;
  if ((param_5 != -1) && (*(ushort *)(local_34 + param_1[3]) != 0xffff)) {
    local_2c = (param_6 & 0x3fff) << 1;
    uVar1 = (uint)*(ushort *)(local_34 + param_1[3]);
    uVar6 = 0xffff;
    do {
      uVar4 = uVar1;
      uVar1 = uVar4 & 0x3fff;
      iVar3 = FUN_80598374(uVar5,0xa5,0xffffffff,uVar1 >> 1,auStack_b8);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_80586f20(uVar5,auStack_b8,uVar4,auStack_68);
      iVar3 = (*local_4c)(local_44,auStack_68);
      if (iVar3 == 0) {
        if ((param_6 & 0xffff) != uVar4) {
          if (uVar6 == 0xffff) {
            puVar2 = (undefined2 *)(local_34 + param_1[3]);
          }
          else {
            puVar2 = (undefined2 *)((uVar6 & 0x3fff) * 2 + param_1[4]);
          }
          *puVar2 = (short)param_6;
          *(undefined2 *)(local_2c + param_1[4]) = *(undefined2 *)(uVar1 * 2 + param_1[4]);
          *(undefined2 *)(uVar1 * 2 + param_1[4]) = 0xffff;
        }
        return 0;
      }
      uVar1 = (uint)*(ushort *)(uVar1 * 2 + param_1[4]);
      uVar6 = uVar4;
    } while (uVar1 != 0xffff);
  }
  *(undefined2 *)((param_6 & 0x3fff) * 2 + param_1[4]) =
       *(undefined2 *)((uint)local_3a * 2 + param_1[3]);
  *(short *)((uint)local_3a * 2 + param_1[3]) = (short)param_6;
  return 0;
}


/* 0x80587cbc */

undefined4
FUN_80587cbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar1 = FUN_80587768(param_3,0xa0);
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 == 0) {
    trap(0x1c00);
  }
  if ((iVar3 == -1) && ((uVar1 & 0xffff) == 0x80000000)) {
    trap(0x1800);
  }
  iVar3 = ((int)(uVar1 & 0xffff) % iVar3 & 0xffffU) * 2;
  uVar1 = (uint)*(ushort *)(iVar3 + *(int *)(param_1 + 0xc));
  if (uVar1 != 0xffff) {
    iVar7 = (param_5 & 0x3fff) * 2;
    uVar6 = 0xffff;
    do {
      uVar5 = uVar1;
      if ((param_5 & 0xffff) == uVar5) {
        if (uVar6 == 0xffff) {
          uVar2 = *(undefined2 *)(iVar7 + *(int *)(param_1 + 0x10));
          puVar4 = (undefined2 *)(iVar3 + *(int *)(param_1 + 0xc));
        }
        else {
          uVar2 = *(undefined2 *)(iVar7 + *(int *)(param_1 + 0x10));
          puVar4 = (undefined2 *)((uVar6 & 0x3fff) * 2 + *(int *)(param_1 + 0x10));
        }
        *puVar4 = uVar2;
        *(undefined2 *)(iVar7 + *(int *)(param_1 + 0x10)) = 0xffff;
        return 0;
      }
      uVar1 = (uint)*(ushort *)((uVar5 & 0x3fff) * 2 + *(int *)(param_1 + 0x10));
      uVar6 = uVar5;
    } while (uVar1 != 0xffff);
  }
  return 0xfffffff9;
}


/* 0x80587dec */

uint FUN_80587dec(uint param_1,int *param_2)

{
  *param_2 = 0;
  if ((int)param_1 < 0) {
    do {
      param_1 = param_1 << 1;
      *param_2 = *param_2 + 1;
    } while ((param_1 & 0x80000000) != 0);
  }
  return -(uint)(param_1 != 0) & 0xfffffffc;
}


/* 0x80587e28 */

undefined4 FUN_80587e28(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
  FUN_80572de4(param_1,0xa5,param_3,0x14d0,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  FUN_80572de4(param_1,0xa5,param_3,0xae4,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
  FUN_80572de4(param_1,0xa5,param_3,0x8d0,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
  FUN_80572de4(param_1,0xa5,param_3,0x8d3,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c5);
  FUN_80572de4(param_1,0xa5,param_3,0x4c5,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c8);
  FUN_80572de4(param_1,0xa5,param_3,0x4c8,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4d2);
  FUN_80572de4(param_1,0xa5,param_3,0x4d2,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xdf9);
  FUN_80572de4(param_1,0xa5,param_3,0xdf9,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xfc6);
  FUN_80572de4(param_1,0xa5,param_3,0xfc6,uVar1);
  iVar2 = FUN_80595250(param_1,0xa5,0x153f);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    FUN_80572de4(param_1,0xa5,param_3,0x153f,uVar1);
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1543);
    FUN_80572de4(param_1,0xa5,param_3,0x1543,uVar1);
  }
  iVar2 = FUN_80595250(param_1,0xa5,0x466);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x466);
    FUN_80572de4(param_1,0xa5,param_3,0x466,uVar1);
  }
  if (param_4 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x777);
    FUN_80572de4(param_1,0xa5,param_3,0x777,uVar1);
  }
  return 0;
}


/* 0x805880d8 */

undefined4 FUN_805880d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
  FUN_80572de4(param_1,0xa5,param_3,0x14d1,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae5);
  FUN_80572de4(param_1,0xa5,param_3,0xae5,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
  FUN_80572de4(param_1,0xa5,param_3,0x8d1,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
  FUN_80572de4(param_1,0xa5,param_3,0x8d4,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c6);
  FUN_80572de4(param_1,0xa5,param_3,0x4c6,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c9);
  FUN_80572de4(param_1,0xa5,param_3,0x4c9,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4d3);
  FUN_80572de4(param_1,0xa5,param_3,0x4d3,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xdfd);
  FUN_80572de4(param_1,0xa5,param_3,0xdfd,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xfc7);
  FUN_80572de4(param_1,0xa5,param_3,0xfc7,uVar1);
  iVar2 = FUN_80595250(param_1,0xa5,0x1540);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1540);
    FUN_80572de4(param_1,0xa5,param_3,0x1540,uVar1);
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1544);
    FUN_80572de4(param_1,0xa5,param_3,0x1544,uVar1);
  }
  iVar2 = FUN_80595250(param_1,0xa5,0x467);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x467);
    FUN_80572de4(param_1,0xa5,param_3,0x467,uVar1);
  }
  if (param_4 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x778);
    FUN_80572de4(param_1,0xa5,param_3,0x778,uVar1);
  }
  return 0;
}


/* 0x80588388 */

undefined4 FUN_80588388(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
  FUN_80572de4(param_1,0xa5,param_3,0x14d1,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  FUN_80572de4(param_1,0xa5,param_3,0xae5,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
  FUN_80572de4(param_1,0xa5,param_3,0x8d1,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
  FUN_80572de4(param_1,0xa5,param_3,0x8d4,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c5);
  FUN_80572de4(param_1,0xa5,param_3,0x4c6,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c8);
  FUN_80572de4(param_1,0xa5,param_3,0x4c9,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4d2);
  FUN_80572de4(param_1,0xa5,param_3,0x4d3,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xdf9);
  FUN_80572de4(param_1,0xa5,param_3,0xdfd,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xfc6);
  FUN_80572de4(param_1,0xa5,param_3,0xfc7,uVar1);
  iVar2 = FUN_80595250(param_1,0xa5,0x153f);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    FUN_80572de4(param_1,0xa5,param_3,0x1540,uVar1);
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1543);
    FUN_80572de4(param_1,0xa5,param_3,0x1544,uVar1);
  }
  iVar2 = FUN_80595250(param_1,0xa5,0x466);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x466);
    FUN_80572de4(param_1,0xa5,param_3,0x467,uVar1);
  }
  if (param_4 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x777);
    FUN_80572de4(param_1,0xa5,param_3,0x778,uVar1);
  }
  return 0;
}


/* 0x80588638 */

undefined4 FUN_80588638(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
  FUN_80572de4(param_1,0xa5,param_3,0x14d0,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae5);
  FUN_80572de4(param_1,0xa5,param_3,0xae4,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
  FUN_80572de4(param_1,0xa5,param_3,0x8d0,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
  FUN_80572de4(param_1,0xa5,param_3,0x8d3,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c6);
  FUN_80572de4(param_1,0xa5,param_3,0x4c5,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4c9);
  FUN_80572de4(param_1,0xa5,param_3,0x4c8,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x4d3);
  FUN_80572de4(param_1,0xa5,param_3,0x4d2,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xdfd);
  FUN_80572de4(param_1,0xa5,param_3,0xdf9,uVar1);
  uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xfc7);
  FUN_80572de4(param_1,0xa5,param_3,0xfc6,uVar1);
  iVar2 = FUN_80595250(param_1,0xa5,0x1540);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1540);
    FUN_80572de4(param_1,0xa5,param_3,0x153f,uVar1);
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1544);
    FUN_80572de4(param_1,0xa5,param_3,0x1543,uVar1);
  }
  iVar2 = FUN_80595250(param_1,0xa5,0x467);
  if (iVar2 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x467);
    FUN_80572de4(param_1,0xa5,param_3,0x466,uVar1);
  }
  if (param_4 != 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x778);
    FUN_80572de4(param_1,0xa5,param_3,0x777,uVar1);
  }
  return 0;
}


/* 0x805888f0 */

void FUN_805888f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = FUN_8055d964(0x10024);
  iVar3 = 0x128;
  if (iVar1 != 0) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a63a0);
    iVar1 = 0x1bc0;
    do {
      if ((iVar3 == 0x128) || (*(int *)(iVar1 + *piVar2) != -1)) {
        FUN_8055d918(0x10024,s_PFX____d_P____d_N____d_START_____8088fdac,iVar3,
                     *(undefined4 *)(iVar1 + *piVar2 + 8),*(undefined4 *)(iVar1 + *piVar2 + 0xc),
                     *(undefined4 *)(iVar1 + *piVar2),*(undefined4 *)(iVar1 + *piVar2 + 4),
                     *(undefined4 *)(iVar1 + *piVar2 + 0x10),*(undefined4 *)(iVar1 + *piVar2 + 0x14)
                    );
      }
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + -0x18;
    } while (-1 < iVar3);
  }
  return;
}


/* 0x805889f0 */

undefined4 FUN_805889f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  if ((**(uint **)(&DAT_80ae8600 + param_1 * 4) & 0x20) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3388);
  iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x294) + 0xc);
  iVar2 = FUN_80572dbc(param_1,0xa5,param_3,0xae4);
  iVar3 = FUN_80595250(param_1,0xa5,0x466);
  if (iVar3 != 0) {
    FUN_80572de4(param_1,0xa5,param_3,0x466,0);
    FUN_80572de4(param_1,0xa5,param_3,0x467,0);
  }
  iVar3 = FUN_80572dbc(param_1,0xa5,param_3,0x8d3);
  iVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x8d4);
  if (iVar2 == 0) {
    iVar2 = FUN_80572dbc(param_1,0xa5,param_3,0x14d0);
    if (iVar2 != 0) {
      FUN_80572de4(param_1,0xa5,param_3,0xfc6,iVar3 == 0);
    }
    iVar2 = FUN_80572dbc(param_1,0xa5,param_3,0x14d1);
    bVar7 = iVar4 == 0;
    if (iVar2 == 0) goto LAB_80588bbc;
  }
  else {
    bVar7 = iVar3 == 0 && iVar4 == 0;
    FUN_80572de4(param_1,0xa5,param_3,0xfc6,bVar7);
  }
  FUN_80572de4(param_1,0xa5,param_3,0xfc7,bVar7);
LAB_80588bbc:
  uVar5 = FUN_80598b78(param_1,0xa5,0xffffffff,param_2 + ((iVar1 - iVar6) + 1 >> 1),param_3);
  return uVar5;
}


/* 0x80588c00 */

uint FUN_80588c00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_60 [80];

  uVar1 = FUN_80598374(param_1,0xa5,0xffffffff,param_2,auStack_60);
  if (-1 < (int)uVar1) {
    FUN_80587138(param_1,auStack_60,param_3,0x4000,0);
    uVar1 = FUN_80598b78(param_1,0xa5,0xffffffff,param_3,auStack_60);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_805889f0(param_1,param_3,auStack_60);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x80588ca0 */

int FUN_80588ca0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_70 [80];

  piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
  iVar5 = *(int *)(param_2 * 0x18 + *piVar3 + 4);
  iVar4 = iVar5 + 1;
  if (param_3 == 0) {
    iVar1 = FUN_80598374(param_1,0xa5,0xffffffff,*(undefined4 *)(param_2 * 0x18 + *piVar3 + 4),
                         auStack_70);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d0);
    iVar2 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d1);
    if (iVar1 == 0 || iVar2 == 0) {
      FUN_80587138(param_1,auStack_70,iVar4,0x4000,0);
      iVar1 = FUN_80598b78(param_1,0xa5,0xffffffff,iVar4,auStack_70);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_805889f0(param_1,iVar4,auStack_70);
      iVar4 = iVar5;
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  iVar5 = *(int *)(param_2 * 0x18 + *(int *)(param_1 * 4 + -0x7f6a63a0));
  if ((iVar5 == iVar4) || (iVar4 = FUN_80588c00(param_1,iVar5,iVar4), -1 < iVar4)) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
    param_2 = param_2 * 0x18;
    *(int *)(param_2 + *piVar3) = *(int *)(param_2 + *piVar3) + 1;
    iVar4 = 0;
    *(int *)(param_2 + *piVar3 + 4) = *(int *)(param_2 + *piVar3 + 4) + 1;
  }
  return iVar4;
}


/* 0x80588e6c */

int FUN_80588e6c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_70 [80];

  piVar4 = (int *)(param_1 * 4 + -0x7f6a63a0);
  iVar3 = param_2 * 0x18;
  iVar2 = *(int *)(iVar3 + *piVar4);
  iVar5 = iVar2 + -1;
  if (*(int *)(iVar3 + *piVar4 + 0x10) == 0) {
    *(int *)(iVar3 + *piVar4) = iVar5;
    iVar2 = iVar2 + -2;
    iVar3 = iVar3 + *piVar4;
  }
  else {
    if ((param_3 == 0) && (*(int *)(iVar3 + *piVar4 + 4) != *(int *)(iVar3 + *piVar4))) {
      iVar2 = *(int *)(iVar3 + *piVar4 + 4);
      iVar3 = FUN_80598374(param_1,0xa5,0xffffffff,iVar2,auStack_70);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d0);
      iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d1);
      iVar2 = iVar2 + -1;
      if (iVar3 == 0 || iVar1 == 0) {
        iVar5 = FUN_80588c00(param_1,iVar2,iVar5);
        if (iVar5 < 0) {
          return iVar5;
        }
        FUN_80587138(param_1,auStack_70,iVar2,0x4000,0);
        iVar5 = FUN_80598b78(param_1,0xa5,0xffffffff,iVar2,auStack_70);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = iVar2;
      }
      else {
        FUN_80587138(param_1,auStack_70,iVar5,0x4000,0);
        iVar3 = FUN_80598b78(param_1,0xa5,0xffffffff,iVar5,auStack_70);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      iVar5 = FUN_805889f0(param_1,iVar5,auStack_70);
    }
    else {
      iVar5 = FUN_80588c00(param_1,*(undefined4 *)
                                    (param_2 * 0x18 + *(int *)(param_1 * 4 + -0x7f6a63a0) + 4),iVar5
                          );
    }
    if (iVar5 < 0) {
      return iVar5;
    }
    piVar4 = (int *)(param_1 * 4 + -0x7f6a63a0);
    param_2 = param_2 * 0x18;
    *(int *)(param_2 + *piVar4) = *(int *)(param_2 + *piVar4) + -1;
    iVar3 = param_2 + *piVar4;
    iVar2 = *(int *)(param_2 + *piVar4 + 4) + -1;
  }
  *(int *)(iVar3 + 4) = iVar2;
  return 0;
}


/* 0x805890f8 */

int FUN_805890f8(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
  iVar5 = param_2 * 0x18;
  if (*(int *)(iVar5 + *piVar3 + 0x10) == 0) {
    iVar5 = 0x128;
    iVar1 = *(int *)(*piVar3 + 0x1bcc);
    while (param_2 < iVar1) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
      iVar5 = *(int *)(iVar5 * 0x18 + *piVar3 + 0xc);
      iVar1 = *(int *)(iVar5 * 0x18 + *piVar3 + 0xc);
    }
    piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
    iVar1 = iVar5 * 0x18;
    iVar4 = *(int *)(iVar1 + *piVar3 + 0xc);
    if (iVar4 != -1) {
      *(int *)(iVar4 * 0x18 + *piVar3 + 8) = param_2;
    }
    iVar4 = param_2 * 0x18;
    *(undefined4 *)(iVar4 + *piVar3 + 0xc) = *(undefined4 *)(iVar1 + *piVar3 + 0xc);
    *(int *)(iVar4 + *piVar3 + 8) = iVar5;
    *(int *)(iVar1 + *piVar3 + 0xc) = param_2;
    *(int *)(iVar4 + *piVar3 + 0x14) = (*(int *)(iVar1 + *piVar3 + 0x14) + 1) / 2;
    *(int *)(iVar1 + *piVar3 + 0x14) =
         *(int *)(iVar1 + *piVar3 + 0x14) - *(int *)(iVar4 + *piVar3 + 0x14);
    *(int *)(iVar4 + *piVar3) = *(int *)(iVar1 + *piVar3 + 4) + *(int *)(iVar1 + *piVar3 + 0x14) + 1
    ;
    *(int *)(iVar4 + *piVar3 + 4) = *(int *)(iVar4 + *piVar3) + -1;
    *(undefined4 *)(iVar4 + *piVar3 + 0x10) = 0;
  }
  else if (param_3 == 0) {
    iVar4 = *(int *)(iVar5 + *piVar3);
    iVar1 = FUN_80598374(param_1,0xa5,0xffffffff,iVar4,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,param_4,0x14d0);
    iVar2 = FUN_80572dbc(param_1,0xa5,param_4,0x14d1);
    if (iVar1 == 0 || iVar2 == 0) {
      *param_5 = iVar4 * 2 + (uint)(iVar2 == 0);
      return 0;
    }
    iVar1 = *(int *)(iVar5 + *piVar3 + 4);
    iVar5 = FUN_80598374(param_1,0xa5,0xffffffff,iVar1,param_4);
    if (iVar5 < 0) {
      return iVar5;
    }
    iVar5 = FUN_80572dbc(param_1,0xa5,param_4,0x14d0);
    iVar4 = FUN_80572dbc(param_1,0xa5,param_4,0x14d1);
    if (iVar5 == 0 || iVar4 == 0) {
      *param_5 = iVar1 * 2 + (uint)(iVar4 == 0);
      return 0;
    }
  }
  iVar1 = *(int *)(param_2 * 0x18 + *(int *)(param_1 * 4 + -0x7f6a63a0) + 0x14);
  iVar5 = param_2;
  do {
    if (iVar1 != 0) {
LAB_80589468:
      if (*(int *)(iVar5 * 0x18 + *(int *)(param_1 * 4 + -0x7f6a63a0) + 0x14) == 0) {
        iVar1 = param_2 * 0x18;
        do {
          piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
          iVar5 = *(int *)(iVar5 * 0x18 + *piVar3 + 8);
          if (iVar5 == -1) {
            if (*(int *)(iVar1 + *piVar3 + 0x10) != 0) {
              return -6;
            }
            iVar5 = *(int *)(iVar1 + *piVar3 + 8);
            iVar1 = *(int *)(iVar1 + *piVar3 + 0xc);
            if (iVar5 != -1) {
              *(int *)(iVar5 * 0x18 + *piVar3 + 0xc) = iVar1;
            }
            if (iVar1 == -1) {
              return -6;
            }
            *(int *)(iVar1 * 0x18 + *piVar3 + 8) = iVar5;
            return -6;
          }
        } while (*(int *)(iVar5 * 0x18 + *piVar3 + 0x14) == 0);
      }
      if (param_2 < iVar5) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
        do {
          iVar4 = iVar5 * 0x18;
          iVar5 = *(int *)(iVar4 + *piVar3 + 0xc);
          iVar1 = FUN_80588e6c(param_1,iVar5,param_3);
          if (iVar1 < 0) {
            return iVar1;
          }
          *(int *)(iVar4 + *piVar3 + 0x14) = *(int *)(iVar4 + *piVar3 + 0x14) + -1;
          *(int *)(iVar5 * 0x18 + *piVar3 + 0x14) = *(int *)(iVar5 * 0x18 + *piVar3 + 0x14) + 1;
        } while (param_2 < iVar5);
      }
      if (iVar5 < param_2) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
        do {
          iVar1 = FUN_80588ca0(param_1,iVar5,param_3);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar5 = iVar5 * 0x18;
          *(int *)(iVar5 + *piVar3 + 0x14) = *(int *)(iVar5 + *piVar3 + 0x14) + -1;
          iVar5 = *(int *)(iVar5 + *piVar3 + 8);
          *(int *)(iVar5 * 0x18 + *piVar3 + 0x14) = *(int *)(iVar5 * 0x18 + *piVar3 + 0x14) + 1;
        } while (iVar5 < param_2);
      }
      piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
      param_2 = param_2 * 0x18;
      *(int *)(param_2 + *piVar3 + 0x10) = *(int *)(param_2 + *piVar3 + 0x10) + 1;
      *(int *)(param_2 + *piVar3 + 0x14) = *(int *)(param_2 + *piVar3 + 0x14) + -1;
      *(int *)(param_2 + *piVar3 + 4) = *(int *)(param_2 + *piVar3 + 4) + 1;
      iVar5 = *(int *)(param_2 + *piVar3 + 4);
      if (param_3 == 0) {
        iVar5 = iVar5 << 1;
      }
      *param_5 = iVar5;
      FUN_805e4eb0(param_4,*(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                       0x1132c) + 0x1c) + 0x294) + 8),
                   *(undefined2 *)
                    (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c) + 0x294) + 0x24));
      return 0;
    }
    piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
    iVar5 = *(int *)(iVar5 * 0x18 + *piVar3 + 0xc);
    if (iVar5 == -1) {
      iVar5 = param_2;
      goto LAB_80589468;
    }
    iVar1 = *(int *)(iVar5 * 0x18 + *piVar3 + 0x14);
  } while( true );
}


/* 0x805897a0 */

int FUN_805897a0(int param_1,int param_2,int param_3,undefined1 *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_78 [80];

  piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
  iVar2 = param_2 * 0x18;
  uVar6 = *(uint *)(iVar2 + *piVar3 + 4);
  if (param_3 == 0) {
    uVar7 = (int)param_5 >> 1;
    iVar2 = FUN_80598374(param_1,0xa5,0xffffffff,uVar6,auStack_78);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (uVar7 == uVar6) {
      param_4 = auStack_78;
    }
    iVar2 = FUN_80572dbc(param_1,0xa5,auStack_78,0x14d1);
    if (iVar2 == 0) {
      if ((param_5 & 1) == 0) {
        FUN_80587e28(param_1,auStack_78,param_4,1);
      }
      else {
        FUN_80588388(param_1,auStack_78,param_4,1);
      }
      FUN_80572de4(param_1,0xa5,auStack_78,0x14d0,0);
      piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
      iVar2 = param_2 * 0x18;
      *(int *)(iVar2 + *piVar3 + 0x10) = *(int *)(iVar2 + *piVar3 + 0x10) + -1;
      *(int *)(iVar2 + *piVar3 + 0x14) = *(int *)(iVar2 + *piVar3 + 0x14) + 1;
      *(int *)(iVar2 + *piVar3 + 4) = *(int *)(iVar2 + *piVar3 + 4) + -1;
    }
    else {
      if ((param_5 & 1) == 0) {
        FUN_80588638(param_1,auStack_78,param_4,1);
      }
      else {
        FUN_805880d8(param_1,auStack_78,param_4,1);
      }
      FUN_80572de4(param_1,0xa5,auStack_78,0x14d1,0);
    }
    if (uVar7 != uVar6) {
      FUN_80587138(param_1,param_4,uVar7,0x4000,0);
      iVar2 = FUN_80598b78(param_1,0xa5,0xffffffff,uVar7,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_805889f0(param_1,uVar7,param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  else {
    *(int *)(iVar2 + *piVar3 + 0x10) = *(int *)(iVar2 + *piVar3 + 0x10) + -1;
    *(int *)(iVar2 + *piVar3 + 0x14) = *(int *)(iVar2 + *piVar3 + 0x14) + 1;
    *(int *)(iVar2 + *piVar3 + 4) = *(int *)(iVar2 + *piVar3 + 4) + -1;
    if (param_5 != uVar6) {
      iVar2 = FUN_80598374(param_1,0xa5,0xffffffff,uVar6,auStack_78);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_80587138(param_1,auStack_78,param_5,0x4000,0);
      iVar2 = FUN_80598b78(param_1,0xa5,0xffffffff,param_5,auStack_78);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_805889f0(param_1,param_5,auStack_78);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    FUN_805e4eb0(auStack_78,
                 *(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x294) + 8),
                 *(undefined2 *)
                  (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x294) + 0x24));
  }
  FUN_80587138(param_1,auStack_78,uVar6,0x4000,0);
  iVar2 = FUN_80598b78(param_1,0xa5,0xffffffff,uVar6,auStack_78);
  if ((-1 < iVar2) && (iVar2 = FUN_805889f0(param_1,uVar6,auStack_78), -1 < iVar2)) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a63a0);
    param_2 = param_2 * 0x18;
    if (*(int *)(param_2 + *piVar3 + 0x10) == 0) {
      iVar5 = *(int *)(param_2 + *piVar3 + 8);
      if (iVar5 == -1) {
        FUN_800ee044(s_Assertion_failed__prev_pfx_____1_8088fdec);
      }
      iVar4 = *(int *)(param_2 + *piVar3 + 0xc);
      iVar1 = iVar5 * 0x18;
      *(int *)(iVar1 + *piVar3 + 0xc) = iVar4;
      *(int *)(iVar1 + *piVar3 + 0x14) =
           *(int *)(iVar1 + *piVar3 + 0x14) + *(int *)(param_2 + *piVar3 + 0x14);
      *(undefined4 *)(param_2 + *piVar3 + 0x14) = 0;
      if (iVar4 != -1) {
        *(int *)(iVar4 * 0x18 + *piVar3 + 8) = iVar5;
      }
      *(undefined4 *)(param_2 + *piVar3 + 0xc) = 0xffffffff;
      *(undefined4 *)(param_2 + *piVar3 + 8) = 0xffffffff;
      *(undefined4 *)(param_2 + *piVar3) = 0xffffffff;
      *(undefined4 *)(param_2 + *piVar3 + 4) = 0xffffffff;
    }
  }
  return iVar2;
}


/* 0x80589c68 */

undefined4 FUN_80589c68(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80595250(param_1,0xa5,0x1543);
  if (iVar1 == 0) {
    *param_3 = 0;
  }
  else {
    uVar2 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x1543);
    if (iVar1 == 0) {
      if (*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338) == uVar2) {
        *param_3 = 0xfffffffe;
      }
      else {
        *param_3 = 0xffffffff;
      }
    }
    else {
      *param_3 = uVar2;
    }
  }
  return 0;
}


/* 0x80589d40 */

int FUN_80589d40(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  if (iVar1 == 0) {
    uVar2 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    iVar1 = FUN_80587dec(uVar2,&local_18);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    uVar2 = FUN_80572dbc(param_1,0xa5,param_2,0x8d3);
    iVar1 = FUN_80587dec(uVar2,&local_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x8d4);
    if (local_18 == 0) {
      iVar1 = FUN_80587dec(iVar1,&local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    else {
      if (iVar1 != -1) {
        return -4;
      }
      local_18 = local_18 + 0x20;
    }
    local_18 = local_18 + 0x21;
  }
  iVar1 = FUN_80589c68(param_1,param_2,&local_14);
  if (-1 < iVar1) {
    if (local_14 != -2) {
      if (local_14 == -1) {
        local_18 = local_18 + 0xc6;
      }
      else {
        local_18 = local_18 + 99;
      }
    }
    *param_3 = local_18;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80589e90 */

uint FUN_80589e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  int local_24;

  local_28 = 0;
  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
  iVar2 = 0;
  if ((iVar1 == 0) || (iVar2 = FUN_80572dbc(param_1,0xa5,param_2,0xae5), iVar2 != 0)) {
    *param_6 = iVar2;
    FUN_80589d40(param_1,param_2,&local_28);
    *param_5 = local_28;
    iVar2 = FUN_805875bc(param_1,param_2,local_28,&local_24);
    uVar3 = 0xfffffff9;
    if (iVar2 == 0) {
      *param_4 = local_24;
      if (*param_6 == 0) {
        iVar2 = *param_4 >> 1;
      }
      else {
        iVar2 = *param_4;
      }
      uVar3 = FUN_80598374(param_1,0xa5,0xffffffff,iVar2,param_3);
      uVar3 = (int)uVar3 >> 0x1f & uVar3;
    }
  }
  else {
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}


/* 0x80589fa8 */

int FUN_80589fa8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_28 [4];

  iVar1 = -0x10;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x4000) != 0) &&
     ((piVar4 = (int *)(param_1 * 4 + -0x7f6a63a0), *piVar4 != 0 ||
      (iVar1 = FUN_8055bba0(piVar4,0x1bd8,s_reload_lpm_8088fe28), -1 < iVar1)))) {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4),0xffffffff);
    piVar4 = (int *)(param_1 * 4 + -0x7f6a63a0);
    FUN_805e5050(*piVar4,0,0x1bd8);
    iVar5 = 0;
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + *piVar4) = 0xffffffff;
      *(undefined4 *)(iVar1 + *piVar4 + 4) = 0xffffffff;
      *(undefined4 *)(iVar1 + *piVar4 + 8) = 0xffffffff;
      *(undefined4 *)(iVar1 + *piVar4 + 0xc) = 0xffffffff;
      *(undefined4 *)(iVar1 + *piVar4 + 0x10) = 0;
      iVar5 = iVar5 + 1;
      iVar2 = iVar1 + *piVar4;
      iVar1 = iVar1 + 0x18;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    } while (iVar5 < 0x129);
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3388) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x294) + 0xc)) + 1;
    if (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x18ec) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x63b,0xfffffff6,0);
      iVar5 = FUN_8059ef3c(param_1,uVar3,local_28);
      if (iVar5 < 0) {
        FUN_8058a298(param_1);
        return iVar5;
      }
      iVar5 = FUN_8059fcc4(param_1,0x63b,local_28[0],0x3c0);
      if (iVar5 != 0) {
        iVar1 = iVar1 >> 1;
        *(uint *)*piVar4 = *(uint *)*piVar4 | 0x20;
      }
    }
    iVar5 = param_1 * 4;
    *(int *)(*(int *)(iVar5 + -0x7f6a63a0) + 0x1bd4) = iVar1;
    piVar4 = (int *)(iVar5 + -0x7f6a6390);
    if (*piVar4 != 0) {
      iVar2 = FUN_805878f4(*piVar4);
      if (iVar2 < 0) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar5) + 0x63e4));
        return -1;
      }
      *piVar4 = 0;
    }
    iVar5 = param_1 * 4;
    iVar1 = FUN_80587794(param_1,iVar1 << 1,iVar1,iVar5 + -0x7f6a6390);
    if (iVar1 < 0) {
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar5) + 0x63e4));
      iVar1 = -2;
    }
    else {
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar5) + 0x63e4));
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8058a298 */

undefined4 FUN_8058a298(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  param_1 = param_1 * 4;
  piVar3 = (int *)(&DAT_80ae8600 + param_1);
  uVar1 = 0xfffffff0;
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x4000) != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0x63e4),0xffffffff);
    piVar2 = (int *)(param_1 + -0x7f6a6390);
    if (*piVar2 != 0) {
      FUN_805878f4(*piVar2);
      *piVar2 = 0;
    }
    piVar2 = (int *)(param_1 + -0x7f6a63a0);
    if (*piVar2 != 0) {
      FUN_8055bbfc(piVar2);
      *piVar2 = 0;
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0x63e4));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8058a364 */

int FUN_8058a364(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_78 [80];
  uint local_28;
  undefined4 local_24;
  int local_20 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805e4eb0(auStack_78,
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x294) + 8),
               *(undefined2 *)
                (*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x294) + 0x24));
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x63e4),0xffffffff);
  iVar1 = FUN_80589e90(param_1,param_2,auStack_78,&local_28,&local_24,local_20);
  if (iVar1 == -7) {
    iVar1 = FUN_805890f8(param_1,local_24,local_20[0],auStack_78,&local_28);
    if (iVar1 < 0) {
      iVar2 = *piVar3;
      goto LAB_8058a534;
    }
  }
  if (iVar1 == 0) {
    if (local_20[0] == 0) {
      if ((local_28 & 1) == 0) {
        iVar1 = FUN_80587e28(param_1,param_2,auStack_78,1);
      }
      else {
        iVar1 = FUN_80588388(param_1,param_2,auStack_78,1);
      }
      if (iVar1 < 0) goto LAB_8058a520;
      param_2 = auStack_78;
      local_28 = (int)local_28 >> 1;
    }
    FUN_805888f0(param_1);
    FUN_8055d918(0x24,s_soc_fb_lpm_insert___d__d_8088fe34,local_28,local_24);
    FUN_80587138(param_1,param_2,local_28,0x4000,0);
    iVar1 = FUN_80598b78(param_1,0xa5,0xffffffff,local_28,param_2);
    if (-1 < iVar1) {
      iVar1 = FUN_805889f0(param_1,local_28,param_2);
    }
  }
LAB_8058a520:
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_8058a534:
  FUN_8055a324(*(undefined4 *)(iVar2 + 0x63e4));
  return iVar1;
}


/* 0x8058a568 */

int FUN_8058a568(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_78 [80];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4),0xffffffff);
  iVar1 = FUN_80589e90(param_1,param_2,auStack_78,&local_28,&local_24,local_20);
  if (iVar1 == 0) {
    FUN_8055d918(0x24,s_soc_fb_lpm_delete___d__d_8088fe50,local_28,local_24);
    FUN_8058740c(param_1,param_2,local_28);
    iVar1 = FUN_805897a0(param_1,local_24,local_20[0],auStack_78,local_28);
  }
  FUN_805888f0(param_1);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4));
  return iVar1;
}


/* 0x8058a65c */

void FUN_8058a65c(void)

{
  FUN_80589fa8();
  return;
}


/* 0x8058a67c */

undefined4 FUN_8058a67c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4),0xffffffff);
  uVar1 = FUN_80589e90(param_1,param_2,param_3,param_4,auStack_20,auStack_1c);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4));
  return uVar1;
}


/* 0x8058a72c */

int FUN_8058a72c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_70 [80];
  undefined4 local_20 [2];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4),0xffffffff);
  iVar2 = FUN_80598374(param_1,0xa5,0xffffffff,(int)param_2 / 2,auStack_70);
  if (iVar2 == 0) {
    uVar1 = -(param_2 & 1);
    iVar2 = FUN_80572dbc(param_1,0xa5,auStack_70,uVar1 & 0x14d1 | 0x14d0);
    if (iVar2 == 0) {
      iVar2 = -4;
    }
    else {
      iVar3 = FUN_80572dbc(param_1,0xa5,auStack_70,uVar1 & 0xae5 | 0xae4);
      iVar2 = -4;
      if (iVar3 == 0) {
        uVar4 = 0x8d3;
        if ((param_2 & 1) != 0) {
          uVar4 = 0x8d4;
        }
        uVar4 = FUN_80572dbc(param_1,0xa5,auStack_70,uVar4);
        iVar2 = FUN_80587dec(uVar4,local_20);
      }
    }
    if (iVar2 == 0) {
      FUN_8055d918(0x24,s_soc_fb_lpm_ipv4_delete_index___d_8088fe6c,param_2,local_20[0]);
      FUN_8058740c(param_1,auStack_70,param_2);
      iVar2 = FUN_805897a0(param_1,local_20[0],0,auStack_70,param_2);
    }
    FUN_805888f0(param_1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4));
  return iVar2;
}


/* 0x8058a8ac */

int FUN_8058a8ac(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_70 [80];
  int local_20 [2];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4),0xffffffff);
  iVar1 = FUN_80598374(param_1,0xa5,0xffffffff,param_2,auStack_70);
  if (iVar1 != 0) goto LAB_8058aa3c;
  iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d0);
  if ((((iVar1 == 0) || (iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0xae4), iVar1 == 0)) ||
      (iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0xae5), iVar1 == 0)) ||
     (iVar1 = FUN_80572dbc(param_1,0xa5,auStack_70,0x14d1), iVar1 == 0)) {
    iVar1 = -4;
LAB_8058a9ec:
    if (iVar1 == 0) {
      FUN_8055d918(0x24,s_soc_fb_lpm_ipv4_delete_index___d_8088fe94,param_2,local_20[0]);
      FUN_8058740c(param_1,auStack_70,param_2);
      iVar1 = FUN_805897a0(param_1,local_20[0],1,auStack_70,param_2);
    }
  }
  else {
    uVar2 = FUN_80572dbc(param_1,0xa5,auStack_70,0x8d3);
    iVar1 = FUN_80587dec(uVar2,local_20);
    if (iVar1 == 0) {
      iVar3 = FUN_80572dbc(param_1,0xa5,auStack_70,0x8d4);
      if (local_20[0] == 0) {
        iVar1 = FUN_80587dec(iVar3,local_20);
      }
      else {
        if (iVar3 != -1) {
          iVar1 = -4;
        }
        local_20[0] = local_20[0] + 0x20;
      }
      goto LAB_8058a9ec;
    }
  }
  FUN_805888f0(param_1);
LAB_8058aa3c:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x63e4));
  return iVar1;
}


/* 0x8058aa90 */

undefined4 FUN_8058aa90(int param_1,uint param_2,undefined4 *param_3)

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
  if ((*(uint *)(iVar4 + *piVar3 + 0x98) >> (param_2 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar4 + *piVar3 + 0x3c8) >> (param_2 & 0x1f) & 1) == 0) {
      if ((*(uint *)(iVar4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        if (((*(uint *)(iVar4 + *piVar3 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0) &&
           ((*(uint *)(iVar4 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) == 0)) {
          uVar1 = 0xfffffffc;
        }
        else {
          *param_3 = &PTR_s_XGS_10G_MAC_Driver_80893718;
          uVar1 = 0;
        }
      }
      else {
        *param_3 = &PTR_s_1000Mb_MAC_Driver_80890018;
        uVar1 = 0;
      }
    }
    else {
      *param_3 = &PTR_s_12G_10G_2_5G_1G_MAC_Driver_8088ea34;
      uVar1 = 0;
    }
  }
  else {
    *param_3 = &PTR_s_10Mb_100Mb_MAC_Driver_8088ff9c;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8058ab9c */

int FUN_8058ab9c(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [2];

  if (param_3 == (undefined4 *)0x0) {
    return -4;
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar6 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar6 + *piVar5 + 0x98) >> (param_2 & 0x1f) & 1) == 0) {
    iVar2 = FUN_8058b030(param_1,param_2,local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (local_28[0] == 2) {
      *param_3 = 1000;
      return 0;
    }
    if (1 < local_28[0]) {
      if (local_28[0] == 3) {
        *param_3 = 10000;
        return 0;
      }
      return -1;
    }
    uVar3 = 0x300;
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
      uVar3 = -(*(uint *)(iVar6 + *piVar5 + 0x120) >> (param_2 & 0x1f) & 1) & 0x3f0 | 0x300;
    }
    uVar1 = FUN_805a09a8(param_1,uVar3,param_2,0);
    uVar4 = 0x300;
    if (((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) &&
       ((*(uint *)(iVar6 + *piVar5 + 0x120) >> (param_2 & 0x1f) & 1) != 0)) {
      uVar4 = 0x3f0;
    }
    iVar6 = FUN_8059ee6c(param_1,uVar4,uVar1,&local_30);
    if (iVar6 < 0) {
      return iVar6;
    }
    uVar1 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      uVar1 = 0x3f0;
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar1 = 0x300;
      }
    }
    iVar6 = FUN_805a0050(param_1,uVar1,local_30,local_2c,0x1223);
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x300,param_2,0);
    iVar6 = FUN_8059ee6c(param_1,0x300,uVar1,&local_30);
    if (iVar6 < 0) {
      return iVar6;
    }
    iVar6 = FUN_805a0050(param_1,0x300,local_30,local_2c,0x1223);
  }
  if (iVar6 == 0) {
    *param_3 = 10;
  }
  else {
    *param_3 = 100;
  }
  return 0;
}


/* 0x8058ae30 */

void FUN_8058ae30(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14;
  undefined4 local_10 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x1bb,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_10);
    if (iVar2 < 0) {
      return;
    }
    uVar1 = 0x1bb;
    uVar3 = 0x6ab;
    local_14 = local_10[0];
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x373,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
    if (iVar2 < 0) {
      return;
    }
    uVar1 = 0x373;
    uVar3 = 0x1231;
  }
  FUN_8059fcc4(param_1,uVar1,local_14,uVar3);
  return;
}


/* 0x8058aef4 */

int FUN_8058aef4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x1bb,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_1c);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x1bb,&local_1c,0x6ab,param_3);
    uVar1 = FUN_805a09a8(param_1,0x1bb,param_2,0);
    local_20 = local_1c;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x373,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x373,&local_20,0x1231,param_3);
    uVar1 = FUN_805a09a8(param_1,0x373,param_2,0);
  }
  iVar2 = FUN_8059f32c(param_1,uVar1,local_20);
  if (-1 < iVar2) {
    iVar2 = param_3;
  }
  return iVar2;
}


/* 0x8058b030 */

undefined4 FUN_8058b030(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if (((*(uint *)(iVar3 + *piVar4 + 0x120) >> (param_2 & 0x1f) & 1) == 0) &&
     (((*(uint *)(iVar3 + *piVar4 + 0x98) >> (param_2 & 0x1f) & 1) == 0 ||
      ((*(uint *)(*piVar4 + 0x11340) & 0x4000000) == 0)))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar3 = ((int)uVar2 >> 5) * 4;
    if ((*(uint *)(iVar3 + *piVar4 + 0x98) >> (param_2 & 0x1f) & 1) != 0) {
LAB_8058b150:
      *param_3 = 0;
      return 0;
    }
    uVar1 = 3;
    if (((*(uint *)(iVar3 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
       (uVar1 = 3, (*(uint *)(iVar3 + *piVar4 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) {
LAB_8058b1dc:
      *param_3 = uVar1;
      return 0;
    }
  }
  else {
    *param_3 = 2;
    if ((*(uint *)(*piVar4 + 0x11340) & 0x2000000) == 0) {
      return 0;
    }
    iVar3 = FUN_8058ae30();
    if (-1 < iVar3) {
      uVar1 = 1;
      if ((*(uint *)(*piVar4 + 0x11340) & 0x4000000) == 0) {
        if (iVar3 == 0) {
          return 0;
        }
      }
      else if (iVar3 != 1) {
        if (iVar3 != 2) {
          return 0;
        }
        goto LAB_8058b1dc;
      }
      goto LAB_8058b150;
    }
  }
  return 0xffffffff;
}


/* 0x8058b200 */

int FUN_8058b200(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  *param_3 = 0;
  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
  case 6:
  case 8:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    iVar3 = 0;
    do {
      uVar2 = FUN_805a09a8(param_1,0x1c0,param_2,iVar3);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
      iVar3 = iVar3 + 1;
      if (iVar1 < 0) {
        return iVar1;
      }
      *param_3 = *param_3 + local_20[0];
    } while (iVar3 < 8);
    return 0;
  default:
    uVar2 = FUN_805a09a8(param_1,0x64d,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059fcc4(param_1,0x64d,local_20[0],0x972);
    *param_3 = *param_3 + iVar3;
    uVar2 = FUN_805a09a8(param_1,0x349,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = 0x349;
    uVar4 = 0x6b2;
    break;
  case 0x11:
    uVar2 = FUN_805a09a8(param_1,0x7a6,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = 0x7a6;
    uVar4 = 0xbb6;
  }
  iVar3 = FUN_8059fcc4(param_1,uVar2,local_20[0],uVar4);
  *param_3 = *param_3 + iVar3;
  return 0;
}


/* 0x8058b3ac */

int FUN_8058b3ac(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_58 [24];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  uint local_24;

  local_24 = 0xffffffff;
  local_40 = 0;
  local_3c = 0;
  uVar1 = FUN_8055ddc8(param_1,s_lccdrain_timeout_usec_8088fec0,250000);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) != 0) {
    iVar2 = FUN_80592e18(param_1,param_2,&local_40,&local_3c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_80592b50(param_1,param_2,0,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = FUN_805a09a8(param_1,0x36f,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar3,&local_38);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_34 = 0;
    FUN_805a0204(param_1,0x36f,&local_34,0x5da,1);
    uVar3 = FUN_805a09a8(param_1,0x36f,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar3,local_34);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar2 = ((int)uVar4 >> 5) * 4;
    if (((((*(uint *)(iVar2 + *piVar6 + 0x120) >> (param_2 & 0x1f) & 1) != 0) &&
         ((*(uint *)(iVar2 + *piVar6 + 0x610) >> (param_2 & 0x1f) & 1) == 0)) &&
        ((*(uint *)(*piVar6 + 0x11350) & 0x80) != 0)) &&
       (((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) == 0
        && (iVar2 = FUN_8059ebf8(param_1,param_2,3,4), iVar2 < 0)))) {
      return iVar2;
    }
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18) + 0x988) == 0) {
LAB_8058b660:
    iVar2 = FUN_8058b030(param_1,param_2,&local_2c);
    if (iVar2 < 0) {
      local_2c = 0;
    }
    uVar4 = 0xffffffff;
    do {
      iVar5 = FUN_8058b200(param_1,param_2,&local_28);
      if (iVar5 < 0) goto LAB_8058b774;
      if (local_28 == 0) {
        iVar5 = 0;
        goto LAB_8058b774;
      }
      if ((((uint)(local_28 == uVar4) & local_24 >> 0x1f) != 0) && (local_2c == 2)) {
        iVar2 = FUN_80593164(param_1,param_2,&local_24);
        if (iVar2 < 0) {
          local_24 = 0xffffffff;
        }
        else {
          FUN_8059303c(param_1,param_2,1);
        }
      }
      if (local_28 < uVar4) {
        FUN_80560140(auStack_58,uVar1,0);
        uVar4 = local_28;
      }
      iVar2 = FUN_8056015c(auStack_58);
    } while (iVar2 == 0);
    iVar5 = FUN_8058b200(param_1,param_2,&local_28);
    if (-1 < iVar5) {
      iVar5 = -1;
      FUN_8055d918(0x200000,s_ERROR__port__d__s__timeout_drain_8088fed8,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,local_28);
    }
LAB_8058b774:
    if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18) + 0x988)
        != 0) {
      uVar1 = FUN_805a09a8(param_1,0x262,param_2,0);
      iVar5 = FUN_8059f32c(param_1,uVar1,local_30);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1133c));
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    if (((int)local_24 < 0) || (iVar2 = FUN_8059303c(param_1,param_2), -1 < iVar2)) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) != 0) {
        uVar4 = param_2;
        if ((int)param_2 < 0) {
          uVar4 = param_2 + 0x1f;
        }
        iVar2 = ((int)uVar4 >> 5) * 4;
        if (((((*(uint *)(iVar2 + *piVar6 + 0x120) >> (param_2 & 0x1f) & 1) != 0) &&
             ((*(uint *)(iVar2 + *piVar6 + 0x610) >> (param_2 & 0x1f) & 1) == 0)) &&
            ((*(uint *)(*piVar6 + 0x11350) & 0x80) != 0)) &&
           (((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) ==
             0 && (iVar2 = FUN_8059ebf8(param_1,param_2,4,4), iVar2 < 0)))) {
          return iVar2;
        }
        uVar1 = FUN_805a09a8(param_1,0x36f,param_2,0);
        iVar2 = FUN_8059f32c(param_1,uVar1,local_38);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_80592b50(param_1,param_2,local_40,local_3c);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      iVar2 = iVar5;
    }
  }
  else {
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0x1133c),0xffffffff);
    uVar3 = FUN_805a09a8(param_1,0x262,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar3,&local_30);
    if (-1 < iVar2) {
      uVar3 = FUN_805a09a8(param_1,0x262,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar3,0);
      if (-1 < iVar2) goto LAB_8058b660;
    }
    FUN_8055a324(*(undefined4 *)(*piVar6 + 0x1133c));
  }
  return iVar2;
}


/* 0x8058b958 */

int FUN_8058b958(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  uint local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x800) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x855,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x855,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (param_3 == 0) {
      local_14 = local_14 & 0xfbffffff;
    }
    else {
      local_14 = local_14 | 0x4000000;
    }
    local_18 = 0;
    uVar1 = FUN_805a09a8(param_1,0x855,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x855,uVar1,local_18,local_14);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x8058ba58 */

uint FUN_8058ba58(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [8];
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [6];

  FUN_8055d918(0x40000,s_soc_mac_mode_set__reconfiguring_p_8088ff18,param_2,param_3);
  if (param_3 == 1) {
    uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340);
    uVar1 = 0x4000000;
LAB_8058bba4:
    if ((uVar2 & uVar1) == 0) {
      return 0xfffffff1;
    }
  }
  else if (param_3 == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98) >>
          (param_2 & 0x1f) & 1) != 0) &&
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) == 0)) {
      return 0;
    }
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340);
      uVar1 = 0x2000000;
      goto LAB_8058bba4;
    }
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 3) {
        return 0xffffffff;
      }
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar3 = ((int)uVar2 >> 5) * 4;
      if ((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1)
          == 0) {
        return -(uint)((*(uint *)(iVar3 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
                        (param_2 & 0x1f) & 1) == 0) & 0xfffffff1;
      }
      return 0;
    }
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      return 0xfffffff1;
    }
  }
  uVar2 = FUN_8058b030(param_1,param_2,&local_48);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_3 == local_48) {
    return 0;
  }
  uVar2 = FUN_805927d4(param_1,param_2,&local_44);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80592e18(param_1,param_2,&local_40,&local_3c);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80592f0c(param_1,param_2,auStack_50);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_805708f0(param_1,param_2,&local_38);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80593164(param_1,param_2,&local_34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_805917ec(param_1,param_2,local_30);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80591520(param_1,param_2,0);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (param_3 < 2) {
    FUN_8055d918(0x40000,s_soc_mac_mode_set__port__d__10_10_8088ff4c,param_2);
    if (param_3 == 1) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
    FUN_8058aef4(param_1,param_2,uVar4);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x8000) != 0) {
      FUN_80565d1c(param_1,param_2,2);
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x800) == 0)
    goto LAB_8058be70;
    uVar4 = 0;
  }
  else {
    if (param_3 != 2) {
      return 0xffffffff;
    }
    FUN_8055d918(0x40000,s_soc_mac_mode_set__port__d__Gig_m_8088ff74,param_2);
    FUN_8058aef4(param_1,param_2,0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x8000) != 0) {
      FUN_80565d1c(param_1,param_2,1);
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x800) == 0)
    goto LAB_8058be70;
    uVar4 = 1;
  }
  uVar2 = FUN_8058b958(param_1,param_2,uVar4);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
LAB_8058be70:
  uVar2 = FUN_805925d8(param_1,param_2,local_44);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80592b50(param_1,param_2,local_40,local_3c);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80592cc8(param_1,param_2,auStack_50);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_80570520(param_1,param_2,local_38);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = FUN_8059303c(param_1,param_2,local_34);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  if (local_30[0] != 0) {
    if (param_3 == 2) {
      uVar2 = FUN_80591520(param_1,param_2,1);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      return 0;
    }
    uVar2 = FUN_8058bf44(param_1,param_2,1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
  }
  return 0;
}


/* 0x8058bf44 */

int FUN_8058bf44(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2fd;
    }
  }
  else {
    uVar3 = 0x2fd;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058c040;
  }
  else {
LAB_8058c040:
    uVar4 = 0x2fd;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,&local_20);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar3 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2fd;
    }
  }
  FUN_805a06d8(param_1,uVar3,&local_20,0x1018,param_3 != 0);
  uVar3 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2fd;
    }
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058c1b8;
  }
  uVar4 = 0x2fd;
LAB_8058c1b8:
  iVar2 = FUN_8059f22c(param_1,uVar4,uVar3,local_20,local_1c);
  if (-1 < iVar2) {
    if (param_3 == 0) {
      FUN_8055ea48(param_1,local_18);
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      local_18[(int)uVar1 >> 5] = local_18[(int)uVar1 >> 5] & ~(1 << (param_2 & 0x1f));
      iVar2 = FUN_8055e9e4(param_1,local_18[0],local_18[1]);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_8058b3ac(param_1,param_2);
    }
    else {
      FUN_8055ea48(param_1,local_18);
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      local_18[(int)uVar1 >> 5] = local_18[(int)uVar1 >> 5] | 1 << (param_2 & 0x1f);
      iVar2 = FUN_8055e9e4(param_1,local_18[0],local_18[1]);
    }
    if ((-1 < iVar2) &&
       (iVar2 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) != 0)) {
      if (param_3 == 0) {
        uVar3 = 3;
      }
      else {
        uVar3 = 4;
      }
      iVar2 = FUN_8059ebf8(param_1,param_2,uVar3,1);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8058c31c */

int FUN_8058c31c(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2fd;
    }
  }
  else {
    uVar3 = 0x2fd;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058c41c;
  }
  uVar4 = 0x2fd;
LAB_8058c41c:
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,&local_18);
  if (-1 < iVar2) {
    uVar3 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar3 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar3 = 0x2fd;
      }
    }
    uVar3 = FUN_805a0050(param_1,uVar3,local_18,local_14,0x1018);
    iVar2 = 0;
    *param_3 = uVar3;
  }
  return iVar2;
}


/* 0x8058c4d8 */

undefined4
FUN_8058c4d8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_5 + 7U & 0xfffffff8;
  uVar1 = 0x40;
  if (0x3f < (int)uVar3) {
    uVar1 = uVar3;
  }
  if (param_4 == 0) {
    switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
    case 2:
    case 3:
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 3;
      }
      iVar2 = ((int)uVar1 >> 2) + -8;
      break;
    default:
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 3;
      }
      iVar2 = ((int)uVar1 >> 2) + -6;
      break;
    case 6:
    case 7:
    case 8:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      if (param_3 == 10) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x80000) == 0) {
          if ((int)uVar1 < 0) {
            uVar1 = uVar1 + 3;
          }
          iVar2 = ((int)uVar1 >> 2) + -0xc;
        }
        else {
          if ((int)uVar1 < 0) {
            uVar1 = uVar1 + 3;
          }
          iVar2 = ((int)uVar1 >> 2) + -4;
        }
      }
      else {
        if (param_3 != 100) {
          return 0xffffffff;
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x80000) == 0) {
          if ((int)uVar1 < 0) {
            uVar1 = uVar1 + 3;
          }
          iVar2 = ((int)uVar1 >> 2) + -0xd;
        }
        else {
          if ((int)uVar1 < 0) {
            uVar1 = uVar1 + 3;
          }
          iVar2 = ((int)uVar1 >> 2) + -5;
        }
      }
    }
  }
  else {
    if ((int)uVar1 < 0) {
      uVar1 = uVar1 + 3;
    }
    iVar2 = ((int)uVar1 >> 2) + -3;
  }
  *param_6 = iVar2;
  return 0;
}


/* 0x8058c670 */

undefined4
FUN_8058c670(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;

  iVar1 = param_5 + 3;
  if (param_4 == 0) {
    iVar1 = param_5 + 6;
    switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
    case 2:
    case 3:
      iVar1 = param_5 + 8;
      break;
    case 4:
    case 5:
    case 9:
    case 10:
    case 0xc:
      iVar1 = param_5 + 6;
      break;
    case 6:
    case 7:
    case 8:
    case 0xb:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x80000) == 0) {
        if (param_3 == 10) {
          iVar1 = param_5 + 0xc;
        }
        else {
          iVar1 = param_5 + 0xd;
        }
      }
      else if (param_3 == 10) {
        iVar1 = param_5 + 4;
      }
      else {
        iVar1 = param_5 + 5;
      }
    }
  }
  *param_6 = iVar1 << 2;
  return 0;
}


/* 0x8058c72c */

uint FUN_8058c72c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int local_20;
  int local_1c;
  undefined4 local_18 [2];

  puVar4 = (undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x58 + 0x14);
  uVar1 = FUN_8058f344(param_1,param_2,&local_20);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar1 = FUN_8058f9c4(param_1,param_2,&local_1c);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (local_20 == 0) {
    if (local_1c == 10) {
      uVar2 = *puVar4;
    }
    else {
      if (local_1c != 100) {
        return 0xffffffff;
      }
      uVar2 = puVar4[1];
    }
  }
  else if (local_1c == 10) {
    uVar2 = puVar4[4];
  }
  else {
    if (local_1c != 100) {
      return 0xffffffff;
    }
    uVar2 = puVar4[5];
  }
  uVar1 = FUN_8058c4d8(param_1,param_2,local_1c,local_20,uVar2,local_18);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ec;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fc;
    }
  }
  else {
    uVar2 = 0x2fc;
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ec;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058c91c;
  }
  uVar3 = 0x2fc;
LAB_8058c91c:
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,0,local_18[0]);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x8058c954 */

int FUN_8058c954(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  else {
    uVar4 = 0x2fe;
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058ca48;
  }
  else {
LAB_8058ca48:
    uVar5 = 0x2fe;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x6a7,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x570,1);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x984,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x7ac,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x3ca,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x34a,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xbea,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x1530,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xbd,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xe65,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x9bb,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xb91,0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x112,0);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
    uVar4 = 0x2fe;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ee;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fe;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xbb,0);
  }
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d21c;
  }
  else {
LAB_8058d21c:
    uVar5 = 0x2fe;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2f9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ea;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f9;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ea;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d318;
  }
  else {
LAB_8058d318:
    uVar5 = 0x2f9;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar3 + 0x11344) < 0) {
    uVar4 = 0x2f9;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ea;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2f9;
      }
    }
    uVar5 = 0x30;
  }
  else {
    uVar4 = 0x2f9;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ea;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2f9;
      }
    }
    uVar5 = 0x37;
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x2af,uVar5);
  uVar4 = 0x2f9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ea;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f9;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xf8d,0xf);
  uVar4 = 0x2f9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ea;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f9;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ea;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d584;
  }
  else {
LAB_8058d584:
    uVar5 = 0x2f9;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x800) != 0) {
    local_28 = 0;
    local_24 = 0x5ef;
    uVar4 = FUN_805a09a8(param_1,0x2ff,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x2ff,uVar4,local_28,local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  uVar4 = 0x2fb;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fb;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d6ec;
  }
  else {
LAB_8058d6ec:
    uVar5 = 0x2fb;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2fb;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fb;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x85f,0x12);
  uVar4 = 0x2fb;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fb;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x85e,0xc);
  uVar4 = 0x2fb;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fb;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3eb;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d8e0;
  }
  else {
LAB_8058d8e0:
    uVar5 = 0x2fb;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x300;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058d9dc;
  }
  else {
LAB_8058d9dc:
    uVar5 = 0x300;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x300;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x1223,1);
  uVar4 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x300;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xeb,0);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) == 0) {
    uVar4 = 0x300;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0x51d,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xf7d,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0x9ab,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xb92,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0x5de,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xf7c,0);
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xf84,0);
  }
  uVar4 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x300;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058df4c;
  }
  else {
LAB_8058df4c:
    uVar5 = 0x300;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x301;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x301;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e048;
  }
  else {
LAB_8058e048:
    uVar5 = 0x301;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x301;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x301;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x1140,0);
  uVar4 = 0x301;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x301;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x135d,0);
  uVar4 = 0x301;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x301;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x135a,0);
  uVar4 = 0x301;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x301;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3f1;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e2b0;
  }
  else {
LAB_8058e2b0:
    uVar5 = 0x301;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e3ac;
  }
  else {
LAB_8058e3ac:
    uVar5 = 0x2fd;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) == 0) {
    uVar4 = 0x2fd;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0x1217,0);
  }
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x96f,0);
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0x1018,0);
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e630;
  }
  else {
LAB_8058e630:
    uVar5 = 0x2fd;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  local_24 = 0;
  local_28 = 0;
  uVar4 = 0x2f1;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f1;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e734;
  }
  else {
LAB_8058e734:
    uVar5 = 0x2f1;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2f2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f2;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058e830;
  }
  else {
LAB_8058e830:
    uVar5 = 0x2f2;
  }
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar4 = 0x2f3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2f3;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058e930;
  }
  uVar5 = 0x2f3;
LAB_8058e930:
  iVar2 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (((-1 < iVar2) && (iVar2 = FUN_8058c72c(param_1,param_2), -1 < iVar2)) &&
     (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x800) == 0 ||
      (iVar2 = FUN_8058b958(param_1,param_2,0), -1 < iVar2)))) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar2 = 0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      local_18 = 0;
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 7;
      }
      local_14 = 1 << (param_2 + ((int)uVar1 >> 3) * -8 & 0x1f);
      uVar4 = FUN_805a09a8(param_1,0x289,param_2,0);
      iVar2 = FUN_8059ee6c(param_1,0x289,uVar4,&local_20);
      if (-1 < iVar2) {
        local_20 = local_20 | local_18;
        local_1c = local_1c | local_14;
        uVar4 = FUN_805a09a8(param_1,0x289,param_2,0);
        iVar2 = FUN_8059f22c(param_1,0x289,uVar4,local_20,local_1c);
        if (-1 < iVar2) {
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x8058eaa8 */

int FUN_8058eaa8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];

  iVar1 = FUN_8058c31c(param_1,param_2,local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_18[0] != 0) && (iVar1 = FUN_8058bf44(param_1,param_2,0), iVar1 < 0)) {
    return iVar1;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) == 0) {
    uVar4 = 0x2fd;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar5 = 0x3ed;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) goto LAB_8058ebf0;
    }
    else {
LAB_8058ebf0:
      uVar5 = 0x2fd;
    }
    iVar1 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar4 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    FUN_805a06d8(param_1,uVar4,&local_28,0xfe1,1);
    uVar4 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar5 = 0x3ed;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) goto LAB_8058ed64;
    }
    else {
LAB_8058ed64:
      uVar5 = 0x2fd;
    }
    iVar1 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar5 = 0x3ee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058ee60;
  }
  else {
LAB_8058ee60:
    uVar5 = 0x2fe;
  }
  iVar1 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_20,0x6a7,param_3 != 0);
  uVar4 = 0x2fe;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar5 = 0x3ee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058efd4;
  }
  else {
LAB_8058efd4:
    uVar5 = 0x2fe;
  }
  iVar1 = FUN_8059f22c(param_1,uVar5,uVar4,local_20,local_1c);
  if (iVar1 < 0) {
    return iVar1;
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) != 0) goto LAB_8058f27c;
  uVar4 = 0x2fd;
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar5 = 0x3ed;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058f0ec;
  }
  else {
LAB_8058f0ec:
    uVar5 = 0x2fd;
  }
  iVar1 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  FUN_805a06d8(param_1,uVar4,&local_28,0xfe1,0);
  uVar4 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar5 = 0x3ed;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058f25c;
  }
  else {
LAB_8058f25c:
    uVar5 = 0x2fd;
  }
  iVar1 = FUN_8059f22c(param_1,uVar5,uVar4,local_28,local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_8058f27c:
  iVar1 = FUN_8058c72c(param_1,param_2);
  if ((-1 < iVar1) && ((local_18[0] == 0 || (iVar1 = FUN_8058bf44(param_1,param_2,1), -1 < iVar1))))
  {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) != 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_8059ebf8(param_1,param_2,1,param_3), iVar1 < 0)) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8058f344 */

int FUN_8058f344(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fe;
    }
  }
  else {
    uVar4 = 0x2fe;
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ee;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058f444;
  }
  uVar5 = 0x2fe;
LAB_8058f444:
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_18);
  if (-1 < iVar2) {
    uVar4 = 0x2fe;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ee;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fe;
      }
    }
    iVar3 = FUN_805a0050(param_1,uVar4,local_18,local_14,0x6a7);
    iVar2 = 0;
    *param_3 = (uint)(iVar3 != 0);
  }
  return iVar2;
}


/* 0x8058f500 */

int FUN_8058f500(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x300;
    }
  }
  else {
    uVar3 = 0x300;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058f5fc;
  }
  else {
LAB_8058f5fc:
    uVar4 = 0x300;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,&local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_3 == 100) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98) >>
           (param_2 & 0x1f) & 1) != 0) &&
        ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) != 0)) &&
       (iVar2 = FUN_8058ba58(param_1,param_2,0), iVar2 < 0)) {
      return iVar2;
    }
    uVar3 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar3 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar3 = 0x300;
      }
    }
    uVar4 = 1;
LAB_8058f810:
    FUN_805a06d8(param_1,uVar3,&local_18,0x1223,uVar4);
  }
  else {
    if (100 < param_3) {
      return -0xf;
    }
    if (param_3 != 0) {
      if (param_3 != 10) {
        return -0xf;
      }
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if ((((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x98) >>
             (param_2 & 0x1f) & 1) != 0) &&
          ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) != 0)) &&
         (iVar2 = FUN_8058ba58(param_1,param_2,1), iVar2 < 0)) {
        return iVar2;
      }
      uVar3 = 0x300;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        uVar1 = param_2;
        if ((int)param_2 < 0) {
          uVar1 = param_2 + 0x1f;
        }
        uVar3 = 0x3f0;
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
             (param_2 & 0x1f) & 1) == 0) {
          uVar3 = 0x300;
        }
      }
      uVar4 = 0;
      goto LAB_8058f810;
    }
  }
  uVar3 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x300;
    }
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058f900;
  }
  uVar4 = 0x300;
LAB_8058f900:
  iVar2 = FUN_8059f22c(param_1,uVar4,uVar3,local_18,local_14);
  if ((-1 < iVar2) && (iVar2 = FUN_8058c72c(param_1,param_2), -1 < iVar2)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) != 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (iVar2 = FUN_8059ebf8(param_1,param_2,2,param_3), iVar2 < 0)) {
        return iVar2;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8058f9c4 */

int FUN_8058f9c4(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x300;
    }
  }
  else {
    uVar3 = 0x300;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058fac4;
  }
  uVar4 = 0x300;
LAB_8058fac4:
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,&local_18);
  if (-1 < iVar2) {
    uVar3 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar3 = 0x3f0;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar3 = 0x300;
      }
    }
    iVar2 = FUN_805a0050(param_1,uVar3,local_18,local_14,0x1223);
    uVar3 = 10;
    if (iVar2 == 1) {
      uVar3 = 100;
    }
    *param_3 = uVar3;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8058fb8c */

uint FUN_8058fb8c(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;

  if ((int)(param_3 & param_4) < 0) {
    return 0;
  }
  uVar2 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fd;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8058fca8;
  }
  else {
LAB_8058fca8:
    uVar3 = 0x2fd;
  }
  uVar1 = FUN_8059ee6c(param_1,uVar3,uVar2,&local_20);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (-1 < (int)param_4) {
    uVar2 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar2 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar2 = 0x2fd;
      }
    }
    FUN_805a06d8(param_1,uVar2,&local_20,0x1019,param_4 != 0);
  }
  if (-1 < (int)param_3) {
    uVar2 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar2 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar2 = 0x2fd;
      }
    }
    FUN_805a06d8(param_1,uVar2,&local_20,0x1458,param_3 != 0);
  }
  uVar2 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fd;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8058fea8;
  }
  uVar3 = 0x2fd;
LAB_8058fea8:
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_20,local_1c);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x8058fee4 */

uint FUN_8058fee4(int param_1,uint param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_24 = 0;
  local_28 = 0;
  local_1c = 0;
  local_20 = 0;
  local_14 = 0;
  local_18 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f1;
    }
  }
  else {
    uVar2 = 0x2f1;
  }
  FUN_805a06d8(param_1,uVar2,&local_28,0x12cb,param_3[2]);
  uVar2 = 0x2f2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f2;
    }
  }
  FUN_805a06d8(param_1,uVar2,&local_20,0x12cb,param_3[1]);
  uVar2 = 0x2f3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f3;
    }
  }
  FUN_805a06d8(param_1,uVar2,&local_18,0x12cb,*param_3);
  uVar2 = 0x2f1;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f1;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8059019c;
  }
  else {
LAB_8059019c:
    uVar3 = 0x2f1;
  }
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_28,local_24);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar2 = 0x2f2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f2;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80590298;
  }
  else {
LAB_80590298:
    uVar3 = 0x2f2;
  }
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_20,local_1c);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar2 = 0x2f3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2f3;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_80590398;
  }
  uVar3 = 0x2f3;
LAB_80590398:
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_18,local_14);
  return (int)uVar1 >> 0x1f & uVar1;
}

