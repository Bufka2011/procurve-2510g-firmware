/* Ghidra pseudocode, grouped by entry address. */

/* 0x804c0044 */

undefined4 FUN_804c0044(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar3 = 0;
      uVar1 = 0;
      if (param_3 == 1) {
        uVar3 = 1;
      }
      else if (param_3 < 2) {
        if (param_3 != 0) {
          return 0xfffffffc;
        }
      }
      else {
        if (param_3 != 2) {
          if (param_3 != 3) {
            return 0xfffffffc;
          }
          uVar3 = 1;
        }
        uVar1 = 1;
      }
      uVar1 = FUN_8047d2e8(param_1,param_2,uVar1,uVar3);
    }
  }
  return uVar1;
}


/* 0x804c0134 */

undefined4 FUN_804c0134(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      if (*(int *)(iVar3 + *piVar4) == 0) {
        uVar1 = 0xfffffffc;
      }
      else if (*(int *)(*(int *)(iVar3 + *piVar4) + 0x2c) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x2c))(param_1,param_2,param_3);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804c02b8 */

undefined4 FUN_804c02b8(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      if (*(int *)(iVar3 + *piVar4) == 0) {
        uVar1 = 0xfffffffc;
      }
      else if (*(int *)(*(int *)(iVar3 + *piVar4) + 0x28) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x28))(param_1,param_2,param_3);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804c043c */

undefined4 FUN_804c043c(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059d8e4(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_advert_get__u__d_p__d_a_8087f358,param_1,param_2,*param_3,uVar1)
      ;
    }
  }
  return uVar1;
}


/* 0x804c0574 */

undefined4 FUN_804c0574(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) &&
         (iVar2 = param_2 * 4, *(int *)(iVar2 + *piVar4 + 0x848) != 0)) {
        if (*(int *)(iVar2 + *piVar4 + 0x848) < 13000) {
          param_3 = param_3 & 0xfcffffff;
        }
        if (*(int *)(iVar2 + *piVar4 + 0x848) < 12000) {
          param_3 = param_3 & 0xff3fffff;
        }
      }
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059d7c0(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_advert_set__u__d_p__d_a_8087f388,param_1,param_2,param_3,uVar1);
    }
  }
  return uVar1;
}


/* 0x804c0748 */

uint FUN_804c0748(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int local_18;
  int local_14;

  uVar1 = FUN_8059d6fc(param_1,param_2,&local_18,&local_14);
  if ((-1 < (int)uVar1) && (uVar1 = 0xfffffff4, local_18 != 0)) {
    if (local_14 == 0) {
      uVar1 = 0xfffffff6;
    }
    else {
      uVar1 = FUN_8059d9a8(param_1,param_2,param_3);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804c07cc */

undefined4 FUN_804c07cc(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_804c0748(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_advert_remote_get__u__d_8087f3b8,param_1,param_2,*param_3,uVar1)
      ;
    }
  }
  return uVar1;
}


/* 0x804c0904 */

int FUN_804c0904(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_18;
  uint local_14;

  iVar1 = FUN_8059de3c(param_1,param_2,&local_18);
  if (-1 < iVar1) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar2 = param_2 * 0x14;
    iVar1 = -4;
    if ((*(int *)(iVar2 + *piVar3) != 0) &&
       (iVar1 = -0x10, *(int *)(*(int *)(iVar2 + *piVar3) + 0x40) != 0)) {
      iVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x40))(param_1,param_2,&local_14);
    }
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_3 = local_14 & local_18;
      *param_3 = *param_3 | local_14 & 0x40000;
      *param_3 = *param_3 | local_18 & 0x300000;
    }
  }
  return iVar1;
}


/* 0x804c0a04 */

undefined4 FUN_804c0a04(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_804c0904(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_ability_get__u__d_p__d_a_8087f3f0,param_1,param_2,*param_3,uVar1
                  );
    }
  }
  return uVar1;
}


/* 0x804c0b3c */

int FUN_804c0b3c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [16];
  undefined4 local_70;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_80), iVar1 == 0)) {
      *param_3 = local_70;
    }
  }
  return iVar1;
}


/* 0x804c0c14 */

int FUN_804c0c14(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_98 [16];
  int local_88;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = -4, param_3 < 4)) {
      if (param_3 < 0) {
        iVar1 = -4;
      }
      else {
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
        iVar1 = (**(code **)(*piVar3 + 0x40))(param_1,param_2,auStack_98);
        if (-1 < iVar1) {
          local_88 = param_3;
          iVar1 = (**(code **)(*piVar3 + 0x44))(param_1,param_2,auStack_98);
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
    }
  }
  return iVar1;
}


/* 0x804c0d90 */

uint FUN_804c0d90(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint local_20 [2];

  uVar1 = FUN_8047bfec(param_1,param_2,local_20);
  if (-1 < (int)uVar1) {
    local_20[0] = (local_20[0] | param_3) & ~param_4;
    uVar1 = FUN_8047c170(param_1,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804c0e0c */

undefined4 FUN_804c0e0c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_804c0d90(param_1,param_2,param_3,param_4);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804c0f30 */

int FUN_804c0f30(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [12];
  int local_74;
  undefined4 local_50;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_80), -1 < iVar1)) {
      switch(local_50) {
      case 0:
        *param_3 = -(uint)(local_74 != 0) & 7 | 5;
        iVar1 = 0;
        break;
      case 1:
        *param_3 = 2;
        iVar1 = 0;
        break;
      case 2:
        *param_3 = 4;
        iVar1 = 0;
        break;
      case 3:
        *param_3 = 0;
        iVar1 = 0;
        break;
      case 4:
        *param_3 = 7;
        iVar1 = 0;
        break;
      case 5:
        *param_3 = 6;
        iVar1 = 0;
        break;
      default:
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


/* 0x804c108c */

int FUN_804c108c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [12];
  uint local_84;
  undefined4 local_60;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_90);
  local_84 = param_3 >> 1 & 1;
  switch(param_3) {
  case 0:
    local_60 = 3;
    break;
  case 2:
    local_60 = 1;
    break;
  case 4:
    local_60 = 2;
    break;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
      local_60 = 5;
      break;
    }
  case 1:
  case 3:
    iVar1 = -0x10;
    break;
  case 7:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
      local_60 = 4;
      break;
    }
  case 5:
    local_60 = 0;
  }
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x44))(param_1,param_2,auStack_90);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return iVar1;
}


/* 0x804c12bc */

int FUN_804c12bc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint local_10 [2];

  iVar1 = FUN_804c1380(param_1,param_2,local_10);
  if (-1 < iVar1) {
    *param_3 = local_10[0] & 1;
  }
  return iVar1;
}


/* 0x804c1304 */

void FUN_804c1304(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint local_18 [2];

  iVar1 = FUN_804c1380(param_1,param_2,local_18);
  if (-1 < iVar1) {
    if (param_3 == 0) {
      local_18[0] = local_18[0] & 0xfffffffe;
    }
    else {
      local_18[0] = local_18[0] | 1;
    }
    FUN_804c15e0(param_1,param_2,local_18[0]);
  }
  return;
}


/* 0x804c1380 */

int FUN_804c1380(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_40 [4];
  undefined1 auStack_30 [16];
  undefined4 local_20 [2];

  *param_3 = 0;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  iVar1 = -0x10;
  iVar2 = -0x10;
  switch(*(undefined4 *)(param_1 * 4 + -0x7f517c80)) {
  case 0:
    iVar2 = FUN_8059fae0(param_1,0x2d5,local_40 + 2);
    local_40[1] = 0;
    local_40[0] = local_40[2];
    if (-1 < iVar2) {
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      if ((local_40[(int)uVar4 >> 5] >> (param_2 & 0x1f) & 1) == 0) {
        return iVar2;
      }
      uVar4 = *param_3 | 1;
LAB_804c15b4:
      *param_3 = uVar4;
    }
    break;
  case 1:
  case 7:
    break;
  case 2:
    iVar2 = 0;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
    iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_30);
    if ((-1 < iVar2) && (iVar1 = FUN_80572dbc(param_1,0x1c8,auStack_30,0x533), iVar1 != 0)) {
      *param_3 = *param_3 | 1;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2ab,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar3,local_20);
      if (-1 < iVar2) {
        iVar1 = FUN_8059fcc4(param_1,0x2ab,local_20[0],0x532);
        if (iVar1 == 0) {
          return iVar2;
        }
        uVar4 = *param_3 | 2;
        goto LAB_804c15b4;
      }
    }
    break;
  default:
    goto switchD_804c1458_default;
  }
  iVar1 = iVar2;
switchD_804c1458_default:
  return iVar1;
}


/* 0x804c15e0 */

uint FUN_804c15e0(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint local_48 [4];
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = 0xfffffff0;
      switch(*(undefined4 *)(param_1 * 4 + -0x7f517c80)) {
      case 0:
        uVar1 = FUN_8059fae0(param_1,0x2d5,local_48 + 2);
        local_48[1] = 0;
        local_48[0] = local_48[2];
        if (-1 < (int)uVar1) {
          if ((param_3 & 1) == 0) {
            uVar1 = param_2;
            if ((int)param_2 < 0) {
              uVar1 = param_2 + 0x1f;
            }
            puVar4 = local_48 + ((int)uVar1 >> 5);
            uVar1 = *puVar4 & ~(1 << (param_2 & 0x1f));
          }
          else {
            uVar1 = param_2;
            if ((int)param_2 < 0) {
              uVar1 = param_2 + 0x1f;
            }
            puVar4 = local_48 + ((int)uVar1 >> 5);
            uVar1 = *puVar4 | 1 << (param_2 & 0x1f);
          }
          *puVar4 = uVar1;
          uVar1 = FUN_8059f8d0(param_1,0x2d5,local_48[0]);
        }
        break;
      case 2:
        uVar1 = 0xfffffff0;
        if ((param_3 & 1) == 0) {
          uVar1 = -(uint)((param_3 & 2) != 0) & 0xfffffff0;
        }
        break;
      case 3:
      case 4:
      case 5:
      case 6:
      case 8:
      case 9:
      case 10:
      case 0xb:
        uVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_38);
        if (-1 < (int)uVar1) {
          FUN_80572de4(param_1,0x1c8,auStack_38,0x533,param_3 & 1);
          uVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_38);
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
          uVar2 = FUN_805a09a8(param_1,0x2ab,param_2,0);
          uVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
          if (-1 < (int)uVar1) {
            FUN_805a0204(param_1,0x2ab,local_28,0x532,param_3 >> 1 & 1);
            uVar2 = FUN_805a09a8(param_1,0x2ab,param_2,0);
            uVar1 = FUN_8059f32c(param_1,uVar2,local_28[0]);
          }
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804c1924 */

int FUN_804c1924(int param_1,uint param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar7 + 0xf24c),0xffffffff);
  if (param_3 == 0) {
LAB_804c1b14:
    puVar5 = param_4;
  }
  else {
    local_40[1] = 0;
    local_40[0] = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x140);
    if ((*(uint *)(*piVar7 + 0x11350) & 0x400) != 0) {
      uVar4 = FUN_805a09a8(param_1,0x108,0xfffffff6,0);
      local_40[2] = *(uint *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
      local_40[0] = local_40[0] ^ local_40[2];
    }
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    *param_4 = local_40[(int)uVar4 >> 5] >> (param_2 & 0x1f) & 1;
    if (*param_4 != 0) goto LAB_804c1b14;
    iVar1 = 0;
    if (((*(uint *)(*piVar7 + 0x11350) & 0x80) == 0) ||
       ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar7 + 0x120) >> (param_2 & 0x1f) & 1) == 0))
    goto LAB_804c1b28;
    puVar5 = local_40 + 3;
  }
  iVar1 = FUN_8059cd54(param_1,param_2,puVar5);
LAB_804c1b28:
  if ((-1 < iVar1) &&
     (piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4), (*(uint *)(*piVar7 + 0x11348) & 0x8000) != 0))
  {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar6 = ((int)uVar4 >> 5) * 4;
    if (((*(uint *)(iVar6 + *piVar7 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
       ((*(uint *)(iVar6 + *piVar7 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) {
      uVar2 = FUN_805a09a8(param_1,0x66a,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x66a,uVar2,&local_30);
      iVar6 = FUN_805a0050(param_1,0x66a,local_30,local_2c,0xf1f);
      iVar3 = FUN_805a0050(param_1,0x66a,local_30,local_2c,0x9b2);
      if (iVar6 != 0 || iVar3 != 0) {
        *param_4 = 0;
      }
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  if ((-1 < iVar1) &&
     ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x100) != 0)) {
    FUN_8059e51c(param_1,param_2,local_28);
    FUN_805606a8(param_1,param_2,local_28[0]);
  }
  FUN_8055d918(0x110800,s__bcm_port_link_get__u__d_p__d_hw_8087f424,param_1,param_2,param_3,*param_4
               ,iVar1);
  return iVar1;
}


/* 0x804c1d00 */

int FUN_804c1d00(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      iVar1 = FUN_804b4eb0(param_1,param_2,param_3);
      if (iVar1 == -0xc) {
        iVar1 = FUN_804c1924(param_1,param_2,0,param_3);
      }
      FUN_8055d918(0x800,s_bcm_port_linkstatus_get__u__d_p__8087f458,param_1,param_2,*param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804c1e20 */

undefined4 FUN_804c1e20(void)

{
  return 0xfffffff0;
}


/* 0x804c1e48 */

undefined4 FUN_804c1e48(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
        uVar1 = 0xffffffee;
      }
      else {
        piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0xc400c1f) == 0) {
          uVar1 = 0xffffffee;
        }
        else {
          FUN_8055a284(*(undefined4 *)(*piVar3 + 0xf24c),0xffffffff);
          uVar1 = FUN_804c1e20(param_1,param_2,param_3);
          FUN_8055a324(*(undefined4 *)(*piVar3 + 0xf24c));
        }
      }
    }
  }
  return uVar1;
}


/* 0x804c1f84 */

int FUN_804c1f84(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_20 [16];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if ((*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) &&
         (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4),
         (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)) {
        uVar3 = *(uint *)(param_1 * 4 + -0x7f517c80);
        if (uVar3 < 3) {
          return -0x10;
        }
        if (6 < uVar3) {
          if (uVar3 < 0xc) {
            if (uVar3 < 8) {
              return -0x10;
            }
            *param_3 = 2;
          }
          return -0x10;
        }
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        iVar1 = ((int)uVar3 >> 5) * 4;
        if ((*(uint *)(iVar1 + *piVar4 + 0x560) >> (param_2 & 0x1f) & 1) != 0) {
          iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_20);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_20,0xc2c);
          *param_3 = uVar2;
          return 0;
        }
        if ((*(uint *)(iVar1 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
          *param_3 = 2;
          return 0;
        }
      }
      iVar1 = -0x12;
    }
  }
  return iVar1;
}


/* 0x804c2150 */

uint FUN_804c2150(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_88 [76];
  int local_3c;
  uint local_38;

  if (param_3 < 8) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 2) == 0) {
      uVar1 = param_3 >> 0x1f & 0xfffffffcU | 0xfffffff0;
    }
    else {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_88);
      if (-1 < (int)uVar1) {
        if (-1 < param_3) {
          local_3c = param_3;
        }
        local_38 = (uint)(-1 < param_3);
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x44))
                          (param_1,param_2,auStack_88);
        if (-1 < (int)uVar1) {
          uVar1 = 0;
          *(int *)(param_2 * 0x14 + *(int *)(param_1 * 4 + -0x7f6a93f0) + 4) = local_3c;
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804c2280 */

undefined4 FUN_804c2280(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_804c2150(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_ut_priority_set__u__d_p_8087f488,param_1,param_2,param_3,uVar1);
    }
  }
  return uVar1;
}


/* 0x804c23b4 */

undefined4 FUN_804c23b4(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 * 0x14 + *(int *)(param_1 * 4 + -0x7f6a93f0) + 4);
        FUN_8055d918(0x800,s_bcm_port_ut_priority_get__u__d_p_8087f4bc,param_1,param_2,*param_3);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804c24a0 */

int FUN_804c24a0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined **ppuVar4;
  undefined *puVar5;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  uVar2 = *param_3;
  if (((uVar2 & 0x200000) != 0) && (iVar1 = FUN_8047a7b4(param_1,param_2,param_3 + 0x13), iVar1 < 0)
     ) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_encap_get_failed___s_8087f4e8,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 1) != 0) && (iVar1 = FUN_8047a630(param_1,param_2,param_3 + 1), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_enable_get_failed___s_8087f508,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 2) != 0) && (iVar1 = FUN_8047c238(param_1,param_2,param_3 + 2), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_link_status_get_failed__8087f528,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 4) != 0) && (iVar1 = FUN_80479260(param_1,param_2,param_3 + 3), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_autoneg_get_failed___s_8087f550,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x80000) != 0) && (iVar1 = FUN_80479020(param_1,param_2,param_3 + 0x16), iVar1 < 0))
  {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_advert_get_failed___s_8087f574,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((uVar2 & 0x100000) != 0) {
    iVar1 = FUN_804790dc(param_1,param_2,param_3 + 0x18);
    if (iVar1 < 0) {
      param_3[0x18] = 0;
      param_3[0x17] = 0;
    }
    else {
      param_3[0x17] = 1;
    }
  }
  if (((uVar2 & 8) != 0) && (iVar1 = FUN_8047e9bc(param_1,param_2,param_3 + 4), iVar1 < 0)) {
    if (iVar1 != -10) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      puVar5 = *ppuVar4;
      pcVar3 = s_bcm_port_speed_get_failed___s_8087f594;
      goto LAB_804c283c;
    }
    param_3[4] = 0;
  }
  if (((uVar2 & 0x10) != 0) && (iVar1 = FUN_8047a30c(param_1,param_2,param_3 + 5), iVar1 < 0)) {
    if (iVar1 != -10) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      puVar5 = *ppuVar4;
      pcVar3 = s_bcm_port_duplex_get_failed___s_8087f5b4;
LAB_804c283c:
      FUN_8055d918(0x10000,pcVar3,puVar5);
      return iVar1;
    }
    param_3[5] = 0;
  }
  if (((uVar2 & 0x30000) != 0) &&
     (iVar1 = FUN_8047d22c(param_1,param_2,param_3 + 0x11,param_3 + 0x12), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_pause_get_failed___s_8087f5d4,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x40000) != 0) && (iVar1 = FUN_8047d0b4(param_1,param_2,param_3 + 0x14), iVar1 < 0))
  {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_pause_addr_get_failed____8087f5f4,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x40) != 0) && (iVar1 = FUN_8047bfec(param_1,param_2,param_3 + 7), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_learn_get_failed___s_8087f618,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x80) != 0) && (iVar1 = FUN_80479ce0(param_1,param_2,param_3 + 8), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_discard_get_failed___s_8087f638,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x100) != 0) && (iVar1 = FUN_804c1380(param_1,param_2,param_3 + 9), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_esw_port_vlan_member_get_fai_8087f65c,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x200) != 0) && (iVar1 = FUN_8047f464(param_1,param_2,param_3 + 10), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_untagged_priority_get_f_8087f688,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x400) != 0) && (iVar1 = FUN_8047f5e8(param_1,param_2,param_3 + 0xb), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_untagged_vlan_get_faile_8087f6b4,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x800) != 0) && (iVar1 = FUN_8047ebfc(param_1,param_2,param_3 + 0xc), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_stp_get_failed___s_8087f6dc,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((uVar2 & 0x1000) != 0) {
    iVar1 = FUN_8047d534(param_1,param_2,param_3 + 0xd);
    if (iVar1 != -0x10) {
      if (-1 < iVar1) goto LAB_804c2bf8;
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_port_pfm_get_failed___s_8087f6fc,*ppuVar4);
    }
    if ((iVar1 < 0) && (iVar1 != -0x10)) {
      return iVar1;
    }
  }
