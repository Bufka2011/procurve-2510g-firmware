/* Ghidra pseudocode, grouped by entry address. */

/* 0x803a00b4 */

void FUN_803a00b4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a8f4c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a00f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a00f0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a034 && param_5 != -1) && (_DAT_8094a030 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a038,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a030 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a0298;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a0208;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a0208:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a030 = FUN_80311950(param_5,param_4,uVar5), _DAT_8094a030 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a030 = 0;
  }
  else {
    _DAT_8094a034 = param_5;
    if (_DAT_8094a038 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a038 = FUN_800caf9c(param_1);
  }
LAB_803a0298:
  if (uVar5 == 0) {
    iVar1 = _DAT_8094a030;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_8094a030 + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803a0308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a0308(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a050 || param_5 == -1) || (_DAT_8094a03c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a054,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a03c + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a03c + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a03c = (undefined4 *)FUN_8031199c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a03c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a04c = &DAT_8094a040;
      _DAT_8094a048 = 1;
      _DAT_8094a040 = *_DAT_8094a03c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a03c = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a050 = param_5;
      if (_DAT_8094a054 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a054 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x803a0534 */

void FUN_803a0534(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a0558 */

undefined4 FUN_803a0558(int param_1)

{
  FUN_803a0534(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a0534(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a0598 */

int FUN_803a0598(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x1c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x1c);
  }
  return iVar1;
}


/* 0x803a05f4 */

int FUN_803a05f4(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_8031199c(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_803a0754) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a0754;
        param_5[1] = FUN_803a0558;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_803a0598(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_803a0598(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x803a0754 */

void FUN_803a0754(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311a24(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a0784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a0784(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a068 || param_5 == -1) || (_DAT_8094a058 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a06c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a058 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a058 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a058 = (undefined4 *)FUN_80311a2c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a058 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a064 = &DAT_8094a05c;
      _DAT_8094a060 = 1;
      _DAT_8094a05c = *_DAT_8094a058;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a058 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a068 = param_5;
      if (_DAT_8094a06c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a06c = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x803a09b0 */

void FUN_803a09b0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a09d4 */

undefined4 FUN_803a09d4(int param_1)

{
  FUN_803a09b0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a09b0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a0a14 */

int FUN_803a0a14(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x18);
  }
  return iVar1;
}


/* 0x803a0a70 */

int FUN_803a0a70(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_80311a2c(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_803a0bd0) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a0bd0;
        param_5[1] = FUN_803a09d4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_803a0a14(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_803a0a14(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x803a0bd0 */

void FUN_803a0bd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311a64(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a0c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a0c00(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a080 || param_5 == -1) || (_DAT_8094a070 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a084,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a070 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a070 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a070 = (undefined4 *)FUN_80311a6c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a070 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a07c = &DAT_8094a074;
      _DAT_8094a078 = 1;
      _DAT_8094a074 = *_DAT_8094a070;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a070 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a080 = param_5;
      if (_DAT_8094a084 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a084 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x803a0e10 */

void FUN_803a0e10(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a0e34 */

undefined4 FUN_803a0e34(int param_1)

{
  FUN_803a0e10(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a0e10(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a0e74 */

int FUN_803a0e74(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0xc), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0xc);
  }
  return iVar1;
}


/* 0x803a0ed0 */

int FUN_803a0ed0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_80311a6c(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_803a1030) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a1030;
        param_5[1] = FUN_803a0e34;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_803a0e74(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_803a0e74(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x803a1030 */

void FUN_803a1030(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311abc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a1060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a1060(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a098 || param_5 == -1) || (_DAT_8094a088 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a09c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094a088 + 0x25) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a088 + (*(byte *)((int)param_2 + 10) >> 3) + 0x24) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a088 = (undefined4 *)FUN_80311ac4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a088 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a094 = &DAT_8094a08c;
      _DAT_8094a090 = 1;
      _DAT_8094a08c = *_DAT_8094a088;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a088 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a098 = param_5;
      if (_DAT_8094a09c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a09c = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x803a128c */

void FUN_803a128c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a12b0 */

undefined4 FUN_803a12b0(int param_1)

{
  FUN_803a128c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a128c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a12f0 */

int FUN_803a12f0(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x28), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x28);
  }
  return iVar1;
}


/* 0x803a134c */

int FUN_803a134c(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_80311ac4(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_803a14ac) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a14ac;
        param_5[1] = FUN_803a12b0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_803a12f0(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_803a12f0(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x803a14ac */

void FUN_803a14ac(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311b04(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a14dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a14dc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a0a4 && param_5 != -1) && (_DAT_8094a0a0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a0a8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a0a0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a1684;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a15f4;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a15f4:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a0a0 = FUN_80311b0c(param_5,param_4,uVar5), _DAT_8094a0a0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a0a0 = 0;
  }
  else {
    _DAT_8094a0a4 = param_5;
    if (_DAT_8094a0a8 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a0a8 = FUN_800caf9c(param_1);
  }
LAB_803a1684:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_8094a0a0);
  }
  return uVar3;
}


/* 0x803a16d0 */

void FUN_803a16d0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a16f4 */

undefined4 FUN_803a16f4(int param_1)

{
  FUN_803a16d0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a16d0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a1734 */

int FUN_803a1734(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_80311b0c(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a1908) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803a1908;
      param_5[1] = FUN_803a16f4;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 4)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_80311bc0(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_80311bc8(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x803a1908 */

void FUN_803a1908(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311bd8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a1938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a1938(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a0c0 || param_5 == -1) || (_DAT_8094a0ac == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a0c4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a0ac + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a0ac + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a0ac = (undefined4 *)FUN_80311c70(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a0ac == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a0bc = &DAT_8094a0b0;
      _DAT_8094a0b8 = 1;
      _DAT_8094a0b0 = *_DAT_8094a0ac;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a0ac = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a0c0 = param_5;
      if (_DAT_8094a0c4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a0c4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar6 = _DAT_8094a0ac + 2;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar6 = _DAT_8094a0ac;
  }
  else if (uVar1 == 3) {
    puVar6 = _DAT_8094a0ac + 3;
  }
  else {
    if (uVar1 != 4) {
      return 0;
    }
    puVar6 = _DAT_8094a0ac + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_8094a0b8,puVar6);
  return uVar3;
}


/* 0x803a1bcc */

void FUN_803a1bcc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a1bf0 */

undefined4 FUN_803a1bf0(int param_1)

{
  FUN_803a1bcc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a1bcc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a1c30 */

int FUN_803a1c30(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x18);
  }
  return iVar1;
}


/* 0x803a1c8c */

int FUN_803a1c8c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_80311c70(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a1f68) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a1f68;
        param_5[1] = FUN_803a1bf0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x18);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            iVar5 = FUN_80311ec0(param_5);
          }
        }
        else {
          uVar3 = FUN_803a1c30(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a1c30(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x02') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if ((0x40 < *(int *)(param_3 + 4)) && (*(int *)(param_3 + 4) != 0xff)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x04') {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_80311e80(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x14) =
               *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80311eb0(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a1f68 */

void FUN_803a1f68(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80311edc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a1f98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a1f98(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a0d8 || param_5 == -1) || (_DAT_8094a0c8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a0dc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a0c8 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a0c8 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_28 = local_28 & (int)~local_28 >> 0x1f;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a0c8 = (undefined4 *)FUN_80312138(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a0c8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a0d4 = &DAT_8094a0cc;
      _DAT_8094a0d0 = 1;
      _DAT_8094a0cc = *_DAT_8094a0c8;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a0c8 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a0d8 = param_5;
      if (_DAT_8094a0dc != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a0dc = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = _DAT_8094a0c8 + 1;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094a0c8[2]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094a0d0,puVar3);
  return uVar4;
}


/* 0x803a221c */

void FUN_803a221c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a2258 */

undefined4 FUN_803a2258(int param_1)

{
  FUN_803a221c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a221c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a2298 */

int FUN_803a2298(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x10), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x10);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_803a221c(iVar1);
  }
  return 0;
}


/* 0x803a2310 */

int FUN_803a2310(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_80312138(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a25e8) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a25e8;
        param_5[1] = FUN_803a2258;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x10);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x10);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0xc) = *(byte *)(param_5[7] + 0xc) | 1;
            iVar5 = FUN_803123f4(param_5);
          }
        }
        else {
          uVar3 = FUN_803a2298(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a2298(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
        }
        iVar5 = FUN_80312314(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0xc) =
               *(byte *)(iVar5 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8031239c(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a25e8 */

void FUN_803a25e8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80312420(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a2618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a2618(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a0f0 || param_5 == -1) || (_DAT_8094a0e0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a0f4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094a0e0 + 0x29) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a0e0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a0e0 = (undefined4 *)FUN_80312070(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a0e0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a0ec = &DAT_8094a0e4;
      _DAT_8094a0e8 = 1;
      _DAT_8094a0e4 = *_DAT_8094a0e0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a0e0 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a0f0 = param_5;
      if (_DAT_8094a0f4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a0f4 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x803a2844 */

void FUN_803a2844(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a2868 */

undefined4 FUN_803a2868(int param_1)

{
  FUN_803a2844(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a2844(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a28a8 */

int FUN_803a28a8(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x2c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x2c);
  }
  return iVar1;
}


/* 0x803a2904 */

int FUN_803a2904(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_80312070(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_803a2a64) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a2a64;
        param_5[1] = FUN_803a2868;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_803a28a8(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_803a28a8(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        iVar4 = 5;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x803a2a64 */

void FUN_803a2a64(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80312130(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a2aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a2aa0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a104 && param_5 != -1) && (_DAT_8094a100 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837910,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a100 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a2c48;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a2bb8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a2bb8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a100 = FUN_8022e030(param_5,param_4,uVar5), _DAT_8094a100 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a100 = 0;
  }
  else {
    _DAT_8094a104 = param_5;
    if (DAT_80837910 != 0) {
      FUN_800c4d50();
    }
    DAT_80837910 = FUN_800caf9c(param_1);
  }
LAB_803a2c48:
  if (uVar5 == 0) {
    iVar1 = _DAT_8094a100;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_8094a100 + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803a2cb8 */

void FUN_803a2cb8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a2cdc */

undefined4 FUN_803a2cdc(int param_1)

{
  FUN_803a2cb8(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a2cb8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a2d1c */

int FUN_803a2d1c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8022e030(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a2f3c) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0xc);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0xc);
      *param_5 = FUN_803a2f3c;
      param_5[1] = FUN_803a2cdc;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\0') {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x01') {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 0x1e) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_8022e140(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_8022e188(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803a2f3c */

void FUN_803a2f3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022e198(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a2f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a2f6c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a128 || param_5 == -1) || (_DAT_8094a108 == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837914,*param_2), iVar2 != 0)) ||
     (((_DAT_8094a108[5] & 0x80000000) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a108 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 4) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a108 = (uint *)FUN_8022e23c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a108 == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a124 = &DAT_8094a110;
      _DAT_8094a120 = 4;
      _DAT_8094a110 = *_DAT_8094a108 >> 0x18;
      _DAT_8094a114 = *_DAT_8094a108 >> 0x10 & 0xff;
      _DAT_8094a118 = *_DAT_8094a108 >> 8 & 0xff;
      _DAT_8094a11c = *_DAT_8094a108 & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a108 = (uint *)0x0;
    }
    else {
      _DAT_8094a128 = param_5;
      if (DAT_80837914 != 0) {
        FUN_800c4d50();
      }
      DAT_80837914 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar6 = _DAT_8094a108 + 2;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    puVar6 = _DAT_8094a108 + 1;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar6 = _DAT_8094a108 + 3;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_8094a120,puVar6);
  return uVar3;
}


/* 0x803a3240 */

void FUN_803a3240(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a3264 */

undefined4 FUN_803a3264(int param_1)

{
  FUN_803a3240(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a3240(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a32a4 */

int FUN_803a32a4(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x18);
  }
  return iVar1;
}


/* 0x803a3300 */

int FUN_803a3300(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28 [2];

  iVar6 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -4) {
    iVar3 = FUN_800b53cc(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar3 = FUN_8022e23c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_803a3640) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_803a3640;
        param_5[1] = FUN_803a3264;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          uVar4 = FUN_805f84d4(0x18);
          param_5[7] = uVar4;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            iVar6 = FUN_8022e5d0(param_5);
          }
        }
        else {
          uVar4 = FUN_803a32a4(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_803a32a4(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (7 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(iVar3 + 0xc);
          }
          iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_8022e344(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x14) =
               *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8022e374(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803a3640 */

void FUN_803a3640(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022e600(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a3670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a3670(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a130 && param_5 != -1) && (_DAT_8094a12c != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837918,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a12c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a3818;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a3788;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a3788:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a12c = FUN_8022e6e4(param_5,param_4,uVar5), _DAT_8094a12c == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a12c = 0;
  }
  else {
    _DAT_8094a130 = param_5;
    if (DAT_80837918 != 0) {
      FUN_800c4d50();
    }
    DAT_80837918 = FUN_800caf9c(param_1);
  }
LAB_803a3818:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_8094a12c);
  }
  return uVar3;
}


/* 0x803a3864 */

void FUN_803a3864(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a3888 */

undefined4 FUN_803a3888(int param_1)

{
  FUN_803a3864(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a3864(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a38c8 */

int FUN_803a38c8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8022e6e4(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a3a9c) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803a3a9c;
      param_5[1] = FUN_803a3888;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 4)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_8022e768(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_8022e770(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x803a3a9c */

void FUN_803a3a9c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022e780(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a3ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a3ad0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a150 || param_5 == -1) || (_DAT_8094a140 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a154,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a140 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a140 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_28 = local_28 & (int)~local_28 >> 0x1f;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a140 = (undefined4 *)FUN_8026efe0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a140 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a14c = &DAT_8094a144;
      _DAT_8094a148 = 1;
      _DAT_8094a144 = *_DAT_8094a140;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a140 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a150 = param_5;
      if (_DAT_8094a154 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a154 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_8094a148,_DAT_8094a140 + 1);
  }
  return uVar3;
}


/* 0x803a3d24 */

void FUN_803a3d24(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a3d48 */

undefined4 FUN_803a3d48(int param_1)

{
  FUN_803a3d24(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a3d24(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a3d88 */

int FUN_803a3d88(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x18);
  }
  return iVar1;
}


/* 0x803a3de4 */

int FUN_803a3de4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_8026efe0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a400c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a400c;
        param_5[1] = FUN_803a3d48;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_803a3d88(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a3d88(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x01')) &&
         ((iVar5 = 10, 0 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 3)))) {
        *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_8026f0f8(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x14) =
               *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8026f100(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a400c */

void FUN_803a400c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8026f110(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a403c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a403c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  uint local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a170 || param_5 == -1) || (_DAT_8094a158 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a174,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094a158 + 0x31) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a158 + (*(byte *)((int)param_2 + 10) >> 3) + 0x30) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 2) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_38,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_38 = local_38 & (int)~local_38 >> 0x1f;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_30,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_30[0] = local_30[0] & (int)~local_30[0] >> 0x1f;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a158 =
             (undefined4 *)FUN_8026f180(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_8094a158 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a16c = &DAT_8094a160;
      _DAT_8094a168 = 2;
      _DAT_8094a160 = *_DAT_8094a158;
      _DAT_8094a164 = _DAT_8094a158[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a158 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a170 = param_5;
      if (_DAT_8094a174 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a174 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 2 < 7) {
                    /* WARNING: Could not recover jumptable at 0x803a42bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b06b0)[uVar1 - 2])();
    return uVar3;
  }
  return 0;
}


/* 0x803a4390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a4390(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a17c && param_5 != -1) && (_DAT_8094a178 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a180,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a178 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a453c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a44a8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a44a8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a178 = FUN_8026f1cc(param_5,param_4,uVar5), _DAT_8094a178 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a178 = 0;
  }
  else {
    _DAT_8094a17c = param_5;
    if (_DAT_8094a180 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a180 = FUN_800caf9c(param_1);
  }
LAB_803a453c:
  if (uVar5 == 1) {
    iVar1 = _DAT_8094a178 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_8094a178;
  }
  else if (uVar5 == 2) {
    iVar1 = _DAT_8094a178 + 8;
  }
  else {
    if (uVar5 != 3) {
      return 0;
    }
    iVar1 = FUN_800c3dd4(*(undefined4 *)(_DAT_8094a178 + 0xc));
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803a4608 */

void FUN_803a4608(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a4644 */

undefined4 FUN_803a4644(int param_1)

{
  FUN_803a4608(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a4608(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a4684 */

int FUN_803a4684(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar3 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8026f1cc(0xffffffff,param_6,0xffffffff);
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803a48f0) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      uVar4 = FUN_805f84d4(0x14);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x14);
      *param_5 = FUN_803a48f0;
      param_5[1] = FUN_803a4644;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(param_3 + 4) < 5) {
        return 10;
      }
      if (0xfe < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 2) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 10) {
        return 10;
      }
      if (0xff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_8026f2c4(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x10) =
           *(byte *)(iVar3 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_8026f2f0(param_2,param_3,param_4,puVar5);
    }
  }
  return iVar3;
}


/* 0x803a48f0 */

void FUN_803a48f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8026f300(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a4920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a4920(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094a194 && param_5 != -1) && (_DAT_8094a190 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,DAT_80837920,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a190 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 6;
    goto LAB_803a4acc;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a4a38;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803a4a38:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094a190 = FUN_8031e8c0(param_5,param_4,uVar6), _DAT_8094a190 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094a190 = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094a194 = param_5;
    if (DAT_80837920 != 0) {
      FUN_800c4d50();
    }
    DAT_80837920 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 6;
  }
LAB_803a4acc:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803a4ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b06d0)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803a4ba8 */

void FUN_803a4ba8(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a4bf0 */

undefined4 FUN_803a4bf0(int param_1)

{
  FUN_803a4ba8(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a4ba8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a4c30 */

int FUN_803a4c30(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8031e8c0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a4f70) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x1c);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x1c);
      *param_5 = FUN_803a4f70;
      param_5[1] = FUN_803a4bf0;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 0:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (5 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      break;
    case 1:
      if (*(int *)(*(int *)(param_3 + 4) + 4) < 6) {
        return 8;
      }
      if (6 < *(int *)(*(int *)(param_3 + 4) + 4)) {
        return 8;
      }
      if (*(int *)(puVar4[7] + 4) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)(puVar4[7] + 4) = uVar3;
      break;
    case 2:
      if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
        return 8;
      }
      if (0x14 < *(int *)(*(int *)(param_3 + 4) + 4)) {
        return 8;
      }
      if (*(int *)(puVar4[7] + 8) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)(puVar4[7] + 8) = uVar3;
      break;
    case 3:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      break;
    case 4:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      break;
    case 5:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    }
    iVar2 = FUN_8031ebf0(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x18) =
           *(byte *)(iVar2 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_8031ebf8(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803a4f70 */

void FUN_803a4f70(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8031ec34(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a4fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a4fa0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a1a8 || param_5 == -1) || (_DAT_8094a198 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837924,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a198 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a198 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a198 = (undefined4 *)FUN_8031ec5c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a198 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a1a4 = &DAT_8094a19c;
      _DAT_8094a1a0 = 1;
      _DAT_8094a19c = *_DAT_8094a198;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a198 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a1a8 = param_5;
      if (DAT_80837924 != 0) {
        FUN_800c4d50();
      }
      DAT_80837924 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094a198[1]);
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = _DAT_8094a198;
  }
  else if (uVar1 == 2) {
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094a198[2]);
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = _DAT_8094a198 + 3;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094a1a0,puVar3);
  return uVar4;
}


/* 0x803a526c */

void FUN_803a526c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a52b4 */

undefined4 FUN_803a52b4(int param_1)

{
  FUN_803a526c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a526c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a52f4 */

int FUN_803a52f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x18), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x18);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 4) != 0)) {
      if (*(int *)(param_1 + 8) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 8) != 0) {
        return iVar1;
      }
    }
    FUN_803a526c(iVar1);
  }
  return 0;
}


/* 0x803a53a0 */

int FUN_803a53a0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28 [2];

  iVar6 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar3 = FUN_8031ec5c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_803a5730) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_803a5730;
        param_5[1] = FUN_803a52b4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          uVar4 = FUN_805f84d4(0x18);
          param_5[7] = uVar4;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            iVar6 = FUN_8031f068(param_5);
          }
        }
        else {
          uVar4 = FUN_803a52f4(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_803a52f4(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 8;
          }
          if (0x11 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          if (*(int *)(puVar5[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 8));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 8) = uVar4;
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 6) {
            return 8;
          }
          if (6 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          if (*(int *)(puVar5[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 4));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 4) = uVar4;
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(iVar3 + 0xc);
          }
          iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_8031eef4(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x14) =
               *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8031efa4(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803a5730 */

void FUN_803a5730(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8031f084(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a5760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a5760(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094a1b0 && param_5 != -1) && (_DAT_8094a1ac != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,DAT_80837928,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a1ac + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 6;
    goto LAB_803a590c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a5878;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803a5878:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094a1ac = FUN_8031f2cc(param_5,param_4,uVar6), _DAT_8094a1ac == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094a1ac = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094a1b0 = param_5;
    if (DAT_80837928 != 0) {
      FUN_800c4d50();
    }
    DAT_80837928 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 6;
  }
LAB_803a590c:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803a5920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0700)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803a59e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a59e8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a1c8 || param_5 == -1) || (_DAT_8094a1b4 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,DAT_8083792c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a1b4 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_8094a1b4 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_28 = local_28 & (int)~local_28 >> 0x1f;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a1b4 = (undefined4 *)FUN_8031f3e0(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8094a1b4 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a1c4 = &DAT_8094a1b8;
      _DAT_8094a1c0 = 1;
      _DAT_8094a1b8 = *_DAT_8094a1b4;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a1b4 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8094a1c8 = param_5;
      if (DAT_8083792c != 0) {
        FUN_800c4d50();
      }
      DAT_8083792c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803a5c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0718)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x803a5cb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a5cb8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a1d0 && param_5 != -1) && (_DAT_8094a1cc != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837930,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a1cc + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a5e60;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a5dd0;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a5dd0:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a1cc = FUN_8031f0b4(param_5,param_4,uVar5), _DAT_8094a1cc == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a1cc = 0;
  }
  else {
    _DAT_8094a1d0 = param_5;
    if (DAT_80837930 != 0) {
      FUN_800c4d50();
    }
    DAT_80837930 = FUN_800caf9c(param_1);
  }
LAB_803a5e60:
  if (uVar5 == 0) {
    iVar1 = _DAT_8094a1cc;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_8094a1cc + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803a5ed0 */

void FUN_803a5ed0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a5ef4 */

undefined4 FUN_803a5ef4(int param_1)

{
  FUN_803a5ed0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a5ed0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a5f34 */

int FUN_803a5f34(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8031f0b4(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a614c) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0xc);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0xc);
      *param_5 = FUN_803a614c;
      param_5[1] = FUN_803a5ef4;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\0') {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x01') {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (300 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_8031f1ac(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_8031f1b4(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803a614c */

void FUN_803a614c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8031f1c4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a617c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a617c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_30 = 0;
  if ((((!(param_5 != _DAT_8094a3e0 || param_5 == -1)) && (_DAT_8094a1d4 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837934,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094a1d4 + 3) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094a1d4 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803a63cc;
  if (param_3 == 0xa0) {
    if (*param_2 + 6 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5534(param_1,*param_2,&local_30,param_3,local_2c,6);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803a62e0:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_8031f49c(param_5,param_4,uVar1,param_3,local_30);
    _DAT_8094a1d4 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_803a62e0;
    _DAT_8094a3dc = -0x7f6b5e28;
    iVar5 = 0;
    _DAT_8094a3d8 = 0;
    iVar2 = _DAT_8094a3d8;
    if (0 < *(int *)(*piVar3 + 4)) {
      do {
        *(uint *)(iVar2 * 4 + _DAT_8094a3dc) = (uint)*(byte *)(*(int *)*piVar3 + iVar5);
        _DAT_8094a3d8 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094a3d8 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_8094a3d8;
      } while (iVar5 < *(int *)(*piVar3 + 4));
    }
  }
  FUN_800c4ce0(local_30);
  if (uVar1 == 0xffffffff) {
    _DAT_8094a1d4 = (int *)0x0;
  }
  else {
    _DAT_8094a3e0 = param_5;
    if (DAT_80837934 != 0) {
      FUN_800c4d50();
    }
    DAT_80837934 = FUN_800caf9c(param_1);
  }
LAB_803a63cc:
  if (uVar1 == 1) {
    iVar2 = _DAT_8094a1d4[1];
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    iVar2 = *_DAT_8094a1d4;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    iVar2 = _DAT_8094a1d4[2];
  }
  uVar4 = FUN_800c3dd4(iVar2);
  uVar4 = FUN_800b88f0(param_2,&DAT_8094a3d8,uVar4);
  return uVar4;
}


/* 0x803a6474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a6474(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a3f8 || param_5 == -1) || (_DAT_8094a3e4 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,DAT_80837938,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a3e4 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_8094a3e4 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a3e4 = (undefined4 *)FUN_8031f560(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8094a3e4 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a3f4 = &DAT_8094a3e8;
      _DAT_8094a3f0 = 1;
      _DAT_8094a3e8 = *_DAT_8094a3e4;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a3e4 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8094a3f8 = param_5;
      if (DAT_80837938 != 0) {
        FUN_800c4d50();
      }
      DAT_80837938 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a6688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0730)[uVar2])();
  return uVar4;
}


/* 0x803a6730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a6730(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a404 && param_5 != -1) && (_DAT_8094a400 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a408,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a400 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a68dc;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a6848;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a6848:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a400 = FUN_801d5704(param_5,param_4,uVar5), _DAT_8094a400 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a400 = 0;
  }
  else {
    _DAT_8094a404 = param_5;
    if (_DAT_8094a408 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a408 = FUN_800caf9c(param_1);
  }
LAB_803a68dc:
  if (uVar5 == 1) {
    iVar1 = _DAT_8094a400 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_8094a400;
  }
  else if (uVar5 == 2) {
    iVar1 = _DAT_8094a400 + 8;
  }
  else {
    if (uVar5 != 3) {
      return 0;
    }
    iVar1 = _DAT_8094a400 + 0xc;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803a698c */

void FUN_803a698c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a69b0 */

undefined4 FUN_803a69b0(int param_1)

{
  FUN_803a698c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a698c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a69f0 */

int FUN_803a69f0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  if (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0) {
    return 0xb;
  }
  FUN_801d5704(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  puVar5 = param_4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_803a6a9c:
      if (!bVar2) {
        uVar3 = FUN_805f84d4(0x14);
        param_5[7] = uVar3;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0x14);
        *param_5 = FUN_803a6c6c;
        param_5[1] = FUN_803a69b0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
      }
      bVar1 = *(byte *)((int)param_2 + 10);
      if (bVar1 == 2) {
        iVar4 = *(int *)(param_3 + 4);
        if (iVar4 != 0) {
          if (iVar4 < 0) {
            return 10;
          }
          if (3 < iVar4) {
            return 10;
          }
          if (iVar4 < 2) {
            return 10;
          }
        }
        *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
      }
      else if (bVar1 < 3) {
        if (bVar1 != 0) {
          return 5;
        }
        iVar4 = *(int *)(param_3 + 4);
        if (iVar4 != 0) {
          if (iVar4 < 0) {
            return 10;
          }
          if (3 < iVar4) {
            return 10;
          }
          if (iVar4 < 2) {
            return 10;
          }
        }
        *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
      }
      else {
        if (bVar1 != 3) {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      }
      iVar4 = FUN_801d58dc(param_2,param_3,puVar5,param_6);
      if (iVar4 == 0) {
        iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar4 + 0x10) =
             *(byte *)(iVar4 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar4 = FUN_801d5938(param_2,param_3,param_4,puVar5);
      }
      return iVar4;
    }
    if (((code *)*puVar5 == FUN_803a6c6c) && (puVar5[7] != 0)) {
      bVar2 = true;
      goto LAB_803a6a9c;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}


/* 0x803a6c6c */

void FUN_803a6c6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801d5948(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a6c9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a6c9c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a420 || param_5 == -1) || (_DAT_8094a40c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a424,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_8094a40c + 0x25) & 0x80) == 0 ||
      (bVar1 = uVar2 < 8,
      ((int)(uint)*(byte *)((int)_DAT_8094a40c + (*(byte *)((int)param_2 + 10) >> 3) + 0x24) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a40c = (undefined4 *)FUN_801d5aa4(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8094a40c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a41c = &DAT_8094a410;
      _DAT_8094a418 = 1;
      _DAT_8094a410 = *_DAT_8094a40c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a40c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_8094a420 = param_5;
      if (_DAT_8094a424 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a424 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 8;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a6eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0750)[uVar2])();
  return uVar4;
}


/* 0x803a6f70 */

void FUN_803a6f70(int param_1)

{
  if (param_1 != 0) {
    FUN_801d5a94();
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a6fa8 */

undefined4 FUN_803a6fa8(int param_1)

{
  FUN_803a6f70(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a6f70(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a6fe8 */

int FUN_803a6fe8(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x28), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x28);
    FUN_801d5a9c(iVar1,param_1);
  }
  return iVar1;
}


/* 0x803a7050 */

int FUN_803a7050(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_801d5aa4(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a7364) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a7364;
        param_5[1] = FUN_803a6fa8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803a6fe8(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a6fe8(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        case 3:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (200000000 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 6:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
          break;
        case 7:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_801d5dc0(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x24) =
               *(byte *)(iVar5 + 0x24) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_801d5e60(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a7364 */

void FUN_803a7364(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801d5e70(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a73a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a73a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094a434 && param_5 != -1) && (_DAT_8094a430 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a438,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094a430 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803a7548;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803a74b8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803a74b8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094a430 = FUN_8028e760(param_5,param_4,uVar5), _DAT_8094a430 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094a430 = 0;
  }
  else {
    _DAT_8094a434 = param_5;
    if (_DAT_8094a438 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a438 = FUN_800caf9c(param_1);
  }
LAB_803a7548:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_8094a430);
  }
  return uVar3;
}


/* 0x803a7594 */

void FUN_803a7594(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a75b8 */

undefined4 FUN_803a75b8(int param_1)

{
  FUN_803a7594(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a7594(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a75f8 */

int FUN_803a75f8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8028e760(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803a77cc) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803a77cc;
      param_5[1] = FUN_803a75b8;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 3)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_8028e820(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_8028e828(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x803a77cc */

void FUN_803a77cc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028e838(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a77fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a77fc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a450 || param_5 == -1) || (_DAT_8094a43c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a454,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a43c + 7) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a43c + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a43c = (undefined4 *)FUN_8028e8a0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094a43c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a44c = &DAT_8094a440;
      _DAT_8094a448 = 1;
      _DAT_8094a440 = *_DAT_8094a43c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a43c = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a450 = param_5;
      if (_DAT_8094a454 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a454 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x803a7a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b0790)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x803a7ac4 */

void FUN_803a7ac4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a7ae8 */

undefined4 FUN_803a7ae8(int param_1)

{
  FUN_803a7ac4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a7ac4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a7b28 */

int FUN_803a7b28(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x20), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x20);
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_803a7ac4(iVar1);
  }
  return 0;
}


/* 0x803a7b90 */

int FUN_803a7b90(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28 [2];

  iVar6 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar3 = FUN_8028e8a0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_803a7e10) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_803a7e10;
        param_5[1] = FUN_803a7ae8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_803a7b28(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_803a7b28(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 4) {
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 5) {
          if (bVar1 != 3) {
            return 5;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 == 5) {
          *(undefined4 *)(puVar5[7] + 0x14) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 6) {
            return 5;
          }
          *(undefined4 *)(puVar5[7] + 0x18) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_8028ea08(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x1c) =
               *(byte *)(iVar6 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8028ea80(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803a7e10 */

void FUN_803a7e10(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028ec88(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a7e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a7e40(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a468 || param_5 == -1) || (_DAT_8094a458 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a46c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a458 + 0x56) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x14,
      ((int)(uint)*(byte *)(_DAT_8094a458 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x54) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a458 = FUN_8028ed30(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a458 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a464 = &DAT_8094a45c;
      _DAT_8094a460 = 1;
      _DAT_8094a45c = *(undefined4 *)(_DAT_8094a458 + 0x50);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a458 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a468 = param_5;
      if (_DAT_8094a46c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a46c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x14;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a8054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b07a8)[uVar2])();
  return uVar4;
}


/* 0x803a81d4 */

void FUN_803a81d4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a81f8 */

undefined4 FUN_803a81f8(int param_1)

{
  FUN_803a81d4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a81d4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a8238 */

int FUN_803a8238(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x58), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x58);
  }
  return iVar1;
}


/* 0x803a8294 */

int FUN_803a8294(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_8028ed30(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a8668) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0x50) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a8668;
        param_5[1] = FUN_803a81f8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803a8238(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a8238(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 2:
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        case 5:
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 6:
          *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
          break;
        case 7:
          *(undefined4 *)(puVar4[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
          break;
        case 8:
          *(undefined4 *)(puVar4[7] + 0x20) = *(undefined4 *)(param_3 + 4);
          break;
        case 9:
          *(undefined4 *)(puVar4[7] + 0x24) = *(undefined4 *)(param_3 + 4);
          break;
        case 10:
          *(undefined4 *)(puVar4[7] + 0x28) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xb:
          *(undefined4 *)(puVar4[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xc:
          *(undefined4 *)(puVar4[7] + 0x30) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xd:
          *(undefined4 *)(puVar4[7] + 0x34) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xe:
          *(undefined4 *)(puVar4[7] + 0x38) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xf:
          *(undefined4 *)(puVar4[7] + 0x3c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x10:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x40) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x11:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0x20 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x44) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x12:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (999999999 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x48) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x13:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0x400 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x4c) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_8028f190(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x54) =
               *(byte *)(iVar5 + 0x54) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8028f378(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a8668 */

void FUN_803a8668(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028f560(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a8698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a8698(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a480 || param_5 == -1) || (_DAT_8094a470 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a484,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a470 + 0x35) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xc,
      ((int)(uint)*(byte *)(_DAT_8094a470 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a470 = FUN_8028f8ac(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a470 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a47c = &DAT_8094a474;
      _DAT_8094a478 = 1;
      _DAT_8094a474 = *(undefined4 *)(_DAT_8094a470 + 0x30);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a470 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a480 = param_5;
      if (_DAT_8094a484 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a484 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xc;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a88ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0840)[uVar2])();
  return uVar4;
}


/* 0x803a89b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a89b8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a498 || param_5 == -1) || (_DAT_8094a488 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a49c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a488 + 0x4e) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x12,
      ((int)(uint)*(byte *)(_DAT_8094a488 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x4c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a488 = FUN_8028f99c(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a488 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a494 = &DAT_8094a48c;
      _DAT_8094a490 = 1;
      _DAT_8094a48c = *(undefined4 *)(_DAT_8094a488 + 0x48);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a488 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a498 = param_5;
      if (_DAT_8094a49c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a49c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x12;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a8bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0870)[uVar2])();
  return uVar4;
}


/* 0x803a8d2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a8d2c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a4b0 || param_5 == -1) || (_DAT_8094a4a0 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a4b4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a4a0 + 0x29) & 0x80) == 0 ||
      (bVar1 = uVar2 < 9,
      ((int)(uint)*(byte *)(_DAT_8094a4a0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a4a0 = FUN_8028fa8c(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a4a0 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a4ac = &DAT_8094a4a4;
      _DAT_8094a4a8 = 1;
      _DAT_8094a4a4 = *(undefined4 *)(_DAT_8094a4a0 + 0x24);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a4a0 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a4b0 = param_5;
      if (_DAT_8094a4b4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a4b4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 9;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a8f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b08b8)[uVar2])();
  return uVar4;
}


/* 0x803a9038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a9038(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a4c8 || param_5 == -1) || (_DAT_8094a4b8 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a4cc,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a4b8 + 0x21) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)(_DAT_8094a4b8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a4b8 = FUN_8028fb7c(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a4b8 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a4c4 = &DAT_8094a4bc;
      _DAT_8094a4c0 = 1;
      _DAT_8094a4bc = *(undefined4 *)(_DAT_8094a4b8 + 0x1c);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a4b8 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a4c8 = param_5;
      if (_DAT_8094a4cc != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a4cc = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a924c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b08e0)[uVar2])();
  return uVar4;
}


/* 0x803a930c */

void FUN_803a930c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803a9330 */

undefined4 FUN_803a9330(int param_1)

{
  FUN_803a930c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a930c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a9370 */

int FUN_803a9370(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x24), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x24);
  }
  return iVar1;
}


/* 0x803a93cc */

int FUN_803a93cc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_8028fb7c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803a96c8) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0x1c) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803a96c8;
        param_5[1] = FUN_803a9330;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803a9370(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803a9370(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
          break;
        case 2:
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
          break;
        case 3:
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x40 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          iVar5 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar5 == 0) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 6:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x40 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          iVar5 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar5 == 0) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_8028fdd4(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x20) =
               *(byte *)(iVar5 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8028fec8(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803a96c8 */

void FUN_803a96c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028ff04(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803a96f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a96f8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a4e0 || param_5 == -1) || (_DAT_8094a4d0 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094a4e4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094a4d0 + 0x35) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xc,
      ((int)(uint)*(byte *)(_DAT_8094a4d0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094a4d0 = FUN_80290114(param_5,param_4,uVar2,param_3,local_28), _DAT_8094a4d0 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094a4dc = &DAT_8094a4d4;
      _DAT_8094a4d8 = 1;
      _DAT_8094a4d4 = *(undefined4 *)(_DAT_8094a4d0 + 0x30);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094a4d0 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094a4e0 = param_5;
      if (_DAT_8094a4e4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a4e4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xc;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803a990c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0918)[uVar2])();
  return uVar4;
}


/* 0x803a9a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803a9a20(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094a700 || param_5 == -1)) && (_DAT_8094a4f0 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a704,*param_2), iVar2 == 0)) &&
     (((*(byte *)((int)_DAT_8094a4f0 + 0x21) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094a4f0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803a9cd0;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 7 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803a9bd4:
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)FUN_8028d9c8(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094a4f0 = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_803a9bd4;
    _DAT_8094a6fc = &DAT_8094a4f8;
    _DAT_8094a4f8 = *puVar4;
    _DAT_8094a6f8 = 1;
    iVar3 = 0;
    iVar2 = _DAT_8094a6f8;
    if (0 < *(int *)(puVar4[1] + 4)) {
      do {
        *(uint *)(_DAT_8094a6fc + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar4[1] + iVar3);
        _DAT_8094a6f8 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094a6f8 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_8094a6f8;
      } while (iVar3 < *(int *)(puVar4[1] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094a4f0 = (undefined4 *)0x0;
  }
  else {
    _DAT_8094a700 = param_5;
    if (_DAT_8094a704 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a704 = FUN_800caf9c(param_1);
  }
LAB_803a9cd0:
  uVar5 = FUN_800b64a0(uVar1,_DAT_8094a4f0,param_2,&DAT_8094a6f8);
  return uVar5;
}


/* 0x803a9d18 */

void FUN_803a9d18(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803a9d54 */

undefined4 FUN_803a9d54(int param_1)

{
  FUN_803a9d18(*(undefined4 *)(param_1 + 0x1c));
  FUN_803a9d18(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803a9d94 */

int FUN_803a9d94(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x24), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x24);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(iVar1 + 4) != 0) {
      return iVar1;
    }
    FUN_803a9d18(iVar1);
  }
  return 0;
}


/* 0x803a9e0c */

int FUN_803a9e0c(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar4 = *param_2;
  iVar6 = 0;
  local_34 = 0;
  local_30[0] = 0;
  if (iVar4 + 7 == *param_1) {
    iVar2 = FUN_800b5250(param_1,iVar4,&local_38,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar4 = FUN_800b5534(param_1,iVar4 + 1,local_30,0xa0,&local_34,6);
    if (iVar4 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      bVar1 = false;
      iVar4 = FUN_8028d9c8(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_803aa138) && (puVar5[7] != 0)) &&
            (*(int *)puVar5[7] == local_38)) &&
           (iVar2 = FUN_800c3d58(((int *)puVar5[7])[1],local_30[0]), iVar2 == 0)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803aa138;
        param_5[1] = FUN_803a9d54;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar4 == 0) {
          uVar3 = FUN_805f84d4(0x24);
          param_5[7] = uVar3;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x24);
            param_5[8] = 0;
            *(int *)param_5[7] = local_38;
            *(byte *)(param_5[7] + 0x20) = *(byte *)(param_5[7] + 0x20) | 1;
            uVar3 = FUN_800c3dd4(local_30[0]);
            *(undefined4 *)(param_5[7] + 4) = uVar3;
            *(byte *)(param_5[7] + 0x20) = *(byte *)(param_5[7] + 0x20) | 2;
            iVar6 = FUN_8028dce0(param_5);
          }
        }
        else {
          uVar3 = FUN_803a9d94(iVar4);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_803a9d94(iVar4);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_30[0]);
      if (((iVar6 == 0) &&
          ((*(char *)((int)param_2 + 10) == '\x02' ||
           (iVar6 = 5, *(char *)((int)param_2 + 10) == '\x03')))) &&
         ((iVar6 = FUN_8028dcc8(param_2,param_3,puVar5,param_6), iVar6 == 0 &&
          (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)))) {
        iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar6 + 0x20) =
             *(byte *)(iVar6 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar6 = FUN_8028dcd0(param_2,param_3,param_4,puVar5);
      }
    }
    else {
      FUN_800c4ce0(local_30[0]);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803aa138 */

void FUN_803aa138(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028dd14(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803aa168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aa168(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094a718 && param_5 != -1)) || (_DAT_8094a708 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a71c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a708 + 0xc) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_8094a708 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094a708 = FUN_8028de50(param_5,param_4,uVar1,param_3,local_28), _DAT_8094a708 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a714 = &DAT_8094a70c;
      _DAT_8094a710 = 1;
      _DAT_8094a70c = *(undefined4 *)(_DAT_8094a708 + 8);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a708 = 0;
    }
    else {
      _DAT_8094a718 = param_5;
      if (_DAT_8094a71c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a71c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094a708,param_2,&DAT_8094a710);
  return uVar3;
}


/* 0x803aa3ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aa3ac(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094a930 || param_5 == -1)) && (_DAT_8094a720 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a934,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094a720 + 0x39) & 0x80) != 0 &&
      (((int)(uint)*(byte *)(_DAT_8094a720 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803aa65c;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 7 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803aa560:
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_8028df68(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094a720 = iVar2;
    if (iVar2 == 0) goto LAB_803aa560;
    _DAT_8094a92c = &DAT_8094a728;
    _DAT_8094a728 = *(undefined4 *)(iVar2 + 0x30);
    _DAT_8094a928 = 1;
    iVar5 = 0;
    iVar3 = _DAT_8094a928;
    if (0 < *(int *)(*(int *)(iVar2 + 0x34) + 4)) {
      do {
        *(uint *)(_DAT_8094a92c + iVar3 * 4) = (uint)*(byte *)(**(int **)(iVar2 + 0x34) + iVar5);
        _DAT_8094a928 = iVar3 + 1;
        if (0x80 < iVar3 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094a928 = iVar3;
        }
        iVar5 = iVar5 + 1;
        iVar3 = _DAT_8094a928;
      } while (iVar5 < *(int *)(*(int *)(iVar2 + 0x34) + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094a720 = 0;
  }
  else {
    _DAT_8094a930 = param_5;
    if (_DAT_8094a934 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094a934 = FUN_800caf9c(param_1);
  }
LAB_803aa65c:
  uVar4 = FUN_800b64a0(uVar1,_DAT_8094a720,param_2,&DAT_8094a928);
  return uVar4;
}


/* 0x803aa6a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aa6a4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094ab48 || param_5 == -1)) && (_DAT_8094a938 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094ab4c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094a938 + 0x46) & 0x80) != 0 &&
      (((int)(uint)*(byte *)(_DAT_8094a938 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x44) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803aa954;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 7 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803aa858:
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_8028e1f8(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094a938 = iVar2;
    if (iVar2 == 0) goto LAB_803aa858;
    _DAT_8094ab44 = &DAT_8094a940;
    _DAT_8094a940 = *(undefined4 *)(iVar2 + 0x3c);
    _DAT_8094ab40 = 1;
    iVar5 = 0;
    iVar3 = _DAT_8094ab40;
    if (0 < *(int *)(*(int *)(iVar2 + 0x40) + 4)) {
      do {
        *(uint *)(_DAT_8094ab44 + iVar3 * 4) = (uint)*(byte *)(**(int **)(iVar2 + 0x40) + iVar5);
        _DAT_8094ab40 = iVar3 + 1;
        if (0x80 < iVar3 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094ab40 = iVar3;
        }
        iVar5 = iVar5 + 1;
        iVar3 = _DAT_8094ab40;
      } while (iVar5 < *(int *)(*(int *)(iVar2 + 0x40) + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094a938 = 0;
  }
  else {
    _DAT_8094ab48 = param_5;
    if (_DAT_8094ab4c != 0) {
      FUN_800c4d50();
    }
    _DAT_8094ab4c = FUN_800caf9c(param_1);
  }
LAB_803aa954:
  uVar4 = FUN_800b64a0(uVar1,_DAT_8094a938,param_2,&DAT_8094ab40);
  return uVar4;
}


/* 0x803aa99c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803aa99c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_8094ab54 && param_5 != -1) && (_DAT_8094ab50 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094ab58,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094ab50 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803aab48;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803aaab4;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803aaab4:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_8094ab50 = FUN_8028e608(param_5,param_4,uVar4), _DAT_8094ab50 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_8094ab50 = 0;
  }
  else {
    _DAT_8094ab54 = param_5;
    if (_DAT_8094ab58 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094ab58 = FUN_800caf9c(param_1);
  }
LAB_803aab48:
  FUN_800b64a0(uVar4,_DAT_8094ab50,param_2,&DAT_80675584);
  return;
}


/* 0x803aab8c */

void FUN_803aab8c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803aabb0 */

undefined4 FUN_803aabb0(int param_1)

{
  FUN_803aab8c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803aab8c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803aabf0 */

int FUN_803aabf0(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8028e608(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803aadb8) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803aadb8;
      param_5[1] = FUN_803aabb0;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') &&
        (iVar2 = FUN_8028e6c8(param_2,param_3,puVar4,param_6), iVar2 == 0)) &&
       (iVar2 = FUN_800b658c(param_2,puVar4[7],param_3), iVar2 == 0)) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_8028e6d0(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803aadb8 */

void FUN_803aadb8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8028e6e0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803aadf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803aadf0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_8094ab64 && param_5 != -1) && (_DAT_8094ab60 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094ab68,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094ab60 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803aaf9c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803aaf08;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803aaf08:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_8094ab60 = FUN_800a78c8(param_5,param_4,uVar4), _DAT_8094ab60 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_8094ab60 = 0;
  }
  else {
    _DAT_8094ab64 = param_5;
    if (_DAT_8094ab68 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094ab68 = FUN_800caf9c(param_1);
  }
LAB_803aaf9c:
  FUN_800b64a0(uVar4,_DAT_8094ab60,param_2,&DAT_80675584);
  return;
}


/* 0x803aafe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aafe0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  uint local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094ab80 && param_5 != -1)) || (_DAT_8094ab6c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094ab84,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094ab6c + 8) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094ab6c + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 2) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_38,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_38 = local_38 & (int)~local_38 >> 0x1f;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_30,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_30[0] = local_30[0] & (int)~local_30[0] >> 0x1f;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094ab6c =
             (undefined4 *)FUN_800a7928(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_8094ab6c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094ab7c = &DAT_8094ab70;
      _DAT_8094ab78 = 2;
      _DAT_8094ab70 = _DAT_8094ab6c[1];
      _DAT_8094ab74 = *_DAT_8094ab6c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094ab6c = (undefined4 *)0x0;
    }
    else {
      _DAT_8094ab80 = param_5;
      if (_DAT_8094ab84 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094ab84 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094ab6c,param_2,&DAT_8094ab78);
  return uVar3;
}


/* 0x803ab290 */

void FUN_803ab290(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803ab2d8 */

undefined4 FUN_803ab2d8(int param_1)

{
  FUN_803ab290(*(undefined4 *)(param_1 + 0x1c));
  FUN_803ab290(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803ab318 */

int FUN_803ab318(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x24), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x24);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    if ((*(int *)(iVar1 + 8) != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      return iVar1;
    }
    FUN_803ab290(iVar1);
  }
  return 0;
}


/* 0x803ab3ac */

int FUN_803ab3ac(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_30 [4];

  iVar5 = 0;
  local_30[1] = 0;
  if (*param_2 == *param_1 + -2) {
    iVar1 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_800a7928(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_803ab700) && (puVar4[7] != 0)) &&
            (((int *)puVar4[7])[1] == local_30[0])) && (*(int *)puVar4[7] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_803ab700;
        param_5[1] = FUN_803ab2d8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          uVar2 = FUN_805f84d4(0x24);
          param_5[7] = uVar2;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x24);
            param_5[8] = 0;
            *(int *)(param_5[7] + 4) = local_30[0];
            *(byte *)(param_5[7] + 0x20) = *(byte *)(param_5[7] + 0x20) | 2;
            *(int *)param_5[7] = local_30[2];
            *(byte *)(param_5[7] + 0x20) = *(byte *)(param_5[7] + 0x20) | 1;
            iVar5 = FUN_800a7a40(param_5);
          }
        }
        else {
          uVar2 = FUN_803ab318(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_803ab318(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (local_30[0] != *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0x10000 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x03') {
            return 5;
          }
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = *(undefined4 *)(iVar1 + 0xc);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar2);
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        iVar5 = FUN_800a79a0(param_2,param_3,puVar4,param_6);
        if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x20) =
               *(byte *)(iVar5 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a79a8(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803ab700 */

void FUN_803ab700(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a7ac0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803ab730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ab730(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094aba0 && param_5 != -1)) || (_DAT_8094ab88 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094aba4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094ab88 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094ab88 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_30 = local_30 & (int)~local_30 >> 0x1f;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094ab88 =
             (undefined4 *)FUN_800a7c98(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_8094ab88 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094ab9c = &DAT_8094ab90;
      _DAT_8094ab98 = 2;
      _DAT_8094ab90 = _DAT_8094ab88[3];
      _DAT_8094ab94 = *_DAT_8094ab88;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094ab88 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094aba0 = param_5;
      if (_DAT_8094aba4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094aba4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094ab88,param_2,&DAT_8094ab98);
  return uVar3;
}


/* 0x803ab9bc */

void FUN_803ab9bc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803ab9e0 */

undefined4 FUN_803ab9e0(int param_1)

{
  FUN_803ab9bc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803ab9bc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803aba20 */

int FUN_803aba20(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x18), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x18);
  }
  return iVar1;
}


/* 0x803aba7c */

int FUN_803aba7c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_30 [4];

  iVar5 = 0;
  local_30[1] = 0;
  if (*param_2 == *param_1 + -2) {
    iVar1 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_800a7c98(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_803abdcc) && (puVar4[7] != 0)) &&
            (((int *)puVar4[7])[3] == local_30[0])) && (*(int *)puVar4[7] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_803abdcc;
        param_5[1] = FUN_803ab9e0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          uVar2 = FUN_805f84d4(0x18);
          param_5[7] = uVar2;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)(param_5[7] + 0xc) = local_30[0];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 8;
            *(int *)param_5[7] = local_30[2];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            iVar5 = FUN_800a7db0(param_5);
          }
        }
        else {
          uVar2 = FUN_803aba20(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_803aba20(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\0') {
          if (local_30[2] != *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0x10000 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = *(undefined4 *)(iVar1 + 8);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar2);
          if (iVar5 != 0) {
            return iVar5;
          }
        }
        iVar5 = FUN_800a7d10(param_2,param_3,puVar4,param_6);
        if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x14) =
               *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a7d18(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803abdcc */

void FUN_803abdcc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a7ddc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803abe00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803abe00(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094abb4 && param_5 != -1) && (_DAT_8094abb0 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,DAT_80837940,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094abb0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 5;
    goto LAB_803abfac;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803abf18;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803abf18:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094abb0 = FUN_802a3890(param_5,param_4,uVar6), _DAT_8094abb0 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094abb0 = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094abb4 = param_5;
    if (DAT_80837940 != 0) {
      FUN_800c4d50();
    }
    DAT_80837940 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 5;
  }
LAB_803abfac:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803abfc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0950)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803ac05c */

void FUN_803ac05c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803ac080 */

undefined4 FUN_803ac080(int param_1)

{
  FUN_803ac05c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803ac05c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803ac0c0 */

int FUN_803ac0c0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803ac394) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_802a3890(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(0x18);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x18);
      *param_5 = FUN_803ac394;
      param_5[1] = FUN_803ac080;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 0:
      if (*(int *)(param_3 + 4) < 5) {
        return 10;
      }
      if (0x8000 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      break;
    case 1:
      if (*(int *)(param_3 + 4) < 2) {
        return 10;
      }
      if (10 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
      break;
    case 2:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (10 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    case 3:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0x2000 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      break;
    case 4:
      if (*(int *)(param_3 + 4) < 5) {
        return 10;
      }
      if (0xe10 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    }
    iVar2 = FUN_802a3a40(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x14) =
           *(byte *)(iVar2 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_802a3a7c(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803ac394 */

void FUN_803ac394(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802a3c44(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803ac3c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ac3c4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094abc8 || param_5 == -1) || (_DAT_8094abb8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837944,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094abb8 + 0x21) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094abb8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094abb8 = (undefined4 *)FUN_802a3ed0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094abb8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094abc4 = &DAT_8094abbc;
      _DAT_8094abc0 = 1;
      _DAT_8094abbc = *_DAT_8094abb8;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094abb8 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094abc8 = param_5;
      if (DAT_80837944 != 0) {
        FUN_800c4d50();
      }
      DAT_80837944 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar3 = _DAT_8094abb8 + 2;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    puVar3 = _DAT_8094abb8 + 1;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094abb8[3]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094abc0,puVar3);
  return uVar4;
}


/* 0x803ac654 */

void FUN_803ac654(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803ac6b4 */

undefined4 FUN_803ac6b4(int param_1)

{
  FUN_803ac654(*(undefined4 *)(param_1 + 0x1c));
  FUN_803ac654(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803ac6f4 */

int FUN_803ac6f4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x24), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x24);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_803ac654(iVar1);
  }
  return 0;
}


/* 0x803ac79c */

int FUN_803ac79c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_28 [2];

  iVar7 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      bVar2 = false;
      for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if ((((code *)*puVar6 == FUN_803aca90) && (puVar6[7] != 0)) &&
           (*(int *)puVar6[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        iVar3 = FUN_802a3ed0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_803aca90;
        param_5[1] = FUN_803ac6b4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar6 = param_5;
        if (iVar3 == 0) {
          iVar7 = 0xb;
        }
        else {
          uVar4 = FUN_803ac6f4(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar7 = 0xd;
          }
          uVar4 = FUN_803ac6f4(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar7 = 0xd;
          }
        }
      }
      if (iVar7 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar6[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar6[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          piVar5 = *(int **)(param_3 + 4);
          if (piVar5[1] != 1) {
            return 10;
          }
          *(byte *)(piVar5[1] + *piVar5 + -1) = *(byte *)(piVar5[1] + *piVar5 + -1) & 0xf0;
          if (*(int *)(puVar6[7] + 0xc) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar6[7] + 0xc));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar6[7] + 0xc) = uVar4;
        }
        iVar7 = FUN_802a42c8(param_2,param_3,puVar6,param_6);
        if (iVar7 == 0) {
          iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar7 + 0x20) =
               *(byte *)(iVar7 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar7 = FUN_802a4310(param_2,param_3,param_4,puVar6);
        }
      }
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


/* 0x803aca90 */

void FUN_803aca90(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802a4400(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803acac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803acac0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094abd0 && param_5 != -1) && (_DAT_8094abcc != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,DAT_80837948,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094abcc + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 5;
    goto LAB_803acc6c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803acbd8;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803acbd8:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094abcc = FUN_802a4778(param_5,param_4,uVar6), _DAT_8094abcc == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094abcc = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094abd0 = param_5;
    if (DAT_80837948 != 0) {
      FUN_800c4d50();
    }
    DAT_80837948 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 5;
  }
LAB_803acc6c:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803acc80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0980)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803acd1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803acd1c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094abe8 || param_5 == -1) || (_DAT_8094abd4 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_8083794c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094abd4 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094abd4 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094abd4 = (undefined4 *)FUN_802a48ac(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094abd4 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094abe4 = &DAT_8094abd8;
      _DAT_8094abe0 = 1;
      _DAT_8094abd8 = *_DAT_8094abd4;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094abd4 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094abe8 = param_5;
      if (DAT_8083794c != 0) {
        FUN_800c4d50();
      }
      DAT_8083794c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_8094abe0,_DAT_8094abd4 + 1);
  }
  return uVar3;
}


/* 0x803acf50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803acf50(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094ac00 || param_5 == -1) || (_DAT_8094abec == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837950,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094abec + 7) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094abec + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094abec = (undefined4 *)FUN_802a49e0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094abec == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094abfc = &DAT_8094abf0;
      _DAT_8094abf8 = 1;
      _DAT_8094abf0 = *_DAT_8094abec;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094abec = (undefined4 *)0x0;
    }
    else {
      _DAT_8094ac00 = param_5;
      if (DAT_80837950 != 0) {
        FUN_800c4d50();
      }
      DAT_80837950 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x803ad14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b0998)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x803ad1ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ad1ec(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094ac08 && param_5 != -1) && (_DAT_8094ac04 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,DAT_80837954,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094ac04 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 6;
    goto LAB_803ad398;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803ad304;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803ad304:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094ac04 = FUN_802a4c2c(param_5,param_4,uVar6), _DAT_8094ac04 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094ac04 = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094ac08 = param_5;
    if (DAT_80837954 != 0) {
      FUN_800c4d50();
    }
    DAT_80837954 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 6;
  }
LAB_803ad398:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803ad3ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b09b0)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803ad494 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ad494(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094ac20 || param_5 == -1) || (_DAT_8094ac0c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837958,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094ac0c + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094ac0c + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094ac0c = (undefined4 *)FUN_802a4e18(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094ac0c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094ac1c = &DAT_8094ac10;
      _DAT_8094ac18 = 1;
      _DAT_8094ac10 = *_DAT_8094ac0c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094ac0c = (undefined4 *)0x0;
    }
    else {
      _DAT_8094ac20 = param_5;
      if (DAT_80837958 != 0) {
        FUN_800c4d50();
      }
      DAT_80837958 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    uVar4 = _DAT_8094ac0c[2];
  }
  else {
    if ((int)uVar1 < 3) {
      if (uVar1 != 1) {
        return 0;
      }
      puVar3 = _DAT_8094ac0c + 1;
      goto LAB_803ad6e4;
    }
    if (uVar1 != 3) {
      return 0;
    }
    uVar4 = _DAT_8094ac0c[3];
  }
  puVar3 = (undefined4 *)FUN_800c3dd4(uVar4);
LAB_803ad6e4:
  uVar4 = FUN_800b88f0(param_2,&DAT_8094ac18,puVar3);
  return uVar4;
}


/* 0x803ad724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ad724(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094ae30 || param_5 == -1)) && (_DAT_8094ac24 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_8083795c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094ac24 + 7) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094ac24 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803ad9dc;
  iVar6 = *param_2;
  iVar5 = iVar6 + 1;
  iVar2 = FUN_800b6260(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar5,&local_40,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar6,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803ad8c8:
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_802a4fdc(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094ac24 = puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_803ad8c8;
    _DAT_8094ae2c = &DAT_8094ac28;
    _DAT_8094ac28 = *puVar3;
    _DAT_8094ac2c = *(undefined4 *)(puVar3[1] + 4);
    _DAT_8094ae28 = 2;
    iVar5 = 0;
    iVar2 = _DAT_8094ae28;
    if (0 < *(int *)(puVar3[1] + 4)) {
      do {
        *(uint *)(_DAT_8094ae2c + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar3[1] + iVar5);
        _DAT_8094ae28 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094ae28 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_8094ae28;
      } while (iVar5 < *(int *)(puVar3[1] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094ac24 = (undefined4 *)0x0;
  }
  else {
    _DAT_8094ae30 = param_5;
    if (DAT_8083795c != 0) {
      FUN_800c4d50();
    }
    DAT_8083795c = FUN_800caf9c(param_1);
  }
LAB_803ad9dc:
  if (uVar1 - 2 < 5) {
                    /* WARNING: Could not recover jumptable at 0x803ad9f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b09c8)[uVar1 - 2])();
    return uVar4;
  }
  return 0;
}


/* 0x803adaa0 */

void FUN_803adaa0(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803adaf4 */

undefined4 FUN_803adaf4(int param_1)

{
  FUN_803adaa0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803adaa0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803adb34 */

int FUN_803adb34(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x20), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x20);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      return iVar1;
    }
    FUN_803adaa0(iVar1);
  }
  return 0;
}


/* 0x803adbd8 */

int FUN_803adbd8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar7 = *param_2;
  local_34 = 0;
  local_30[0] = 0;
  iVar4 = iVar7 + 1;
  iVar2 = FUN_800b6260(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 == *param_1) {
    iVar2 = FUN_800b5250(param_1,iVar7,&local_38,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5a8c(param_1,iVar4,local_30,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      bVar1 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_803aded0) && (puVar5[7] != 0)) &&
            (*(int *)puVar5[7] == local_38)) &&
           (iVar2 = FUN_800c3d58(((int *)puVar5[7])[1],local_30[0]), iVar2 == 0)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_802a4fdc(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
        *param_5 = FUN_803aded0;
        param_5[1] = FUN_803adaf4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar3 = FUN_803adb34(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_803adb34(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_30[0]);
      if (((iVar6 == 0) && (iVar6 = 5, *(char *)((int)param_2 + 10) == '\x06')) &&
         (((iVar2 = *(int *)(param_3 + 4), -1 < *(int *)(iVar2 + 4) && (*(int *)(iVar2 + 4) < 0x201)
           ) || ((iVar6 = 8, -1 < *(int *)(iVar2 + 4) && (iVar6 = 8, *(int *)(iVar2 + 4) < 0x201))))
         )) {
        if (*(int *)(puVar5[7] + 0x18) != 0) {
          FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x18));
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(puVar5[7] + 0x18) = uVar3;
        iVar6 = FUN_802a537c(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar2 + 0x1c) =
               *(byte *)(iVar2 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_802a5418(param_2,param_3,param_4,puVar5);
        }
      }
    }
    else {
      FUN_800c4ce0(local_30[0]);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803aded0 */

void FUN_803aded0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802a54f0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803adf00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803adf00(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094ae50 || param_5 == -1) || (_DAT_8094ae34 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837960,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094ae34 + 0x31) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094ae34 + (*(byte *)((int)param_2 + 10) >> 3) + 0x30) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 3) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 2,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b531c(param_1,*param_2,&local_24,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094ae34 =
             (undefined4 *)FUN_802a576c(param_5,param_4,uVar1,param_3,local_24,local_28,local_30),
       _DAT_8094ae34 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094ae4c = &DAT_8094ae38;
      _DAT_8094ae48 = 3;
      _DAT_8094ae38 = *_DAT_8094ae34;
      _DAT_8094ae3c = _DAT_8094ae34[1];
      _DAT_8094ae40 = _DAT_8094ae34[2];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094ae34 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094ae50 = param_5;
      if (DAT_80837960 != 0) {
        FUN_800c4d50();
      }
      DAT_80837960 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 3 < 9) {
                    /* WARNING: Could not recover jumptable at 0x803ae1a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b09e0)[uVar1 - 3])();
    return uVar3;
  }
  return 0;
}


/* 0x803ae294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ae294(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44 [2];
  undefined4 local_3c;
  int local_34;

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_58 = 0;
  local_3c = param_4;
  if ((((!(param_5 != _DAT_8094b060 || param_5 == -1)) && (_DAT_8094ae54 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837964,*param_2), iVar2 == 0)) &&
     (((*(byte *)((int)_DAT_8094ae54 + 0x21) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094ae54 + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803ae624;
  iVar6 = *param_2;
  iVar5 = iVar6 + 4;
  iVar2 = FUN_800b6260(param_1,iVar5);
  local_34 = iVar6 + 1;
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar5,&local_58,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar6 + 3,&local_50,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar6 + 2,&local_4c,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_4c < 1)) {
    local_4c = 1;
  }
  iVar2 = FUN_800b5250(param_1,local_34,&local_48,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b531c(param_1,iVar6,local_44,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_54 != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803ae4e0:
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)
             FUN_802a585c(param_5,local_3c,uVar1,param_3,local_44[0],local_48,local_4c,local_50,
                          local_58);
    _DAT_8094ae54 = puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_803ae4e0;
    _DAT_8094b05c = &DAT_8094ae58;
    _DAT_8094ae58 = puVar3[5];
    _DAT_8094ae5c = puVar3[6];
    _DAT_8094ae60 = puVar3[7];
    _DAT_8094ae64 = *puVar3;
    _DAT_8094ae68 = *(undefined4 *)(puVar3[1] + 4);
    _DAT_8094b058 = 5;
    iVar5 = 0;
    iVar2 = _DAT_8094b058;
    if (0 < *(int *)(puVar3[1] + 4)) {
      do {
        *(uint *)(_DAT_8094b05c + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar3[1] + iVar5);
        _DAT_8094b058 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094b058 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_8094b058;
      } while (iVar5 < *(int *)(puVar3[1] + 4));
    }
  }
  FUN_800c4ce0(local_58);
  if (uVar1 == 0xffffffff) {
    _DAT_8094ae54 = (undefined4 *)0x0;
  }
  else {
    _DAT_8094b060 = param_5;
    if (DAT_80837964 != 0) {
      FUN_800c4d50();
    }
    DAT_80837964 = FUN_800caf9c(param_1);
  }
LAB_803ae624:
  if (uVar1 == 3) {
    puVar3 = _DAT_8094ae54 + 3;
  }
  else if ((int)uVar1 < 4) {
    if (uVar1 != 2) {
      return 0;
    }
    puVar3 = _DAT_8094ae54 + 2;
  }
  else {
    if (uVar1 != 4) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800caf9c(_DAT_8094ae54[4]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094b058,puVar3);
  return uVar4;
}


/* 0x803ae6d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ae6d8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b080 || param_5 == -1) || (_DAT_8094b064 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837968,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b064 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b064 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 4) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 3,&local_38,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      iVar4 = 9;
      if (8 < local_38) {
        iVar4 = local_38;
      }
      local_38 = iVar4;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 2,&local_30,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_2c,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b531c(param_1,*param_2,local_28,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b064 =
             (undefined4 *)
             FUN_802a5954(param_5,param_4,uVar1,param_3,local_28[0],local_2c,local_30,local_38),
       _DAT_8094b064 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b07c = &DAT_8094b068;
      _DAT_8094b078 = 4;
      _DAT_8094b068 = _DAT_8094b064[2];
      _DAT_8094b06c = _DAT_8094b064[3];
      _DAT_8094b070 = _DAT_8094b064[4];
      _DAT_8094b074 = *_DAT_8094b064;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b064 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b080 = param_5;
      if (DAT_80837968 != 0) {
        FUN_800c4d50();
      }
      DAT_80837968 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800c3dd4(_DAT_8094b064[1]);
    uVar3 = FUN_800b88f0(param_2,&DAT_8094b078,uVar3);
  }
  return uVar3;
}


/* 0x803aea20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aea20(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [3];
  undefined4 local_34;

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_4c = 0;
  local_34 = param_4;
  if ((((!(param_5 != _DAT_8094b290 || param_5 == -1)) && (_DAT_8094b084 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_8083796c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094b084 + 7) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094b084 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803aee40;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 8 != *param_1) {
      return 0;
    }
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  iVar3 = FUN_800b5250(param_1,iVar2 + 7,&local_58,param_3,&local_54);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_58 < 1)) {
    local_58 = 1;
  }
  iVar3 = FUN_800b5250(param_1,iVar2 + 6,&local_50,param_3,&local_54);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_50 < 1)) {
    local_50 = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 3,&local_4c,param_3,&local_54,3);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar3 = FUN_800b5250(param_1,iVar2 + 2,&local_48,param_3,&local_54);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_48 < 1)) {
    local_48 = 1;
  }
  iVar3 = FUN_800b5250(param_1,iVar2 + 1,&local_44,param_3,&local_54);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b531c(param_1,iVar2,local_40,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_54 != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803aeccc:
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_802a5a44(param_5,local_34,uVar1,param_3,local_40[0],local_44,local_48,
                                 local_4c,local_50,local_58);
    _DAT_8094b084 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_803aeccc;
    _DAT_8094b28c = &DAT_8094b088;
    _DAT_8094b088 = piVar4[4];
    _DAT_8094b08c = piVar4[5];
    _DAT_8094b090 = piVar4[6];
    iVar2 = 3;
    iVar6 = 0;
    iVar3 = iVar2;
    if (0 < *(int *)(*piVar4 + 4)) {
      do {
        *(uint *)(_DAT_8094b28c + iVar3 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar6);
        iVar2 = iVar3 + 1;
        if (0x80 < iVar3 + 1) {
          uVar1 = 0xffffffff;
          iVar2 = iVar3;
        }
        iVar6 = iVar6 + 1;
        iVar3 = iVar2;
      } while (iVar6 < *(int *)(*piVar4 + 4));
    }
    piVar4 = _DAT_8094b084;
    *(int *)(_DAT_8094b28c + iVar2 * 4) = _DAT_8094b084[1];
    iVar3 = iVar2 + 1;
    if (0x80 < iVar2 + 1) {
      uVar1 = 0xffffffff;
      iVar3 = iVar2;
    }
    _DAT_8094b288 = iVar3 + 1;
    *(int *)(_DAT_8094b28c + iVar3 * 4) = piVar4[2];
  }
  FUN_800c4ce0(local_4c);
  if (uVar1 == 0xffffffff) {
    _DAT_8094b084 = (int *)0x0;
  }
  else {
    _DAT_8094b290 = param_5;
    if (DAT_8083796c != 0) {
      FUN_800c4d50();
    }
    DAT_8083796c = FUN_800caf9c(param_1);
  }
LAB_803aee40:
  uVar5 = 0;
  if (uVar1 == 3) {
    uVar5 = FUN_800c3dd4(_DAT_8094b084[3]);
    uVar5 = FUN_800b88f0(param_2,&DAT_8094b288,uVar5);
  }
  return uVar5;
}


/* 0x803aeeb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803aeeb0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar2 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_8094b2a4 && param_5 != -1) && (_DAT_8094b2a0 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094b2a8,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b2a0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 6;
    goto LAB_803af05c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803aefc8;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_803aefc8:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_8094b2a0 = FUN_80097910(param_5,param_4,uVar6), _DAT_8094b2a0 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_8094b2a0 = 0;
    bVar1 = false;
  }
  else {
    _DAT_8094b2a4 = param_5;
    if (_DAT_8094b2a8 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094b2a8 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 6;
  }
LAB_803af05c:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803af070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0a10)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x803af10c */

void FUN_803af10c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803af130 */

undefined4 FUN_803af130(int param_1)

{
  FUN_803af10c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803af10c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803af170 */

int FUN_803af170(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_80097910(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803af414) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x1c);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x1c);
      *param_5 = FUN_803af414;
      param_5[1] = FUN_803af130;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 0:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      break;
    case 1:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
      break;
    case 2:
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    case 3:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    case 5:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_80097a98(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x18) =
           *(byte *)(iVar2 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_80097bd4(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x803af414 */

void FUN_803af414(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80097be4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803af444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803af444(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b2c0 || param_5 == -1) || (_DAT_8094b2ac == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b2c4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b2ac + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b2ac + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b2ac = (undefined4 *)FUN_80097de4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b2ac == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b2bc = &DAT_8094b2b0;
      _DAT_8094b2b8 = 1;
      _DAT_8094b2b0 = *_DAT_8094b2ac;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b2ac = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b2c0 = param_5;
      if (_DAT_8094b2c4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b2c4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = _DAT_8094b2ac + 1;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = _DAT_8094b2ac;
  }
  else if (uVar1 == 2) {
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094b2ac[2]);
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = _DAT_8094b2ac + 3;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094b2b8,puVar3);
  return uVar4;
}


/* 0x803af710 */

void FUN_803af710(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803af798;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803af798;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803af798:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803cab40(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803af7ec */

void FUN_803af7ec(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803af810 */

undefined4 FUN_803af810(int param_1)

{
  FUN_803af7ec(*(undefined4 *)(param_1 + 0x1c));
  FUN_803af7ec(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803af850 */

int FUN_803af850(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  if (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0) {
    return 0xb;
  }
  FUN_803cab40(0xffffffff,param_6,0xffffffff);
  bVar1 = false;
  puVar4 = param_4;
  do {
    if (puVar4 == (undefined4 *)0x0) {
LAB_803af8fc:
      if (!bVar1) {
        uVar2 = FUN_805f84d4(0xc);
        param_5[7] = uVar2;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0xc);
        *param_5 = FUN_803afa70;
        param_5[1] = FUN_803af810;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
      }
      if (*(char *)((int)param_2 + 10) == '\0') {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      else {
        if (*(char *)((int)param_2 + 10) != '\x01') {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (0xffff < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      iVar3 = FUN_803cabe0(param_2,param_3,puVar4,param_6);
      if ((iVar3 == 0) && (iVar3 = FUN_800b658c(param_2,puVar4[7],param_3), iVar3 == 0)) {
        iVar3 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar3 + 8) =
             *(byte *)(iVar3 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar3 = FUN_803cac24(param_2,param_3,param_4,puVar4);
      }
      return iVar3;
    }
    if (((code *)*puVar4 == FUN_803afa70) && (puVar4[7] != 0)) {
      bVar1 = true;
      goto LAB_803af8fc;
    }
    puVar4 = (undefined4 *)puVar4[9];
  } while( true );
}


/* 0x803afa70 */

void FUN_803afa70(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cad70(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803afaa0 */

void FUN_803afaa0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803afb28;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803afb28;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803afb28:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803cad90(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803afb7c */

void FUN_803afb7c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803afc0c */

undefined4 FUN_803afc0c(int param_1)

{
  FUN_803afb7c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803afb7c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803afc4c */

int FUN_803afc4c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  if (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0) {
    return 0xb;
  }
  FUN_803cad90(0xffffffff,param_6,0xffffffff);
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if (((code *)*puVar4 == FUN_803aff9c) && (puVar4[7] != 0)) {
      bVar1 = true;
      break;
    }
  }
  if (!bVar1) {
    uVar2 = FUN_805f84d4(0x2c);
    param_5[7] = uVar2;
    if (param_5[7] == 0) {
      return 0xd;
    }
    FUN_805e5050(param_5[7],0,0x2c);
    *param_5 = FUN_803aff9c;
    param_5[1] = FUN_803afc0c;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar4 = param_5;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 0:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 7;
    break;
  case 1:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 5;
    break;
  case 2:
    iVar3 = *(int *)(param_3 + 4);
    if ((*(int *)(iVar3 + 4) < 0xb) || (0xb < *(int *)(iVar3 + 4))) {
      if (*(int *)(iVar3 + 4) < 8) {
        return 10;
      }
      bVar1 = *(int *)(iVar3 + 4) < 9;
      break;
    }
    goto LAB_803afef0;
  case 3:
    iVar3 = *(int *)(param_3 + 4);
    if ((10 < *(int *)(iVar3 + 4)) && (*(int *)(iVar3 + 4) < 0xc)) goto LAB_803afef0;
    if (*(int *)(iVar3 + 4) < 8) {
      return 10;
    }
    bVar1 = *(int *)(iVar3 + 4) < 9;
    break;
  case 4:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x29;
    break;
  case 5:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x29;
    break;
  case 6:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x29;
    break;
  case 7:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x29;
    break;
  case 8:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x29;
    break;
  case 9:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 2) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 3;
    break;
  default:
    return 5;
  }
  if (bVar1) {
LAB_803afef0:
    iVar3 = FUN_803cafa8(param_2,param_3,puVar4,param_6);
    if ((iVar3 == 0) && (iVar3 = FUN_800b658c(param_2,puVar4[7],param_3), iVar3 == 0)) {
      iVar3 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x28) =
           *(byte *)(iVar3 + 0x28) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_803cafb0(param_2,param_3,param_4,puVar4);
    }
  }
  else {
    iVar3 = 10;
  }
  return iVar3;
}


/* 0x803aff9c */

void FUN_803aff9c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cb0a4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803affcc */

void FUN_803affcc(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803b0054;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803b0054;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803b0054:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803cb0c4(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}

