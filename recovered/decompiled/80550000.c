/* Ghidra pseudocode, grouped by entry address. */

/* 0x80550214 */

int FUN_80550214(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_18;
  undefined1 auStack_14 [4];

  iVar1 = FUN_80483f94(param_1,&local_18);
  if (-1 < iVar1) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_18 = (local_18 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) + param_2;
    iVar1 = -0x10;
    if (*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x730) != 0) {
      if ((**(uint **)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x730) & 2) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = FUN_80598374(param_1,0x1cc,0xffffffff,local_18,auStack_14);
      }
    }
    if (-1 < iVar1) {
      iVar1 = FUN_80572dbc(param_1,0x1cc,auStack_14,0xde3);
      *(uint *)(param_3 + 0x18) = (uint)(iVar1 == 1);
      uVar2 = FUN_80572dbc(param_1,0x1cc,auStack_14,0x1361);
      iVar1 = 0;
      *(undefined4 *)(param_3 + 0x1c) = uVar2;
    }
  }
  return iVar1;
}


/* 0x8055033c */

uint FUN_8055033c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_20 [4];
  int local_1c;

  FUN_805e5050(auStack_20,0,4);
  uVar1 = FUN_80483f94(param_1,&local_1c);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_1c = (local_1c << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) + param_2;
    FUN_80572de4(param_1,0x1cc,auStack_20,0x1361,*(undefined4 *)(param_3 + 0x1c));
    FUN_80572de4(param_1,0x1cc,auStack_20,0xde3,*(int *)(param_3 + 0x18) == 1);
    uVar1 = 0xfffffff0;
    if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x730) != 0) {
      if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x730) & 2) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = FUN_80598b78(param_1,0x1cc,0xffffffff,local_1c,auStack_20);
      }
    }
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}


/* 0x8055047c */

int FUN_8055047c(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  uint local_20 [2];

  local_28 = 0x74c;
  local_24 = 0x532;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_20[1] = 1;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  local_20[0] = (uint)((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x340) >> (param_2 & 0x1f) & 1)
                      != 0);
  iVar1 = FUN_805a119c(param_1,0x2ab,param_2,2,&local_28,local_20);
  if (-1 < iVar1) {
    FUN_805e4eb0(auStack_38,
                 *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x720) + 8)
                 ,0x10);
    FUN_80572de4(param_1,0x1c8,auStack_38,0xde5,*param_3);
    iVar1 = FUN_80595250(param_1,0x1c8,0xbbd);
    if (iVar1 != 0) {
      FUN_80572de4(param_1,0x1c8,auStack_38,0xbbd,0x8100);
    }
    FUN_80572de4(param_1,0x1c8,auStack_38,0x9f3,1);
    FUN_80572de4(param_1,0x1c8,auStack_38,0x1301,1);
    FUN_80572de4(param_1,0x1c8,auStack_38,0x74c,local_20[0]);
    iVar1 = -0x10;
    if (*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x720) != 0) {
      if ((**(uint **)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x720) & 2) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_38);
      }
    }
    if (-1 < iVar1) {
      if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0x60) != 0) {
        FUN_80572de4(param_1,0x84,auStack_38,0x74c,1);
        iVar1 = FUN_80598b78(param_1,0x84,0xffffffff,param_2,auStack_38);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_805a13ec(param_1,0x4da,param_2,0x74c,1);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80550710 */

uint FUN_80550710(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 local_20 [2];

  local_20[0] = 0;
  uVar1 = FUN_805a09a8(param_1,0x3c,param_2,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_20[0]);
  if (-1 < (int)uVar2) {
    uVar1 = FUN_805a09a8(param_1,0x3b,param_2,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_20[0]);
    if ((-1 < (int)uVar2) && (uVar2 = 0, param_3 != 0 && param_4 != 0)) {
      if (0xffffffc0 < param_3) {
        param_3 = 0xffffffc0;
      }
      uVar2 = param_3 + 0x3f >> 6;
      if (0x3ffff < uVar2) {
        uVar2 = 0x3ffff;
      }
      FUN_805a0204(param_1,0x3c,local_20,0xedf,uVar2);
      FUN_805a0204(param_1,0x3c,local_20,0xef,1);
      FUN_805a0204(param_1,0x3c,local_20,0x40b,3);
      FUN_805a0204(param_1,0x3c,local_20,0xf87,0);
      if (0x1fffffff < param_4) {
        param_4 = 0x1fffffff;
      }
      uVar3 = FUN_8054f8f0((param_4 << 3) / 9);
      FUN_805a0204(param_1,0x3c,local_20,0xc1b,uVar3);
      uVar1 = FUN_805a09a8(param_1,0x3c,param_2,0);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805508d4 */

int FUN_805508d4(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_28 [2];

  uVar1 = FUN_805a09a8(param_1,0x3c,param_2,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar3 = FUN_8059fcc4(param_1,0x3c,local_28[0],0xc1b);
  iVar2 = FUN_8059fcc4(param_1,0x3c,local_28[0],0xef);
  iVar4 = FUN_8059fcc4(param_1,0x3c,local_28[0],0x40b);
  if (iVar2 == 0 || uVar3 == 0) {
    *param_4 = 0;
    *param_3 = *param_4;
    return 0;
  }
  iVar2 = FUN_8059fcc4(param_1,0x3c,local_28[0],0xedf);
  *param_3 = iVar2 << 6;
  iVar2 = FUN_8054f944(uVar3 & 0xff);
  if (iVar4 == 1) {
    *param_4 = (uint)(iVar2 * 3) >> 1;
    return 0;
  }
  if (iVar4 < 2) {
    if (iVar4 == 0) {
      uVar3 = iVar2 * 7;
      goto LAB_80550a24;
    }
  }
  else {
    if (iVar4 == 2) {
      uVar3 = iVar2 * 5;
LAB_80550a24:
      *param_4 = uVar3 >> 2;
      return 0;
    }
    if (iVar4 == 3) {
      *param_4 = (uint)(iVar2 * 9) >> 3;
      return 0;
    }
  }
  *param_4 = 0;
  return 0;
}


/* 0x80550a78 */

int FUN_80550a78(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_20 [2];

  uVar1 = FUN_805a09a8(param_1,0x3c,param_2,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_20);
  if (-1 < iVar2) {
    uVar3 = FUN_8059fcc4(param_1,0x3c,local_20[0],0xc1b);
    if (uVar3 == 0) {
      *param_4 = 0;
      iVar2 = 0;
      *param_3 = *param_4;
    }
    else {
      uVar3 = FUN_8054f944(uVar3 & 0xff);
      iVar2 = FUN_8059fcc4(param_1,0x3c,local_20[0],0x40b);
      if (iVar2 == 1) {
        uVar5 = uVar3 * 3 >> 1;
      }
      else if (iVar2 == 0) {
        uVar5 = uVar3 * 7 >> 2;
      }
      else if (iVar2 == 2) {
        uVar5 = uVar3 * 5 >> 2;
      }
      else {
        if (iVar2 != 3) {
          return -1;
        }
        uVar5 = uVar3 * 9 >> 3;
      }
      iVar2 = FUN_8059fcc4(param_1,0x3c,local_20[0],0xf87);
      uVar4 = uVar3 >> 1;
      if (iVar2 != 1) {
        if (iVar2 == 0) {
          uVar4 = uVar3 * 3 >> 2;
        }
        else if (iVar2 == 2) {
          uVar4 = uVar3 >> 2;
        }
        else {
          if (iVar2 != 3) {
            return -1;
          }
          uVar4 = uVar3 >> 3;
        }
      }
      iVar2 = 0;
      *param_3 = uVar5 - uVar3;
      *param_4 = uVar5 - uVar4;
    }
  }
  return iVar2;
}


/* 0x80550c1c */

int FUN_80550c1c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;

  local_38 = 0xede;
  local_34 = 0x136e;
  FUN_805e5050(&local_30,0,8);
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0x11358) & 0x80) != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0x1133c),0xffffffff);
  }
  iVar1 = FUN_805a119c(param_1,0x262,param_2,2,&local_38,&local_30);
  if (iVar1 < 0) {
    if ((*(uint *)(*piVar4 + 0x11358) & 0x80) == 0) {
      return iVar1;
    }
    iVar2 = *piVar4;
  }
  else {
    uVar3 = FUN_805a09a8(param_1,0x261,param_2,0);
    iVar1 = FUN_8059f32c(param_1,uVar3,0);
    if (iVar1 < 0) {
      if ((*(uint *)(*piVar4 + 0x11358) & 0x80) == 0) {
        return iVar1;
      }
      iVar2 = *piVar4;
    }
    else {
      if (param_3 != 0) {
        if (0xffffffc0 < param_3) {
          param_3 = 0xffffffc0;
        }
        local_30 = param_3 + 0x3f >> 6;
        if (0x3ffff < local_30) {
          local_30 = 0x3ffff;
        }
        local_2c = FUN_8054f8f0(param_4);
        local_2c = local_2c & 0xff;
        iVar1 = FUN_805a119c(param_1,0x262,param_2,2,&local_38,&local_30);
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x80) == 0) {
        return iVar1;
      }
      iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    }
  }
  FUN_8055a324(*(undefined4 *)(iVar2 + 0x1133c));
  return iVar1;
}


/* 0x80550e3c */

int FUN_80550e3c(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 local_20 [2];

  if (param_3 == (int *)0x0 || param_4 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x80) != 0) {
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0x1133c),0xffffffff);
    }
    uVar2 = FUN_805a09a8(param_1,0x262,param_2,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x80) != 0) {
      FUN_8055a324(*(undefined4 *)(*piVar4 + 0x1133c));
    }
    if (-1 < iVar1) {
      iVar1 = FUN_8059fcc4(param_1,0x262,local_20[0],0x136e);
      if (iVar1 == 0) {
        *param_4 = 0;
        *param_3 = *param_4;
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_8059fcc4(param_1,0x262,local_20[0],0xede);
        *param_3 = iVar1 << 6;
        uVar3 = FUN_8059fcc4(param_1,0x262,local_20[0],0x136e);
        iVar1 = FUN_8054f944(uVar3);
        *param_4 = iVar1;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80550fb8 */

uint FUN_80550fb8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e5050(param_3,0,0x78);
    uVar1 = FUN_80550214(param_1,param_2,param_3);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8054f970(param_1,param_2,param_3);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x8055103c */

uint FUN_8055103c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_8055033c(param_1,param_2,param_3);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8054fccc(param_1,param_2,param_3);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x805510b0 */

undefined4 FUN_805510b0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_8055047c();
  }
  return uVar1;
}


/* 0x805510fc */

undefined4 FUN_805510fc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_80550710();
  }
  return uVar1;
}


/* 0x80551148 */

undefined4 FUN_80551148(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar1 = FUN_805508d4();
  }
  return uVar1;
}


/* 0x80551194 */

/* WARNING: Removing unreachable block (ram,0x80551208) */

void FUN_80551194(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  local_28 = 0x506;
  local_24 = 0x1372;
  FUN_805e5050(&local_20,0,8);
  if (param_3 != 0) {
    local_1c = 0x10000 / param_3;
    if (param_3 == 0) {
      trap(0x1c00);
    }
    local_20 = 1;
    if (0xffff < local_1c) {
      local_1c = 0xffff;
    }
  }
  FUN_805a119c(param_1,param_4,param_2,2,&local_28,&local_20);
  return;
}


/* 0x80551278 */

void FUN_80551278(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_80551194();
  if (-1 < iVar1) {
    FUN_80551194(param_1,param_2,param_4,0x888);
  }
  return;
}


/* 0x805512d4 */

int FUN_805512d4(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  if (param_3 == (uint *)0x0 || param_4 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x88a,param_2,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
    if (-1 < iVar1) {
      uVar2 = FUN_805a09a8(param_1,0x888,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,&local_1c);
      if (-1 < iVar1) {
        iVar1 = FUN_8059fcc4(param_1,0x88a,local_20,0x506);
        uVar3 = FUN_8059fcc4(param_1,0x88a,local_20,0x1372);
        iVar4 = FUN_8059fcc4(param_1,0x888,local_1c,0x506);
        uVar5 = FUN_8059fcc4(param_1,0x888,local_1c,0x1372);
        if (iVar1 == 0) {
          *param_3 = 0;
          if (uVar3 != 0) {
            return -1;
          }
        }
        else {
          if (uVar3 == 0) {
            trap(0x1c00);
          }
          *param_3 = 0x10000 / uVar3;
        }
        if (iVar4 == 0) {
          *param_4 = 0;
          if (uVar5 != 0) {
            return -1;
          }
        }
        else {
          if (uVar5 == 0) {
            trap(0x1c00);
          }
          *param_4 = 0x10000 / uVar5;
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80551470 */

uint FUN_80551470(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_60 [16];
  uint local_20 [2];

  FUN_805e5050(local_60,0,0x40);
  FUN_805e4eb0(local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340,8);
  local_20[0] = local_20[0] | *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c);
  local_20[1] = local_20[1] | *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x9480);
  uVar2 = 0;
  do {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = uVar2 + 0x1f;
    }
    if ((local_20[(int)uVar1 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0xf;
      }
      local_60[(int)uVar1 >> 4] =
           local_60[(int)uVar1 >> 4] | 3 << ((uVar2 + ((int)uVar1 >> 4) * -0x10) * 2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x40);
  uVar2 = FUN_80598b78(param_1,param_3,0xffffffff,param_2,local_60);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805515d0 */

int FUN_805515d0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint auStack_68 [16];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_3;
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  iVar1 = -0x12;
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) {
    iVar1 = -0x12;
    if ((*(int *)(param_3 * 4 + *piVar5 + 0x678) != 0) &&
       (iVar1 = -0x12, (*(uint *)(param_3 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0)) {
      FUN_8055a284(*(undefined4 *)(*piVar5 + param_5 * 0x7c + 0x13f8),0xffffffff);
      iVar1 = FUN_80598374(param_1,param_5,0xffffffff,param_2,auStack_68);
      if (iVar1 < 0) {
        if (((DAT_808713d0 & 0x82) == 0x82) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_Error____d__reading_port_states_f_80887270,iVar1,param_2);
        }
        uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_5 * 0x7c + 0x13f8);
      }
      else {
        iVar1 = FUN_804e0b7c(param_1,param_4);
        uVar3 = param_3;
        if ((int)param_3 < 0) {
          uVar3 = param_3 + 0xf;
        }
        puVar4 = auStack_68 + ((int)uVar3 >> 4);
        uVar3 = (param_3 + ((int)uVar3 >> 4) * -0x10) * 2;
        *puVar4 = *puVar4 & ~(3 << (uVar3 & 0x1f));
        *puVar4 = *puVar4 | iVar1 << (uVar3 & 0x1f);
        iVar1 = FUN_80598b78(param_1,param_5,0xffffffff,param_2,auStack_68);
        uVar2 = *(undefined4 *)(*piVar5 + param_5 * 0x7c + 0x13f8);
      }
      FUN_8055a324(uVar2);
    }
  }
  return iVar1;
}


/* 0x80551800 */

int FUN_80551800(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint auStack_60 [16];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_3;
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  iVar1 = -0x12;
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) {
    iVar1 = -0x12;
    if ((*(int *)(param_3 * 4 + *piVar4 + 0x678) != 0) &&
       (iVar1 = -0x12, (*(uint *)(param_3 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)) {
      FUN_8055a284(*(undefined4 *)(*piVar4 + param_5 * 0x7c + 0x13f8),0xffffffff);
      iVar1 = FUN_80598374(param_1,param_5,0xffffffff,param_2,auStack_60);
      FUN_8055a324(*(undefined4 *)(*piVar4 + param_5 * 0x7c + 0x13f8));
      if (-1 < iVar1) {
        uVar3 = param_3;
        if ((int)param_3 < 0) {
          uVar3 = param_3 + 0xf;
        }
        uVar2 = FUN_804e0b0c(param_1,auStack_60[(int)uVar3 >> 4] >>
                                     ((param_3 + ((int)uVar3 >> 4) * -0x10) * 2 & 0x1f) & 3);
        iVar1 = 0;
        *param_4 = uVar2;
      }
    }
  }
  return iVar1;
}


/* 0x80551980 */

int FUN_80551980(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80551470(param_1,param_2,0x1cf);
  if ((-1 < iVar1) &&
     (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0 ||
      (iVar1 = FUN_80551470(param_1,param_2,0x3c), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80551a04 */

int FUN_80551a04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_805515d0();
  if (-1 < iVar1) {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
       (iVar1 = FUN_805515d0(param_1,param_2,param_3,param_4,0x3c), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80551ab0 */

undefined4 FUN_80551ab0(void)

{
  undefined4 uVar1;
  int in_a3;

  if (in_a3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_80551800();
  }
  return uVar1;
}


/* 0x80551af0 */

int FUN_80551af0(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_30 [8];

  bVar1 = -1 < param_4;
  if (!bVar1) {
    param_4 = 0;
  }
  uVar5 = (uint)bVar1;
  param_3 = (param_2 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) +
            param_3;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf2c8),0xffffffff);
  iVar2 = FUN_80598374(param_1,0x1cc,0xffffffff,param_3,auStack_30);
  if (-1 < iVar2) {
    uVar3 = FUN_80572dbc(param_1,0x1cc,auStack_30,0xde3);
    iVar4 = FUN_80572dbc(param_1,0x1cc,auStack_30,0x1361);
    if (uVar3 != uVar5 || iVar4 != param_4) {
      FUN_80572de4(param_1,0x1cc,auStack_30,0xde3,uVar5);
      FUN_80572de4(param_1,0x1cc,auStack_30,0x1361,param_4);
      iVar2 = FUN_80598b78(param_1,0x1cc,0xffffffff,param_3,auStack_30);
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf2c8));
  return iVar2;
}


/* 0x80551c98 */

uint FUN_80551c98(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int *piVar2;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a7370);
    uVar1 = 0xffffffef;
    if (*piVar2 != 0) {
      *param_4 = (uint)*(byte *)(*piVar2 + (param_2 << 8 | param_3 & 0xff) + 1);
      if ((int)*param_4 < 200) {
        uVar1 = *param_4 - 1;
      }
      else {
        uVar1 = *param_4 - 200;
      }
      *param_4 = uVar1;
      uVar1 = (int)*param_4 >> 0x1f & 0xfffffff9;
    }
  }
  return uVar1;
}


/* 0x80551d3c */

int FUN_80551d3c(int param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                int param_6,int param_7,uint param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_60 [8];
  uint local_40 [2];
  undefined1 auStack_38 [12];
  int *local_2c;

  iVar8 = 0;
  if ((param_6 != 0) || (param_7 != 0)) {
    uVar4 = 0;
    puVar5 = local_60;
    do {
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 0x1f;
      }
      if (((uint)(&param_6)[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        *puVar5 = uVar4;
        iVar8 = iVar8 + 1;
        puVar5 = puVar5 + 1;
        if (7 < iVar8) break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x40);
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = 0;
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0) {
    uVar4 = *(uint *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x70c) + 0xc);
    iVar9 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7b08);
    iVar2 = 0;
    iVar7 = 0;
    FUN_8055a284(*(undefined4 *)(*piVar6 + 0xee6c),0xffffffff);
    if ((int)uVar4 <= iVar9) {
      local_2c = piVar6;
      do {
        iVar2 = FUN_80598374(param_1,0x1c3,0xffffffff,uVar4,auStack_38);
        if (iVar2 < 0) break;
        if ((*(uint *)(*local_2c + 0x11354) & 0x400000) == 0) {
          uVar1 = FUN_80572dbc(param_1,0x1c3,auStack_38,0xfa);
          local_40[0] = uVar1 & ~param_2 | param_4;
          local_40[1] = param_5;
          if (0 < iVar8) {
            if (param_9 == 0) {
              trap(0x1c00);
            }
            if ((param_8 & 1 << (uVar4 % param_9 & 0x1f)) != 0) {
              iVar10 = iVar7 % iVar8;
              if (iVar8 == 0) {
                trap(0x1c00);
              }
              if ((iVar8 == -1) && (iVar7 == -0x80000000)) {
                trap(0x1800);
              }
              uVar3 = local_60[iVar10];
              if ((int)uVar3 < 0) {
                uVar3 = uVar3 + 0x1f;
              }
              iVar7 = iVar7 + 1;
              local_40[(int)uVar3 >> 5] =
                   local_40[(int)uVar3 >> 5] & ~(1 << (local_60[iVar10] & 0x1f));
            }
          }
          if (local_40[0] != uVar1) {
            FUN_80572de4(param_1,0x1c3,auStack_38,0xfa,local_40[0]);
            goto LAB_80552010;
          }
        }
        else {
LAB_80552010:
          iVar2 = FUN_80598b78(param_1,0x1c3,0xffffffff,uVar4,auStack_38);
          if (iVar2 < 0) break;
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 <= iVar9);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xee6c));
  }
  return iVar2;
}


/* 0x805520a4 */

int FUN_805520a4(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint local_res8 [2];
  undefined1 auStack_40 [8];
  uint local_38 [4];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 8) != 0) {
    uVar8 = 0xffffffff;
    if (param_2 != 0) {
      uVar7 = 0;
      do {
        uVar2 = uVar7;
        if ((int)uVar7 < 0) {
          uVar2 = uVar7 + 0x1f;
        }
        if ((local_res8[((int)uVar2 >> 5) + 2] >> (uVar7 & 0x1f) & 1) != 0) {
          uVar8 = uVar7;
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 0x40);
    }
    FUN_805e5050(auStack_40,0,8);
    FUN_80572de4(param_1,0x78,auStack_40,0x589,0);
    FUN_80572de4(param_1,0x78,auStack_40,0xfe5,0);
    uVar3 = FUN_805a09a8(param_1,0x459,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar3,local_38 + 2);
    uVar7 = local_38[2];
    if (iVar4 < 0) {
      return iVar4;
    }
    local_38[1] = 0;
    local_38[0] = 0;
    local_38[0] = FUN_8059fcc4(param_1,0x459,local_38[2],0xe6);
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar2 = *(uint *)(*piVar6 + 0x228);
    if (-1 < (int)uVar2) {
      do {
        if (*(int *)(*piVar6 + 0x22c) < (int)uVar2) break;
        uVar5 = uVar2;
        if ((int)uVar2 < 0) {
          uVar5 = uVar2 + 0x1f;
        }
        iVar4 = (int)uVar5 >> 5;
        if ((*(uint *)(iVar4 * 4 + *piVar6 + 0x230) >> (uVar2 & 0x1f) & 1) != 0) {
          if ((local_res8[iVar4 + 2] >> (uVar2 & 0x1f) & 1) == 0) {
            if ((local_res8[iVar4] >> (uVar2 & 0x1f) & 1) != 0) goto LAB_80552298;
          }
          else {
            bVar1 = true;
            if (param_2 == 0) {
LAB_80552298:
              bVar1 = false;
              uVar5 = 0;
            }
            else {
              uVar5 = uVar8;
              uVar8 = uVar2;
            }
            FUN_80572de4(param_1,0x78,auStack_40,0xd07,uVar5);
            iVar4 = FUN_80598b78(param_1,0x78,0xffffffff,uVar2,auStack_40);
            if (iVar4 < 0) {
              return iVar4;
            }
            if (bVar1) {
              uVar5 = uVar2;
              if ((int)uVar2 < 0) {
                uVar5 = uVar2 + 0x1f;
              }
              iVar4 = (int)uVar5 >> 5;
              uVar5 = local_38[iVar4] | 1 << (uVar2 & 0x1f);
            }
            else {
              uVar5 = uVar2;
              if ((int)uVar2 < 0) {
                uVar5 = uVar2 + 0x1f;
              }
              iVar4 = (int)uVar5 >> 5;
              uVar5 = local_38[iVar4] & ~(1 << (uVar2 & 0x1f));
            }
            local_38[iVar4] = uVar5;
          }
        }
        uVar2 = uVar2 + 1;
      } while (-1 < (int)uVar2);
    }
    FUN_805a0204(param_1,0x459,local_38 + 2,0xe6,local_38[0]);
    if (local_38[2] != uVar7) {
      uVar3 = FUN_805a09a8(param_1,0x459,0xfffffff6,0);
      iVar4 = FUN_8059f32c(param_1,uVar3,local_38[2]);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
  }
  return 0;
}


/* 0x805523dc */

int FUN_805523dc(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint local_resc;
  undefined1 auStack_40 [16];
  int local_30 [2];

  local_resc = param_4;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 4) != 0) {
    uVar8 = 0xffffffff;
    if (param_3 != 0) {
      uVar6 = 0;
      do {
        uVar1 = uVar6;
        if ((int)uVar6 < 0) {
          uVar1 = uVar6 + 0x1f;
        }
        if ((*(uint *)((int)&param_6 + ((int)uVar1 >> 5) * 4) >> (uVar6 & 0x1f) & 1) != 0) {
          uVar8 = uVar6;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < 0x40);
    }
    FUN_805e5050(auStack_40,0,0x10);
    FUN_80572de4(param_1,0x1c4,auStack_40,0x589,0);
    FUN_80572de4(param_1,0x1c4,auStack_40,0xfe5,0);
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar6 = *(uint *)(*piVar4 + 0x558);
    if ((int)uVar6 < 0) {
      return 0;
    }
    do {
      if (*(int *)(*piVar4 + 0x55c) < (int)uVar6) {
        return 0;
      }
      uVar1 = uVar6;
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 0x1f;
      }
      iVar5 = ((int)uVar1 >> 5) * 4;
      if ((*(uint *)(iVar5 + *piVar4 + 0x560) >> (uVar6 & 0x1f) & 1) != 0) {
        if ((*(uint *)((int)&param_6 + iVar5) >> (uVar6 & 0x1f) & 1) == 0) {
          if (((&local_resc)[(int)uVar1 >> 5] >> (uVar6 & 0x1f) & 1) != 0) goto LAB_8055258c;
        }
        else {
          uVar7 = 1;
          if (param_3 == 0) {
LAB_8055258c:
            uVar7 = 0;
            uVar2 = 0;
            uVar1 = 0;
          }
          else {
            uVar2 = param_2;
            uVar1 = uVar8;
            uVar8 = uVar6;
          }
          FUN_80572de4(param_1,0x1c4,auStack_40,0xaf3,uVar2);
          FUN_80572de4(param_1,0x1c4,auStack_40,0xd07,uVar1);
          iVar5 = FUN_80598b78(param_1,0x1c4,0xffffffff,uVar6,auStack_40);
          if (iVar5 < 0) {
            return iVar5;
          }
          uVar2 = FUN_805a09a8(param_1,0x44e,uVar6,0);
          iVar3 = FUN_8059ef3c(param_1,uVar2,local_30);
          iVar5 = local_30[0];
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805a0204(param_1,0x44e,local_30,0x968,uVar7);
          if (local_30[0] != iVar5) {
            uVar7 = FUN_805a09a8(param_1,0x44e,uVar6,0);
            iVar5 = FUN_8059f32c(param_1,uVar7,local_30[0]);
            if (iVar5 < 0) {
              return iVar5;
            }
          }
        }
      }
      uVar6 = uVar6 + 1;
    } while (-1 < (int)uVar6);
  }
  return 0;
}


/* 0x805526a4 */

int FUN_805526a4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_res8 [2];
  undefined1 auStack_30 [16];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_res8[0] = param_3;
  local_res8[1] = param_4;
  FUN_8055a284(*(undefined4 *)(*piVar4 + 0xf24c),0xffffffff);
  uVar3 = *(uint *)(*piVar4 + 0x228);
  if (-1 < (int)uVar3) {
    do {
      if (*(int *)(*piVar4 + 0x22c) < (int)uVar3) break;
      uVar1 = uVar3;
      if ((int)uVar3 < 0) {
        uVar1 = uVar3 + 0x1f;
      }
      iVar2 = (int)uVar1 >> 5;
      if ((*(uint *)(iVar2 * 4 + *piVar4 + 0x230) >> (uVar3 & 0x1f) & 1) != 0) {
        uVar5 = 1;
        if ((local_res8[iVar2 + 2] >> (uVar3 & 0x1f) & 1) == 0) {
          if ((local_res8[iVar2] >> (uVar3 & 0x1f) & 1) == 0) goto LAB_8055280c;
          uVar5 = 0;
          uVar6 = 0;
        }
        else {
          uVar6 = param_2;
        }
        iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar3,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_80572de4(param_1,0x1c8,auStack_30,0x751,uVar5);
        FUN_80572de4(param_1,0x1c8,auStack_30,0x759,uVar6);
        iVar2 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar3,auStack_30);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
LAB_8055280c:
      uVar3 = uVar3 + 1;
    } while (-1 < (int)uVar3);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return 0;
}


/* 0x8055286c */

uint FUN_8055286c(int param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_68 [5];
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [3];
  int local_3c;
  undefined4 local_34;

  local_3c = param_4;
  local_68[3] = 0;
  local_68[2] = 0;
  iVar8 = 0;
  if (0 < (int)param_3[1]) {
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    puVar6 = param_3;
    do {
      uVar5 = puVar6[6];
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      iVar2 = (int)uVar1 >> 5;
      if ((*(uint *)(iVar2 * 4 + *piVar7 + 0x5e8) >> (uVar5 & 0x1f) & 1) == 0) {
        return 0xffffffee;
      }
      if (*(int *)(uVar5 * 4 + *piVar7 + 0x678) == 0) {
        return 0xffffffee;
      }
      if ((*(uint *)(iVar2 * 4 + *piVar7 + 0x230) >> (uVar5 & 0x1f) & 1) == 0) {
        return 0xfffffffc;
      }
      local_68[iVar2 + 2] = local_68[iVar2 + 2] | 1 << (uVar5 & 0x1f);
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar8 < (int)param_3[1]);
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000000) == 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return 0xfffffff0;
    }
    uVar10 = FUN_805a09a8(param_1,0x458,0xfffffff6,param_2);
    uVar1 = FUN_8059ef3c(param_1,uVar10,local_48);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    local_68[0] = FUN_8059fcc4(param_1,0x458,local_48[0],0x756);
    local_48[0] = 0;
    FUN_805a0204(param_1,0x458,local_48,0x756,local_68[2]);
    uVar10 = FUN_805a09a8(param_1,0x458,0xfffffff6,param_2);
    uVar1 = FUN_8059f32c(param_1,uVar10,local_48[0]);
    iVar8 = 0;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    puVar9 = &DAT_80887320;
    local_4c = 0;
    local_50 = 0;
    do {
      uVar1 = param_3[1];
      iVar2 = iVar8 % (int)uVar1;
      if (uVar1 == 0) {
        trap(0x1c00);
      }
      if ((uVar1 == 0xffffffff) && (iVar8 == -0x80000000)) {
        trap(0x1800);
      }
      uVar10 = *puVar9;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
      FUN_805a06d8(param_1,0x45a,&local_50,uVar10,param_3[iVar2 + 6]);
    } while (iVar8 < 8);
    FUN_805a06d8(param_1,0x45a,&local_50,0x772,param_3[1] - 1);
    FUN_805a06d8(param_1,0x45a,&local_50,0x76f,*(undefined4 *)(local_3c + 0xc));
    uVar10 = FUN_805a09a8(param_1,0x45a,0xfffffff6,param_2);
    uVar1 = FUN_8059f22c(param_1,0x45a,uVar10,local_50,local_4c);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_805526a4(param_1,param_2,local_68[0],local_68[1],local_68[2],local_68[3]);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_805520a4(param_1,*param_3 & 1,local_68[0],local_68[1],local_68[2],local_68[3]);
  }
  else {
    if (param_2 == 0) {
      puVar9 = (undefined4 *)0x808872e0;
      local_34 = 0x770;
      uVar11 = 0x757;
      uVar10 = 0x773;
    }
    else {
      if (param_2 != 1) {
        return 0xfffffffc;
      }
      puVar9 = &DAT_808872f0;
      local_34 = 0x771;
      uVar11 = 0x758;
      uVar10 = 0x774;
    }
    uVar5 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224);
    uVar3 = FUN_805a09a8(param_1,0x45e,0xfffffff6,0);
    uVar1 = FUN_8059ef3c(param_1,uVar3,local_68 + 4);
    iVar8 = 0;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    do {
      uVar1 = param_3[1];
      iVar2 = iVar8 % (int)uVar1;
      if (uVar1 == 0) {
        trap(0x1c00);
      }
      if ((uVar1 == 0xffffffff) && (iVar8 == -0x80000000)) {
        trap(0x1800);
      }
      uVar3 = *puVar9;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
      FUN_805a0204(param_1,0x45e,local_68 + 4,uVar3,param_3[iVar2 + 6] - uVar5);
    } while (iVar8 < 4);
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar7 + 0x11354) & 0x4000000) != 0) {
      FUN_805a0204(param_1,0x45e,local_68 + 4,uVar10,param_3[1] - 1);
    }
    FUN_805a0204(param_1,0x45e,local_68 + 4,local_34,*(undefined4 *)(local_3c + 0xc));
    uVar10 = FUN_805a09a8(param_1,0x45e,0xfffffff6,0);
    uVar1 = FUN_8059f32c(param_1,uVar10,local_68[4]);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar10 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
    puVar6 = local_68 + 5;
    uVar1 = FUN_8059ef3c(param_1,uVar10,puVar6);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    local_68[1] = 0;
    local_68[0] = 0;
    iVar8 = FUN_8059fcc4(param_1,0x45d,local_54,uVar11);
    local_68[0] = iVar8 << (uVar5 & 0x1f);
    for (uVar1 = *(uint *)(*piVar7 + 0x228);
        (-1 < (int)uVar1 && ((int)uVar1 <= *(int *)(*piVar7 + 0x22c))); uVar1 = uVar1 + 1) {
      uVar4 = uVar1;
      if ((int)uVar1 < 0) {
        uVar4 = uVar1 + 0x1f;
      }
      iVar8 = (int)uVar4 >> 5;
      if ((*(uint *)(iVar8 * 4 + *piVar7 + 0x230) >> (uVar1 & 0x1f) & 1) != 0) {
        uVar10 = 1;
        if ((local_68[iVar8 + 2] >> (uVar1 & 0x1f) & 1) == 0) {
          if ((local_68[iVar8] >> (uVar1 & 0x1f) & 1) == 0) goto LAB_80552c8c;
          uVar10 = 0;
          iVar8 = 0;
        }
        else {
          iVar8 = param_2;
        }
        iVar2 = (uVar1 - uVar5) * 4;
        FUN_805a0204(param_1,0x45d,puVar6,*(undefined4 *)(&DAT_80887310 + iVar2),uVar10);
        FUN_805a0204(param_1,0x45d,puVar6,*(undefined4 *)(&DAT_80887300 + iVar2),iVar8);
      }
LAB_80552c8c:
    }
    FUN_805a0204(param_1,0x45d,local_68 + 5,uVar11,local_68[2] >> (uVar5 & 0x1f));
    uVar10 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
    uVar1 = FUN_8059f32c(param_1,uVar10,local_54);
  }
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80554ca0(param_1,param_2,*(undefined4 *)(local_3c + 0xc),local_68[2],local_68[3]);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80552f58 */