LAB_804c2bf8:
  if (((uVar2 & 0x2000) != 0) && (iVar1 = FUN_8047c478(param_1,param_2,param_3 + 0xe), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_loopback_get_failed___s_8087f71c,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x4000) != 0) && (iVar1 = FUN_8047c5fc(param_1,param_2,param_3 + 0xf), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_master_get_failed___s_8087f740,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x400000) != 0) &&
     (iVar1 = FUN_80480640(param_1,param_3 + 0x19,param_3 + 0x1a,param_2), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_rate_mcast_get_failed___s_8087f760,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x800000) != 0) &&
     (iVar1 = FUN_804802ac(param_1,param_3 + 0x1b,param_3 + 0x1c,param_2), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_rate_bcast_get_failed___s_8087f780,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x1000000) != 0) &&
     (iVar1 = FUN_80480420(param_1,param_3 + 0x1d,param_3 + 0x1e,param_2), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_rate_dlfbc_get_failed___s_8087f7a0,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x2000000) != 0) &&
     (iVar1 = FUN_8047ea78(param_1,param_2,param_3 + 0x1f), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_speed_max_failed___s_8087f7c0,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x4000000) != 0) &&
     (iVar1 = FUN_80478f64(param_1,param_2,param_3 + 0x20), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_ability_get_failed___s_8087f7e0,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x8000000) != 0) &&
     (iVar1 = FUN_8047ad08(param_1,param_2,param_3 + 0x21), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_frame_max_get_failed____8087f804,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x10000000) != 0) &&
     (iVar1 = FUN_8047c780(param_1,param_2,param_3 + 0x22), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_mdix_get_failed___s_8087f828,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (((uVar2 & 0x20000000) != 0) &&
     (iVar1 = FUN_8047c904(param_1,param_2,param_3 + 0x23), iVar1 < 0)) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_mdix_status_get_failed__8087f848,*ppuVar4);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((uVar2 & 0x40000000) != 0) {
    iVar1 = FUN_8047cb50(param_1,param_2,param_3 + 0x24);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_port_medium_get_failed___s_8087f870,*ppuVar4);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  if (-1 < (int)uVar2) {
    return 0;
  }
  iVar1 = FUN_804cb898(param_1,param_2,param_3 + 0x25);
  if (-1 < iVar1) {
    return 0;
  }
  if (iVar1 + 0x12U < 0x13) {
    ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
  }
  else {
    ppuVar4 = &PTR_s_Unknown_error_8088833c;
  }
  FUN_8055d918(0x10000,s_bcm_port_fault_get_failed___s_8087f890,*ppuVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  return 0;
}


/* 0x804c30fc */

uint FUN_804c30fc(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined **ppuVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  uVar2 = *param_3;
  if (((uVar2 & 0x200000) != 0) &&
     (uVar1 = FUN_8047a870(param_1,param_2,param_3[0x13]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_encap_set_failed___s_8087f8b0,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 1) != 0) && (uVar1 = FUN_8047a6ec(param_1,param_2,param_3[1]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_enable_set_failed___s_8087f8d0,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x40000) != 0) &&
     (uVar1 = FUN_8047d170(param_1,param_2,param_3 + 0x14), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_pause_addr_set_failed____8087f8f0,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x4000) != 0) &&
     (uVar1 = FUN_8047c6b8(param_1,param_2,param_3[0xf]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_master_set_failed___s_8087f914,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x40) != 0) && (uVar1 = FUN_8047c170(param_1,param_2,param_3[7]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_learn_set_failed___s_8087f934,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x80) != 0) && (uVar1 = FUN_80479d9c(param_1,param_2,param_3[8]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_discard_set_failed___s_8087f954,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x100) != 0) && (uVar1 = FUN_804c15e0(param_1,param_2,param_3[9]), (int)uVar1 < 0))
  {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_esw_port_vlan_member_set_fai_8087f978,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x200) != 0) && (uVar1 = FUN_8047f520(param_1,param_2,param_3[10]), (int)uVar1 < 0))
  {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_untagged_priority_set_f_8087f9a4,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x400) != 0) &&
     (uVar1 = FUN_8047f6a4(param_1,param_2,*(undefined2 *)(param_3 + 0xb)), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_untagged_vlan_set___d__f_8087f9d0,*(undefined2 *)(param_3 + 0xb)
                 ,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if ((uVar2 & 0x1000) != 0) {
    uVar1 = FUN_8047d5f0(param_1,param_2,param_3[0xd]);
    if (uVar1 != 0xfffffff0) {
      if (-1 < (int)uVar1) goto LAB_804c35b0;
      if (uVar1 + 0x12 < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_port_pfm_set_failed___s_8087f9fc,*ppuVar4);
    }
    if (((int)uVar1 < 0) && (uVar1 != 0xfffffff0)) {
      return uVar1;
    }
  }
LAB_804c35b0:
  if (((uVar2 & 0x2000) != 0) &&
     (uVar1 = FUN_8047c534(param_1,param_2,param_3[0xe]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_loopback_set_failed___s_8087fa1c,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x80000) != 0) &&
     (uVar1 = FUN_80479198(param_1,param_2,param_3[0x16]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_advert_set_failed___0x__8087fa40,param_3[0x16],*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 4) != 0) && (uVar1 = FUN_8047931c(param_1,param_2,param_3[3]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_autoneg_set_failed___s_8087fa68,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 8) != 0) && (uVar1 = FUN_8047eb34(param_1,param_2,param_3[4]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_speed_set_failed___s_8087fa8c,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x10) != 0) && (uVar1 = FUN_8047a3c8(param_1,param_2,param_3[5]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_duplex_set_failed___s_8087faac,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  uVar1 = 0xffffffff;
  if ((uVar2 & 0x30000) != 0) {
    uVar3 = 0xffffffff;
    if ((uVar2 & 0x10000) != 0) {
      uVar3 = param_3[0x11];
    }
    if ((uVar2 & 0x20000) != 0) {
      uVar1 = param_3[0x12];
    }
    uVar1 = FUN_8047d2e8(param_1,param_2,uVar3,uVar1);
    if ((int)uVar1 < 0) {
      if (uVar1 + 0x12 < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_port_pause_set_failed___s_8087facc,*ppuVar4);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
  }
  if ((uVar2 & 0x400000) != 0) {
    uVar1 = FUN_804806ec(param_1,param_3[0x19],(uint)(param_3[0x1a] != 0) << 1,param_2);
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff0);
    if ((int)uVar1 < 0) {
      if (uVar1 + 0x12 < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_rate_mcast_port_set_failed____8087faec,*ppuVar4);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
  }
  if ((uVar2 & 0x800000) != 0) {
    uVar1 = FUN_80480358(param_1,param_3[0x1b],(uint)(param_3[0x1c] != 0) << 2,param_2);
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff0);
    if ((int)uVar1 < 0) {
      if (uVar1 + 0x12 < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_rate_bcast_port_set_failed____8087fb10,*ppuVar4);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
  }
  if ((uVar2 & 0x1000000) != 0) {
    uVar1 = FUN_804804cc(param_1,param_3[0x1d],param_3[0x1e] != 0,param_2);
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff0);
    if ((int)uVar1 < 0) {
      if (uVar1 + 0x12 < 0x13) {
        ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar4 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_bcm_rate_dlfbcast_port_set_faile_8087fb34,*ppuVar4);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
  }
  if (((uVar2 & 0x800) != 0) && (uVar1 = FUN_8047ecb8(param_1,param_2,param_3[0xc]), (int)uVar1 < 0)
     ) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_stp_set_failed___s_8087fb5c,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if (((uVar2 & 0x8000000) != 0) &&
     (uVar1 = FUN_8047adc4(param_1,param_2,param_3[0x21]), (int)uVar1 < 0)) {
    if (uVar1 + 0x12 < 0x13) {
      ppuVar4 = &PTR_DAT_808882f0 + -uVar1;
    }
    else {
      ppuVar4 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_bcm_port_frame_max_set_failed____8087fb7c,*ppuVar4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  if ((uVar2 & 0x10000000) == 0) {
    return 0;
  }
  uVar2 = FUN_8047c83c(param_1,param_2,param_3[0x22]);
  if (-1 < (int)uVar2) {
    return 0;
  }
  if (uVar2 + 0x12 < 0x13) {
    ppuVar4 = &PTR_DAT_808882f0 + -uVar2;
  }
  else {
    ppuVar4 = &PTR_s_Unknown_error_8088833c;
  }
  FUN_8055d918(0x10000,s_bcm_port_mdix_set_failed___s_8087fba0,*ppuVar4);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  return 0;
}


/* 0x804c3b34 */

undefined4 FUN_804c3b34(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  FUN_80489720(param_3);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = 0x827a03b;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) goto LAB_804c3c5c;
    uVar2 = *param_3 | 0x8c0;
  }
  *param_3 = uVar2;
LAB_804c3c5c:
  uVar1 = FUN_8047e844(param_1,param_2,param_3);
  return uVar1;
}


/* 0x804c3c84 */

undefined4 FUN_804c3c84(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = 0x827a03b;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) goto LAB_804c3d88;
    uVar2 = *param_3 | 0x8c0;
  }
  *param_3 = uVar2;
LAB_804c3d88:
  if (param_3[3] != 0) {
    *param_3 = *param_3 & 0xfffcffe7;
  }
  uVar1 = FUN_8047e900();
  return uVar1;
}


/* 0x804c3dc0 */

int FUN_804c3dc0(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar3 + *piVar2 + 0x340) >> (param_2 & 0x1f) & 1) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *param_3 = 0x827a03b;
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff374) != 0) {
      *param_3 = *param_3 | 0x800;
    }
    if ((*(uint *)(iVar3 + *piVar2 + 0x3c8) >> (param_2 & 0x1f) & 1) == 0) goto LAB_804c3ef4;
    uVar1 = *param_3 | 4;
  }
  *param_3 = uVar1;
LAB_804c3ef4:
  iVar3 = FUN_8047e844(param_1,param_2,param_3);
  if ((-1 < iVar3) && (iVar3 = 0, param_3[3] != 0)) {
    *param_3 = *param_3 & 0xfffcffe7;
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x804c3f3c */

void FUN_804c3f3c(void)

{
  FUN_8047e900();
  return;
}


/* 0x804c3f5c */

undefined4 FUN_804c3f5c(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = FUN_805e5490(s_driver_not_initialized_8087fbc0);
    uVar2 = 0xffffffef;
    if (uVar1 <= param_4) {
      FUN_805e52d0(param_3,s_driver_not_initialized_8087fbd8);
      uVar2 = 0xffffffef;
    }
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) == 0) ||
       (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0)) {
      uVar1 = FUN_805e5490(s_invalid_port_8087fbf0);
      uVar2 = 0xffffffee;
      if (uVar1 <= param_4) {
        FUN_805e52d0(param_3,s_invalid_port_8087fc00);
        uVar2 = 0xffffffee;
      }
    }
    else {
      uVar2 = FUN_8059c520(param_1,param_2,param_3,param_4);
    }
  }
  return uVar2;
}


/* 0x804c4070 */

uint FUN_804c4070(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined1 auStack_1c [4];

  uVar6 = (uint)(param_3 != 0);
  piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
  iVar3 = param_2 * 0x14;
  uVar1 = 0xfffffffc;
  if ((*(int *)(iVar3 + *piVar4) != 0) &&
     (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar3 + *piVar4) + 0x54) != 0)) {
    uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x54))(param_1,param_2);
  }
  if (-1 < (int)uVar1) {
    if (uVar6 == 0) {
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar3 + *piVar4) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar3 + *piVar4) + 0x38) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x38))(param_1,param_2,2);
      }
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    uVar2 = FUN_805a09a8(param_1,0x2ab,param_2,0);
    uVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
    if ((-1 < (int)uVar1) &&
       (uVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_30), -1 < (int)uVar1)) {
      if (uVar6 == 0) {
        FUN_80572de4(param_1,0x1c8,auStack_30,0x74c,0);
      }
      else {
        FUN_80572de4(param_1,0x1c8,auStack_30,0x74c,1);
      }
      FUN_805a0204(param_1,0x2ab,&local_20,0x74c,uVar6 != 0);
      uVar2 = FUN_805a09a8(param_1,0x2ab,param_2,0);
      uVar1 = FUN_8059f32c(param_1,uVar2,local_20);
      if ((-1 < (int)uVar1) &&
         (uVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_30), -1 < (int)uVar1)) {
        if (uVar6 == 0) {
          uVar2 = FUN_805a09a8(param_1,0x4cf,param_2,0);
          uVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          FUN_805a0204(param_1,0x4cf,&local_20,0xe6,0);
          uVar2 = FUN_805a09a8(param_1,0x4cf,param_2,0);
          uVar1 = FUN_8059f32c(param_1,uVar2,local_20);
        }
        else {
          if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620) == 0) {
            iVar3 = 1;
          }
          else {
            iVar3 = FUN_8059fb20(param_1,0x4cf,0xe6);
            iVar3 = 1 << (iVar3 - 1U & 0x1f);
          }
          uVar2 = FUN_805a09a8(param_1,0x4cf,param_2,0);
          uVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          FUN_805a0204(param_1,0x4cf,&local_20,0xe6,iVar3);
          uVar2 = FUN_805a09a8(param_1,0x4cf,param_2,0);
          uVar1 = FUN_8059f32c(param_1,uVar2,local_20);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar1 = FUN_8047ecb8(param_1,param_2,4);
        }
        if ((((-1 < (int)uVar1) &&
             (uVar1 = FUN_80476f54(param_1,param_2,0xffffffff,0xffffffff,0), -1 < (int)uVar1)) &&
            (uVar1 = FUN_804ef004(param_1,param_2,uVar6), -1 < (int)uVar1)) &&
           ((uVar1 = FUN_80482694(param_1,auStack_1c), -1 < (int)uVar1 &&
            (uVar1 = FUN_80482b84(param_1,0,param_2,uVar6 << 2), -1 < (int)uVar1)))) {
          puVar5 = &DAT_806b5940;
          if (uVar6 != 0) {
            puVar5 = &DAT_806b5948;
          }
          uVar1 = FUN_8046e488(param_1,param_2,puVar5,0,0,0);
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804c4470 */

uint FUN_804c4470(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_20 [2];

  bVar1 = false;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar2 = 0xffffffef;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar2 = 0xffffffee;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar2 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar6 + 0xf24c),0xffffffff);
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar5 = ((int)uVar2 >> 5) * 4;
      if ((((*(uint *)(iVar5 + *piVar6 + 0x230) >> (param_2 & 0x1f) & 1) != 0) && (param_3 == 0)) ||
         (((*(uint *)(iVar5 + *piVar6 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0 && (param_3 != 0)))) {
        bVar1 = true;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x40) == 0) {
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
          return 0xfffffff0;
        }
      }
      if (bVar1) {
        uVar2 = FUN_804c4070(param_1,param_2,param_3);
      }
      else {
        piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar2 = param_2;
        if ((int)param_2 < 0) {
          uVar2 = param_2 + 0x1f;
        }
        iVar5 = ((int)uVar2 >> 5) * 4;
        if ((*(uint *)(iVar5 + *piVar6 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
          if (((*(uint *)(iVar5 + *piVar6 + 0x120) >> (param_2 & 0x1f) & 1) == 0) ||
             ((*(uint *)(iVar5 + *piVar6 + 0x340) >> (param_2 & 0x1f) & 1) == 0)) {
            uVar2 = -(uint)(param_3 != 0) & 0xfffffff0;
          }
          else {
            uVar2 = -(uint)(param_3 != 3) & 0xfffffff0;
          }
        }
        else {
          piVar6 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar5 = param_2 * 0x14;
          uVar2 = 0xfffffffc;
          if ((*(int *)(iVar5 + *piVar6) != 0) &&
             (uVar2 = 0xfffffff0, *(int *)(*(int *)(iVar5 + *piVar6) + 0x54) != 0)) {
            uVar2 = (**(code **)(*(int *)(iVar5 + *piVar6) + 0x54))(param_1,param_2,param_3);
          }
        }
      }
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      if ((((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x3c8) >>
             (param_2 & 0x1f) & 1) != 0) && (bVar1 = param_3 == 3, -1 < (int)uVar2)) &&
         (uVar2 = FUN_804ba500(param_1,param_2,0x73d,bVar1), -1 < (int)uVar2)) {
        uVar3 = FUN_805a09a8(param_1,0x2ab,param_2,0);
        uVar2 = FUN_8059ef3c(param_1,uVar3,local_20);
        if (-1 < (int)uVar2) {
          FUN_805a0204(param_1,0x2ab,local_20,0x73d,bVar1);
          uVar3 = FUN_805a09a8(param_1,0x2ab,param_2,0);
          uVar2 = FUN_8059f32c(param_1,uVar3,local_20[0]);
          if (-1 < (int)uVar2) {
            uVar3 = FUN_805a09a8(param_1,0x9bb,param_2,0);
            uVar2 = FUN_8059ef3c(param_1,uVar3,local_20);
            if (-1 < (int)uVar2) {
              FUN_805a0204(param_1,0x9bb,local_20,0x747,bVar1);
              uVar3 = FUN_805a09a8(param_1,0x9bb,param_2,0);
              uVar2 = FUN_8059f32c(param_1,uVar3,local_20[0]);
            }
          }
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar2;
}


/* 0x804c48b4 */

int FUN_804c48b4(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar1 = ((int)uVar2 >> 5) * 4;
      if (((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >> (param_2 & 0x1f) & 1
           ) == 0) ||
         ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >> (param_2 & 0x1f) & 1)
          == 0)) {
        piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar3 = param_2 * 0x14;
        iVar1 = -4;
        if ((*(int *)(iVar3 + *piVar4) != 0) &&
           (iVar1 = -0x10, *(int *)(*(int *)(iVar3 + *piVar4) + 0x58) != 0)) {
          iVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x58))();
        }
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
      else {
        *param_3 = 3;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804c4a20 */

int FUN_804c4a20(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_28 [4];

  *param_3 = 0;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) == 0) {
        if ((*(uint *)(*piVar5 + 0xc) & 0x1c000) == 0) {
          iVar1 = -0x10;
        }
        else {
          local_28[0] = 0;
          uVar2 = FUN_805a09a8(param_1,0x7a6,param_2,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
          if (-1 < iVar1) {
            iVar3 = FUN_8059fcc4(param_1,0x7a6,local_28[0],0xbb6);
            iVar1 = 0;
            *param_3 = *param_3 + iVar3;
          }
        }
      }
      else {
        iVar1 = 0;
        if (0 < *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x14)) {
          do {
            local_28[0] = 0;
            uVar2 = FUN_805a09a8(param_1,0x1c0,param_2,iVar1);
            iVar3 = FUN_8059ef3c(param_1,uVar2,local_28);
            if (iVar3 < 0) {
              return iVar3;
            }
            iVar3 = FUN_8059fcc4(param_1,0x1c0,local_28[0],0x973);
            *param_3 = *param_3 + iVar3;
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x14));
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804c4c24 */

int FUN_804c4c24(int param_1,uint param_2,uint param_3,short param_4,ushort param_5)

{
  int iVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  uint local_68 [2];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  ushort local_58 [7];
  short local_4a;
  ushort local_42;
  int local_3c;
  uint local_34;
  int *local_2c;

  local_42 = param_5;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar6 = param_2;
    if ((int)param_2 < 0) {
      uVar6 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar6 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar6 = param_2;
        if ((int)param_2 < 0) {
          uVar6 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar6 >> 5) * 4 + *piVar8 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
          return -0x12;
        }
        if (((*(uint *)(param_2 * 4 + *piVar8 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar8 + 0x11354) & 0x40) != 0)) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
            return -0x10;
          }
          uVar5 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c) + 0x784) + 0xc);
          uVar10 = 0xffffffff;
          iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8288);
          uVar6 = 0xffffffff;
          local_3c = iVar1 + 1;
          local_4a = param_4;
          if ((int)uVar5 <= iVar1) {
            do {
              iVar2 = FUN_80598374(param_1,0x1e1,0xffffffff,uVar5,auStack_60);
              if (iVar2 < 0) {
                return iVar2;
              }
              iVar2 = FUN_80572dbc(param_1,0x1e1,auStack_60,0x565);
              uVar9 = (uint)(iVar2 != 0);
              iVar2 = FUN_80572dbc(param_1,0x1e1,auStack_60,0x120c);
              if (iVar2 != 0) {
                uVar9 = uVar9 | 2;
              }
              iVar2 = FUN_80572dbc(param_1,0x1e1,auStack_60,0x99c);
              if (iVar2 != 0) {
                uVar9 = uVar9 | 4;
              }
              sVar3 = FUN_80572dbc(param_1,0x1e1,auStack_60,0x566);
              if ((uVar10 >> 0x1f & (uint)(uVar9 == 0)) != 0) {
                uVar10 = uVar5;
              }
              if (uVar9 == param_3 && local_4a == sVar3) {
                uVar6 = uVar5;
                break;
              }
              uVar5 = uVar5 + 1;
            } while ((int)uVar5 <= iVar1);
          }
          if ((int)(uVar6 & uVar10) < 0) {
            return -6;
          }
          if ((int)uVar6 < 0) {
            FUN_805e5050(auStack_60,0,4);
            FUN_80572de4(param_1,0x1e1,auStack_60,0x566,local_4a);
            if ((param_3 & 1) != 0) {
              FUN_80572de4(param_1,0x1e1,auStack_60,0x565,1);
            }
            if ((param_3 & 2) != 0) {
              FUN_80572de4(param_1,0x1e1,auStack_60,0x120c,1);
            }
            if ((param_3 & 4) != 0) {
              FUN_80572de4(param_1,0x1e1,auStack_60,0x99c,1);
            }
            FUN_80572de4(param_1,0x1e1,auStack_60,0xa24,1);
            FUN_80572de4(param_1,0x1e1,auStack_60,0xa23,1);
            iVar1 = FUN_80598b78(param_1,0x1e1,0xffffffff,uVar10,auStack_60);
            uVar6 = uVar10;
            if (iVar1 < 0) {
              return iVar1;
            }
          }
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          FUN_805e4eb0(local_68,*piVar8 + 0x560,8);
          if ((*(uint *)(*piVar8 + 0x11354) & 0x40) != 0) {
            local_68[0] = local_68[0] | *(uint *)(*piVar8 + 0x5f0);
            local_68[1] = local_68[1] | *(uint *)(*piVar8 + 0x5f4);
          }
          uVar5 = 0;
          local_2c = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar1 = 0;
          uVar10 = uVar6;
          do {
            uVar9 = uVar5;
            if ((int)uVar5 < 0) {
              uVar9 = uVar5 + 0x1f;
            }
            if ((local_68[(int)uVar9 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
              local_34 = uVar10;
              iVar2 = FUN_80598374(param_1,0x1e2,0xffffffff,uVar10,auStack_5c);
              uVar11 = local_42;
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar4 = FUN_80572dbc(param_1,0x1e2,auStack_5c,0x151c);
              iVar2 = FUN_8047f5e8(param_1,uVar5,local_58);
              if (iVar2 < 0) {
                return iVar2;
              }
              if (uVar5 == param_2) {
                uVar9 = uVar6;
                if ((int)uVar6 < 0) {
                  uVar9 = uVar6 + 7;
                }
                iVar2 = (int)uVar9 >> 3;
                uVar9 = uVar6 + iVar2 * -8;
                if (((int)(uint)*(byte *)(*(int *)(iVar1 + *local_2c + 0x10) + iVar2) >>
                     (uVar9 & 0x1f) & 1U) != 0) {
                  return -8;
                }
                pbVar7 = (byte *)(*(int *)(iVar1 + *local_2c + 0x10) + iVar2);
                *pbVar7 = *pbVar7 | (byte)(1 << (uVar9 & 0x1f));
                if (uVar4 != uVar11) goto LAB_804c51a8;
              }
              else if (uVar4 == 0) {
                uVar9 = uVar6;
                if ((int)uVar6 < 0) {
                  uVar9 = uVar6 + 7;
                }
                pbVar7 = (byte *)(*(int *)(iVar1 + *local_2c + 0x10) + ((int)uVar9 >> 3));
                *pbVar7 = *pbVar7 & ~(byte)(1 << (uVar6 + ((int)uVar9 >> 3) * -8 & 0x1f));
                uVar11 = local_58[0];
LAB_804c51a8:
                FUN_805e5050(auStack_5c,0,4);
                FUN_80572de4(param_1,0x1e2,auStack_5c,0x151c,uVar11);
                FUN_80572de4(param_1,0x1e2,auStack_5c,0xdf8,
                             *(undefined4 *)(param_2 * 0x14 + *local_2c + 4));
                iVar2 = FUN_80598b78(param_1,0x1e2,0xffffffff,local_34,auStack_5c);
                if (iVar2 < 0) {
                  return iVar2;
                }
              }
            }
            iVar1 = iVar1 + 0x14;
            uVar5 = uVar5 + 1;
            uVar10 = uVar10 + local_3c;
            if (0x3f < (int)uVar5) {
              return 0;
            }
          } while( true );
        }
      }
      iVar1 = -0x12;
    }
  }
  return iVar1;
}


