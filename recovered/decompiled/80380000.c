/* Ghidra pseudocode, grouped by entry address. */

/* 0x80380010 */

undefined4 FUN_80380010(int param_1)

{
  FUN_8037ffb4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8037ffb4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80380050 */

int FUN_80380050(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_803bfcd0(0xffffffff,param_6,*(undefined1 *)((int)param_2 + 10),0xa0,local_28[0]);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if ((((code *)*puVar5 == FUN_8038046c) && (puVar5[7] != 0)) &&
         (*(int *)puVar5[7] == local_28[0])) {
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
      *param_5 = FUN_8038046c;
      param_5[1] = FUN_80380010;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      if (iVar2 == 0) {
        *(int *)param_5[7] = local_28[0];
        *(byte *)(param_5[7] + 0x2c) = *(byte *)(param_5[7] + 0x2c) | 1;
        iVar4 = FUN_803bfdfc(param_5);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        uVar3 = FUN_805f84d4(0x30);
        param_5[8] = uVar3;
        if (param_5[8] == 0) {
          return 0xd;
        }
        FUN_805e4eb0(param_5[7],iVar2,0x30);
        FUN_805e4eb0(param_5[8],iVar2,0x30);
        FUN_805e5050(param_5[7] + 0x2c,0xff,2);
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(param_5[7] + 4) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(param_5[8] + 4) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0xc));
        *(undefined4 *)(param_5[7] + 0xc) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0xc));
        *(undefined4 *)(param_5[8] + 0xc) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(param_5[7] + 0x14) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(param_5[8] + 0x14) = uVar3;
      }
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 1:
      if (*(int *)(puVar5[7] + 4) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 4));
      }
      uVar3 = FUN_800c3ad0(**(undefined4 **)(param_3 + 4),(*(undefined4 **)(param_3 + 4))[1]);
      *(undefined4 *)(puVar5[7] + 4) = uVar3;
      break;
    case 2:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (4 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    case 3:
      if (*(int *)(puVar5[7] + 0xc) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0xc));
      }
      uVar3 = FUN_800c3ad0(**(undefined4 **)(param_3 + 4),(*(undefined4 **)(param_3 + 4))[1]);
      *(undefined4 *)(puVar5[7] + 0xc) = uVar3;
      break;
    default:
      return 5;
    case 5:
      if (*(int *)(puVar5[7] + 0x14) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x14));
      }
      uVar3 = FUN_800c3ad0(**(undefined4 **)(param_3 + 4),(*(undefined4 **)(param_3 + 4))[1]);
      *(undefined4 *)(puVar5[7] + 0x14) = uVar3;
      break;
    case 6:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (4 < *(int *)(param_3 + 4)) {
        return 10;
      }
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_800bd110(*(undefined4 *)(param_3 + 4),uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(puVar5[7] + 0x18) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_803bfd64(param_2,param_3,puVar5,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x2c) =
           *(byte *)(iVar2 + 0x2c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803bfdd8(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x8038046c */

void FUN_8038046c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803bfed4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038049c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038049c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80947f50 || param_5 == -1) || (_DAT_80947f38 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947f54,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947f38 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947f38 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
      uVar1 = 0xffffffff;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80947f38 =
             (undefined4 *)FUN_803c0110(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80947f38 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947f4c = &DAT_80947f40;
      _DAT_80947f48 = 2;
      _DAT_80947f40 = *_DAT_80947f38;
      _DAT_80947f44 = _DAT_80947f38[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947f38 = (undefined4 *)0x0;
    }
    else {
      _DAT_80947f50 = param_5;
      if (_DAT_80947f54 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947f54 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = _DAT_80947f38 + 1;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = _DAT_80947f38;
  }
  else if (uVar1 == 2) {
    puVar3 = _DAT_80947f38 + 2;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)
             FUN_800c3ad0(*(undefined4 *)_DAT_80947f38[3],((undefined4 *)_DAT_80947f38[3])[1]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80947f48,puVar3);
  return uVar4;
}


/* 0x803807b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803807b0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947f70 || param_5 == -1) || (_DAT_80947f60 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947f74,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80947f60 + 0xf) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_80947f60 + (*(byte *)((int)param_2 + 10) >> 3) + 0x3c) >>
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
       (_DAT_80947f60 = (undefined4 *)FUN_803c0fb0(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80947f60 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947f6c = &DAT_80947f64;
      _DAT_80947f68 = 1;
      _DAT_80947f64 = *_DAT_80947f60;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947f60 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947f70 = param_5;
      if (_DAT_80947f74 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947f74 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803809c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806aff30)[uVar2])();
  return uVar4;
}


/* 0x80380aa0 */

void FUN_80380aa0(int param_1)

{
  if (param_1 != 0) {
    FUN_803c0fa8();
    FUN_800c4d50(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80380af0 */

undefined4 FUN_80380af0(int param_1)

{
  FUN_80380aa0(*(undefined4 *)(param_1 + 0x1c));
  FUN_80380aa0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80380b30 */

int FUN_80380b30(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_803c0fb0(0xffffffff,param_6,*(undefined1 *)((int)param_2 + 10),0xa0,local_28[0]);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if ((((code *)*puVar5 == FUN_80380f18) && (puVar5[7] != 0)) &&
         (*(int *)puVar5[7] == local_28[0])) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x40);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x40);
      *param_5 = FUN_80380f18;
      param_5[1] = FUN_80380af0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      if (iVar2 == 0) {
        *(int *)param_5[7] = local_28[0];
        *(byte *)(param_5[7] + 0x3c) = *(byte *)(param_5[7] + 0x3c) | 1;
        iVar4 = FUN_803c113c(param_5);
        if (iVar4 != 0) {
          return iVar4;
        }
      }
      else {
        uVar3 = FUN_805f84d4(0x40);
        param_5[8] = uVar3;
        if (param_5[8] == 0) {
          return 0xd;
        }
        FUN_805e4eb0(param_5[7],iVar2,0x40);
        FUN_805e4eb0(param_5[8],iVar2,0x40);
        FUN_805e5050(param_5[7] + 0x3c,0xff,1);
        uVar3 = FUN_800caf9c(*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(param_5[7] + 4) = uVar3;
        uVar3 = FUN_800caf9c(*(undefined4 *)(iVar2 + 4));
        *(undefined4 *)(param_5[8] + 4) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(param_5[7] + 0x14) = uVar3;
        uVar3 = FUN_800c3dd4(*(undefined4 *)(iVar2 + 0x14));
        *(undefined4 *)(param_5[8] + 0x14) = uVar3;
      }
    }
    switch(*(undefined1 *)((int)param_2 + 10)) {
    case 1:
      if (*(int *)(puVar5[7] + 4) != 0) {
        FUN_800c4d50(*(undefined4 *)(puVar5[7] + 4));
      }
      uVar3 = FUN_800c3e10((*(undefined4 **)(param_3 + 4))[1],**(undefined4 **)(param_3 + 4));
      *(undefined4 *)(puVar5[7] + 4) = uVar3;
      break;
    case 2:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
      break;
    default:
      return 5;
    case 4:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0xe10 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      break;
    case 5:
      if (*(int *)(puVar5[7] + 0x14) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x14));
      }
      uVar3 = FUN_800c3ad0(**(undefined4 **)(param_3 + 4),(*(undefined4 **)(param_3 + 4))[1]);
      *(undefined4 *)(puVar5[7] + 0x14) = uVar3;
      break;
    case 6:
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (4 < *(int *)(param_3 + 4)) {
        return 10;
      }
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(iVar2 + 0x18);
      }
      iVar2 = FUN_800bd110(*(undefined4 *)(param_3 + 4),uVar3);
      if (iVar2 != 0) {
        return iVar2;
      }
      *(undefined4 *)(puVar5[7] + 0x18) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_803c1014(param_2,param_3,puVar5,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x3c) =
           *(byte *)(iVar2 + 0x3c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803c1118(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x80380f18 */

void FUN_80380f18(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c11e0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80380f48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80380f48(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80947f90 || param_5 == -1) || (_DAT_80947f78 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80947f94,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80947f78 + 0x45) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xf,
      ((int)(uint)*(byte *)((int)_DAT_80947f78 + (*(byte *)((int)param_2 + 10) >> 3) + 0x44) >>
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
       (_DAT_80947f78 =
             (undefined4 *)FUN_803c1464(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80947f78 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80947f8c = &DAT_80947f80;
      _DAT_80947f88 = 2;
      _DAT_80947f80 = *_DAT_80947f78;
      _DAT_80947f84 = _DAT_80947f78[1];
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80947f78 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80947f90 = param_5;
      if (_DAT_80947f94 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947f94 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xf;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803811a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806aff68)[uVar2])();
  return uVar4;
}


/* 0x803812d4 */

void FUN_803812d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined1 auStack_48 [28];
  undefined4 *local_2c;

  iVar1 = FUN_800c42fc(param_3);
  iVar4 = 0;
  iVar5 = iVar1;
  if ((iVar1 != 0) && (iVar2 = FUN_800caf9c(param_2), iVar4 = iVar2, iVar2 != 0)) {
    FUN_805e5050(auStack_48,0,0x28);
    FUN_805e5050(&local_88,0,0x40);
    local_2c = &local_88;
    iVar3 = FUN_803c113c(auStack_48);
    if (iVar3 == 0) {
      FUN_800c4d50(local_84);
      FUN_800c4ce0(local_74);
      iVar5 = 0;
      iVar4 = 0;
      local_78 = param_5;
      local_70 = 1;
      local_88 = param_1;
      local_84 = iVar2;
      local_80 = param_4;
      local_74 = iVar1;
      FUN_803c11e0(&local_88,0,3);
    }
  }
  FUN_800c4d50(iVar4);
  FUN_800c4ce0(iVar5);
  return;
}


/* 0x80381400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80381400(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80947fa4 && param_5 != -1) && (_DAT_80947fa0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947fa8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947fa0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803815a8;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80381518;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80381518:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80947fa0 = FUN_803c18e8(param_5,param_4,uVar5), _DAT_80947fa0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80947fa0 = 0;
  }
  else {
    _DAT_80947fa4 = param_5;
    if (_DAT_80947fa8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947fa8 = FUN_800caf9c(param_1);
  }
LAB_803815a8:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80947fa0);
  }
  return uVar3;
}


/* 0x803815f4 */

void FUN_803815f4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80381618 */

undefined4 FUN_80381618(int param_1)

{
  FUN_803815f4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803815f4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80381658 */

int FUN_80381658(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80381814) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_80381814;
      param_5[1] = FUN_80381618;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, -1 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 0x10000)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803c1954(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803c195c(param_2,param_3,param_4,puVar4);
      }
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x80381814 */

void FUN_80381814(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c196c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80381844 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80381844(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80947fc0 || param_5 == -1) || (_DAT_80947fac == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947fc4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80947fac + 0x41) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80947fac + (*(byte *)((int)param_2 + 10) >> 3) + 0x40) >>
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
       (_DAT_80947fac = (undefined4 *)FUN_803c1a20(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80947fac == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947fbc = &DAT_80947fb0;
      _DAT_80947fb8 = 1;
      _DAT_80947fb0 = *_DAT_80947fac;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947fac = (undefined4 *)0x0;
    }
    else {
      _DAT_80947fc0 = param_5;
      if (_DAT_80947fc4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80947fc4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 0xd) {
                    /* WARNING: Could not recover jumptable at 0x80381a5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806affb0)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x80381b88 */

void FUN_80381b88(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x2c));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80381bd0 */

undefined4 FUN_80381bd0(int param_1)

{
  FUN_80381b88(*(undefined4 *)(param_1 + 0x1c));
  FUN_80381b88(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80381c10 */

int FUN_80381c10(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x44), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x44);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  return iVar1;
}


/* 0x80381c94 */

int FUN_80381c94(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803c1a20(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803820e4) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803820e4;
        param_5[1] = FUN_80381bd0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x44);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x44);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x40) = *(byte *)(param_5[7] + 0x40) | 1;
            iVar5 = FUN_803c1e40(param_5);
          }
        }
        else {
          uVar3 = FUN_80381c10(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80381c10(iVar2);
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
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
          break;
        case 2:
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
          break;
        case 3:
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0x7fffffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        case 0xb:
          if (*(int *)(puVar4[7] + 0x2c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x2c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x2c) = uVar3;
          break;
        case 0xc:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) == 3) {
            return 10;
          }
          if (iVar2 == 0) {
            if (*(int *)(param_3 + 4) == 2) {
              return 0xc;
            }
            iVar2 = *(int *)(param_3 + 4);
            iVar5 = 1;
          }
          else {
            if (*(int *)(param_3 + 4) == 4) {
              return 0xc;
            }
            iVar2 = *(int *)(param_3 + 4);
            iVar5 = 5;
          }
          if (iVar2 == iVar5) {
            return 0xc;
          }
          *(undefined4 *)(puVar4[7] + 0x30) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xd:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x34) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_803c1b20(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x40) =
               *(byte *)(iVar5 + 0x40) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803c1c9c(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803820e4 */

void FUN_803820e4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c1f08(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80382120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80382120(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947fd4 && param_5 != -1) && (_DAT_80947fd0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947fd8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947fd0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803822cc;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80382238;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_80382238:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947fd0 = FUN_800df230(param_5,param_4,uVar4), _DAT_80947fd0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947fd0 = 0;
  }
  else {
    _DAT_80947fd4 = param_5;
    if (_DAT_80947fd8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947fd8 = FUN_800caf9c(param_1);
  }
LAB_803822cc:
  FUN_800b64a0(uVar4,_DAT_80947fd0,param_2,&DAT_80675584);
  return;
}


/* 0x80382310 */

void FUN_80382310(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80382334 */

undefined4 FUN_80382334(int param_1)

{
  FUN_80382310(*(undefined4 *)(param_1 + 0x1c));
  FUN_80382310(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80382374 */

int FUN_80382374(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_800df230(0xffffffff,param_6,0xffffffff);
  bVar1 = false;
  puVar4 = param_4;
  do {
    if (puVar4 == (undefined4 *)0x0) {
LAB_80382420:
      if (!bVar1) {
        uVar2 = FUN_805f84d4(0x1c);
        param_5[7] = uVar2;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0x1c);
        *param_5 = FUN_803825e4;
        param_5[1] = FUN_80382334;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
      }
      switch(*(undefined1 *)((int)param_2 + 10)) {
      case 0:
        iVar3 = *(int *)(param_3 + 4);
        if (iVar3 < 1) {
          return 10;
        }
        if ((2 < iVar3) && (iVar3 != 4)) {
          return 10;
        }
        break;
      case 1:
      case 2:
      case 3:
      case 4:
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_3 + 4)) {
          return 10;
        }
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
      iVar3 = FUN_800df2d0(param_2,param_3,puVar4,param_6);
      if ((iVar3 == 0) && (iVar3 = FUN_800b658c(param_2,puVar4[7],param_3), iVar3 == 0)) {
        iVar3 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar3 + 0x18) =
             *(byte *)(iVar3 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar3 = FUN_800df2d8(param_2,param_3,param_4,puVar4);
      }
      return iVar3;
    }
    if (((code *)*puVar4 == FUN_803825e4) && (puVar4[7] != 0)) {
      bVar1 = true;
      goto LAB_80382420;
    }
    puVar4 = (undefined4 *)puVar4[9];
  } while( true );
}


/* 0x803825e4 */

void FUN_803825e4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800df2e8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80382614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80382614(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80947fe0 && param_5 != -1) && (_DAT_80947fdc != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947fe4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80947fdc + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803827c0;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038272c;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8038272c:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80947fdc = FUN_800df57c(param_5,param_4,uVar4), _DAT_80947fdc == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80947fdc = 0;
  }
  else {
    _DAT_80947fe0 = param_5;
    if (_DAT_80947fe4 != 0) {
      FUN_800c4d50();
    }
    _DAT_80947fe4 = FUN_800caf9c(param_1);
  }
LAB_803827c0:
  FUN_800b64a0(uVar4,_DAT_80947fdc,param_2,&DAT_80675584);
  return;
}


/* 0x80382804 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80382804(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80947ff8 && param_5 != -1)) || (_DAT_80947fe8 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80947ffc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80947fe8 + 8) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80947fe8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80947fe8 = FUN_803c3e08(param_5,param_4,uVar1,param_3,local_28), _DAT_80947fe8 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80947ff4 = &DAT_80947fec;
      _DAT_80947ff0 = 1;
      _DAT_80947fec = *(undefined4 *)(_DAT_80947fe8 + 4);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80947fe8 = 0;
    }
    else {
      _DAT_80947ff8 = param_5;
      if (_DAT_80947ffc != 0) {
        FUN_800c4d50();
      }
      _DAT_80947ffc = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80947fe8,param_2,&DAT_80947ff0);
  return uVar3;
}


/* 0x80382a48 */

void FUN_80382a48(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80382a84 */

undefined4 FUN_80382a84(int param_1)

{
  FUN_80382a48(*(undefined4 *)(param_1 + 0x1c));
  FUN_80382a48(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80382ac4 */

int * FUN_80382ac4(int *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)FUN_805f84d4(0xc), piVar1 != (int *)0x0)) {
    FUN_805e4eb0(piVar1,param_1,0xc);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    if (*param_1 == 0) {
      return piVar1;
    }
    if (*piVar1 != 0) {
      return piVar1;
    }
    FUN_80382a48(piVar1);
  }
  return (int *)0x0;
}


/* 0x80382b48 */

int FUN_80382b48(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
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
      iVar2 = FUN_803c3e08(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_80382ca8) && (param_4[7] != 0)) &&
           (*(int *)(param_4[7] + 4) == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80382ca8;
        param_5[1] = FUN_80382a84;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_80382ac4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_80382ac4(iVar2);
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


/* 0x80382ca8 */

void FUN_80382ca8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c3e64(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80382cd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80382cd8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948010 && param_5 != -1)) || (_DAT_80948000 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948014,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948000 + 8) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80948000 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948000 = FUN_803c6224(param_5,param_4,uVar1,param_3,local_28), _DAT_80948000 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094800c = &DAT_80948004;
      _DAT_80948008 = 1;
      _DAT_80948004 = *(undefined4 *)(_DAT_80948000 + 4);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948000 = 0;
    }
    else {
      _DAT_80948010 = param_5;
      if (_DAT_80948014 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948014 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948000,param_2,&DAT_80948008);
  return uVar3;
}


/* 0x80382f1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80382f1c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948028 && param_5 != -1)) || (_DAT_80948018 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094802c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948018 + 8) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80948018 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948018 = FUN_803c622c(param_5,param_4,uVar1,param_3,local_28), _DAT_80948018 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948024 = &DAT_8094801c;
      _DAT_80948020 = 1;
      _DAT_8094801c = *(undefined4 *)(_DAT_80948018 + 4);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948018 = 0;
    }
    else {
      _DAT_80948028 = param_5;
      if (_DAT_8094802c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094802c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948018,param_2,&DAT_80948020);
  return uVar3;
}


/* 0x80383160 */

void FUN_80383160(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8038319c */

undefined4 FUN_8038319c(int param_1)

{
  FUN_80383160(*(undefined4 *)(param_1 + 0x1c));
  FUN_80383160(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803831dc */

int * FUN_803831dc(int *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)FUN_805f84d4(0xc), piVar1 != (int *)0x0)) {
    FUN_805e4eb0(piVar1,param_1,0xc);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    if (*param_1 == 0) {
      return piVar1;
    }
    if (*piVar1 != 0) {
      return piVar1;
    }
    FUN_80383160(piVar1);
  }
  return (int *)0x0;
}


/* 0x80383260 */

int FUN_80383260(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803c622c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803834a0) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 4) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803834a0;
        param_5[1] = FUN_8038319c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803831dc(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803831dc(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if ((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\0')) {
        iVar5 = 8;
        if (5 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 7) {
            iVar5 = FUN_803c6290(param_2,param_3,puVar4,param_6);
            if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
              iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
              *(byte *)(iVar5 + 8) =
                   *(byte *)(iVar5 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
              iVar5 = FUN_803c6318(param_2,param_3,param_4,puVar4);
            }
          }
          else {
            iVar5 = 8;
          }
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803834a0 */

void FUN_803834a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c6388(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803834d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803834d0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80948034 && param_5 != -1) && (_DAT_80948030 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948038,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948030 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038367c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803835e8;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803835e8:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80948030 = FUN_803c4db0(param_5,param_4,uVar4), _DAT_80948030 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80948030 = 0;
  }
  else {
    _DAT_80948034 = param_5;
    if (_DAT_80948038 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948038 = FUN_800caf9c(param_1);
  }
LAB_8038367c:
  FUN_800b64a0(uVar4,_DAT_80948030,param_2,&DAT_80675584);
  return;
}


/* 0x803836c0 */

void FUN_803836c0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803836e4 */

undefined4 FUN_803836e4(int param_1)

{
  FUN_803836c0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803836c0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80383724 */

int FUN_80383724(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_803c4db0(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
    if (((code *)*puVar5 == FUN_80383938) && (puVar5[7] != 0)) {
      bVar2 = true;
      break;
    }
  }
  if (!bVar2) {
    uVar3 = FUN_805f84d4(0x10);
    param_5[7] = uVar3;
    if (param_5[7] == 0) {
      return 0xd;
    }
    FUN_805e5050(param_5[7],0,0x10);
    *param_5 = FUN_80383938;
    param_5[1] = FUN_803836e4;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar5 = param_5;
  }
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 != 1) {
    if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      goto LAB_8038388c;
    }
    if (bVar1 != 2) {
      return 5;
    }
  }
  if (*(int *)(param_3 + 4) < 1) {
    return 10;
  }
  if (2 < *(int *)(param_3 + 4)) {
    return 10;
  }
LAB_8038388c:
  iVar4 = FUN_803c4f54(param_2,param_3,puVar5,param_6);
  if ((iVar4 == 0) && (iVar4 = FUN_800b658c(param_2,puVar5[7],param_3), iVar4 == 0)) {
    iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar4 + 0xc) =
         *(byte *)(iVar4 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar4 = FUN_803c4fa0(param_2,param_3,param_4,puVar5);
  }
  return iVar4;
}


/* 0x80383938 */

void FUN_80383938(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c4fb0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80383968 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80383968(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948050 && param_5 != -1)) || (_DAT_8094803c == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948054,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094803c + 0x21) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_8094803c + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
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
       (_DAT_8094803c = FUN_803c50dc(param_5,param_4,uVar1,param_3,local_28), _DAT_8094803c == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094804c = &DAT_80948040;
      _DAT_80948048 = 1;
      _DAT_80948040 = *(undefined4 *)(_DAT_8094803c + 0x1c);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094803c = 0;
    }
    else {
      _DAT_80948050 = param_5;
      if (_DAT_80948054 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948054 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094803c,param_2,&DAT_80948048);
  return uVar3;
}


/* 0x80383bac */

void FUN_80383bac(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80383bd0 */

undefined4 FUN_80383bd0(int param_1)

{
  FUN_80383bac(*(undefined4 *)(param_1 + 0x1c));
  FUN_80383bac(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80383c10 */

int FUN_80383c10(int param_1)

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


/* 0x80383c6c */

int FUN_80383c6c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_803c50dc(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if ((((code *)*puVar4 == FUN_80383f10) && (puVar4[7] != 0)) &&
       (*(int *)(puVar4[7] + 0x1c) == local_28[0])) {
      bVar1 = true;
      break;
    }
  }
  iVar2 = 0;
  if (!bVar1) {
    *param_5 = FUN_80383f10;
    param_5[1] = FUN_80383bd0;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar4 = param_5;
    if (iVar5 == 0) {
      iVar2 = 0xb;
    }
    else {
      uVar3 = FUN_80383c10(iVar5);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar2 = 0xd;
      }
      uVar3 = FUN_80383c10(iVar5);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar2 = 0xd;
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  default:
    return 5;
  case 3:
  case 6:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 3;
    break;
  case 4:
    if (*(int *)(param_3 + 4) < 0x44) {
      return 10;
    }
    if (0xffff < *(int *)(param_3 + 4)) {
      return 10;
    }
  case 0:
  case 1:
    goto LAB_80383e60;
  case 5:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 4;
  }
  if (!bVar1) {
    return 10;
  }
LAB_80383e60:
  iVar5 = FUN_803c5488(param_2,param_3,puVar4,param_6);
  if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
    iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar5 + 0x20) =
         *(byte *)(iVar5 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar5 = FUN_803c5600(param_2,param_3,param_4,puVar4);
  }
  return iVar5;
}


/* 0x80383f10 */

void FUN_80383f10(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c5744(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80383f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80383f40(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_80948080 && param_5 != -1)) || (_DAT_80948058 == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948084,*param_2), iVar2 != 0)) ||
     (((_DAT_80948058[5] & 0x80000000) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948058 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948058 = (uint *)FUN_803c5ba0(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948058 == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094807c = &DAT_80948060;
      _DAT_80948078 = 5;
      _DAT_80948060 = _DAT_80948058[3];
      _DAT_80948064 = *_DAT_80948058 >> 0x18;
      _DAT_80948068 = *_DAT_80948058 >> 0x10 & 0xff;
      _DAT_8094806c = *_DAT_80948058 >> 8 & 0xff;
      _DAT_80948070 = *_DAT_80948058 & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948058 = (uint *)0x0;
    }
    else {
      _DAT_80948080 = param_5;
      if (_DAT_80948084 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948084 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948058,param_2,&DAT_80948078);
  return uVar3;
}


/* 0x80384214 */

void FUN_80384214(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80384238 */

undefined4 FUN_80384238(int param_1)

{
  FUN_80384214(*(undefined4 *)(param_1 + 0x1c));
  FUN_80384214(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80384278 */

int FUN_80384278(int param_1)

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


/* 0x803842d4 */

int FUN_803842d4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  if (*param_2 == *param_1 + -5) {
    iVar1 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b53cc(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_803c5ba0(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_803845e8) && (puVar4[7] != 0)) &&
            (((int *)puVar4[7])[3] == local_30[0])) && (*(int *)puVar4[7] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_803845e8;
        param_5[1] = FUN_80384238;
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
            iVar5 = FUN_803c607c(param_5);
          }
        }
        else {
          uVar2 = FUN_80384278(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80384278(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) != '\x01') {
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
        iVar5 = FUN_803c5d48(param_2,param_3,puVar4,param_6);
        if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x14) =
               *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803c5e48(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803845e8 */

void FUN_803845e8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c60e0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80384618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80384618(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 != _DAT_80948298 || param_5 == -1)) && (_DAT_80948088 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094829c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80948088 + 2) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80948088 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_80384888;
  iVar5 = *param_2;
  iVar2 = FUN_800b6260(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5fb8(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_80384788:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_803c3e6c(param_5,param_4,uVar1,param_3,local_30);
    _DAT_80948088 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_80384788;
    _DAT_80948294 = &DAT_80948090;
    _DAT_80948090 = *(undefined4 *)*piVar3;
    _DAT_80948290 = 1;
    iVar5 = 0;
    iVar2 = _DAT_80948290;
    if (0 < *(int *)*piVar3) {
      do {
        *(undefined4 *)(_DAT_80948294 + iVar2 * 4) =
             *(undefined4 *)(iVar5 * 4 + *(int *)(*piVar3 + 4));
        _DAT_80948290 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80948290 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_80948290;
      } while (iVar5 < *(int *)*piVar3);
    }
  }
  FUN_800c4d50(local_30);
  if (uVar1 == 0xffffffff) {
    _DAT_80948088 = (int *)0x0;
  }
  else {
    _DAT_80948298 = param_5;
    if (_DAT_8094829c != 0) {
      FUN_800c4d50();
    }
    _DAT_8094829c = FUN_800caf9c(param_1);
  }
LAB_80384888:
  uVar4 = FUN_800b64a0(uVar1,_DAT_80948088,param_2,&DAT_80948290);
  return uVar4;
}


/* 0x803848cc */

void FUN_803848cc(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4d50(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80384908 */

undefined4 FUN_80384908(int param_1)

{
  FUN_803848cc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803848cc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80384948 */

int * FUN_80384948(int *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (int *)0x0) && (piVar1 = (int *)FUN_805f84d4(0xc), piVar1 != (int *)0x0)) {
    FUN_805e4eb0(piVar1,param_1,0xc);
    iVar2 = FUN_800caf9c(*param_1);
    *piVar1 = iVar2;
    if (*param_1 == 0) {
      return piVar1;
    }
    if (*piVar1 != 0) {
      return piVar1;
    }
    FUN_803848cc(piVar1);
  }
  return (int *)0x0;
}


/* 0x803849cc */

int FUN_803849cc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *param_2;
  local_2c = 0;
  local_30 = 0;
  iVar2 = FUN_800b6260(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 == *param_1) {
    iVar2 = FUN_800b5fb8(param_1,iVar4,&local_30,0xa0,&local_2c);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      bVar1 = false;
      iVar2 = FUN_803c3e6c(0xffffffff,param_6,0xffffffff,0xa0,local_30);
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80384c50) && (puVar5[7] != 0)) &&
           (iVar4 = FUN_800cad54(*(undefined4 *)puVar5[7],local_30), iVar4 == 0)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80384c50;
        param_5[1] = FUN_80384908;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar3 = FUN_80384948(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_80384948(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      FUN_800c4d50(local_30);
      if ((((iVar6 == 0) && (iVar6 = 5, *(char *)((int)param_2 + 10) == '\x01')) &&
          ((iVar6 = 10, -1 < *(int *)(param_3 + 4) &&
           ((iVar6 = 10, *(int *)(param_3 + 4) < 0x10000 &&
            (iVar6 = FUN_803c3f74(param_2,param_3,puVar5,param_6), iVar6 == 0)))))) &&
         (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | '\x01' << (*(byte *)((int)param_2 + 10) & 7);
        iVar6 = FUN_803c4018(param_2,param_3,param_4,puVar5);
      }
    }
    else {
      FUN_800c4d50(local_30);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80384c50 */

void FUN_80384c50(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c4054(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80384c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80384c80(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_809482b0 && param_5 != -1)) || (_DAT_809482a0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809482b4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_809482a0 + 0x2d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809482a0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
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
       (_DAT_809482a0 = (undefined4 *)FUN_803c42f0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_809482a0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809482ac = &DAT_809482a4;
      _DAT_809482a8 = 1;
      _DAT_809482a4 = *_DAT_809482a0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809482a0 = (undefined4 *)0x0;
    }
    else {
      _DAT_809482b0 = param_5;
      if (_DAT_809482b4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809482b4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_809482a0,param_2,&DAT_809482a8);
  return uVar3;
}


/* 0x80384ec4 */

void FUN_80384ec4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80384f18 */

undefined4 FUN_80384f18(int param_1)

{
  FUN_80384ec4(*(undefined4 *)(param_1 + 0x1c));
  FUN_80384ec4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80384f58 */

int FUN_80384f58(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x30), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x30);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (((*(int *)(param_1 + 8) == 0) || (*(int *)(iVar1 + 8) != 0)) &&
       ((*(int *)(param_1 + 0xc) == 0 || (*(int *)(iVar1 + 0xc) != 0)))) {
      if (*(int *)(param_1 + 0x10) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0x10) != 0) {
        return iVar1;
      }
    }
    FUN_80384ec4(iVar1);
  }
  return 0;
}


/* 0x8038502c */

int FUN_8038502c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_803c42f0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if ((((code *)*puVar4 == FUN_80385408) && (puVar4[7] != 0)) &&
       (*(int *)puVar4[7] == local_28[0])) {
      bVar1 = true;
      break;
    }
  }
  iVar2 = 0;
  if (!bVar1) {
    *param_5 = FUN_80385408;
    param_5[1] = FUN_80384f18;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar4 = param_5;
    if (iVar5 == 0) {
      uVar3 = FUN_805f84d4(0x30);
      param_5[7] = uVar3;
      iVar2 = 0xd;
      if (param_5[7] != 0) {
        FUN_805e5050(param_5[7],0,0x30);
        param_5[8] = 0;
        *(int *)param_5[7] = local_28[0];
        *(byte *)(param_5[7] + 0x2c) = *(byte *)(param_5[7] + 0x2c) | 1;
        iVar2 = FUN_803c4944(param_5);
      }
    }
    else {
      uVar3 = FUN_80384f58(iVar5);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar2 = 0xd;
      }
      uVar3 = FUN_80384f58(iVar5);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar2 = 0xd;
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 1:
  case 7:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (2 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 2:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 8;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x21;
    goto LAB_803852d0;
  case 4:
    iVar5 = *(int *)(param_3 + 4);
    if ((0 < *(int *)(iVar5 + 4)) && (*(int *)(iVar5 + 4) < 0x100)) break;
    if (*(int *)(iVar5 + 4) < 1) {
      return 8;
    }
    bVar1 = *(int *)(iVar5 + 4) < 0x100;
LAB_803852d0:
    if (!bVar1) {
      return 8;
    }
    break;
  case 5:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    if (0x1f < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 6:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (6 < *(int *)(param_3 + 4)) {
      return 10;
    }
    uVar3 = 0;
    if (iVar5 != 0) {
      uVar3 = *(undefined4 *)(iVar5 + 0x18);
    }
    iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
    if (iVar5 != 0) {
      return iVar5;
    }
    break;
  case 8:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    if (0xff < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 9:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    if (0x7fffffff < *(int *)(param_3 + 4)) {
      return 10;
    }
  case 3:
    break;
  default:
    return 5;
  }
  iVar5 = FUN_803c46dc(param_2,param_3,puVar4,param_6);
  if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
    iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar5 + 0x2c) =
         *(byte *)(iVar5 + 0x2c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar5 = FUN_803c4880(param_2,param_3,param_4,puVar4);
  }
  return iVar5;
}


/* 0x80385408 */

void FUN_80385408(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c49f4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80385438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80385438(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_809482bc && param_5 != -1) && (_DAT_809482b8 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378f0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809482b8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    return 0;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0)) goto LAB_8038555c;
  }
  else if ((param_3 != 0xa1) || (0 < iVar3 - iVar1)) goto LAB_8038555c;
  uVar4 = (uint)*(byte *)((int)param_2 + 10);
LAB_8038555c:
  if ((uVar4 == 0xffffffff) ||
     (_DAT_809482b8 = FUN_803c64b4(param_5,param_4,uVar4), _DAT_809482b8 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_809482b8 = 0;
  }
  else {
    _DAT_809482bc = param_5;
    if (DAT_808378f0 != 0) {
      FUN_800c4d50();
    }
    DAT_808378f0 = FUN_800caf9c(param_1);
  }
  return 0;
}


/* 0x8038560c */

void FUN_8038560c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80385648 */

undefined4 FUN_80385648(int param_1)

{
  FUN_8038560c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038560c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80385688 */

undefined4
FUN_80385688(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
      if (((code *)*param_4 == FUN_80385798) && (param_4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803c64b4(0xffffffff,param_6,0xffffffff);
      uVar2 = FUN_805f84d4(8);
      param_5[7] = uVar2;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_80385798;
      param_5[1] = FUN_80385648;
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


/* 0x80385798 */

void FUN_80385798(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c654c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803857c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803857c8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809482e0 || param_5 == -1) || (_DAT_809482c0 == (uint *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808378f4,*param_2), iVar2 != 0)) ||
     (((_DAT_809482c0[3] & 0x80000000) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809482c0 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 4) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b53cc(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809482c0 = (uint *)FUN_803c6574(param_5,param_4,uVar1,param_3,local_28),
       _DAT_809482c0 == (uint *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809482dc = &DAT_809482c8;
      _DAT_809482d8 = 4;
      _DAT_809482c8 = *_DAT_809482c0 >> 0x18;
      _DAT_809482cc = *_DAT_809482c0 >> 0x10 & 0xff;
      _DAT_809482d0 = *_DAT_809482c0 >> 8 & 0xff;
      _DAT_809482d4 = *_DAT_809482c0 & 0xff;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809482c0 = (uint *)0x0;
    }
    else {
      _DAT_809482e0 = param_5;
      if (DAT_808378f4 != 0) {
        FUN_800c4d50();
      }
      DAT_808378f4 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x80385a2c */

void FUN_80385a2c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80385a50 */

undefined4 FUN_80385a50(int param_1)

{
  FUN_80385a2c(*(undefined4 *)(param_1 + 0x1c));
  FUN_80385a2c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80385a90 */

int FUN_80385a90(int param_1)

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


/* 0x80385aec */

int FUN_80385aec(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [2];

  iVar4 = 0;
  local_18[1] = 0;
  if (*param_2 == *param_1 + -4) {
    iVar2 = FUN_800b53cc(param_1,*param_2,local_18,0xa0,local_18 + 1);
    if (iVar2 < 0) {
      iVar4 = 0xb;
    }
    if (iVar4 == 0) {
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_80385c4c) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_803c6574(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
        *param_5 = FUN_80385c4c;
        param_5[1] = FUN_80385a50;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          iVar4 = 0xb;
        }
        else {
          uVar3 = FUN_80385a90(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_80385a90(iVar2);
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


/* 0x80385c4c */

void FUN_80385c4c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c6714(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80385c7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80385c7c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_809482e8 && param_5 != -1) && (_DAT_809482e4 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808378f8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_809482e4 + (*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80385e24;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80385d94;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80385d94:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_809482e4 = (undefined4 *)FUN_803c6754(param_5,param_4,uVar5),
     _DAT_809482e4 == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_809482e4 = (undefined4 *)0x0;
  }
  else {
    _DAT_809482e8 = param_5;
    if (DAT_808378f8 != 0) {
      FUN_800c4d50();
    }
    DAT_808378f8 = FUN_800caf9c(param_1);
  }
LAB_80385e24:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_809482e4);
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,uVar3);
  }
  return uVar3;
}


/* 0x80385e80 */

void FUN_80385e80(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80385ebc */

undefined4 FUN_80385ebc(int param_1)

{
  FUN_80385e80(*(undefined4 *)(param_1 + 0x1c));
  FUN_80385e80(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80385efc */

int FUN_80385efc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar4 == FUN_80386100) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803c6754(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_80386100;
      param_5[1] = FUN_80385ebc;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (*(char *)((int)param_2 + 10) == '\0') {
      iVar2 = 8;
      if ((0 < *(int *)(*(int *)(param_3 + 4) + 4)) &&
         (iVar2 = 8, *(int *)(*(int *)(param_3 + 4) + 4) < 0x501)) {
        if (*(int *)puVar4[7] != 0) {
          FUN_800c4ce0(*(int *)puVar4[7]);
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)puVar4[7] = uVar3;
        iVar2 = FUN_803c67f4(param_2,param_3,puVar4,param_6);
        if (iVar2 == 0) {
          iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar2 + 4) =
               *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar2 = FUN_803c67fc(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  return iVar2;
}


/* 0x80386100 */

void FUN_80386100(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c680c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80386130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80386130(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948300 || param_5 == -1) || (_DAT_809482f0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948304,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809482f0 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809482f0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_809482f0 = (undefined4 *)FUN_80116144(param_5,param_4,uVar1,param_3,local_28),
       _DAT_809482f0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809482fc = &DAT_809482f4;
      _DAT_809482f8 = 1;
      _DAT_809482f4 = *_DAT_809482f0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809482f0 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948300 = param_5;
      if (_DAT_80948304 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948304 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar6 = _DAT_809482f0 + 2;
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    puVar6 = _DAT_809482f0 + 1;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar6 = _DAT_809482f0 + 3;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_809482f8,puVar6);
  return uVar3;
}


/* 0x803863b0 */

void FUN_803863b0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803863d4 */

undefined4 FUN_803863d4(int param_1)

{
  FUN_803863b0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803863b0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80386414 */

int FUN_80386414(int param_1)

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


/* 0x80386470 */

int FUN_80386470(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_80116144(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_8038675c) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_8038675c;
        param_5[1] = FUN_803863d4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 6;
        }
        else {
          uVar4 = FUN_80386414(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_80386414(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if ((*(int *)(param_3 + 4) < 0) || (0xff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          if ((*(int *)(param_3 + 4) < 0) || (0xff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_801161c8(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x14) =
               *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_801161d0(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8038675c */

void FUN_8038675c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801161f8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038678c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038678c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948318 || param_5 == -1) || (_DAT_80948308 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094831c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80948308 + 0x31) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948308 + (*(byte *)((int)param_2 + 10) >> 3) + 0x30) >>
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
       (_DAT_80948308 = (undefined4 *)FUN_80116234(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948308 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948314 = &DAT_8094830c;
      _DAT_80948310 = 1;
      _DAT_8094830c = *_DAT_80948308;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948308 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948318 = param_5;
      if (_DAT_8094831c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094831c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 9) {
                    /* WARNING: Could not recover jumptable at 0x803869a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b0080)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x80386a80 */

void FUN_80386a80(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80386abc */

undefined4 FUN_80386abc(int param_1)

{
  FUN_80386a80(*(undefined4 *)(param_1 + 0x1c));
  FUN_80386a80(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80386afc */

int FUN_80386afc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x34), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x34);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    if (*(int *)(iVar1 + 0x24) != 0) {
      return iVar1;
    }
    FUN_80386a80(iVar1);
  }
  return 0;
}


/* 0x80386b74 */

int FUN_80386b74(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_80116234(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80386d9c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80386d9c;
        param_5[1] = FUN_80386abc;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 6;
        }
        else {
          uVar3 = FUN_80386afc(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80386afc(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x06')) &&
         ((iVar5 = 10, 0 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 4)))) {
        *(undefined4 *)(puVar4[7] + 0x18) = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_801163a0(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x30) =
               *(byte *)(iVar5 + 0x30) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_801163e8(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80386d9c */

void FUN_80386d9c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801163f8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80386dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80386dd0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948330 && param_5 != -1)) || (_DAT_80948320 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948334,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948320 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948320 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_80948320 = (undefined4 *)FUN_803c6a50(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948320 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094832c = &DAT_80948324;
      _DAT_80948328 = 1;
      _DAT_80948324 = *_DAT_80948320;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948320 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948330 = param_5;
      if (_DAT_80948334 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948334 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948320,param_2,&DAT_80948328);
  return uVar3;
}


/* 0x80387014 */

void FUN_80387014(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80387050 */

undefined4 FUN_80387050(int param_1)

{
  FUN_80387014(*(undefined4 *)(param_1 + 0x1c));
  FUN_80387014(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80387090 */

int FUN_80387090(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x1c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x1c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  return iVar1;
}


/* 0x80387104 */

int FUN_80387104(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_803c6a50(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80387480) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_80387480;
        param_5[1] = FUN_80387050;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          uVar4 = FUN_805f84d4(0x1c);
          param_5[7] = uVar4;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x1c);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 1;
            iVar6 = FUN_803c7054(param_5);
          }
        }
        else {
          uVar4 = FUN_80387090(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_80387090(iVar3);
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
          if (5 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(puVar5[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 4));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 4) = uVar4;
        }
        else if (bVar1 == 3) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (5 < *(int *)(param_3 + 4)) {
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
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          uVar4 = 0;
          if (iVar3 != 0) {
            uVar4 = *(undefined4 *)(iVar3 + 0x10);
          }
          iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_803c6d14(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x18) =
               *(byte *)(iVar6 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_803c6dec(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80387480 */

void FUN_80387480(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c7094(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803874b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803874b0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948350 && param_5 != -1)) || (_DAT_80948338 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948354,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948338 + 7) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948338 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80948338 =
             (undefined4 *)FUN_803c72cc(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948338 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094834c = &DAT_80948340;
      _DAT_80948348 = 2;
      _DAT_80948340 = _DAT_80948338[5];
      _DAT_80948344 = *_DAT_80948338;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948338 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948350 = param_5;
      if (_DAT_80948354 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948354 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948338,param_2,&DAT_80948348);
  return uVar3;
}


/* 0x8038775c */

void FUN_8038775c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803877a4 */

undefined4 FUN_803877a4(int param_1)

{
  FUN_8038775c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038775c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803877e4 */

int FUN_803877e4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x20), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x20);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  return iVar1;
}


/* 0x80387868 */

int FUN_80387868(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803c72cc(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar4 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_80387c0c) && (puVar5[7] != 0)) &&
            (((int *)puVar5[7])[5] == local_30[0])) && (*(int *)puVar5[7] == local_30[2])) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_80387c0c;
        param_5[1] = FUN_803877a4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x20);
          param_5[7] = uVar3;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x20);
            param_5[8] = 0;
            *(int *)(param_5[7] + 0x14) = local_30[0];
            *(byte *)(param_5[7] + 0x1c) = *(byte *)(param_5[7] + 0x1c) | 0x20;
            *(int *)param_5[7] = local_30[2];
            *(byte *)(param_5[7] + 0x1c) = *(byte *)(param_5[7] + 0x1c) | 1;
            iVar6 = FUN_803c7740(param_5);
          }
        }
        else {
          uVar3 = FUN_803877e4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_803877e4(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(puVar5[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 8) = uVar3;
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
          if (bVar1 != 4) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x10);
          }
          iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar6 != 0) {
            return iVar6;
          }
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_803c7530(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x1c) =
               *(byte *)(iVar6 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_803c75b8(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80387c0c */

void FUN_80387c0c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c776c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80387c3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80387c3c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948368 || param_5 == -1) || (_DAT_80948358 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094836c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948358 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948358 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_80948358 = (undefined4 *)FUN_803c7924(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948358 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948364 = &DAT_8094835c;
      _DAT_80948360 = 1;
      _DAT_8094835c = *_DAT_80948358;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948358 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948368 = param_5;
      if (_DAT_8094836c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094836c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar3 = (undefined4 *)FUN_800b6384(_DAT_80948358[2]);
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800b6384(_DAT_80948358[1]);
  }
  else if (uVar1 == 3) {
    puVar3 = _DAT_80948358 + 3;
  }
  else {
    if (uVar1 != 4) {
      return 0;
    }
    puVar3 = _DAT_80948358 + 4;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80948360,puVar3);
  return uVar4;
}


/* 0x80387f10 */

void FUN_80387f10(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80387f34 */

undefined4 FUN_80387f34(int param_1)

{
  FUN_80387f10(*(undefined4 *)(param_1 + 0x1c));
  FUN_80387f10(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80387f74 */

int FUN_80387f74(int param_1)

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


/* 0x80387fd0 */

int FUN_80387fd0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_803c7924(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80388368) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_80388368;
        param_5[1] = FUN_80387f34;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          uVar4 = FUN_805f84d4(0x1c);
          param_5[7] = uVar4;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x1c);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 1;
            iVar6 = FUN_803c7c0c(param_5);
          }
        }
        else {
          uVar4 = FUN_80387f74(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_80387f74(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
            return 8;
          }
          uVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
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
        else if (bVar1 == 3) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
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
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) == 3) {
            return 10;
          }
          if (iVar3 == 0) {
            if (*(int *)(param_3 + 4) == 2) {
              return 0xc;
            }
            iVar3 = *(int *)(param_3 + 4);
            iVar6 = 1;
          }
          else {
            if (*(int *)(param_3 + 4) == 4) {
              return 0xc;
            }
            iVar3 = *(int *)(param_3 + 4);
            iVar6 = 5;
          }
          if (iVar3 == iVar6) {
            return 0xc;
          }
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_803c7af8(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x18) =
               *(byte *)(iVar6 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_803c7b48(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80388368 */

void FUN_80388368(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c7c70(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80388398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80388398(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_80948374 && param_5 != -1) && (_DAT_80948370 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948378,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80948370 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80388540;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803884b0;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar1 < 1)) {
LAB_803884b0:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80948370 = (undefined4 *)FUN_800df1c0(param_5,param_4,uVar6),
     _DAT_80948370 == (undefined4 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80948370 = (undefined4 *)0x0;
  }
  else {
    _DAT_80948374 = param_5;
    if (_DAT_80948378 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948378 = FUN_800caf9c(param_1);
  }
LAB_80388540:
  if (uVar6 == 0) {
    puVar3 = (undefined4 *)FUN_800c3dd4(*_DAT_80948370);
  }
  else {
    if (uVar6 != 1) {
      return 0;
    }
    puVar3 = _DAT_80948370 + 1;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80675584,puVar3);
  return uVar4;
}


/* 0x803885bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803885bc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948390 || param_5 == -1) || (_DAT_8094837c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948394,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094837c + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094837c + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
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
       (_DAT_8094837c = (undefined4 *)FUN_800e3174(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094837c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094838c = &DAT_80948380;
      _DAT_80948388 = 1;
      _DAT_80948380 = *_DAT_8094837c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094837c = (undefined4 *)0x0;
    }
    else {
      _DAT_80948390 = param_5;
      if (_DAT_80948394 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948394 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = (undefined4 *)FUN_800caf9c(_DAT_8094837c[1]);
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar3 = _DAT_8094837c;
  }
  else if (uVar1 == 2) {
    puVar3 = _DAT_8094837c + 2;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094837c[3]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80948388,puVar3);
  return uVar4;
}


/* 0x80388888 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80388888(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809483a8 || param_5 == -1) || (_DAT_80948398 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_809483ac,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948398 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_80948398 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80948398 = (undefined4 *)FUN_803c7e68(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80948398 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809483a4 = &DAT_8094839c;
      _DAT_809483a0 = 1;
      _DAT_8094839c = *_DAT_80948398;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948398 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_809483a8 = param_5;
      if (_DAT_809483ac != 0) {
        FUN_800c4d50();
      }
      _DAT_809483ac = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80388a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b00b0)[uVar2])();
  return uVar4;
}


/* 0x80388b48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80388b48(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809483c8 || param_5 == -1) || (_DAT_809483b0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809483cc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809483b0 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809483b0 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_809483b0 =
             (undefined4 *)FUN_803c7f1c(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_809483b0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809483c4 = &DAT_809483b8;
      _DAT_809483c0 = 2;
      _DAT_809483b8 = *_DAT_809483b0;
      _DAT_809483bc = _DAT_809483b0[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809483b0 = (undefined4 *)0x0;
    }
    else {
      _DAT_809483c8 = param_5;
      if (_DAT_809483cc != 0) {
        FUN_800c4d50();
      }
      _DAT_809483cc = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 0) {
    puVar6 = _DAT_809483b0;
  }
  else {
    if (uVar1 != 1) {
      return 0;
    }
    puVar6 = _DAT_809483b0 + 1;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_809483c0,puVar6);
  return uVar3;
}


/* 0x80388e1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80388e1c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809483e0 || param_5 == -1) || (_DAT_809483d0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_809483e4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_809483d0 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_809483d0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_809483d0 = (undefined4 *)FUN_800e317c(param_5,param_4,uVar2,param_3,local_28),
       _DAT_809483d0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809483dc = &DAT_809483d4;
      _DAT_809483d8 = 1;
      _DAT_809483d4 = *_DAT_809483d0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_809483d0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_809483e0 = param_5;
      if (_DAT_809483e4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809483e4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80389014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b00c8)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x803890dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803890dc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_809485f8 || param_5 == -1)) && (_DAT_809483e8 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809485fc,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_809483e8 + 3) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_809483e8 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8038938c;
  iVar5 = *param_2;
  iVar4 = iVar5 + 1;
  iVar2 = FUN_800b6260(param_1,iVar4);
  if (param_3 == 0xa0) {
    if (iVar4 + iVar2 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar4,&local_40,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar5,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_8038927c:
    uVar1 = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)FUN_803c8064(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_809483e8 = puVar3;
    if (puVar3 == (undefined4 *)0x0) goto LAB_8038927c;
    _DAT_809485f4 = &DAT_809483f0;
    _DAT_809483f0 = *puVar3;
    _DAT_809483f4 = *(undefined4 *)(puVar3[1] + 4);
    _DAT_809485f0 = 2;
    iVar4 = 0;
    iVar2 = _DAT_809485f0;
    if (0 < *(int *)(puVar3[1] + 4)) {
      do {
        *(uint *)(_DAT_809485f4 + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar3[1] + iVar4);
        _DAT_809485f0 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_809485f0 = iVar2;
        }
        iVar4 = iVar4 + 1;
        iVar2 = _DAT_809485f0;
      } while (iVar4 < *(int *)(puVar3[1] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_809483e8 = (undefined4 *)0x0;
  }
  else {
    _DAT_809485f8 = param_5;
    if (_DAT_809485fc != 0) {
      FUN_800c4d50();
    }
    _DAT_809485fc = FUN_800caf9c(param_1);
  }
LAB_8038938c:
  return 0;
}


/* 0x803893c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803893c0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948618 || param_5 == -1) || (_DAT_80948600 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094861c,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80948600 + 0x39) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xd,
      ((int)(uint)*(byte *)((int)_DAT_80948600 + (*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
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
       (_DAT_80948600 =
             (undefined4 *)FUN_801164d0(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80948600 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948614 = &DAT_80948608;
      _DAT_80948610 = 2;
      _DAT_80948608 = *_DAT_80948600;
      _DAT_8094860c = _DAT_80948600[1];
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948600 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80948618 = param_5;
      if (_DAT_8094861c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094861c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xd;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038963c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b00f0)[uVar2])();
  return uVar4;
}


/* 0x80389770 */

void FUN_80389770(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4d50(*(undefined4 *)(param_1 + 8));
    FUN_800c4d50(*(undefined4 *)(param_1 + 0x28));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x30));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803897c4 */

undefined4 FUN_803897c4(int param_1)

{
  FUN_80389770(*(undefined4 *)(param_1 + 0x1c));
  FUN_80389770(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80389804 */

int FUN_80389804(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x3c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x3c);
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
  }
  return iVar1;
}


/* 0x80389898 */

int FUN_80389898(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_801164d0(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_80389b50) && (puVar4[7] != 0)) &&
            (*(int *)puVar4[7] == local_30[0])) && (((int *)puVar4[7])[1] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_80389b50;
        param_5[1] = FUN_803897c4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          iVar5 = 6;
        }
        else {
          uVar2 = FUN_80389804(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80389804(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x03') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\n') {
            return 5;
          }
          if (*(int *)(puVar4[7] + 0x28) != 0) {
            FUN_800c4d50(*(undefined4 *)(puVar4[7] + 0x28));
          }
          uVar2 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x28) = uVar2;
        }
        iVar5 = FUN_80116644(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x38) =
               *(byte *)(iVar5 + 0x38) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80116738(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80389b50 */

void FUN_80389b50(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80116750(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80389b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80389b80(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948638 || param_5 == -1) || (_DAT_80948620 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094863c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948620 + 0x39) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xc,
      ((int)(uint)*(byte *)(_DAT_80948620 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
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
    if (local_2c != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_80948620 = FUN_80116800(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80948620 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948634 = &DAT_80948628;
      _DAT_80948630 = 2;
      _DAT_80948628 = *(undefined4 *)(_DAT_80948620 + 0x30);
      _DAT_8094862c = *(undefined4 *)(_DAT_80948620 + 0x34);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948620 = 0;
      bVar1 = false;
    }
    else {
      _DAT_80948638 = param_5;
      if (_DAT_8094863c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094863c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xc;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80389de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0128)[uVar2])();
  return uVar4;
}


/* 0x80389f08 */

void FUN_80389f08(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80389f5c */

undefined4 FUN_80389f5c(int param_1)

{
  FUN_80389f08(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


/* 0x80389f80 */

int FUN_80389f80(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x3c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x3c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    if (((*(int *)(iVar1 + 0x1c) == 0) || (*(int *)(iVar1 + 0x20) == 0)) ||
       (*(int *)(iVar1 + 0x24) == 0)) {
      FUN_80389f08(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8038a034 */

int FUN_8038a034(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_80116800(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_8038a368) && (puVar4[7] != 0)) &&
            (*(int *)(puVar4[7] + 0x30) == local_30[0])) &&
           (*(int *)(puVar4[7] + 0x34) == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_8038a368;
        param_5[1] = FUN_80389f5c;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          iVar5 = 6;
        }
        else {
          uVar2 = FUN_80389f80();
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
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
        default:
          return 5;
        case 4:
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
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
        case 8:
          if (*(int *)(*(int *)(param_3 + 4) + 4) != 2) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x20) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x20));
          }
          uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x20) = uVar2;
          break;
        case 10:
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x28) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_801169d0(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x38) =
               *(byte *)(iVar5 + 0x38) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80116aa8(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8038a368 */

void FUN_8038a368(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80116ac0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038a398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038a398(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948660 || param_5 == -1) || (_DAT_80948640 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948664,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948640 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948640 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 4) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 3,&local_38,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_38 < 1)) {
      local_38 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 2,&local_30,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 1,&local_2c,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_2c < 1)) {
      local_2c = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948640 =
             (undefined4 *)
             FUN_80116d20(param_5,param_4,uVar1,param_3,local_28[0],local_2c,local_30,local_38),
       _DAT_80948640 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094865c = &DAT_80948648;
      _DAT_80948658 = 4;
      _DAT_80948648 = _DAT_80948640[2];
      _DAT_8094864c = _DAT_80948640[3];
      _DAT_80948650 = _DAT_80948640[4];
      _DAT_80948654 = *_DAT_80948640;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948640 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948660 = param_5;
      if (_DAT_80948664 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948664 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038a6e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038a6e4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948688 || param_5 == -1) || (_DAT_80948668 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094868c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948668 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948668 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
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
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_24,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_24 < 1)) {
      local_24 = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948668 =
             (undefined4 *)FUN_80116bfc(param_5,param_4,uVar1,param_3,local_24,local_28,local_30),
       _DAT_80948668 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948684 = &DAT_80948670;
      _DAT_80948680 = 3;
      _DAT_80948670 = _DAT_80948668[2];
      _DAT_80948674 = _DAT_80948668[3];
      _DAT_80948678 = *_DAT_80948668;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948668 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948688 = param_5;
      if (_DAT_8094868c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094868c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80948680,_DAT_80948668 + 1);
  }
  return uVar3;
}


/* 0x8038a9f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038a9f8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809486a8 || param_5 == -1) || (_DAT_80948690 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809486ac,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948690 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948690 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948690 =
             (undefined4 *)FUN_80116d18(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948690 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809486a4 = &DAT_80948698;
      _DAT_809486a0 = 2;
      _DAT_80948698 = *_DAT_80948690;
      _DAT_8094869c = _DAT_80948690[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948690 = (undefined4 *)0x0;
    }
    else {
      _DAT_809486a8 = param_5;
      if (_DAT_809486ac != 0) {
        FUN_800c4d50();
      }
      _DAT_809486ac = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038ac8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038ac8c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809486d0 || param_5 == -1) || (_DAT_809486b0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809486d4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_809486b0 + 0x29) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809486b0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 3) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 2,&local_30,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 1,&local_28,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_24,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_24 < 1)) {
      local_24 = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809486b0 =
             (undefined4 *)FUN_80116b64(param_5,param_4,uVar1,param_3,local_24,local_28,local_30),
       _DAT_809486b0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809486cc = &DAT_809486b8;
      _DAT_809486c8 = 3;
      _DAT_809486b8 = *_DAT_809486b0;
      _DAT_809486bc = _DAT_809486b0[1];
      _DAT_809486c0 = _DAT_809486b0[2];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809486b0 = (undefined4 *)0x0;
    }
    else {
      _DAT_809486d0 = param_5;
      if (_DAT_809486d4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809486d4 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038af7c */

void FUN_8038af7c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4d50(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8038afb8 */

undefined4 FUN_8038afb8(int param_1)

{
  FUN_8038af7c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038af7c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8038aff8 */

int FUN_8038aff8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x2c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x2c);
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_8038af7c(iVar1);
  }
  return 0;
}


/* 0x8038b070 */

int FUN_8038b070(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  int local_28 [3];
  int local_1c;

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -3) {
    piVar3 = local_28 + 1;
    iVar1 = FUN_800b5250(param_1,*param_2,local_28,0xa0,piVar3);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 1,local_28 + 2,0xa0,piVar3);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 2,&local_1c,0xa0,piVar3);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_80116b64(0xffffffff,param_6,0xffffffff,0xa0,local_28[0],local_28[2],local_1c);
      bVar4 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if (((((code *)*param_4 == FUN_8038b268) && (param_4[7] != 0)) &&
            (piVar3 = (int *)param_4[7], *piVar3 == local_28[0])) &&
           ((piVar3[1] == local_28[2] && (piVar3[2] == local_1c)))) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_8038b268;
        param_5[1] = FUN_8038afb8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar1 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar2 = FUN_8038aff8(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_8038aff8(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        iVar5 = 5;
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8038b268 */

void FUN_8038b268(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80116bf4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038b2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038b2a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_809486e4 && param_5 != -1) && (_DAT_809486e0 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_809486e8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_809486e0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038b44c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038b3b8;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar1 < 1)) {
LAB_8038b3b8:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_809486e0 = (undefined4 *)FUN_803c8070(param_5,param_4,uVar6),
     _DAT_809486e0 == (undefined4 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_809486e0 = (undefined4 *)0x0;
  }
  else {
    _DAT_809486e4 = param_5;
    if (_DAT_809486e8 != 0) {
      FUN_800c4d50();
    }
    _DAT_809486e8 = FUN_800caf9c(param_1);
  }
LAB_8038b44c:
  if (uVar6 == 1) {
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_809486e0[1]);
  }
  else if ((int)uVar6 < 2) {
    if (uVar6 != 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(*_DAT_809486e0);
  }
  else if (uVar6 == 2) {
    puVar3 = _DAT_809486e0 + 2;
  }
  else {
    if (uVar6 != 3) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_809486e0[3]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80675584,puVar3);
  return uVar4;
}


/* 0x8038b530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038b530(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948700 || param_5 == -1) || (_DAT_809486f0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80948704,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_809486f0 + 0x56) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x15,
      ((int)(uint)*(byte *)((int)_DAT_809486f0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x54) >>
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
       (_DAT_809486f0 = (undefined4 *)FUN_80117a60(param_5,param_4,uVar2,param_3,local_28),
       _DAT_809486f0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809486fc = &DAT_809486f4;
      _DAT_809486f8 = 1;
      _DAT_809486f4 = *_DAT_809486f0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_809486f0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80948700 = param_5;
      if (_DAT_80948704 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948704 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x15;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038b744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0190)[uVar2])();
  return uVar4;
}


/* 0x8038b8f0 */

void FUN_8038b8f0(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4d50(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x4c));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8038b938 */

undefined4 FUN_8038b938(int param_1)

{
  FUN_8038b8f0(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


/* 0x8038b95c */

int FUN_8038b95c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x58);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x58);
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = uVar2;
  }
  return iVar1;
}


/* 0x8038b9dc */

int FUN_8038b9dc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_28 [2];

  iVar6 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_80117a60(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar4 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_8038bc80) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_8038bc80;
        param_5[1] = FUN_8038b938;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 6;
        }
        else {
          uVar3 = FUN_8038b95c();
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 0x13) {
          if (*(int *)(puVar5[7] + 0x4c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x4c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0x4c) = uVar3;
        }
        else if (bVar1 < 0x14) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(puVar5[7] + 4) != 0) {
            FUN_800c4d50(*(undefined4 *)(puVar5[7] + 4));
          }
          uVar3 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 4) = uVar3;
        }
        else {
          if (bVar1 != 0x14) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x50) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_80117bec(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x54) =
               *(byte *)(iVar6 + 0x54) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80117d18(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8038bc80 */

void FUN_8038bc80(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80117d30(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038bcb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038bcb0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948718 || param_5 == -1) || (_DAT_80948708 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094871c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948708 + 0x46) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x10,
      ((int)(uint)*(byte *)(_DAT_80948708 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x44) >>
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
       (_DAT_80948708 = FUN_80117d48(param_5,param_4,uVar2,param_3,local_28), _DAT_80948708 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948714 = &DAT_8094870c;
      _DAT_80948710 = 1;
      _DAT_8094870c = *(undefined4 *)(_DAT_80948708 + 0x40);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948708 = 0;
      bVar1 = false;
    }
    else {
      _DAT_80948718 = param_5;
      if (_DAT_8094871c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094871c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x10;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038bec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b01e8)[uVar2])();
  return uVar4;
}


/* 0x8038c02c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038c02c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948738 || param_5 == -1) || (_DAT_80948720 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094873c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948720 + 0x18) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80948720 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28[0] < 1)) {
      local_28[0] = 1;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948720 = FUN_80117e7c(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948720 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948734 = &DAT_80948728;
      _DAT_80948730 = 2;
      _DAT_80948728 = *(undefined4 *)(_DAT_80948720 + 0x10);
      _DAT_8094872c = *(undefined4 *)(_DAT_80948720 + 0x14);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948720 = 0;
    }
    else {
      _DAT_80948738 = param_5;
      if (_DAT_8094873c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094873c = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038c2c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038c2c0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_80948950 || param_5 == -1)) && (_DAT_80948740 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948954,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80948740 + 2) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80948740 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8038c550;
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
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_8038c458:
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)FUN_800a2710(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_80948740 = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_8038c458;
    _DAT_8094894c = &DAT_80948748;
    _DAT_80948748 = *puVar4;
    _DAT_80948948 = 1;
    iVar3 = 0;
    iVar2 = _DAT_80948948;
    if (0 < *(int *)(puVar4[1] + 4)) {
      do {
        *(uint *)(_DAT_8094894c + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar4[1] + iVar3);
        _DAT_80948948 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80948948 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_80948948;
      } while (iVar3 < *(int *)(puVar4[1] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_80948740 = (undefined4 *)0x0;
  }
  else {
    _DAT_80948950 = param_5;
    if (_DAT_80948954 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948954 = FUN_800caf9c(param_1);
  }
LAB_8038c550:
  if (uVar1 == 0) {
    puVar4 = _DAT_80948740;
  }
  else {
    if (uVar1 != 1) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_800c3dd4(_DAT_80948740[1]);
  }
  uVar5 = FUN_800b88f0(param_2,&DAT_80948948,puVar4);
  return uVar5;
}


/* 0x8038c5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038c5d0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094895c && param_5 != -1) && (_DAT_80948958 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948960,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948958 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038c778;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038c6e8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8038c6e8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948958 = FUN_803c829c(param_5,param_4,uVar5), _DAT_80948958 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948958 = 0;
  }
  else {
    _DAT_8094895c = param_5;
    if (_DAT_80948960 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948960 = FUN_800caf9c(param_1);
  }
LAB_8038c778:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80948958);
  }
  return uVar3;
}


/* 0x8038c7c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038c7c4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80948968 && param_5 != -1) && (_DAT_80948964 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094896c,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948964 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038c96c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038c8dc;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8038c8dc:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948964 = FUN_801b98c4(param_5,param_4,uVar5), _DAT_80948964 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948964 = 0;
  }
  else {
    _DAT_80948968 = param_5;
    if (_DAT_8094896c != 0) {
      FUN_800c4d50();
    }
    _DAT_8094896c = FUN_800caf9c(param_1);
  }
LAB_8038c96c:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80948964);
  }
  return uVar3;
}


/* 0x8038c9b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038c9b8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948988 || param_5 == -1) || (_DAT_80948970 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094898c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948970 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_80948970 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80948970 =
             (undefined4 *)FUN_803c8b14(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80948970 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948984 = &DAT_80948978;
      _DAT_80948980 = 2;
      _DAT_80948978 = *_DAT_80948970;
      _DAT_8094897c = _DAT_80948970[1];
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948970 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80948988 = param_5;
      if (_DAT_8094898c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094898c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038cc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0230)[uVar2])();
  return uVar4;
}


/* 0x8038ccc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038ccc4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809489b8 || param_5 == -1) || (_DAT_80948990 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_809489bc,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948990 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_80948990 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 5) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar5 = FUN_800b53cc(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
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
       (_DAT_80948990 =
             (undefined4 *)FUN_803c8304(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_80948990 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809489b4 = &DAT_80948998;
      _DAT_809489b0 = 5;
      _DAT_80948998 = *_DAT_80948990;
      _DAT_8094899c = (uint)_DAT_80948990[1] >> 0x18;
      _DAT_809489a0 = (uint)_DAT_80948990[1] >> 0x10 & 0xff;
      _DAT_809489a4 = (uint)_DAT_80948990[1] >> 8 & 0xff;
      _DAT_809489a8 = _DAT_80948990[1] & 0xff;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948990 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_809489b8 = param_5;
      if (_DAT_809489bc != 0) {
        FUN_800c4d50();
      }
      _DAT_809489bc = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038cf68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0248)[uVar2])();
  return uVar4;
}


/* 0x8038d008 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038d008(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809489e8 || param_5 == -1) || (_DAT_809489c0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809489ec,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809489c0 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809489c0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 5) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 4,&local_30,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar3 = FUN_800b53cc(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809489c0 =
             (undefined4 *)FUN_803c8424(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_809489c0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809489e4 = &DAT_809489c8;
      _DAT_809489e0 = 5;
      _DAT_809489c8 = (uint)_DAT_809489c0[3] >> 0x18;
      _DAT_809489cc = (uint)_DAT_809489c0[3] >> 0x10 & 0xff;
      _DAT_809489d0 = (uint)_DAT_809489c0[3] >> 8 & 0xff;
      _DAT_809489d4 = _DAT_809489c0[3] & 0xff;
      _DAT_809489d8 = *_DAT_809489c0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809489c0 = (undefined4 *)0x0;
    }
    else {
      _DAT_809489e8 = param_5;
      if (_DAT_809489ec != 0) {
        FUN_800c4d50();
      }
      _DAT_809489ec = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038d2c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038d2c8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948a18 || param_5 == -1) || (_DAT_809489f0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80948a1c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_809489f0 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_809489f0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 6) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2 + 5,&local_30,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar5 = FUN_800b53cc(param_1,*param_2 + 1,&local_28,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_24,param_3,&local_2c);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_24 < 1)) {
      local_24 = 1;
    }
    if (local_2c != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_809489f0 =
             (undefined4 *)FUN_803c842c(param_5,param_4,uVar2,param_3,local_24,local_28,local_30),
       _DAT_809489f0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948a14 = &DAT_809489f8;
      _DAT_80948a10 = 6;
      _DAT_809489f8 = _DAT_809489f0[5];
      _DAT_809489fc = (uint)_DAT_809489f0[6] >> 0x18;
      _DAT_80948a00 = (uint)_DAT_809489f0[6] >> 0x10 & 0xff;
      _DAT_80948a04 = (uint)_DAT_809489f0[6] >> 8 & 0xff;
      _DAT_80948a08 = _DAT_809489f0[6] & 0xff;
      _DAT_80948a0c = *_DAT_809489f0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_809489f0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80948a18 = param_5;
      if (_DAT_80948a1c != 0) {
        FUN_800c4d50();
      }
      _DAT_80948a1c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038d5c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0260)[uVar2])();
  return uVar4;
}


/* 0x8038d658 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038d658(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80948a24 && param_5 != -1) && (_DAT_80948a20 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a28,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948a20 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038d800;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038d770;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8038d770:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948a20 = FUN_803c8eb4(param_5,param_4,uVar5), _DAT_80948a20 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948a20 = 0;
  }
  else {
    _DAT_80948a24 = param_5;
    if (_DAT_80948a28 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948a28 = FUN_800caf9c(param_1);
  }
LAB_8038d800:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80948a20);
  }
  return uVar3;
}


/* 0x8038d84c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038d84c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948a40 || param_5 == -1) || (_DAT_80948a2c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a44,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948a2c + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948a2c + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948a2c = (undefined4 *)FUN_803c8f30(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948a2c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948a3c = &DAT_80948a30;
      _DAT_80948a38 = 1;
      _DAT_80948a30 = *_DAT_80948a2c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948a2c = (undefined4 *)0x0;
    }
    else {
      _DAT_80948a40 = param_5;
      if (_DAT_80948a44 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948a44 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 0) {
    puVar6 = _DAT_80948a2c;
  }
  else {
    if (uVar1 != 1) {
      return 0;
    }
    puVar6 = _DAT_80948a2c + 1;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80948a38,puVar6);
  return uVar3;
}


/* 0x8038dab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038dab8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948a58 || param_5 == -1) || (_DAT_80948a48 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a5c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948a48 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948a48 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80948a48 = (undefined4 *)FUN_8025c1d0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948a48 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948a54 = &DAT_80948a4c;
      _DAT_80948a50 = 1;
      _DAT_80948a4c = *_DAT_80948a48;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948a48 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948a58 = param_5;
      if (_DAT_80948a5c != 0) {
        FUN_800c4d50();
      }
      _DAT_80948a5c = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038dce4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038dce4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948a70 || param_5 == -1) || (_DAT_80948a60 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a74,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80948a60 + 0x2d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948a60 + (*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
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
       (_DAT_80948a60 = (undefined4 *)FUN_8025c1d8(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948a60 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948a6c = &DAT_80948a64;
      _DAT_80948a68 = 1;
      _DAT_80948a64 = *_DAT_80948a60;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948a60 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948a70 = param_5;
      if (_DAT_80948a74 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948a74 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8038df10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038df10(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948a88 && param_5 != -1)) || (_DAT_80948a78 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a8c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948a78 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948a78 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948a78 = (undefined4 *)FUN_803c90bc(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948a78 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948a84 = &DAT_80948a7c;
      _DAT_80948a80 = 1;
      _DAT_80948a7c = *_DAT_80948a78;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948a78 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948a88 = param_5;
      if (_DAT_80948a8c != 0) {
        FUN_800c4d50();
      }
      _DAT_80948a8c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948a78,param_2,&DAT_80948a80);
  return uVar3;
}


/* 0x8038e160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8038e160(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80948a94 && param_5 != -1) && (_DAT_80948a90 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948a98,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948a90 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8038e30c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8038e278;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_8038e278:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80948a90 = FUN_800b4ee0(param_5,param_4,uVar4), _DAT_80948a90 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80948a90 = 0;
  }
  else {
    _DAT_80948a94 = param_5;
    if (_DAT_80948a98 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948a98 = FUN_800caf9c(param_1);
  }
LAB_8038e30c:
  FUN_800b64a0(uVar4,_DAT_80948a90,param_2,&DAT_80675584);
  return;
}


/* 0x8038e350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038e350(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948ab0 && param_5 != -1)) || (_DAT_80948a9c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948ab4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948a9c + 8) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948a9c + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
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
       (_DAT_80948a9c = (undefined4 *)FUN_800b4ee8(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948a9c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948aac = &DAT_80948aa0;
      _DAT_80948aa8 = 1;
      _DAT_80948aa0 = *_DAT_80948a9c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948a9c = (undefined4 *)0x0;
    }
    else {
      _DAT_80948ab0 = param_5;
      if (_DAT_80948ab4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948ab4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948a9c,param_2,&DAT_80948aa8);
  return uVar3;
}


/* 0x8038e594 */

void FUN_8038e594(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8038e5d0 */

undefined4 FUN_8038e5d0(int param_1)

{
  FUN_8038e594(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038e594(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8038e610 */

int FUN_8038e610(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x24), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x24);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  return iVar1;
}


/* 0x8038e684 */

int FUN_8038e684(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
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
      iVar2 = FUN_800b4ee8(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_8038e82c) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8038e82c;
        param_5[1] = FUN_8038e5d0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x24);
          param_5[7] = uVar3;
          iVar4 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x24);
            param_5[8] = 0;
            *(int *)param_5[7] = local_18[0];
            iVar4 = FUN_800b4f00();
          }
        }
        else {
          uVar3 = FUN_8038e610(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_8038e610(iVar2);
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


/* 0x8038e82c */

void FUN_8038e82c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800b4f08(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038e85c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038e85c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 == _DAT_80948ac8 && param_5 != -1)) || (_DAT_80948ab8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948acc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948ab8 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948ab8 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948ab8 = (undefined4 *)FUN_800b4f10(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948ab8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948ac4 = &DAT_80948abc;
      _DAT_80948ac0 = 1;
      _DAT_80948abc = *_DAT_80948ab8;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948ab8 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948ac8 = param_5;
      if (_DAT_80948acc != 0) {
        FUN_800c4d50();
      }
      _DAT_80948acc = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_80948ab8,param_2,&DAT_80948ac0);
  return uVar3;
}


/* 0x8038eaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038eaa0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948ae8 || param_5 == -1) || (_DAT_80948ad0 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948aec,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948ad0 + 0xc) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80948ad0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
       (_DAT_80948ad0 = FUN_800b4f18(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948ad0 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948ae4 = &DAT_80948ad8;
      _DAT_80948ae0 = 2;
      _DAT_80948ad8 = *(undefined4 *)(_DAT_80948ad0 + 4);
      _DAT_80948adc = *(undefined4 *)(_DAT_80948ad0 + 8);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948ad0 = 0;
    }
    else {
      _DAT_80948ae8 = param_5;
      if (_DAT_80948aec != 0) {
        FUN_800c4d50();
      }
      _DAT_80948aec = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80948ae0,_DAT_80948ad0);
  }
  return uVar3;
}


/* 0x8038ed30 */

void FUN_8038ed30(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8038ed54 */

undefined4 FUN_8038ed54(int param_1)

{
  FUN_8038ed30(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038ed30(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8038ed94 */

int FUN_8038ed94(int param_1)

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


/* 0x8038edf0 */

int FUN_8038edf0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_800b4f18(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_8038f058) && (puVar4[7] != 0)) &&
            (*(int *)(puVar4[7] + 4) == local_30[0])) && (*(int *)(puVar4[7] + 8) == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_8038f058;
        param_5[1] = FUN_8038ed54;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          iVar5 = 6;
        }
        else {
          uVar2 = FUN_8038ed94(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_8038ed94(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\0')) &&
         ((iVar5 = 10, 0 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 5)))) {
        *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_800b4f20(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0xc) =
               *(byte *)(iVar5 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800b4f28(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8038f058 */

void FUN_8038f058(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800b4f38(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038f090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038f090(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948b00 || param_5 == -1) || (_DAT_80948af0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,DAT_80837900,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80948af0 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_80948af0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80948af0 = (undefined4 *)FUN_8034e0e8(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80948af0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80948afc = &DAT_80948af4;
      _DAT_80948af8 = 1;
      _DAT_80948af4 = *_DAT_80948af0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80948af0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80948b00 = param_5;
      if (DAT_80837900 != 0) {
        FUN_800c4d50();
      }
      DAT_80837900 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8038f2a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0280)[uVar2])();
  return uVar4;
}


/* 0x8038f364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038f364(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948b18 || param_5 == -1) || (_DAT_80948b04 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837904,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948b04 + 7) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948b04 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80948b04 =
             (undefined4 *)FUN_8034e220(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948b04 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948b14 = &DAT_80948b08;
      _DAT_80948b10 = 2;
      _DAT_80948b08 = *_DAT_80948b04;
      _DAT_80948b0c = _DAT_80948b04[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948b04 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948b18 = param_5;
      if (DAT_80837904 != 0) {
        FUN_800c4d50();
      }
      DAT_80837904 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 3) {
    puVar6 = _DAT_80948b04 + 3;
  }
  else if ((int)uVar1 < 4) {
    if (uVar1 != 2) {
      return 0;
    }
    puVar6 = _DAT_80948b04 + 2;
  }
  else if (uVar1 == 5) {
    puVar6 = _DAT_80948b04 + 5;
  }
  else {
    if (uVar1 != 6) {
      return 0;
    }
    puVar6 = _DAT_80948b04 + 6;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80948b10,puVar6);
  return uVar3;
}


/* 0x8038f680 */

void FUN_8038f680(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8038f6a4 */

undefined4 FUN_8038f6a4(int param_1)

{
  FUN_8038f680(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038f680(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8038f6e4 */

int FUN_8038f6e4(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x20), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x20);
  }
  return iVar1;
}


/* 0x8038f740 */

int FUN_8038f740(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_8034e220(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar4 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_8038fa74) && (puVar5[7] != 0)) &&
            (*(int *)puVar5[7] == local_30[0])) && (((int *)puVar5[7])[1] == local_30[2])) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_8038fa74;
        param_5[1] = FUN_8038f6a4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar3 = FUN_8038f6e4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_8038f6e4(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 3) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (6 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 4) {
          if (bVar1 != 2) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (0x20 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 == 5) {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x14) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 6) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x18) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_8034e48c(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x1c) =
               *(byte *)(iVar6 + 0x1c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8034e4b8(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8038fa74 */

void FUN_8038fa74(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8034e70c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8038faa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8038faa4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int local_34 [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_80948d28 || param_5 == -1)) && (_DAT_80948b1c != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837908,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80948b1c + 5) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80948b1c + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8038fdb4;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 8 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 2,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar3 = FUN_800b5250(param_1,iVar2 + 1,&local_38,param_3,&local_3c);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38 < 1)) {
    local_38 = 1;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_34,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_34[0] < 1)) {
    local_34[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_8038fca8:
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)FUN_8034e880(param_5,param_4,uVar1,param_3,local_34[0],local_38,local_40)
    ;
    _DAT_80948b1c = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_8038fca8;
    _DAT_80948d24 = &DAT_80948b20;
    _DAT_80948b20 = *puVar4;
    _DAT_80948b24 = puVar4[1];
    _DAT_80948d20 = 2;
    iVar3 = 0;
    iVar2 = _DAT_80948d20;
    if (0 < *(int *)(puVar4[2] + 4)) {
      do {
        *(uint *)(_DAT_80948d24 + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar4[2] + iVar3);
        _DAT_80948d20 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80948d20 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_80948d20;
      } while (iVar3 < *(int *)(puVar4[2] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_80948b1c = (undefined4 *)0x0;
  }
  else {
    _DAT_80948d28 = param_5;
    if (DAT_80837908 != 0) {
      FUN_800c4d50();
    }
    DAT_80837908 = FUN_800caf9c(param_1);
  }
LAB_8038fdb4:
  uVar5 = 0;
  if (uVar1 == 3) {
    uVar5 = FUN_800b88f0(param_2,&DAT_80948d20,_DAT_80948b1c + 3);
  }
  return uVar5;
}


/* 0x8038fe0c */

void FUN_8038fe0c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8038fe48 */

undefined4 FUN_8038fe48(int param_1)

{
  FUN_8038fe0c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8038fe0c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8038fe88 */

int FUN_8038fe88(int param_1)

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
    FUN_8038fe0c(iVar1);
  }
  return 0;
}


/* 0x8038ff00 */

int FUN_8038ff00(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  iVar5 = *param_2;
  iVar7 = 0;
  local_34 = 0;
  local_2c = 0;
  if (iVar5 + 8 == *param_1) {
    iVar2 = FUN_800b5250(param_1,iVar5,&local_38,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar7 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,iVar5 + 1,&local_30,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar7 = 0xb;
    }
    iVar5 = FUN_800b5534(param_1,iVar5 + 2,&local_2c,0xa0,&local_34,6);
    if (iVar5 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      bVar1 = false;
      iVar5 = FUN_8034e880(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30,local_2c);
      for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if (((((code *)*puVar6 == FUN_803902a8) && (puVar6[7] != 0)) &&
            (piVar4 = (int *)puVar6[7], *piVar4 == local_38)) &&
           ((piVar4[1] == local_30 && (iVar2 = FUN_800c3d58(piVar4[2],local_2c), iVar2 == 0)))) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803902a8;
        param_5[1] = FUN_8038fe48;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar6 = param_5;
        if (iVar5 == 0) {
          uVar3 = FUN_805f84d4(0x18);
          param_5[7] = uVar3;
          iVar7 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)param_5[7] = local_38;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            *(int *)(param_5[7] + 4) = local_30;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 2;
            uVar3 = FUN_800c3dd4(local_2c);
            *(undefined4 *)(param_5[7] + 8) = uVar3;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 4;
            iVar7 = FUN_8034eeb0(param_5);
          }
        }
        else {
          uVar3 = FUN_8038fe88(iVar5);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar7 = 0xd;
          }
          uVar3 = FUN_8038fe88(iVar5);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar7 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_2c);
      if (((iVar7 == 0) && (iVar7 = 5, *(char *)((int)param_2 + 10) == '\x03')) &&
         ((iVar7 = 10, 0 < *(int *)(param_3 + 4) && (iVar7 = 10, *(int *)(param_3 + 4) < 7)))) {
        uVar3 = 0;
        if (iVar5 != 0) {
          uVar3 = *(undefined4 *)(iVar5 + 0xc);
        }
        iVar7 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
        if (iVar7 == 0) {
          *(undefined4 *)(puVar6[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          iVar7 = FUN_8034eae4(param_2,param_3,puVar6,param_6);
          if (iVar7 == 0) {
            iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar7 + 0x14) =
                 *(byte *)(iVar7 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar7 = FUN_8034ec50(param_2,param_3,param_4,puVar6);
          }
        }
      }
    }
    else {
      FUN_800c4ce0(local_2c);
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}