uint FUN_80552f58(int param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [16];
  uint local_e0 [14];
  uint local_a8 [8];
  undefined1 auStack_88 [16];
  int local_78;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c [2];
  int local_54;
  uint local_4c;
  uint local_44;
  int *local_3c;
  int local_30;

  local_4c = 0;
  local_44 = 0;
  local_68 = 0;
  if (param_3[3] == param_3[4]) {
    if (param_3[3] != param_3[5]) {
      return 0xfffffffc;
    }
    if (param_3[4] != param_3[5]) {
      return 0xfffffffc;
    }
    if ((int)param_3[1] <= (int)param_3[3]) {
      return 0xfffffffc;
    }
    *(uint *)(param_4 + 0x2c) = param_3[3];
    *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_4 + 0x2c);
    *(undefined4 *)(param_4 + 0x14) = *(undefined4 *)(param_4 + 0x20);
    *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_4 + 0x14);
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_4 + 0x10);
    *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_4 + 0x28);
    local_54 = param_2;
    if (param_3[3] == 0xffffffff) {
      uVar2 = FUN_804e93d4(param_1,param_3[1],param_3 + 0xe,&local_68);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
    }
    else {
      local_68 = 1 << (param_3[3] & 0x1f);
    }
    if ((int)param_3[2] < 1) {
      param_3[2] = 3;
    }
    uVar2 = param_3[2];
    if (uVar2 == 8) {
      uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 4;
LAB_805530f4:
      uVar3 = 7;
      if (uVar2 == 0) goto LAB_80553800;
    }
    else {
      if (8 < (int)uVar2) {
        if (uVar2 != 9) {
          return 0xfffffffc;
        }
        uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 8;
        goto LAB_805530f4;
      }
      if (6 < (int)uVar2) {
        return 0xfffffffc;
      }
      if ((int)uVar2 < 1) {
        return 0xfffffffc;
      }
      uVar3 = param_3[2];
    }
    *(uint *)(param_4 + 0xc) = uVar3;
    uVar2 = FUN_80484f10(param_1,auStack_88);
    if (-1 < (int)uVar2) {
      if ((local_78 < 0) || (local_54 < local_78)) {
        uVar2 = FUN_80483f94(param_1,&local_64);
        if (-1 < (int)uVar2) {
          local_e0[3] = 0;
          local_e0[2] = 0;
          local_e0[5] = 0;
          local_e0[4] = 0;
          uVar2 = 0;
          if (0 < (int)param_3[1]) {
            piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
            iVar8 = 1;
            puVar11 = param_3;
            do {
              local_30 = iVar8;
              uVar4 = FUN_804838e8(param_1,1,puVar11[0xe],puVar11[6],&local_60,local_5c);
              iVar8 = local_30;
              uVar1 = local_5c[0];
              uVar5 = local_60;
              uVar3 = local_64;
              if ((int)uVar4 < 0) {
                return uVar4;
              }
              if ((int)local_60 < 0) {
                return 0xfffffff3;
              }
              if (*(int *)(*piVar9 + 0x1218) < (int)local_60) {
                return 0xfffffff3;
              }
              if ((int)local_5c[0] < 0) {
                return 0xffffffee;
              }
              if (*(int *)(*piVar9 + 0x1220) < (int)local_5c[0]) {
                return 0xffffffee;
              }
              local_e0[uVar2 + 6] = local_60;
              local_a8[uVar2] = uVar1;
              uVar4 = local_68;
              if (uVar5 == uVar3) {
                iVar6 = (int)uVar1 >> 5;
                if ((*(uint *)(iVar6 * 4 + *piVar9 + 0x5e8) >> (uVar1 & 0x1f) & 1) == 0) {
                  return 0xffffffee;
                }
                if (*(int *)(uVar1 * 4 + *piVar9 + 0x678) == 0) {
                  return 0xffffffee;
                }
                if ((*(uint *)(iVar6 * 4 + *piVar9 + 0x560) >> (uVar1 & 0x1f) & 1) == 0)
                goto LAB_80553800;
                uVar3 = iVar8 << (uVar1 & 0x1f);
                local_e0[iVar6 + 2] = local_e0[iVar6 + 2] | uVar3;
                if ((uVar4 & iVar8 << (uVar2 & 0x1f)) != 0) {
                  local_4c = local_4c | iVar8 << (local_44 & 0x1f);
                  local_e0[iVar6 + 4] = local_e0[iVar6 + 4] | uVar3;
                }
              }
              puVar11 = puVar11 + 1;
              uVar3 = uVar2 & 0x1f;
              uVar2 = uVar2 + 1;
              local_44 = local_44 + ((local_68 & iVar8 << uVar3) != 0);
            } while ((int)uVar2 < (int)param_3[1]);
          }
          local_e0[1] = 0;
          local_e0[0] = 0;
          if (*(int *)(param_4 + 4) != 0) {
            uVar2 = FUN_80598374(param_1,0x1d4,0xffffffff,local_54,auStack_f0);
            iVar8 = 0;
            if ((int)uVar2 < 0) {
              return uVar2;
            }
            puVar10 = &DAT_808872c0;
            do {
              uVar2 = FUN_80572dbc(param_1,0x1d4,auStack_f0,*puVar10);
              uVar3 = FUN_80572dbc(param_1,0x1d4,auStack_f0,(&DAT_808872a0)[iVar8]);
              if (uVar2 == local_64) {
                uVar5 = uVar3;
                if ((int)uVar3 < 0) {
                  uVar5 = uVar3 + 0x1f;
                }
                local_e0[(int)uVar5 >> 5] = local_e0[(int)uVar5 >> 5] | 1 << (uVar3 & 0x1f);
              }
              uVar2 = FUN_80551af0(param_1,uVar2,uVar3,0xffffffff);
              iVar8 = iVar8 + 1;
              if ((int)uVar2 < 0) {
                return uVar2;
              }
              puVar10 = puVar10 + 1;
            } while (iVar8 < 8);
          }
          if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) == 0) ||
             (uVar2 = FUN_8046faa8(param_1), -1 < (int)uVar2)) {
            FUN_805e5050(auStack_f0,0,0x10);
            FUN_80572de4(param_1,0x1d4,auStack_f0,0xfe5,*(undefined4 *)(param_4 + 0xc));
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x4000000) != 0) {
              FUN_80572de4(param_1,0x1d4,auStack_f0,0x136d,param_3[1] - 1);
            }
            iVar8 = 0;
            local_3c = (int *)(&DAT_80ae8600 + param_1 * 4);
            do {
              uVar2 = param_3[1];
              if (uVar2 == 0) {
                trap(0x1c00);
              }
              if ((uVar2 == 0xffffffff) && (iVar8 == -0x80000000)) {
                trap(0x1800);
              }
              uVar3 = local_e0[iVar8 % (int)uVar2 + 6];
              uVar2 = param_3[1];
              if (uVar2 == 0) {
                trap(0x1c00);
              }
              if ((uVar2 == 0xffffffff) && (iVar8 == -0x80000000)) {
                trap(0x1800);
              }
              uVar2 = local_a8[iVar8 % (int)uVar2];
              FUN_80572de4(param_1,0x1d4,auStack_f0,(&DAT_808872c0)[iVar8],uVar3);
              FUN_80572de4(param_1,0x1d4,auStack_f0,(&DAT_808872a0)[iVar8],uVar2);
              if ((iVar8 < (int)param_3[1]) &&
                 (uVar3 = FUN_80551af0(param_1,uVar3,uVar2,local_54), uVar3 != 0)) {
                iVar8 = *local_3c;
                goto LAB_80553750;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < 8);
            uVar3 = FUN_80598374(param_1,0x1d2,0xffffffff,local_54,auStack_f8);
            if (uVar3 == 0) {
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200000) == 0) {
                uVar7 = 0x1405;
                uVar2 = local_e0[2];
              }
              else {
                FUN_80572de4(param_1,0x1d2,auStack_f8,0x1407,local_e0[2]);
                uVar7 = 0x1406;
                uVar2 = local_e0[3];
              }
              FUN_80572de4(param_1,0x1d2,auStack_f8,uVar7,uVar2);
              uVar3 = FUN_80598b78(param_1,0x1d2,0xffffffff,local_54,auStack_f8);
              if (((uVar3 == 0) &&
                  (uVar3 = FUN_80598b78(param_1,0x1d4,0xffffffff,local_54,auStack_f0), uVar3 == 0))
                 && (((local_e0[2] == 0 &&
                      (((local_e0[3] == 0 && (local_e0[0] == 0)) && (local_e0[1] == 0)))) ||
                     (uVar3 = FUN_80551d3c(param_1,local_e0[0],local_e0[1],local_e0[2],local_e0[3],
                                           local_e0[4],local_e0[5],local_4c,local_44), uVar3 == 0)))
                 ) {
                if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) != 0) {
                  uVar2 = FUN_804ac884(param_1,local_54,local_e0[2],local_e0[3],local_e0[0],
                                       local_e0[1]);
                  if (uVar2 != 0) {
                    uVar3 = FUN_8046fcb0(param_1);
                    if ((int)uVar3 < 0) {
                      return uVar3;
                    }
                    return uVar2;
                  }
                  uVar2 = FUN_8046fcb0(param_1);
                  if ((int)uVar2 < 0) {
                    return uVar2;
                  }
                }
                if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 4) == 0) ||
                   (uVar2 = FUN_805523dc(param_1,local_64,*param_3 & 1,local_e0[0],local_e0[1],
                                         local_e0[2],local_e0[3]), -1 < (int)uVar2)) {
                  uVar2 = FUN_80554af4(param_1,local_64,local_54,*(undefined4 *)(param_4 + 0xc),
                                       param_3[1],local_e0 + 6,local_a8);
                  return (int)uVar2 >> 0x1f & uVar2;
                }
                return uVar2;
              }
            }
            iVar8 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_80553750:
            uVar2 = uVar3;
            if (((*(uint *)(iVar8 + 0x11358) & 0x100000) != 0) &&
               (uVar2 = FUN_8046fcb0(param_1), -1 < (int)uVar2)) {
              uVar2 = uVar3;
            }
          }
        }
      }
      else {
        uVar2 = FUN_8055286c(param_1,local_54 - local_78,param_3,param_4);
      }
    }
  }
  else {
LAB_80553800:
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}


/* 0x805538e4 */

int FUN_805538e4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_70 [4];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48 [3];
  int local_3c;
  undefined4 local_34;
  undefined4 local_2c;

  local_3c = param_3;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000000) == 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    uVar7 = FUN_805a09a8(param_1,0x458,0xfffffff6,param_2);
    iVar2 = FUN_8059ef3c(param_1,uVar7,local_48);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_58 = FUN_8059fcc4(param_1,0x458,local_48[0],0x756);
    uVar7 = FUN_805a09a8(param_1,0x458,0xfffffff6,param_2);
    iVar2 = FUN_8059f32c(param_1,uVar7,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_5c = 0;
    local_60 = 0;
    uVar7 = FUN_805a09a8(param_1,0x45a,0xfffffff6,param_2);
    iVar2 = FUN_8059f22c(param_1,0x45a,uVar7,local_60,local_5c);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_4c = 0;
    local_50 = 0;
    iVar2 = FUN_805526a4(param_1,param_2,local_58,local_54,0,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805520a4(param_1,0,local_58,local_54,local_50,local_4c);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar7 = local_50;
    uVar1 = local_4c;
  }
  else {
    if (param_2 == 0) {
      puVar9 = (undefined4 *)0x808872e0;
      uVar7 = 0x757;
      local_34 = 0x770;
      local_2c = 0x773;
    }
    else {
      if (param_2 != 1) {
        return -4;
      }
      puVar9 = &DAT_808872f0;
      uVar7 = 0x758;
      local_34 = 0x771;
      local_2c = 0x774;
    }
    uVar8 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224);
    uVar1 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
    puVar4 = local_70 + 2;
    iVar2 = FUN_8059ef3c(param_1,uVar1,puVar4);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar5 = 0;
    iVar2 = FUN_8059fcc4(param_1,0x45d,local_70[2],uVar7);
    local_70[0] = iVar2 << (uVar8 & 0x1f);
    local_70[1] = 0;
    FUN_805a0204(param_1,0x45d,puVar4,uVar7,0);
    do {
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uVar5 + 0x1f;
      }
      if ((local_70[(int)uVar3 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
        iVar2 = (uVar5 - uVar8) * 4;
        FUN_805a0204(param_1,0x45d,puVar4,*(undefined4 *)(&DAT_80887300 + iVar2),0);
        FUN_805a0204(param_1,0x45d,puVar4,*(undefined4 *)(&DAT_80887310 + iVar2),0);
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x40);
    uVar7 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar7,local_70[2]);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar7 = FUN_805a09a8(param_1,0x45e,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar7,local_70 + 3);
    iVar6 = 0;
    if (iVar2 < 0) {
      return iVar2;
    }
    do {
      uVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      iVar6 = iVar6 + 1;
      FUN_805a0204(param_1,0x45e,local_70 + 3,uVar7,0);
    } while (iVar6 < 4);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x4000000) != 0) {
      FUN_805a0204(param_1,0x45e,local_70 + 3,local_2c,0);
    }
    FUN_805a0204(param_1,0x45e,local_70 + 3,local_34,0);
    uVar7 = FUN_805a09a8(param_1,0x45e,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar7,local_70[3]);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_70[1] = 0;
    local_70[0] = 0;
    uVar7 = 0;
    uVar1 = 0;
  }
  iVar2 = FUN_80554ca0(param_1,param_2,0,uVar7,uVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
    *(undefined4 *)(local_3c + 4) = 0;
  }
  return iVar2;
}


/* 0x80553d94 */

int FUN_80553d94(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 auStack_c0 [16];
  uint local_b0 [12];
  uint local_80 [8];
  undefined1 auStack_60 [16];
  int local_50;
  int local_40 [6];

  local_b0[3] = 0;
  local_b0[2] = 0;
  iVar1 = FUN_80484f10(param_1,auStack_60);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((-1 < local_50) && (local_50 <= param_2)) {
    iVar1 = FUN_805538e4(param_1,param_2 - local_50,param_3);
    return iVar1;
  }
  iVar1 = FUN_80483f94(param_1,local_40);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80598374(param_1,0x1d4,0xffffffff,param_2,auStack_c0);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_b0[1] = 0;
  local_b0[0] = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x4000000) == 0) {
    iVar9 = 0;
    iVar1 = 0;
    puVar10 = auStack_c0;
    do {
      iVar2 = FUN_80572dbc(param_1,0x1d4,auStack_c0,(&DAT_808872c0)[iVar1]);
      uVar3 = FUN_80572dbc(param_1,0x1d4,auStack_c0,(&DAT_808872a0)[iVar1]);
      iVar6 = 0;
      if (iVar9 < 1) {
LAB_80553fe4:
        *(int *)(puVar10 + 0x20) = iVar2;
        *(uint *)(puVar10 + 0x40) = uVar3;
        puVar10 = puVar10 + 4;
        iVar9 = iVar9 + 1;
        if (iVar2 == local_40[0]) {
          uVar5 = uVar3;
          if ((int)uVar3 < 0) {
            uVar5 = uVar3 + 0x1f;
          }
          local_b0[(int)uVar5 >> 5] = local_b0[(int)uVar5 >> 5] | 1 << (uVar3 & 0x1f);
        }
        iVar2 = FUN_80551af0(param_1,iVar2,uVar3,0xffffffff);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
        puVar4 = auStack_c0;
        do {
          if ((iVar2 == *(int *)(puVar4 + 0x20)) && (uVar3 == *(uint *)(puVar4 + 0x40))) break;
          iVar6 = iVar6 + 1;
          puVar4 = puVar4 + 4;
        } while (iVar6 < iVar9);
        if (iVar9 <= iVar6) goto LAB_80553fe4;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0x1d4,auStack_c0,0x136d);
    iVar9 = 0;
    if (0 < iVar1 + 1) {
      puVar7 = &DAT_808872c0;
      do {
        iVar2 = FUN_80572dbc(param_1,0x1d4,auStack_c0,*puVar7);
        uVar3 = FUN_80572dbc(param_1,0x1d4,auStack_c0,(&DAT_808872a0)[iVar9]);
        if (iVar2 == local_40[0]) {
          uVar5 = uVar3;
          if ((int)uVar3 < 0) {
            uVar5 = uVar3 + 0x1f;
          }
          local_b0[(int)uVar5 >> 5] = local_b0[(int)uVar5 >> 5] | 1 << (uVar3 & 0x1f);
        }
        iVar2 = FUN_80551af0(param_1,iVar2,uVar3,0xffffffff);
        iVar9 = iVar9 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar7 = puVar7 + 1;
      } while (iVar9 < iVar1 + 1);
    }
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) != 0) &&
     (iVar1 = FUN_8046faa8(param_1), iVar1 < 0)) {
    return iVar1;
  }
  if ((local_b0[0] != 0) || (local_b0[1] != 0)) {
    local_b0[3] = 0;
    local_b0[2] = 0;
    iVar1 = FUN_80551d3c(param_1,local_b0[0],local_b0[1],0,0,0,0,0,0);
    if (iVar1 != 0) {
      iVar9 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      goto LAB_80554280;
    }
  }
  piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (((*(uint *)(*piVar8 + 0x11358) & 0x10) == 0) ||
     (iVar1 = FUN_80598b78(param_1,0x1d3,0xffffffff,param_2,
                           *(undefined4 *)
                            (*(int *)(*(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c) + 0x74c) + 8)),
     iVar1 == 0)) {
    piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = FUN_80598b78(param_1,0x1d2,0xffffffff,param_2,
                         *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c) + 0x748) + 8));
    if ((iVar1 == 0) &&
       (iVar1 = FUN_80598b78(param_1,0x1d4,0xffffffff,param_2,
                             *(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c) + 0x750) + 8)),
       iVar1 == 0)) {
      if (((*(uint *)(*piVar8 + 0x11358) & 4) == 0) || ((local_b0[0] == 0 && (local_b0[1] == 0)))) {
LAB_805542b4:
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) != 0) {
          iVar1 = FUN_804ac884(param_1,param_2,local_b0[2],local_b0[3],local_b0[0],local_b0[1]);
          if (iVar1 != 0) {
            iVar9 = FUN_8046fcb0(param_1);
            if (iVar9 < 0) {
              return iVar9;
            }
            return iVar1;
          }
          iVar1 = FUN_8046fcb0(param_1);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        iVar1 = FUN_80554af4(param_1,local_40[0],param_2,0,0,0,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        *(undefined4 *)(param_3 + 4) = 0;
        return 0;
      }
      local_b0[3] = 0;
      local_b0[2] = 0;
      iVar1 = FUN_805523dc(param_1,local_40[0],0,local_b0[0],local_b0[1],0,0);
      if (iVar1 == 0) goto LAB_805542b4;
    }
  }
  iVar9 = *piVar8;
LAB_80554280:
  iVar2 = iVar1;
  if (((*(uint *)(iVar9 + 0x11358) & 0x100000) != 0) && (iVar2 = FUN_8046fcb0(param_1), -1 < iVar2))
  {
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x805543a0 */

int FUN_805543a0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_38 [4];
  undefined4 local_28;
  undefined4 local_24;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000000) == 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      return -0x10;
    }
    local_24 = 0;
    local_28 = 0;
    uVar5 = FUN_805a09a8(param_1,0x45a,0xfffffff6);
    iVar2 = FUN_8059ee6c(param_1,0x45a,uVar5,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805a0050(param_1,0x45a,local_28,local_24,0x772);
    *(int *)(param_3 + 4) = iVar2 + 1;
    iVar2 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      puVar7 = &DAT_80887320;
      iVar6 = param_3;
      do {
        *(undefined4 *)(iVar6 + 0x38) = 0;
        uVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar5 = FUN_805a0050(param_1,0x45a,local_28,local_24,uVar5);
        *(undefined4 *)(iVar6 + 0x18) = uVar5;
        iVar2 = iVar2 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar2 < *(int *)(param_3 + 4));
      return 0;
    }
  }
  else {
    if (param_2 == 0) {
      uVar5 = 0x757;
    }
    else {
      if (param_2 != 1) {
        return -4;
      }
      uVar5 = 0x758;
    }
    uVar1 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_38 + 2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x45d,local_38[2],uVar5);
    local_38[1] = 0;
    uVar4 = 0;
    local_38[0] = iVar2 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224) & 0x1f);
    *(undefined4 *)(param_3 + 4) = 0;
    do {
      uVar3 = uVar4;
      if ((int)uVar4 < 0) {
        uVar3 = uVar4 + 0x1f;
      }
      if ((local_38[(int)uVar3 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
        *(undefined4 *)(*(int *)(param_3 + 4) * 4 + param_3 + 0x38) = 0;
        *(uint *)(*(int *)(param_3 + 4) * 4 + param_3 + 0x18) = uVar4;
        *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x40);
  }
  return 0;
}


/* 0x80554620 */

int FUN_80554620(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_b8 [16];
  int local_a8 [8];
  int local_88 [8];
  undefined1 auStack_68 [16];
  int local_58;
  undefined4 local_48;
  undefined4 local_44 [7];

  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_4 + 0x14);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_4 + 0x20);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_4 + 0x2c);
  *(undefined4 *)(param_3 + 4) = 0;
  if (*(int *)(param_4 + 4) != 0) {
    iVar1 = FUN_80484f10(param_1,auStack_68);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((-1 < local_58) && (local_58 <= param_2)) {
      iVar1 = FUN_805543a0(param_1,param_2 - local_58,param_3,param_4);
      return iVar1;
    }
    iVar1 = FUN_80598374(param_1,0x1d4,0xffffffff,param_2,auStack_b8);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x4000000) == 0) {
      iVar1 = 0;
      iVar9 = 0;
      puVar8 = &DAT_808872c0;
      puVar7 = auStack_b8;
      do {
        iVar3 = FUN_80572dbc(param_1,0x1d4,auStack_b8,*puVar8);
        iVar2 = FUN_80572dbc(param_1,0x1d4,auStack_b8,(&DAT_808872a0)[iVar9]);
        iVar5 = 0;
        if (iVar1 < 1) {
LAB_80554848:
          *(int *)(puVar7 + 0x10) = iVar3;
          *(int *)(puVar7 + 0x30) = iVar2;
          puVar7 = puVar7 + 4;
          iVar1 = iVar1 + 1;
        }
        else {
          puVar4 = auStack_b8;
          do {
            if ((iVar3 == *(int *)(puVar4 + 0x10)) && (iVar2 == *(int *)(puVar4 + 0x30))) break;
            iVar5 = iVar5 + 1;
            puVar4 = puVar4 + 4;
          } while (iVar5 < iVar1);
          if (iVar1 <= iVar5) goto LAB_80554848;
        }
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar9 < 8);
      *(int *)(param_3 + 4) = iVar1;
    }
    else {
      iVar1 = FUN_80572dbc(param_1,0x1d4,auStack_b8,0x136d);
      *(int *)(param_3 + 4) = iVar1 + 1;
      iVar1 = 0;
      if (0 < *(int *)(param_3 + 4)) {
        puVar8 = &DAT_808872c0;
        puVar7 = auStack_b8;
        do {
          uVar6 = *puVar8;
          puVar8 = puVar8 + 1;
          uVar6 = FUN_80572dbc(param_1,0x1d4,auStack_b8,uVar6);
          *(undefined4 *)(puVar7 + 0x10) = uVar6;
          uVar6 = FUN_80572dbc(param_1,0x1d4,auStack_b8,(&DAT_808872a0)[iVar1]);
          *(undefined4 *)(puVar7 + 0x30) = uVar6;
          iVar1 = iVar1 + 1;
          puVar7 = puVar7 + 4;
        } while (iVar1 < *(int *)(param_3 + 4));
      }
    }
    iVar1 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      puVar7 = auStack_b8;
      iVar9 = param_3;
      do {
        iVar3 = FUN_804838e8(param_1,2,*(undefined4 *)(puVar7 + 0x10),*(undefined4 *)(puVar7 + 0x30)
                             ,&local_48,local_44);
        puVar7 = puVar7 + 4;
        if (iVar3 < 0) {
          return iVar3;
        }
        *(undefined4 *)(iVar9 + 0x38) = local_48;
        *(undefined4 *)(iVar9 + 0x18) = local_44[0];
        iVar1 = iVar1 + 1;
        iVar9 = iVar9 + 4;
      } while (iVar1 < *(int *)(param_3 + 4));
    }
  }
  return 0;
}