/* 0x804c5278 */

int FUN_804c5278(int param_1,uint param_2,uint param_3,short param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short sVar6;
  ushort uVar7;
  uint uVar4;
  int iVar5;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint local_48 [2];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  ushort local_38 [7];
  short local_2a;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar2 = -0x11;
  }
  else {
    uVar9 = param_2;
    if ((int)param_2 < 0) {
      uVar9 = param_2 + 0x1f;
    }
    iVar2 = -0x12;
    if ((*(uint *)(((int)uVar9 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar9 = param_2;
        if ((int)param_2 < 0) {
          uVar9 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar9 >> 5) * 4 + *piVar11 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
          return -0x12;
        }
        if (((*(uint *)(param_2 * 4 + *piVar11 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar11 + 0x11354) & 0x40) != 0)) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
            return -0x10;
          }
          iVar8 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c) + 0x784) + 0xc);
          iVar13 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8288);
          iVar2 = -1;
          local_2a = param_4;
          if (iVar8 <= iVar13) {
            do {
              iVar3 = FUN_80598374(param_1,0x1e1,0xffffffff,iVar8,auStack_40);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_80572dbc(param_1,0x1e1,auStack_40,0x565);
              uVar9 = (uint)(iVar3 != 0);
              iVar3 = FUN_80572dbc(param_1,0x1e1,auStack_40,0x120c);
              if (iVar3 != 0) {
                uVar9 = uVar9 | 2;
              }
              iVar3 = FUN_80572dbc(param_1,0x1e1,auStack_40,0x99c);
              if (iVar3 != 0) {
                uVar9 = uVar9 | 4;
              }
              sVar6 = FUN_80572dbc(param_1,0x1e1,auStack_40,0x566);
              if (uVar9 == param_3 && local_2a == sVar6) {
                iVar2 = iVar8;
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 <= iVar13);
          }
          if (iVar2 < 0) {
            return -7;
          }
          iVar3 = param_2 * (iVar13 + 1) + iVar2;
          iVar8 = FUN_80598374(param_1,0x1e2,0xffffffff,iVar3,auStack_3c);
          if (iVar8 < 0) {
            return iVar8;
          }
          uVar7 = FUN_80572dbc(param_1,0x1e2,auStack_3c,0x151c);
          iVar8 = FUN_8047f5e8(param_1,param_2,local_38);
          if (iVar8 < 0) {
            return iVar8;
          }
          if (uVar7 == 0) {
            return -7;
          }
          if ((uVar7 == local_38[0]) &&
             (((int)(uint)*(byte *)(*(int *)(param_2 * 0x14 + *(int *)(param_1 * 4 + -0x7f6a93f0) +
                                            0x10) + (iVar2 >> 3)) >>
               (iVar2 + (iVar2 >> 3) * -8 & 0x1fU) & 1U) == 0)) {
            return -7;
          }
          FUN_805e5050(auStack_3c,0,4);
          FUN_80572de4(param_1,0x1e2,auStack_3c,0x151c,local_38[0]);
          piVar11 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar8 = iVar2;
          if (iVar2 < 0) {
            iVar8 = iVar2 + 7;
          }
          pbVar10 = (byte *)(*(int *)(param_2 * 0x14 + *piVar11 + 0x10) + (iVar8 >> 3));
          *pbVar10 = *pbVar10 & ~(byte)(1 << (iVar2 + (iVar8 >> 3) * -8 & 0x1fU));
          iVar8 = FUN_80598b78(param_1,0x1e2,0xffffffff,iVar3,auStack_3c);
          if (iVar8 < 0) {
            return iVar8;
          }
          piVar12 = (int *)(&DAT_80ae8600 + param_1 * 4);
          FUN_805e4eb0(local_48,*piVar12 + 0x560,8);
          bVar1 = false;
          if ((*(uint *)(*piVar12 + 0x11354) & 0x40) != 0) {
            local_48[0] = local_48[0] | *(uint *)(*piVar12 + 0x5f0);
            local_48[1] = local_48[1] | *(uint *)(*piVar12 + 0x5f4);
          }
          uVar9 = 0;
          iVar8 = 0;
          do {
            uVar4 = uVar9;
            if ((int)uVar9 < 0) {
              uVar4 = uVar9 + 0x1f;
            }
            if (((local_48[(int)uVar4 >> 5] >> (uVar9 & 0x1f) & 1) != 0) && (uVar9 != param_2)) {
              iVar3 = iVar2;
              if (iVar2 < 0) {
                iVar3 = iVar2 + 7;
              }
              if (((int)(uint)*(byte *)(*(int *)(iVar8 + *piVar11 + 0x10) + (iVar3 >> 3)) >>
                   (iVar2 + (iVar3 >> 3) * -8 & 0x1fU) & 1U) != 0) {
                bVar1 = true;
                goto LAB_804c575c;
              }
            }
            uVar9 = uVar9 + 1;
            iVar8 = iVar8 + 0x14;
            if (0x3f < (int)uVar9) {
LAB_804c575c:
              if (bVar1) {
                return 0;
              }
              uVar9 = 0;
              iVar3 = 0;
              iVar8 = iVar2;
              do {
                uVar4 = uVar9;
                if ((int)uVar9 < 0) {
                  uVar4 = uVar9 + 0x1f;
                }
                if ((local_48[(int)uVar4 >> 5] >> (uVar9 & 0x1f) & 1) != 0) {
                  FUN_805e5050(auStack_3c,0,4);
                  iVar5 = FUN_80598b78(param_1,0x1e2,0xffffffff,iVar8,auStack_3c);
                  if (iVar5 < 0) {
                    return iVar5;
                  }
                  iVar5 = iVar2;
                  if (iVar2 < 0) {
                    iVar5 = iVar2 + 7;
                  }
                  pbVar10 = (byte *)(*(int *)(iVar3 + *(int *)(param_1 * 4 + -0x7f6a93f0) + 0x10) +
                                    (iVar5 >> 3));
                  *pbVar10 = *pbVar10 & ~(byte)(1 << (iVar2 + (iVar5 >> 3) * -8 & 0x1fU));
                }
                iVar3 = iVar3 + 0x14;
                uVar9 = uVar9 + 1;
                iVar8 = iVar8 + iVar13 + 1;
              } while ((int)uVar9 < 0x40);
              FUN_805e5050(auStack_40,0,4);
              iVar2 = FUN_80598b78(param_1,0x1e1,0xffffffff,iVar2,auStack_40);
              if (iVar2 < 0) {
                return iVar2;
              }
              return 0;
            }
          } while( true );
        }
      }
      iVar2 = -0x12;
    }
  }
  return iVar2;
}


/* 0x804c58b0 */

int FUN_804c58b0(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  ushort uVar5;
  uint uVar3;
  int iVar4;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint local_58 [2];
  undefined1 auStack_50 [4];
  ushort local_4c [2];
  undefined1 auStack_48 [12];
  int local_3c;
  int local_34;
  int local_2c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar2 = -0x11;
  }
  else {
    uVar7 = param_2;
    if ((int)param_2 < 0) {
      uVar7 = param_2 + 0x1f;
    }
    iVar2 = -0x12;
    if ((*(uint *)(((int)uVar7 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar7 = param_2;
        if ((int)param_2 < 0) {
          uVar7 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar7 >> 5) * 4 + *piVar9 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
          return -0x12;
        }
        if (((*(uint *)(param_2 * 4 + *piVar9 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar9 + 0x11354) & 0x40) != 0)) {
          iVar2 = param_1 * 4;
          piVar9 = (int *)(&DAT_80ae8600 + iVar2);
          if ((*(uint *)(*piVar9 + 0xc) & 0x1ff200) == 0) {
            return -0x10;
          }
          iVar6 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 0x784) + 0xc);
          local_3c = *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x8288);
          local_34 = local_3c + 1;
          if (iVar6 <= local_3c) {
            piVar11 = (int *)(iVar2 + -0x7f6a93f0);
            local_2c = param_2 * 0x14;
            do {
              iVar10 = param_2 * local_34 + iVar6;
              iVar2 = FUN_80598374(param_1,0x1e2,0xffffffff,iVar10,auStack_50);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar5 = FUN_80572dbc(param_1,0x1e2,auStack_50,0x151c);
              iVar2 = FUN_8047f5e8(param_1,param_2,local_4c);
              if (iVar2 < 0) {
                return iVar2;
              }
              if (uVar5 != 0) {
                if (uVar5 == local_4c[0]) {
                  iVar2 = iVar6;
                  if (iVar6 < 0) {
                    iVar2 = iVar6 + 7;
                  }
                  if (((int)(uint)*(byte *)(*(int *)(local_2c + *piVar11 + 0x10) + (iVar2 >> 3)) >>
                       (iVar6 + (iVar2 >> 3) * -8 & 0x1fU) & 1U) == 0) goto LAB_804c5dac;
                }
                FUN_805e5050(auStack_50,0,4);
                FUN_80572de4(param_1,0x1e2,auStack_50,0x151c,local_4c[0]);
                iVar2 = FUN_80598b78(param_1,0x1e2,0xffffffff,iVar10,auStack_50);
                if (iVar2 < 0) {
                  return iVar2;
                }
                iVar2 = iVar6;
                if (iVar6 < 0) {
                  iVar2 = iVar6 + 7;
                }
                pbVar8 = (byte *)(*(int *)(local_2c + *piVar11 + 0x10) + (iVar2 >> 3));
                *pbVar8 = *pbVar8 & ~(byte)(1 << (iVar6 + (iVar2 >> 3) * -8 & 0x1fU));
                FUN_805e4eb0(local_58,*piVar9 + 0x560,8);
                bVar1 = false;
                if ((*(uint *)(*piVar9 + 0x11354) & 0x40) != 0) {
                  local_58[0] = local_58[0] | *(uint *)(*piVar9 + 0x5f0);
                  local_58[1] = local_58[1] | *(uint *)(*piVar9 + 0x5f4);
                }
                uVar7 = 0;
                iVar2 = 0;
                do {
                  uVar3 = uVar7;
                  if ((int)uVar7 < 0) {
                    uVar3 = uVar7 + 0x1f;
                  }
                  if (((local_58[(int)uVar3 >> 5] >> (uVar7 & 0x1f) & 1) != 0) && (uVar7 != param_2)
                     ) {
                    iVar10 = iVar6;
                    if (iVar6 < 0) {
                      iVar10 = iVar6 + 7;
                    }
                    if (((int)(uint)*(byte *)(*(int *)(iVar2 + *piVar11 + 0x10) + (iVar10 >> 3)) >>
                         (iVar6 + (iVar10 >> 3) * -8 & 0x1fU) & 1U) != 0) {
                      bVar1 = true;
                      break;
                    }
                  }
                  uVar7 = uVar7 + 1;
                  iVar2 = iVar2 + 0x14;
                } while ((int)uVar7 < 0x40);
                uVar7 = 0;
                if (!bVar1) {
                  iVar10 = 0;
                  iVar2 = iVar6;
                  do {
                    uVar3 = uVar7;
                    if ((int)uVar7 < 0) {
                      uVar3 = uVar7 + 0x1f;
                    }
                    if ((local_58[(int)uVar3 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
                      FUN_805e5050(auStack_50,0,4);
                      iVar4 = FUN_80598b78(param_1,0x1e2,0xffffffff,iVar2,auStack_50);
                      if (iVar4 < 0) {
                        return iVar4;
                      }
                      iVar4 = iVar6;
                      if (iVar6 < 0) {
                        iVar4 = iVar6 + 7;
                      }
                      pbVar8 = (byte *)(*(int *)(iVar10 + *piVar11 + 0x10) + (iVar4 >> 3));
                      *pbVar8 = *pbVar8 & ~(byte)(1 << (iVar6 + (iVar4 >> 3) * -8 & 0x1fU));
                    }
                    iVar10 = iVar10 + 0x14;
                    uVar7 = uVar7 + 1;
                    iVar2 = iVar2 + local_34;
                  } while ((int)uVar7 < 0x40);
                  FUN_805e5050(auStack_48,0,4);
                  iVar2 = FUN_80598b78(param_1,0x1e1,0xffffffff,iVar6,auStack_48);
                  if (iVar2 < 0) {
                    return iVar2;
                  }
                }
              }
LAB_804c5dac:
              iVar6 = iVar6 + 1;
            } while (iVar6 <= local_3c);
          }
          return 0;
        }
      }
      iVar2 = -0x12;
    }
  }
  return iVar2;
}


