/* Ghidra pseudocode, grouped by entry address. */

/* 0x80370020 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80370020(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947a74 && param_5 != -1) && (_DAT_80947a70 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947a78,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947a70 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x50) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803701cc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80370138;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80370138:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947a70 = FUN_80229b1c(param_5,param_4,uVar4), _DAT_80947a70 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947a70 = 0;
  }
  else {
    _DAT_80947a74 = param_5;
    if (_DAT_80947a78 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947a78 = FUN_800caf9c(param_1);
  }
LAB_803701cc:
  FUN_800b64a0(uVar4,_DAT_80947a70,param_2,&DAT_80675584);
  return;
}


/* 0x80370210 */

void FUN_80370210(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80370234 */

undefined4 FUN_80370234(int param_1)

{
  FUN_80370210(*(undefined4 *)(param_1 + 0x1c));
  FUN_80370210(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80370274 */

int FUN_80370274(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x54), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x54);
  }
  return iVar1;
}


/* 0x803702d0 */

int FUN_803702d0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    uVar3 = FUN_80229b1c(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803704fc) && (puVar5[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    iVar2 = iVar6;
    if (!bVar1) {
      uVar4 = FUN_805f84d4(0x54);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x54);
      uVar3 = FUN_80370274(uVar3);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar6 = 0xd;
      }
      *param_5 = FUN_803704fc;
      param_5[1] = FUN_80370234;
      param_5[2] = FUN_80229d94;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      iVar2 = iVar6;
    }
    if (iVar2 == 0) {
      if (*(char *)((int)param_2 + 10) == '\0') {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      else if (*(char *)((int)param_2 + 10) != '\x01') {
        return 5;
      }
      iVar2 = FUN_80229c88(param_2,param_3,puVar5,param_6);
      if ((iVar2 == 0) && (iVar2 = FUN_800b658c(param_2,puVar5[7],param_3), iVar2 == 0)) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 0x50) =
             *(byte *)(iVar2 + 0x50) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_80229ce8(param_2,param_3,param_4,puVar5);
      }
    }
  }
  return iVar2;
}


/* 0x803704fc */

void FUN_803704fc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80229cf8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037052c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037052c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947a98 && param_5 != -1)) || (_DAT_80947a7c == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947a9c,*param_2), iVar2 != 0)) ||
     (((_DAT_80947a7c[5] & 0x80000000) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947a7c + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80947a7c = (uint *)FUN_80229dd4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947a7c == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947a94 = &DAT_80947a80;
      _DAT_80947a90 = 4;
      _DAT_80947a80 = *_DAT_80947a7c >> 0x18;
      _DAT_80947a84 = *_DAT_80947a7c >> 0x10 & 0xff;
      _DAT_80947a88 = *_DAT_80947a7c >> 8 & 0xff;
      _DAT_80947a8c = *_DAT_80947a7c & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947a7c = (uint *)0x0;
    }
    else {
      _DAT_80947a98 = param_5;
      if (_DAT_80947a9c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947a9c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947a7c,param_2,&DAT_80947a90);
  return uVar3;
}


/* 0x803707a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803707a8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947ac0 && param_5 != -1)) || (_DAT_80947aa0 == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ac4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947aa0 + 0x35) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947aa0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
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
       (_DAT_80947aa0 = (uint *)FUN_80229f0c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947aa0 == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947abc = &DAT_80947aa8;
      _DAT_80947ab8 = 4;
      _DAT_80947aa8 = *_DAT_80947aa0 >> 0x18;
      _DAT_80947aac = *_DAT_80947aa0 >> 0x10 & 0xff;
      _DAT_80947ab0 = *_DAT_80947aa0 >> 8 & 0xff;
      _DAT_80947ab4 = *_DAT_80947aa0 & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947aa0 = (uint *)0x0;
    }
    else {
      _DAT_80947ac0 = param_5;
      if (_DAT_80947ac4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947ac4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947aa0,param_2,&DAT_80947ab8);
  return uVar3;
}


/* 0x80370a24 */

void FUN_80370a24(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4d50(*(undefined4 *)(param_1 + 0x30));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80370a60 */

undefined4 FUN_80370a60(int param_1)

{
  FUN_80370a24(*(undefined4 *)(param_1 + 0x1c));
  FUN_80370a24(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80370aa0 */

int FUN_80370aa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x38), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x38);
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    if (*(int *)(param_1 + 0x30) == 0) {
      return iVar1;
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      return iVar1;
    }
    FUN_80370a24(iVar1);
  }
  return 0;
}


/* 0x80370b24 */

int FUN_80370b24(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int local_28 [2];

  iVar4 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -4) {
    iVar2 = FUN_800b53cc(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      iVar2 = FUN_80229f0c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if ((((code *)*puVar6 == FUN_80370db0) && (puVar6[7] != 0)) &&
           (*(int *)puVar6[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80370db0;
        param_5[1] = FUN_80370a60;
        param_5[2] = &LAB_8022a41c;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar6 = param_5;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_80370aa0(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_80370aa0(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar4 = 0xd;
          }
        }
      }
      if (iVar4 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 0:
          piVar5 = (int *)puVar6[7];
          iVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
          if (*piVar5 != iVar4) {
            return 10;
          }
          break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
        case 0xb:
          break;
        case 7:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          break;
        default:
          return 5;
        }
        iVar4 = FUN_8022a2fc(param_2,param_3,puVar6,param_6);
        if ((iVar4 == 0) && (iVar4 = FUN_800b658c(param_2,puVar6[7],param_3), iVar4 == 0)) {
          iVar4 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar4 + 0x34) =
               *(byte *)(iVar4 + 0x34) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar4 = FUN_8022a3fc(param_2,param_3,param_4,puVar6);
        }
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}


/* 0x80370db0 */

void FUN_80370db0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022a414(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80370de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80370de0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947af0 && param_5 != -1)) || (_DAT_80947ac8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947af4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947ac8 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947ac8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 5) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947ac8 =
             (undefined4 *)FUN_8022a424(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947ac8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947aec = &DAT_80947ad0;
      _DAT_80947ae8 = 5;
      _DAT_80947ad0 = *_DAT_80947ac8;
      _DAT_80947ad4 = (uint)_DAT_80947ac8[2] >> 0x18;
      _DAT_80947ad8 = (uint)_DAT_80947ac8[2] >> 0x10 & 0xff;
      _DAT_80947adc = (uint)_DAT_80947ac8[2] >> 8 & 0xff;
      _DAT_80947ae0 = _DAT_80947ac8[2] & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947ac8 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947af0 = param_5;
      if (_DAT_80947af4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947af4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947ac8,param_2,&DAT_80947ae8);
  return uVar3;
}


/* 0x80371098 */

void FUN_80371098(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803710d4 */

undefined4 FUN_803710d4(int param_1)

{
  FUN_80371098(*(undefined4 *)(param_1 + 0x1c));
  FUN_80371098(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80371114 */

int FUN_80371114(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x14), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x14);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(param_1 + 4) == 0) {
      return iVar1;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      return iVar1;
    }
    FUN_80371098(iVar1);
  }
  return 0;
}


/* 0x80371198 */

int FUN_80371198(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_30 [4];

  iVar5 = 0;
  local_30[1] = 0;
  if (*param_2 != *param_1 + -5) {
    return 0xb;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  iVar2 = FUN_800b53cc(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_8022a424(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
  bVar4 = false;
  for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
    if (((((code *)*puVar6 == FUN_80371508) && (puVar6[7] != 0)) &&
        (*(int *)puVar6[7] == local_30[0])) && (((int *)puVar6[7])[2] == local_30[2])) {
      bVar4 = true;
      break;
    }
  }
  iVar2 = 0;
  if (!bVar4) {
    *param_5 = FUN_80371508;
    param_5[1] = FUN_803710d4;
    param_5[2] = FUN_8022a964;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar6 = param_5;
    if (iVar5 == 0) {
      uVar3 = FUN_805f84d4(0x14);
      param_5[7] = uVar3;
      iVar2 = 0xd;
      if (param_5[7] != 0) {
        FUN_805e5050(param_5[7],0,0x14);
        param_5[8] = 0;
        *(int *)param_5[7] = local_30[0];
        *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 1;
        *(int *)(param_5[7] + 8) = local_30[2];
        *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 4;
        iVar2 = FUN_8022a724(param_5);
      }
    }
    else {
      uVar3 = FUN_80371114(iVar5);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar2 = 0xd;
      }
      uVar3 = FUN_80371114(iVar5);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar2 = 0xd;
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 != 1) {
    if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      iVar5 = *(int *)(param_3 + 4);
    }
    else {
      if (bVar1 != 2) {
        if (bVar1 != 3) {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (4 < *(int *)(param_3 + 4)) {
          return 10;
        }
        goto LAB_80371458;
      }
      iVar2 = puVar6[7];
      iVar5 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
      local_30[0] = *(int *)(iVar2 + 8);
    }
    if (local_30[0] != iVar5) {
      return 10;
    }
  }
LAB_80371458:
  iVar5 = FUN_8022a674(param_2,param_3,puVar6,param_6);
  if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar6[7],param_3), iVar5 == 0)) {
    iVar5 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar5 + 0x10) =
         *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar5 = FUN_8022a6e4(param_2,param_3,param_4,puVar6);
  }
  return iVar5;
}


/* 0x80371508 */