/* 0x80554904 */

void FUN_80554904(int param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [6];
  undefined2 local_3a;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_80598374(param_1,0x1d2,0xffffffff,param_2,auStack_48);
  if (-1 < iVar1) {
    local_1c = 0;
    local_20 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x400000) == 0) {
      local_20 = FUN_80572dbc(param_1,0x1d2,auStack_48,0x1405);
    }
    else {
      local_20 = FUN_80572dbc(param_1,0x1d2,auStack_48,0x1407);
      local_1c = FUN_80572dbc(param_1,0x1d2,auStack_48,0x1406);
    }
    FUN_805e4eb0(auStack_40,param_4,6);
    local_34 = local_20;
    local_30 = local_1c;
    local_3a = param_3;
    FUN_80476004(param_1,auStack_40);
  }
  return;
}


/* 0x80554a1c */

undefined4 FUN_80554a1c(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a7370);
  if (*piVar2 == 0) {
    iVar1 = FUN_80559af0(0x9ae,s_n_xgs3_trunk_swfail_8088733f + 1);
    *piVar2 = iVar1;
    if (*piVar2 == 0) {
      return 0xfffffffe;
    }
  }
  FUN_805e5050(*(undefined4 *)(param_1 * 4 + -0x7f6a7370),0,0x9ae);
  return 0;
}


/* 0x80554aa8 */

void FUN_80554aa8(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a7370);
  if (*piVar1 != 0) {
    FUN_80559be4(*piVar1);
    *piVar1 = 0;
  }
  return;
}


/* 0x80554af4 */

undefined4
FUN_80554af4(int param_1,int param_2,int param_3,undefined1 param_4,int param_5,int *param_6,
            uint *param_7)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_10 [4];

  piVar4 = (int *)(param_1 * 4 + -0x7f6a7370);
  uVar1 = 0xffffffef;
  if (*piVar4 != 0) {
    puVar7 = (undefined1 *)*piVar4;
    iVar6 = 0;
    puVar2 = puVar7 + param_3 * 0x12 + 0x1e;
    *puVar7 = (char)param_2;
    *puVar2 = param_4;
    puVar2[1] = (char)param_5;
    local_10[1] = 0;
    local_10[0] = 0;
    if (0 < param_5) {
      do {
        *(ushort *)(puVar2 + 2) = (ushort)*param_7 | (ushort)(*param_6 << 8);
        if (*param_6 == param_2) {
          uVar5 = *param_7;
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 0x1f;
          }
          local_10[(int)uVar5 >> 5] = local_10[(int)uVar5 >> 5] | 1 << (*param_7 & 0x1f);
        }
        param_7 = param_7 + 1;
        param_6 = param_6 + 1;
        iVar6 = iVar6 + 1;
        puVar2 = puVar2 + 2;
      } while (iVar6 < param_5);
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar5 = *(uint *)(*piVar4 + 0x5e0);
    uVar1 = 0;
    if (-1 < (int)uVar5) {
      puVar7 = puVar7 + uVar5;
      do {
        if (*(int *)(*piVar4 + 0x5e4) < (int)uVar5) break;
        uVar3 = uVar5;
        if ((int)uVar5 < 0) {
          uVar3 = uVar5 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
          if ((local_10[(int)uVar3 >> 5] >> (uVar5 & 0x1f) & 1) == 0) {
            if ((uint)(byte)puVar7[1] == param_3 + 1U) {
              puVar7[1] = 0;
            }
          }
          else {
            puVar7[1] = (char)(param_3 + 1U);
          }
        }
        puVar7 = puVar7 + 1;
        uVar5 = uVar5 + 1;
      } while (-1 < (int)uVar5);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80554ca0 */

int FUN_80554ca0(int param_1,int param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  uint local_resc;
  undefined1 auStack_38 [16];
  int local_28;

  piVar8 = (int *)(param_1 * 4 + -0x7f6a7370);
  if (*piVar8 == 0) {
    iVar1 = -0x11;
  }
  else {
    local_resc = param_4;
    iVar1 = FUN_80484f10(param_1,auStack_38);
    cVar5 = '\0';
    if (-1 < iVar1) {
      uVar3 = 0;
      iVar7 = *piVar8;
      param_2 = param_2 + local_28;
      puVar6 = (undefined1 *)(iVar7 + param_2 * 0x12 + 0x91e);
      *puVar6 = param_3;
      puVar4 = puVar6;
      do {
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar2 = uVar3 + 0x1f;
        }
        if (((&local_resc)[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
          *(short *)(puVar4 + 2) = (short)uVar3;
          puVar4 = puVar4 + 2;
          cVar5 = cVar5 + '\x01';
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0x40);
      piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
      puVar6[1] = cVar5;
      uVar3 = *(uint *)(*piVar8 + 0x5e0);
      iVar1 = 0;
      if (-1 < (int)uVar3) {
        iVar7 = uVar3 + iVar7;
        do {
          if (*(int *)(*piVar8 + 0x5e4) < (int)uVar3) break;
          uVar2 = uVar3;
          if ((int)uVar3 < 0) {
            uVar2 = uVar3 + 0x1f;
          }
          if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar8 + 0x5e8) >> (uVar3 & 0x1f) & 1) != 0) {
            if (((&local_resc)[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) == 0) {
              if ((uint)*(byte *)(iVar7 + 1) == param_2 + 200U) {
                *(undefined1 *)(iVar7 + 1) = 0;
              }
            }
            else {
              *(char *)(iVar7 + 1) = (char)param_2 + -0x38;
            }
          }
          iVar7 = iVar7 + 1;
          uVar3 = uVar3 + 1;
        } while (-1 < (int)uVar3);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x80554e60 */

undefined4 FUN_80554e60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
    if (param_2 != 2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80554e84 */

/* WARNING: Removing unreachable block (ram,0x80554fc0) */

uint FUN_80554e84(int param_1,undefined2 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_38 [16];
  uint local_28;
  uint local_24;
  undefined4 local_20 [2];

  uVar1 = FUN_80559fb8();
  if (((((uVar1 & 0x10000) == 0) && (uVar1 = FUN_80559fb8(), (uVar1 & 0xa0000) == 0)) ||
      (uVar1 = FUN_80559fb8(), (uVar1 & 0x400000) != 0)) ||
     (iVar2 = FUN_80572dbc(param_1,param_3,
                           *(undefined4 *)
                            (*(int *)(param_3 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c)) + 8),0x14cf), iVar2 != 0)) {
    uVar1 = FUN_8059954c(param_1,param_3,0xffffffff,1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  else {
    FUN_8055d8c4(s_SIMULATION__skipped_VLAN_table_c_80887370);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805e4eb0(auStack_38,
               *(undefined4 *)
                (*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 8),
               ((int)(*(ushort *)
                       (*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x24)
                     + 3) >> 2) << 2);
  FUN_805e4eb0(&local_28,param_2 + 6,8);
  local_28 = local_28 & *(uint *)(*piVar3 + 0x560);
  local_24 = local_24 & *(uint *)(*piVar3 + 0x564);
  if ((param_3 == 0x1e9) || (((*(uint *)(*piVar3 + 0x11354) & 0x8000000) != 0 && (param_3 == 0x3b)))
     ) {
    FUN_80572de4(param_1,param_3,auStack_38,0xd6e,*(undefined4 *)(param_2 + 2));
  }
  FUN_80572de4(param_1,param_3,auStack_38,0x12eb,1);
  FUN_80572de4(param_1,param_3,auStack_38,0x14cf,1);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
     (param_3 == 0x3b)) {
    FUN_80572de4(param_1,0x3b,auStack_38,0x14b2,local_28);
  }
  if ((param_3 == 0x1e9) ||
     (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x100000) != 0 &&
      (param_3 == 0x3b)))) {
    FUN_804e9b54(param_1,local_20);
    local_20[0] = FUN_80554e60(param_1,local_20[0]);
    FUN_80572de4(param_1,param_3,auStack_38,0xc2c,local_20[0]);
  }
  uVar1 = FUN_80598b78(param_1,param_3,0xffffffff,*param_2,auStack_38);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x8055519c */

int FUN_8055519c(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_40 [16];
  undefined4 local_30 [2];

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = param_3 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar6 + iVar5 + 0x13f8),0xffffffff);
  iVar1 = FUN_80598374(param_1,param_3,0xffffffff,param_2,auStack_40);
  if (iVar1 < 0) {
    uVar4 = *(undefined4 *)(*piVar6 + iVar5 + 0x13f8);
  }
  else {
    iVar2 = FUN_80572dbc(param_1,param_3,auStack_40,0x14cf);
    iVar3 = FUN_80572dbc(param_1,param_3,
                         *(undefined4 *)
                          (*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 8)
                         ,0x14cf);
    if (iVar2 != iVar3) {
      FUN_8055a324(*(undefined4 *)(*piVar6 + iVar5 + 0x13f8));
      return -8;
    }
    FUN_80572de4(param_1,param_3,auStack_40,0x12eb,0);
    FUN_80572de4(param_1,param_3,auStack_40,0x14cf,1);
    iVar5 = FUN_80595250(param_1,param_3,0x153e);
    if (iVar5 != 0) {
      FUN_80572de4(param_1,param_3,auStack_40,0x153e,0);
    }
    if (((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0) && (param_3 == 0x3b)) {
      FUN_80572de4(param_1,0x3b,auStack_40,0x14b2,0);
    }
    if ((param_3 == 0x1e9) ||
       (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x100000) != 0 &&
        (param_3 == 0x3b)))) {
      FUN_804e9b54(param_1,local_30);
      local_30[0] = FUN_80554e60(param_1,local_30[0]);
      FUN_80572de4(param_1,param_3,auStack_40,0xc2c,local_30[0]);
    }
    if (-1 < iVar1) {
      iVar1 = FUN_80598b78(param_1,param_3,0xffffffff,param_2,auStack_40);
    }
    uVar4 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 0x7c + 0x13f8);
  }
  FUN_8055a324(uVar4);
  return iVar1;
}


/* 0x8055543c */

int FUN_8055543c(int param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_30 [16];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = param_3 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar3 + iVar4 + 0x13f8),0xffffffff);
  iVar1 = FUN_80598374(param_1,param_3,0xffffffff,param_2,auStack_30);
  if (iVar1 < 0) {
    uVar2 = *(undefined4 *)(*piVar3 + iVar4 + 0x13f8);
  }
  else {
    iVar1 = FUN_80572dbc(param_1,param_3,auStack_30,0x14cf);
    if (iVar1 == 0) {
      FUN_8055a324(*(undefined4 *)(*piVar3 + iVar4 + 0x13f8));
      return -7;
    }
    iVar1 = FUN_80598b78(param_1,param_3,0xffffffff,param_2,
                         *(undefined4 *)
                          (*(int *)(param_3 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 8)
                        );
    uVar2 = *(undefined4 *)(*piVar3 + iVar4 + 0x13f8);
  }
  FUN_8055a324(uVar2);
  return iVar1;
}


/* 0x80555594 */

int FUN_80555594(int param_1,undefined2 param_2,uint param_3,undefined4 param_4,uint param_5,
                undefined4 param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_40 [16];
  uint local_30 [2];

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = *(uint *)(*piVar5 + 0x5f0);
  uVar2 = *(uint *)(*piVar5 + 0x340);
  iVar6 = param_7 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar5 + iVar6 + 0x13f8),0xffffffff);
  iVar3 = FUN_80598374(param_1,param_7,0xffffffff,param_2,auStack_40);
  if (iVar3 < 0) {
    uVar4 = *(undefined4 *)(*piVar5 + iVar6 + 0x13f8);
  }
  else {
    iVar3 = FUN_80572dbc(param_1,param_7,auStack_40,0x14cf);
    if (iVar3 == 0) {
      FUN_8055a324(*(undefined4 *)(*piVar5 + iVar6 + 0x13f8));
      return -7;
    }
    if ((param_7 == 0x1e9) ||
       (((*(uint *)(*piVar5 + 0x11354) & 0x8000000) != 0 && (param_7 == 0x3b)))) {
      FUN_80572574(param_1,param_7,auStack_40,0xd6e,local_30);
      local_30[0] = local_30[0] | param_3;
      FUN_80572cb8(param_1,param_7,auStack_40,0xd6e,local_30);
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
       (param_7 == 0x3b)) {
      FUN_80572574(param_1,0x3b,auStack_40,0x14b2,local_30);
      local_30[0] = local_30[0] & ~param_3 | param_5 & param_3 & ~uVar1 & ~uVar2;
      FUN_80572cb8(param_1,0x3b,auStack_40,0x14b2,local_30);
    }
    iVar3 = FUN_80598b78(param_1,param_7,0xffffffff,param_2,auStack_40);
    uVar4 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_7 * 0x7c + 0x13f8);
  }
  FUN_8055a324(uVar4);
  return iVar3;
}


/* 0x80555854 */

int FUN_80555854(int param_1,undefined2 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_38 [16];
  uint local_28 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = param_5 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar3 + iVar4 + 0x13f8),0xffffffff);
  iVar1 = FUN_80598374(param_1,param_5,0xffffffff,param_2,auStack_38);
  if (iVar1 < 0) {
    uVar2 = *(undefined4 *)(*piVar3 + iVar4 + 0x13f8);
  }
  else {
    iVar1 = FUN_80572dbc(param_1,param_5,auStack_38,0x14cf);
    if (iVar1 == 0) {
      FUN_8055a324(*(undefined4 *)(*piVar3 + iVar4 + 0x13f8));
      return -7;
    }
    if ((param_5 == 0x1e9) ||
       (((*(uint *)(*piVar3 + 0x11354) & 0x8000000) != 0 && (param_5 == 0x3b)))) {
      FUN_80572574(param_1,param_5,auStack_38,0xd6e,local_28);
      local_28[0] = local_28[0] & ~param_3;
      FUN_80572cb8(param_1,param_5,auStack_38,0xd6e,local_28);
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
       (param_5 == 0x3b)) {
      FUN_80572574(param_1,0x3b,auStack_38,0x14b2,local_28);
      local_28[0] = local_28[0] & ~param_3;
      FUN_80572cb8(param_1,0x3b,auStack_38,0x14b2,local_28);
    }
    iVar1 = FUN_80598b78(param_1,param_5,0xffffffff,param_2,auStack_38);
    uVar2 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_5 * 0x7c + 0x13f8);
  }
  FUN_8055a324(uVar2);
  return iVar1;
}


/* 0x80555a98 */

int FUN_80555a98(int param_1,undefined2 param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];

  iVar1 = FUN_80598374(param_1,param_5,0xffffffff,param_2,auStack_28);
  if (-1 < iVar1) {
    iVar1 = FUN_80572dbc(param_1,param_5,auStack_28,0x14cf);
    if (iVar1 == 0) {
      iVar1 = -7;
    }
    else {
      if (((param_5 == 0x1e9) ||
          (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x8000000) != 0 &&
           (param_5 == 0x3b)))) && (param_3 != (undefined4 *)0x0)) {
        param_3[1] = 0;
        *param_3 = param_3[1];
        uVar2 = FUN_80572dbc(param_1,param_5,auStack_28,0xd6e);
        *param_3 = uVar2;
      }
      if ((param_4 != (undefined4 *)0x0) &&
         ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
        if (param_5 != 0x3b) {
          return 0;
        }
        param_4[1] = 0;
        *param_4 = param_4[1];
        uVar2 = FUN_80572dbc(param_1,0x3b,auStack_28,0x14b2);
        *param_4 = uVar2;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80555bf4 */

int FUN_80555bf4(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,param_2,auStack_20);
  if (-1 < iVar1) {
    iVar1 = FUN_80572dbc(param_1,0x1e9,auStack_20,0x14cf);
    if (iVar1 == 0) {
      iVar1 = -7;
    }
    else {
      uVar2 = FUN_80572dbc(param_1,0x1e9,auStack_20,0x12eb);
      *param_3 = uVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80555c84 */

int FUN_80555c84(int param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_4 * 0x7c + 0x13f8),
               0xffffffff);
  iVar1 = FUN_80598374(param_1,param_4,0xffffffff,param_2,auStack_30);
  if (-1 < iVar1) {
    iVar2 = FUN_80572dbc(param_1,param_4,auStack_30,0x14cf);
    if (iVar2 == 0) {
      iVar1 = -7;
    }
    if (-1 < iVar1) {
      FUN_80572de4(param_1,param_4,auStack_30,0x12eb,param_3);
      iVar1 = FUN_80598b78(param_1,param_4,0xffffffff,param_2,auStack_30);
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_4 * 0x7c + 0x13f8));
  return iVar1;
}


/* 0x80555dbc */

/* WARNING: Removing unreachable block (ram,0x80555fa0) */

undefined4 FUN_80555dbc(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  piVar7 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar8 = param_4 * 0x40;
  iVar5 = param_4 * 4;
  iVar4 = ((*(int *)(*piVar7 + iVar8 + 0xa48) -
           *(int *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc)) + 1) *
          0x10;
  iVar1 = FUN_8055d698(param_1,iVar4,s_vlan_tbl_dma_808873b4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_805e5050(iVar1,0,iVar4);
    iVar4 = FUN_80598810(param_1,param_4,0xffffffff,
                         *(undefined4 *)
                          (*(int *)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc),
                         *(undefined4 *)(*piVar7 + iVar8 + 0xa48),iVar1);
    if (iVar4 < 0) {
      FUN_8055d6e0(param_1,iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_8055a284(*(undefined4 *)(*piVar6 + param_4 * 0x7c + 0x13f8),0xffffffff);
      *param_2 = 0;
      iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc);
      iVar5 = 0;
      if (iVar4 <= *(int *)(*piVar7 + iVar8 + 0xa48)) {
        do {
          iVar8 = FUN_80572dbc(param_1,param_4,
                               iVar1 + ((int)(*(ushort *)
                                               (*(int *)(param_4 * 4 +
                                                        *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)
                                                        ) + 0x24) + 3) >> 2) * iVar4 * 4,0x14cf);
          if (iVar8 != 0) {
            puVar3 = (undefined2 *)FUN_80559af0(8,s_vlist_808873c4);
            if (puVar3 == (undefined2 *)0x0) {
              FUN_8055a324(*(undefined4 *)(*piVar6 + param_4 * 0x7c + 0x13f8));
              FUN_8055d6e0(param_1,iVar1);
              return 0xfffffffe;
            }
            *puVar3 = (short)iVar4;
            iVar5 = iVar5 + 1;
            *(int *)(puVar3 + 2) = *param_2;
            *param_2 = (int)puVar3;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 <= *(int *)(*piVar7 + param_4 * 0x40 + 0xa48));
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_4 * 0x7c + 0x13f8))
      ;
      FUN_8055d6e0(param_1,iVar1);
      uVar2 = 0;
      *param_3 = iVar5;
    }
  }
  return uVar2;
}


/* 0x805560a8 */

void FUN_805560a8(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_80554e84(param_1,param_2,0x3b), -1 < iVar1)) {
    FUN_80554e84(param_1,param_2,0x1e9);
  }
  return;
}


/* 0x80556120 */

void FUN_80556120(int param_1,undefined2 param_2)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_8055519c(param_1,param_2,0x3b), -1 < iVar1)) {
    FUN_8055519c(param_1,param_2,0x1e9);
  }
  return;
}


/* 0x8055619c */

void FUN_8055619c(int param_1,undefined2 param_2)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_8055543c(param_1,param_2,0x3b), -1 < iVar1)) {
    FUN_8055543c(param_1,param_2,0x1e9);
  }
  return;
}


/* 0x80556218 */

void FUN_80556218(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_80555594(param_1,param_2,param_3,param_4,param_5,param_6,0x3b), -1 < iVar1)) {
    FUN_80555594(param_1,param_2,param_3,param_4,param_5,param_6,0x1e9);
    return;
  }
  return;
}


/* 0x805562d8 */

void FUN_805562d8(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_80555854(param_1,param_2,param_3,param_4,0x3b), -1 < iVar1)) {
    FUN_80555854(param_1,param_2,param_3,param_4,0x1e9);
    return;
  }
  return;
}


/* 0x80556374 */

void FUN_80556374(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_80555a98(param_1,param_2,param_3,param_4,0x3b), -1 < iVar1)) {
    FUN_80555a98(param_1,param_2,param_3,param_4,0x1e9);
    return;
  }
  return;
}


/* 0x8055641c */

void FUN_8055641c(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) ||
     (iVar1 = FUN_80555c84(param_1,param_2,param_3,0x3b), -1 < iVar1)) {
    FUN_80555c84(param_1,param_2,param_3,0x1e9);
  }
  return;
}


/* 0x805564a8 */

void FUN_805564a8(void)

{
  FUN_80555dbc();
  return;
}


/* 0x805564f8 */

int FUN_805564f8(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_30 [16];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x100d4),0xffffffff);
  iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,param_2,auStack_30);
  if (iVar1 < 0) {
    uVar2 = *(undefined4 *)(*piVar3 + 0x100d4);
  }
  else {
    iVar1 = FUN_80572dbc(param_1,0x1e9,auStack_30,0x14cf);
    if (iVar1 == 0) {
      FUN_8055a324(*(undefined4 *)(*piVar3 + 0x100d4));
      return -7;
    }
    uVar2 = FUN_80554e60(param_1,param_3);
    FUN_80572de4(param_1,0x1e9,auStack_30,0xc2c,uVar2);
    iVar1 = FUN_80598b78(param_1,0x1e9,0xffffffff,param_2,auStack_30);
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0x100d4));
    if ((*(uint *)(*piVar3 + 0x11350) & 0x100000) == 0) {
      return iVar1;
    }
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0x308c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x3b,0xffffffff,param_2,auStack_30);
    if (iVar1 < 0) {
      uVar2 = *(undefined4 *)(*piVar3 + 0x308c);
    }
    else {
      FUN_80572de4(param_1,0x3b,auStack_30,0xc2c,uVar2);
      iVar1 = FUN_80598b78(param_1,0x3b,0xffffffff,param_2,auStack_30);
      uVar2 = *(undefined4 *)(*piVar3 + 0x308c);
    }
  }
  FUN_8055a324(uVar2);
  return iVar1;
}


/* 0x805566ec */

int FUN_805566ec(undefined4 param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];

  iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,param_2,auStack_28);
  if (-1 < iVar1) {
    iVar2 = FUN_80572dbc(param_1,0x1e9,auStack_28,0x14cf);
    if (iVar2 == 0) {
      iVar1 = -7;
    }
    else {
      iVar2 = FUN_80572dbc(param_1,0x1e9,auStack_28,0xc2c);
      *param_3 = iVar2;
      *param_3 = *(int *)(&DAT_80887360 + *param_3 * 4);
    }
  }
  return iVar1;
}


/* 0x805567a8 */

undefined4 FUN_805567a8(void)

{
  return 0xfffffff0;
}


/* 0x805567b0 */

undefined4 FUN_805567b0(void)

{
  return 0xfffffff0;
}


/* 0x805567c0 */

undefined4 FUN_805567c0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  param_1 = param_1 * 0x10;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + -0x7f6a7330)) {
    do {
      if (*(int *)(iVar2 * 4 + *(int *)(param_1 + -0x7f6a732c)) < 1) {
        piVar1 = (int *)(iVar2 * 4 + *(int *)(param_1 + -0x7f6a732c));
        *piVar1 = *piVar1 + 1;
        *param_2 = iVar2;
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + -0x7f6a7330));
  }
  return 0xfffffffa;
}


/* 0x8055684c */

undefined4 FUN_8055684c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_2 < 0) || (*(int *)(param_1 * 0x10 + -0x7f6a7330) <= param_2)) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(param_2 * 4 + *(int *)(param_1 * 0x10 + -0x7f6a732c));
    uVar1 = 0;
    *piVar2 = *piVar2 + 1;
  }
  return uVar1;
}


/* 0x8055689c */

undefined4 FUN_8055689c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if ((param_2 < 0) || (*(int *)(param_1 * 0x10 + -0x7f6a7330) <= param_2)) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(param_2 * 4 + *(int *)(param_1 * 0x10 + -0x7f6a732c));
    uVar1 = 0;
    *piVar2 = *piVar2 + -1;
  }
  return uVar1;
}


/* 0x805568ec */

void FUN_805568ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80572de4(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),param_2,0xd6e,param_3);
  return;
}


/* 0x80556934 */

void FUN_80556934(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_80572dbc(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),param_2,0xd6e);
  param_3[1] = 0;
  *param_3 = param_3[1];
  *param_3 = uVar1;
  return;
}


/* 0x8055698c */

void FUN_8055698c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];

  FUN_805e4eb0(param_2,param_3 + 4,6);
  *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_3 + 10);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x18);
  uVar2 = 0x1e9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    uVar2 = 0x3b;
  }
  iVar1 = FUN_80598374(param_1,uVar2,0xffffffff,*(undefined2 *)(param_2 + 6),auStack_28);
  if (-1 < iVar1) {
    uVar2 = FUN_80572dbc(param_1,uVar2,auStack_28,0x14b2);
    *(undefined4 *)(param_2 + 0x14) = uVar2;
  }
  return;
}


/* 0x80556a6c */

void FUN_80556a6c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  FUN_805e5050(param_2,0,0x3c);
  *param_2 = 800;
  param_2[7] = *(undefined4 *)(param_3 + 8);
  *(undefined2 *)((int)param_2 + 10) = *(undefined2 *)(param_3 + 6);
  FUN_805e4eb0(param_2 + 1,param_3,6);
  param_2[9] = *(undefined4 *)(param_3 + 0x1c);
  return;
}


/* 0x80556ae0 */