/* 0x804c5e00 */

uint FUN_804c5e00(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_90 [84];
  int local_3c;
  undefined4 local_2c;

  iVar2 = param_1 * 4;
  uVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_90);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (local_3c == -1) {
LAB_804c5ec0:
    uVar1 = 0xfffffff0;
  }
  else {
    local_3c = param_3;
    if (param_3 == 1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11354) & 0x4000) != 0) goto LAB_804c5ec0;
      local_2c = 1;
    }
    else if (param_3 < 2) {
      if (param_3 != 0) {
        return 0xfffffffc;
      }
      local_3c = 0;
      local_2c = 0;
    }
    else {
      if (param_3 != 2) {
        return 0xfffffffc;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11354) & 0x4000) != 0) {
        local_3c = 1;
      }
      local_2c = 1;
    }
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x44))(param_1,param_2,auStack_90);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804c5f54 */

int FUN_804c5f54(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_2 != 0xffffffff) {
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      return -0x11;
    }
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return -0x12;
    }
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = -0x12;
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0xf24c),0xffffffff);
  if (param_2 == 0xffffffff) {
    uVar2 = *(uint *)(*piVar3 + 0x558);
    do {
      while( true ) {
        if (((int)uVar2 < 0) || (*(int *)(*piVar3 + 0x55c) < (int)uVar2)) goto LAB_804c6108;
        uVar1 = uVar2;
        if ((int)uVar2 < 0) {
          uVar1 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar2 & 0x1f) & 1) != 0) break;
        uVar2 = uVar2 + 1;
      }
      iVar4 = FUN_804c5e00(param_1,uVar2,param_3);
      uVar2 = uVar2 + 1;
    } while (-1 < iVar4);
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
         (param_2 & 0x1f) & 1) != 0) {
      iVar4 = FUN_804c5e00(param_1,param_2,param_3);
    }
  }
LAB_804c6108:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return iVar4;
}


/* 0x804c6158 */

int FUN_804c6158(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_88 [84];
  int local_34;

  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_88);
  if (-1 < iVar1) {
    if (local_34 == -1) {
      iVar1 = -0x10;
    }
    else {
      if (local_34 == 1) {
        local_34 = 1;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x4000) != 0) {
          local_34 = 2;
        }
      }
      else if ((local_34 < 2) || (local_34 != 2)) {
        *param_3 = 0;
        return 0;
      }
      *param_3 = local_34;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804c6224 */

undefined4 FUN_804c6224(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_2 != 0xffffffff) {
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      return 0xffffffef;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return 0xffffffee;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return 0xffffffee;
    }
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0xf24c),0xffffffff);
  if (param_2 == 0xffffffff) {
    for (param_2 = *(uint *)(*piVar3 + 0x558);
        (-1 < (int)param_2 && ((int)param_2 <= *(int *)(*piVar3 + 0x55c))); param_2 = param_2 + 1) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (param_2 & 0x1f) & 1) != 0) break;
    }
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar2 = 0xffffffee;
  }
  else {
    uVar2 = FUN_804c6158(param_1,param_2,param_3);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return uVar2;
}


/* 0x804c6410 */

int FUN_804c6410(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_a8 [84];
  int local_54;
  uint local_50;
  undefined1 auStack_30 [8];

  if (param_2 != 0xffffffff) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
  }
  iVar5 = param_1 * 4;
  if (param_4 + 1 < 0x41) {
    piVar6 = (int *)(&DAT_80ae8600 + iVar5);
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
      if (1 < param_3 + 1) goto LAB_804c66fc;
      local_54 = -1;
      iVar3 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_a8);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (local_54 == -1) {
        return -0x10;
      }
      if ((int)param_4 < 0) {
        return 0;
      }
      local_50 = param_4;
      iVar5 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x44))(param_1,param_2,auStack_a8);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    else {
      if (0x40 < param_3 + 1) {
        return -4;
      }
      if ((int)param_5 < 0) goto LAB_804c66fc;
      bVar1 = (param_5 & 0x100) != 0;
      if (bVar1) {
        param_5 = param_5 & 0xfffffeff;
      }
      if ((param_5 & 0xffffff00) != 0) {
        return -4;
      }
      if ((int)(param_3 & param_4) < 0) {
        return 0;
      }
      if (-1 < (int)param_3) {
        FUN_805e5050(auStack_30,0,4);
        FUN_80572de4(param_1,0x24,auStack_30,0x45e,param_4);
        FUN_80572de4(param_1,0x24,auStack_30,0xdf8,param_5);
        FUN_80572de4(param_1,0x24,auStack_30,0x29d,bVar1);
        if ((*(uint *)(*piVar6 + 0x11354) & 0x2000) == 0) {
          iVar5 = 0;
          do {
            iVar3 = FUN_80598b78(param_1,0x24,0xffffffff,param_3,auStack_30);
            iVar5 = iVar5 + 1;
            if (iVar3 < 0) {
              return iVar3;
            }
            param_3 = param_3 + 0x40;
          } while (iVar5 < 1);
          return 0;
        }
        iVar5 = FUN_80598b78(param_1,0x24,0xffffffff,param_2 * 0x40 + param_3,auStack_30);
        if (iVar5 < 0) {
          return iVar5;
        }
        return 0;
      }
      FUN_805e5050(auStack_30,0,4);
      FUN_80572de4(param_1,0x24,auStack_30,0x45e,param_4);
      FUN_80572de4(param_1,0x24,auStack_30,0xdf8,param_5);
      FUN_80572de4(param_1,0x24,auStack_30,0x29d,bVar1);
      iVar3 = param_2 * 0x40;
      if ((*(uint *)(*piVar6 + 0x11354) & 0x2000) == 0) {
        iVar3 = 0;
        iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar5) + 0x1348);
      }
      else {
        iVar5 = iVar3 + 0x40;
      }
      if (iVar3 < iVar5) {
        do {
          iVar2 = FUN_80598b78(param_1,0x24,0xffffffff,iVar3,auStack_30);
          iVar3 = iVar3 + 1;
          if (iVar2 < 0) {
            return iVar2;
          }
        } while (iVar3 < iVar5);
        return 0;
      }
    }
    iVar5 = 0;
  }
  else {
LAB_804c66fc:
    iVar5 = -4;
  }
  return iVar5;
}


/* 0x804c67a4 */

int FUN_804c67a4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (param_2 != 0xffffffff) {
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      return -0x11;
    }
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if ((*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) ||
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x2000) == 0)) {
      return -0x12;
    }
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = -0x12;
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0xf24c),0xffffffff);
  if (param_2 == 0xffffffff) {
    if ((*(uint *)(*piVar3 + 0x11354) & 0x2000) != 0) {
      uVar2 = *(uint *)(*piVar3 + 0x558);
      do {
        while( true ) {
          if (((int)uVar2 < 0) || (*(int *)(*piVar3 + 0x55c) < (int)uVar2)) goto LAB_804c69d0;
          uVar1 = uVar2;
          if ((int)uVar2 < 0) {
            uVar1 = uVar2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar2 & 0x1f) & 1) != 0)
          break;
          uVar2 = uVar2 + 1;
        }
        iVar4 = FUN_804c6410(param_1,uVar2,param_3,param_4,param_5);
        uVar2 = uVar2 + 1;
      } while (-1 < iVar4);
      goto LAB_804c69d0;
    }
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_804c69d0;
  }
  iVar4 = FUN_804c6410(param_1,param_2,param_3,param_4,param_5);
LAB_804c69d0:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return iVar4;
}


/* 0x804c6a28 */

int FUN_804c6a28(int param_1,uint param_2,uint param_3,undefined4 *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_98 [84];
  int local_44;
  undefined4 local_40;
  undefined1 auStack_20 [8];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0x11354) & 0x2000) == 0) {
    if (param_2 != 0xffffffff) {
      return -0x12;
    }
LAB_804c6bbc:
    iVar2 = -4;
    if (param_3 + 1 < 0x41 && param_4 != (undefined4 *)0x0) {
      if (param_5 == (uint *)0x0) {
        iVar2 = -4;
      }
      else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        local_44 = -1;
        iVar2 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                          (param_1,param_2,auStack_98);
        if (-1 < iVar2) {
          iVar2 = 0;
          if (local_44 == -1) {
            iVar2 = -0x10;
          }
          else {
            *param_4 = local_40;
            *param_5 = 0xffffffff;
          }
        }
      }
      else {
        iVar2 = 0;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x2000) != 0) {
          iVar2 = param_2 << 6;
        }
        iVar2 = FUN_80598374(param_1,0x24,0xffffffff,iVar2 + (param_3 & (int)~param_3 >> 0x1f),
                             auStack_20);
        if (-1 < iVar2) {
          uVar3 = FUN_80572dbc(param_1,0x24,auStack_20,0x45e);
          *param_4 = uVar3;
          uVar1 = FUN_80572dbc(param_1,0x24,auStack_20,0xdf8);
          *param_5 = uVar1;
          iVar2 = FUN_80572dbc(param_1,0x24,auStack_20,0x29d);
          if (iVar2 == 0) {
            iVar2 = 0;
          }
          else {
            *param_5 = *param_5 | 0x100;
            iVar2 = 0;
          }
        }
      }
    }
  }
  else {
    if ((param_2 == 0xffffffff) && (param_2 = *(uint *)(*piVar4 + 0x558), -1 < (int)param_2)) {
      while ((int)param_2 <= *(int *)(*piVar4 + 0x55c)) {
        uVar1 = param_2;
        if ((int)param_2 < 0) {
          uVar1 = param_2 + 0x1f;
        }
        if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x560) >> (param_2 & 0x1f) & 1) != 0) ||
           (param_2 = param_2 + 1, (int)param_2 < 0)) break;
      }
    }
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      return -0x11;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
           (param_2 & 0x1f) & 1) != 0) goto LAB_804c6bbc;
    }
    iVar2 = -0x12;
  }
  return iVar2;
}


/* 0x804c6d38 */

uint FUN_804c6d38(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_38 [8];
  uint local_30;
  uint local_2c;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = 0;
  if ((*(uint *)(*piVar2 + 0xc) & 0x1ff374) == 0) {
    uVar3 = 0xfffffff0;
    if (param_4 == *(uint *)(*piVar2 + 0x5e8)) {
      uVar3 = -(uint)(param_5 != *(uint *)(*piVar2 + 0x5ec)) & 0xfffffff0;
    }
  }
  else {
    FUN_805e5050(auStack_38,0,8);
    local_30 = ~param_4 & *(uint *)(*piVar2 + 0x5e8);
    local_2c = ~param_5 & *(uint *)(*piVar2 + 0x5ec);
    FUN_80572de4(param_1,0x38,auStack_38,0x4e2,local_30);
    if ((int)param_3 < 0) {
      param_3 = 0;
      uVar4 = *(uint *)(*piVar2 + 0x1218);
    }
    else {
      if (*(int *)(*piVar2 + 0x1218) < (int)param_3) {
        return 0xfffffffc;
      }
      uVar4 = param_3;
    }
    if ((int)param_2 < 0) {
      param_2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1220);
      uVar5 = 0;
    }
    else {
      if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1220) < (int)param_2) {
        return 0xffffffee;
      }
      uVar5 = param_2;
    }
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar2 + 0x2f18),0xffffffff);
    for (; uVar1 = uVar5, (int)param_3 <= (int)uVar4; param_3 = param_3 + 1) {
      for (; (int)uVar1 <= (int)param_2; uVar1 = uVar1 + 1) {
        uVar3 = FUN_80598b78(param_1,0x38,0xffffffff,
                             (param_3 & *(uint *)(*piVar2 + 0x1218)) *
                             (*(int *)(*piVar2 + 0x1220) + 1) | uVar1 & *(uint *)(*piVar2 + 0x1220),
                             auStack_38);
        if ((int)uVar3 < 0) goto LAB_804c6f80;
      }
      if ((int)uVar3 < 0) break;
    }
LAB_804c6f80:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x2f18));
  }
  return uVar3;
}


/* 0x804c6fd4 */

int FUN_804c6fd4(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined1 auStack_30 [8];
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) == 0) {
    puVar2 = (uint *)(*piVar3 + 0x5e8);
  }
  else {
    if ((int)param_3 < 0) {
      return -4;
    }
    if (*(int *)(*piVar3 + 0x1218) < (int)param_3) {
      return -4;
    }
    if ((int)param_2 < 0) {
      return -0x12;
    }
    if (*(int *)(*piVar3 + 0x1220) < (int)param_2) {
      return -0x12;
    }
    iVar1 = FUN_80598374(param_1,0x38,0xffffffff,
                         (param_3 & *(uint *)(*piVar3 + 0x1218)) * (*(int *)(*piVar3 + 0x1220) + 1)
                         | param_2 & *(uint *)(*piVar3 + 0x1220),auStack_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_24 = 0;
    local_28 = 0;
    local_28 = FUN_80572dbc(param_1,0x38,auStack_30,0x4e2);
    local_20 = ~local_28 & *(uint *)(*piVar3 + 0x5e8);
    puVar2 = &local_20;
    local_1c = ~local_24 & *(uint *)(*piVar3 + 0x5ec);
  }
  FUN_805e4eb0(param_4,puVar2,8);
  return 0;
}


/* 0x804c714c */

int FUN_804c714c(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [12];
  int local_54;
  int local_4c;
  int local_44;
  undefined4 local_3c;
  int local_34;
  uint local_2c;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = -0x10;
  if ((*(uint *)(*piVar6 + 0x11350) & 0x8000000) != 0) {
    local_3c = 0;
    local_34 = 0;
    local_44 = *(int *)(*piVar6 + 0x1218) + 1;
    if ((int)param_2 < 0) {
      iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7d88) -
              *(int *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x734) + 0xc)) + 1;
      if (local_44 == 0) {
        trap(0x1c00);
      }
      if ((local_44 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      iVar5 = 0;
      local_4c = iVar3 / local_44 + -1;
      if (local_4c < 0) {
        FUN_800ee044(s_Assertion_failed__max_p_>__0__fi_8087fc10);
      }
    }
    else {
      iVar3 = ((int)param_2 >> 5) * 4;
      if ((*(uint *)(iVar3 + *piVar6 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *piVar6 + 0x678) == 0) {
        return -0x12;
      }
      if ((((*(uint *)(iVar3 + *piVar6 + 0x340) >> (param_2 & 0x1f) & 1) == 0) &&
          ((*(uint *)(iVar3 + *piVar6 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
         ((*(uint *)(param_2 * 4 + *piVar6 + 0x678) & 0x60) == 0)) {
        return -0x12;
      }
      iVar5 = param_2 - *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224);
      local_4c = iVar5;
    }
    if (param_3 < 0) {
      local_54 = 0;
      param_3 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218);
    }
    else {
      if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < param_3) {
        return -4;
      }
      local_54 = param_3;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (param_4 != (param_4 & *(uint *)(*piVar6 + 0x5e8))) {
      return -4;
    }
    if (param_5 != (param_5 & *(uint *)(*piVar6 + 0x5ec))) {
      return -4;
    }
    uVar2 = ~param_4 & *(uint *)(*piVar6 + 0x5e8);
    uVar4 = ~param_5 & *(uint *)(*piVar6 + 0x5ec);
    if (((uVar2 & *(uint *)(*piVar6 + 0x5f0)) != 0) || ((uVar4 & *(uint *)(*piVar6 + 0x5f4)) != 0))
    {
      local_3c = 1;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_70 = uVar2 & *(uint *)(*piVar6 + 0x560);
    local_6c = uVar4 & *(uint *)(*piVar6 + 0x564);
    if ((local_70 != 0) || (local_6c != 0)) {
      local_34 = 1;
      FUN_805e4eb0(&local_70,*piVar6 + 0x1a8,8);
    }
    local_68 = uVar2 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340);
    local_64 = uVar4 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x344);
    if ((local_34 != 0) && ((local_70 != 0 || (local_6c != 0)))) {
      local_68 = local_68 | local_70;
      local_64 = local_64 | local_6c;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_2c = local_68 >> (*(uint *)(*piVar6 + 0x1224) & 0x1f);
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0xf344),0xffffffff);
    if (iVar5 <= local_4c) {
      iVar3 = iVar5 * local_44;
      iVar1 = local_54;
      do {
        for (; iVar1 <= param_3; iVar1 = iVar1 + 1) {
          FUN_805e5050(auStack_60,0,4);
          iVar7 = FUN_80598374(param_1,0x1cd,0xffffffff,iVar3 + iVar1,auStack_60);
          if (-1 < iVar7) {
            FUN_80572de4(param_1,0x1cd,auStack_60,0x334,local_3c);
            if ((*(uint *)(*piVar6 + 0xc) & 0x1e3200) != 0) {
              FUN_80572de4(param_1,0x1cd,auStack_60,0x6b8,local_34);
            }
            FUN_80572de4(param_1,0x1cd,auStack_60,0x775,local_2c);
            iVar7 = FUN_80595250(param_1,0x1cd,0xd6d);
            if (iVar7 != 0) {
              uVar4 = FUN_8059fb20(param_1,0x1cd,0xd6d);
              FUN_80572de4(param_1,0x1cd,auStack_60,0xd6d,uVar2 & (1 << (uVar4 & 0x1f)) - 1U);
            }
            iVar7 = FUN_80598b78(param_1,0x1cd,0xffffffff,iVar3 + iVar1,auStack_60);
          }
        }
        iVar3 = iVar3 + local_44;
        iVar5 = iVar5 + 1;
        iVar1 = local_54;
      } while (iVar5 <= local_4c);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf344));
  }
  return iVar7;
}


/* 0x804c7758 */