void FUN_80371508(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022a87c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80371538 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80371538(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947afc && param_5 != -1) && (_DAT_80947af8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947b00,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947af8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803716e4;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80371650;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80371650:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947af8 = FUN_8022a9c0(param_5,param_4,uVar4), _DAT_80947af8 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947af8 = 0;
  }
  else {
    _DAT_80947afc = param_5;
    if (_DAT_80947b00 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947b00 = FUN_800caf9c(param_1);
  }
LAB_803716e4:
  FUN_800b64a0(uVar4,_DAT_80947af8,param_2,&DAT_80675584);
  return;
}


/* 0x80371728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80371728(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947b48 && param_5 != -1)) || (_DAT_80947b04 == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947b4c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947b04 + 0x4a) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947b04 + (*(byte *)((int)param_2 + 10) >> 3) + 0x48) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 0xd) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2 + 9,&local_38,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 8,&local_30,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2 + 4,&local_2c,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2,local_28,param_3,&local_34);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947b04 =
             (uint *)FUN_8022aa3c(param_5,param_4,uVar1,param_3,local_28[0],local_2c,local_30,
                                  local_38), _DAT_80947b04 == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947b44 = &DAT_80947b08;
      _DAT_80947b40 = 0xd;
      _DAT_80947b08 = *_DAT_80947b04 >> 0x18;
      _DAT_80947b0c = *_DAT_80947b04 >> 0x10 & 0xff;
      _DAT_80947b10 = *_DAT_80947b04 >> 8 & 0xff;
      _DAT_80947b14 = *_DAT_80947b04 & 0xff;
      _DAT_80947b18 = _DAT_80947b04[1] >> 0x18;
      _DAT_80947b1c = _DAT_80947b04[1] >> 0x10 & 0xff;
      _DAT_80947b20 = _DAT_80947b04[1] >> 8 & 0xff;
      _DAT_80947b24 = _DAT_80947b04[1] & 0xff;
      _DAT_80947b28 = _DAT_80947b04[2];
      _DAT_80947b2c = _DAT_80947b04[3] >> 0x18;
      _DAT_80947b30 = _DAT_80947b04[3] >> 0x10 & 0xff;
      _DAT_80947b34 = _DAT_80947b04[3] >> 8 & 0xff;
      _DAT_80947b38 = _DAT_80947b04[3] & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947b04 = (uint *)0x0;
    }
    else {
      _DAT_80947b48 = param_5;
      if (_DAT_80947b4c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947b4c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947b04,param_2,&DAT_80947b40);
  return uVar3;
}


/* 0x80371ae8 */

void FUN_80371ae8(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4d50(*(undefined4 *)(param_1 + 0x20));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80371b24 */

undefined4 FUN_80371b24(int param_1)

{
  FUN_80371ae8(*(undefined4 *)(param_1 + 0x1c));
  FUN_80371ae8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80371b64 */

int FUN_80371b64(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x4c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x4c);
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    if (*(int *)(param_1 + 0x20) == 0) {
      return iVar1;
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      return iVar1;
    }
    FUN_80371ae8(iVar1);
  }
  return 0;
}


/* 0x80371be8 */

int FUN_80371be8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_38 [3];
  int local_2c;
  int local_28 [2];

  iVar6 = 0;
  local_38[1] = 0;
  if (*param_2 == *param_1 + -0xd) {
    piVar4 = local_38 + 1;
    iVar2 = FUN_800b53cc(param_1,*param_2,local_38,0xa0,piVar4);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b53cc(param_1,*param_2 + 4,local_38 + 2,0xa0,piVar4);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,*param_2 + 8,&local_2c,0xa0,piVar4);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b53cc(param_1,*param_2 + 9,local_28,0xa0,piVar4);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_8022aa3c(0xffffffff,param_6,0xffffffff,0xa0,local_38[0],local_38[2],local_2c,
                           local_28[0]);
      bVar1 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((((code *)*puVar5 == FUN_80371fec) && (puVar5[7] != 0)) &&
             (piVar4 = (int *)puVar5[7], *piVar4 == local_38[0])) &&
            ((piVar4[1] == local_38[2] && (piVar4[2] == local_2c)))) && (piVar4[3] == local_28[0]))
        {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80371fec;
        param_5[1] = FUN_80371b24;
        param_5[2] = FUN_8022b484;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x4c);
          param_5[7] = uVar3;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x4c);
            param_5[8] = 0;
            *(int *)param_5[7] = local_38[0];
            *(byte *)(param_5[7] + 0x48) = *(byte *)(param_5[7] + 0x48) | 1;
            *(int *)(param_5[7] + 4) = local_38[2];
            *(byte *)(param_5[7] + 0x48) = *(byte *)(param_5[7] + 0x48) | 2;
            *(int *)(param_5[7] + 8) = local_2c;
            *(byte *)(param_5[7] + 0x48) = *(byte *)(param_5[7] + 0x48) | 4;
            *(int *)(param_5[7] + 0xc) = local_28[0];
            *(byte *)(param_5[7] + 0x48) = *(byte *)(param_5[7] + 0x48) | 8;
            iVar6 = FUN_8022b228(param_5);
          }
        }
        else {
          uVar3 = FUN_80371b64(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_80371b64(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 4:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          break;
        case 5:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          break;
        default:
          return 5;
        case 0xf:
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x3c);
          }
          iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar6 != 0) {
            return iVar6;
          }
        }
        iVar6 = FUN_8022ae5c(param_2,param_3,puVar5,param_6);
        if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x48) =
               *(byte *)(iVar6 + 0x48) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8022af54(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80371fec */

void FUN_80371fec(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022b230(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037201c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8037201c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947b54 && param_5 != -1) && (_DAT_80947b50 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947b58,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947b50 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x68) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803721c8;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80372134;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80372134:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947b50 = FUN_8022b4e0(param_5,param_4,uVar4), _DAT_80947b50 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947b50 = 0;
  }
  else {
    _DAT_80947b54 = param_5;
    if (_DAT_80947b58 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947b58 = FUN_800caf9c(param_1);
  }
LAB_803721c8:
  FUN_800b64a0(uVar4,_DAT_80947b50,param_2,&DAT_80675584);
  return;
}


/* 0x8037220c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037220c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947b60 && param_5 != -1) && (_DAT_80947b5c != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378a0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947b5c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803723b4;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80372324;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80372324:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947b5c = FUN_8022b81c(param_5,param_4,uVar5), _DAT_80947b5c == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947b5c = 0;
  }
  else {
    _DAT_80947b60 = param_5;
    if (DAT_808378a0 != 0) {
      FUN_800c4d50();
    }
    DAT_808378a0 = FUN_800caf9c(param_1);
  }
LAB_803723b4:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947b5c);
  }
  return uVar3;
}


/* 0x80372400 */

void FUN_80372400(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80372424 */

undefined4 FUN_80372424(int param_1)

{
  FUN_80372400(*(undefined4 *)(param_1 + 0x1c));
  FUN_80372400(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80372464 */

int FUN_80372464(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar4 == FUN_80372648) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_8022b81c(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_80372648;
      param_5[1] = FUN_80372424;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, -1 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 0xfe502b)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_8022b88c(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_8022b8c0(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x80372648 */

void FUN_80372648(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022b8d0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80372680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80372680(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947b74 && param_5 != -1) && (_DAT_80947b70 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947b78,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947b70 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037282c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80372798;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80372798:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947b70 = FUN_8022b960(param_5,param_4,uVar4), _DAT_80947b70 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947b70 = 0;
  }
  else {
    _DAT_80947b74 = param_5;
    if (_DAT_80947b78 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947b78 = FUN_800caf9c(param_1);
  }
LAB_8037282c:
  FUN_800b64a0(uVar4,_DAT_80947b70,param_2,&DAT_80675584);
  return;
}


/* 0x80372870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80372870(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947bb0 && param_5 != -1)) || (_DAT_80947b7c == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947bb4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947b7c + 0x14) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80947b7c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 10) {
        return 0;
      }
      local_3c = 0;
    }
    else {
      local_3c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 9,&local_40,param_3,&local_3c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_40 = local_40 & (int)~local_40 >> 0x1f;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2 + 5,&local_38,param_3,&local_3c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 4,&local_34,param_3,&local_3c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_34 = local_34 & (int)~local_34 >> 0x1f;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2,local_30,param_3,&local_3c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_3c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947b7c =
             FUN_8022ba24(param_5,param_4,uVar1,param_3,local_30[0],local_34,local_38,local_40),
       _DAT_80947b7c == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947bac = &DAT_80947b80;
      _DAT_80947ba8 = 10;
      _DAT_80947b80 = *(uint *)(_DAT_80947b7c + 4) >> 0x18;
      _DAT_80947b84 = *(uint *)(_DAT_80947b7c + 4) >> 0x10 & 0xff;
      _DAT_80947b88 = *(uint *)(_DAT_80947b7c + 4) >> 8 & 0xff;
      _DAT_80947b8c = *(uint *)(_DAT_80947b7c + 4) & 0xff;
      _DAT_80947b90 = *(undefined4 *)(_DAT_80947b7c + 8);
      _DAT_80947b94 = *(uint *)(_DAT_80947b7c + 0xc) >> 0x18;
      _DAT_80947b98 = *(uint *)(_DAT_80947b7c + 0xc) >> 0x10 & 0xff;
      _DAT_80947b9c = *(uint *)(_DAT_80947b7c + 0xc) >> 8 & 0xff;
      _DAT_80947ba0 = *(uint *)(_DAT_80947b7c + 0xc) & 0xff;
      _DAT_80947ba4 = *(undefined4 *)(_DAT_80947b7c + 0x10);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947b7c = 0;
    }
    else {
      _DAT_80947bb0 = param_5;
      if (_DAT_80947bb4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947bb4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947b7c,param_2,&DAT_80947ba8);
  return uVar3;
}


/* 0x80372c24 */

void FUN_80372c24(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80372c48 */

undefined4 FUN_80372c48(int param_1)

{
  FUN_80372c24(*(undefined4 *)(param_1 + 0x1c));
  FUN_80372c24(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80372c88 */

int FUN_80372c88(int param_1)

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


/* 0x80372ce4 */

int FUN_80372ce4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int local_38 [3];
  int local_2c;
  int local_28 [2];

  iVar6 = 0;
  local_38[1] = 0;
  if (*param_2 == *param_1 + -10) {
    piVar7 = local_38 + 1;
    iVar2 = FUN_800b53cc(param_1,*param_2,local_38,0xa0,piVar7);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,*param_2 + 4,local_38 + 2,0xa0,piVar7);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b53cc(param_1,*param_2 + 5,&local_2c,0xa0,piVar7);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,*param_2 + 9,local_28,0xa0,piVar7);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_8022ba24(0xffffffff,param_6,0xffffffff,0xa0,local_38[0],local_38[2],local_2c,
                           local_28[0]);
      bVar1 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((((code *)*puVar5 == FUN_80372fd8) && (puVar5[7] != 0)) &&
             (iVar4 = puVar5[7], *(int *)(iVar4 + 4) == local_38[0])) &&
            ((*(int *)(iVar4 + 8) == local_38[2] && (*(int *)(iVar4 + 0xc) == local_2c)))) &&
           (*(int *)(iVar4 + 0x10) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80372fd8;
        param_5[1] = FUN_80372c48;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar3 = FUN_80372c88(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_80372c88(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (((iVar6 == 0) && (iVar6 = 5, *(char *)((int)param_2 + 10) == '\0')) &&
         (iVar6 = 10, 0 < *(int *)(param_3 + 4))) {
        if (*(int *)(param_3 + 4) < 0xd) {
          iVar6 = FUN_8022bacc(param_2,param_3,puVar5,param_6);
          if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
            iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar6 + 0x14) =
                 *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar6 = FUN_8022bb10(param_2,param_3,param_4,puVar5);
          }
        }
        else {
          iVar6 = 10;
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80372fd8 */

void FUN_80372fd8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8022bb28(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80373010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80373010(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947bc4 && param_5 != -1) && (_DAT_80947bc0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947bc8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947bc0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803731bc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80373128;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80373128:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947bc0 = FUN_8022bbe0(param_5,param_4,uVar4), _DAT_80947bc0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947bc0 = 0;
  }
  else {
    _DAT_80947bc4 = param_5;
    if (_DAT_80947bc8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947bc8 = FUN_800caf9c(param_1);
  }
LAB_803731bc:
  FUN_800b64a0(uVar4,_DAT_80947bc0,param_2,&DAT_80675584);
  return;
}


/* 0x80373200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80373200(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947bf0 && param_5 != -1)) || (_DAT_80947bcc == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947bf4,*param_2), iVar2 != 0)) ||
     (((_DAT_80947bcc[2] & 0x80000000) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947bcc + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 5) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 4,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_30 = local_30 & (int)~local_30 >> 0x1f;
    }
    iVar4 = FUN_800b53cc(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947bcc = (uint *)FUN_8022bc4c(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947bcc == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947bec = &DAT_80947bd0;
      _DAT_80947be8 = 5;
      _DAT_80947bd0 = *_DAT_80947bcc >> 0x18;
      _DAT_80947bd4 = *_DAT_80947bcc >> 0x10 & 0xff;
      _DAT_80947bd8 = *_DAT_80947bcc >> 8 & 0xff;
      _DAT_80947bdc = *_DAT_80947bcc & 0xff;
      _DAT_80947be0 = _DAT_80947bcc[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947bcc = (uint *)0x0;
    }
    else {
      _DAT_80947bf0 = param_5;
      if (_DAT_80947bf4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947bf4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947bcc,param_2,&DAT_80947be8);
  return uVar3;
}


/* 0x803734e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803734e0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947c10 && param_5 != -1)) || (_DAT_80947c00 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947c14,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947c00 + 0x42) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947c00 + (*(byte *)((int)param_2 + 10) >> 3) + 0x40) >>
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
       (_DAT_80947c00 = (undefined4 *)FUN_80114ed4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947c00 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947c0c = &DAT_80947c04;
      _DAT_80947c08 = 1;
      _DAT_80947c04 = *_DAT_80947c00;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947c00 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947c10 = param_5;
      if (_DAT_80947c14 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947c14 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947c00,param_2,&DAT_80947c08);
  return uVar3;
}


/* 0x80373724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80373724(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80947c30 && param_5 != -1)) || (_DAT_80947c18 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947c34,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947c18 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947c18 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947c18 =
             (undefined4 *)FUN_801150e4(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947c18 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947c2c = &DAT_80947c20;
      _DAT_80947c28 = 2;
      _DAT_80947c20 = _DAT_80947c18[2];
      _DAT_80947c24 = *_DAT_80947c18;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947c18 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947c30 = param_5;
      if (_DAT_80947c34 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947c34 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947c18,param_2,&DAT_80947c28);
  return uVar3;
}


/* 0x803739d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803739d0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947c48 && param_5 != -1)) || (_DAT_80947c38 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947c4c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947c38 + 0xc) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80947c38 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
       (_DAT_80947c38 = FUN_801150ec(param_5,param_4,uVar1,param_3,local_28), _DAT_80947c38 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947c44 = &DAT_80947c3c;
      _DAT_80947c40 = 1;
      _DAT_80947c3c = *(undefined4 *)(_DAT_80947c38 + 8);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947c38 = 0;
    }
    else {
      _DAT_80947c48 = param_5;
      if (_DAT_80947c4c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947c4c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947c38,param_2,&DAT_80947c40);
  return uVar3;
}


/* 0x80373c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80373c14(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947c60 && param_5 != -1)) || (_DAT_80947c50 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947c64,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947c50 + 0x14) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80947c50 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80947c50 = FUN_80115200(param_5,param_4,uVar1,param_3,local_28), _DAT_80947c50 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947c5c = &DAT_80947c54;
      _DAT_80947c58 = 1;
      _DAT_80947c54 = *(undefined4 *)(_DAT_80947c50 + 0x10);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947c50 = 0;
    }
    else {
      _DAT_80947c60 = param_5;
      if (_DAT_80947c64 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947c64 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947c50,param_2,&DAT_80947c58);
  return uVar3;
}


/* 0x80373e58 */

void FUN_80373e58(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80373e7c */

undefined4 FUN_80373e7c(int param_1)

{
  FUN_80373e58(*(undefined4 *)(param_1 + 0x1c));
  FUN_80373e58(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80373ebc */

int FUN_80373ebc(int param_1)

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


/* 0x80373f18 */

int FUN_80373f18(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_80115200(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80374150) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0x10) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80374150;
        param_5[1] = FUN_80373e7c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_80373ebc(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80373ebc(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\0')) &&
         (iVar5 = 10, 0 < *(int *)(param_3 + 4))) {
        if (*(int *)(param_3 + 4) < 5) {
          iVar5 = FUN_801153e8(param_2,param_3,puVar4,param_6);
          if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
            iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar5 + 0x14) =
                 *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar5 = FUN_80115420(param_2,param_3,param_4,puVar4);
          }
        }
        else {
          iVar5 = 10;
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80374150 */

void FUN_80374150(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80115438(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80374180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80374180(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947c80 || param_5 == -1) || (_DAT_80947c70 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947c84,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80947c70 + 0x49) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xc,
      ((int)(uint)*(byte *)((int)_DAT_80947c70 + (*(byte *)((int)param_2 + 10) >> 3) + 0x48) >>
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
       (_DAT_80947c70 = (undefined4 *)FUN_803ba4e8(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947c70 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947c7c = &DAT_80947c74;
      _DAT_80947c78 = 1;
      _DAT_80947c74 = *_DAT_80947c70;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947c70 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947c80 = param_5;
      if (_DAT_80947c84 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947c84 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xc;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80374394. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afb70)[uVar2])();
  return uVar4;
}


/* 0x803744c0 */

void FUN_803744c0(int param_1)

{
  if (param_1 != 0) {
    FUN_803ba4e0();
    FUN_800c4d50(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x28));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80374510 */

undefined4 FUN_80374510(int param_1)

{
  FUN_803744c0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803744c0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80374550 */

int FUN_80374550(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_28 [2];

  local_28[1] = 0;
  if ((*param_2 == *param_1 + -1) &&
     (iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1), -1 < iVar2)) {
    iVar2 = FUN_803ba4e8(0xffffffff,param_6,*(undefined1 *)((int)param_2 + 10),0xa0,local_28[0]);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if ((((code *)*puVar5 == FUN_803749d8) && (puVar5[7] != 0)) &&
         (*(int *)puVar5[7] == local_28[0])) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x4c);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x4c);
      *param_5 = FUN_803749d8;
      param_5[1] = FUN_80374510;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      if (iVar2 == 0) {
        *(int *)param_5[7] = local_28[0];
        *(byte *)(param_5[7] + 0x48) = *(byte *)(param_5[7] + 0x48) | 1;
        iVar4 = FUN_803ba71c(param_5);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        uVar3 = FUN_805f84d4(0x4c);
        param_5[8] = uVar3;
        if (param_5[8] == 0) {
          return 0xd;
        }
        FUN_805e4eb0(param_5[7],iVar2,0x4c);
        FUN_805e4eb0(param_5[8],iVar2,0x4c);
        FUN_805e5050(param_5[7] + 0x48,0xff,2);
        uVar3 = FUN_800caf9c(*(undefined4 *)(iVar2 + 8));
        *(undefined4 *)(param_5[7] + 8) = uVar3;
        uVar3 = FUN_800caf9c(*(undefined4 *)(iVar2 + 8));
        *(undefined4 *)(param_5[8] + 8) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x28));
        *(undefined4 *)(param_5[7] + 0x28) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x28));
        *(undefined4 *)(param_5[8] + 0x28) = uVar3;
      }
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 1:
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
      break;
    case 2:
      if (*(int *)(puVar5[7] + 8) != 0) {
        FUN_800c4d50(*(undefined4 *)(puVar5[7] + 8));
      }
      uVar3 = FUN_800c3e10((*(undefined4 **)(param_3 + 4))[1],**(undefined4 **)(param_3 + 4));
      *(undefined4 *)(puVar5[7] + 8) = uVar3;
      break;
    case 3:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    case 5:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0x14) = *(undefined4 *)(param_3 + 4);
      break;
    case 6:
      *(undefined4 *)(puVar5[7] + 0x18) = *(undefined4 *)(param_3 + 4);
      break;
    case 7:
      *(undefined4 *)(puVar5[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
      break;
    case 8:
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0x20) = *(undefined4 *)(param_3 + 4);
      break;
    case 9:
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0x24) = *(undefined4 *)(param_3 + 4);
      break;
    case 10:
      if (*(int *)(puVar5[7] + 0x28) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x28));
      }
      uVar3 = FUN_800c3ad0(**(undefined4 **)(param_3 + 4),(*(undefined4 **)(param_3 + 4))[1]);
      *(undefined4 *)(puVar5[7] + 0x28) = uVar3;
      break;
    case 0xb:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (4 < *(int *)(param_3 + 4)) {
        return 10;
      }
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x2c);
      }
      iVar2 = FUN_800bd110(*(undefined4 *)(param_3 + 4),uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(puVar5[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_803ba54c(param_2,param_3,puVar5,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x48) =
           *(byte *)(iVar2 + 0x48) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803ba6f8(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x803749d8 */

void FUN_803749d8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803ba7d0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80374a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80374a10(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947c94 && param_5 != -1) && (_DAT_80947c90 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947c98,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947c90 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80374bb8;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80374b28;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80374b28:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947c90 = FUN_8026f3d0(param_5,param_4,uVar5), _DAT_80947c90 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947c90 = 0;
  }
  else {
    _DAT_80947c94 = param_5;
    if (_DAT_80947c98 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947c98 = FUN_800caf9c(param_1);
  }
LAB_80374bb8:
  if (uVar5 == 0) {
    iVar1 = _DAT_80947c90;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_80947c90 + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x80374c28 */

void FUN_80374c28(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80374c4c */

undefined4 FUN_80374c4c(int param_1)

{
  FUN_80374c28(*(undefined4 *)(param_1 + 0x1c));
  FUN_80374c28(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80374c8c */

int FUN_80374c8c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_8026f3d0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80374ea4) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_80374ea4;
      param_5[1] = FUN_80374c4c;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\0') {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (10 < *(int *)(param_3 + 4)) {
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
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_8026f4c4(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_8026f4cc(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x80374ea4 */

void FUN_80374ea4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8026f4dc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80374ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80374ed4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80947cb0 || param_5 == -1) || (_DAT_80947c9c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947cb4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947c9c + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_80947c9c + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_80947c9c = (undefined4 *)FUN_8026f580(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947c9c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947cac = &DAT_80947ca0;
      _DAT_80947ca8 = 1;
      _DAT_80947ca0 = *_DAT_80947c9c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947c9c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947cb0 = param_5;
      if (_DAT_80947cb4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947cb4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803750cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806afbd0)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x8037515c */

void FUN_8037515c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80375180 */

undefined4 FUN_80375180(int param_1)

{
  FUN_8037515c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037515c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803751c0 */

int FUN_803751c0(int param_1)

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


/* 0x8037521c */

int FUN_8037521c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
  if (iVar3 < 0) {
    iVar6 = 0xb;
  }
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_8026f580(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
  bVar2 = false;
  puVar5 = param_4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_80375304:
      iVar3 = 0;
      if (!bVar2) {
        *param_5 = FUN_80375514;
        param_5[1] = FUN_80375180;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar6 == 0) {
          iVar3 = 0xb;
        }
        else {
          uVar4 = FUN_803751c0(iVar6);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar3 = 0xd;
          }
          uVar4 = FUN_803751c0(iVar6);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar3 = 0xd;
          }
        }
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      bVar1 = *(byte *)((int)param_2 + 10);
      if (bVar1 == 2) {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (3 < *(int *)(param_3 + 4)) {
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
      else if (bVar1 == 3) {
        iVar6 = *(int *)(param_3 + 4);
        if (iVar6 < 1) {
          return 10;
        }
        if ((3 < iVar6) && (iVar6 != 6)) {
          return 10;
        }
        *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      }
      else {
        if (bVar1 != 4) {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (3 < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      }
      iVar6 = FUN_8026f768(param_2,param_3,puVar5,param_6);
      if (iVar6 == 0) {
        iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar6 + 0x14) =
             *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar6 = FUN_8026f7e4(param_2,param_3,param_4,puVar5);
      }
      return iVar6;
    }
    if ((((code *)*puVar5 == FUN_80375514) && (puVar5[7] != 0)) &&
       (*(int *)puVar5[7] == local_28[0])) {
      bVar2 = true;
      goto LAB_80375304;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}


/* 0x80375514 */

void FUN_80375514(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8026f8a0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80375544 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80375544(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947cc8 || param_5 == -1) || (_DAT_80947cb8 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947ccc,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947cb8 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 6,
      ((int)(uint)*(byte *)((int)_DAT_80947cb8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80947cb8 = (undefined4 *)FUN_80344848(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947cb8 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947cc4 = &DAT_80947cbc;
      _DAT_80947cc0 = 1;
      _DAT_80947cbc = *_DAT_80947cb8;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947cb8 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947cc8 = param_5;
      if (_DAT_80947ccc != 0) {
        FUN_800c4d50();
      }
      _DAT_80947ccc = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 6;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x8037575c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806afbe8)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x8037580c */

void FUN_8037580c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80375854 */

undefined4 FUN_80375854(int param_1)

{
  FUN_8037580c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037580c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80375894 */

int FUN_80375894(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x20), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x20);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(iVar1 + 4) != 0) {
      return iVar1;
    }
    FUN_8037580c(iVar1);
  }
  return 0;
}


/* 0x8037590c */

int FUN_8037590c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_80344848(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80375c1c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80375c1c;
        param_5[1] = FUN_80375854;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x20);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x20);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x1c) = *(byte *)(param_5[7] + 0x1c) | 1;
            iVar5 = FUN_80344c20(param_5);
          }
        }
        else {
          uVar3 = FUN_80375894(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80375894(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
            return 8;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          iVar5 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar5 == 0) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x05') {
            return 5;
          }
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x14);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_80344a20(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x1c) =
               *(byte *)(iVar5 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80344a90(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80375c1c */

void FUN_80375c1c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80344cec(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80375c4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80375c4c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint local_38;
  int local_34;
  uint local_30 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80947ce8 || param_5 == -1) || (_DAT_80947cd0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947cec,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80947cd0 + 0x25) & 0x80) == 0 ||
      (bVar1 = uVar2 < 8,
      ((int)(uint)*(byte *)((int)_DAT_80947cd0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x24) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 2) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2 + 1,&local_38,param_3,&local_34);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_38 = local_38 & (int)~local_38 >> 0x1f;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,local_30,param_3,&local_34);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_30[0] = local_30[0] & (int)~local_30[0] >> 0x1f;
    }
    if (local_34 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_80947cd0 =
             (undefined4 *)FUN_80344e28(param_5,param_4,uVar2,param_3,local_30[0],local_38),
       _DAT_80947cd0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947ce4 = &DAT_80947cd8;
      _DAT_80947ce0 = 2;
      _DAT_80947cd8 = *_DAT_80947cd0;
      _DAT_80947cdc = _DAT_80947cd0[1];
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947cd0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947ce8 = param_5;
      if (_DAT_80947cec != 0) {
        FUN_800c4d50();
      }
      _DAT_80947cec = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 8;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80375ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806afc00)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x80375f9c */

void FUN_80375f9c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80375fe4 */

undefined4 FUN_80375fe4(int param_1)

{
  FUN_80375f9c(*(undefined4 *)(param_1 + 0x1c));
  FUN_80375f9c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80376024 */

int FUN_80376024(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x28), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x28);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_80375f9c(iVar1);
  }
  return 0;
}


/* 0x8037609c */

int FUN_8037609c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_80344e28(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_80376458) && (puVar4[7] != 0)) &&
            (*(int *)puVar4[7] == local_30[0])) && (((int *)puVar4[7])[1] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_80376458;
        param_5[1] = FUN_80375fe4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          uVar2 = FUN_805f84d4(0x28);
          param_5[7] = uVar2;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x28);
            param_5[8] = 0;
            *(int *)param_5[7] = local_30[0];
            *(byte *)(param_5[7] + 0x24) = *(byte *)(param_5[7] + 0x24) | 1;
            *(int *)(param_5[7] + 4) = local_30[2];
            *(byte *)(param_5[7] + 0x24) = *(byte *)(param_5[7] + 0x24) | 2;
            iVar5 = FUN_8034520c(param_5);
          }
        }
        else {
          uVar2 = FUN_80376024(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80376024(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 2:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x10 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar2;
          break;
        case 3:
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 6:
          *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
          break;
        case 7:
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = *(undefined4 *)(iVar1 + 0x1c);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar2);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_80345088(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x24) =
               *(byte *)(iVar5 + 0x24) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80345090(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80376458 */

void FUN_80376458(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80345280(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80376488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80376488(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947d00 || param_5 == -1) || (_DAT_80947cf0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947d04,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947cf0 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 6,
      ((int)(uint)*(byte *)((int)_DAT_80947cf0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80947cf0 = (undefined4 *)FUN_8026f9b0(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947cf0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947cfc = &DAT_80947cf4;
      _DAT_80947cf8 = 1;
      _DAT_80947cf4 = *_DAT_80947cf0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947cf0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947d00 = param_5;
      if (_DAT_80947d04 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947d04 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 6;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8037669c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afc38)[uVar2])();
  return uVar4;
}


/* 0x80376770 */

void FUN_80376770(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803767d0 */

undefined4 FUN_803767d0(int param_1)

{
  FUN_80376770(*(undefined4 *)(param_1 + 0x1c));
  FUN_80376770(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80376810 */

int FUN_80376810(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x20), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x20);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if ((*(int *)(iVar1 + 4) != 0) &&
       (((*(int *)(iVar1 + 8) != 0 && (*(int *)(iVar1 + 0xc) != 0)) && (*(int *)(iVar1 + 0x10) != 0)
        ))) {
      return iVar1;
    }
    FUN_80376770(iVar1);
  }
  return 0;
}


/* 0x803768dc */

int FUN_803768dc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_8026f9b0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80376cf0) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80376cf0;
        param_5[1] = FUN_803767d0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x20);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x20);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x1c) = *(byte *)(param_5[7] + 0x1c) | 1;
            iVar5 = FUN_8026fd44(param_5);
          }
        }
        else {
          uVar3 = FUN_80376810(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80376810(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x400 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
          break;
        case 2:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x400 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
          break;
        case 3:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x400 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0xc) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0xc));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0xc) = uVar3;
          break;
        case 4:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x400 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x10) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x10));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x10) = uVar3;
          break;
        case 5:
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x14);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_8026fbd0(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x1c) =
               *(byte *)(iVar5 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8026fd34(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80376cf0 */

void FUN_80376cf0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8026fd68(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80376d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80376d20(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947d20 || param_5 == -1) || (_DAT_80947d10 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808378b0,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947d10 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947d10 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
       (_DAT_80947d10 = (undefined4 *)FUN_80274aa0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947d10 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947d1c = &DAT_80947d14;
      _DAT_80947d18 = 1;
      _DAT_80947d14 = *_DAT_80947d10;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947d10 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947d20 = param_5;
      if (DAT_808378b0 != 0) {
        FUN_800c4d50();
      }
      DAT_808378b0 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 0) {
    puVar6 = _DAT_80947d10;
  }
  else {
    if (uVar1 != 1) {
      return 0;
    }
    puVar6 = _DAT_80947d10 + 1;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80947d18,puVar6);
  return uVar3;
}


/* 0x80376f70 */

void FUN_80376f70(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80376f94 */

undefined4 FUN_80376f94(int param_1)

{
  FUN_80376f70(*(undefined4 *)(param_1 + 0x1c));
  FUN_80376f70(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80376fd4 */

int FUN_80376fd4(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x10), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x10);
  }
  return iVar1;
}


/* 0x80377030 */

int FUN_80377030(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80377268) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_80274aa0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_80377268;
        param_5[1] = FUN_80376f94;
        param_5[2] = FUN_80274c6c;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_80376fd4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80376fd4(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x01')) &&
         ((iVar5 = 10, 0 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 5)))) {
        *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_80274b94(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0xc) =
               *(byte *)(iVar5 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80274be0(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80377268 */

void FUN_80377268(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80274bf8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803772a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803772a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947d34 && param_5 != -1) && (_DAT_80947d30 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378c0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947d30 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037744c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803773b8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803773b8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947d30 = FUN_80272880(param_5,param_4,uVar5), _DAT_80947d30 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947d30 = 0;
  }
  else {
    _DAT_80947d34 = param_5;
    if (DAT_808378c0 != 0) {
      FUN_800c4d50();
    }
    DAT_808378c0 = FUN_800caf9c(param_1);
  }
LAB_8037744c:
  if (uVar5 == 1) {
    iVar1 = _DAT_80947d30 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_80947d30;
  }
  else {
    if (uVar5 != 2) {
      return 0;
    }
    iVar1 = _DAT_80947d30 + 8;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803774e4 */

void FUN_803774e4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80377508 */

undefined4 FUN_80377508(int param_1)

{
  FUN_803774e4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803774e4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80377548 */

int FUN_80377548(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar3 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803777bc) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      FUN_80272880(0xffffffff,param_6,0xffffffff);
      uVar4 = FUN_805f84d4(0x10);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x10);
      *param_5 = FUN_803777bc;
      param_5[1] = FUN_80377508;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0x80520 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 2) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_802729a0(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0xc) =
           *(byte *)(iVar3 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_802729a8(param_2,param_3,param_4,puVar5);
    }
  }
  return iVar3;
}


/* 0x803777bc */

void FUN_803777bc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802729b8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803777ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803777ec(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947d48 || param_5 == -1) || (_DAT_80947d38 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808378c4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947d38 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947d38 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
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
       (_DAT_80947d38 = (undefined4 *)FUN_80272a98(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947d38 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947d44 = &DAT_80947d3c;
      _DAT_80947d40 = 1;
      _DAT_80947d3c = *_DAT_80947d38;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947d38 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947d48 = param_5;
      if (DAT_808378c4 != 0) {
        FUN_800c4d50();
      }
      DAT_808378c4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar3 = _DAT_80947d38 + 2;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    puVar3 = _DAT_80947d38 + 1;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_80947d38[3]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80947d40,puVar3);
  return uVar4;
}


/* 0x80377a7c */

void FUN_80377a7c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80377ab8 */

undefined4 FUN_80377ab8(int param_1)

{
  FUN_80377a7c(*(undefined4 *)(param_1 + 0x1c));
  FUN_80377a7c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80377af8 */

int FUN_80377af8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x14), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x14);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_80377a7c(iVar1);
  }
  return 0;
}


/* 0x80377b70 */

int FUN_80377b70(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80377e6c) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        iVar3 = FUN_80272a98(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_80377e6c;
        param_5[1] = FUN_80377ab8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_80377af8(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_80377af8(iVar3);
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
          if (4 < *(int *)(param_3 + 4)) {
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
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 8;
          }
          if (0xff < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          iVar6 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar6 == 0) {
            return 10;
          }
          if (*(int *)(puVar5[7] + 0xc) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0xc));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0xc) = uVar4;
        }
        iVar6 = FUN_80272c34(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x10) =
               *(byte *)(iVar6 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80272c98(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80377e6c */

void FUN_80377e6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80272d08(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80377ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80377ea0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947d54 && param_5 != -1) && (_DAT_80947d50 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378d0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947d50 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80378048;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80377fb8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80377fb8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947d50 = FUN_802755a0(param_5,param_4,uVar5), _DAT_80947d50 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947d50 = 0;
  }
  else {
    _DAT_80947d54 = param_5;
    if (DAT_808378d0 != 0) {
      FUN_800c4d50();
    }
    DAT_808378d0 = FUN_800caf9c(param_1);
  }
LAB_80378048:
  if (uVar5 == 0) {
    iVar1 = _DAT_80947d50;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = FUN_800c3dd4(*(undefined4 *)(_DAT_80947d50 + 4));
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803780c4 */

void FUN_803780c4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80378100 */

undefined4 FUN_80378100(int param_1)

{
  FUN_803780c4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803780c4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80378140 */

int FUN_80378140(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_802755a0(0xffffffff,param_6,0xffffffff);
  bVar1 = false;
  puVar4 = param_4;
  do {
    if (puVar4 == (undefined4 *)0x0) {
LAB_803781ec:
      if (!bVar1) {
        uVar2 = FUN_805f84d4(0xc);
        param_5[7] = uVar2;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0xc);
        *param_5 = FUN_80378394;
        param_5[1] = FUN_80378100;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
      }
      if (*(char *)((int)param_2 + 10) == '\0') {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (0xff < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      }
      else {
        if (*(char *)((int)param_2 + 10) != '\x01') {
          return 5;
        }
        if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
          return 8;
        }
        if (100 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          return 8;
        }
        iVar3 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
        if (iVar3 == 0) {
          return 10;
        }
        if (*(int *)(puVar4[7] + 4) != 0) {
          FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
        }
        uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(puVar4[7] + 4) = uVar2;
      }
      iVar3 = FUN_802756c4(param_2,param_3,puVar4,param_6);
      if (iVar3 == 0) {
        iVar3 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar3 + 8) =
             *(byte *)(iVar3 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar3 = FUN_802756cc(param_2,param_3,param_4,puVar4);
      }
      return iVar3;
    }
    if (((code *)*puVar4 == FUN_80378394) && (puVar4[7] != 0)) {
      bVar1 = true;
      goto LAB_803781ec;
    }
    puVar4 = (undefined4 *)puVar4[9];
  } while( true );
}


/* 0x80378394 */

void FUN_80378394(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802756dc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803783c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803783c4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947d68 || param_5 == -1) || (_DAT_80947d58 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808378d4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947d58 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947d58 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80947d58 = (undefined4 *)FUN_802757a4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947d58 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947d64 = &DAT_80947d5c;
      _DAT_80947d60 = 1;
      _DAT_80947d5c = *_DAT_80947d58;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947d58 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947d68 = param_5;
      if (DAT_808378d4 != 0) {
        FUN_800c4d50();
      }
      DAT_808378d4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = (undefined4 *)FUN_800b6384(_DAT_80947d58[1]);
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = _DAT_80947d58;
  }
  else if (uVar1 == 2) {
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_80947d58[2]);
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = _DAT_80947d58 + 3;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80947d60,puVar3);
  return uVar4;
}


/* 0x80378690 */

void FUN_80378690(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803786cc */

undefined4 FUN_803786cc(int param_1)

{
  FUN_80378690(*(undefined4 *)(param_1 + 0x1c));
  FUN_80378690(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037870c */

int FUN_8037870c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x18), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x18);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_80378690(iVar1);
  }
  return 0;
}


/* 0x80378784 */

int FUN_80378784(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_802757a4(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80378afc) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_80378afc;
        param_5[1] = FUN_803786cc;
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
            iVar6 = FUN_80275c60(param_5);
          }
        }
        else {
          uVar4 = FUN_8037870c(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_8037870c(iVar3);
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
          if (100 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 8;
          }
          iVar6 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar6 == 0) {
            return 10;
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
          if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
            return 8;
          }
          uVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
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
        iVar6 = FUN_80275a44(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x14) =
               *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80275af8(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80378afc */

void FUN_80378afc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80275c84(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80378b2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80378b2c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947d80 || param_5 == -1) || (_DAT_80947d6c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,DAT_808378d8,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80947d6c + 0x21) & 0x80) == 0 ||
      (bVar1 = uVar2 < 8,
      ((int)(uint)*(byte *)((int)_DAT_80947d6c + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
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
       (_DAT_80947d6c = (undefined4 *)FUN_80275e44(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947d6c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947d7c = &DAT_80947d70;
      _DAT_80947d78 = 1;
      _DAT_80947d70 = *_DAT_80947d6c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947d6c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947d80 = param_5;
      if (DAT_808378d8 != 0) {
        FUN_800c4d50();
      }
      DAT_808378d8 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 8;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80378d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afc70)[uVar2])();
  return uVar4;
}


/* 0x80378e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80378e10(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947d94 && param_5 != -1) && (_DAT_80947d90 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947d98,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947d90 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80378fbc;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80378f28;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80378f28:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947d90 = FUN_80278790(param_5,param_4,uVar5), _DAT_80947d90 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947d90 = 0;
  }
  else {
    _DAT_80947d94 = param_5;
    if (_DAT_80947d98 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947d98 = FUN_800caf9c(param_1);
  }
LAB_80378fbc:
  if (uVar5 == 1) {
    iVar1 = _DAT_80947d90 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_80947d90;
  }
  else if (uVar5 == 2) {
    iVar1 = _DAT_80947d90 + 8;
  }
  else {
    if (uVar5 != 3) {
      return 0;
    }
    iVar1 = FUN_800c3dd4(*(undefined4 *)(_DAT_80947d90 + 0xc));
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x80379088 */

void FUN_80379088(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803790c4 */

undefined4 FUN_803790c4(int param_1)

{
  FUN_80379088(*(undefined4 *)(param_1 + 0x1c));
  FUN_80379088(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80379104 */

int FUN_80379104(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_80278790(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  puVar5 = param_4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_803791b0:
      if (!bVar2) {
        uVar3 = FUN_805f84d4(0x14);
        param_5[7] = uVar3;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0x14);
        *param_5 = FUN_803793c8;
        param_5[1] = FUN_803790c4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
      }
      bVar1 = *(byte *)((int)param_2 + 10);
      if (bVar1 == 1) {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (0xf < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 0) {
          return 10;
        }
        if (0x5a0 < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
      }
      else if (bVar1 == 2) {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (5 < *(int *)(param_3 + 4)) {
          return 10;
        }
        *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
      }
      else {
        if (bVar1 != 3) {
          return 5;
        }
        if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
          return 10;
        }
        if (100 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          return 10;
        }
        if (*(int *)(puVar5[7] + 0xc) != 0) {
          FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0xc));
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(puVar5[7] + 0xc) = uVar3;
      }
      iVar4 = FUN_80278918(param_2,param_3,puVar5,param_6);
      if (iVar4 == 0) {
        iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar4 + 0x10) =
             *(byte *)(iVar4 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar4 = FUN_80278920(param_2,param_3,param_4,puVar5);
      }
      return iVar4;
    }
    if (((code *)*puVar5 == FUN_803793c8) && (puVar5[7] != 0)) {
      bVar2 = true;
      goto LAB_803791b0;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}


/* 0x803793c8 */

void FUN_803793c8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80278930(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803793f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803793f8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947db0 || param_5 == -1) || (_DAT_80947d9c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947db4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947d9c + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 6,
      ((int)(uint)*(byte *)((int)_DAT_80947d9c + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80947d9c = (undefined4 *)FUN_80278a70(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947d9c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947dac = &DAT_80947da0;
      _DAT_80947da8 = 1;
      _DAT_80947da0 = *_DAT_80947d9c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947d9c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947db0 = param_5;
      if (_DAT_80947db4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947db4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 6;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8037960c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afc90)[uVar2])();
  return uVar4;
}


/* 0x803796c8 */

void FUN_803796c8(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80379704 */

undefined4 FUN_80379704(int param_1)

{
  FUN_803796c8(*(undefined4 *)(param_1 + 0x1c));
  FUN_803796c8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80379744 */

int FUN_80379744(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x20), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x20);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_803796c8(iVar1);
  }
  return 0;
}


/* 0x803797bc */

int FUN_803797bc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_80278a70(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80379b60) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80379b60;
        param_5[1] = FUN_80379704;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x20);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x20);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x1c) = *(byte *)(param_5[7] + 0x1c) | 1;
            iVar5 = FUN_80278f2c(param_5);
          }
        }
        else {
          uVar3 = FUN_80379744(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80379744(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
            return 8;
          }
          uVar3 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
          break;
        case 2:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (100 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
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
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x14);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_80278d30(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x1c) =
               *(byte *)(iVar5 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80278dc4(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80379b60 */

void FUN_80379b60(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80278f78(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80379b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80379b90(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947dbc && param_5 != -1) && (_DAT_80947db8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947dc0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947db8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80379d38;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80379ca8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80379ca8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947db8 = FUN_802791a0(param_5,param_4,uVar5), _DAT_80947db8 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947db8 = 0;
  }
  else {
    _DAT_80947dbc = param_5;
    if (_DAT_80947dc0 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947dc0 = FUN_800caf9c(param_1);
  }
LAB_80379d38:
  if (uVar5 == 0) {
    iVar1 = _DAT_80947db8;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = FUN_800c3dd4(*(undefined4 *)(_DAT_80947db8 + 4));
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x80379db4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80379db4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947dd8 || param_5 == -1) || (_DAT_80947dc4 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ddc,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947dc4 + 0x3d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947dc4 + (*(byte *)((int)param_2 + 10) >> 3) + 0x3c) >>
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
       (_DAT_80947dc4 = (undefined4 *)FUN_802791e4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947dc4 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947dd4 = &DAT_80947dc8;
      _DAT_80947dd0 = 1;
      _DAT_80947dc8 = *_DAT_80947dc4;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947dc4 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947dd8 = param_5;
      if (_DAT_80947ddc != 0) {
        FUN_800c4d50();
      }
      _DAT_80947ddc = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 0xe) {
                    /* WARNING: Could not recover jumptable at 0x80379fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806afcc0)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x8037a0fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037a0fc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947de4 && param_5 != -1) && (_DAT_80947de0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947de8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947de0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037a2a4;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037a214;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037a214:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947de0 = FUN_802792c0(param_5,param_4,uVar5), _DAT_80947de0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947de0 = 0;
  }
  else {
    _DAT_80947de4 = param_5;
    if (_DAT_80947de8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947de8 = FUN_800caf9c(param_1);
  }
LAB_8037a2a4:
  if (uVar5 == 0) {
    iVar1 = _DAT_80947de0;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = FUN_800c3dd4(*(undefined4 *)(_DAT_80947de0 + 4));
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x8037a320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037a320(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947e00 || param_5 == -1) || (_DAT_80947dec == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e04,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947dec + 0x35) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947dec + (*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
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
       (_DAT_80947dec = (undefined4 *)FUN_80279304(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947dec == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947dfc = &DAT_80947df0;
      _DAT_80947df8 = 1;
      _DAT_80947df0 = *_DAT_80947dec;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947dec = (undefined4 *)0x0;
    }
    else {
      _DAT_80947e00 = param_5;
      if (_DAT_80947e04 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947e04 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x8037a538. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806afcf8)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x8037a650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8037a650(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947e14 && param_5 != -1) && (_DAT_80947e10 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e18,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947e10 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037a7fc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037a768;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8037a768:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947e10 = FUN_803bb010(param_5,param_4,uVar4), _DAT_80947e10 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947e10 = 0;
  }
  else {
    _DAT_80947e14 = param_5;
    if (_DAT_80947e18 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947e18 = FUN_800caf9c(param_1);
  }
LAB_8037a7fc:
  FUN_800b64a0(uVar4,_DAT_80947e10,param_2,&DAT_80675584);
  return;
}


/* 0x8037a840 */

void FUN_8037a840(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037a864 */

undefined4 FUN_8037a864(int param_1)

{
  FUN_8037a840(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037a840(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037a8a4 */

int FUN_8037a8a4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_8037ac08) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x30);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x30);
      *param_5 = FUN_8037ac08;
      param_5[1] = FUN_8037a864;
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
      if (*(int *)(param_3 + 4) < -0x2d0) {
        return 10;
      }
      if (0x348 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
      break;
    case 2:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (7 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    case 3:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xc < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
      break;
    case 4:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0x1f < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      break;
    case 5:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xc < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
      break;
    case 6:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0x1f < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    case 9:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x24) = *(undefined4 *)(param_3 + 4);
      break;
    case 10:
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0xff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0x28) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_803bb244(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x2c) =
           *(byte *)(iVar2 + 0x2c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803bb24c(param_2,param_3,param_4,puVar4);
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x8037ac08 */

void FUN_8037ac08(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bb484(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037ac38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8037ac38(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947e20 && param_5 != -1) && (_DAT_80947e1c != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e24,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947e1c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037ade4;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037ad50;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8037ad50:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947e1c = FUN_803bb6e4(param_5,param_4,uVar4), _DAT_80947e1c == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947e1c = 0;
  }
  else {
    _DAT_80947e20 = param_5;
    if (_DAT_80947e24 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947e24 = FUN_800caf9c(param_1);
  }
LAB_8037ade4:
  FUN_800b64a0(uVar4,_DAT_80947e1c,param_2,&DAT_80675584);
  return;
}


/* 0x8037ae28 */

void FUN_8037ae28(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037ae4c */

undefined4 FUN_8037ae4c(int param_1)

{
  FUN_8037ae28(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037ae28(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037ae8c */

int FUN_8037ae8c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if ((*param_2 != *param_1 + -1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0)) {
    return 0xb;
  }
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if (((code *)*puVar4 == FUN_8037b13c) && (puVar4[7] != 0)) {
      bVar1 = true;
      break;
    }
  }
  if (!bVar1) {
    uVar2 = FUN_805f84d4(0x1c);
    param_5[7] = uVar2;
    if (param_5[7] == 0) {
      return 0xd;
    }
    FUN_805e5050(param_5[7],0,0x1c);
    *param_5 = FUN_8037b13c;
    param_5[1] = FUN_8037ae4c;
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
    if (4 < *(int *)(param_3 + 4)) {
LAB_8037b118:
      return 10;
    }
    if (*(int *)(param_3 + 4) < 2) {
      return 10;
    }
    *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
    break;
  case 2:
    switch(*(undefined4 *)(param_3 + 4)) {
    case 1:
    case 3:
    case 5:
    case 10:
    case 0x14:
    case 0x1e:
    case 0x2d:
    case 0x3c:
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      goto LAB_8037b118;
    }
    break;
  case 3:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (5 < *(int *)(param_3 + 4)) {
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
  iVar3 = FUN_803bb87c(param_2,param_3,puVar4,param_6);
  if (iVar3 == 0) {
    iVar3 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar3 + 0x18) =
         *(byte *)(iVar3 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar3 = FUN_803bb994(param_2,param_3,param_4,puVar4);
  }
  return iVar3;
}


/* 0x8037b13c */

void FUN_8037b13c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bb9a4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037b16c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037b16c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947e2c && param_5 != -1) && (_DAT_80947e28 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e30,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947e28 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037b314;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037b284;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037b284:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947e28 = FUN_803bb9ac(param_5,param_4,uVar5), _DAT_80947e28 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947e28 = 0;
  }
  else {
    _DAT_80947e2c = param_5;
    if (_DAT_80947e30 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947e30 = FUN_800caf9c(param_1);
  }
LAB_8037b314:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947e28);
  }
  return uVar3;
}


/* 0x8037b360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037b360(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947e48 && param_5 != -1)) || (_DAT_80947e34 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e4c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947e34 + 0x3d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947e34 + (*(byte *)((int)param_2 + 10) >> 3) + 0x3c) >>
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
       (_DAT_80947e34 = (undefined4 *)FUN_803bb9f4(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947e34 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947e44 = &DAT_80947e38;
      _DAT_80947e40 = 1;
      _DAT_80947e38 = *_DAT_80947e34;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947e34 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947e48 = param_5;
      if (_DAT_80947e4c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947e4c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947e34,param_2,&DAT_80947e40);
  return uVar3;
}


/* 0x8037b5a4 */

void FUN_8037b5a4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8037b5e0 */

undefined4 FUN_8037b5e0(int param_1)

{
  FUN_8037b5a4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037b5a4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037b620 */

int FUN_8037b620(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x40), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x40);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return iVar1;
}


/* 0x8037b694 */

int FUN_8037b694(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803bb9f4(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8037ba64) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8037ba64;
        param_5[1] = FUN_8037b5e0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_8037b620(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8037b620(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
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
        default:
          return 5;
        case 7:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
          break;
        case 8:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (99 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x20) = *(undefined4 *)(param_3 + 4);
          break;
        case 9:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0xb < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x24) = *(undefined4 *)(param_3 + 4);
          break;
        case 10:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x28) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xb:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (5 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xc:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x30) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xe:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (5 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x38) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_803bbd8c(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x3c) =
               *(byte *)(iVar5 + 0x3c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803bbfb8(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8037ba64 */

void FUN_8037ba64(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80116dd8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037ba94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8037ba94(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947e54 && param_5 != -1) && (_DAT_80947e50 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e58,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947e50 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037bc40;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037bbac;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8037bbac:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947e50 = FUN_803bcc40(param_5,param_4,uVar4), _DAT_80947e50 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947e50 = 0;
  }
  else {
    _DAT_80947e54 = param_5;
    if (_DAT_80947e58 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947e58 = FUN_800caf9c(param_1);
  }
LAB_8037bc40:
  FUN_800b64a0(uVar4,_DAT_80947e50,param_2,&DAT_80675584);
  return;
}


/* 0x8037bc84 */

void FUN_8037bc84(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037bca8 */

undefined4 FUN_8037bca8(int param_1)

{
  FUN_8037bc84(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037bc84(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037bce8 */

int FUN_8037bce8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_8037bf30) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      uVar4 = FUN_805f84d4(0x2c);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x2c);
      *param_5 = FUN_8037bf30;
      param_5[1] = FUN_8037bca8;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_3 + 4)) {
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
      if (0xb < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 2) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0x78 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_803bcd74(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x28) =
           *(byte *)(iVar3 + 0x28) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_803bce94(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar3 = 0xb;
  }
  return iVar3;
}


/* 0x8037bf30 */

void FUN_8037bf30(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bcea4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037bf60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037bf60(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947e70 && param_5 != -1)) || (_DAT_80947e5c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e74,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947e5c + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947e5c + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_80947e5c = (undefined4 *)FUN_803bcec0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947e5c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947e6c = &DAT_80947e60;
      _DAT_80947e68 = 1;
      _DAT_80947e60 = *_DAT_80947e5c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947e5c = (undefined4 *)0x0;
    }
    else {
      _DAT_80947e70 = param_5;
      if (_DAT_80947e74 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947e74 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947e5c,param_2,&DAT_80947e68);
  return uVar3;
}


/* 0x8037c1a4 */

void FUN_8037c1a4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037c1c8 */

undefined4 FUN_8037c1c8(int param_1)

{
  FUN_8037c1a4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037c1a4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037c208 */

int FUN_8037c208(int param_1)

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


/* 0x8037c264 */

int FUN_8037c264(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803bcec0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8037c520) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8037c520;
        param_5[1] = FUN_8037c1c8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_8037c208(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8037c208(iVar2);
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
        case 2:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
          break;
        case 3:
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_803bd104(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x18) =
               *(byte *)(iVar5 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803bd244(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8037c520 */

void FUN_8037c520(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bd2a0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037c550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037c550(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947e88 && param_5 != -1)) || (_DAT_80947e78 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e8c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947e78 + 0x39) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947e78 + (*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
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
       (_DAT_80947e78 = (undefined4 *)FUN_803bd9dc(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947e78 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947e84 = &DAT_80947e7c;
      _DAT_80947e80 = 1;
      _DAT_80947e7c = *_DAT_80947e78;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947e78 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947e88 = param_5;
      if (_DAT_80947e8c != 0) {
        FUN_800c4d50();
      }
      _DAT_80947e8c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947e78,param_2,&DAT_80947e80);
  return uVar3;
}


/* 0x8037c794 */

void FUN_8037c794(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8037c7d0 */

undefined4 FUN_8037c7d0(int param_1)

{
  FUN_8037c794(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037c794(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037c810 */

int FUN_8037c810(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x3c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x3c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return iVar1;
}


/* 0x8037c884 */

int FUN_8037c884(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803bd9dc(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8037cc2c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8037cc2c;
        param_5[1] = FUN_8037c7d0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_8037c810(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8037c810(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 3:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 6:
          if ((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 4) != 2)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
          break;
        case 7:
          if ((*(int *)(param_3 + 4) != 1) && (*(int *)(param_3 + 4) != 2)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x1c) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        case 9:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (1000 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x24) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xb:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xc:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x30) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_803bda20(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x38) =
               *(byte *)(iVar5 + 0x38) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803bdb00(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8037cc2c */

void FUN_8037cc2c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bdb80(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037cc5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037cc5c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *param_1;
  iVar1 = *param_2;
  uVar6 = 0xffffffff;
  if ((((param_5 == _DAT_80947e94 && param_5 != -1) && (_DAT_80947e90 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947e98,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80947e90 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037ce04;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037cd74;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar1 < 1)) {
LAB_8037cd74:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80947e90 = (undefined4 *)FUN_803bdec0(param_5,param_4,uVar6),
     _DAT_80947e90 == (undefined4 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80947e90 = (undefined4 *)0x0;
  }
  else {
    _DAT_80947e94 = param_5;
    if (_DAT_80947e98 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947e98 = FUN_800caf9c(param_1);
  }
LAB_8037ce04:
  if (uVar6 == 0) {
    puVar3 = (undefined4 *)FUN_800c3dd4(*_DAT_80947e90);
  }
  else {
    if (uVar6 != 1) {
      return 0;
    }
    puVar3 = _DAT_80947e90 + 1;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80675584,puVar3);
  return uVar4;
}


/* 0x8037ce80 */

void FUN_8037ce80(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8037cebc */

undefined4 FUN_8037cebc(int param_1)

{
  FUN_8037ce80(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037ce80(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037cefc */

int FUN_8037cefc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803bdec0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_8037d12c) && (puVar5[7] != 0)) {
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
      *param_5 = FUN_8037d12c;
      param_5[1] = FUN_8037cebc;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\0') {
      piVar4 = *(int **)(param_3 + 4);
      if (piVar4[1] != 1) {
        return 10;
      }
      *(byte *)(piVar4[1] + *piVar4 + -1) = *(byte *)(piVar4[1] + *piVar4 + -1) & 0x80;
      if (*(int *)puVar5[7] != 0) {
        FUN_800c4ce0(*(int *)puVar5[7]);
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)puVar5[7] = uVar3;
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x01') {
        return 5;
      }
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_803bdf90(param_2,param_3,puVar5,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803bdf98(param_2,param_3,param_4,puVar5);
    }
  }
  return iVar2;
}


/* 0x8037d12c */

void FUN_8037d12c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bdfa8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037d15c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037d15c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947ea0 && param_5 != -1) && (_DAT_80947e9c != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ea4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947e9c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037d304;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037d274;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037d274:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947e9c = FUN_803be090(param_5,param_4,uVar5), _DAT_80947e9c == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947e9c = 0;
  }
  else {
    _DAT_80947ea0 = param_5;
    if (_DAT_80947ea4 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947ea4 = FUN_800caf9c(param_1);
  }
LAB_8037d304:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947e9c);
  }
  return uVar3;
}


/* 0x8037d350 */

void FUN_8037d350(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037d374 */

undefined4 FUN_8037d374(int param_1)

{
  FUN_8037d350(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037d350(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037d3b4 */

int FUN_8037d3b4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803be090(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_8037d58c) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_8037d58c;
      param_5[1] = FUN_8037d374;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 0x10000)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803be0fc(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803be140(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x8037d58c */

void FUN_8037d58c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803be150(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037d5bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037d5bc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947eb8 && param_5 != -1)) || (_DAT_80947ea8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ebc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947ea8 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947ea8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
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
       (_DAT_80947ea8 = (undefined4 *)FUN_803be1bc(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947ea8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947eb4 = &DAT_80947eac;
      _DAT_80947eb0 = 1;
      _DAT_80947eac = *_DAT_80947ea8;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947ea8 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947eb8 = param_5;
      if (_DAT_80947ebc != 0) {
        FUN_800c4d50();
      }
      _DAT_80947ebc = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947ea8,param_2,&DAT_80947eb0);
  return uVar3;
}


/* 0x8037d800 */

void FUN_8037d800(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037d824 */

undefined4 FUN_8037d824(int param_1)

{
  FUN_8037d800(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037d800(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037d864 */

int FUN_8037d864(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x14), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x14);
  }
  return iVar1;
}


/* 0x8037d8c0 */

int FUN_8037d8c0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803be1bc(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8037db2c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8037db2c;
        param_5[1] = FUN_8037d824;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_8037d864(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8037d864(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_803be368(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803be424(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8037db2c */

void FUN_8037db2c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803be458(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037db5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037db5c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80947ed8 || param_5 == -1) || (_DAT_80947ec0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947edc,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947ec0 + 6) & 0x80) == 0 ||
      (bVar1 = uVar2 < 6,
      ((int)(uint)*(byte *)((int)_DAT_80947ec0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_80947ec0 =
             (undefined4 *)FUN_803be508(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80947ec0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947ed4 = &DAT_80947ec8;
      _DAT_80947ed0 = 2;
      _DAT_80947ec8 = *_DAT_80947ec0;
      _DAT_80947ecc = _DAT_80947ec0[1];
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947ec0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947ed8 = param_5;
      if (_DAT_80947edc != 0) {
        FUN_800c4d50();
      }
      _DAT_80947edc = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 6;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8037ddd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afed8)[uVar2])();
  return uVar4;
}


/* 0x8037de78 */

void FUN_8037de78(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037de9c */

undefined4 FUN_8037de9c(int param_1)

{
  FUN_8037de78(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037de78(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037dedc */

int FUN_8037dedc(int param_1)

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


/* 0x8037df38 */

int FUN_8037df38(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_30 [4];

  iVar6 = 0;
  local_30[1] = 0;
  if (*param_2 == *param_1 + -2) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_803be508(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar4 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_8037e234) && (puVar5[7] != 0)) &&
            (*(int *)puVar5[7] == local_30[0])) && (((int *)puVar5[7])[1] == local_30[2])) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_8037e234;
        param_5[1] = FUN_8037de9c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 6;
        }
        else {
          uVar3 = FUN_8037dedc(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_8037dedc(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 4) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 5) {
          if (bVar1 != 3) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 5) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x14) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_803be788(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x18) =
               *(byte *)(iVar6 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_803be7bc(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8037e234 */

void FUN_8037e234(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803be860(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037e264 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8037e264(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947ee4 && param_5 != -1) && (_DAT_80947ee0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ee8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947ee0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037e410;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037e37c;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8037e37c:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947ee0 = FUN_803be948(param_5,param_4,uVar4), _DAT_80947ee0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947ee0 = 0;
  }
  else {
    _DAT_80947ee4 = param_5;
    if (_DAT_80947ee8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947ee8 = FUN_800caf9c(param_1);
  }
LAB_8037e410:
  FUN_800b64a0(uVar4,_DAT_80947ee0,param_2,&DAT_80675584);
  return;
}


/* 0x8037e454 */

void FUN_8037e454(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037e478 */

undefined4 FUN_8037e478(int param_1)

{
  FUN_8037e454(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037e454(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037e4b8 */

int FUN_8037e4b8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_8037e73c) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      uVar4 = FUN_805f84d4(0x18);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x18);
      *param_5 = FUN_8037e73c;
      param_5[1] = FUN_8037e478;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
        return 8;
      }
      uVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)(puVar5[7] + 4) = uVar4;
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (3 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 == 2) {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 4) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_803beb90(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x14) =
           *(byte *)(iVar3 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_803beb98(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar3 = 0xb;
  }
  return iVar3;
}


/* 0x8037e73c */

void FUN_8037e73c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803beba8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037e76c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037e76c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947ef0 && param_5 != -1) && (_DAT_80947eec != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ef4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947eec + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    return 0;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0)) goto LAB_8037e890;
  }
  else if ((param_3 != 0xa1) || (0 < iVar3 - iVar1)) goto LAB_8037e890;
  uVar4 = (uint)*(byte *)((int)param_2 + 10);
LAB_8037e890:
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947eec = FUN_803becd0(param_5,param_4,uVar4), _DAT_80947eec == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947eec = 0;
  }
  else {
    _DAT_80947ef0 = param_5;
    if (_DAT_80947ef4 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947ef4 = FUN_800caf9c(param_1);
  }
  return 0;
}


/* 0x8037e940 */

void FUN_8037e940(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037e964 */

undefined4 FUN_8037e964(int param_1)

{
  FUN_8037e940(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037e940(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037e9a4 */

undefined4
FUN_8037e9a4(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803becd0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
      if (((code *)*param_4 == FUN_8037eab4) && (param_4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar2 = FUN_805f84d4(0xc);
      param_5[7] = uVar2;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0xc);
      *param_5 = FUN_8037eab4;
      param_5[1] = FUN_8037e964;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
    }
    uVar2 = 5;
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}


/* 0x8037eab4 */

void FUN_8037eab4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803becf8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037eae4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037eae4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947efc && param_5 != -1) && (_DAT_80947ef8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947f00,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947ef8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037ec8c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037ebfc;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037ebfc:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947ef8 = FUN_803bed5c(param_5,param_4,uVar5), _DAT_80947ef8 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947ef8 = 0;
  }
  else {
    _DAT_80947efc = param_5;
    if (_DAT_80947f00 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947f00 = FUN_800caf9c(param_1);
  }
LAB_8037ec8c:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947ef8);
  }
  return uVar3;
}


/* 0x8037ecd8 */

void FUN_8037ecd8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037ecfc */

undefined4 FUN_8037ecfc(int param_1)

{
  FUN_8037ecd8(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037ecd8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037ed3c */

int FUN_8037ed3c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803bed5c(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_8037ef10) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_8037ef10;
      param_5[1] = FUN_8037ecfc;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 3)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803bed78(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803bedb8(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x8037ef10 */

void FUN_8037ef10(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bee10(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037ef40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037ef40(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947f08 && param_5 != -1) && (_DAT_80947f04 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378e0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947f04 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037f0e8;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037f058;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037f058:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947f04 = FUN_803bef3c(param_5,param_4,uVar5), _DAT_80947f04 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947f04 = 0;
  }
  else {
    _DAT_80947f08 = param_5;
    if (DAT_808378e0 != 0) {
      FUN_800c4d50();
    }
    DAT_808378e0 = FUN_800caf9c(param_1);
  }
LAB_8037f0e8:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947f04);
  }
  return uVar3;
}


/* 0x8037f134 */

void FUN_8037f134(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037f158 */

undefined4 FUN_8037f158(int param_1)

{
  FUN_8037f134(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037f134(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037f198 */

int FUN_8037f198(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar4 == FUN_8037f374) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803bef3c(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_8037f374;
      param_5[1] = FUN_8037f158;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 5)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803bef98(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803befc8(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x8037f374 */

void FUN_8037f374(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bf054(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037f3a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037f3a4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947f10 && param_5 != -1) && (_DAT_80947f0c != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378e4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947f0c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037f54c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037f4bc;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037f4bc:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947f0c = FUN_803bf14c(param_5,param_4,uVar5), _DAT_80947f0c == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947f0c = 0;
  }
  else {
    _DAT_80947f10 = param_5;
    if (DAT_808378e4 != 0) {
      FUN_800c4d50();
    }
    DAT_808378e4 = FUN_800caf9c(param_1);
  }
LAB_8037f54c:
  if (uVar5 == 0) {
    iVar1 = _DAT_80947f0c;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_80947f0c + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x8037f5bc */

void FUN_8037f5bc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8037f5e0 */

undefined4 FUN_8037f5e0(int param_1)

{
  FUN_8037f5bc(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037f5bc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037f620 */

int FUN_8037f620(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar4 == FUN_8037f800) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803bf14c(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(0xc);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0xc);
      *param_5 = FUN_8037f800;
      param_5[1] = FUN_8037f5e0;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\x01') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 3)) {
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803bf240(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 8) =
             *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803bf248(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x8037f800 */

void FUN_8037f800(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bf258(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037f830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037f830(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947f18 && param_5 != -1) && (_DAT_80947f14 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378e8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80947f14 + (*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8037f9d8;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8037f948;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8037f948:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947f14 = (undefined4 *)FUN_803bf318(param_5,param_4,uVar5),
     _DAT_80947f14 == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947f14 = (undefined4 *)0x0;
  }
  else {
    _DAT_80947f18 = param_5;
    if (DAT_808378e8 != 0) {
      FUN_800c4d50();
    }
    DAT_808378e8 = FUN_800caf9c(param_1);
  }
LAB_8037f9d8:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_80947f14);
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,uVar3);
  }
  return uVar3;
}


/* 0x8037fa34 */

void FUN_8037fa34(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8037fa70 */

undefined4 FUN_8037fa70(int param_1)

{
  FUN_8037fa34(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037fa34(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8037fab0 */

int FUN_8037fab0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar4 == FUN_8037fc94) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803bf318(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_8037fc94;
      param_5[1] = FUN_8037fa70;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (*(char *)((int)param_2 + 10) == '\0') {
      if (*(int *)puVar4[7] != 0) {
        FUN_800c4ce0(*(int *)puVar4[7]);
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)puVar4[7] = uVar3;
      iVar2 = FUN_803bf3bc(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803bf4d0(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x8037fc94 */

void FUN_8037fc94(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bf4e0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8037fcd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8037fcd0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947f30 || param_5 == -1) || (_DAT_80947f20 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947f34,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80947f20 + 0x2d) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_80947f20 + (*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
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
       (_DAT_80947f20 = (undefined4 *)FUN_803bfcd0(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947f20 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947f2c = &DAT_80947f24;
      _DAT_80947f28 = 1;
      _DAT_80947f24 = *_DAT_80947f20;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947f20 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947f30 = param_5;
      if (_DAT_80947f34 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947f34 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8037fee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806afef0)[uVar2])();
  return uVar4;
}


/* 0x8037ffb4 */

void FUN_8037ffb4(int param_1)

{
  if (param_1 != 0) {
    FUN_803bfcc8();
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_805f84f8(param_1);
  }
  return;
}