int FUN_80556ae0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_res8 [2];
  undefined1 auStack_b8 [16];
  uint local_a8 [9];
  int local_84;

  local_res8[0] = param_3;
  iVar1 = FUN_8046fb54(param_1,param_2,*(undefined2 *)(param_2 + 6),local_a8);
  if ((iVar1 < 0) ||
     ((iVar1 = -8, (local_a8[0] & 0x100) != 0 &&
      (((local_res8[0] < 0 || (iVar1 = 0, local_res8[0] != local_84)) &&
       (iVar1 = FUN_8055689c(param_1,local_84), -1 < iVar1)))))) {
    if (local_res8[0] < 0) {
      iVar1 = FUN_805567c0(param_1,local_res8);
    }
    else {
      iVar1 = FUN_8055684c(param_1,local_res8[0]);
    }
    if (-1 < iVar1) {
      FUN_805e5050(auStack_b8,0,8);
      FUN_80572de4(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),auStack_b8,0x14cf,1);
      FUN_805568ec(param_1,auStack_b8,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10)
                  );
      FUN_80556a6c(param_1,local_a8,param_2);
      local_84 = local_res8[0];
      iVar1 = FUN_80598b78(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,
                           local_res8[0],auStack_b8);
      if (-1 < iVar1) {
        iVar1 = FUN_8046f3f0(param_1,local_a8);
      }
    }
  }
  return iVar1;
}


/* 0x80556c3c */

uint FUN_80556c3c(int param_1,int param_2)

{
  uint uVar1;
  uint local_68 [9];
  undefined4 local_44;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;

  uVar1 = FUN_8046fb54(param_1,param_2,*(undefined2 *)(param_2 + 6),local_68);
  if (-1 < (int)uVar1) {
    if ((local_68[0] & 0x100) == 0) {
      uVar1 = 0xfffffff9;
    }
    else {
      uVar1 = FUN_80598374(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,local_44
                           ,auStack_28);
      if (-1 < (int)uVar1) {
        FUN_80556934(param_1,auStack_28,&local_20);
        local_20 = local_20 | *(uint *)(param_2 + 0xc);
        local_1c = local_1c | *(uint *)(param_2 + 0x10);
        FUN_805568ec(param_1,auStack_28);
        uVar1 = FUN_80598b78(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,
                             local_44,auStack_28);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x80556d30 */

uint FUN_80556d30(int param_1,int param_2)

{
  uint uVar1;
  uint local_68 [9];
  undefined4 local_44;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;

  uVar1 = FUN_8046fb54(param_1,param_2,*(undefined2 *)(param_2 + 6),local_68);
  if (-1 < (int)uVar1) {
    if ((local_68[0] & 0x100) == 0) {
      uVar1 = 0xfffffff9;
    }
    else {
      uVar1 = FUN_80598374(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,local_44
                           ,auStack_28);
      if (-1 < (int)uVar1) {
        FUN_80556934(param_1,auStack_28,&local_20);
        local_20 = local_20 & ~*(uint *)(param_2 + 0xc);
        local_1c = local_1c & ~*(uint *)(param_2 + 0x10);
        FUN_805568ec(param_1,auStack_28);
        uVar1 = FUN_80598b78(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,
                             local_44,auStack_28);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x80556e2c */

undefined4 FUN_80556e2c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x10;
  if (*(int *)(iVar2 + -0x7f6a732c) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8),0xffffffff);
    uVar1 = FUN_80556d30(param_1,param_2);
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8));
  }
  return uVar1;
}


/* 0x80556ef4 */

undefined4 FUN_80556ef4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x10;
  if (*(int *)(iVar2 + -0x7f6a732c) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8),0xffffffff);
    uVar1 = FUN_80556c3c(param_1,param_2);
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8));
  }
  return uVar1;
}


/* 0x80556fbc */

undefined4 FUN_80556fbc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x10;
  if (*(int *)(iVar2 + -0x7f6a732c) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8),0xffffffff);
    uVar1 = FUN_80556ae0(param_1,param_2,*(undefined4 *)(param_2 + 0x1c));
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8));
  }
  return uVar1;
}


/* 0x80557088 */

undefined4 FUN_80557088(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1 * 0x10;
  if (*(int *)(iVar2 + -0x7f6a732c) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8),0xffffffff);
    uVar1 = FUN_80556ae0(param_1,param_2,0xffffffff);
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(iVar2 + -0x7f6a7324) * 0x7c +
                  0x13f8));
  }
  return uVar1;
}


/* 0x80557154 */

int FUN_80557154(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint local_60 [9];
  int local_3c;

  iVar2 = param_1 * 0x10;
  if (*(int *)(iVar2 + -0x7f6a732c) == 0) {
    iVar1 = -0x11;
  }
  else {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar3 + *(int *)(iVar2 + -0x7f6a7324) * 0x7c + 0x13f8),0xffffffff
                );
    iVar1 = FUN_8046fb54(param_1,param_2,param_3,local_60);
    if (-1 < iVar1) {
      if ((local_60[0] & 0x100) == 0) {
        FUN_8055a324(*(undefined4 *)(*piVar3 + *(int *)(iVar2 + -0x7f6a7324) * 0x7c + 0x13f8));
        return -7;
      }
      iVar1 = FUN_8046f49c(param_1,param_2,param_3);
      if ((-1 < iVar1) &&
         (FUN_8055689c(param_1,local_3c), *(int *)(local_3c * 4 + *(int *)(iVar2 + -0x7f6a732c)) < 1
         )) {
        iVar1 = FUN_80598b78(param_1,*(undefined4 *)(iVar2 + -0x7f6a7324),0xffffffff,local_3c,
                             *(undefined4 *)
                              (*(int *)(*(int *)(iVar2 + -0x7f6a7324) * 4 +
                                       *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 8));
      }
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + *(int *)(iVar2 + -0x7f6a7324) * 0x7c + 0x13f8));
  }
  return iVar1;
}


/* 0x80557308 */

void FUN_80557308(undefined4 param_1,int param_2)

{
  FUN_80557154(param_1,param_2,*(undefined2 *)(param_2 + 6));
  return;
}


/* 0x8055732c */

int FUN_8055732c(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [36];
  undefined4 local_34;

  if (*(int *)(param_1 * 0x10 + -0x7f6a732c) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_8046fb54(param_1,param_2,param_3,auStack_58);
    if (-1 < iVar1) {
      iVar1 = FUN_80598374(param_1,*(undefined4 *)(param_1 * 0x10 + -0x7f6a7324),0xffffffff,local_34
                           ,auStack_60);
      if (-1 < iVar1) {
        FUN_8055698c(param_1,param_4,auStack_58);
        FUN_80556934(param_1,auStack_60,param_4 + 0xc);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805573f0 */

int FUN_805573f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18 [2];

  iVar3 = param_1 * 0x10;
  if (*(int *)(iVar3 + -0x7f6a732c) != 0) {
    FUN_80559be4(*(undefined4 *)(iVar3 + -0x7f6a732c));
  }
  *(undefined4 *)(iVar3 + -0x7f6a7328) = 0x89;
  *(undefined4 *)(iVar3 + -0x7f6a7324) = 0x87;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
    local_18[0] = 0;
    FUN_805a0204(param_1,0x70b,local_18,0x740,0x400);
    uVar1 = FUN_805a09a8(param_1,0x70b,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
    local_18[0] = 0;
    FUN_805a0204(param_1,0x70c,local_18,0x744,0x400);
    uVar1 = FUN_805a09a8(param_1,0x70c,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
    local_18[0] = 0;
    FUN_805a0204(param_1,0x70d,local_18,0x741,0x400);
    FUN_805a0204(param_1,0x70d,local_18,0x742,0x400);
    uVar1 = FUN_805a09a8(param_1,0x70d,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar1 = FUN_805a09a8(param_1,0x70e,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    local_18[0] = 0;
    FUN_805a0204(param_1,0x70f,local_18,0x113d,0x400);
    FUN_805a0204(param_1,0x70f,local_18,0x113c,0x400);
    uVar1 = FUN_805a09a8(param_1,0x70f,0xfffffff6,0);
    iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
  }
  iVar3 = param_1 * 0x10;
  piVar4 = (int *)(iVar3 + -0x7f6a7330);
  *piVar4 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar3 + -0x7f6a7324) * 0x40 +
                     0xa48) -
            *(int *)(*(int *)(*(int *)(iVar3 + -0x7f6a7324) * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc)) + 1;
  uVar1 = FUN_80559af0(*piVar4 << 2,&DAT_808873d0);
  *(undefined4 *)(iVar3 + -0x7f6a732c) = uVar1;
  iVar2 = -2;
  if (*(int *)(iVar3 + -0x7f6a732c) != 0) {
    FUN_805e5050(*(undefined4 *)(iVar3 + -0x7f6a732c),0,*piVar4 << 2);
    iVar2 = FUN_8059954c(param_1,*(undefined4 *)(iVar3 + -0x7f6a7324),0xffffffff,0);
    if ((-1 < iVar2) && (iVar2 = FUN_805191c8(param_1,1), -1 < iVar2)) {
      iVar2 = *piVar4;
    }
  }
  return iVar2;
}


/* 0x805576d0 */

undefined4 FUN_805576d0(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_808873e4;
  DAT_808873e4 = param_1;
  return uVar1;
}


/* 0x805576e8 */

undefined4 FUN_805576e8(void)

{
  return DAT_808873e4;
}


/* 0x80557710 */

undefined4 FUN_80557710(undefined4 param_1)

{
  int in_v0;
  undefined4 uVar1;
  undefined4 local_res0 [4];

  if (in_v0 == 0) {
    uVar1 = 0;
  }
  else {
    local_res0[0] = param_1;
    uVar1 = FUN_80557eec(param_1,(uint)local_res0 | 4);
  }
  return uVar1;
}


/* 0x80557748 */

undefined4 FUN_80557748(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (DAT_808873e4 != 0) {
    uVar1 = FUN_80557eec();
  }
  return uVar1;
}


/* 0x8055777c */

void FUN_8055777c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80557748(param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x805577b4 */

undefined4 FUN_805577b4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = DAT_808873e0;
  DAT_808873e0 = param_1;
  return uVar1;
}


/* 0x805577cc */

void FUN_805577cc(uint param_1)

{
  DAT_808873e0 = DAT_808873e0 | param_1;
  return;
}


/* 0x80557808 */

uint FUN_80557808(uint param_1)

{
  return DAT_808873e0 & param_1;
}


/* 0x80557818 */

undefined4 FUN_80557818(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80557808();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80557748(param_2,param_3);
  }
  return uVar2;
}


/* 0x80557868 */

void FUN_80557868(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;

  local_res8 = param_3;
  local_resc = param_4;
  FUN_80557818(param_1,param_2,&local_res8);
  return;
}


/* 0x805578a0 */

int FUN_805578a0(code *param_1)

{
  short sVar2;
  uint uVar1;
  undefined1 uVar3;
  int iVar4;
  int local_20;
  int local_1c;
  undefined4 local_18;

  iVar4 = 0;
  local_18 = 0;
  local_20 = 1;
  do {
    local_1c = 0;
    if (iVar4 == 0) {
      do {
        if (local_1c != 0xc) {
          sVar2 = FUN_80558068(&local_20,0);
          if (sVar2 != -1) {
            uVar1 = FUN_80558068(&local_20,0);
            uVar3 = FUN_80558068(&local_20,8);
            iVar4 = (*param_1)(&local_20,sVar2,uVar1 >> 0x10,uVar3);
          }
        }
        local_1c = local_1c + 1;
      } while (local_1c < 0x20 && iVar4 == 0);
    }
    local_20 = local_20 + 1;
  } while (local_20 < 0xff && iVar4 == 0);
  return iVar4;
}


/* 0x80557984 */

void FUN_80557984(void)

{
  short sVar6;
  uint uVar1;
  uint uVar2;
  undefined1 uVar7;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar8;
  uint uVar5;
  int local_38;
  int local_34;
  undefined4 local_30;

  local_30 = 0;
  if (DAT_806c0814 == 0) {
    FUN_80557f90(s_Using_configuration_mechanism__d_80887414,DAT_806c081c);
    FUN_80557f90(s_Scanning_function_0_of_PCI_busse_80887438,0xfe,0x1f);
    FUN_80557f90(s_bus_dev_fn_venID_devID_class_rev_80887470);
    local_38 = 1;
    do {
      local_34 = 0;
      do {
        sVar6 = FUN_80558068(&local_38,0);
        if (sVar6 != -1) {
          uVar1 = FUN_80558068(&local_38,0);
          uVar2 = FUN_80558068(&local_38,8);
          uVar7 = FUN_80558068(&local_38,8);
          uVar3 = FUN_80558068(&local_38,0x10);
          uVar4 = FUN_80558068(&local_38,0x14);
          uVar8 = FUN_80558068(&local_38,0x3c);
          uVar5 = FUN_80558068(&local_38,0x3c);
          FUN_80557f90(s__02x__02x__02x__04x__04x__06x__0_808874b0,local_38,local_34,local_30,sVar6,
                       uVar1 >> 0x10,uVar2 >> 8,uVar7,uVar3,uVar4,(uVar5 & 0xff00) >> 8,uVar8);
        }
        local_34 = local_34 + 1;
      } while (local_34 < 0x20);
      local_38 = local_38 + 1;
    } while (local_38 < 0xff);
  }
  else {
    FUN_80557f90(s_ERROR__pciLibInitStatus_is_not_O_808873f0);
  }
  return;
}


/* 0x80557b58 */

void FUN_80557b58(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80558068(param_1,0);
  FUN_80557f90(s__04x___08x_DeviceID__04x_VendorI_808874f0,0,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar1 = FUN_80558068(param_1,4);
  FUN_80557f90(s__04x___08x_Status__04x_Command___8088751c,4,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar1 = FUN_80558068(param_1,8);
  FUN_80557f90(s__04x___08x_ClassCode__06x_Revisi_80887544,8,uVar1,uVar1 >> 8,uVar1 & 0xff);
  uVar1 = FUN_80558068(param_1,0xc);
  FUN_80557f90(s__04x___08x_BIST__02x_HeaderType__80887574,0xc,uVar1,uVar1 >> 0x18,
               (uVar1 & 0xff0000) >> 0x10,(uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  uVar2 = FUN_80558068(param_1,0x10);
  FUN_80557f90(s__04x___08x_BaseAddress0__08x_808875c4,0x10,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x14);
  FUN_80557f90(s__04x___08x_BaseAddress1__08x_808875e4,0x14,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x18);
  FUN_80557f90(s__04x___08x_BaseAddress2__08x_80887604,0x18,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x1c);
  FUN_80557f90(s__04x___08x_BaseAddress3__08x_80887624,0x1c,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x20);
  FUN_80557f90(s__04x___08x_BaseAddress4__08x_80887644,0x20,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x24);
  FUN_80557f90(s__04x___08x_BaseAddress5__08x_80887664,0x24,uVar2,uVar2);
  uVar2 = FUN_80558068(param_1,0x28);
  FUN_80557f90(s__04x___08x_CardbusCISPointer__08_80887684,0x28,uVar2,uVar2);
  uVar1 = FUN_80558068(param_1,0x2c);
  FUN_80557f90(s__04x___08x_SubsystemID__02x_Subs_808876a8,0x2c,uVar1,uVar1 >> 0x10,uVar1 & 0xffff);
  uVar2 = FUN_80558068(param_1,0x30);
  FUN_80557f90(s__04x___08x_ExpansionROMBaseAddre_808876e0,0x30,uVar2,uVar2);
  uVar1 = FUN_80558068(param_1,0x34);
  FUN_80557f90(s__04x___08x_Reserved__06x_Capabil_8088770c,0x34,uVar1,uVar1 >> 8,uVar1 & 0xff);
  uVar2 = FUN_80558068(param_1,0x38);
  FUN_80557f90(s__04x___08x_Reserved__08x_80887744,0x38,uVar2,uVar2);
  uVar1 = FUN_80558068(param_1,0x3c);
  FUN_80557f90(s__04x___08x_Max_Lat__02x_Min_Gnt__80887760,0x3c,uVar1,uVar1 >> 0x18,
               (uVar1 & 0xff0000) >> 0x10,(uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  uVar1 = FUN_80558068(param_1,0x40);
  FUN_80557f90(s__04x___08x_Reserved__02x_RetryTi_808877b0,0x40,uVar1,uVar1 >> 0x10,
               (uVar1 & 0xff00) >> 8,uVar1 & 0xff);
  return;
}


/* 0x80557e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80557e70(void)

{
  _DAT_80958dd0 = FUN_8055a1d8(s_console_mutex_80887800);
  FUN_805fe768(0x1c);
  return 0;
}


/* 0x80557ea8 */

undefined4 FUN_80557ea8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_108 [256];

  uVar1 = FUN_80559500(auStack_108,0x100,param_1,param_2);
  FUN_80006f4c(auStack_108);
  return uVar1;
}


/* 0x80557eec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80557eec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if ((DAT_80917500 < 1) && (iVar1 = FUN_8055a068(), iVar1 == 0)) {
    FUN_8055a284(_DAT_80958dd0,0xffffffff);
    uVar2 = FUN_805f2d38(param_1,param_2);
    puVar3 = (undefined4 *)FUN_805e2bc0();
    FUN_805e0340(*puVar3);
    FUN_8055a324(_DAT_80958dd0);
  }
  else {
    uVar2 = FUN_80557ea8(param_1,param_2);
  }
  return uVar2;
}


/* 0x80557f90 */

void FUN_80557f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_80557eec(param_1,(uint)&local_res0 | 4);
  return;
}


/* 0x80557fd0 */

void FUN_80557fd0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  FUN_80557868(1,s_PCI__d__d__d__configW_0x_x__0x_x_80887810,*param_1,param_1[1],param_1[2],param_2,
               param_3);
  if ((param_2 & 3) != 0) {
    FUN_800ee044(s_Assertion_failed_____addr___3___f_80887834);
  }
  FUN_80005814(*param_1,param_1[1],param_1[2],param_2,param_3);
  return;
}


/* 0x80558068 */

undefined4 FUN_80558068(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  local_18[0] = 0;
  if ((param_2 & 3) != 0) {
    FUN_800ee044(s_Assertion_failed_____addr___3___f_8088786c);
  }
  FUN_80557868(1,s_PCI__d__d__d__configR_0x_x___808878a4,*param_1,param_1[1],param_1[2],param_2);
  iVar1 = FUN_80005548(*param_1,param_1[1],param_1[2],param_2,local_18);
  if (iVar1 == 0) {
    FUN_80557868(1,s_0x_x_808878fc,local_18[0]);
  }
  else {
    FUN_8055777c(s_ERROR__PCI_configuration_read__0_808878c4,param_2,local_18[0]);
    local_18[0] = 0xffffffff;
  }
  return local_18[0];
}


/* 0x8055814c */

undefined4 FUN_8055814c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  *param_2 = param_3;
  return 0;
}


/* 0x80558158 */

undefined4 FUN_80558158(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  *param_2 = param_3;
  return 0;
}


/* 0x80558164 */

undefined4 FUN_80558164(undefined4 param_1,undefined1 *param_2,undefined1 param_3)

{
  *param_2 = param_3;
  return 0;
}


/* 0x80558170 */

undefined4 FUN_80558170(undefined4 param_1,undefined4 *param_2)

{
  return *param_2;
}


/* 0x8055817c */

undefined2 FUN_8055817c(undefined4 param_1,undefined2 *param_2)

{
  return *param_2;
}


/* 0x80558188 */

undefined1 FUN_80558188(undefined4 param_1,undefined1 *param_2)

{
  return *param_2;
}


/* 0x80558194 */

int FUN_80558194(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_80557868(1,s_pci_int_connect__intLine__d__isr_80887904,param_1,param_2,param_3);
  iVar1 = FUN_800068e8((DAT_806c0384 + param_1) * 4,param_2,param_3);
  return -(uint)(iVar1 != 0);
}


/* 0x80558210 */

int FUN_80558210(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;

  do {
    uVar1 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)*param_2;
    param_2 = param_2 + 1;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
    uVar1 = uVar1 & 0xff;
  } while (uVar1 == (uVar2 & 0xff) && uVar1 != 0);
  return uVar1 - (uVar2 & 0xff);
}


/* 0x80558274 */

int FUN_80558274(byte *param_1,byte *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;

  do {
    bVar1 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar1) {
      return 0;
    }
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
    uVar3 = (uint)*param_2;
    param_2 = param_2 + 1;
    if (uVar3 - 0x41 < 0x1a) {
      uVar3 = uVar3 + 0x20;
    }
    uVar2 = uVar2 & 0xff;
  } while (uVar2 == (uVar3 & 0xff) && uVar2 != 0);
  return uVar2 - (uVar3 & 0xff);
}


/* 0x805582f0 */

int FUN_805582f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *param_1;
  local_c = 0;
  FUN_805e9528(0,&local_10);
  puVar1 = (undefined4 *)FUN_805e5bd0(param_1);
  puVar1[5] = puVar1[5] + 0x76c;
  puVar1[4] = puVar1[4] + 1;
  iVar2 = FUN_8000463c(puVar1[5],puVar1[4],puVar1[3],puVar1[2],puVar1[1],*puVar1);
  return -(uint)(iVar2 == -1);
}


/* 0x80558380 */

undefined4 FUN_80558380(void)

{
  FUN_805e6fe0();
  return 0;
}


/* 0x805583a0 */

undefined4 FUN_805583a0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5d54(0,0);
  FUN_805f54a4(uVar1,0x1a,0);
  FUN_805f2630(FUN_806007ec,1,0,0,0,0,0);
  return 0;
}


/* 0x80558408 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80558408(void)

{
  _DAT_80958de0 = DAT_80917488;
  _DAT_80958de4 = DAT_8091748c;
  _DAT_80958de8 = DAT_80917490;
  _DAT_80958dec = DAT_80917494;
  return 0;
}


/* 0x80558440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80558440(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_80958de0 != (code *)0x0) {
    (*_DAT_80958de0)(1,param_1,param_2);
  }
  return;
}


/* 0x80558480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80558480(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_80958de4 != (code *)0x0) {
    (*_DAT_80958de4)(1,param_1,param_2);
  }
  return;
}


/* 0x805584c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805584c0(undefined4 param_1)

{
  if (_DAT_80958de8 != (code *)0x0) {
    param_1 = (*_DAT_80958de8)();
  }
  return param_1;
}


/* 0x805584f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805584f8(undefined4 param_1)

{
  if (_DAT_80958dec != (code *)0x0) {
    param_1 = (*_DAT_80958dec)();
  }
  return param_1;
}


/* 0x80558530 */

undefined4 FUN_80558530(void)

{
  if (DAT_80887940 == 0) {
    DAT_80887940 = 1;
    FUN_80557e70();
    FUN_80558408();
  }
  return 0;
}


/* 0x80558570 */

void FUN_80558570(void)

{
  undefined4 uVar1;

  FUN_8055777c(s_Resetting____80887944);
  FUN_8055a730(1000000);
  FUN_8055777c(&DAT_80887954);
  FUN_8055a730(100000);
  uVar1 = FUN_805f5d54(0,0);
  FUN_805f53c4(uVar1);
  uVar1 = FUN_805f5d54(0,1);
  FUN_805f53c4(uVar1);
  uVar1 = FUN_805f5d54(0,2);
  FUN_805f53c4(uVar1);
  FUN_800042d0();
  return;
}


/* 0x80558604 */

undefined4 FUN_80558604(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = DAT_80887958;
  DAT_80887958 = param_1;
  uVar2 = FUN_806215d0();
  FUN_806215c4(uVar2);
  return uVar1;
}


/* 0x80558648 */

void FUN_80558648(void)

{
  FUN_80003c7c();
  return;
}


/* 0x80558670 */

undefined4 FUN_80558670(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_10 [8];

  if (DAT_80917498 == 0) {
    uVar1 = FUN_80003438();
    FUN_80557868(1,s_System_Memory_Top__0x_x_80887998,uVar1);
    iVar2 = FUN_80003438();
    iVar2 = FUN_80623650(iVar2 + -0x18,0,4,auStack_10);
    if (iVar2 == 0) {
      iVar2 = FUN_80623650(param_1,0,4,auStack_10);
      if ((iVar2 == 0) && (iVar2 = FUN_80623650(param_1,1,4,auStack_10), iVar2 == 0)) {
        return 0;
      }
      FUN_8055777c(s_sal_memory_check__vxMemProbe_R_W_808879e8,param_1);
      return 0xffffffff;
    }
    pcVar3 = s_sal_memory_check__can_t_read_las_808879b4;
  }
  else {
    pcVar3 = s_sal_memory_check__device_require_8088795c;
  }
  FUN_8055777c(pcVar3);
  return 0xffffffff;
}


/* 0x80558750 */

undefined4 * FUN_80558750(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_1 + 3U & 0xfffffffc;
  puVar2 = (undefined4 *)FUN_805e8c28(uVar4 + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0xaaaaaaaa;
    puVar2[1] = param_2;
    puVar2[2] = param_1;
    *(undefined4 *)((int)puVar2 + uVar4 + 0x14) = 0xbbbbbbbb;
    uVar3 = FUN_806215d0();
    puVar1 = DAT_80887a1c;
    if (DAT_80887a1c != (undefined4 *)0x0) {
      DAT_80887a1c[3] = puVar2;
      FUN_80558440(puVar1,0x18);
    }
    puVar2[3] = 0;
    puVar1 = puVar2;
    puVar2[4] = DAT_80887a1c;
    DAT_80887a1c = puVar1;
    FUN_80558440(puVar2,0x18);
    FUN_806215c4(uVar3);
    puVar2 = puVar2 + 5;
  }
  return puVar2;
}


/* 0x80558830 */

void FUN_80558830(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (0xffffdfff < param_1 - 0x1000U) {
    FUN_800ee044(s_Assertion_failed__GOOD_PTR_addr__80887a20);
  }
  iVar3 = param_1 + -0x14;
  if (*(int *)(param_1 + -0x14) != -0x55555556) {
    FUN_800ee044(s_Assertion_failed__GOOD_START_p___80887a5c);
  }
  iVar1 = *(int *)(param_1 + -0xc) + 3;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + -0xc) + 6;
  }
  if (*(int *)((iVar1 >> 2) * 4 + iVar3 + 0x14) != -0x44444445) {
    FUN_800ee044(s_Assertion_failed__GOOD_END_p___f_80887a94);
  }
  uVar2 = FUN_806215d0();
  if (iVar3 == DAT_80887a1c) {
    if (*(int *)(param_1 + -8) != 0) {
      FUN_806215c4(uVar2);
      FUN_800ee044(s_Assertion_failed__GOOD_FIELD__fi_80887acc);
      goto LAB_80558998;
    }
    iVar1 = *(int *)(param_1 + -4);
    DAT_80887a1c = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
      goto LAB_80558988;
    }
  }
  else {
    if (*(int *)(param_1 + -8) == 0) {
      FUN_806215c4(uVar2);
      FUN_800ee044(s_Assertion_failed__GOOD_FIELD__fi_80887b04);
      goto LAB_80558998;
    }
    *(undefined4 *)(*(int *)(param_1 + -8) + 0x10) = *(undefined4 *)(param_1 + -4);
    if (*(int *)(param_1 + -4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + -4) + 0xc) = *(undefined4 *)(param_1 + -8);
      FUN_80558440(*(undefined4 *)(param_1 + -4),0x18);
    }
    iVar1 = *(int *)(param_1 + -8);
LAB_80558988:
    FUN_80558440(iVar1,0x18);
  }
  FUN_806215c4(uVar2);
LAB_80558998:
  iVar1 = *(int *)(param_1 + -0xc) + 3;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + -0xc) + 6;
  }
  FUN_805e5050(iVar3,0xcc,(iVar1 >> 2) * 4 + 0x18);
  FUN_805e8c60(iVar3);
  return;
}


/* 0x805589e0 */