int FUN_804c7758(int param_1,uint param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_30 [8];
  uint local_28;
  uint local_24;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar6 = -0x10;
  if ((*(uint *)(*piVar5 + 0x11350) & 0x8000000) != 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar6 = ((int)uVar1 >> 5) * 4;
    if ((*(uint *)(iVar6 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *piVar5 + 0x678) == 0) {
      return -0x12;
    }
    if ((((*(uint *)(iVar6 + *piVar5 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &&
        ((*(uint *)(iVar6 + *piVar5 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
       ((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0x60) == 0)) {
      return -0x12;
    }
    if ((param_3 < 0) ||
       (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar5 + 0x1218) < param_3)) {
      return -4;
    }
    iVar6 = FUN_80598374(param_1,0x1cd,0xffffffff,
                         (param_2 - *(int *)(*piVar5 + 0x1224)) * (*(int *)(*piVar5 + 0x1218) + 1) +
                         param_3,auStack_30);
    param_4[1] = 0;
    *param_4 = param_4[1];
    if (-1 < iVar6) {
      iVar2 = FUN_80572dbc(param_1,0x1cd,auStack_30,0x334);
      if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_80572dbc(param_1,0x1cd,auStack_30,0x6b8);
      }
      iVar4 = FUN_80572dbc(param_1,0x1cd,auStack_30,0x775);
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      local_24 = 0;
      local_28 = iVar4 << (*(uint *)(*piVar5 + 0x1224) & 0x1f);
      iVar4 = FUN_80595250(param_1,0x1cd,0xd6d);
      if (iVar4 != 0) {
        local_28 = FUN_80572dbc(param_1,0x1cd,auStack_30,0xd6d);
      }
      FUN_805e4eb0(param_4,*piVar5 + 0x5e8,8);
      if (iVar2 != 0) {
        *param_4 = *param_4 & ~*(uint *)(*piVar5 + 0x5f0);
        param_4[1] = param_4[1] & ~*(uint *)(*piVar5 + 0x5f4);
      }
      if (iVar3 != 0) {
        *param_4 = *param_4 & ~*(uint *)(*piVar5 + 0x560);
        param_4[1] = param_4[1] & ~*(uint *)(*piVar5 + 0x564);
      }
      if ((local_28 == 0) && (local_24 == 0)) {
        return iVar6;
      }
      *param_4 = *param_4 & ~local_28;
      param_4[1] = param_4[1] & ~local_24;
    }
  }
  return iVar6;
}


/* 0x804c7a80 */

uint FUN_804c7a80(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_38 [12];
  int local_2c;

  uVar7 = 0;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(*piVar5 + 0x11350) & 0x8000000) != 0) {
          uVar1 = param_2;
          if ((int)param_2 < 0) {
            uVar1 = param_2 + 0x1f;
          }
          iVar6 = ((int)uVar1 >> 5) * 4;
          if ((((*(uint *)(iVar6 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) == 0) &&
              ((*(uint *)(iVar6 + *piVar5 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
             ((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0x60) == 0)) {
            return 0xffffffee;
          }
          if (param_3 < 0) {
            param_3 = 0;
            iVar6 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218);
          }
          else {
            if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < param_3) {
              return 0xfffffffc;
            }
            iVar6 = param_3;
          }
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar2 = *(int *)(*piVar5 + 0x1224);
          local_2c = *(int *)(*piVar5 + 0x1218) + 1;
          FUN_8055a284(*(undefined4 *)(*piVar5 + 0xf344),0xffffffff);
          if (param_3 <= iVar6) {
            do {
              FUN_805e5050(auStack_38,0,4);
              iVar8 = (param_2 - iVar2) * local_2c + param_3;
              uVar7 = FUN_80598374(param_1,0x1cd,0xffffffff,iVar8,auStack_38);
              if (-1 < (int)uVar7) {
                FUN_80572de4(param_1,0x1cd,auStack_38,0x334,param_4 == 0);
                if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) {
                  FUN_80572de4(param_1,0x1cd,auStack_38,0x6b8,param_4 == 0);
                }
                uVar7 = FUN_80572110(param_1,0x1cd,0x775);
                iVar3 = (1 << (uVar7 & 0x1f)) + -1;
                if (param_4 != 0) {
                  iVar3 = 0;
                }
                FUN_80572de4(param_1,0x1cd,auStack_38,0x775,iVar3);
                iVar3 = FUN_80595250(param_1,0x1cd,0xd6d);
                if (iVar3 != 0) {
                  uVar7 = FUN_80572110(param_1,0x1cd,0xd6d);
                  iVar3 = (1 << (uVar7 & 0x1f)) + -1;
                  if (param_4 != 0) {
                    iVar3 = 0;
                  }
                  FUN_80572de4(param_1,0x1cd,auStack_38,0xd6d,iVar3);
                }
                uVar7 = FUN_80598b78(param_1,0x1cd,0xffffffff,iVar8,auStack_38);
              }
              param_3 = param_3 + 1;
            } while (param_3 <= iVar6);
          }
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf344));
          return uVar7;
        }
        if ((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0) {
          if ((*(uint *)(*piVar5 + 0x11348) & 0x1000000) == 0) {
            uVar7 = (uint)(param_4 == 0);
            uVar1 = 0xfffffff0;
          }
          else {
            uVar7 = param_3 < 0x80 ^ 1;
            uVar1 = 0xfffffffc;
          }
          return -uVar7 & uVar1;
        }
      }
      uVar1 = 0xffffffee;
    }
  }
  return uVar1;
}


/* 0x804c7eac */

uint FUN_804c7eac(int param_1,uint param_2,uint param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0x11350) & 0x8000000) == 0) {
    if ((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) == 0) {
      return 0xffffffee;
    }
    if ((*(uint *)(*piVar4 + 0x11348) & 0x1000000) != 0) {
      return -(param_3 >> 0x1f | (int)param_3 < 0x80 ^ 1) & 0xfffffffc;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar5 = ((int)uVar3 >> 5) * 4;
    if ((((*(uint *)(iVar5 + *piVar4 + 0x340) >> (param_2 & 0x1f) & 1) == 0) &&
        ((*(uint *)(iVar5 + *piVar4 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
       ((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) == 0)) {
      return 0xffffffee;
    }
    if (((int)param_3 < 0) ||
       (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar4 + 0x1218) < (int)param_3)) {
      return 0xfffffffc;
    }
    uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
    uVar3 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    iVar5 = FUN_8059fcc4(param_1,0x541,local_28,0x59b);
    uVar3 = 0;
    if (iVar5 == 0) {
      uVar3 = FUN_80598374(param_1,0x1cd,0xffffffff,
                           (param_2 - *(int *)(*piVar4 + 0x1224)) * (*(int *)(*piVar4 + 0x1218) + 1)
                           + param_3,auStack_24);
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      iVar5 = FUN_80572dbc(param_1,0x1cd,auStack_24,0x334);
      iVar2 = FUN_80572dbc(param_1,0x1cd,auStack_24,0x775);
      *param_4 = (uint)(iVar5 == 0 && iVar2 == 0);
      if ((*(uint *)(*piVar4 + 0xc) & 0x1e3200) != 0) {
        iVar5 = FUN_80572dbc(param_1,0x1cd,auStack_24,0x6b8);
        *param_4 = (uint)(iVar5 == 0);
      }
      iVar5 = FUN_80595250(param_1,0x1cd,0xd6d);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_80572dbc(param_1,0x1cd,auStack_24,0xd6d);
      uVar3 = (uint)(iVar5 == 0);
    }
  }
  *param_4 = uVar3;
  return 0;
}


/* 0x804c81e4 */

int FUN_804c81e4(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [2];

  if ((*(int *)(param_4 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_4)) {
    iVar1 = -0x10;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,param_4,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,param_4,uVar2,&local_30);
    if (-1 < iVar1) {
      local_28[1] = 0;
      local_28[0] = 0;
      uVar3 = param_3;
      if ((int)param_3 < 0) {
        uVar3 = param_3 + 0x1f;
      }
      local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] | 1 << (param_3 & 0x1f);
      if ((*(uint *)(*(int *)(param_4 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x10) & 1) == 0) {
        uVar3 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf5);
        if (param_5 == 0) {
          uVar3 = uVar3 & ~local_28[0];
        }
        else {
          uVar3 = uVar3 | local_28[0];
        }
        uVar4 = 0xf5;
      }
      else {
        uVar3 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf6);
        if (param_5 == 0) {
          uVar3 = uVar3 & ~local_28[0];
        }
        else {
          uVar3 = uVar3 | local_28[0];
        }
        FUN_805a06d8(param_1,param_4,&local_30,0xf6,uVar3);
        uVar3 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf7);
        if (param_5 == 0) {
          uVar3 = uVar3 & ~local_28[1];
        }
        else {
          uVar3 = uVar3 | local_28[1];
        }
        uVar4 = 0xf7;
      }
      FUN_805a06d8(param_1,param_4,&local_30,uVar4,uVar3);
      iVar1 = FUN_8059f22c(param_1,param_4,uVar2,local_30,local_2c);
    }
  }
  return iVar1;
}


/* 0x804c8434 */

int FUN_804c8434(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [2];

  if ((*(int *)(param_4 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_4)) {
    iVar1 = -0x10;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,param_4,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,param_4,uVar2,&local_30);
    if (-1 < iVar1) {
      local_28[1] = 0;
      local_28[0] = 0;
      uVar4 = param_3;
      if ((int)param_3 < 0) {
        uVar4 = param_3 + 0x1f;
      }
      local_28[(int)uVar4 >> 5] = local_28[(int)uVar4 >> 5] | 1 << (param_3 & 0x1f);
      if ((*(uint *)(*(int *)(param_4 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x10) & 1) == 0) {
        uVar4 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf5);
        local_28[0] = local_28[0] & uVar4;
      }
      else {
        uVar4 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf6);
        if (local_28[0] == 0) {
          uVar3 = FUN_805a0050(param_1,param_4,local_30,local_2c,0xf7);
          uVar4 = local_28[1];
          if (local_28[1] == 0) {
            FUN_800ee044(s_Assertion_failed__pbmp32__file_p_8087fc48);
          }
          local_28[0] = uVar4 & uVar3;
        }
        else {
          local_28[0] = local_28[0] & uVar4;
        }
      }
      *param_5 = (uint)(local_28[0] != 0);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804c8608 */

int FUN_804c8608(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar3 = param_3;
        if ((int)param_3 < 0) {
          uVar3 = param_3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_3 & 0x1f) & 1) == 0) {
          return -0x12;
        }
        if (*(int *)(param_3 * 4 + *piVar5 + 0x678) != 0) {
          uVar3 = param_2;
          if ((int)param_2 < 0) {
            uVar3 = param_2 + 0x1f;
          }
          uVar4 = 0x33;
          iVar1 = ((int)uVar3 >> 5) * 4;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x4b9;
          }
          iVar2 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 1);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar4 = 0x923;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x5fc;
          }
          iVar2 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 4);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar4 = 0x925;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x600;
          }
          iVar2 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 2);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0x60) == 0) {
            return 0;
          }
          if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) == 0) {
            return 0;
          }
          uVar4 = 0x33;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) == 0) {
            uVar4 = 0x4b9;
          }
          iVar2 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 1);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar4 = 0x923;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) == 0) {
            uVar4 = 0x5fc;
          }
          iVar2 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 4);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar4 = 0x925;
          if ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >> (param_2 & 0x1f)
              & 1) == 0) {
            uVar4 = 0x600;
          }
          iVar1 = FUN_804c81e4(param_1,param_2,param_3,uVar4,param_4 & 2);
          if (iVar1 < 0) {
            return iVar1;
          }
          return 0;
        }
      }
      iVar1 = -0x12;
    }
  }
  return iVar1;
}


/* 0x804c8938 */

int FUN_804c8938(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_30 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar3 = param_3;
        if ((int)param_3 < 0) {
          uVar3 = param_3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_3 & 0x1f) & 1) == 0) {
          return -0x12;
        }
        if (*(int *)(param_3 * 4 + *piVar5 + 0x678) != 0) {
          *param_4 = 0;
          uVar3 = param_2;
          if ((int)param_2 < 0) {
            uVar3 = param_2 + 0x1f;
          }
          uVar4 = 0x33;
          iVar1 = ((int)uVar3 >> 5) * 4;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x4b9;
          }
          iVar2 = FUN_804c8434(param_1,param_2,param_3,uVar4,local_30);
          if (iVar2 < 0) {
            return iVar2;
          }
          *param_4 = *param_4 | (uint)(local_30[0] != 0);
          uVar4 = 0x923;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x5fc;
          }
          iVar2 = FUN_804c8434(param_1,param_2,param_3,uVar4,local_30);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar3 = *param_4;
          if (local_30[0] != 0) {
            uVar3 = uVar3 | 4;
          }
          *param_4 = uVar3;
          uVar4 = 0x925;
          if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
            uVar4 = 0x600;
          }
          iVar1 = FUN_804c8434(param_1,param_2,param_3,uVar4,local_30);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar3 = *param_4;
          if (local_30[0] != 0) {
            uVar3 = uVar3 | 2;
          }
          *param_4 = uVar3;
          return 0;
        }
      }
      iVar1 = -0x12;
    }
  }
  return iVar1;
}


/* 0x804c8b94 */

undefined4 FUN_804c8b94(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 4) != 0) {
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x11c))();
      }
    }
  }
  return uVar1;
}


/* 0x804c8c74 */

undefined4 FUN_804c8c74(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 4) != 0) {
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x120))();
      }
    }
  }
  return uVar1;
}


/* 0x804c8d54 */

int FUN_804c8d54(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_78 [16];
  undefined4 local_38 [2];
  int local_30;
  undefined4 local_2c;
  uint local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    iVar1 = FUN_805510fc(param_1,param_2,param_3,param_4);
    return iVar1;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
  iVar1 = param_2 * 0x14;
  if (*(int *)(iVar1 + *piVar4 + 8) != -1) {
    if (*(int *)(iVar1 + *piVar4 + 0xc) == -1) {
      FUN_800ee044(s_Assertion_failed__PORT_unit__por_8087fc7c,param_2);
    }
    iVar2 = FUN_80462864(param_1,*(undefined4 *)(iVar1 + *piVar4 + 8));
    *(undefined4 *)(iVar1 + *piVar4 + 8) = 0xffffffff;
    *(undefined4 *)(iVar1 + *piVar4 + 0xc) = 0xffffffff;
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (param_3 == 0) {
LAB_804c8fd4:
    iVar1 = 0;
  }
  else {
    local_38[0] = 2;
    local_78[0] = 0;
    local_28[1] = 0;
    local_28[0] = 0;
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
    piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar2 = param_2 * 0x14;
    local_30 = param_3;
    local_2c = param_4;
    iVar1 = FUN_804626bc(param_1,0,local_28[0],local_28[1],*piVar4 + iVar2 + 8);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_804622ac(param_1,*(undefined4 *)(iVar2 + *piVar4 + 8),local_78,0,local_38,0,
                         *piVar4 + iVar2 + 0xc);
    if (-1 < iVar1) {
      iVar1 = FUN_80462920(param_1,*(undefined4 *)(iVar2 + *piVar4 + 8));
      if (-1 < iVar1) goto LAB_804c8fd4;
      FUN_80462454(param_1,*(undefined4 *)(iVar2 + *piVar4 + 8),
                   *(undefined4 *)(iVar2 + *piVar4 + 0xc));
    }
    FUN_80462864(param_1,*(undefined4 *)(iVar2 + *piVar4 + 8));
  }
  return iVar1;
}


/* 0x804c9048 */

undefined4 FUN_804c9048(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (uVar1 = 0xffffffee,
        *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) &&
       (uVar1 = 0xfffffffc, param_3 != (undefined4 *)0x0 && param_4 != (undefined4 *)0x0)) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar4 = param_2 * 0x14;
        if (*(int *)(iVar4 + *piVar3 + 8) == -1) {
          if (*(int *)(iVar4 + *piVar3 + 0xc) != -1) {
            FUN_800ee044(s_Assertion_failed__PORT_unit__por_8087fccc);
          }
          *param_3 = 0;
          *param_4 = 0;
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_804f5b3c(param_1,*(undefined4 *)(iVar4 + *piVar3 + 8),
                               *(undefined4 *)(iVar4 + *piVar3 + 0xc),param_3,param_4);
        }
      }
      else {
        uVar1 = FUN_80551148(param_1,param_2,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x804c9268 */

undefined4 FUN_804c9268(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
        *param_3 = 0;
        *param_4 = 0;
      }
      else {
        uVar1 = FUN_80550a78();
      }
    }
  }
  return uVar1;
}


/* 0x804c9340 */

undefined4 FUN_804c9340(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (uVar1 = 0xffffffee,
         *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) &&
        (uVar1 = 0xfffffffc, -1 < (int)(param_3 | param_4))) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0
       )) {
      uVar1 = FUN_80551278();
    }
  }
  return uVar1;
}


/* 0x804c9424 */

undefined4 FUN_804c9424(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
            (param_2 & 0x1f) & 1) != 0) &&
         (uVar1 = 0xffffffee,
         *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) &&
        (uVar1 = 0xfffffffc, param_3 != 0 && param_4 != 0)) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0
       )) {
      uVar1 = FUN_805512d4();
    }
  }
  return uVar1;
}


/* 0x804c9508 */

int FUN_804c9508(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_a0 [108];
  uint local_34;
  int local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) != 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return -0x12;
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar5 = ((int)uVar3 >> 5) * 4;
    if (((*(uint *)(iVar5 + *piVar4 + 0x340) >> (param_2 & 0x1f) & 1) == 0) ||
       ((*(uint *)(*piVar4 + 0x11354) & 0x20000) == 0)) {
      if ((*(uint *)(iVar5 + *piVar4 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
        return -0x12;
      }
      if (((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) != 0) &&
         ((*(uint *)(*piVar4 + 0x11354) & 0x40) == 0)) {
        return -0x12;
      }
    }
    param_3 = param_3 & 3;
    if (param_3 == 1) {
      uVar6 = 1;
      uVar3 = 0;
    }
    else if (param_3 < 2) {
      if (param_3 != 0) {
        return -4;
      }
      uVar6 = 0;
      uVar3 = 0;
    }
    else {
      if (param_3 != 2) {
        return -4;
      }
      uVar6 = 1;
      uVar3 = 1;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      return -0x10;
    }
    uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
    iVar5 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x541,local_28,0x485,uVar6);
    if (local_28[0] != iVar5) {
      uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
      iVar5 = FUN_8059f32c(param_1,uVar1,local_28[0]);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    uVar1 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
    iVar5 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x27d,local_28,0x485,uVar6);
    if (local_28[0] != iVar5) {
      uVar6 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
      iVar5 = FUN_8059f32c(param_1,uVar6,local_28[0]);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    uVar6 = FUN_805a09a8(param_1,0x2ab,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar6,local_28);
    iVar5 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2ab,local_28,0xb86,uVar3 == 0);
    if (local_28[0] != iVar5) {
      uVar6 = FUN_805a09a8(param_1,0x2ab,param_2,0);
      iVar5 = FUN_8059f32c(param_1,uVar6,local_28[0]);
      if (iVar5 < 0) {
        return iVar5;
      }
    }
    iVar5 = param_1 * 4;
    if (*(int *)(iVar5 + -0x7f6a93f0) != 0) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar5) + 0xf24c),0xffffffff);
      iVar2 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_a0);
      if ((-1 < iVar2) && (local_34 == uVar3)) {
        local_34 = (uint)(uVar3 == 0);
        iVar2 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x44))(param_1,param_2,auStack_a0);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      return iVar2;
    }
  }
  return -0x11;
}


/* 0x804c995c */