void FUN_805589e0(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;

  puVar6 = &DAT_80887b3c;
  iVar5 = 0;
  iVar4 = 0;
  iVar7 = 0;
  for (iVar3 = DAT_80887a1c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
    iVar7 = iVar7 + *(int *)(iVar3 + 8);
    if (param_1 == 0) {
      puVar2 = &DAT_80887b98;
      if (*(int *)(iVar3 + 4) != 0) {
        puVar2 = *(undefined **)(iVar3 + 4);
      }
      FUN_805f2918(s__8p__0x_08x__s_80887b88,iVar3 + 0x14,*(undefined4 *)(iVar3 + 8),puVar2);
    }
    else {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar3 + 4),puVar6);
      if (iVar1 == 0) {
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + *(int *)(iVar3 + 8);
      }
      else {
        if (iVar5 != 0) {
          FUN_805f2918(s____to__8p__repeats__4d_times__To_80887b40,iVar3 + 0x14,iVar5 + 1,iVar4);
          iVar5 = 0;
          iVar4 = 0;
        }
        puVar6 = &DAT_80887b84;
        if (*(int *)(iVar3 + 4) != 0) {
          puVar6 = *(undefined **)(iVar3 + 4);
        }
        FUN_805f2918(s__8p__0x_08x__s_80887b74,iVar3 + 0x14,*(undefined4 *)(iVar3 + 8),puVar6);
        puVar6 = *(undefined **)(iVar3 + 4);
        iVar4 = iVar4 + *(int *)(iVar3 + 8);
      }
    }
  }
  FUN_805f2918(s_Grand_total_of__d_bytes_allocate_80887b9c,iVar7);
  return;
}


/* 0x80558b34 */

uint FUN_80558b34(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_805e4410();
  iVar2 = FUN_805e4410();
  uVar3 = FUN_805e4410();
  return (iVar1 << 0x16 ^ iVar2 << 0xb ^ uVar3) & 0x7fffffff;
}


/* 0x80558b8c */

void FUN_80558b8c(void)

{
  FUN_805e4440();
  return;
}


/* 0x80558bac */

void FUN_80558bac(void)

{
  FUN_805cf53c(&DAT_80887bc0,s_vxworks_80887bc4);
  return;
}


/* 0x80558be0 */

void FUN_80558be0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  do {
    if ((DAT_80887be4 == (undefined4 *)0x0) || (iVar1 = FUN_8055a9d8(), 0 < DAT_80887be4[1] - iVar1)
       ) {
      FUN_8055a428(DAT_80887bd8);
    }
    iVar1 = FUN_8055a9d8();
    uVar2 = FUN_8055a034();
    while ((puVar3 = DAT_80887be4, DAT_80887be4 != (undefined4 *)0x0 &&
           (DAT_80887be4[1] - iVar1 < 1))) {
      DAT_80887be4 = (undefined4 *)*DAT_80887be4;
      FUN_8055a000(uVar2);
      (*(code *)puVar3[2])(puVar3[3],puVar3[4],puVar3[5],puVar3[6],puVar3[7]);
      uVar2 = FUN_8055a034();
      *puVar3 = DAT_80887bdc;
      DAT_80887bdc = puVar3;
    }
    FUN_8055a000(uVar2);
  } while( true );
}


/* 0x80558cf4 */

void FUN_80558cf4(void)

{
  DAT_80887be8 = 0xffffffff;
  FUN_8055a690(0);
  return;
}


/* 0x80558d20 */

void FUN_80558d20(void)

{
  undefined4 uVar1;

  if (DAT_80887be8 != -1) {
    FUN_8055915c(FUN_80558cf4,0xffffffff,0,0,0,0);
    uVar1 = 100;
    do {
      FUN_8055a730(uVar1);
      uVar1 = 10000;
    } while (DAT_80887be8 != -1);
  }
  if (DAT_80887bd8 != 0) {
    FUN_8055a3e8();
    DAT_80887bd8 = 0;
  }
  if (DAT_80887be0 != 0) {
    FUN_80559be4();
    DAT_80887be0 = 0;
  }
  DAT_80887be4 = 0;
  return;
}


/* 0x80558dd4 */

undefined4 FUN_80558dd4(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  if (DAT_80887be8 != -1) {
    FUN_80558d20();
  }
  DAT_80887bd8 = FUN_8055a37c(s_sal_dpc_sem_80887bf8,1,0);
  DAT_80887be8 = FUN_8055a500(s_bcmDPC_80887c04,0x4000,DAT_80887bd4,FUN_80558be0,0);
  piVar1 = (int *)FUN_80559af0(DAT_80887bd0 << 5,s_sal_dpc_80887c0c);
  DAT_80887bdc = piVar1;
  DAT_80887be0 = piVar1;
  if (((DAT_80887bd8 == 0) || (DAT_80887be8 == -1)) || (piVar1 == (int *)0x0)) {
    FUN_80558d20();
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = DAT_80887bd0 + -1;
    iVar5 = 0;
    if (0 < iVar3) {
      iVar4 = 0x20;
      piVar6 = piVar1;
      do {
        *piVar6 = (int)piVar1 + iVar4;
        piVar6 = piVar6 + 8;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x20;
      } while (iVar5 < iVar3);
    }
    uVar2 = 0;
    DAT_80887bdc[DAT_80887bd0 * 8 + -8] = 0;
  }
  return uVar2;
}


/* 0x80558f14 */

undefined4 FUN_80558f14(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 < 1) {
    param_1 = 0xdf4;
  }
  if (param_2 < 1) {
    param_2 = 0x32;
  }
  if (((param_1 != DAT_80887bd0) || (param_2 != DAT_80887bd4)) || (uVar1 = 0, DAT_80887be8 == -1)) {
    DAT_80887bd0 = param_1;
    DAT_80887bd4 = param_2;
    FUN_80558d20();
    uVar1 = FUN_80558dd4();
  }
  return uVar1;
}


/* 0x80558f90 */

int FUN_80558f90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;

  bVar1 = false;
  if (DAT_80887be8 == -1) {
    FUN_800ee044(s_Assertion_failed__sal_dpc_thread_80887c14);
  }
  iVar6 = FUN_8055a9d8();
  uVar7 = FUN_8055a034();
  puVar3 = DAT_80887be4;
  puVar4 = DAT_80887bdc;
  if (DAT_80887bdc != (undefined4 *)0x0) {
    puVar8 = (undefined4 *)*DAT_80887bdc;
    DAT_80887bdc[1] = iVar6 + param_1;
    DAT_80887bdc[2] = param_2;
    DAT_80887bdc[3] = param_3;
    DAT_80887bdc[4] = param_4;
    DAT_80887bdc[5] = param_5;
    DAT_80887bdc[6] = param_6;
    DAT_80887bdc[7] = param_7;
    *DAT_80887bdc = 0;
    puVar5 = DAT_80887be4;
    puVar2 = (undefined4 *)0x0;
    for (; (puVar3 != (undefined4 *)0x0 && (-1 < (int)(DAT_80887bdc[1] - puVar3[1])));
        puVar3 = (undefined4 *)*puVar3) {
      puVar2 = puVar3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *DAT_80887bdc = *puVar2;
      DAT_80887bdc = puVar8;
      *puVar2 = puVar4;
    }
    else {
      DAT_80887be4 = DAT_80887bdc;
      *DAT_80887bdc = puVar5;
      DAT_80887bdc = puVar8;
    }
    bVar1 = puVar2 == (undefined4 *)0x0;
    DAT_80887bec = DAT_80887bec + 1;
    if (DAT_80887bf0 < DAT_80887bec) {
      DAT_80887bf0 = DAT_80887bec;
    }
  }
  FUN_8055a000(uVar7);
  if (puVar4 == (undefined4 *)0x0) {
    DAT_80887bf4 = DAT_80887bf4 + 1;
  }
  if (bVar1) {
    FUN_8055a4b4(DAT_80887bd8);
  }
  return -(uint)(puVar4 == (undefined4 *)0x0);
}


/* 0x8055915c */

void FUN_8055915c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_80558f90(0,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


/* 0x805591a8 */

void FUN_805591a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  uVar2 = FUN_8055a034();
  puVar4 = &DAT_80887be4;
  piVar3 = DAT_80887be4;
  while (piVar3 != (int *)0x0) {
    if (piVar3[3] == param_1) {
      *puVar4 = *piVar3;
      iVar1 = DAT_80887bec;
      *piVar3 = (int)DAT_80887bdc;
      if (iVar1 != 0) {
        DAT_80887bec = iVar1 + -1;
      }
      DAT_80887bdc = piVar3;
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    piVar3 = (int *)*puVar4;
  }
  FUN_8055a000(uVar2);
  return;
}


/* 0x80559250 */

undefined4 FUN_80559250(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;

  iVar1 = param_3 + -1;
  if (param_3 != 0) {
    do {
      if (*param_1 < *param_2) {
        return 0xffffffff;
      }
      if (*param_2 < *param_1) {
        return 1;
      }
      param_1 = param_1 + 1;
      iVar1 = iVar1 + -1;
      param_2 = param_2 + 1;
    } while (iVar1 != -1);
  }
  return 0;
}


/* 0x805592a8 */

int FUN_805592a8(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805e5490();
  iVar1 = FUN_80559af0(iVar1 + 1,s_sal_strdup_80887c70);
  if (iVar1 != 0) {
    FUN_805e52d0(iVar1,param_1);
  }
  return iVar1;
}


/* 0x80559300 */

int FUN_80559300(char *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  iVar6 = 10;
  if (param_1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    cVar1 = *param_1;
    pbVar4 = (byte *)(param_1 + (cVar1 == '-'));
    pbVar5 = pbVar4;
    if (*pbVar4 == 0x30) {
      pbVar5 = pbVar4 + 1;
      if ((*pbVar5 == 0x78) || (*pbVar5 == 0x58)) {
        iVar6 = 0x10;
        pbVar5 = pbVar4 + 2;
      }
      else if ((*pbVar5 == 0x62) || (iVar6 = 8, *pbVar5 == 0x42)) {
        iVar6 = 2;
        pbVar5 = pbVar4 + 2;
      }
    }
    iVar2 = 0;
    for (; (((0x60 < *pbVar5 && ((uint)*pbVar5 < iVar6 + 0x57U)) ||
            ((0x40 < *pbVar5 && ((uint)*pbVar5 < iVar6 + 0x37U)))) ||
           ((0x2f < *pbVar5 && (*pbVar5 < 0x3a)))); pbVar5 = pbVar5 + 1) {
      if (*pbVar5 < 0x3a) {
        uVar3 = (uint)*pbVar5;
      }
      else {
        uVar3 = *pbVar5 + 9;
      }
      iVar2 = iVar2 * iVar6 + (uVar3 & 0xf);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar5;
    }
    if ((cVar1 == '-') != 0) {
      iVar2 = -iVar2;
    }
  }
  return iVar2;
}


/* 0x8055944c */

void FUN_8055944c(undefined4 param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char local_e [6];

  pcVar4 = s_0123456789abcdef_80887c90;
  if (param_4 != 0) {
    pcVar4 = s_0123456789ABCDEF_80887c7c;
  }
  local_e[1] = 0;
  pcVar2 = local_e + 1;
  do {
    iVar3 = param_5;
    uVar5 = param_2 / param_3;
    if (param_3 == 0) {
      trap(0x1c00);
    }
    pcVar2 = pcVar2 + -1;
    param_5 = iVar3 + -1;
    *pcVar2 = pcVar4[param_2 % param_3];
    param_2 = uVar5;
  } while ((uVar5 != 0) || (pcVar2 == local_e + 1));
  iVar3 = iVar3 + -2;
  while (iVar1 = iVar3, 0 < param_5) {
    pcVar2 = pcVar2 + -1;
    *pcVar2 = '0';
    iVar3 = iVar1 + -1;
    param_5 = iVar1;
  }
  FUN_805e52d0();
  return;
}


/* 0x80559500 */

/* WARNING: Removing unreachable block (ram,0x80559984) */

int FUN_80559500(byte *param_1,int param_2,byte *param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  byte bVar9;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  byte local_60;
  byte local_5f;
  byte abStack_5e [42];
  byte *local_34;
  int local_30;

  if (param_2 == 0x7ffffff0) {
    pbVar17 = (byte *)0xffffffff;
  }
  else {
    pbVar17 = param_1 + param_2 + -1;
  }
  bVar9 = *param_3;
  local_34 = param_1;
  while (bVar9 != 0) {
    param_3 = param_3 + 1;
    iVar16 = 0;
    local_30 = 0;
    bVar4 = false;
    bVar5 = false;
    bVar2 = false;
    iVar15 = 0;
    bVar1 = false;
    iVar11 = 0;
    bVar3 = false;
    uVar10 = 0;
    pbVar13 = &local_60;
    pbVar14 = param_3;
    if (bVar9 != 0x25) {
switchD_805596fc_caseD_26:
      if (param_1 < pbVar17) {
        *param_1 = bVar9;
      }
      param_1 = param_1 + 1;
      goto LAB_805599ec;
    }
LAB_805595a0:
    bVar9 = *pbVar14;
    uVar12 = (uint)bVar9;
    param_3 = pbVar14 + 1;
    switch(uVar12) {
    case 0x20:
      bVar5 = true;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x23:
      bVar2 = true;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x2a:
      iVar16 = -1;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x2b:
      bVar4 = true;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x2d:
      local_30 = 1;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x2e:
      uVar12 = (uint)*param_3;
      pbVar14 = pbVar14 + 2;
      if (uVar12 == 0x2a) {
        iVar15 = -1;
      }
      else {
        iVar15 = 0;
        while (uVar12 - 0x30 < 10) {
          iVar15 = uVar12 + iVar15 * 10 + -0x30;
          bVar9 = *pbVar14;
          pbVar14 = pbVar14 + 1;
          uVar12 = (uint)bVar9;
        }
        pbVar14 = pbVar14 + -1;
      }
      goto LAB_805595a0;
    case 0x30:
      bVar3 = true;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x68:
      bVar1 = true;
      pbVar14 = param_3;
      goto LAB_805595a0;
    case 0x6c:
      pbVar14 = param_3;
      goto LAB_805595a0;
    }
    if (uVar12 - 0x31 < 9) {
      iVar16 = 0;
      while (uVar12 - 0x30 < 10) {
        iVar16 = uVar12 + iVar16 * 10 + -0x30;
        bVar9 = *param_3;
        param_3 = param_3 + 1;
        uVar12 = (uint)bVar9;
      }
      pbVar14 = param_3 + -1;
      goto LAB_805595a0;
    }
    if (iVar16 == -1) {
      piVar6 = (int *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = (uint *)(piVar6 + 1);
      iVar16 = *piVar6;
    }
    if (iVar15 == -1) {
      piVar6 = (int *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = (uint *)(piVar6 + 1);
      iVar15 = *piVar6;
    }
    if (uVar12 == 0) break;
    switch(uVar12) {
    case 0x25:
      local_60 = 0x25;
      goto LAB_805598c0;
    default:
      goto switchD_805596fc_caseD_26;
    case 0x4f:
    case 0x6f:
      puVar7 = (uint *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar7 + 1;
      uVar10 = *puVar7;
      if (bVar1) {
        uVar10 = uVar10 & 0xffff;
      }
      if (bVar2) {
        iVar15 = iVar15 + 1;
        local_60 = 0x30;
        pbVar13 = &local_5f;
      }
      iVar11 = 8;
      break;
    case 99:
      puVar8 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar8 + 1;
      local_60 = (byte)*puVar8;
LAB_805598c0:
      iVar15 = 1;
      local_5f = 0;
      break;
    case 100:
    case 0x69:
      puVar7 = (uint *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar7 + 1;
      uVar10 = *puVar7;
      if (bVar1) {
        uVar10 = (uint)(short)uVar10;
      }
      if (!bVar3) {
        if ((int)uVar10 < 0) {
          local_60 = 0x2d;
          pbVar13 = &local_5f;
          uVar10 = -uVar10;
        }
        else {
          bVar9 = 0x2b;
          if ((bVar4) || (bVar9 = 0x20, bVar5)) {
            pbVar13 = &local_5f;
            local_60 = bVar9;
          }
        }
        goto LAB_805597d8;
      }
      if (((int)uVar10 < 0 || bVar4) || (bVar5)) {
        if (param_1 < pbVar17) {
          if ((int)uVar10 < 0) {
            bVar9 = 0x2d;
          }
          else {
            bVar9 = -!bVar5 & 0x2bU | 0x20;
          }
          *param_1 = bVar9;
        }
        param_1 = param_1 + 1;
        iVar16 = iVar16 - (uint)(0 < iVar16);
        if ((int)uVar10 < 0) {
          uVar10 = -uVar10;
        }
      }
      iVar11 = 10;
      break;
    case 0x6e:
      puVar8 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar8 + 1;
      *(int *)*puVar8 = (int)param_1 - (int)local_34;
      local_60 = 0;
      break;
    case 0x70:
      bVar2 = false;
    case 0x58:
    case 0x78:
      puVar7 = (uint *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar7 + 1;
      uVar10 = *puVar7;
      if (bVar1) {
        uVar10 = uVar10 & 0xffff;
      }
      if (bVar2) {
        iVar15 = iVar15 + 2;
        local_60 = 0x30;
        pbVar13 = abStack_5e;
        local_5f = bVar9;
      }
      iVar11 = 0x10;
      break;
    case 0x73:
      puVar8 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar8 + 1;
      pbVar13 = (byte *)*puVar8;
      if (iVar15 == 0) {
        iVar15 = 0x7ffffff0;
      }
      break;
    case 0x75:
      puVar7 = (uint *)((int)param_4 + 3U & 0xfffffffc);
      param_4 = puVar7 + 1;
      uVar10 = *puVar7;
      if (bVar1) {
        uVar10 = (uint)(short)uVar10;
      }
LAB_805597d8:
      iVar11 = 10;
    }
    if (iVar11 != 0) {
      FUN_8055944c(pbVar13,uVar10,iVar11,uVar12 == 0x58,iVar15);
      bVar3 = (bool)(bVar3 & iVar15 == 0);
      pbVar13 = &local_60;
      iVar15 = 0x7ffffff0;
    }
    iVar11 = FUN_805e5490(pbVar13);
    if (iVar15 < iVar11) {
      iVar11 = iVar15;
    }
    if (iVar16 < iVar11) {
      iVar16 = iVar11;
    }
    iVar15 = iVar16 - iVar11;
    if (local_30 == 0) {
      while (bVar1 = 0 < iVar15, iVar15 = iVar15 + -1, bVar1) {
        if (param_1 < pbVar17) {
          *param_1 = -bVar3 & 0x30U | 0x20;
        }
        param_1 = param_1 + 1;
      }
    }
    while ((bVar1 = 0 < iVar11, iVar11 = iVar11 + -1, bVar1 &&
           (bVar1 = 0 < iVar16, iVar16 = iVar16 + -1, bVar1))) {
      if (param_1 < pbVar17) {
        *param_1 = *pbVar13;
      }
      param_1 = param_1 + 1;
      pbVar13 = pbVar13 + 1;
    }
    while (0 < iVar15) {
      iVar15 = iVar15 + -1;
      if (param_1 < pbVar17) {
        *param_1 = 0x20;
      }
      param_1 = param_1 + 1;
    }
LAB_805599ec:
    bVar9 = *param_3;
  }
  if (param_1 < pbVar17) {
    *param_1 = 0;
  }
  else {
    *pbVar17 = 0;
  }
  return (int)param_1 - (int)local_34;
}


/* 0x80559a50 */

void FUN_80559a50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80559500(param_1,0x7ffffff0,param_2,param_3);
  return;
}


/* 0x80559a80 */

void FUN_80559a80(void)

{
  FUN_80559500();
  return;
}


/* 0x80559aac */

void FUN_80559aac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;

  local_res8 = param_3;
  local_resc = param_4;
  FUN_80559500(param_1,0x7ffffff0,param_2,&local_res8);
  return;
}


/* 0x80559af0 */

undefined4 * FUN_80559af0(int param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  if (param_2 == (char *)0x0) {
    FUN_800ee044(s_Assertion_failed__s____NULL__fil_80887cb4);
  }
  uVar4 = param_1 + 3U & 0xfffffffc;
  if (*param_2 == '\0') {
    FUN_800ee044(s_Assertion_failed__s_0_____0__fil_80887ce8);
  }
  puVar2 = (undefined4 *)FUN_805f84d4(uVar4 + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0xaaaaaaaa;
    puVar2[1] = param_2;
    puVar2[2] = param_1;
    *(undefined4 *)((int)puVar2 + uVar4 + 0x14) = 0xbbbbbbbb;
    uVar3 = FUN_806215d0();
    if (DAT_80887cb0 != (undefined4 *)0x0) {
      DAT_80887cb0[3] = puVar2;
    }
    puVar2[3] = 0;
    puVar1 = puVar2;
    puVar2[4] = DAT_80887cb0;
    DAT_80887cb0 = puVar1;
    FUN_806215c4(uVar3);
    puVar2 = puVar2 + 5;
  }
  return puVar2;
}


/* 0x80559be4 */

void FUN_80559be4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (0xffffdfff < param_1 - 0x1000U) {
    FUN_800ee044(s_Assertion_failed__GOOD_PTR_addr__80887d1c);
  }
  iVar3 = param_1 + -0x14;
  if (*(int *)(param_1 + -0x14) != -0x55555556) {
    FUN_800ee044(s_Assertion_failed__GOOD_START_p___80887d58);
  }
  iVar1 = *(int *)(param_1 + -0xc) + 3;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + -0xc) + 6;
  }
  if (*(int *)((iVar1 >> 2) * 4 + iVar3 + 0x14) != -0x44444445) {
    FUN_800ee044(s_Assertion_failed__GOOD_END_p___f_80887d94);
  }
  uVar2 = FUN_806215d0();
  if (iVar3 == DAT_80887cb0) {
    if (*(int *)(param_1 + -8) != 0) {
      FUN_806215c4(uVar2);
      FUN_800ee044(s_Assertion_failed__GOOD_FIELD__fi_80887dcc);
      goto LAB_80559d2c;
    }
    DAT_80887cb0 = *(int *)(param_1 + -4);
    if (DAT_80887cb0 != 0) {
      *(undefined4 *)(DAT_80887cb0 + 0xc) = 0;
    }
  }
  else {
    if (*(int *)(param_1 + -8) == 0) {
      FUN_806215c4(uVar2);
      FUN_800ee044(s_Assertion_failed__GOOD_FIELD__fi_80887e04);
      goto LAB_80559d2c;
    }
    *(undefined4 *)(*(int *)(param_1 + -8) + 0x10) = *(undefined4 *)(param_1 + -4);
    if (*(int *)(param_1 + -4) != 0) {
      *(undefined4 *)(*(int *)(param_1 + -4) + 0xc) = *(undefined4 *)(param_1 + -8);
    }
  }
  FUN_806215c4(uVar2);
LAB_80559d2c:
  iVar1 = *(int *)(param_1 + -0xc) + 3;
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + -0xc) + 6;
  }
  FUN_805e5050(iVar3,0xcc,(iVar1 >> 2) * 4 + 0x18);
  FUN_805f84f8(iVar3);
  return;
}


/* 0x80559d70 */

void FUN_80559d70(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  iVar6 = 0;
  iVar7 = DAT_80887cb0;
  if (param_1 == 0) {
    for (; iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
      puVar2 = &DAT_80887e4c;
      iVar6 = iVar6 + *(int *)(iVar7 + 8);
      if (*(int *)(iVar7 + 4) != 0) {
        puVar2 = *(undefined **)(iVar7 + 4);
      }
      FUN_805f2918(s__8p__0x_08x__s_80887e3c,iVar7 + 0x14,*(undefined4 *)(iVar7 + 8),puVar2);
    }
  }
  else {
    iVar7 = 0;
    uVar8 = 0;
    iVar4 = 0;
    puVar2 = &DAT_80887e50;
    iVar5 = 0;
    for (iVar3 = DAT_80887cb0; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
      iVar6 = iVar6 + *(int *)(iVar3 + 8);
      if ((*(undefined **)(iVar3 + 4) == puVar2) ||
         (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar3 + 4),puVar2), iVar1 == 0)) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + *(int *)(iVar3 + 8);
      }
      else {
        if (0 < iVar4) {
          if (puVar2 == (undefined *)0x0) {
            puVar2 = &DAT_80887e64;
          }
          FUN_805f2918(s__8p__0x_08x__s_80887e54,iVar7,uVar8,puVar2);
          if (iVar4 < 2) {
            FUN_805f2918(&DAT_80887e94);
          }
          else {
            FUN_805f2918(s___repeats__d_times__total_size_0_80887e68,iVar4,iVar5,iVar5);
          }
        }
        iVar7 = iVar3 + 0x14;
        uVar8 = *(undefined4 *)(iVar3 + 8);
        iVar4 = 1;
        iVar5 = *(int *)(iVar3 + 8);
        puVar2 = *(undefined **)(iVar3 + 4);
      }
    }
    if (0 < iVar4) {
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_80887ea8;
      }
      FUN_805f2918(s__8p__0x_08x__s_80887e98,iVar7,uVar8,puVar2);
      if (iVar4 < 2) {
        FUN_805f2918(&DAT_80887ed8,iVar4);
      }
      else {
        FUN_805f2918(s___repeats__d_times__total_size_0_80887eac,iVar4,iVar5,iVar5);
      }
    }
  }
  FUN_805f2918(s_Grand_total_of__d_bytes_allocate_80887edc,iVar6);
  return;
}


/* 0x80559f80 */

void FUN_80559f80(void)

{
  undefined4 uVar1;

  FUN_8055a758(0);
  uVar1 = FUN_8055a610();
  FUN_8055a6d0(uVar1);
  FUN_80558dd4();
  return;
}


/* 0x80559fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80559fb8(void)

{
  return _DAT_80960078;
}


/* 0x8055a000 */

void FUN_8055a000(void)

{
  DAT_80887f00 = DAT_80887f00 + -1;
  FUN_806215c4();
  return;
}


/* 0x8055a034 */

void FUN_8055a034(void)

{
  FUN_806215d0();
  DAT_80887f00 = DAT_80887f00 + 1;
  return;
}


/* 0x8055a068 */

undefined4 FUN_8055a068(void)

{
  return DAT_80887f00;
}


/* 0x8055a078 */

bool FUN_8055a078(void)

{
  return 0 < DAT_80917500;
}


/* 0x8055a090 */

void FUN_8055a090(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80887f14);
  }
  iVar1 = FUN_8055a610();
  iVar2 = FUN_8055a6e0();
  if ((iVar1 == iVar2) && (DAT_80887f10 = DAT_80887f10 + 1, DAT_80887f10 == 1)) {
    FUN_805fa7e8(auStack_10);
    FUN_805fa804(auStack_10,2);
    FUN_805fab14(1,auStack_10,0);
  }
  return;
}


/* 0x8055a124 */

void FUN_8055a124(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80887f4c);
  }
  iVar1 = FUN_8055a610();
  iVar2 = FUN_8055a6e0();
  if (iVar1 == iVar2) {
    if (DAT_80887f10 < 1) {
      FUN_800ee044(s_Assertion_failed__ctrl_c_depth_>_80887f84);
    }
    DAT_80887f10 = DAT_80887f10 + -1;
    if (DAT_80887f10 == 0) {
      FUN_805fa7e8(auStack_10);
      FUN_805fa804(auStack_10,2);
      FUN_805fab14(2,auStack_10,0);
    }
  }
  return;
}


/* 0x8055a1d8 */

void FUN_8055a1d8(void)

{
  int iVar1;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80887fc0);
  }
  FUN_80611ff8(0xd);
  return;
}


/* 0x8055a218 */

void FUN_8055a218(int param_1)

{
  int iVar1;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80887ff8);
  }
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__sem__file_sync_80888034);
  }
  FUN_80611820(param_1);
  return;
}


/* 0x8055a284 */

undefined4 FUN_8055a284(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80888064);
  }
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__sem__file_sync_808880a0);
  }
  FUN_8055a090();
  uVar2 = 0xffffffff;
  if (param_2 != -1) {
    uVar2 = FUN_8055a950(param_2);
  }
  iVar1 = FUN_80621c94(param_1,uVar2);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_8055a124();
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8055a324 */

int FUN_8055a324(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___808880d0);
  }
  iVar1 = FUN_80621a38(param_1);
  FUN_8055a124();
  return -(uint)(iVar1 != 0);
}


/* 0x8055a37c */

void FUN_8055a37c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___8088810c);
  }
  if (param_2 == 0) {
    FUN_80611368(0,param_3);
  }
  else {
    FUN_80610fb8(0,param_3);
  }
  return;
}


/* 0x8055a3e8 */

void FUN_8055a3e8(int param_1)

{
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__sem__file_sync_80888148);
  }
  FUN_80611820(param_1);
  return;
}


/* 0x8055a428 */

int FUN_8055a428(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___INT_CONTEXT___80888178);
  }
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__sem__file_sync_808881b4);
  }
  uVar2 = 0xffffffff;
  if (param_2 != -1) {
    uVar2 = FUN_8055a950(param_2);
  }
  iVar1 = FUN_80621c94(param_1,uVar2);
  return -(uint)(iVar1 != 0);
}


/* 0x8055a4b4 */

int FUN_8055a4b4(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__sem__file_sync_808881e4);
  }
  iVar1 = FUN_80621a38(param_1);
  return -(uint)(iVar1 != 0);
}


/* 0x8055a500 */

int FUN_8055a500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  FUN_805fa7e8(auStack_28);
  FUN_805fa804(auStack_28,2);
  FUN_805fab14(1,auStack_28,auStack_24);
  iVar1 = FUN_80612d20(param_1,param_3,8,param_2,param_4,param_5,0,0,0,0,0,0,0,0,0);
  FUN_805fab14(3,auStack_24,0);
  iVar2 = -1;
  if (iVar1 != -1) {
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x8055a5e8 */

int FUN_8055a5e8(void)

{
  int iVar1;

  iVar1 = FUN_80613534();
  return -(uint)(iVar1 == -1);
}


/* 0x8055a610 */

void FUN_8055a610(void)

{
  FUN_80614f78();
  return;
}


/* 0x8055a630 */

undefined1 * FUN_8055a630(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_80615288();
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2 = (undefined1 *)0x0;
  }
  else {
    FUN_805e5570(param_2,iVar1,param_3);
    param_2[param_3 + -1] = 0;
  }
  return param_2;
}


/* 0x8055a690 */

void FUN_8055a690(void)

{
  FUN_806134cc();
  return;
}


/* 0x8055a6b0 */

void FUN_8055a6b0(void)

{
  FUN_80614cc4(0);
  return;
}


/* 0x8055a6d0 */

void FUN_8055a6d0(undefined4 param_1)

{
  DAT_80888220 = param_1;
  return;
}


/* 0x8055a6e0 */

undefined4 FUN_8055a6e0(void)

{
  return DAT_80888220;
}


/* 0x8055a6f0 */

void FUN_8055a6f0(int param_1)

{
  int iVar1;

  iVar1 = FUN_80003e5c();
  FUN_80614cc4(param_1 * iVar1);
  return;
}


/* 0x8055a730 */

void FUN_8055a730(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8055a950();
  FUN_80614cc4(uVar1);
  return;
}


/* 0x8055a758 */

/* WARNING: Removing unreachable block (ram,0x8055a7d0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8055a758(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if (DAT_80888224 == 0 || param_1 == 0) {
    iVar1 = FUN_80003e5c();
    DAT_80888224 = 1;
    if (iVar1 == 0) {
      trap(0x1c00);
    }
    do {
      iVar2 = FUN_806161f4();
      do {
        iVar3 = FUN_806161f4();
      } while (iVar3 == iVar2);
      FUN_8055a758(1000000 / iVar1);
      iVar2 = FUN_806161f4();
      DAT_80888224 = DAT_80888224 << 1;
    } while (DAT_80888224 < 0x1000 && iVar2 == iVar3);
    iVar2 = DAT_80888224 >> 1;
    if (DAT_80888224 < 4) {
      DAT_80888224 = 4;
    }
    if (DAT_80888224 < 0) {
      DAT_80888224 = DAT_80888224 + 3;
    }
    DAT_80888224 = DAT_80888224 >> 2;
    if (DAT_80888224 < iVar2) {
      do {
        iVar3 = FUN_806161f4();
        do {
          iVar4 = FUN_806161f4();
        } while (iVar4 == iVar3);
        FUN_8055a758(1000000 / iVar1);
        iVar3 = FUN_806161f4();
        DAT_80888224 = DAT_80888224 + 1;
      } while (DAT_80888224 < iVar2 && iVar3 == iVar4);
    }
  }
  uVar5 = 0;
  if (param_1 != 0) {
    do {
      iVar1 = 0;
      if (0 < DAT_80888224) {
        do {
          iVar1 = iVar1 + 1;
          _DAT_8091dbd8 = _DAT_8091dbd8 + 1;
        } while (iVar1 < DAT_80888224);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  return;
}


/* 0x8055a950 */

/* WARNING: Removing unreachable block (ram,0x8055a990) */

uint FUN_8055a950(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80003e5c();
  uVar2 = 1000000 / iVar1;
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if (uVar2 == 0) {
    trap(0x1c00);
  }
  return ((param_1 + uVar2) - 1) / uVar2;
}


/* 0x8055a9d8 */

int FUN_8055a9d8(void)

{
  int local_10;
  int local_c;

  FUN_805e93e4(0,&local_10);
  return local_10 * 1000000 + local_c / 1000;
}


/* 0x8055aa44 */

undefined4 FUN_8055aa44(void)

{
  undefined4 local_10 [2];

  FUN_805e93e4(0,local_10);
  return local_10[0];
}


/* 0x8055aa70 */

undefined4 FUN_8055aa70(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x1c) < 1) {
    FUN_800ee044(s_Assertion_failed__avl_>count_>_0_80888230);
  }
  *param_2 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 **)(param_1 + 0x18) = param_2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  return *(undefined4 *)(param_1 + 0x1c);
}


/* 0x8055aad4 */

undefined4 * FUN_8055aad4(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = *puVar1;
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  }
  return puVar1;
}


/* 0x8055ab00 */

int FUN_8055ab00(undefined4 *param_1,int *param_2,code *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (*param_2 == 0) {
    iVar1 = FUN_8055aad4();
    *param_2 = iVar1;
    iVar1 = -1;
    if (*param_2 != 0) {
      *(undefined4 *)*param_2 = 0;
      *(undefined4 *)(*param_2 + 4) = 0;
      *(undefined4 *)(*param_2 + 8) = 0;
      FUN_805e4eb0(*param_2 + 0xc,param_4,param_1[1]);
      iVar1 = 0;
      *param_5 = 1;
    }
  }
  else {
    iVar1 = (*param_3)(*param_1,param_4,*param_2 + 0xc);
    if (iVar1 < 0) {
      iVar1 = FUN_8055ab00(param_1,*param_2,param_3,param_4,param_5);
      if ((-1 < iVar1) && (iVar1 = 0, *param_5 != 0)) {
        iVar1 = *(int *)(*param_2 + 8);
        if (iVar1 == 0) {
          *(undefined4 *)(*param_2 + 8) = 0xffffffff;
          iVar1 = 0;
        }
        else {
          if (iVar1 < 1) {
            if (iVar1 != -1) {
              return 0;
            }
            iVar1 = *(int *)*param_2;
            if (*(int *)(iVar1 + 8) == -1) {
              *(undefined4 *)*param_2 = *(undefined4 *)(iVar1 + 4);
              *(int *)(iVar1 + 4) = *param_2;
              *(undefined4 *)(*param_2 + 8) = 0;
              *param_2 = iVar1;
            }
            else {
              piVar2 = *(int **)(iVar1 + 4);
              *(int *)(iVar1 + 4) = *piVar2;
              *piVar2 = iVar1;
              *(int *)*param_2 = piVar2[1];
              piVar2[1] = *param_2;
              if (piVar2[2] == -1) {
                *(undefined4 *)(*param_2 + 8) = 1;
              }
              else {
                *(undefined4 *)(*param_2 + 8) = 0;
              }
              if (piVar2[2] == 1) {
                *(undefined4 *)(iVar1 + 8) = 0xffffffff;
              }
              else {
                *(undefined4 *)(iVar1 + 8) = 0;
              }
              *param_2 = (int)piVar2;
            }
          }
          else if (iVar1 != 1) {
            return 0;
          }
          *(undefined4 *)(*param_2 + 8) = 0;
          *param_5 = 0;
          iVar1 = 0;
        }
      }
    }
    else if (iVar1 < 1) {
      *param_5 = 0;
      FUN_805e4eb0(*param_2 + 0xc,param_4,param_1[1]);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_8055ab00(param_1,*param_2 + 4,param_3,param_4,param_5);
      if ((-1 < iVar1) && (iVar1 = 0, *param_5 != 0)) {
        iVar1 = *(int *)(*param_2 + 8);
        if (iVar1 == 0) {
          *(undefined4 *)(*param_2 + 8) = 1;
          iVar1 = 0;
        }
        else {
          if (iVar1 < 1) {
            if (iVar1 != -1) {
              return 0;
            }
          }
          else {
            if (iVar1 != 1) {
              return 0;
            }
            piVar2 = *(int **)(*param_2 + 4);
            if (piVar2[2] == 1) {
              *(int *)(*param_2 + 4) = *piVar2;
              *piVar2 = *param_2;
              *(undefined4 *)(*param_2 + 8) = 0;
              *param_2 = (int)piVar2;
            }
            else {
              piVar3 = (int *)*piVar2;
              *piVar2 = piVar3[1];
              piVar3[1] = (int)piVar2;
              *(int *)(*param_2 + 4) = *piVar3;
              *piVar3 = *param_2;
              if (piVar3[2] == 1) {
                *(undefined4 *)(*param_2 + 8) = 0xffffffff;
              }
              else {
                *(undefined4 *)(*param_2 + 8) = 0;
              }
              if (piVar3[2] == -1) {
                piVar2[2] = 1;
              }
              else {
                piVar2[2] = 0;
              }
              *param_2 = (int)piVar3;
            }
          }
          *(undefined4 *)(*param_2 + 8) = 0;
          *param_5 = 0;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8055ae6c */

void FUN_8055ae6c(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(*param_1 + 8);
  if (iVar3 == 0) {
    *(undefined4 *)(*param_1 + 8) = 1;
    *param_2 = 0;
  }
  else if (iVar3 < 1) {
    if (iVar3 == -1) {
      *(undefined4 *)(*param_1 + 8) = 0;
    }
  }
  else if (iVar3 == 1) {
    piVar2 = *(int **)(*param_1 + 4);
    iVar3 = piVar2[2];
    if (iVar3 < 0) {
      piVar1 = (int *)*piVar2;
      iVar3 = piVar1[2];
      *piVar2 = piVar1[1];
      piVar1[1] = (int)piVar2;
      *(int *)(*param_1 + 4) = *piVar1;
      *piVar1 = *param_1;
      if (iVar3 == 1) {
        *(undefined4 *)(*param_1 + 8) = 0xffffffff;
      }
      else {
        *(undefined4 *)(*param_1 + 8) = 0;
      }
      if (iVar3 == -1) {
        piVar2[2] = 1;
      }
      else {
        piVar2[2] = 0;
      }
      *param_1 = (int)piVar1;
      piVar1[2] = 0;
    }
    else {
      *(int *)(*param_1 + 4) = *piVar2;
      *piVar2 = *param_1;
      if (iVar3 == 0) {
        *(undefined4 *)(*param_1 + 8) = 1;
        piVar2[2] = -1;
        *param_2 = 0;
      }
      else {
        *(undefined4 *)(*param_1 + 8) = 0;
        piVar2[2] = 0;
      }
      *param_1 = (int)piVar2;
    }
  }
  return;
}


/* 0x8055afac */

void FUN_8055afac(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*param_1 + 8);
  if (iVar2 == 0) {
    *(undefined4 *)(*param_1 + 8) = 0xffffffff;
    *param_2 = 0;
  }
  else if (iVar2 < 1) {
    if (iVar2 == -1) {
      iVar2 = *(int *)*param_1;
      iVar3 = *(int *)(iVar2 + 8);
      if (iVar3 < 1) {
        *(undefined4 *)*param_1 = *(undefined4 *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = *param_1;
        if (iVar3 == 0) {
          *(undefined4 *)(*param_1 + 8) = 0xffffffff;
          *(undefined4 *)(iVar2 + 8) = 1;
          *param_2 = 0;
        }
        else {
          *(undefined4 *)(*param_1 + 8) = 0;
          *(undefined4 *)(iVar2 + 8) = 0;
        }
        *param_1 = iVar2;
      }
      else {
        piVar1 = *(int **)(iVar2 + 4);
        iVar3 = piVar1[2];
        *(int *)(iVar2 + 4) = *piVar1;
        *piVar1 = iVar2;
        *(int *)*param_1 = piVar1[1];
        piVar1[1] = *param_1;
        if (iVar3 == -1) {
          *(undefined4 *)(*param_1 + 8) = 1;
        }
        else {
          *(undefined4 *)(*param_1 + 8) = 0;
        }
        if (iVar3 == 1) {
          *(undefined4 *)(iVar2 + 8) = 0xffffffff;
        }
        else {
          *(undefined4 *)(iVar2 + 8) = 0;
        }
        *param_1 = (int)piVar1;
        piVar1[2] = 0;
      }
    }
  }
  else if (iVar2 == 1) {
    *(undefined4 *)(*param_1 + 8) = 0;
  }
  return;
}


/* 0x8055b0e4 */

void FUN_8055b0e4(int param_1,int *param_2,int *param_3,int *param_4)

{
  if (*(int *)(*param_2 + 4) == 0) {
    FUN_805e4eb0(*param_4 + 0xc,*param_2 + 0xc,*(undefined4 *)(param_1 + 4));
    *param_4 = *param_2;
    *param_2 = *(int *)*param_2;
    *param_3 = 1;
  }
  else {
    FUN_8055b0e4(param_1,*param_2 + 4);
    if (*param_3 != 0) {
      FUN_8055afac(param_2,param_3);
    }
  }
  return;
}


/* 0x8055b18c */

undefined4
FUN_8055b18c(undefined4 *param_1,int *param_2,code *param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *local_20 [2];

  if (*param_2 == 0) {
    return 0;
  }
  iVar1 = (*param_3)(*param_1,param_4,*param_2 + 0xc);
  if (iVar1 < 0) {
    uVar2 = FUN_8055b18c(param_1,*param_2,param_3,param_4,param_5);
    if (*param_5 == 0) {
      return uVar2;
    }
    FUN_8055ae6c(param_2,param_5);
    return uVar2;
  }
  if (0 < iVar1) {
    uVar2 = FUN_8055b18c(param_1,*param_2 + 4,param_3,param_4,param_5);
    if (*param_5 == 0) {
      return uVar2;
    }
    FUN_8055afac(param_2,param_5);
    return uVar2;
  }
  local_20[0] = (int *)*param_2;
  if (local_20[0][1] == 0) {
    iVar1 = *local_20[0];
  }
  else {
    if (*local_20[0] != 0) {
      FUN_8055b0e4(param_1,local_20[0],param_5,local_20);
      if (*param_5 != 0) {
        FUN_8055ae6c(param_2,param_5);
      }
      goto LAB_8055b2bc;
    }
    iVar1 = local_20[0][1];
  }
  *param_2 = iVar1;
  *param_5 = 1;
LAB_8055b2bc:
  FUN_8055aa70(param_1,local_20[0]);
  return 1;
}


/* 0x8055b2f0 */

void FUN_8055b2f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_8055ab00(param_1,param_1 + 0x14,param_2,param_3,local_10);
  return;
}


/* 0x8055b328 */

void FUN_8055b328(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_8055b18c(param_1,param_1 + 0x14,param_2,param_3,local_10);
  return;
}


/* 0x8055b360 */

undefined4 FUN_8055b360(undefined4 *param_1,int *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;

  while( true ) {
    while( true ) {
      if (param_2 == (int *)0x0) {
        return 0;
      }
      iVar1 = (*param_3)(*param_1,param_4,param_2 + 3);
      if (-1 < iVar1) break;
      param_2 = (int *)*param_2;
    }
    if (iVar1 < 1) break;
    param_2 = (int *)param_2[1];
  }
  FUN_805e4eb0(param_4,param_2 + 3,param_1[1]);
  return 1;
}


/* 0x8055b408 */

undefined4 FUN_8055b408(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8055b360(param_1,*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  }
  return uVar1;
}


/* 0x8055b448 */

undefined4 FUN_8055b448(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x14);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = (int *)*piVar3;
      iVar2 = *piVar3;
    }
    FUN_805e4eb0(param_2,piVar3 + 3,*(undefined4 *)(param_1 + 4));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055b4a8 */

undefined4 FUN_8055b4a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(iVar3 + 4);
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar3 + 4);
      iVar2 = *(int *)(iVar3 + 4);
    }
    FUN_805e4eb0(param_2,iVar3 + 0xc,*(undefined4 *)(param_1 + 4));
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055b508 */

void FUN_8055b508(undefined4 param_1,int *param_2)

{
  if (*param_2 != 0) {
    FUN_8055b508(param_1,*param_2);
    FUN_8055b508(param_1,*param_2 + 4);
    FUN_8055aa70(param_1,*param_2);
    *param_2 = 0;
  }
  return;
}


/* 0x8055b56c */

undefined4 FUN_8055b56c(int param_1)

{
  FUN_8055b508(param_1,param_1 + 0x14);
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_800ee044(s_Assertion_failed__avl_>count____0_80888268);
  }
  return 0;
}


/* 0x8055b5b8 */

undefined4 FUN_8055b5b8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
  }
  return uVar1;
}


/* 0x8055b5cc */