int FUN_804c995c(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_98 [2];
  undefined1 auStack_90 [108];
  int local_24;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
LAB_804c9aac:
    iVar4 = -0x12;
  }
  else {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar4 = ((int)uVar2 >> 5) * 4;
    if (((*(uint *)(iVar4 + *piVar3 + 0x340) >> (param_2 & 0x1f) & 1) == 0) ||
       ((*(uint *)(*piVar3 + 0x11354) & 0x20000) == 0)) {
      if ((*(uint *)(iVar4 + *piVar3 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
        return -0x12;
      }
      if (((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0x60) != 0) &&
         ((*(uint *)(*piVar3 + 0x11354) & 0x40) == 0)) goto LAB_804c9aac;
    }
    if (param_3 == (undefined4 *)0x0) {
      iVar4 = -4;
    }
    else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      iVar4 = -0x10;
    }
    else {
      uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
      iVar4 = FUN_8059ef3c(param_1,uVar1,local_98);
      if (-1 < iVar4) {
        iVar4 = FUN_8059fcc4(param_1,0x541,local_98[0],0x485);
        if (iVar4 == 0) {
          *param_3 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                            (param_1,param_2,auStack_90);
          if (-1 < iVar4) {
            if (local_24 == 0) {
              uVar1 = 2;
            }
            else {
              uVar1 = 1;
            }
            *param_3 = uVar1;
            iVar4 = 0;
          }
        }
      }
    }
  }
  return iVar4;
}


/* 0x804c9bac */

uint FUN_804c9bac(int param_1,uint param_2,short param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) == 0) {
        uVar1 = -(uint)(param_3 != -0x7f00) & 0xfffffff0;
      }
      else {
        FUN_8055a284(*(undefined4 *)(*piVar4 + 0xf24c),0xffffffff);
        uVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_38);
        if (-1 < (int)uVar1) {
          FUN_80572de4(param_1,0x1c8,auStack_38,0xbbd,param_3);
          uVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_38);
        }
        FUN_8055a324(*(undefined4 *)(*piVar4 + 0xf24c));
        if (-1 < (int)uVar1) {
          uVar2 = FUN_805a09a8(param_1,0x2c1,param_2,0);
          uVar3 = FUN_8059ef3c(param_1,uVar2,local_28);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          FUN_805a0204(param_1,0x2c1,local_28,0xbbd,param_3);
          uVar2 = FUN_805a09a8(param_1,0x2c1,param_2,0);
          uVar3 = FUN_8059f32c(param_1,uVar2,local_28[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x804c9dc8 */

int FUN_804c9dc8(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 auStack_20 [16];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if (param_3 == (undefined2 *)0x0) {
        iVar1 = -4;
      }
      else {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
          uVar2 = 0x8100;
        }
        else {
          iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_20);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_20,0xbbd);
        }
        *param_3 = uVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804ca0ac */

uint FUN_804ca0ac(int param_1,uint param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar1 = param_2;
        if ((int)param_2 < 0) {
          uVar1 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
          return 0xffffffee;
        }
        if (((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar4 + 0x11354) & 0x40) != 0)) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
            return 0xfffffff0;
          }
          uVar2 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
          uVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          FUN_805a0204(param_1,0x942,local_18,0x83d,param_3);
          uVar2 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
          uVar1 = FUN_8059f32c(param_1,uVar2,local_18[0]);
          return (int)uVar1 >> 0x1f & uVar1;
        }
      }
      uVar1 = 0xffffffee;
    }
  }
  return uVar1;
}


/* 0x804ca27c */

int FUN_804ca27c(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) != 0) {
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0) {
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar4 = param_2;
        if ((int)param_2 < 0) {
          uVar4 = param_2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) != 0) {
          return -0x12;
        }
        if (((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar5 + 0x11354) & 0x40) != 0)) {
          if (param_3 == (undefined2 *)0x0) {
            return -4;
          }
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
            return -0x10;
          }
          uVar2 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar3 = FUN_8059fcc4(param_1,0x942,local_18[0],0x83d);
          *param_3 = uVar3;
          return 0;
        }
      }
      iVar1 = -0x12;
    }
  }
  return iVar1;
}


/* 0x804ca434 */

int FUN_804ca434(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      piVar5 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar4 = param_2 * 0x14;
      iVar1 = -4;
      if ((*(int *)(iVar4 + *piVar5) != 0) &&
         (iVar1 = -0x10, *(int *)(*(int *)(iVar4 + *piVar5) + 0x44) != 0)) {
        iVar1 = (**(code **)(*(int *)(iVar4 + *piVar5) + 0x44))(param_1,param_2,param_3);
      }
      if (-1 < iVar1) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
          uVar2 = FUN_805a09a8(param_1,0x2a4,param_2,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (iVar1 < 0) {
            return iVar1;
          }
          FUN_805a0204(param_1,0x2a4,local_18,0xb4d,param_3 + 4);
          uVar2 = FUN_805a09a8(param_1,0x2a4,param_2,0);
          iVar1 = FUN_8059f32c(param_1,uVar2,local_18[0]);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804ca5f8 */

undefined4 FUN_804ca5f8(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar3 + *piVar4) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar3 + *piVar4) + 0x48) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x48))();
      }
    }
  }
  return uVar1;
}


/* 0x804ca6f0 */

int FUN_804ca6f0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_20 [2];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0x11354) & 0x40000) == 0) {
    iVar3 = -0x10;
  }
  else if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar3 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar3 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (iVar3 = -0x12, *(int *)(param_2 * 4 + *piVar5 + 0x678) != 0)) {
      uVar4 = FUN_805a09a8(param_1,0x2a4,param_2,0);
      iVar3 = FUN_8059ef3c(param_1,uVar4,local_20);
      iVar1 = local_20[0];
      if (-1 < iVar3) {
        FUN_805a0204(param_1,0x2a4,local_20,0x958,param_3 + 4);
        if (iVar1 != local_20[0]) {
          uVar4 = FUN_805a09a8(param_1,0x2a4,param_2,0);
          iVar3 = FUN_8059f32c(param_1,uVar4,local_20[0]);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}


/* 0x804ca854 */

int FUN_804ca854(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_18 [2];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar5 + 0x11354) & 0x40000) == 0) {
    iVar2 = -0x10;
  }
  else if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar2 = -0x11;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar2 = -0x12;
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (iVar2 = -0x12, *(int *)(param_2 * 4 + *piVar5 + 0x678) != 0)) {
      uVar3 = FUN_805a09a8(param_1,0x2a4,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar3,local_18);
      if (-1 < iVar2) {
        iVar4 = FUN_8059fcc4(param_1,0x2a4,local_18[0],0x958);
        iVar2 = 0;
        *param_3 = iVar4 + -4;
      }
    }
  }
  return iVar2;
}


/* 0x804ca974 */

undefined4 FUN_804ca974(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar3 + *piVar4) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar3 + *piVar4) + 0x4c) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x4c))();
      }
    }
  }
  return uVar1;
}


/* 0x804caa74 */

undefined4 FUN_804caa74(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar3 + *piVar4) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar3 + *piVar4) + 0x50) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x50))();
      }
    }
  }
  return uVar1;
}


/* 0x804cab74 */

int FUN_804cab74(int param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  ushort local_28 [4];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      iVar1 = -0x10;
      if ((int)param_4 < 0) {
        if ((param_3 & 2) != 0) {
          return -4;
        }
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        iVar1 = FUN_8059e904(param_1,param_2,param_3,param_4,param_5);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
      if (iVar1 == -0x10) {
        uVar2 = param_2;
        if ((param_3 & 2) == 0) {
          if ((param_3 & 1) == 0) {
            uVar2 = FUN_805607bc(param_1,param_2);
          }
          else {
            uVar2 = FUN_805607f4(param_1,param_2);
          }
        }
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        if ((param_3 & 4) == 0) {
          iVar1 = FUN_8055f408(param_1,uVar2 & 0xff,param_4 & 0xff,local_28);
        }
        else {
          iVar1 = FUN_8055fc44(param_1,uVar2 & 0xff,param_4 >> 0x10 & 0x3f,param_4 & 0xffff,local_28
                              );
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
        if (-1 < iVar1) {
          *param_5 = (uint)local_28[0];
        }
      }
      FUN_8055d918(0x800,s_bcm_esw_port_phy_get__u__d_p__d_f_8087fd1c,param_1,param_2,param_3,
                   param_4,*param_5,iVar1);
    }
  }
  return iVar1;
}


/* 0x804cadd0 */

int FUN_804cadd0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055d918(0x800,s_bcm_esw_port_phy_set__u__d_p__d_f_8087fd74,param_1,param_2,param_3,
                   param_4,param_5);
      iVar1 = -0x10;
      if ((int)param_4 < 0) {
        if ((param_3 & 2) != 0) {
          return -4;
        }
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        iVar1 = FUN_8059e9a0(param_1,param_2,param_3,param_4,param_5);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
      if (iVar1 == -0x10) {
        if ((param_3 & 2) == 0) {
          if ((param_3 & 1) == 0) {
            param_2 = FUN_805607bc(param_1,param_2);
          }
          else {
            param_2 = FUN_805607f4(param_1,param_2);
          }
        }
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        if ((param_3 & 4) == 0) {
          iVar1 = FUN_8055f0b0(param_1,param_2 & 0xff,param_4 & 0xff,param_5 & 0xffff);
        }
        else {
          iVar1 = FUN_8055f848(param_1,param_2 & 0xff,param_4 >> 0x10 & 0x3f,param_4 & 0xffff,
                               param_5 & 0xffff);
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
    }
  }
  return iVar1;
}


/* 0x804cb018 */

undefined4 FUN_804cb018(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e088();
    }
  }
  return uVar1;
}


/* 0x804cb0b4 */

undefined4 FUN_804cb0b4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e1ac();
    }
  }
  return uVar1;
}


/* 0x804cb150 */

undefined4 FUN_804cb150(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e270();
    }
  }
  return uVar1;
}


/* 0x804cb1ec */

undefined4 FUN_804cb1ec(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e334();
    }
  }
  return uVar1;
}


/* 0x804cb288 */

undefined4 FUN_804cb288(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e458();
    }
  }
  return uVar1;
}


/* 0x804cb324 */

undefined4 FUN_804cb324(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e51c();
    }
  }
  return uVar1;
}


/* 0x804cb3c0 */

void FUN_804cb3c0(void)

{
  FUN_80560578();
  return;
}


/* 0x804cb3e0 */

void FUN_804cb3e0(void)

{
  FUN_80560628();
  return;
}


/* 0x804cb400 */

undefined4 FUN_804cb400(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_805604d0();
    }
  }
  return uVar1;
}


/* 0x804cb49c */

void FUN_804cb49c(void)

{
  FUN_8056038c();
  return;
}


/* 0x804cb4bc */

void FUN_804cb4bc(void)

{
  FUN_80560450();
  return;
}


/* 0x804cb4dc */

uint FUN_804cb4dc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
            (param_2 & 0x1f) & 1) == 0) ||
         ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) {
        uVar1 = -(uint)(param_3 != 0) & 0xfffffff1;
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x373,param_2,0);
        uVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_8059fcc4(param_1,0x373,local_18[0],0x8e5);
          if (uVar1 != (param_3 != 0)) {
            FUN_805a0204(param_1,0x373,local_18,0x8e5,(uint)(param_3 != 0));
            uVar2 = FUN_805a09a8(param_1,0x373,param_2,0);
            uVar1 = FUN_8059f32c(param_1,uVar2,local_18[0]);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
          }
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804cb694 */

int FUN_804cb694(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
            (param_2 & 0x1f) & 1) == 0) ||
         ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) {
        *param_3 = 0;
        iVar1 = 0;
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x373,param_2,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
        if (-1 < iVar1) {
          uVar2 = FUN_8059fcc4(param_1,0x373,local_18[0],0x8e5);
          iVar1 = 0;
          *param_3 = uVar2;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804cb7fc */

undefined4 FUN_804cb7fc(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059e5e0();
    }
  }
  return uVar1;
}


/* 0x804cb898 */

int FUN_804cb898(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      *param_3 = 0;
      if ((*(uint *)(*piVar5 + 0x11348) & 0x8000) != 0) {
        uVar4 = param_2;
        if ((int)param_2 < 0) {
          uVar4 = param_2 + 0x1f;
        }
        iVar1 = ((int)uVar4 >> 5) * 4;
        if (((*(uint *)(iVar1 + *piVar5 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
           ((*(uint *)(iVar1 + *piVar5 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) {
          uVar2 = FUN_805a09a8(param_1,0x66a,param_2,0);
          iVar1 = FUN_8059ee6c(param_1,0x66a,uVar2,&local_18);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_805a0050(param_1,0x66a,local_18,local_14,0xf1f);
          iVar3 = FUN_805a0050(param_1,0x66a,local_18,local_14,0x9b2);
          if (iVar1 != 0) {
            *param_3 = *param_3 | 2;
          }
          if (iVar3 == 0) {
            return 0;
          }
          *param_3 = *param_3 | 1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804cba58 */

int FUN_804cba58(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar2 + 0x11354) & 4) == 0) {
    return -0x10;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar2 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar4 + *piVar2 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
      return 0;
    }
    local_18[0] = 0;
    FUN_805a0204(param_1,0x927,local_18,0x140b,param_3 & 7);
    uVar3 = 0x927;
  }
  else {
    local_18[0] = 0;
    FUN_805a0204(param_1,0x603,local_18,0x140b,param_3 & 3);
    uVar3 = 0x603;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  iVar4 = FUN_8059f32c(param_1,uVar3,local_18[0]);
  if (iVar4 < 0) {
    return iVar4;
  }
  return 0;
}


/* 0x804cbb84 */

int FUN_804cbb84(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_18 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0x11354) & 4) == 0) {
    return -0x10;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar1 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar4 + *piVar3 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
      return 0;
    }
    uVar2 = FUN_805a09a8(param_1,0x927,param_2,0);
    iVar4 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar2 = 0x927;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x603,param_2,0);
    iVar4 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    uVar2 = 0x603;
  }
  uVar2 = FUN_8059fcc4(param_1,uVar2,local_18[0],0x140b);
  *param_3 = uVar2;
  return 0;
}


/* 0x804cbcb4 */

int FUN_804cbcb4(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200) == 0) {
    iVar2 = -0x10;
  }
  else {
    iVar2 = -4;
    if (param_3 < 8) {
      uVar3 = FUN_805a09a8(param_1,0x1ba,param_2,0);
      iVar2 = FUN_8059ef3c(param_1,uVar3,local_20);
      iVar1 = local_20[0];
      if (-1 < iVar2) {
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) ||
           (uVar3 = 1, param_4 == 0)) {
          uVar3 = 0;
        }
        else if (param_4 == 1) {
          uVar3 = 3;
        }
        FUN_805a0204(param_1,0x1ba,local_20,*(undefined4 *)(&DAT_8087fdc4 + param_3 * 4),uVar3);
        if (iVar1 != local_20[0]) {
          uVar3 = FUN_805a09a8(param_1,0x1ba,param_2,0);
          iVar2 = FUN_8059f32c(param_1,uVar3,local_20[0]);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x804cbdfc */

int FUN_804cbdfc(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -4;
    if (param_3 < 8) {
      uVar2 = FUN_805a09a8(param_1,0x1ba,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
      if (-1 < iVar1) {
        iVar1 = FUN_8059fcc4(param_1,0x1ba,local_20[0],*(undefined4 *)(&DAT_8087fdc4 + param_3 * 4))
        ;
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) ||
           (iVar1 == 0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 2;
          if (iVar1 == 3) {
            uVar2 = 1;
          }
        }
        *param_4 = uVar2;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804cbf10 */

int FUN_804cbf10(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar2 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar2 = -0x12;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar2 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200) == 0) {
        iVar2 = -0x10;
      }
      else {
        uVar3 = FUN_805a09a8(param_1,0x1ba,param_2,0);
        iVar2 = FUN_8059ef3c(param_1,uVar3,local_28);
        iVar1 = local_28[0];
        if (-1 < iVar2) {
          uVar3 = 0x1e3;
          if (param_3 != 0) {
            uVar3 = 0x1e4;
          }
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = 1;
            if (param_4 == 0) {
              uVar5 = 0;
            }
            else if (param_4 == 1) {
              uVar5 = 3;
            }
          }
          FUN_805a0204(param_1,0x1ba,local_28,uVar3,uVar5);
          if (iVar1 != local_28[0]) {
            uVar3 = FUN_805a09a8(param_1,0x1ba,param_2,0);
            iVar2 = FUN_8059f32c(param_1,uVar3,local_28[0]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x804cc0d0 */

int FUN_804cc0d0(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200) == 0) {
        iVar1 = -0x10;
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x1ba,param_2,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
        if (-1 < iVar1) {
          uVar2 = 0x1e3;
          if (param_3 != 0) {
            uVar2 = 0x1e4;
          }
          iVar1 = FUN_8059fcc4(param_1,0x1ba,local_20[0],uVar2);
          if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) ||
             (iVar1 == 0)) {
            uVar2 = 0;
          }
          else {
            uVar2 = 2;
            if (iVar1 == 3) {
              uVar2 = 1;
            }
          }
          *param_4 = uVar2;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804cc46c */

int FUN_804cc46c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        iVar1 = -0x10;
      }
      else {
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        uVar4 = 0x2ac;
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
             (param_2 & 0x1f) & 1) != 0) {
          uVar4 = 0x4db;
        }
        uVar2 = FUN_805a09a8(param_1,uVar4,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,uVar4,uVar2,&local_20);
        if (-1 < iVar1) {
          FUN_805a06d8(param_1,uVar4,&local_20,0x961,param_3 & 1);
          FUN_805a06d8(param_1,uVar4,&local_20,0x960,param_3 >> 1 & 1);
          FUN_805a06d8(param_1,uVar4,&local_20,0x962,param_3 >> 2 & 1);
          FUN_805a06d8(param_1,uVar4,&local_20,0x963,param_3 >> 3 & 1);
          iVar1 = FUN_8059f22c(param_1,uVar4,uVar2,local_20,local_1c);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804cc668 */

int FUN_804cc668(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_18;
  undefined4 local_14;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        iVar1 = -0x10;
      }
      else {
        uVar4 = param_2;
        if ((int)param_2 < 0) {
          uVar4 = param_2 + 0x1f;
        }
        uVar5 = 0x2ac;
        if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
             (param_2 & 0x1f) & 1) != 0) {
          uVar5 = 0x4db;
        }
        uVar2 = FUN_805a09a8(param_1,uVar5,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,uVar5,uVar2,&local_18);
        if (-1 < iVar1) {
          *param_3 = 0;
          iVar1 = FUN_805a0050(param_1,uVar5,local_18,local_14,0x961);
          if (iVar1 != 0) {
            *param_3 = *param_3 | 1;
          }
          iVar1 = FUN_805a0050(param_1,uVar5,local_18,local_14,0x960);
          if (iVar1 != 0) {
            *param_3 = *param_3 | 2;
          }
          iVar1 = FUN_805a0050(param_1,uVar5,local_18,local_14,0x962);
          if (iVar1 != 0) {
            *param_3 = *param_3 | 4;
          }
          iVar3 = FUN_805a0050(param_1,uVar5,local_18,local_14,0x963);
          iVar1 = 0;
          if (iVar3 != 0) {
            *param_3 = *param_3 | 8;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804cc888 */

int FUN_804cc888(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) != 0) {
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      iVar1 = -0x11;
    }
    else {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar1 = -0x12;
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
         (iVar1 = -0x12, *(int *)(param_2 * 4 + *piVar4 + 0x678) != 0)) {
        uVar3 = FUN_805a09a8(param_1,0x297,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,0x297,uVar3,&local_18);
        if (-1 < iVar1) {
          FUN_805a06d8(param_1,0x297,&local_18,0x403,param_3 & 1);
          FUN_805a06d8(param_1,0x297,&local_18,0x406,param_3 >> 2 & 1);
          iVar1 = FUN_8059f22c(param_1,0x297,uVar3,local_18,local_14);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804cc9ec */

int FUN_804cc9ec(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_18;
  undefined4 local_14;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) != 0) {
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      iVar1 = -0x11;
    }
    else {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar1 = -0x12;
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
         (iVar1 = -0x12, *(int *)(param_2 * 4 + *piVar5 + 0x678) != 0)) {
        uVar3 = FUN_805a09a8(param_1,0x297,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,0x297,uVar3,&local_18);
        if (-1 < iVar1) {
          *param_3 = 0;
          iVar1 = FUN_805a0050(param_1,0x297,local_18,local_14,0x403);
          if (iVar1 != 0) {
            *param_3 = *param_3 | 1;
          }
          iVar4 = FUN_805a0050(param_1,0x297,local_18,local_14,0x406);
          iVar1 = 0;
          if (iVar4 != 0) {
            *param_3 = *param_3 | 4;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ccb54 */

int FUN_804ccb54(int param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0x11358) & 0x20) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
LAB_804cccd8:
    iVar4 = -0x11;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *piVar3 + 0x678) == 0) {
      return -0x12;
    }
    if (param_4 != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) goto LAB_804cccd8;
      uVar1 = param_3;
      if ((int)param_3 < 0) {
        uVar1 = param_3 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_3 & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(param_3 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
        return -0x12;
      }
    }
    uVar2 = FUN_805a09a8(param_1,0x650,param_2,0);
    if (param_4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1 << (param_3 & 0x1f);
    }
    iVar4 = FUN_8059f32c(param_1,uVar2,iVar4);
    if (-1 < iVar4) {
      iVar4 = FUN_804ba500(param_1,param_2,0x9b3,param_4 != 0);
    }
  }
  return iVar4;
}


/* 0x804ccd04 */

int FUN_804ccd04(int param_1,uint param_2,int *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint local_20 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0x11358) & 0x20) == 0) {
    iVar2 = -0x10;
  }
  else {
    iVar5 = 0;
    if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
      iVar2 = -0x11;
    }
    else {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      iVar2 = -0x12;
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
         (iVar2 = -0x12, *(int *)(param_2 * 4 + *piVar4 + 0x678) != 0)) {
        FUN_804ba630(param_1,param_2,0x9b3,param_4);
        if (*param_4 != 0) {
          uVar3 = FUN_805a09a8(param_1,0x650,param_2,0);
          iVar2 = FUN_8059ef3c(param_1,uVar3,local_20);
          if (iVar2 < 0) {
            return iVar2;
          }
          if (local_20[0] == 0) {
            return -1;
          }
          while (local_20[0] = local_20[0] >> 1, local_20[0] != 0) {
            iVar5 = iVar5 + 1;
          }
          *param_3 = iVar5;
        }
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x804cce6c */

undefined4 FUN_804cce6c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  FUN_8055d918(0x800,s_A_bcm_esw_port_err_sym_detect_se_8087fde3 + 1,param_1,param_2,param_3);
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if ((((*(uint *)(iVar3 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &&
      ((*(uint *)(iVar3 + *piVar4 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
     ((*(uint *)(iVar3 + *piVar4 + 0x3c8) >> (param_2 & 0x1f) & 1) == 0)) {
    uVar1 = 0xfffffff0;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    uVar1 = FUN_805ae770(param_1,param_2,param_3);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  }
  return uVar1;
}


/* 0x804ccfa8 */

undefined4 FUN_804ccfa8(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar2 = ((int)uVar1 >> 5) * 4;
  if ((((*(uint *)(iVar2 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) == 0) &&
      ((*(uint *)(iVar2 + *piVar3 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0)) &&
     ((*(uint *)(iVar2 + *piVar3 + 0x3c8) >> (param_2 & 0x1f) & 1) == 0)) {
    uVar4 = 0xfffffff0;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    uVar4 = FUN_805ae8d0(param_1,param_2,param_3);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  }
  FUN_8055d918(0x800,s__bcm_esw_port_err_sym_detect_get_8087fe1c,param_1,param_2,*param_3);
  return uVar4;
}


/* 0x804cd0e8 */

undefined4 FUN_804cd0e8(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = 0xfffffff0;
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      iVar3 = ((int)uVar2 >> 5) * 4;
      if ((((*(uint *)(iVar3 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
          ((*(uint *)(iVar3 + *piVar4 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) ||
         ((*(uint *)(iVar3 + *piVar4 + 0x3c8) >> (param_2 & 0x1f) & 1) != 0)) {
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        uVar1 = FUN_805ae9c4(param_1,param_2,param_3);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
      FUN_8055d918(0x800,s__bcm_esw_port_err_sym_count_get__8087fe54,param_1,param_2,*param_3);
    }
  }
  return uVar1;
}


/* 0x804cd2a0 */

int FUN_804cd2a0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_38 [3];
  undefined1 auStack_2c [4];

  iVar6 = -0x10;
  FUN_8055d918(0x800,s_bcm_port_control_set__u__d_p__d_r_8087fe8c,param_1,param_2,param_4,param_3);
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  switch(param_3) {
  case 0:
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
      return -0x10;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (param_2 & 0x1f) & 1) == 0) &&
       ((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0x60) == 0)) {
      return -0x10;
    }
    iVar6 = FUN_804ba500(param_1,param_2,0xd75,(uint)(param_4 != 0));
    if (-1 < *(int *)(*piVar3 + 0x11358)) {
      return iVar6;
    }
    local_38[1] = 0;
    local_38[0] = 0;
    uVar5 = FUN_805a09a8(param_1,0x7ec,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar5,local_38 + 2);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_38[0] = FUN_8059fcc4(param_1,0x7ec,local_38[2],0xe6);
    puVar4 = local_38 + ((int)uVar1 >> 5);
    if (((*puVar4 >> (param_2 & 0x1f) ^ 1) & 1 & (uint)(param_4 != 0)) == 0) {
      if ((*puVar4 >> (param_2 & 0x1f) & 1 & (uint)(param_4 == 0)) == 0) {
        return iVar6;
      }
      *puVar4 = *puVar4 & ~(1 << (param_2 & 0x1f));
    }
    else {
      *puVar4 = *puVar4 | 1 << (param_2 & 0x1f);
    }
    FUN_805a0204(param_1,0x7ec,local_38 + 2,0xe6,local_38[0]);
    uVar5 = FUN_805a09a8(param_1,0x7ec,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar5,local_38[2]);
    if (iVar2 < 0) {
      return iVar2;
    }
    return iVar6;
  case 1:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    uVar5 = 0xfe9;
    break;
  case 2:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    uVar5 = 0xfe7;
    break;
  case 3:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    uVar5 = 0xfe6;
    break;
  case 4:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    uVar5 = 0xfe8;
    break;
  case 5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      return -0x10;
    }
    iVar6 = FUN_804cce6c(param_1,param_2,param_4);
    return iVar6;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      return -0x10;
    }
    iVar6 = FUN_804cd0e8(param_1,param_2,auStack_2c);
    return iVar6;
  case 7:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      return -0x10;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) != 0) {
      return -0x10;
    }
    uVar5 = 0x14c2;
    break;
  case 8:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      return -0x10;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) != 0) {
      return -0x10;
    }
    uVar5 = 0x14c9;
    break;
  default:
    goto switchD_804cd388_caseD_9;
  case 10:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
           (param_2 & 0x1f) & 1) != 0) {
        iVar6 = FUN_804ba500(param_1,param_2,0xc16,param_4 != 0);
      }
    }
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x1a8) >> (param_2 & 0x1f) & 1) == 0) {
      return iVar6;
    }
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0xf24c),0xffffffff);
    uVar5 = FUN_805a09a8(param_1,0x666,param_2,0);
    iVar6 = FUN_8059ee6c(param_1,0x666,uVar5,local_38);
    if (-1 < iVar6) {
      FUN_805a06d8(param_1,0x666,local_38,0x1012,param_4 != 0);
      uVar5 = FUN_805a09a8(param_1,0x666,param_2,0);
      iVar6 = FUN_8059f22c(param_1,0x666,uVar5,local_38[0],local_38[1]);
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0xf24c));
    return iVar6;
  case 0xb:
    iVar6 = FUN_80595250(param_1,0x1c8,0x14ea);
    if (iVar6 == 0) {
      return -0x10;
    }
    uVar5 = 0x14ea;
    break;
  case 0xc:
    uVar5 = 0x5d2;
    break;
  case 0xd:
    iVar6 = FUN_8059fbf8(param_1,0x2ab,0x4d8);
    if (iVar6 == 0) {
      return -0x10;
    }
    iVar6 = FUN_805a13ec(param_1,0x2ab,param_2,0x4d8,param_4 != 0);
    return iVar6;
  case 0xe:
    piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar2 = param_2 * 0x14;
    iVar6 = -4;
    if (*(int *)(iVar2 + *piVar3) != 0) {
      if (*(int *)(*(int *)(iVar2 + *piVar3) + 0x5c) == 0) {
        iVar6 = -0x10;
      }
      else {
        iVar6 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x5c))(param_1,param_2,0,param_4);
      }
    }
    goto switchD_804cd388_caseD_9;
  }
  iVar6 = FUN_804ba500(param_1,param_2,uVar5,param_4 != 0);
switchD_804cd388_caseD_9:
  return iVar6;
}


/* 0x804cda3c */

int FUN_804cda3c(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  iVar5 = -0x10;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  switch(param_3) {
  case 0:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
           (param_2 & 0x1f) & 1) != 0) goto LAB_804cdf68;
      uVar1 = 0xd75;
      goto LAB_804cde74;
    }
    break;
  case 1:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar1 = 0xfe9;
      goto LAB_804cde74;
    }
    break;
  case 2:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar1 = 0xfe7;
      goto LAB_804cde74;
    }
    break;
  case 3:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar1 = 0xfe6;
      goto LAB_804cde74;
    }
    break;
  case 4:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar1 = 0xfe8;
      goto LAB_804cde74;
    }
    break;
  case 5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      iVar5 = FUN_804ccfa8(param_1,param_2,param_4);
    }
    break;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      iVar5 = FUN_804cd0e8(param_1,param_2,param_4);
    }
    break;
  case 7:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
           (param_2 & 0x1f) & 1) != 0) goto LAB_804cdf68;
      uVar1 = 0x14c2;
      goto LAB_804cde74;
    }
    break;
  case 8:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
           (param_2 & 0x1f) & 1) != 0) goto LAB_804cdf68;
      uVar1 = 0x14c9;
      goto LAB_804cde74;
    }
    break;
  case 10:
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
         (param_2 & 0x1f) & 1) != 0) {
      uVar1 = FUN_805a09a8(param_1,0x666,param_2,0);
      iVar5 = FUN_8059ee6c(param_1,0x666,uVar1,&local_28);
      if (-1 < iVar5) {
        uVar1 = FUN_805a0050(param_1,0x666,local_28,local_24,0x1012);
        *param_4 = uVar1;
        goto LAB_804cdf68;
      }
    }
    break;
  case 0xb:
    iVar3 = FUN_80595250(param_1,0x1c8,0x14ea);
    if (iVar3 != 0) {
      uVar1 = 0x14ea;
      goto LAB_804cde74;
    }
    break;
  case 0xc:
    uVar1 = 0x5d2;
LAB_804cde74:
    iVar5 = FUN_804ba630(param_1,param_2,uVar1,param_4);
    break;
  case 0xd:
    iVar3 = FUN_8059fbf8(param_1,0x2ab,0x4d8);
    if (iVar3 != 0) {
      uVar1 = FUN_805a09a8(param_1,0x2ab,param_2,0);
      iVar5 = FUN_8059ef3c(param_1,uVar1,local_20);
      if (-1 < iVar5) {
        uVar1 = FUN_8059fcc4(param_1,0x2ab,local_20[0],0x4d8);
        *param_4 = uVar1;
        goto LAB_804cdf68;
      }
    }
    break;
  case 0xe:
    piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar3 = param_2 * 0x14;
    iVar5 = -4;
    if (*(int *)(iVar3 + *piVar4) != 0) {
      if (*(int *)(*(int *)(iVar3 + *piVar4) + 0x60) == 0) {
        iVar5 = -0x10;
      }
      else {
        iVar5 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x60))(param_1,param_2,0,param_4);
      }
    }
  }
LAB_804cdf68:
  FUN_8055d918(0x800,s_bcm_port_control_get__u__d_p__d_v_8087feb8,param_1,param_2,*param_4);
  return iVar5;
}


/* 0x804ce0b8 */

undefined4 FUN_804ce0b8(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_resc;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (uVar1 = 0xffffffee,
        *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0
       )) {
      uVar1 = 0xfffffff0;
      local_resc = param_4;
      if (param_3 == 0) {
        iVar2 = FUN_80595250(param_1,0x1c8,0x14eb);
        if (iVar2 != 0) {
          FUN_805726fc(param_1,0x1c8,0x14eb,&local_resc);
          uVar1 = FUN_804ba500(param_1,param_2,0x14eb,local_resc);
        }
      }
      else if (param_3 == 1) {
        iVar2 = FUN_8059fbf8(param_1,0x2ab,0x4f6);
        if (iVar2 != 0) {
          FUN_8059fb20(param_1,0x2ab,0x4f6);
          uVar1 = FUN_805a13ec(param_1,0x2ab,param_2,0x4f6,local_resc);
        }
      }
      else {
        uVar1 = 0xfffffffc;
      }
    }
  }
  return uVar1;
}


/* 0x804ce250 */

int FUN_804ce250(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      if (param_4 == (undefined4 *)0x0) {
        iVar1 = -4;
      }
      else {
        iVar1 = -0x10;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
          iVar1 = -0x10;
          if (param_3 == 0) {
            iVar2 = FUN_80595250(param_1,0x1c8,0x14eb);
            if (iVar2 != 0) {
              iVar1 = FUN_804ba630(param_1,param_2,0x14eb,&local_20);
              *param_4 = local_20;
              return iVar1;
            }
          }
          else if (param_3 == 1) {
            iVar2 = FUN_8059fbf8(param_1,0x2ab,0x4f6);
            if (iVar2 != 0) {
              uVar3 = FUN_805a09a8(param_1,0x2ab,param_2,0);
              iVar1 = FUN_8059ef3c(param_1,uVar3,&local_1c);
              if (-1 < iVar1) {
                uVar3 = FUN_8059fcc4(param_1,0x2ab,0x4f6,local_1c);
                *param_4 = uVar3;
                return iVar1;
              }
            }
          }
          else {
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ce400 */

undefined4 FUN_804ce400(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
  switch(param_3) {
  case 0:
    uVar2 = 0x149b;
    break;
  case 1:
    uVar2 = 0x1499;
    param_4 = (uint)(param_4 == 0);
    break;
  case 2:
    uVar2 = 0x1549;
    break;
  case 3:
    uVar2 = 0x1531;
    break;
  case 4:
    uVar2 = 0x154a;
    break;
  case 5:
    uVar2 = 0x9f3;
    break;
  case 6:
    uVar2 = 0x1301;
    break;
  case 7:
    uVar2 = 0x14a2;
    break;
  case 8:
    uVar2 = 0xbc1;
    break;
  default:
    uVar2 = 0xffffffff;
    goto LAB_804ce594;
  }
  uVar2 = FUN_804ba500(param_1,param_2,uVar2,param_4);
LAB_804ce594:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return uVar2;
}


/* 0x804ce5e0 */

undefined4 FUN_804ce5e0(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return 0xffffffef;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
  switch(param_3) {
  case 0:
    uVar2 = 0x149b;
    break;
  case 1:
    uVar2 = FUN_804ba630(param_1,param_2,0x1499,local_20);
    *param_4 = (uint)(local_20[0] == 0);
    goto LAB_804ce788;
  case 2:
    uVar2 = 0x1549;
    break;
  case 3:
    uVar2 = 0x1531;
    break;
  case 4:
    uVar2 = 0x154a;
    break;
  case 5:
    uVar2 = 0x9f3;
    break;
  case 6:
    uVar2 = 0x1301;
    break;
  case 7:
    uVar2 = 0x14a2;
    break;
  case 8:
    uVar2 = 0xbc1;
    break;
  default:
    uVar2 = 0xffffffff;
    goto LAB_804ce788;
  }
  uVar2 = FUN_804ba630(param_1,param_2,uVar2,param_4);
LAB_804ce788:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return uVar2;
}


/* 0x804ce7d4 */

undefined4 FUN_804ce7d4(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059e71c(param_1,param_2,param_3,param_4);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804ce8f8 */

undefined4 FUN_804ce8f8(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      if (param_4 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
        uVar1 = FUN_8059e840(param_1,param_2,param_3,param_4);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      }
    }
  }
  return uVar1;
}


/* 0x804cea30 */

bool FUN_804cea30(int param_1)

{
  return *(int *)(param_1 * 8 + -0x7f6a93ac) != 0;
}


/* 0x804cea48 */

int FUN_804cea48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_804cec4c();
  if (param_6 == 0) {
    if (iVar1 == 0) {
      return -7;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      iVar2 = FUN_804cf550(param_1,iVar1);
    }
    else {
      iVar2 = FUN_804cf0f4(param_1,iVar1);
    }
    iVar3 = *(int *)(param_1 * 8 + -0x7f6a93ac);
    if (iVar3 == iVar1) {
      *(undefined4 *)(param_1 * 8 + -0x7f6a93ac) = *(undefined4 *)(iVar1 + 0x20);
    }
    else {
      for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x20)) {
        if (*(int *)(iVar3 + 0x20) == iVar1) {
          *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar1 + 0x20);
          break;
        }
      }
    }
    FUN_805e5050(iVar1,0,0x24);
  }
  else {
    if (iVar1 != 0) {
      return -8;
    }
    iVar1 = FUN_80559af0(0x24,s_bcm_esw_proxy_8087fee0);
    if (iVar1 == 0) {
      return -2;
    }
    FUN_805e5050(iVar1,0,0x24);
    *(undefined4 *)(iVar1 + 4) = param_2;
    *(undefined4 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 0xc) = param_4;
    *(undefined4 *)(iVar1 + 0x10) = param_5;
    *(undefined4 *)(iVar1 + 0x10) = param_5;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      iVar2 = FUN_804cf5c4(param_1,iVar1);
    }
    else {
      iVar2 = FUN_804cf190(param_1,iVar1);
    }
    if (-1 < iVar2) {
      *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 * 8 + -0x7f6a93ac);
      *(int *)(param_1 * 8 + -0x7f6a93ac) = iVar1;
      return iVar2;
    }
  }
  FUN_80559be4(iVar1);
  return iVar2;
}