undefined4 FUN_8055b5cc(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  puVar2 = (undefined4 *)FUN_80559af0(0x20,&DAT_808882a4);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_805e5050(puVar2,0,0x20);
    *puVar2 = param_2;
    puVar2[1] = param_3;
    puVar2[2] = param_4;
    puVar2[3] = param_3 + 0xc;
    puVar2[5] = 0;
    uVar3 = FUN_80559af0(puVar2[3] * param_4,s_avl_ent_808882a8);
    puVar2[4] = uVar3;
    iVar4 = 0;
    if (puVar2[4] == 0) {
      FUN_80559be4(puVar2);
      uVar3 = 0xffffffff;
    }
    else {
      puVar2[6] = 0;
      puVar2[7] = param_4;
      if (0 < param_4) {
        do {
          iVar1 = iVar4 * puVar2[3];
          iVar4 = iVar4 + 1;
          FUN_8055aa70(puVar2,puVar2[4] + iVar1);
        } while (iVar4 < param_4);
      }
      if (puVar2[7] != 0) {
        FUN_800ee044(s_Assertion_failed__avl_>count____0_808882b0);
      }
      *param_1 = (int)puVar2;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x8055b710 */

undefined4 FUN_8055b710(int param_1)

{
  if (param_1 != 0) {
    FUN_80559be4(*(undefined4 *)(param_1 + 0x10));
    FUN_80559be4(param_1);
  }
  return 0;
}


/* 0x8055b750 */

int FUN_8055b750(undefined4 *param_1,undefined4 *param_2,code *param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_2 == (undefined4 *)0x0) ||
     (((iVar1 = FUN_8055b750(param_1,*param_2), -1 < iVar1 &&
       (iVar1 = (*param_3)(*param_1,param_2 + 3,param_4), -1 < iVar1)) &&
      (iVar1 = FUN_8055b750(param_1,param_2[1],param_3,param_4), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8055b7e4 */

void FUN_8055b7e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8055b750(param_1,*(undefined4 *)(param_1 + 0x14),param_2,param_3);
  return;
}


/* 0x8055b810 */

undefined1 * FUN_8055b810(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 local_res4 [3];

  local_res4[0] = param_2;
  if (param_3 == (undefined1 *)0x0) {
    param_3 = (undefined1 *)0x0;
  }
  else {
    iVar3 = 1;
    puVar2 = local_res4;
    *param_3 = 0x30;
    param_3[1] = 0x78;
    puVar4 = param_3 + 2;
    do {
      uVar1 = *puVar2;
      puVar2 = puVar2 + -1;
      iVar3 = iVar3 + -1;
      FUN_8055c714(puVar4,uVar1,8,0x10);
      puVar4 = puVar4 + 8;
    } while (-1 < iVar3);
  }
  return param_3;
}


/* 0x8055b8a8 */

undefined4 FUN_8055b8a8(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;

  param_2[1] = 0;
  *param_2 = param_2[1];
  if ((*param_1 == 0x30) && ((param_1[1] == 0x78 || (param_1[1] == 0x58)))) {
    pbVar8 = param_1 + 2;
    pbVar6 = pbVar8;
    if (*pbVar8 != 0) {
      for (pbVar6 = param_1 + 3; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
      }
    }
    pbVar6 = pbVar6 + -1;
    uVar5 = 0;
    if (pbVar8 <= pbVar6) {
      do {
        if ((*pbVar6 < 0x30) || (0x39 < *pbVar6)) {
          if ((*pbVar6 < 0x61) || (0x66 < *pbVar6)) {
            if (*pbVar6 < 0x41) {
              return 0xffffffff;
            }
            if (0x46 < *pbVar6) {
              return 0xffffffff;
            }
            uVar7 = *pbVar6 - 0x37;
          }
          else {
            uVar7 = *pbVar6 - 0x57;
          }
        }
        else {
          uVar7 = *pbVar6 - 0x30;
        }
        pbVar6 = pbVar6 + -1;
        if ((uVar7 & 1 & (uint)((int)uVar5 < 0x40)) != 0) {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          param_2[(int)uVar3 >> 5] = param_2[(int)uVar3 >> 5] | 1 << (uVar5 & 0x1f);
        }
        uVar3 = uVar5 + 1;
        if ((uVar7 >> 1 & 1 & (uint)((int)uVar3 < 0x40)) != 0) {
          uVar4 = uVar3;
          if ((int)uVar3 < 0) {
            uVar4 = uVar5 + 0x20;
          }
          param_2[(int)uVar4 >> 5] = param_2[(int)uVar4 >> 5] | 1 << (uVar3 & 0x1f);
        }
        uVar3 = uVar5 + 2;
        if ((uVar7 >> 2 & 1 & (uint)((int)uVar3 < 0x40)) != 0) {
          uVar4 = uVar3;
          if ((int)uVar3 < 0) {
            uVar4 = uVar5 + 0x21;
          }
          param_2[(int)uVar4 >> 5] = param_2[(int)uVar4 >> 5] | 1 << (uVar3 & 0x1f);
        }
        uVar3 = uVar5 + 3;
        if ((uVar7 >> 3 & 1 & (uint)((int)uVar3 < 0x40)) != 0) {
          uVar7 = uVar3;
          if ((int)uVar3 < 0) {
            uVar7 = uVar5 + 0x22;
          }
          param_2[(int)uVar7 >> 5] = param_2[(int)uVar7 >> 5] | 1 << (uVar3 & 0x1f);
        }
        uVar5 = uVar5 + 4;
        if (pbVar6 < pbVar8) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    bVar1 = *param_1;
    uVar5 = 0;
    while ((0x2f < bVar1 && (*param_1 < 0x3a))) {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
      uVar5 = (uint)bVar2 + uVar5 * 10 + -0x30;
    }
    if (*param_1 != 0) {
      return 0xffffffff;
    }
    uVar7 = 0;
    for (; uVar5 != 0; uVar5 = uVar5 >> 1) {
      if ((uVar5 & 1 & (uint)((int)uVar7 < 0x40)) != 0) {
        uVar3 = uVar7;
        if ((int)uVar7 < 0) {
          uVar3 = uVar7 + 0x1f;
        }
        param_2[(int)uVar3 >> 5] = param_2[(int)uVar3 >> 5] | 1 << (uVar7 & 0x1f);
      }
      uVar7 = uVar7 + 1;
    }
  }
  return 0;
}


/* 0x8055bba0 */

uint FUN_8055bba0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  if (*param_1 == 0) {
    iVar2 = FUN_80559af0(param_2,param_3);
    *param_1 = iVar2;
    uVar1 = -(uint)(*param_1 == 0) & 0xfffffffe;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055bbfc */

undefined4 FUN_8055bbfc(int *param_1)

{
  if (*param_1 != 0) {
    FUN_80559be4(*param_1);
    *param_1 = 0;
  }
  return 0;
}


/* 0x8055bc40 */

uint FUN_8055bc40(uint param_1)

{
  return (param_1 << 0x10 & 0xff00ffff | param_1 >> 0x10) >> 8 |
         (param_1 << 0x10 | param_1 >> 0x10 & 0xffff00ff) << 8;
}


/* 0x8055bc8c */

uint FUN_8055bc8c(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0x55555555) + (param_1 >> 1 & 0x55555555);
  uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
  uVar1 = uVar1 + (uVar1 >> 4) & 0xf0f0f0f;
  uVar1 = uVar1 + (uVar1 >> 8);
  return uVar1 + (uVar1 >> 0x10) & 0xff;
}


/* 0x8055bcec */

uint FUN_8055bcec(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xaa) >> 1 | (param_1 & 0x55) << 1;
  uVar1 = (uVar1 & 0xcc) >> 2 | (uVar1 & 0x33) << 2;
  return uVar1 >> 4 | (uVar1 & 0xf) << 4;
}


/* 0x8055bd28 */

uint FUN_8055bd28(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xaaaa) >> 1 | (param_1 & 0x5555) << 1;
  uVar1 = (uVar1 & 0xcccc) >> 2 | (uVar1 & 0x3333) << 2;
  uVar1 = (uVar1 & 0xf0f0) >> 4 | (uVar1 & 0xf0f) << 4;
  return uVar1 >> 8 | (uVar1 & 0xff) << 8;
}


/* 0x8055bd78 */

uint FUN_8055bd78(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1;
  uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  return uVar1 << 0x10 | uVar1 >> 0x10;
}


/* 0x8055be18 */

uint FUN_8055be18(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 & 0xaaaaaaaa) >> 1 | (param_1 & 0x55555555) << 1;
  uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
  return (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
}


/* 0x8055be88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8055be88(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;

  if (_DAT_80958df0 == 0) {
    uVar6 = 0;
    puVar7 = (undefined4 *)&DAT_80958df8;
    do {
      iVar3 = 7;
      uVar4 = uVar6;
      do {
        if ((uVar4 & 1) == 0) {
          uVar4 = uVar4 >> 1;
        }
        else {
          uVar4 = uVar4 >> 1 ^ 0xedb88320;
        }
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      uVar2 = FUN_8055bc40();
      *puVar7 = uVar2;
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)uVar6 < 0x100);
    _DAT_80958df0 = 1;
  }
  if (0 < param_3) {
    pbVar5 = param_2 + param_3;
    do {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 << 8 ^ *(uint *)(&DAT_80958df8 + ((uint)bVar1 ^ param_1 >> 0x18) * 4);
    } while ((int)param_2 < (int)pbVar5);
  }
  return param_1;
}


/* 0x8055bf98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8055bf98(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;

  if (_DAT_80958df0 == 0) {
    uVar8 = 0;
    puVar9 = (undefined4 *)&DAT_80958df8;
    do {
      iVar7 = 7;
      uVar6 = uVar8;
      do {
        uVar2 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        if (uVar2 != 0) {
          uVar6 = uVar6 ^ 0xedb88320;
        }
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      uVar3 = FUN_8055bc40();
      *puVar9 = uVar3;
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 1;
    } while ((int)uVar8 < 0x100);
    _DAT_80958df0 = 1;
  }
  iVar7 = 0;
  pbVar5 = param_2;
  while( true ) {
    iVar4 = param_3;
    if (param_3 < 0) {
      iVar4 = param_3 + 7;
    }
    if (iVar4 >> 3 <= iVar7) break;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    iVar7 = iVar7 + 1;
    param_1 = param_1 << 8 ^ *(uint *)(&DAT_80958df8 + ((uint)bVar1 ^ param_1 >> 0x18) * 4);
  }
  uVar8 = param_3 + (iVar4 >> 3) * -8;
  iVar4 = 0;
  if (uVar8 != 0) {
    uVar6 = ((uint)param_2[iVar7] ^ param_1 >> (0x20 - uVar8 & 0x1f)) & (1 << (uVar8 & 0x1f)) - 1U;
    if (0 < (int)uVar8) {
      do {
        uVar2 = uVar6 & 1;
        uVar6 = uVar6 >> 1;
        if (uVar2 != 0) {
          uVar6 = uVar6 ^ 0xedb88320;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)uVar8);
    }
    uVar6 = FUN_8055bc40();
    param_1 = param_1 << (uVar8 & 0x1f) ^ uVar6;
  }
  return param_1;
}


/* 0x8055c11c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8055c11c(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;

  if (_DAT_809591f8 == 0) {
    uVar7 = 0;
    puVar8 = (uint *)&DAT_80959200;
    do {
      iVar5 = 7;
      uVar4 = uVar7;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xedb88320;
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      *puVar8 = uVar4;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while ((int)uVar7 < 0x100);
    _DAT_809591f8 = 1;
  }
  iVar5 = 0;
  pbVar6 = param_2;
  while( true ) {
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (iVar3 >> 3 <= iVar5) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = iVar5 + 1;
    param_1 = param_1 >> 8 ^ (uint)bVar1 << 0x18 ^ *(uint *)(&DAT_80959200 + (param_1 & 0xff) * 4);
  }
  uVar7 = param_3 + (iVar3 >> 3) * -8;
  if (uVar7 != 0) {
    uVar4 = param_1 & (1 << (uVar7 & 0x1f)) - 1U;
    iVar3 = 0;
    if (0 < (int)uVar7) {
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xedb88320;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar7);
    }
    param_1 = param_1 >> (uVar7 & 0x1f) ^ uVar4 ^
              ((uint)param_2[iVar5] & (1 << (uVar7 & 0x1f)) - 1U) << (0x20 - uVar7 & 0x1f);
  }
  return param_1;
}


/* 0x8055c264 */

uint FUN_8055c264(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;

  for (; 0 < param_3; param_3 = param_3 + -1) {
    uVar2 = (uint)*(ushort *)(&DAT_808884b0 + (*param_2 & 0xf) * 2) ^
            (uint)*(ushort *)(&DAT_808884b0 + (param_1 & 0xf) * 2) ^ (param_1 & 0xffff) >> 4;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = (uint)*(ushort *)(&DAT_808884b0 + (uint)(bVar1 >> 4) * 2) ^
              (uint)*(ushort *)(&DAT_808884b0 + (uVar2 & 0xf) * 2) ^ uVar2 >> 4;
  }
  return param_1 & 0xffff;
}


/* 0x8055c2fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8055c2fc(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;

  if (_DAT_80959600 == 0) {
    uVar7 = 0;
    puVar8 = (uint *)&DAT_80959608;
    do {
      iVar6 = 7;
      uVar4 = uVar7;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xa001;
        }
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
      *puVar8 = uVar4;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while ((int)uVar7 < 0x100);
    _DAT_80959600 = 1;
  }
  iVar6 = 0;
  pbVar5 = param_2;
  while( true ) {
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (iVar3 >> 3 <= iVar6) break;
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    iVar6 = iVar6 + 1;
    param_1 = (int)param_1 >> 8 ^ *(uint *)(&DAT_80959608 + ((uint)bVar1 ^ param_1 & 0xff) * 4);
  }
  uVar7 = param_3 + (iVar3 >> 3) * -8;
  if (uVar7 != 0) {
    iVar3 = 0;
    uVar4 = (param_2[iVar6] ^ param_1) & (1 << (uVar7 & 0x1f)) - 1U;
    if (0 < (int)uVar7) {
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xa001;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar7);
    }
    param_1 = (int)param_1 >> (uVar7 & 0x1f) ^ uVar4;
  }
  return param_1 & 0xffff;
}


/* 0x8055c41c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8055c41c(uint param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;

  if (_DAT_80959600 == 0) {
    uVar7 = 0;
    puVar8 = (uint *)&DAT_80959608;
    do {
      iVar5 = 7;
      uVar4 = uVar7;
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xa001;
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      *puVar8 = uVar4;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while ((int)uVar7 < 0x100);
    _DAT_80959600 = 1;
  }
  iVar5 = 0;
  pbVar6 = param_2;
  while( true ) {
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (iVar3 >> 3 <= iVar5) break;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    iVar5 = iVar5 + 1;
    param_1 = (int)param_1 >> 8 ^ (uint)bVar1 << 8 ^ *(uint *)(&DAT_80959608 + (param_1 & 0xff) * 4)
    ;
  }
  uVar7 = param_3 + (iVar3 >> 3) * -8;
  if (uVar7 != 0) {
    uVar4 = param_1 & (1 << (uVar7 & 0x1f)) - 1U;
    iVar3 = 0;
    if (0 < (int)uVar7) {
      do {
        uVar2 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        if (uVar2 != 0) {
          uVar4 = uVar4 ^ 0xa001;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)uVar7);
    }
    param_1 = (int)param_1 >> (uVar7 & 0x1f) ^ uVar4 ^
              ((uint)param_2[iVar5] & (1 << (uVar7 & 0x1f)) - 1U) << (0x10 - uVar7 & 0x1f);
  }
  return param_1 & 0xffff;
}


/* 0x8055c560 */

void FUN_8055c560(int param_1,int param_2,int param_3,code *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_130 [260];
  code *local_2c;

  iVar7 = 1;
  local_2c = param_4;
  if (0xff < param_3) {
    FUN_800ee044(s_Assertion_failed__size_<_(int)si_808884d0);
  }
  iVar2 = 2;
  if (4 < param_2) {
    do {
      iVar7 = iVar2 + iVar7 + 1;
      iVar2 = iVar7 * 2;
    } while (iVar7 * 3 + 1 < param_2);
  }
  do {
    if (iVar7 < 1) {
      return;
    }
    iVar2 = iVar7 + -1;
    if (iVar2 < param_2) {
      iVar8 = iVar2 * param_3 + param_1;
      do {
        FUN_805e4eb0(auStack_130,iVar8,param_3);
        iVar5 = iVar2;
        if (iVar7 <= iVar2) {
          iVar6 = iVar2 - iVar7;
          do {
            iVar4 = param_1 + iVar6 * param_3;
            iVar3 = (*local_2c)(iVar4,auStack_130);
            if (iVar3 < 1) break;
            FUN_805e4eb0(param_1 + iVar5 * param_3,iVar4,param_3);
            bVar1 = iVar7 <= iVar6;
            iVar5 = iVar6;
            iVar6 = iVar6 - iVar7;
          } while (bVar1);
        }
        iVar8 = iVar8 + param_3;
        iVar2 = iVar2 + 1;
        FUN_805e4eb0(param_1 + iVar5 * param_3,auStack_130,param_3);
      } while (iVar2 < param_2);
    }
    iVar7 = iVar7 / 3;
  } while( true );
}


/* 0x8055c714 */

void FUN_8055c714(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  iVar2 = 0;
  uVar3 = param_2;
  while (uVar3 != 0) {
    uVar3 = uVar3 / param_4;
    if (param_4 == 0) {
      trap(0x1c00);
    }
    iVar2 = iVar2 + 1;
  }
  if (param_3 < iVar2) {
    param_3 = iVar2;
  }
  *(undefined1 *)(param_1 + param_3) = 0;
  param_3 = param_3 + -1;
  if (-1 < param_3) {
    puVar1 = (undefined1 *)(param_3 + param_1);
    do {
      if (param_4 == 0) {
        trap(0x1c00);
      }
      param_3 = param_3 + -1;
      *puVar1 = PTR_s_0123456789abcdef_80888528[param_2 % param_4];
      puVar1 = puVar1 + -1;
      param_2 = param_2 / param_4;
    } while (-1 < param_3);
  }
  return;
}


/* 0x8055c7c0 */

void FUN_8055c7c0(char *param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  param_3 = param_3 + -1;
  if (0 < param_3) {
    puVar1 = param_2 + param_3;
    do {
      if (*puVar1 != 0) break;
      param_3 = param_3 + -1;
      puVar1 = puVar1 + -1;
    } while (0 < param_3);
  }
  if ((param_3 == 0) && (*param_2 < 10)) {
    *param_1 = (char)*param_2 + '0';
    param_1[1] = '\0';
  }
  else {
    *param_1 = '0';
    param_1[1] = 'x';
    iVar3 = param_3 + -1;
    FUN_8055c714(param_1 + 2,param_2[param_3],1,0x10);
    if (-1 < iVar3) {
      param_2 = param_2 + iVar3;
      do {
        for (; *param_1 != '\0'; param_1 = param_1 + 1) {
        }
        uVar2 = *param_2;
        param_2 = param_2 + -1;
        iVar3 = iVar3 + -1;
        FUN_8055c714(param_1,uVar2,8,0x10);
      } while (-1 < iVar3);
    }
  }
  return;
}


/* 0x8055c8b8 */

int FUN_8055c8b8(char *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  pbVar3 = (byte *)(param_1 + (*param_1 == '-'));
  uVar5 = 10;
  pbVar4 = pbVar3;
  if (*pbVar3 == 0x30) {
    pbVar4 = pbVar3 + 1;
    if ((*pbVar4 == 0x78) || (*pbVar4 == 0x58)) {
      uVar5 = 0x10;
      pbVar4 = pbVar3 + 2;
    }
    else if ((*pbVar4 == 0x62) || (uVar5 = 8, *pbVar4 == 0x42)) {
      uVar5 = 2;
      pbVar4 = pbVar3 + 2;
    }
  }
  iVar1 = 0;
  for (; (((0x60 < *pbVar4 && (*pbVar4 < 0x7b)) && (10 < uVar5)) ||
         ((((0x40 < *pbVar4 && (*pbVar4 < 0x5b)) && (10 < uVar5)) ||
          ((0x2f < *pbVar4 && (*pbVar4 < 0x3a)))))); pbVar4 = pbVar4 + 1) {
    iVar1 = iVar1 * uVar5;
    if (*pbVar4 < 0x61) {
      if (*pbVar4 < 0x41) {
        uVar2 = (uint)*pbVar4;
        iVar1 = iVar1 + -0x30;
      }
      else {
        uVar2 = (uint)*pbVar4;
        iVar1 = iVar1 + -0x37;
      }
    }
    else {
      uVar2 = (uint)*pbVar4;
      iVar1 = iVar1 + -0x57;
    }
    iVar1 = uVar2 + iVar1;
  }
  if ((*param_1 == '-') != 0) {
    iVar1 = -iVar1;
  }
  return iVar1;
}


/* 0x8055ca10 */

int FUN_8055ca10(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  uVar4 = 10;
  pbVar3 = param_1;
  if (*param_1 == 0x30) {
    pbVar3 = param_1 + 1;
    if ((*pbVar3 == 0x78) || (*pbVar3 == 0x58)) {
      uVar4 = 0x10;
      pbVar3 = param_1 + 2;
    }
    else if ((*pbVar3 == 0x62) || (uVar4 = 8, *pbVar3 == 0x42)) {
      uVar4 = 2;
      pbVar3 = param_1 + 2;
    }
  }
  iVar1 = 0;
  for (; (((0x60 < *pbVar3 && (*pbVar3 < 0x7b)) && (10 < uVar4)) ||
         ((((0x40 < *pbVar3 && (*pbVar3 < 0x5b)) && (10 < uVar4)) ||
          ((0x2f < *pbVar3 && (*pbVar3 < 0x3a)))))); pbVar3 = pbVar3 + 1) {
    iVar1 = iVar1 * uVar4;
    if (*pbVar3 < 0x61) {
      if (*pbVar3 < 0x41) {
        uVar2 = (uint)*pbVar3;
        iVar1 = iVar1 + -0x30;
      }
      else {
        uVar2 = (uint)*pbVar3;
        iVar1 = iVar1 + -0x37;
      }
    }
    else {
      uVar2 = (uint)*pbVar3;
      iVar1 = iVar1 + -0x57;
    }
    iVar1 = uVar2 + iVar1;
  }
  return iVar1;
}


/* 0x8055cb4c */

int FUN_8055cb4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_3 != 0 && param_1 < 0xccccccc) {
    do {
      param_1 = param_1 * 10;
      param_3 = param_3 + -1;
    } while (param_3 != 0 && param_1 < 0xccccccc);
  }
  iVar2 = 1;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    iVar2 = iVar2 * 10;
  }
  if (param_2 == 0) {
    trap(0x1c00);
  }
  if ((param_2 == -1) && (param_1 == -0x80000000)) {
    trap(0x1800);
  }
  iVar3 = (param_1 / param_2) * iVar2;
  iVar1 = (param_1 % param_2) * iVar2;
  if (1 < iVar2) {
    param_2 = param_2 * (param_2 >> 0x1f | 1U);
    if (param_2 == 0) {
      trap(0x1c00);
    }
    if ((param_2 == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = iVar3 + iVar1 / param_2;
  }
  return iVar3;
}


/* 0x8055cc74 */

int FUN_8055cc74(byte *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar3 = 0;
  uVar4 = 0;
  iVar5 = 10;
  if (param_2 < 10) {
    iVar2 = param_2 + 1;
    if (*param_1 == 0x2d) {
      iVar5 = -10;
      param_1 = param_1 + 1;
    }
    if (*param_1 != 0) {
      while (iVar2 != 0) {
        if ((*param_1 < 0x30) || (0x39 < *param_1)) {
          if ((*param_1 != 0x2e) || (bVar1 = uVar4 != 0, uVar4 = 1, bVar1)) break;
        }
        else {
          iVar2 = iVar2 - (uVar4 & iVar2 != 0);
          iVar3 = (uint)*param_1 + iVar3 * 10 + -0x30;
        }
        param_1 = param_1 + 1;
        if (*param_1 == 0) break;
      }
    }
    while (bVar1 = 0 < iVar2, iVar2 = iVar2 + -1, bVar1) {
      iVar3 = iVar3 * 10;
    }
    iVar2 = (iVar3 + 5) / iVar5;
    if (iVar5 == 0) {
      trap(0x1c00);
    }
    if ((iVar5 == -1) && (iVar3 + 5 == -0x80000000)) {
      trap(0x1800);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8055cd84 */

int FUN_8055cd84(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    trap(0x1c00);
  }
  return param_1 / param_2 + (param_1 % param_2 < param_2 >> 1 ^ 1);
}


/* 0x8055cdc0 */

undefined * FUN_8055cdc0(uint param_1,uint param_2,uint param_3,int param_4,int *param_5)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_28;
  uint local_24;

  *param_5 = 0;
  if (((param_3 == 1000) || (puVar1 = (undefined *)0x0, param_3 == 0x400)) &&
     ((param_4 == 10 ||
      (((iVar2 = 1, 10 < param_4 && (iVar2 = 1000, param_4 == 100)) ||
       (puVar1 = (undefined *)0x0, param_4 == iVar2)))))) {
    iVar2 = 0;
    while (param_1 != 0) {
      uVar5 = 0;
      for (; param_1 != 0; param_1 = param_1 >> 1) {
        param_2 = param_2 >> 1 | param_1 << 0x1f;
        uVar5 = uVar5 + 1;
      }
      uVar3 = FUN_8055cd84(param_2,param_3);
      local_28 = 0;
      local_24 = uVar3;
      if (0x1f < (int)uVar5) {
        uVar5 = uVar5 - 0x20;
        local_24 = 0;
        local_28 = uVar3;
      }
      param_1 = local_28 << (uVar5 & 0x1f);
      if (uVar5 != 0) {
        param_1 = param_1 | local_24 >> (0x20 - uVar5 & 0x1f);
      }
      param_2 = local_24 << (uVar5 & 0x1f);
      iVar2 = iVar2 + 1;
    }
    uVar5 = 1;
    uVar3 = param_2;
    while (param_3 < uVar3) {
      uVar5 = uVar5 * param_3;
      uVar3 = param_2 / uVar5;
      if (uVar5 == 0) {
        trap(0x1c00);
      }
      iVar2 = iVar2 + 1;
    }
    if (iVar2 < 1) {
      puVar1 = &DAT_80888540;
      *param_5 = param_4 * param_2;
    }
    else {
      if (param_4 == 0) {
        trap(0x1c00);
      }
      if ((param_4 == -1) && (uVar5 == 0x80000000)) {
        trap(0x1800);
      }
      iVar4 = FUN_8055cd84(param_2,(int)uVar5 / param_4);
      *param_5 = iVar4;
      if (iVar2 == 1) {
        puVar1 = &DAT_80888530;
        if (param_3 == 1000) {
          puVar1 = &DAT_8088852c;
        }
      }
      else if (iVar2 == 2) {
        puVar1 = &DAT_80888534;
      }
      else {
        puVar1 = &DAT_8088853c;
        if (iVar2 == 3) {
          puVar1 = &DAT_80888538;
        }
      }
    }
  }
  return puVar1;
}


/* 0x8055d030 */

undefined2 * FUN_8055d030(short param_1,ushort param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar3 = 0;
  do {
    puVar2 = &DAT_8088876c;
    iVar1 = 0;
    do {
      if ((*(short *)((int)&DAT_8088876c + iVar1) == param_1) &&
         ((byte)(&DAT_8088876e)[iVar1] == param_2)) {
        return puVar2;
      }
      iVar1 = iVar1 + 0x10;
      puVar2 = puVar2 + 8;
    } while (iVar1 < 0x760);
    if ((param_2 & 0xf) == 0) {
      param_2 = param_2 | 0xf;
    }
    else {
      param_2 = param_2 - 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x10);
  return (undefined2 *)0x0;
}


/* 0x8055d0b4 */

undefined4 FUN_8055d0b4(undefined4 param_1)

{
  if (DAT_80889454 == 0) {
    FUN_805e4eb0(&DAT_80889458,param_1,0xc);
    FUN_805e5050(0x80ae84e0,0,0x108);
    DAT_80889454 = 1;
  }
  return 0;
}


/* 0x8055d10c */

char * FUN_8055d10c(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_8055d030(param_1,param_2);
  if (iVar1 == 0) {
    pcVar2 = s_UNKNOWN_80889464;
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  return pcVar2;
}


/* 0x8055d14c */

uint FUN_8055d14c(undefined2 param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;

  if (DAT_80889454 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    iVar2 = FUN_8055d030(param_1,param_2);
    uVar1 = -(uint)(iVar2 == 0) & 0xfffffff0;
  }
  return uVar1;
}


/* 0x8055d194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8055d194(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (DAT_80889454 == 0) {
    iVar3 = -0x11;
  }
  else {
    iVar2 = FUN_8055d030(param_1,param_2);
    iVar1 = _DAT_8091dbdc;
    iVar3 = -0x10;
    if (iVar2 != 0) {
      if (_DAT_8091dbdc < 3) {
        iVar3 = _DAT_8091dbdc * 0x58;
        *(int *)(iVar3 + -0x7f517b20) = _DAT_8091dbdc;
        *(int *)(iVar3 + -0x7f517b1c) = iVar2;
        *(undefined4 *)(iVar3 + -0x7f517b18) = param_3;
        *(undefined2 *)(iVar3 + -0x7f517b14) = param_1;
        *(char *)(iVar3 + -0x7f517b12) = (char)param_2;
        _DAT_8091dbdc = _DAT_8091dbdc + 1;
        iVar3 = iVar1;
        _DAT_8091dbe4 = _DAT_8091dbdc;
        if ((*(uint *)(iVar2 + 0xc) & 0x10) != 0) {
          DAT_80889b40 = DAT_80889b40 + 1;
        }
      }
      else {
        iVar3 = -3;
      }
    }
  }
  return iVar3;
}


/* 0x8055d28c */

undefined4 FUN_8055d28c(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;

  if (DAT_80889454 == 0) {
    return 0xffffffef;
  }
  iVar3 = param_1 * 0x58;
  if ((*(int *)(iVar3 + -0x7f517afc) != 0) && (*(int *)(iVar3 + -0x7f517b10) != 0)) {
    return 0xfffffffd;
  }
  *(undefined4 *)(iVar3 + -0x7f517b10) = 1;
  if (*(int *)(param_2 + 0x14) == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(param_2 + 0x30) == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(param_2 + 0x34) == 0) {
    return 0xfffffffc;
  }
  FUN_805e4eb0(iVar3 + -0x7f517b10,param_2,0x48);
  iVar3 = *(int *)(iVar3 + -0x7f517b1c);
  if ((*(uint *)(iVar3 + 0xc) & 0x10) == 0) {
    if ((*(uint *)(iVar3 + 0xc) & 0x20) == 0) {
      return 0xfffffffd;
    }
    pcVar2 = s_ERROR__ROBO_devices_should_not_b_80889498;
  }
  else {
    if ((*(uint *)(iVar3 + 0xc) & 2) == 0) {
      uVar1 = FUN_8056f53c(param_1);
      return uVar1;
    }
    pcVar2 = s_ERROR__ROBO_devices_should_not_b_8088946c;
  }
  FUN_8055d918(0x200000,pcVar2);
  return 0xfffffffd;
}


/* 0x8055d3d8 */

undefined4 FUN_8055d3d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;

  if (DAT_80889454 == 0) {
    return 0xffffffef;
  }
  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517b1c);
  if ((*(uint *)(iVar1 + 0xc) & 0x10) == 0) {
    if ((*(uint *)(iVar1 + 0xc) & 0x20) != 0) {
      pcVar3 = s_ERROR__ROBO_devices_should_not_b_808894f0;
      goto LAB_8055d474;
    }
  }
  else {
    if ((*(uint *)(iVar1 + 0xc) & 2) == 0) {
      uVar2 = FUN_8056f098(param_1);
      goto LAB_8055d480;
    }
    pcVar3 = s_ERROR__ROBO_devices_should_not_b_808894c4;
LAB_8055d474:
    FUN_8055d918(0x200000,pcVar3);
  }
  uVar2 = 0xffffffff;
LAB_8055d480:
  *(undefined4 *)(param_1 * 0x58 + -0x7f517afc) = 0;
  return uVar2;
}


/* 0x8055d4b8 */

undefined4 FUN_8055d4b8(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517b1c) + 4);
}


/* 0x8055d510 */

undefined4 FUN_8055d510(int param_1,undefined2 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if (DAT_80889454 != 0) {
    if (param_2 != (undefined2 *)0x0) {
      *param_2 = *(undefined2 *)(param_1 * 0x58 + -0x7f517b14);
    }
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)(param_1 * 0x58 + -0x7f517b12);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055d57c */

undefined4
FUN_8055d57c(undefined2 param_1,undefined1 param_2,undefined2 *param_3,undefined1 *param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;

  puVar1 = (undefined2 *)FUN_8055d030(param_1,param_2);
  uVar2 = 0xfffffff9;
  if (puVar1 != (undefined2 *)0x0) {
    if (puVar1[4] == 0) {
      *param_3 = *puVar1;
      uVar3 = *(undefined1 *)(puVar1 + 1);
    }
    else {
      *param_3 = puVar1[4];
      uVar3 = *(undefined1 *)(puVar1 + 5);
    }
    *param_4 = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8055d608 */

void FUN_8055d608(int param_1)

{
  (**(code **)(param_1 * 0x58 + -0x7f517afc))(param_1 * 0x58 + -0x7f517b20);
  return;
}


/* 0x8055d650 */

void FUN_8055d650(int param_1)

{
  (**(code **)(param_1 * 0x58 + -0x7f517af8))(param_1 * 0x58 + -0x7f517b20);
  return;
}


/* 0x8055d698 */

void FUN_8055d698(int param_1)

{
  (**(code **)(param_1 * 0x58 + -0x7f517ae0))(param_1 * 0x58 + -0x7f517b20);
  return;
}


/* 0x8055d6e0 */

void FUN_8055d6e0(int param_1)

{
  (**(code **)(param_1 * 0x58 + -0x7f517adc))(param_1 * 0x58 + -0x7f517b20);
  return;
}


/* 0x8055d728 */

undefined4 FUN_8055d728(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 * 0x58 + -0x7f517ad8);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(param_1 * 0x58 + -0x7f517b20);
  }
  return uVar1;
}


/* 0x8055d77c */

undefined4 FUN_8055d77c(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 * 0x58 + -0x7f517ad4);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(param_1 * 0x58 + -0x7f517b20);
  }
  return uVar1;
}


/* 0x8055d7d0 */

undefined4 FUN_8055d7d0(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(param_1 * 0x58 + -0x7f517ad0);
  if (pcVar1 != (code *)0x0) {
    param_2 = (*pcVar1)(param_1 * 0x58 + -0x7f517b20);
  }
  return param_2;
}


/* 0x8055d824 */

undefined4 FUN_8055d824(int param_1,undefined4 param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(param_1 * 0x58 + -0x7f517acc);
  if (pcVar1 != (code *)0x0) {
    param_2 = (*pcVar1)(param_1 * 0x58 + -0x7f517b20);
  }
  return param_2;
}


/* 0x8055d878 */

undefined4 FUN_8055d878(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  param_1 = param_1 * 0x58;
  *param_2 = *(undefined4 *)(param_1 + -0x7f517b0c);
  *param_3 = *(undefined4 *)(param_1 + -0x7f517b08);
  *param_4 = *(undefined4 *)(param_1 + -0x7f517b04);
  return 0;
}


/* 0x8055d8c4 */

undefined4 FUN_8055d8c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  if (DAT_80889458 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    local_res4 = param_2;
    local_res8 = param_3;
    local_resc = param_4;
    uVar1 = (*DAT_80889458)(0,param_1,&local_res4);
  }
  return uVar1;
}


/* 0x8055d918 */

undefined4 FUN_8055d918(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res8;
  undefined4 local_resc;

  if (DAT_80889458 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    local_res8 = param_3;
    local_resc = param_4;
    uVar1 = (*DAT_80889458)(param_1,param_2,&local_res8);
  }
  return uVar1;
}


/* 0x8055d964 */

undefined4 FUN_8055d964(void)

{
  undefined4 uVar1;

  if (DAT_8088945c == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_8088945c)();
  }
  return uVar1;
}


/* 0x8055d99c */

undefined4 FUN_8055d99c(int param_1)

{
  undefined4 uVar1;

  if (DAT_80889460 == (code *)0x0) {
    FUN_8055d8c4(s_CM__Base__p_8088951c,*(undefined4 *)(param_1 * 0x58 + -0x7f517af4));
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80889460)(param_1 * 0x58 + -0x7f517b20);
  }
  return uVar1;
}


/* 0x8055da20 */

undefined4 FUN_8055da20(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(param_1 * 0x58 + -0x7f517b00);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)(param_1 * 0x58 + -0x7f517b20);
  }
  return uVar1;
}


/* 0x8055daa0 */

void FUN_8055daa0(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 local_20;
  undefined1 local_1e [6];

  FUN_8055d8c4(s___8s__16s__16s__16s_8088952c,s_Index_80889544,&DAT_8088954c,s_Chip_Dev_Rev_80889554
               ,s_Driver_Dev_Rev_80889564);
  puVar4 = &DAT_8088876e;
  puVar5 = &DAT_8088876c;
  iVar8 = 0;
  iVar6 = 0;
  do {
    FUN_8055d57c(*puVar5,*puVar4,&local_20,local_1e);
    puVar1 = (undefined4 *)((int)&PTR_s_BCM56300_A0_80888770 + iVar8);
    uVar3 = *puVar5;
    uVar2 = *puVar4;
    puVar4 = puVar4 + 0x10;
    puVar5 = puVar5 + 8;
    iVar8 = iVar8 + 0x10;
    iVar7 = iVar6 + 1;
    FUN_8055d8c4(s___8d__16s_04x__02x__04x__02x_80889574,iVar6,*puVar1,uVar3,uVar2,local_20,
                 local_1e[0]);
    iVar6 = iVar7;
  } while (iVar7 < 0x76);
  return;
}


/* 0x8055db90 */

undefined4 FUN_8055db90(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_8055d918(0x10000,s_soc_misc_init_80889b4c);
  iVar1 = FUN_8055dc38(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffef;
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11330))(param_1);
  }
  return uVar2;
}


/* 0x8055dc08 */

char * FUN_8055dc08(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_8055d4b8();
  if (pcVar1 == (char *)0x0) {
    pcVar1 = s_<UNKNOWN>_80889b5c;
  }
  return pcVar1;
}


/* 0x8055dc38 */

uint FUN_8055dc38(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = **(uint **)(&DAT_80ae8600 + param_1 * 4) & 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8055dc88 */

void FUN_8055dc88(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_58 [64];

  if (-1 < param_1) {
    iVar1 = FUN_805e5490(param_2);
    FUN_80559aac(auStack_58,s__s__d_80889b68,param_2,param_1);
    iVar2 = FUN_8055da20(param_1,auStack_58);
    if (iVar2 != 0) {
      return;
    }
    puVar3 = auStack_58 + iVar1 + 1;
    FUN_805e52d0(puVar3,(&PTR_s_BCM5600_C0_80889700)
                        [**(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)]);
    iVar1 = FUN_8055da20(param_1,auStack_58);
    if (iVar1 != 0) {
      return;
    }
    FUN_805e52d0(puVar3,(&PTR_s_BCM5600_80889990)
                        [*(int *)(&DAT_8088965c +
                                 **(int **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) * 4)]);
    iVar1 = FUN_8055da20(param_1,auStack_58);
    if (iVar1 != 0) {
      return;
    }
  }
  FUN_8055da20(param_1,param_2);
  return;
}


/* 0x8055ddc8 */

undefined4 FUN_8055ddc8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8055dc88();
  if (iVar1 != 0) {
    param_3 = FUN_8055c8b8(iVar1);
  }
  return param_3;
}