/* 0x804cec4c */

int FUN_804cec4c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 * 8 + -0x7f6a93ac);
      (iVar1 != 0 &&
      ((((*(int *)(iVar1 + 4) != param_2 || (*(int *)(iVar1 + 8) != param_3)) ||
        (*(int *)(iVar1 + 0xc) != param_4)) || (*(int *)(iVar1 + 0x10) != param_5))));
      iVar1 = *(int *)(iVar1 + 0x20)) {
  }
  return iVar1;
}


/* 0x804cecac */

int FUN_804cecac(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_50 [4];
  undefined1 local_40 [16];
  undefined1 local_30;
  undefined1 local_2f;

  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar8 = param_2[3];
  uVar7 = param_2[4];
  FUN_805e5050(&local_80,0,0x2c);
  local_50[1] = 0;
  local_50[0] = 0;
  uVar2 = uVar5;
  if ((int)uVar5 < 0) {
    uVar2 = uVar5 + 0x1f;
  }
  local_50[(int)uVar2 >> 5] = local_50[(int)uVar2 >> 5] | 1 << (uVar5 & 0x1f);
  switch(uVar6) {
  case 1:
  case 4:
  case 7:
  case 8:
  case 9:
    uVar2 = 0x80000000;
    goto LAB_804ceda4;
  default:
    goto LAB_804cf0c8;
  case 3:
    uVar2 = 0x40000;
LAB_804ceda4:
    local_80 = local_80 | 0x200000 | uVar2;
    break;
  case 6:
    local_7c = local_7c | 0x2000000;
    local_80 = local_80 | 0x202000;
    break;
  case 10:
  case 0xb:
  case 0xc:
    local_7c = local_7c | 1;
    local_80 = local_80 | 0x200000;
    break;
  case 0xd:
  case 0xe:
    local_7c = local_7c | 0x8000;
    local_80 = local_80 | 0x80200000;
  }
  iVar1 = FUN_80464ff8(param_1,local_80,local_7c,local_78,local_74,local_70,local_6c,local_68,
                       local_64,local_60,local_5c,local_58,0xffffffff,local_50 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_2 = *param_2 | 2;
  param_2[7] = local_50[2];
  iVar1 = FUN_80464898(param_1,local_50[2],local_50 + 3);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_2 = *param_2 | 1;
  param_2[6] = local_50[3];
  iVar1 = FUN_804671d0(param_1,local_50[3],local_50[0],local_50[1],
                       *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
                       *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec));
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uVar6) {
  case 1:
    uVar3 = 0x800;
    uVar4 = 0xffff;
    break;
  default:
LAB_804cf0c8:
    return -4;
  case 3:
    iVar1 = FUN_80466874(param_1,local_50[3],0xe0000000,0xf0000000);
    goto joined_r0x804cf070;
  case 4:
    uVar3 = 0x86dd;
    uVar4 = 0xffff;
    break;
  case 6:
    iVar1 = FUN_80467b78(param_1,local_50[3],7);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_805e5050(local_40,0,0x10);
    local_40[0] = 0xff;
    FUN_805e5050(&local_30,0,0x10);
    local_30 = 0xff;
    local_2f = 0xff;
    iVar1 = FUN_804669f8(param_1,local_50[3],local_40,&local_30);
    goto joined_r0x804cf070;
  case 7:
    uVar3 = 0x8847;
    uVar4 = 0xffff;
    break;
  case 8:
    uVar3 = 0x8848;
    uVar4 = 0xffff;
    break;
  case 9:
    uVar3 = 0x8840;
    uVar4 = 0xfff0;
    break;
  case 10:
    uVar3 = 0x29;
    goto LAB_804cf01c;
  case 0xb:
    uVar3 = 4;
    goto LAB_804cf01c;
  case 0xc:
    uVar3 = 0x2f;
LAB_804cf01c:
    iVar1 = FUN_804679e0(param_1,local_50[3],uVar3,0xff);
    goto joined_r0x804cf070;
  case 0xd:
    uVar3 = 0x800;
    goto LAB_804cf050;
  case 0xe:
    uVar3 = 0x86dd;
LAB_804cf050:
    iVar1 = FUN_80466f68(param_1,local_50[3],uVar3,0xffff);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_804687dc(param_1,local_50[3],0xb,0xf);
joined_r0x804cf070:
    if (iVar1 < 0) {
      return iVar1;
    }
    goto LAB_804cf088;
  }
  iVar1 = FUN_80466f68(param_1,local_50[3],uVar3,uVar4);
  if (-1 < iVar1) {
LAB_804cf088:
    iVar1 = FUN_80463ab0(param_1,local_50[3],0x16,uVar8,uVar7);
    if ((-1 < iVar1) && (iVar1 = FUN_80464c40(param_1,local_50[3]), -1 < iVar1)) {
      iVar1 = 0;
      *param_2 = *param_2 | 8;
    }
  }
  return iVar1;
}


/* 0x804cf0f4 */

int FUN_804cf0f4(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_2[6];
  uVar4 = param_2[7];
  uVar3 = *param_2;
  if (((((uVar3 & 8) == 0) || (iVar1 = FUN_80464f3c(param_1,uVar2), -1 < iVar1)) &&
      (((uVar3 & 1) == 0 || (iVar1 = FUN_80464a1c(param_1,uVar2), -1 < iVar1)))) &&
     (((uVar3 & 2) == 0 || (iVar1 = FUN_80465458(param_1,uVar4), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804cf190 */

int FUN_804cf190(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = FUN_804cecac();
  if (iVar1 < 0) {
    if (((DAT_808713d0 & 0x104) == 0x104) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      (*(code *)PTR_FUN_808714d8)(s_Proxy__could_not_install_client__8087fef0,*ppuVar2);
    }
    FUN_804cf0f4(param_1,param_2);
  }
  return iVar1;
}


/* 0x804cf24c */

int FUN_804cf24c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_30 [4];

  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar8 = param_2[3];
  uVar7 = param_2[4];
  iVar1 = FUN_8046afa8(param_1,local_30 + 2);
  if (iVar1 < 0) {
    return iVar1;
  }
  *param_2 = *param_2 | 4;
  local_30[1] = 0;
  local_30[0] = 0;
  uVar2 = uVar5;
  if ((int)uVar5 < 0) {
    uVar2 = uVar5 + 0x1f;
  }
  local_30[(int)uVar2 >> 5] = local_30[(int)uVar2 >> 5] | 1 << (uVar5 & 0x1f);
  iVar1 = FUN_8046bb0c(param_1,local_30[2],local_30[0],local_30[1]);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(uVar6) {
  case 1:
    uVar3 = 0x100;
    goto LAB_804cf340;
  default:
    return -4;
  case 3:
    iVar1 = FUN_8046ba44(param_1,local_30[2],0x100);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8046b658(param_1,local_30[2],0x22,0xe0000000,0xf0000000);
    goto joined_r0x804cf4b4;
  case 4:
    uVar3 = 0x200;
LAB_804cf340:
    iVar1 = FUN_8046ba44(param_1,local_30[2],uVar3);
    goto joined_r0x804cf4b4;
  case 6:
    iVar1 = FUN_8046ba44(param_1,local_30[2],0x200);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = 0x2e;
    uVar4 = 0xff00;
    break;
  case 7:
    uVar3 = 0x10;
    uVar4 = 0x8847;
    break;
  case 8:
    uVar3 = 0x10;
    uVar4 = 0x8848;
    break;
  case 10:
    uVar3 = 0x29;
    goto LAB_804cf464;
  case 0xb:
    uVar3 = 4;
    goto LAB_804cf464;
  case 0xc:
    uVar3 = 0x2f;
LAB_804cf464:
    iVar1 = FUN_8046b728(param_1,local_30[2],0x1b,uVar3,0xff);
joined_r0x804cf4b4:
    if (iVar1 < 0) {
      return iVar1;
    }
    goto LAB_804cf4cc;
  case 0xd:
    uVar3 = 0x100;
    goto LAB_804cf498;
  case 0xe:
    uVar3 = 0x200;
LAB_804cf498:
    iVar1 = FUN_8046ba44(param_1,local_30[2],uVar3);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8046bf94(param_1,local_30[2]);
    goto joined_r0x804cf4b4;
  }
  iVar1 = FUN_8046b584(param_1,local_30[2],uVar3,uVar4,0xffff);
  if (-1 < iVar1) {
LAB_804cf4cc:
    iVar1 = FUN_8046abc4(param_1,local_30[2],9,uVar7);
    if (((-1 < iVar1) && (iVar1 = FUN_8046abc4(param_1,local_30[2],0x14,uVar8), -1 < iVar1)) &&
       (iVar1 = FUN_8046b334(param_1,local_30[2]), -1 < iVar1)) {
      iVar1 = 0;
      *param_2 = *param_2 | 8;
      param_2[5] = local_30[2];
    }
  }
  return iVar1;
}


/* 0x804cf550 */

int FUN_804cf550(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2[5];
  uVar3 = *param_2;
  if ((((uVar3 & 8) == 0) || (iVar1 = FUN_8046c10c(param_1,uVar2), -1 < iVar1)) &&
     (((uVar3 & 4) == 0 || (iVar1 = FUN_8046b110(param_1,uVar2), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804cf5c4 */

int FUN_804cf5c4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;

  iVar1 = FUN_804cf24c();
  if (iVar1 < 0) {
    if (((DAT_808713d0 & 0x104) == 0x104) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      (*(code *)PTR_FUN_808714d8)(s_Proxy__could_not_install_client__8087ff18,*ppuVar2);
    }
    FUN_804cf550(param_1,param_2);
  }
  return iVar1;
}


/* 0x804cf680 */

int FUN_804cf680(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_50 [2];
  undefined1 auStack_48 [16];
  undefined4 local_38 [4];

  iVar5 = 0;
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
    if (param_3 != 1) {
      return -4;
    }
    iVar5 = FUN_8047c534(param_1,param_2,param_4 != 0);
  }
  else {
    if (param_3 != 2) {
      return -4;
    }
    if ((*(uint *)(*piVar4 + 0xc) & 0x1e3200) == 0) {
      return 0;
    }
    if ((*(uint *)(*piVar4 + 0x11354) & 0x20000) != 0) {
      iVar5 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_48);
      if (iVar5 < 0) {
        return iVar5;
      }
      uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_48,0xb50);
      FUN_805e5050(auStack_48,0,0x10);
      FUN_80572de4(param_1,0xc0,auStack_48,0xb50,uVar2);
      bVar1 = param_4 != 0;
      FUN_80572de4(param_1,0xc0,auStack_48,0x14c2,bVar1);
      FUN_80572de4(param_1,0xc0,auStack_48,0x14c9,bVar1);
      FUN_80572de4(param_1,0xc0,auStack_48,0x14bf,bVar1);
      FUN_80572de4(param_1,0xc0,auStack_48,0x14c6,bVar1);
      FUN_80572de4(param_1,0xc0,auStack_48,0x886,bVar1);
      FUN_80572de4(param_1,0xc0,auStack_48,0x5d2,bVar1);
      iVar5 = FUN_80598b78(param_1,0xc0,0xffffffff,param_2,auStack_48);
      if (iVar5 < 0) {
        return iVar5;
      }
      local_50[1] = 0;
      local_50[0] = 0;
      local_50[(int)uVar3 >> 5] = local_50[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
      uVar3 = local_50[0] >> (*(uint *)(*piVar4 + 0x1224) & 0x1f);
      uVar2 = FUN_805a09a8(param_1,0x4e6,param_2,0);
      iVar5 = FUN_8059ef3c(param_1,uVar2,local_38);
      if (iVar5 < 0) {
        return iVar5;
      }
      FUN_805a0204(param_1,0x4e6,local_38,0x731,bVar1);
      FUN_805a0204(param_1,0x4e6,local_38,0x46c,uVar3);
      FUN_805a0204(param_1,0x4e6,local_38,0x9c1,bVar1);
      FUN_805a0204(param_1,0x4e6,local_38,0x14a5,bVar1);
      FUN_805a0204(param_1,0x4e6,local_38,0x14a7,bVar1);
      FUN_805a0204(param_1,0x4e6,local_38,0x14a6,bVar1);
      uVar2 = FUN_805a09a8(param_1,0x4e6,param_2,0);
      iVar5 = FUN_8059f32c(param_1,uVar2,local_38[0]);
      if (iVar5 < 0) {
        return iVar5;
      }
      return 0;
    }
  }
  return iVar5;
}


/* 0x804cf9e4 */

int FUN_804cf9e4(int param_1,uint param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int local_40 [2];
  uint local_38 [6];

  iVar7 = 0;
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  *param_4 = 0;
  uVar5 = param_2;
  if ((int)param_2 < 0) {
    uVar5 = param_2 + 0x1f;
  }
  iVar1 = (int)uVar5 >> 5;
  if ((*(uint *)(iVar1 * 4 + *piVar6 + 0x230) >> (param_2 & 0x1f) & 1) == 0) {
    if (param_3 != 1) {
      return -4;
    }
    iVar7 = FUN_8047c478(param_1,param_2,local_40);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (1 < local_40[0] - 1U) {
      return iVar7;
    }
    *param_4 = 1;
  }
  else {
    if (param_3 != 2) {
      return -4;
    }
    if ((*(uint *)(*piVar6 + 0x11354) & 0x20000) != 0) {
      local_38[3] = 0;
      local_38[2] = 0;
      local_38[1] = 0;
      local_38[0] = 0;
      local_38[iVar1] = local_38[iVar1] | 1 << (param_2 & 0x1f);
      uVar5 = *(uint *)(*piVar6 + 0x228);
      if ((int)uVar5 < 0) {
        return 0;
      }
      do {
        if (*(int *)(*piVar6 + 0x22c) < (int)uVar5) {
          return 0;
        }
        uVar2 = uVar5;
        if ((int)uVar5 < 0) {
          uVar2 = uVar5 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar6 + 0x230) >> (uVar5 & 0x1f) & 1) != 0) {
          uVar3 = FUN_805a09a8(param_1,0x4e6,uVar5,0);
          iVar1 = FUN_8059ef3c(param_1,uVar3,local_38 + 4);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_8059fcc4(param_1,0x4e6,local_38[4],0x731);
          iVar4 = FUN_8059fcc4(param_1,0x4e6,local_38[4],0x46c);
          local_38[2] = iVar4 << (*(uint *)(*piVar6 + 0x1224) & 0x1f);
          local_38[0] = local_38[0] & local_38[2];
          local_38[1] = local_38[1] & local_38[3];
          if (((iVar1 == 0) || (local_38[0] != local_38[2])) || (local_38[1] != local_38[3])) {
            *param_4 = 0;
            return 0;
          }
          *param_4 = 1;
        }
        uVar5 = uVar5 + 1;
      } while (-1 < (int)uVar5);
    }
  }
  return iVar7;
}


/* 0x804cfc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804cfc30(void)

{
  undefined4 uVar1;

  if (_DAT_80956cd0 == 0) {
    _DAT_80956cd0 = FUN_8055a1d8(s_bcm_esw_lock_8087ff40);
    uVar1 = 0;
    if (_DAT_80956cd0 == 0) {
      uVar1 = 0xfffffffe;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804cfc80 */

int FUN_804cfc80(int param_1)

{
  int iVar1;
  int iVar2;

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Init_8087ff50,param_1);
  }
  if (param_1 < 0) {
    return -3;
  }
  iVar2 = param_1 * 4;
  if (param_1 < DAT_80889b40) {
    if (*(int *)(&DAT_80ae8600 + iVar2) == 0) {
      return -3;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + iVar2) + 0x1c) & 0x1000) != 0) {
      iVar1 = FUN_804cfc30();
      if (iVar1 < 0) {
        return iVar1;
      }
      *(undefined4 *)(*(int *)(&DAT_80ae85f0 + iVar2) + 8) = 0;
      *(undefined4 *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0xc) =
           *(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x620);
      iVar1 = FUN_80483a6c(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      switch(*(undefined4 *)(iVar2 + -0x7f517c80)) {
      case 0:
        iVar2 = FUN_804cfe10(param_1);
        return iVar2;
      case 1:
      case 7:
        return -0x10;
      case 2:
        iVar2 = FUN_804cfe2c(param_1);
        return iVar2;
      case 3:
      case 4:
      case 5:
      case 6:
        iVar2 = FUN_804cfe18(param_1);
        return iVar2;
      case 8:
      case 9:
      case 0xb:
        goto switchD_804cfda0_caseD_8;
      case 10:
        FUN_804cff28(param_1);
switchD_804cfda0_caseD_8:
        iVar2 = FUN_804cffd0(param_1);
        return iVar2;
      default:
        return -0x10;
      }
    }
  }
  return -3;
}


/* 0x804cfe10 */

undefined4 FUN_804cfe10(void)

{
  return 0;
}


/* 0x804cfe18 */

undefined4 FUN_804cfe18(void)

{
  return 0xfffffff0;
}


/* 0x804cfe2c */

int FUN_804cfe2c(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  for (uVar4 = *(uint *)(*piVar3 + 0x228);
      (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x22c))); uVar4 = uVar4 + 1) {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
      FUN_8047ecb8(param_1,uVar4,4);
    }
  }
  iVar2 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) != 0) &&
     (iVar2 = FUN_804d31c0(param_1), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804cff28 */

int FUN_804cff28(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  iVar3 = local_18[0];
  if (-1 < iVar2) {
    FUN_805a0204(param_1,0x541,local_18,0x7f3,1);
    if (local_18[0] != iVar3) {
      uVar1 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
      iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804cffd0 */

int FUN_804cffd0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_20 [2];

  iVar1 = FUN_804836a8(param_1,0);
  if (-1 < iVar1) {
    iVar1 = FUN_8059fb20(param_1,0x4cf,0xe6);
    if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 1 << (iVar1 - 1U & 0x1f);
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    for (uVar6 = *(uint *)(*piVar5 + 0x338);
        (-1 < (int)uVar6 && ((int)uVar6 <= *(int *)(*piVar5 + 0x33c))); uVar6 = uVar6 + 1) {
      uVar2 = uVar6;
      if ((int)uVar6 < 0) {
        uVar2 = uVar6 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x340) >> (uVar6 & 0x1f) & 1) != 0) {
        iVar3 = FUN_8047ecb8(param_1,uVar6,4);
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = FUN_805a09a8(param_1,0x4cf,uVar6,0);
        iVar3 = FUN_8059ef3c(param_1,uVar4,local_20);
        if (iVar3 < 0) {
          return iVar3;
        }
        FUN_805a0204(param_1,0x4cf,local_20,0xe6,iVar1);
        uVar4 = FUN_805a09a8(param_1,0x4cf,uVar6,0);
        iVar3 = FUN_8059f32c(param_1,uVar4,local_20[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
    }
    iVar1 = 0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) != 0) &&
       (iVar1 = FUN_804d31c0(param_1), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