/* 0x8055de00 */

undefined4 * FUN_8055de00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8055dc88(param_2,param_3);
  if (iVar1 == 0) {
    local_14 = 0;
    local_18 = 0;
    if (param_4 != 0) {
      local_18 = 0xffffffff;
      local_14 = 0xffffffff;
    }
  }
  else {
    iVar1 = FUN_8055b8a8(iVar1,&local_18);
    if (iVar1 < 0) {
      local_14 = 0;
      local_18 = 0;
    }
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  return param_1;
}


/* 0x8055de8c */

undefined4 FUN_8055de8c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte abStack_69 [81];

  FUN_80559aac(abStack_69 + 1,s__s__s_80889b70,param_3,
               *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
  iVar1 = FUN_8055dc88(param_1,abStack_69 + 1);
  if (iVar1 == 0) {
    iVar1 = FUN_805e5490(abStack_69 + 1);
    for (pbVar3 = abStack_69 + iVar1; (0x2f < *pbVar3 && (*pbVar3 < 0x3a)); pbVar3 = pbVar3 + -1) {
    }
    pbVar3[1] = 0;
    iVar1 = FUN_8055dc88(param_1,abStack_69 + 1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if (0 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4cc)) {
        do {
          if (*(int *)(iVar1 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x458) == param_2) break;
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4cc));
      }
      FUN_80559aac(abStack_69 + 1,s__s_port_d_80889b78,param_3,iVar1 + 1);
      iVar1 = FUN_8055dc88(param_1,abStack_69 + 1);
      if ((iVar1 == 0) && (iVar1 = FUN_8055dc88(param_1,param_3), iVar1 == 0)) {
        return param_4;
      }
    }
  }
  uVar2 = FUN_8055c8b8();
  return uVar2;
}


/* 0x8055e01c */

undefined4 FUN_8055e01c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_60 [80];

  FUN_80559aac(auStack_60,s__s_ch_1d_80889b84,param_3,param_2);
  iVar1 = FUN_8055dc88(param_1,auStack_60);
  if ((iVar1 != 0) || (iVar1 = FUN_8055dc88(param_1,param_3), iVar1 != 0)) {
    param_4 = FUN_8055c8b8(iVar1);
  }
  return param_4;
}


/* 0x8055e0a4 */

undefined4 FUN_8055e0a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_60 [80];

  FUN_80559aac(auStack_60,s__s_cos_1d_80889b90,param_3,param_2);
  iVar1 = FUN_8055dc88(param_1,auStack_60);
  if ((iVar1 != 0) || (iVar1 = FUN_8055dc88(param_1,param_3), iVar1 != 0)) {
    param_4 = FUN_8055c8b8(iVar1);
  }
  return param_4;
}


/* 0x8055e12c */

undefined * FUN_8055e12c(int param_1)

{
  int *piVar1;
  int iVar2;

  if (DAT_80889b9c != 0) {
    piVar1 = &DAT_80889b9c;
    iVar2 = 0;
    do {
      if (*piVar1 == param_1) {
        return *(undefined **)((int)&PTR_DAT_80889ba4 + iVar2);
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 0xc;
    } while (*piVar1 != 0);
  }
  return &DAT_80889ed8;
}


/* 0x8055e184 */

undefined * FUN_8055e184(int param_1)

{
  int *piVar1;
  int iVar2;

  if (DAT_80889c8c != 0) {
    piVar1 = &DAT_80889c8c;
    iVar2 = 0;
    do {
      if (*piVar1 == param_1) {
        return *(undefined **)((int)&PTR_DAT_80889c94 + iVar2);
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 0xc;
    } while (*piVar1 != 0);
  }
  return &DAT_80889edc;
}


/* 0x8055e1dc */

int FUN_8055e1dc(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (DAT_80889b9c != 0) {
    piVar2 = &DAT_80889b9c;
    iVar3 = 0;
    do {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)((int)&PTR_DAT_80889ba4 + iVar3),param_1);
      if (iVar1 == 0) {
        return *piVar2;
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + 0xc;
    } while (*piVar2 != 0);
  }
  return 0;
}


/* 0x8055e260 */

int FUN_8055e260(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (DAT_80889c8c != 0) {
    piVar2 = &DAT_80889c8c;
    iVar3 = 0;
    do {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)((int)&PTR_DAT_80889c94 + iVar3),param_1);
      if (iVar1 == 0) {
        return *piVar2;
      }
      piVar2 = piVar2 + 3;
      iVar3 = iVar3 + 0xc;
    } while (*piVar2 != 0);
  }
  return 0;
}


/* 0x8055e2f0 */

bool FUN_8055e2f0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  short local_10;
  byte local_e [6];

  FUN_8055d510(param_1,&local_10,local_e);
  bVar2 = local_10 == -0x4bfc;
  bVar1 = false;
  if (1 < (ushort)(local_10 + 0x4cfbU)) {
    if ((ushort)(local_10 + 0x4cf9U) < 2) {
      bVar1 = true;
      goto LAB_8055e3ac;
    }
    if (local_10 == -0x4cf7 || local_10 == -0x4ceb) {
      bVar1 = true;
      goto LAB_8055e3ac;
    }
    if ((ushort)(local_10 + 0x4ceaU) < 2) {
      bVar1 = true;
      goto LAB_8055e3ac;
    }
    if ((ushort)(local_10 + 0x4ce8U) < 2) {
      bVar1 = true;
      goto LAB_8055e3ac;
    }
    if (1 < (ushort)(local_10 + 0x4900U)) goto LAB_8055e3ac;
  }
  bVar1 = true;
LAB_8055e3ac:
  if (((bVar1) || (local_10 == -0x4ffa || local_10 == -0x4dfa)) ||
     (bVar1 = false, local_10 == -0x4de8)) {
    bVar1 = true;
  }
  switch(param_2) {
  case 3:
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x19:
  case 0x1a:
  case 0x21:
  case 0x22:
  case 0x2b:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x36:
  case 0x38:
  case 0x41:
  case 0x4c:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6d:
  case 0x6f:
  case 0x71:
  case 0x83:
  case 0x86:
  case 0x87:
  case 0x88:
  case 0x89:
  case 0x8b:
  case 0x90:
  case 0x92:
  case 0x93:
  case 0x9f:
  case 0xa0:
  case 0xa6:
  case 0xa7:
  case 0xa9:
  case 0xae:
  case 0xb4:
  case 0xb7:
  case 0xb8:
  case 0xb9:
  case 0xbb:
  case 0xc4:
  case 0xc9:
  case 0xcd:
  case 0xd8:
  case 0xdb:
  case 0xde:
  case 0xe0:
  case 0xe2:
  case 0xe6:
  case 0xfa:
    bVar2 = true;
    break;
  default:
    bVar2 = false;
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x65:
  case 0x6e:
    bVar2 = !bVar1;
    break;
  case 0x74:
    break;
  case 0x8a:
  case 0x94:
  case 0xe3:
    bVar2 = local_e[0] < 0x11;
    break;
  case 0x8f:
    bVar2 = local_e[0] == 1;
    break;
  case 199:
    bVar2 = local_e[0] < 0x13;
  }
  return bVar2;
}


/* 0x8055e45c */

uint FUN_8055e45c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_18 [2];
  byte local_16 [6];

  FUN_8055d510(param_1,auStack_18,local_16);
  switch(param_2) {
  case 0x75:
  case 0x76:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
  case 0x8c:
  case 0x8e:
  case 0x95:
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x9b:
  case 0x9c:
  case 0x9e:
  case 0xa1:
  case 0xa2:
  case 0xaa:
  case 0xab:
  case 0xac:
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xc6:
  case 0xcc:
  case 0xd0:
  case 0xdd:
  case 0xe0:
  case 0xe1:
  case 0xf8:
    uVar1 = 1;
    break;
  default:
    uVar1 = FUN_8055e2f0(param_1,param_2);
    break;
  case 0x83:
  case 0x8d:
    uVar1 = 0;
    break;
  case 0xcb:
    uVar1 = local_16[0] < 0x13 ^ 1;
  }
  return uVar1;
}


/* 0x8055e4e8 */

undefined4 FUN_8055e4e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  short local_18;
  undefined1 auStack_16 [6];

  FUN_8055d510(param_1,&local_18,auStack_16);
  switch(param_2) {
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x7a:
  case 0x8c:
  case 0x93:
  case 0x95:
  case 0x98:
  case 0x9a:
  case 0x9b:
  case 0xb3:
  case 0xbb:
  case 199:
  case 0xe0:
  case 0xe1:
  case 0xe3:
  case 0xf8:
    uVar1 = 1;
    break;
  default:
    uVar1 = FUN_8055e2f0(param_1,param_2);
    break;
  case 0x83:
  case 0x8a:
  case 0x8d:
  case 0x94:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055e5c8 */

void FUN_8055e5c8(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805e5050(*piVar1 + 0x11340,0,0x20);
  do {
    iVar2 = (**(code **)(*(int *)(*piVar1 + 0x1132c) + 0x30))(param_1,uVar3);
    if (iVar2 != 0) {
      iVar2 = (uVar3 >> 5) * 4;
      *(uint *)(iVar2 + *piVar1 + 0x11340) =
           *(uint *)(iVar2 + *piVar1 + 0x11340) | 1 << (uVar3 & 0x1f);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0xfb);
  return;
}


/* 0x8055e6b0 */

int FUN_8055e6b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [24];
  uint local_20 [2];

  piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar6 = *piVar8;
  iVar7 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(&local_88,iVar7 + 0x9190,8);
  local_88 = local_88 & *(uint *)(iVar6 + 0x11038) & *(uint *)(iVar6 + 0x11040);
  local_84 = local_84 & *(uint *)(iVar6 + 0x1103c) & *(uint *)(iVar6 + 0x11044);
  uVar1 = FUN_8055b810(*(undefined4 *)(iVar7 + 0x9190),*(undefined4 *)(iVar7 + 0x9194),auStack_80);
  uVar2 = FUN_8055b810(*(undefined4 *)(iVar6 + 0x11038),*(undefined4 *)(iVar6 + 0x1103c),auStack_68)
  ;
  uVar3 = FUN_8055b810(*(undefined4 *)(iVar6 + 0x11040),*(undefined4 *)(iVar6 + 0x11044),auStack_50)
  ;
  uVar4 = FUN_8055b810(local_88,local_84,auStack_38);
  FUN_8055d918(0x110000,s__soc_link_update__link__s_m1__s_m_8088b234,uVar1,uVar2,uVar3,uVar4);
  iVar6 = 0;
  if ((*(uint *)(*piVar8 + 0xc) & 0x1ff374) != 0) {
    uVar5 = -(uint)((*(uint *)(*piVar8 + 0xc) & 0x1ff300) != 0) & 0x2e9 | 0x2e8;
    iVar6 = FUN_8059fae0(param_1,uVar5,local_20);
    if ((-1 < iVar6) &&
       ((local_88 == local_20[0] || (iVar6 = FUN_8059f8d0(param_1,uVar5), -1 < iVar6)))) {
      iVar6 = 0;
    }
  }
  return iVar6;
}


/* 0x8055e89c */

void FUN_8055e89c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;

  local_res4 = param_2;
  local_res8 = param_3;
  FUN_805e4eb0(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x9190,(uint)auStackX_0 | 4,8);
  FUN_8055e6b0(param_1);
  return;
}


/* 0x8055e8fc */

void FUN_8055e8fc(int param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_2,*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x9190,8);
  return;
}


/* 0x8055e93c */

void FUN_8055e93c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;

  local_res4 = param_2;
  local_res8 = param_3;
  FUN_805e4eb0(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11038,(uint)auStackX_0 | 4,8);
  FUN_8055e6b0(param_1);
  return;
}


/* 0x8055e9a0 */

void FUN_8055e9a0(int param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11038,8);
  return;
}


/* 0x8055e9e4 */

void FUN_8055e9e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;

  local_res4 = param_2;
  local_res8 = param_3;
  FUN_805e4eb0(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11040,(uint)auStackX_0 | 4,8);
  FUN_8055e6b0(param_1);
  return;
}


/* 0x8055ea48 */

void FUN_8055ea48(int param_1,undefined4 param_2)

{
  FUN_805e4eb0(param_2,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11040,8);
  return;
}


/* 0x8055ea8c */

void FUN_8055ea8c(int param_1)

{
  undefined4 uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_8055a034();
  puVar2[0x4412] = puVar2[0x4412] + 1;
  if ((puVar2[0x4412] == 1) && ((*puVar2 & 4) != 0)) {
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x13;
    do {
    } while ((*(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) & 0x4000) != 0);
  }
  FUN_8055a000(uVar1);
  return;
}


/* 0x8055eb64 */

void FUN_8055eb64(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 local_20 [2];

  puVar3 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_8055a034();
  if ((int)puVar3[0x4412] < 1) {
    FUN_8055a000(uVar1);
    FUN_800ee044(s_Assertion_failed__0__file_link_c_8088b264);
  }
  puVar3[0x4412] = puVar3[0x4412] - 1;
  if ((puVar3[0x4412] == 0) && ((*puVar3 & 4) != 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x10000) == 0) {
      *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x158) = 0x1000000;
    }
    else {
      local_20[0] = 0;
      FUN_805a0204(param_1,0xf7,local_20,0x248,1);
      FUN_805a0204(param_1,0xf7,local_20,0x249,1);
      FUN_805a0204(param_1,0xf7,local_20,0x247,1);
      uVar2 = FUN_805a09a8(param_1,0xf7,0xfffffff6,0);
      *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_20[0];
    }
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x93;
  }
  FUN_8055a000(uVar1);
  return;
}


/* 0x8055ed3c */

undefined4 FUN_8055ed3c(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 == 0) ||
     (uVar1 = 0xfffffff8, *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1104c) == 0)) {
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1104c) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8055ed84 */

undefined4 FUN_8055ed84(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint local_18;
  uint local_14;

  puVar7 = *(uint **)(&DAT_80ae8600 + param_1 * 4);
  local_18 = param_2 & param_4;
  local_14 = param_3 & param_5;
  if ((local_18 != 0) || (local_14 != 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_PBMP_IS_NU_8088b290);
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_18 = param_4 & *(uint *)(*piVar5 + 0x98);
  local_14 = param_5 & *(uint *)(*piVar5 + 0x9c);
  if (local_18 == 0) {
    if (local_14 != 0) {
      return 0xfffffff0;
    }
    FUN_805e4eb0(&local_18,*piVar5 + 0x120,8);
    local_18 = local_18 & param_2;
    local_14 = local_14 & param_3;
    bVar2 = false;
    if ((local_18 != 0) || (local_14 != 0)) {
      bVar2 = true;
    }
    FUN_805e4eb0(&local_18,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120,8);
    local_18 = local_18 & param_4;
    local_14 = local_14 & param_5;
    if ((local_18 != 0) || (bVar1 = false, local_14 != 0)) {
      bVar1 = bVar2;
    }
    if (!bVar1) {
      uVar3 = FUN_8055a034();
      FUN_8055ea8c(param_1);
      uVar6 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x10c) & 0xffffefef;
      if (((param_2 | param_4) == 0) && ((param_3 | param_5) == 0)) {
        uVar4 = *puVar7 & 0xfffffffb;
      }
      else {
        uVar4 = *puVar7 | 4;
      }
      *puVar7 = uVar4;
      local_18 = (param_2 | param_4) & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120);
      local_14 = (param_3 | param_5) & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x124);
      if ((local_18 != 0) || (local_14 != 0)) {
        uVar6 = uVar6 | 0x1010;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x4000) != 0) {
        param_2 = param_2 & 0x3fff | (param_2 & 0xf0000) >> 2 | (param_2 & 0xc000) << 4;
      }
      *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x160) = param_2;
      *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x10c) = uVar6;
      FUN_8055eb64(param_1);
      FUN_8055a000(uVar3);
      return 0;
    }
  }
  return 0xfffffff0;
}


/* 0x8055f0b0 */

int FUN_8055f0b0(int param_1,undefined1 param_2,byte param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [12];
  undefined4 local_34;

  iVar6 = 0;
  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___sal_int_conte_8088b2d0);
  }
  FUN_8055d918(0x20000,s_soc_miim_write__id_0x_02x_addr_0_8088b30c,param_2,(uint)param_3,param_4);
  uVar5 = (uint)CONCAT12(param_2,param_4);
  uVar4 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348);
  FUN_8055ea8c(param_1);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278),0xffffffff);
  if ((uVar4 & 0x10000) == 0) {
    uVar5 = CONCAT13(param_3,CONCAT12(param_2,param_4));
  }
  else {
    uVar4 = FUN_805a09a8(param_1,0xf7,0xfffffff6,0);
    *(uint *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = (uint)param_3;
  }
  iVar1 = param_1 * 0x58;
  *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x158) = uVar5;
  *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 0x91;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar3 + 0x1284) == 0) {
    FUN_80560140(auStack_40,*(undefined4 *)(*piVar3 + 0x127c),0xfa);
    uVar4 = *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x50);
    while ((uVar4 & 0x40000) == 0) {
      iVar2 = FUN_8056015c(auStack_40);
      if (iVar2 != 0) {
        iVar6 = -9;
        break;
      }
      uVar4 = *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x50);
    }
    if (iVar6 == 0) {
      FUN_8055d918(0x30000,s_Done_in__d_polls_8088b358,local_34);
    }
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x12;
  }
  else {
    FUN_805ac660(param_1,0x80000);
    iVar1 = FUN_8055a428(*(undefined4 *)(*piVar3 + 0x1280),*(undefined4 *)(*piVar3 + 0x127c));
    if (iVar1 == 0) {
      FUN_8055d918(0x30000,s_Interrupt_received_8088b340);
    }
    else {
      iVar6 = -9;
    }
    FUN_805ac700(param_1,0x80000);
  }
  if (iVar6 == -9) {
    FUN_8055d918(0x200000,s_soc_miim_write__timeout__id_0x_0_8088b36c,param_2,param_3,param_4);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) =
         *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) + 1;
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
  FUN_8055eb64(param_1);
  return iVar6;
}


/* 0x8055f3e0 */

void FUN_8055f3e0(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4)

{
  FUN_8055f0b0(param_1,param_2,param_3,param_4);
  return;
}


/* 0x8055f408 */

int FUN_8055f408(int param_1,byte param_2,byte param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [12];
  undefined4 local_34;

  iVar6 = 0;
  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___sal_int_conte_8088b3ac);
  }
  if (param_4 == (undefined2 *)0x0) {
    FUN_800ee044(s_Assertion_failed__phy_rd_data__f_8088b3ec);
  }
  FUN_8055d918(0x20000,s_soc_miim_read__id_0x_02x_addr_0x_8088b424,(uint)param_2,(uint)param_3);
  uVar4 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348);
  FUN_8055ea8c(param_1);
  uVar5 = (uint)param_2 << 0x10;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278),0xffffffff);
  if ((uVar4 & 0x10000) == 0) {
    uVar5 = uVar5 | (uint)param_3 << 0x18;
  }
  else {
    uVar4 = FUN_805a09a8(param_1,0xf7,0xfffffff6,0);
    *(uint *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = (uint)param_3;
  }
  iVar1 = param_1 * 0x58;
  *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x158) = uVar5;
  *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 0x90;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar3 + 0x1284) == 0) {
    FUN_80560140(auStack_40,*(undefined4 *)(*piVar3 + 0x127c),0xfa);
    uVar4 = *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x50);
    while ((uVar4 & 0x40000) == 0) {
      iVar2 = FUN_8056015c(auStack_40);
      if (iVar2 != 0) {
        iVar6 = -9;
        break;
      }
      uVar4 = *(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x50);
    }
    if (iVar6 == 0) {
      FUN_8055d918(0x30000,s_Done_in__d_polls_8088b464,local_34);
    }
    *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x12;
  }
  else {
    FUN_805ac660(param_1,0x80000);
    iVar1 = FUN_8055a428(*(undefined4 *)(*piVar3 + 0x1280),*(undefined4 *)(*piVar3 + 0x127c));
    if (iVar1 == 0) {
      FUN_8055d918(0x30000,s_Interrupt_received_8088b44c);
    }
    else {
      iVar6 = -9;
    }
    FUN_805ac700(param_1,0x80000);
  }
  if (iVar6 == -9) {
    FUN_8055d918(0x200000,s_soc_miim_read__timeout__id_0x_02_8088b478,param_2,param_3);
    *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) =
         *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) + 1;
  }
  else {
    *param_4 = (short)*(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x15c);
    FUN_8055d918(0x20000,s_soc_miim_read__read_data_0x_04x_8088b4a8,*param_4);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
  FUN_8055eb64(param_1);
  return iVar6;
}


/* 0x8055f780 */

void FUN_8055f780(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_8055f408(param_1,param_2,param_3);
  return;
}


/* 0x8055f7a4 */

int FUN_8055f7a4(undefined4 param_1,undefined1 param_2,undefined1 param_3,ushort param_4,
                ushort param_5)

{
  int iVar1;
  ushort local_20 [4];

  iVar1 = FUN_8055f408(param_1,param_2,param_3,local_20);
  if (-1 < iVar1) {
    if ((local_20[0] == (ushort)(local_20[0] & ~param_5 | param_4 & param_5)) ||
       (local_20[0] = local_20[0] & ~param_5 | param_4 & param_5,
       iVar1 = FUN_8055f0b0(param_1,param_2,param_3), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8055f848 */

int FUN_8055f848(int param_1,uint param_2,undefined1 param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  undefined2 local_2a;

  iVar6 = 0;
  local_2a = param_5;
  iVar2 = FUN_8055a078();
  if (iVar2 != 0) {
    FUN_800ee044(s_Assertion_failed___sal_int_conte_8088b4cc);
  }
  uVar1 = local_2a;
  FUN_8055d918(0x20000,s_soc_miimc45_write__id_0x_02x_phy_8088b50c,param_2 & 0xff,param_3,param_4,
               local_2a);
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = -0x10;
  if ((*(uint *)(*piVar5 + 0x11348) & 0x10000) != 0) {
    FUN_8055ea8c(param_1);
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0x1278),0xffffffff);
    local_50 = 0;
    FUN_805a0204(param_1,0x10a,&local_50,0xa9c,0);
    if ((param_2 & 0x80) != 0) {
      param_2 = param_2 & 0x7f;
      FUN_805a0204(param_1,0x10a,&local_50,0x845,1);
    }
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x8000) != 0) {
      FUN_805a0204(param_1,0x10a,&local_50,0x130,1);
      FUN_805a0204(param_1,0x10a,&local_50,0x734,param_2 >> 6 & 1);
      param_2 = param_2 & 0xbf;
    }
    FUN_805a0204(param_1,0x10a,&local_50,0xc58,param_2 & 0xff);
    FUN_805a0204(param_1,0x10a,&local_50,0xc57,uVar1);
    local_4c = 0;
    FUN_805a0204(param_1,0xf7,&local_4c,0x248,param_3);
    FUN_805a0204(param_1,0xf7,&local_4c,0x249,param_4);
    uVar3 = FUN_805a09a8(param_1,0xf7,0xfffffff6,0);
    iVar2 = param_1 * 0x58;
    *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = local_4c;
    *(undefined4 *)(*(int *)(iVar2 + -0x7f517af4) + 0x158) = local_50;
    *(undefined4 *)(*(int *)(iVar2 + -0x7f517af4) + 0x50) = 0x91;
    if (*(int *)(*piVar5 + 0x1284) == 0) {
      FUN_80560140(auStack_48,*(undefined4 *)(*piVar5 + 0x127c),0xfa);
      do {
        if ((*(uint *)(*(int *)(iVar2 + -0x7f517af4) + 0x50) & 0x40000) != 0) goto LAB_8055fb4c;
        iVar4 = FUN_8056015c(auStack_48);
      } while (iVar4 == 0);
      iVar6 = -9;
LAB_8055fb4c:
      if (iVar6 == 0) {
        FUN_8055d918(0x30000,s_Done_in__d_polls_8088b56c,local_3c);
      }
      *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x12;
      iVar2 = iVar6;
    }
    else {
      FUN_805ac660(param_1,0x80000);
      iVar2 = FUN_8055a428(*(undefined4 *)(*piVar5 + 0x1280),*(undefined4 *)(*piVar5 + 0x127c));
      if (iVar2 == 0) {
        FUN_8055d918(0x30000,s_Interrupt_received_8088b554);
      }
      else {
        iVar6 = -9;
      }
      FUN_805ac700(param_1,0x80000);
      iVar2 = iVar6;
    }
    if (iVar2 == -9) {
      FUN_8055d918(0x200000,s_soc_miimc45_write__timeout__id_0_8088b580,param_2 & 0xff,param_4,
                   local_2a);
      *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) =
           *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) + 1;
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
    FUN_8055eb64(param_1);
  }
  return iVar2;
}


/* 0x8055fc44 */

int FUN_8055fc44(int param_1,uint param_2,undefined1 param_3,undefined2 param_4,undefined2 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [12];
  undefined4 local_34;

  iVar5 = 0;
  iVar1 = FUN_8055a078();
  if (iVar1 != 0) {
    FUN_800ee044(s_Assertion_failed___sal_int_conte_8088b5c0);
  }
  if (param_5 == (undefined2 *)0x0) {
    FUN_800ee044(s_Assertion_failed__phy_rd_data__f_8088b600);
  }
  FUN_8055d918(0x20000,s_soc_miimc45_read__id_0x_02x_phy__8088b638,param_2 & 0xff,param_3,param_4);
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar4 + 0x11348) & 0x10000) != 0) {
    FUN_8055ea8c(param_1);
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0x1278),0xffffffff);
    local_48 = 0;
    FUN_805a0204(param_1,0x10a,&local_48,0xa9c,0);
    if ((param_2 & 0x80) != 0) {
      param_2 = param_2 & 0x7f;
      FUN_805a0204(param_1,0x10a,&local_48,0x845,1);
    }
    if ((*(uint *)(*piVar4 + 0x1134c) & 0x8000) != 0) {
      FUN_805a0204(param_1,0x10a,&local_48,0x130,1);
      FUN_805a0204(param_1,0x10a,&local_48,0x734,param_2 >> 6 & 1);
      param_2 = param_2 & 0xbf;
    }
    FUN_805a0204(param_1,0x10a,&local_48,0xc58,param_2 & 0xff);
    local_44 = 0;
    FUN_805a0204(param_1,0xf7,&local_44,0x248,param_3);
    FUN_805a0204(param_1,0xf7,&local_44,0x249,param_4);
    uVar2 = FUN_805a09a8(param_1,0xf7,0xfffffff6,0);
    iVar1 = param_1 * 0x58;
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(iVar1 + -0x7f517af4)) = local_44;
    *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x158) = local_48;
    *(undefined4 *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) = 0x90;
    if (*(int *)(*piVar4 + 0x1284) == 0) {
      FUN_80560140(auStack_40,*(undefined4 *)(*piVar4 + 0x127c),0xfa);
      do {
        if ((*(uint *)(*(int *)(iVar1 + -0x7f517af4) + 0x50) & 0x40000) != 0) goto LAB_8055ff3c;
        iVar3 = FUN_8056015c(auStack_40);
      } while (iVar3 == 0);
      iVar5 = -9;
LAB_8055ff3c:
      if (iVar5 == 0) {
        FUN_8055d918(0x30000,s_Done_in__d_polls_8088b68c,local_34);
      }
      *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x50) = 0x12;
      iVar1 = iVar5;
    }
    else {
      FUN_805ac660(param_1,0x80000);
      iVar1 = FUN_8055a428(*(undefined4 *)(*piVar4 + 0x1280),*(undefined4 *)(*piVar4 + 0x127c));
      if (iVar1 == 0) {
        FUN_8055d918(0x30000,s_Interrupt_received_8088b674);
      }
      else {
        iVar5 = -9;
      }
      FUN_805ac700(param_1,0x80000);
      iVar1 = iVar5;
    }
    if (iVar1 == -9) {
      FUN_8055d918(0x200000,s_soc_miimc45_read__timeout__id_0x_8088b6a0,param_2 & 0xff,param_4);
      *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) =
           *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x13c4) + 1;
    }
    else {
      *param_5 = (short)*(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x15c);
      FUN_8055d918(0x20000,s_soc_miimc45_read__read_data_0x_0_8088b6d4,*param_5);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1278));
    FUN_8055eb64(param_1);
  }
  return iVar1;
}

