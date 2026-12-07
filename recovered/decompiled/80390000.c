/* Ghidra pseudocode, grouped by entry address. */

/* 0x803902a8 */

void FUN_803902a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8034eed0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803902d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803902d8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 != _DAT_80948f38 || param_5 == -1)) && (_DAT_80948d2c != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_8083790c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80948d2c + 3) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80948d2c + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803905e8;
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
LAB_803904dc:
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)FUN_8034f0ac(param_5,param_4,uVar1,param_3,local_34[0],local_38,local_40)
    ;
    _DAT_80948d2c = puVar4;
    if (puVar4 == (undefined4 *)0x0) goto LAB_803904dc;
    _DAT_80948f34 = &DAT_80948d30;
    _DAT_80948d30 = *puVar4;
    _DAT_80948d34 = puVar4[1];
    _DAT_80948f30 = 2;
    iVar3 = 0;
    iVar2 = _DAT_80948f30;
    if (0 < *(int *)(puVar4[2] + 4)) {
      do {
        *(uint *)(_DAT_80948f34 + iVar2 * 4) = (uint)*(byte *)(*(int *)puVar4[2] + iVar3);
        _DAT_80948f30 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80948f30 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_80948f30;
      } while (iVar3 < *(int *)(puVar4[2] + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_80948d2c = (undefined4 *)0x0;
  }
  else {
    _DAT_80948f38 = param_5;
    if (DAT_8083790c != 0) {
      FUN_800c4d50();
    }
    DAT_8083790c = FUN_800caf9c(param_1);
  }
LAB_803905e8:
  uVar5 = 0;
  if (uVar1 == 2) {
    uVar5 = FUN_800c3dd4(_DAT_80948d2c[2]);
    uVar5 = FUN_800b88f0(param_2,&DAT_80948f30,uVar5);
  }
  return uVar5;
}


/* 0x80390650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80390650(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948f50 || param_5 == -1) || (_DAT_80948f40 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948f54,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80948f40 + 0x42) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948f40 + (*(byte *)((int)param_2 + 10) >> 3) + 0x40) >>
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
       (_DAT_80948f40 = (undefined4 *)FUN_800dffb8(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948f40 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948f4c = &DAT_80948f44;
      _DAT_80948f48 = 1;
      _DAT_80948f44 = *_DAT_80948f40;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948f40 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948f50 = param_5;
      if (_DAT_80948f54 != 0) {
        FUN_800c4d50();
      }
      _DAT_80948f54 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 0xf) {
                    /* WARNING: Could not recover jumptable at 0x80390868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b02a0)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x80390a20 */

void FUN_80390a20(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4d50(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x28));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x2c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x30));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x34));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x38));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80390ad4 */

undefined4 FUN_80390ad4(int param_1)

{
  FUN_80390a20(*(undefined4 *)(param_1 + 0x1c));
  FUN_80390a20(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80390b14 */

int FUN_80390b14(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x44), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x44);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800caf9c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    if (((*(int *)(iVar1 + 4) != 0) &&
        ((((*(int *)(iVar1 + 8) != 0 && (*(int *)(iVar1 + 0x18) != 0)) &&
          (*(int *)(iVar1 + 0x1c) != 0)) &&
         ((*(int *)(iVar1 + 0x20) != 0 && (*(int *)(iVar1 + 0x24) != 0)))))) &&
       ((*(int *)(iVar1 + 0x28) != 0 &&
        (((*(int *)(iVar1 + 0x2c) != 0 && (*(int *)(iVar1 + 0x30) != 0)) &&
         ((*(int *)(iVar1 + 0x34) != 0 && (*(int *)(iVar1 + 0x38) != 0)))))))) {
      return iVar1;
    }
    FUN_80390a20(iVar1);
  }
  return 0;
}


/* 0x80390ca4 */

int FUN_80390ca4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_800dffb8(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_80390fd4) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_80390fd4;
        param_5[1] = FUN_80390ad4;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_80390b14(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_80390b14(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 0xd) {
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar5[7] + 0x34) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x34));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0x34) = uVar4;
        }
        else if (bVar1 < 0xe) {
          if (bVar1 != 10) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar5[7] + 0x28) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x28));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0x28) = uVar4;
        }
        else {
          if (bVar1 != 0xe) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar5[7] + 0x38) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x38));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0x38) = uVar4;
        }
        iVar6 = FUN_800e0d00(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x40) =
               *(byte *)(iVar6 + 0x40) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_800e0d08(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80390fd4 */

void FUN_80390fd4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800e0eb8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80391004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80391004(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948f68 || param_5 == -1) || (_DAT_80948f58 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948f6c,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80948f58 + 0x21) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948f58 + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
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
       (_DAT_80948f58 = (undefined4 *)FUN_800e0ec0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80948f58 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948f64 = &DAT_80948f5c;
      _DAT_80948f60 = 1;
      _DAT_80948f5c = *_DAT_80948f58;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948f58 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948f68 = param_5;
      if (_DAT_80948f6c != 0) {
        FUN_800c4d50();
      }
      _DAT_80948f6c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 5) {
                    /* WARNING: Could not recover jumptable at 0x8039121c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b02e0)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x803912e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803912e0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948f88 || param_5 == -1) || (_DAT_80948f70 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948f8c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948f70 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948f70 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948f70 =
             (undefined4 *)FUN_800e1100(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948f70 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948f84 = &DAT_80948f78;
      _DAT_80948f80 = 2;
      _DAT_80948f78 = _DAT_80948f70[1];
      _DAT_80948f7c = *_DAT_80948f70;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948f70 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948f88 = param_5;
      if (_DAT_80948f8c != 0) {
        FUN_800c4d50();
      }
      _DAT_80948f8c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80948f80,_DAT_80948f70);
  }
  return uVar3;
}


/* 0x80391590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80391590(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  int local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80948fa8 || param_5 == -1) || (_DAT_80948f90 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948fac,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948f90 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948f90 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
    if ((param_3 == 0xa1) && (local_30[0] < 1)) {
      local_30[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80948f90 =
             (undefined4 *)FUN_800e1454(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_80948f90 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948fa4 = &DAT_80948f98;
      _DAT_80948fa0 = 2;
      _DAT_80948f98 = _DAT_80948f90[2];
      _DAT_80948f9c = *_DAT_80948f90;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948f90 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948fa8 = param_5;
      if (_DAT_80948fac != 0) {
        FUN_800c4d50();
      }
      _DAT_80948fac = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800caf9c(_DAT_80948f90[1]);
    uVar3 = FUN_800b88f0(param_2,&DAT_80948fa0,uVar3);
  }
  return uVar3;
}


/* 0x80391854 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80391854(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80948fc8 || param_5 == -1) || (_DAT_80948fb0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948fcc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80948fb0 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80948fb0 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80948fb0 =
             (undefined4 *)FUN_800e1620(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80948fb0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80948fc4 = &DAT_80948fb8;
      _DAT_80948fc0 = 2;
      _DAT_80948fb8 = _DAT_80948fb0[1];
      _DAT_80948fbc = *_DAT_80948fb0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80948fb0 = (undefined4 *)0x0;
    }
    else {
      _DAT_80948fc8 = param_5;
      if (_DAT_80948fcc != 0) {
        FUN_800c4d50();
      }
      _DAT_80948fcc = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80948fc0,_DAT_80948fb0);
  }
  return uVar3;
}


/* 0x80391b04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80391b04(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80948fd4 && param_5 != -1) && (_DAT_80948fd0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948fd8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948fd0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80391cac;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80391c1c;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80391c1c:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948fd0 = FUN_800e1d80(param_5,param_4,uVar5), _DAT_80948fd0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948fd0 = 0;
  }
  else {
    _DAT_80948fd4 = param_5;
    if (_DAT_80948fd8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948fd8 = FUN_800caf9c(param_1);
  }
LAB_80391cac:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80948fd0);
  }
  return uVar3;
}


/* 0x80391d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80391d00(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80948fe4 && param_5 != -1) && (_DAT_80948fe0 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948fe8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80948fe0 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80391ea8;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80391e18;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_80391e18:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948fe0 = (undefined4 *)FUN_803c9e04(param_5,param_4,uVar5),
     _DAT_80948fe0 == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948fe0 = (undefined4 *)0x0;
  }
  else {
    _DAT_80948fe4 = param_5;
    if (_DAT_80948fe8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948fe8 = FUN_800caf9c(param_1);
  }
LAB_80391ea8:
  if (uVar5 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_80948fe0);
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    uVar3 = FUN_800c3dd4(_DAT_80948fe0[1]);
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,uVar3);
  return uVar3;
}


/* 0x80391f30 */

void FUN_80391f30(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80391f78 */

undefined4 FUN_80391f78(int param_1)

{
  FUN_80391f30(*(undefined4 *)(param_1 + 0x1c));
  FUN_80391f30(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80391fb8 */

int FUN_80391fb8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803c9e04(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80392258) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_80392258;
      param_5[1] = FUN_80391f78;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\0') {
      iVar2 = *(int *)(param_3 + 4);
      if ((*(int *)(iVar2 + 4) < 0) || (0xff < *(int *)(iVar2 + 4))) {
        if (*(int *)(iVar2 + 4) < 0) {
          return 10;
        }
        if (0xff < *(int *)(iVar2 + 4)) {
          return 10;
        }
      }
      if (*(int *)puVar4[7] != 0) {
        FUN_800c4ce0(*(int *)puVar4[7]);
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)puVar4[7] = uVar3;
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x01') {
        return 5;
      }
      iVar2 = *(int *)(param_3 + 4);
      if ((*(int *)(iVar2 + 4) < 0) || (0xff < *(int *)(iVar2 + 4))) {
        if (*(int *)(iVar2 + 4) < 0) {
          return 10;
        }
        if (0xff < *(int *)(iVar2 + 4)) {
          return 10;
        }
      }
      if (*(int *)(puVar4[7] + 4) != 0) {
        FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)(puVar4[7] + 4) = uVar3;
    }
    iVar2 = FUN_803c9e0c(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803c9e14(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x80392258 */

void FUN_80392258(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c9e24(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80392288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80392288(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80948ff0 && param_5 != -1) && (_DAT_80948fec != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80948ff4,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80948fec + (*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80392430;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803923a0;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803923a0:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80948fec = (undefined4 *)FUN_803c99c0(param_5,param_4,uVar5),
     _DAT_80948fec == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80948fec = (undefined4 *)0x0;
  }
  else {
    _DAT_80948ff0 = param_5;
    if (_DAT_80948ff4 != 0) {
      FUN_800c4d50();
    }
    _DAT_80948ff4 = FUN_800caf9c(param_1);
  }
LAB_80392430:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_80948fec);
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,uVar3);
  }
  return uVar3;
}


/* 0x8039248c */

void FUN_8039248c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803924c8 */

undefined4 FUN_803924c8(int param_1)

{
  FUN_8039248c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039248c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80392508 */

int FUN_80392508(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_803c99c0(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_80392720) && (puVar5[7] != 0)) {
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
      *param_5 = FUN_80392720;
      param_5[1] = FUN_803924c8;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    iVar2 = 5;
    if ((*(char *)((int)param_2 + 10) == '\0') &&
       (((iVar4 = *(int *)(param_3 + 4), -1 < *(int *)(iVar4 + 4) && (*(int *)(iVar4 + 4) < 0x100))
        || ((iVar2 = 10, -1 < *(int *)(iVar4 + 4) && (iVar2 = 10, *(int *)(iVar4 + 4) < 0x100))))))
    {
      if (*(int *)puVar5[7] != 0) {
        FUN_800c4ce0(*(int *)puVar5[7]);
      }
      uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)puVar5[7] = uVar3;
      iVar2 = FUN_803c9a24(param_2,param_3,puVar5,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803c9a2c(param_2,param_3,param_4,puVar5);
      }
    }
  }
  return iVar2;
}


/* 0x80392720 */

void FUN_80392720(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c9a3c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80392750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80392750(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_80948ffc && param_5 != -1) && (_DAT_80948ff8 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949000,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80948ff8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 0xb;
    goto LAB_803928fc;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80392868;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_80392868:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80948ff8 = FUN_803c9a44(param_5,param_4,uVar6), _DAT_80948ff8 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80948ff8 = 0;
    bVar1 = false;
  }
  else {
    _DAT_80948ffc = param_5;
    if (_DAT_80949000 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949000 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 0xb;
  }
LAB_803928fc:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80392910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0300)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x80392a88 */

void FUN_80392a88(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[3]);
    FUN_800c4ce0(param_1[4]);
    FUN_800c4ce0(param_1[5]);
    FUN_800c4ce0(param_1[6]);
    FUN_800c4ce0(param_1[7]);
    FUN_800c4ce0(param_1[8]);
    FUN_800c4ce0(param_1[9]);
    FUN_800c4ce0(param_1[10]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80392b30 */

undefined4 FUN_80392b30(int param_1)

{
  FUN_80392a88(*(undefined4 *)(param_1 + 0x1c));
  FUN_80392a88(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80392b70 */

int FUN_80392b70(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_803c9a44(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  puVar5 = param_4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_80392c1c:
      if (!bVar2) {
        uVar3 = FUN_805f84d4(0x30);
        param_5[7] = uVar3;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0x30);
        *param_5 = FUN_80392ec8;
        param_5[1] = FUN_80392b30;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
      }
      bVar1 = *(byte *)((int)param_2 + 10);
      if (bVar1 == 9) {
        if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
          return 10;
        }
        if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          return 10;
        }
        if (*(int *)(puVar5[7] + 0x24) != 0) {
          FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x24));
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(puVar5[7] + 0x24) = uVar3;
      }
      else if (bVar1 < 10) {
        if (bVar1 == 0) {
          iVar4 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar4 + 4) < 0) || (0xff < *(int *)(iVar4 + 4))) {
            if (*(int *)(iVar4 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar4 + 4)) {
              return 10;
            }
          }
          if (*(int *)puVar5[7] != 0) {
            FUN_800c4ce0(*(int *)puVar5[7]);
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)puVar5[7] = uVar3;
        }
        else {
          if (bVar1 != 8) {
            return 5;
          }
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar5[7] + 0x20) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x20));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 0x20) = uVar3;
        }
      }
      else {
        if (bVar1 != 10) {
          return 5;
        }
        if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
          return 10;
        }
        if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          return 10;
        }
        if (*(int *)(puVar5[7] + 0x28) != 0) {
          FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x28));
        }
        uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
        *(undefined4 *)(puVar5[7] + 0x28) = uVar3;
      }
      iVar4 = FUN_803c9ca0(param_2,param_3,puVar5,param_6);
      if (iVar4 == 0) {
        iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar4 + 0x2c) =
             *(byte *)(iVar4 + 0x2c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar4 = FUN_803c9cc8(param_2,param_3,param_4,puVar5);
      }
      return iVar4;
    }
    if (((code *)*puVar5 == FUN_80392ec8) && (puVar5[7] != 0)) {
      bVar2 = true;
      goto LAB_80392c1c;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}


/* 0x80392ec8 */

void FUN_80392ec8(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803c9cd8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80392ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80392ef8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949018 || param_5 == -1) || (_DAT_80949004 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_8094901c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80949004 + 7) & 0x80) == 0 ||
      (bVar1 = uVar2 < 7,
      ((int)(uint)*(byte *)((int)_DAT_80949004 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
       (_DAT_80949004 = (undefined4 *)FUN_803c9e2c(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80949004 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949014 = &DAT_80949008;
      _DAT_80949010 = 1;
      _DAT_80949008 = *_DAT_80949004;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949004 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80949018 = param_5;
      if (_DAT_8094901c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094901c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 7;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80393110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0330)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x803931dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803931dc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80949024 && param_5 != -1) && (_DAT_80949020 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949028,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80949020 + (*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_80393384;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803932f4;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803932f4:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80949020 = (undefined4 *)FUN_803ca064(param_5,param_4,uVar5),
     _DAT_80949020 == (undefined4 *)0x0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80949020 = (undefined4 *)0x0;
  }
  else {
    _DAT_80949024 = param_5;
    if (_DAT_80949028 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949028 = FUN_800caf9c(param_1);
  }
LAB_80393384:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_80949020);
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,uVar3);
  }
  return uVar3;
}


/* 0x803933e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803933e0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949040 || param_5 == -1) || (_DAT_8094902c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949044,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_8094902c + 0x5a) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x16,
      ((int)(uint)*(byte *)((int)_DAT_8094902c + (*(byte *)((int)param_2 + 10) >> 3) + 0x58) >>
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
       (_DAT_8094902c = (undefined4 *)FUN_803ca06c(param_5,param_4,uVar2,param_3,local_28),
       _DAT_8094902c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094903c = &DAT_80949030;
      _DAT_80949038 = 1;
      _DAT_80949030 = *_DAT_8094902c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094902c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80949040 = param_5;
      if (_DAT_80949044 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949044 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x16;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x803935f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0350)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x80393880 */

void FUN_80393880(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x28));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x2c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x30));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x34));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x38));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x3c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x40));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x44));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x48));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x4c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x50));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80393994 */

undefined4 FUN_80393994(int param_1)

{
  FUN_80393880(*(undefined4 *)(param_1 + 0x1c));
  FUN_80393880(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803939d4 */

int FUN_803939d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x5c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x5c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(iVar1 + 0x40) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(iVar1 + 0x44) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(iVar1 + 0x50) = uVar2;
    if ((((*(int *)(iVar1 + 4) != 0) &&
         ((((*(int *)(iVar1 + 0xc) != 0 && (*(int *)(iVar1 + 0x10) != 0)) &&
           (*(int *)(iVar1 + 0x14) != 0)) &&
          ((*(int *)(iVar1 + 0x18) != 0 && (*(int *)(iVar1 + 0x1c) != 0)))))) &&
        (((*(int *)(iVar1 + 0x20) != 0 &&
          (((*(int *)(iVar1 + 0x24) != 0 && (*(int *)(iVar1 + 0x28) != 0)) &&
           ((*(int *)(iVar1 + 0x2c) != 0 &&
            (((*(int *)(iVar1 + 0x30) != 0 && (*(int *)(iVar1 + 0x34) != 0)) &&
             (*(int *)(iVar1 + 0x38) != 0)))))))) &&
         (((*(int *)(iVar1 + 0x3c) != 0 && (*(int *)(iVar1 + 0x40) != 0)) &&
          (*(int *)(iVar1 + 0x44) != 0)))))) &&
       (((*(int *)(iVar1 + 0x48) != 0 && (*(int *)(iVar1 + 0x4c) != 0)) &&
        (*(int *)(iVar1 + 0x50) != 0)))) {
      return iVar1;
    }
    FUN_80393880(iVar1);
  }
  return 0;
}


/* 0x80393c44 */

int FUN_80393c44(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_803ca06c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80394278) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80394278;
        param_5[1] = FUN_80393994;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803939d4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803939d4(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 4:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x10) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x10));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x10) = uVar3;
          break;
        case 5:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x14) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x14));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x14) = uVar3;
          break;
        default:
          return 5;
        case 0xd:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x34) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x34));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x34) = uVar3;
          break;
        case 0xe:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x38) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x38));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x38) = uVar3;
          break;
        case 0xf:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x3c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x3c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x3c) = uVar3;
          break;
        case 0x10:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x40) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x40));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x40) = uVar3;
          break;
        case 0x11:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x44) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x44));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x44) = uVar3;
          break;
        case 0x12:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x48) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x48));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x48) = uVar3;
          break;
        case 0x13:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x4c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x4c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x4c) = uVar3;
          break;
        case 0x14:
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 10;
            }
          }
          if (*(int *)(puVar4[7] + 0x50) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x50));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x50) = uVar3;
        }
        iVar5 = FUN_803ca610(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x58) =
               *(byte *)(iVar5 + 0x58) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803ca710(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80394278 */

void FUN_80394278(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803ca74c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803942b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803942b0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_80949054 && param_5 != -1) && (_DAT_80949050 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949058,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80949050 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039445c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803943c8;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803943c8:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_80949050 = FUN_800a7320(param_5,param_4,uVar4), _DAT_80949050 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_80949050 = 0;
  }
  else {
    _DAT_80949054 = param_5;
    if (_DAT_80949058 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949058 = FUN_800caf9c(param_1);
  }
LAB_8039445c:
  FUN_800b64a0(uVar4,_DAT_80949050,param_2,&DAT_80675584);
  return;
}


/* 0x803944a0 */

void FUN_803944a0(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803944c4 */

undefined4 FUN_803944c4(int param_1)

{
  FUN_803944a0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803944a0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80394504 */

int FUN_80394504(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
  FUN_800a7320(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
    if (((code *)*puVar5 == FUN_80394738) && (puVar5[7] != 0)) {
      bVar2 = true;
      break;
    }
  }
  if (!bVar2) {
    uVar3 = FUN_805f84d4(0x14);
    param_5[7] = uVar3;
    if (param_5[7] == 0) {
      return 0xd;
    }
    FUN_805e5050(param_5[7],0,0x14);
    *param_5 = FUN_80394738;
    param_5[1] = FUN_803944c4;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar5 = param_5;
  }
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 == 1) {
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar2 = *(int *)(param_3 + 4) < 3;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return 5;
      }
      goto LAB_8039468c;
    }
    if (bVar1 != 0) {
      return 5;
    }
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar2 = *(int *)(param_3 + 4) < 0xfff;
  }
  if (!bVar2) {
    return 10;
  }
LAB_8039468c:
  iVar4 = FUN_800a7474(param_2,param_3,puVar5,param_6);
  if ((iVar4 == 0) && (iVar4 = FUN_800b658c(param_2,puVar5[7],param_3), iVar4 == 0)) {
    iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar4 + 0x10) =
         *(byte *)(iVar4 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar4 = FUN_800a752c(param_2,param_3,param_4,puVar5);
  }
  return iVar4;
}


/* 0x80394738 */

void FUN_80394738(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a76c8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80394770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80394770(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_80949064 && param_5 != -1) && (_DAT_80949060 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949068,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80949060 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039491c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80394888;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar1 < 1)) {
LAB_80394888:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80949060 = (undefined4 *)FUN_800a6f20(param_5,param_4,uVar6),
     _DAT_80949060 == (undefined4 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80949060 = (undefined4 *)0x0;
  }
  else {
    _DAT_80949064 = param_5;
    if (_DAT_80949068 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949068 = FUN_800caf9c(param_1);
  }
LAB_8039491c:
  if (uVar6 == 1) {
    puVar3 = _DAT_80949060 + 1;
  }
  else if ((int)uVar6 < 2) {
    if (uVar6 != 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(*_DAT_80949060);
  }
  else {
    if (uVar6 != 2) {
      return 0;
    }
    puVar3 = _DAT_80949060 + 2;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80675584,puVar3);
  return uVar4;
}


/* 0x803949c8 */

void FUN_803949c8(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80394a04 */

undefined4 FUN_80394a04(int param_1)

{
  FUN_803949c8(*(undefined4 *)(param_1 + 0x1c));
  FUN_803949c8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80394a44 */

int FUN_80394a44(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_800a6f20(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80394c28) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x10);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x10);
      *param_5 = FUN_80394c28;
      param_5[1] = FUN_80394a04;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\x01') {
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x02') {
        return 5;
      }
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_800a7008(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0xc) =
           *(byte *)(iVar2 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_800a7058(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x80394c28 */

void FUN_80394c28(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a7068(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80394c58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80394c58(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  int local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949080 || param_5 == -1) || (_DAT_8094906c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949084,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094906c + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094906c + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
    if ((param_3 == 0xa1) && (local_30[0] < 1)) {
      local_30[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094906c =
             (undefined4 *)FUN_800a7070(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_8094906c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094907c = &DAT_80949070;
      _DAT_80949078 = 2;
      _DAT_80949070 = _DAT_8094906c[2];
      _DAT_80949074 = *_DAT_8094906c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094906c = (undefined4 *)0x0;
    }
    else {
      _DAT_80949080 = param_5;
      if (_DAT_80949084 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949084 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80949078,_DAT_8094906c + 1);
  }
  return uVar3;
}


/* 0x80394f10 */

void FUN_80394f10(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80394f34 */

undefined4 FUN_80394f34(int param_1)

{
  FUN_80394f10(*(undefined4 *)(param_1 + 0x1c));
  FUN_80394f10(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80394f74 */

int FUN_80394f74(int param_1)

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


/* 0x80394fd0 */

int FUN_80394fd0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_800a7070(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_8039523c) && (puVar4[7] != 0)) &&
            (((int *)puVar4[7])[2] == local_30[0])) && (*(int *)puVar4[7] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_8039523c;
        param_5[1] = FUN_80394f34;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar2 = FUN_80394f74(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80394f74(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x01')) &&
         ((iVar5 = 10, -1 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 8)))) {
        *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_800a7078(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0xc) =
               *(byte *)(iVar5 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a7080(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8039523c */

void FUN_8039523c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a70bc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039526c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039526c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  int local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809490a0 || param_5 == -1) || (_DAT_80949088 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809490a4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949088 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949088 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
    if ((param_3 == 0xa1) && (local_30[0] < 1)) {
      local_30[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949088 =
             (undefined4 *)FUN_800a70c4(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_80949088 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094909c = &DAT_80949090;
      _DAT_80949098 = 2;
      _DAT_80949090 = _DAT_80949088[2];
      _DAT_80949094 = *_DAT_80949088;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949088 = (undefined4 *)0x0;
    }
    else {
      _DAT_809490a0 = param_5;
      if (_DAT_809490a4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809490a4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80949098,_DAT_80949088 + 1);
  }
  return uVar3;
}


/* 0x80395524 */

void FUN_80395524(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80395548 */

undefined4 FUN_80395548(int param_1)

{
  FUN_80395524(*(undefined4 *)(param_1 + 0x1c));
  FUN_80395524(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80395588 */

int FUN_80395588(int param_1)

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


/* 0x803955e4 */

int FUN_803955e4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_800a70c4(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_80395850) && (puVar4[7] != 0)) &&
            (((int *)puVar4[7])[2] == local_30[0])) && (*(int *)puVar4[7] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_80395850;
        param_5[1] = FUN_80395548;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar2 = FUN_80395588(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80395588(iVar1);
          param_5[8] = uVar2;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (((iVar5 == 0) && (iVar5 = 5, *(char *)((int)param_2 + 10) == '\x01')) &&
         ((iVar5 = 10, -1 < *(int *)(param_3 + 4) && (iVar5 = 10, *(int *)(param_3 + 4) < 8)))) {
        *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        iVar5 = FUN_800a728c(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0xc) =
               *(byte *)(iVar5 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a72c4(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80395850 */

void FUN_80395850(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a730c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80395880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80395880(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_38;
  int local_34;
  int local_30 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_809490c0 || param_5 == -1) || (_DAT_809490a8 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809490c4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809490a8 + 0xc) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_809490a8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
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
    if ((param_3 == 0xa1) && (local_30[0] < 1)) {
      local_30[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809490a8 = FUN_800a7314(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_809490a8 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809490bc = &DAT_809490b0;
      _DAT_809490b8 = 2;
      _DAT_809490b0 = *(undefined4 *)(_DAT_809490a8 + 4);
      _DAT_809490b4 = *(undefined4 *)(_DAT_809490a8 + 8);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809490a8 = 0;
    }
    else {
      _DAT_809490c0 = param_5;
      if (_DAT_809490c4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809490c4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_809490b8,_DAT_809490a8);
  }
  return uVar3;
}


/* 0x80395b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80395b30(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_809490d4 && param_5 != -1) && (_DAT_809490d0 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,_DAT_809490d8,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809490d0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 5;
    goto LAB_80395cdc;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_80395c48;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_80395c48:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_809490d0 = FUN_800a4074(param_5,param_4,uVar6), _DAT_809490d0 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_809490d0 = 0;
    bVar1 = false;
  }
  else {
    _DAT_809490d4 = param_5;
    if (_DAT_809490d8 != 0) {
      FUN_800c4d50();
    }
    _DAT_809490d8 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 5;
  }
LAB_80395cdc:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80395cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b03f0)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x80395d8c */

void FUN_80395d8c(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80395db0 */

undefined4 FUN_80395db0(int param_1)

{
  FUN_80395d8c(*(undefined4 *)(param_1 + 0x1c));
  FUN_80395d8c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80395df0 */

int FUN_80395df0(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_800a4074(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80395fb0) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x18);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x18);
      *param_5 = FUN_80395fb0;
      param_5[1] = FUN_80395db0;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (*(char *)((int)param_2 + 10) == '\x04') {
      *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_800a4184(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 0x14) =
             *(byte *)(iVar2 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_800a41c4(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x80395fb0 */

void FUN_80395fb0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a41d4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80395fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80395fe0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809490f0 || param_5 == -1) || (_DAT_809490dc == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809490f4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809490dc + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809490dc + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
    iVar4 = FUN_800b531c(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_809490dc = (undefined4 *)FUN_800a4244(param_5,param_4,uVar1,param_3,local_28),
       _DAT_809490dc == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809490ec = &DAT_809490e0;
      _DAT_809490e8 = 1;
      _DAT_809490e0 = *_DAT_809490dc;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809490dc = (undefined4 *)0x0;
    }
    else {
      _DAT_809490f0 = param_5;
      if (_DAT_809490f4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809490f4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 1) {
    uVar3 = FUN_800b88f0(param_2,&DAT_809490e8,_DAT_809490dc + 1);
  }
  return uVar3;
}


/* 0x80396214 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80396214(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_80949308 || param_5 == -1)) && (_DAT_809490f8 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094930c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_809490f8 + 4) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_809490f8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803964a8;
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
  iVar2 = FUN_800b531c(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803963ac:
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_800a433c(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_809490f8 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_803963ac;
    _DAT_80949304 = &DAT_80949100;
    _DAT_80949100 = piVar4[3];
    _DAT_80949300 = 1;
    iVar3 = 0;
    iVar2 = _DAT_80949300;
    if (0 < *(int *)(*piVar4 + 4)) {
      do {
        *(uint *)(_DAT_80949304 + iVar2 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar3);
        _DAT_80949300 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80949300 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_80949300;
      } while (iVar3 < *(int *)(*piVar4 + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_809490f8 = (int *)0x0;
  }
  else {
    _DAT_80949308 = param_5;
    if (_DAT_8094930c != 0) {
      FUN_800c4d50();
    }
    _DAT_8094930c = FUN_800caf9c(param_1);
  }
LAB_803964a8:
  if (uVar1 == 1) {
    piVar4 = _DAT_809490f8 + 1;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    piVar4 = _DAT_809490f8 + 2;
  }
  uVar5 = FUN_800b88f0(param_2,&DAT_80949300,piVar4);
  return uVar5;
}


/* 0x8039651c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039651c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_80949520 || param_5 == -1)) && (_DAT_80949310 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949524,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80949310 + 4) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80949310 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803967b0;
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
  iVar2 = FUN_800b531c(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803966b4:
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_800a469c(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_80949310 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_803966b4;
    _DAT_8094951c = &DAT_80949318;
    _DAT_80949318 = piVar4[3];
    _DAT_80949518 = 1;
    iVar3 = 0;
    iVar2 = _DAT_80949518;
    if (0 < *(int *)(*piVar4 + 4)) {
      do {
        *(uint *)(_DAT_8094951c + iVar2 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar3);
        _DAT_80949518 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80949518 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_80949518;
      } while (iVar3 < *(int *)(*piVar4 + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_80949310 = (int *)0x0;
  }
  else {
    _DAT_80949520 = param_5;
    if (_DAT_80949524 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949524 = FUN_800caf9c(param_1);
  }
LAB_803967b0:
  if (uVar1 == 1) {
    iVar2 = _DAT_80949310[1];
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    iVar2 = _DAT_80949310[2];
  }
  uVar5 = FUN_800c3dd4(iVar2);
  uVar5 = FUN_800b88f0(param_2,&DAT_80949518,uVar5);
  return uVar5;
}


/* 0x80396834 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80396834(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949538 || param_5 == -1) || (_DAT_80949528 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094953c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949528 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949528 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b531c(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949528 = (undefined4 *)FUN_800a4994(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949528 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949534 = &DAT_8094952c;
      _DAT_80949530 = 1;
      _DAT_8094952c = _DAT_80949528[3];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949528 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949538 = param_5;
      if (_DAT_8094953c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094953c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_80949528[1];
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    uVar4 = *_DAT_80949528;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_80949528[2];
  }
  uVar4 = FUN_800c3dd4(uVar4);
  uVar4 = FUN_800b88f0(param_2,&DAT_80949530,uVar4);
  return uVar4;
}


/* 0x80396ac4 */

void FUN_80396ac4(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80396b18 */

undefined4 FUN_80396b18(int param_1)

{
  FUN_80396ac4(*(undefined4 *)(param_1 + 0x1c));
  FUN_80396ac4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80396b58 */

int * FUN_80396b58(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x14), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x14);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    if ((*piVar1 != 0) && ((piVar1[1] != 0 && (piVar1[2] != 0)))) {
      return piVar1;
    }
    FUN_80396ac4(piVar1);
  }
  return (int *)0x0;
}


/* 0x80396c08 */

int FUN_80396c08(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_800b531c(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_800a4994(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80396e84) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0xc) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80396e84;
        param_5[1] = FUN_80396b18;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_80396b58(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80396b58(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(puVar4[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
        }
        iVar5 = FUN_800a499c(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a49a4(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80396e84 */

void FUN_80396e84(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a4a54(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80396eb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80396eb4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28;
  int local_24;

  iVar5 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949550 || param_5 == -1) || (_DAT_80949540 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949554,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949540 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949540 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b531c(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949540 = (undefined4 *)FUN_800a4a5c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949540 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094954c = &DAT_80949544;
      _DAT_80949548 = 1;
      _DAT_80949544 = _DAT_80949540[3];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949540 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949550 = param_5;
      if (_DAT_80949554 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949554 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_80949540[1];
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    uVar4 = *_DAT_80949540;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_80949540[2];
  }
  uVar4 = FUN_800c3dd4(uVar4);
  uVar4 = FUN_800b88f0(param_2,&DAT_80949548,uVar4);
  return uVar4;
}


/* 0x80397144 */

void FUN_80397144(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80397198 */

undefined4 FUN_80397198(int param_1)

{
  FUN_80397144(*(undefined4 *)(param_1 + 0x1c));
  FUN_80397144(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803971d8 */

int * FUN_803971d8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x14), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x14);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    if ((*piVar1 != 0) && ((piVar1[1] != 0 && (piVar1[2] != 0)))) {
      return piVar1;
    }
    FUN_80397144(piVar1);
  }
  return (int *)0x0;
}


/* 0x80397288 */

int FUN_80397288(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_800b531c(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_800a4a5c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_80397504) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0xc) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80397504;
        param_5[1] = FUN_80397198;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803971d8(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803971d8(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(puVar4[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
        }
        iVar5 = FUN_800a4a64(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a4a6c(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x80397504 */

void FUN_80397504(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a4b1c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80397534 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80397534(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34 [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_38 = 0;
  if ((((param_5 != _DAT_80949768 || param_5 == -1) || (_DAT_80949558 == (int *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094976c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949558 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949558 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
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
    iVar3 = FUN_800b5250(param_1,iVar2 + 7,&local_40,param_3,&local_3c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_40 = local_40 & (int)~local_40 >> 0x1f;
    }
    iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_38,param_3,&local_3c,6);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = FUN_800b531c(param_1,iVar2,local_34,param_3,&local_3c);
    if (iVar2 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_3c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (piVar4 = (int *)FUN_800a4b24(param_5,param_4,uVar1,param_3,local_34[0],local_38,local_40),
       _DAT_80949558 = piVar4, piVar4 == (int *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949764 = &DAT_80949560;
      _DAT_80949560 = piVar4[4];
      iVar2 = 1;
      iVar6 = 0;
      iVar3 = iVar2;
      if (0 < *(int *)(*piVar4 + 4)) {
        do {
          *(uint *)(_DAT_80949764 + iVar3 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar6);
          iVar2 = iVar3 + 1;
          if (0x80 < iVar3 + 1) {
            uVar1 = 0xffffffff;
            iVar2 = iVar3;
          }
          iVar6 = iVar6 + 1;
          iVar3 = iVar2;
        } while (iVar6 < *(int *)(*piVar4 + 4));
      }
      _DAT_80949760 = iVar2 + 1;
      *(int *)(_DAT_80949764 + iVar2 * 4) = _DAT_80949558[1];
    }
    FUN_800c4ce0(local_38);
    if (uVar1 == 0xffffffff) {
      _DAT_80949558 = (int *)0x0;
    }
    else {
      _DAT_80949768 = param_5;
      if (_DAT_8094976c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094976c = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    piVar4 = (int *)FUN_800c3dd4(_DAT_80949558[2]);
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    piVar4 = _DAT_80949558 + 3;
  }
  uVar5 = FUN_800b88f0(param_2,&DAT_80949760,piVar4);
  return uVar5;
}


/* 0x803978c0 */

void FUN_803978c0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[2]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80397908 */

undefined4 FUN_80397908(int param_1)

{
  FUN_803978c0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803978c0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80397948 */

int * FUN_80397948(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x18), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x18);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    if ((*piVar1 != 0) && (piVar1[2] != 0)) {
      return piVar1;
    }
    FUN_803978c0(piVar1);
  }
  return (int *)0x0;
}


/* 0x803979dc */

int FUN_803979dc(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = *param_2;
  iVar6 = 0;
  local_34 = 0;
  local_30 = 0;
  if (iVar4 + 8 == *param_1) {
    iVar2 = FUN_800b531c(param_1,iVar4,&local_38,0xa0,&local_34);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5534(param_1,iVar4 + 1,&local_30,0xa0,&local_34,6);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar4 = FUN_800b5250(param_1,iVar4 + 7,&local_2c,0xa0,&local_34);
    if (iVar4 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      bVar1 = false;
      iVar4 = FUN_800a4b24(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30,local_2c);
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_80397db0) && (puVar5[7] != 0)) &&
            (((undefined4 *)puVar5[7])[4] == local_38)) &&
           ((iVar2 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_30), iVar2 == 0 &&
            (*(int *)(puVar5[7] + 4) == local_2c)))) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_80397db0;
        param_5[1] = FUN_80397908;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar4 == 0) {
          uVar3 = FUN_805f84d4(0x18);
          param_5[7] = uVar3;
          iVar6 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x18);
            param_5[8] = 0;
            *(int *)(param_5[7] + 0x10) = local_38;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 0x10;
            uVar3 = FUN_800c3dd4(local_30);
            *(undefined4 *)param_5[7] = uVar3;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            *(int *)(param_5[7] + 4) = local_2c;
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 2;
            iVar6 = FUN_800a50f8(param_5);
          }
        }
        else {
          uVar3 = FUN_80397948(iVar4);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_80397948(iVar4);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_30);
      if (iVar6 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x02') {
          if (*(int *)(puVar5[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar5[7] + 8) = uVar3;
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x03') {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (5 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_800a4e24(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x14) =
               *(byte *)(iVar6 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_800a50e8(param_2,param_3,param_4,puVar5);
        }
      }
    }
    else {
      FUN_800c4ce0(local_30);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x80397db0 */

void FUN_80397db0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a5160(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80397de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80397de0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34 [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_38 = 0;
  if ((((param_5 != _DAT_80949980 || param_5 == -1) || (_DAT_80949770 == (int *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949984,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949770 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949770 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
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
    iVar3 = FUN_800b5250(param_1,iVar2 + 7,&local_40,param_3,&local_3c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_40 = local_40 & (int)~local_40 >> 0x1f;
    }
    iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_38,param_3,&local_3c,6);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar2 = FUN_800b531c(param_1,iVar2,local_34,param_3,&local_3c);
    if (iVar2 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_3c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (piVar4 = (int *)FUN_800a5458(param_5,param_4,uVar1,param_3,local_34[0],local_38,local_40),
       _DAT_80949770 = piVar4, piVar4 == (int *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094997c = &DAT_80949778;
      _DAT_80949778 = piVar4[5];
      iVar2 = 1;
      iVar6 = 0;
      iVar3 = iVar2;
      if (0 < *(int *)(*piVar4 + 4)) {
        do {
          *(uint *)(_DAT_8094997c + iVar3 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar6);
          iVar2 = iVar3 + 1;
          if (0x80 < iVar3 + 1) {
            uVar1 = 0xffffffff;
            iVar2 = iVar3;
          }
          iVar6 = iVar6 + 1;
          iVar3 = iVar2;
        } while (iVar6 < *(int *)(*piVar4 + 4));
      }
      _DAT_80949978 = iVar2 + 1;
      *(int *)(_DAT_8094997c + iVar2 * 4) = _DAT_80949770[1];
    }
    FUN_800c4ce0(local_38);
    if (uVar1 == 0xffffffff) {
      _DAT_80949770 = (int *)0x0;
    }
    else {
      _DAT_80949980 = param_5;
      if (_DAT_80949984 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949984 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 3) {
    piVar4 = (int *)FUN_800c3dd4(_DAT_80949770[3]);
  }
  else if ((int)uVar1 < 4) {
    if (uVar1 != 2) {
      return 0;
    }
    piVar4 = (int *)FUN_800c3dd4(_DAT_80949770[2]);
  }
  else {
    if (uVar1 != 4) {
      return 0;
    }
    piVar4 = _DAT_80949770 + 4;
  }
  uVar5 = FUN_800b88f0(param_2,&DAT_80949978,piVar4);
  return uVar5;
}


/* 0x803981a4 */

void FUN_803981a4(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[2]);
    FUN_800c4ce0(param_1[3]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803981f8 */

undefined4 FUN_803981f8(int param_1)

{
  FUN_803981a4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803981a4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80398238 */

int * FUN_80398238(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x1c), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x1c);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[3]);
    piVar1[3] = iVar2;
    if ((*piVar1 != 0) && ((piVar1[2] != 0 && (piVar1[3] != 0)))) {
      return piVar1;
    }
    FUN_803981a4(piVar1);
  }
  return (int *)0x0;
}


/* 0x803982e8 */

int FUN_803982e8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar5 = *param_2;
  iVar7 = 0;
  local_34 = 0;
  local_30 = 0;
  if (iVar5 + 8 == *param_1) {
    iVar3 = FUN_800b531c(param_1,iVar5,&local_38,0xa0,&local_34);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    iVar3 = FUN_800b5534(param_1,iVar5 + 1,&local_30,0xa0,&local_34,6);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    iVar5 = FUN_800b5250(param_1,iVar5 + 7,&local_2c,0xa0,&local_34);
    if (iVar5 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      bVar2 = false;
      iVar5 = FUN_800a5458(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30,local_2c);
      for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if (((((code *)*puVar6 == FUN_80398670) && (puVar6[7] != 0)) &&
            (((undefined4 *)puVar6[7])[5] == local_38)) &&
           ((iVar3 = FUN_800c3d58(*(undefined4 *)puVar6[7],local_30), iVar3 == 0 &&
            (*(int *)(puVar6[7] + 4) == local_2c)))) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_80398670;
        param_5[1] = FUN_803981f8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar6 = param_5;
        if (iVar5 == 0) {
          iVar7 = 0xb;
        }
        else {
          uVar4 = FUN_80398238(iVar5);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar7 = 0xd;
          }
          uVar4 = FUN_80398238(iVar5);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar7 = 0xd;
          }
        }
      }
      FUN_800c4ce0(local_30);
      if (iVar7 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 3) {
          if (*(int *)(puVar6[7] + 0xc) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar6[7] + 0xc));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar6[7] + 0xc) = uVar4;
        }
        else if (bVar1 < 4) {
          if (bVar1 != 2) {
            return 5;
          }
          if (*(int *)(puVar6[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar6[7] + 8));
          }
          uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar6[7] + 8) = uVar4;
        }
        else {
          if (bVar1 != 4) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (5 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar6[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar7 = FUN_800a5820(param_2,param_3,puVar6,param_6);
        if (iVar7 == 0) {
          iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar7 + 0x18) =
               *(byte *)(iVar7 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar7 = FUN_800a58cc(param_2,param_3,param_4,puVar6);
        }
      }
    }
    else {
      FUN_800c4ce0(local_30);
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


/* 0x80398670 */

void FUN_80398670(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a5964(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803986a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803986a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094998c && param_5 != -1) && (_DAT_80949988 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949990,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80949988 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039884c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803987b8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803987b8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80949988 = FUN_800a596c(param_5,param_4,uVar5), _DAT_80949988 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80949988 = 0;
  }
  else {
    _DAT_8094998c = param_5;
    if (_DAT_80949990 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949990 = FUN_800caf9c(param_1);
  }
LAB_8039884c:
  if (uVar5 == 1) {
    iVar1 = _DAT_80949988 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_80949988;
  }
  else if (uVar5 == 2) {
    iVar1 = _DAT_80949988 + 8;
  }
  else {
    if (uVar5 != 3) {
      return 0;
    }
    iVar1 = _DAT_80949988 + 0xc;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803988fc */

void FUN_803988fc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80398920 */

undefined4 FUN_80398920(int param_1)

{
  FUN_803988fc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803988fc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80398960 */

int FUN_80398960(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    FUN_800a596c(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_80398b80) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      uVar3 = FUN_805f84d4(0x14);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x14);
      *param_5 = FUN_80398b80;
      param_5[1] = FUN_80398920;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\x02') {
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x03') {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_800a59c4(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x10) =
           *(byte *)(iVar2 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_800a5a24(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x80398b80 */

void FUN_80398b80(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a5a34(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x80398bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80398bb0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809499a8 || param_5 == -1) || (_DAT_80949994 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_809499ac,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949994 + 7) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949994 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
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
    iVar4 = FUN_800b531c(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    iVar4 = FUN_800b531c(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949994 =
             (undefined4 *)FUN_800a5a3c(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80949994 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809499a4 = &DAT_80949998;
      _DAT_809499a0 = 2;
      _DAT_80949998 = *_DAT_80949994;
      _DAT_8094999c = _DAT_80949994[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949994 = (undefined4 *)0x0;
    }
    else {
      _DAT_809499a8 = param_5;
      if (_DAT_809499ac != 0) {
        FUN_800c4d50();
      }
      _DAT_809499ac = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 2 < 5) {
                    /* WARNING: Could not recover jumptable at 0x80398df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b0408)[uVar1 - 2])();
    return uVar3;
  }
  return 0;
}


/* 0x80398ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80398ea0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809499c0 || param_5 == -1) || (_DAT_809499b0 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_809499c4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_809499b0 + 0x25) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)(_DAT_809499b0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x24) >>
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
    iVar5 = FUN_800b531c(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_809499b0 = FUN_800a6004(param_5,param_4,uVar2,param_3,local_28), _DAT_809499b0 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809499bc = &DAT_809499b4;
      _DAT_809499b8 = 1;
      _DAT_809499b4 = *(undefined4 *)(_DAT_809499b0 + 0x1c);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_809499b0 = 0;
      bVar1 = false;
    }
    else {
      _DAT_809499c0 = param_5;
      if (_DAT_809499c4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809499c4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x80399098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0420)[uVar2])();
    return uVar4;
  }
  return 0;
}


/* 0x8039915c */

void FUN_8039915c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_800c4ce0(param_1[3]);
    FUN_800c4ce0(param_1[6]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803991c8 */

undefined4 FUN_803991c8(int param_1)

{
  FUN_8039915c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039915c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80399208 */

int * FUN_80399208(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x28), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x28);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[6]);
    piVar1[6] = iVar2;
    if ((*piVar1 != 0) && (((piVar1[1] != 0 && (piVar1[2] != 0)) && (piVar1[3] != 0)))) {
      return piVar1;
    }
    FUN_8039915c(piVar1);
  }
  return (int *)0x0;
}


/* 0x803992e4 */

int FUN_803992e4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_800b531c(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_800a6004(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803996ac) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0x1c) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803996ac;
        param_5[1] = FUN_803991c8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x28);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x28);
            param_5[8] = 0;
            *(int *)(param_5[7] + 0x1c) = local_28[0];
            *(byte *)(param_5[7] + 0x24) = *(byte *)(param_5[7] + 0x24) | 0x80;
            iVar5 = FUN_800a67c0(param_5);
          }
        }
        else {
          uVar3 = FUN_80399208(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_80399208(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 0:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          iVar5 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
          if (iVar5 == 0) {
            return 10;
          }
          if (*(int *)puVar4[7] != 0) {
            FUN_800c4ce0(*(int *)puVar4[7]);
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)puVar4[7] = uVar3;
          break;
        case 1:
          if (*(int *)(puVar4[7] + 4) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 4));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 4) = uVar3;
          break;
        case 2:
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
          break;
        case 3:
          if (*(int *)(puVar4[7] + 0xc) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0xc));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0xc) = uVar3;
          break;
        case 4:
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 0x10);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        }
        iVar5 = FUN_800a6374(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x24) =
               *(byte *)(iVar5 + 0x24) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a64f4(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803996ac */

void FUN_803996ac(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a6a2c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803996dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803996dc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_809499e0 || param_5 == -1) || (_DAT_809499c8 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_809499e4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_809499c8 + 0x21) & 0x80) == 0 ||
      (bVar1 = uVar2 < 6,
      ((int)(uint)*(byte *)(_DAT_809499c8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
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
    iVar5 = FUN_800b531c(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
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
       (_DAT_809499c8 = FUN_800a6be8(param_5,param_4,uVar2,param_3,local_28[0],local_30),
       _DAT_809499c8 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_809499dc = &DAT_809499d0;
      _DAT_809499d8 = 2;
      _DAT_809499d0 = *(undefined4 *)(_DAT_809499c8 + 0x18);
      _DAT_809499d4 = *(undefined4 *)(_DAT_809499c8 + 0x1c);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_809499c8 = 0;
      bVar1 = false;
    }
    else {
      _DAT_809499e0 = param_5;
      if (_DAT_809499e4 != 0) {
        FUN_800c4d50();
      }
      _DAT_809499e4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 6;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80399938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0450)[uVar2])();
  return uVar4;
}


/* 0x803999d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803999d8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_30;
  int local_2c;
  int local_28 [2];

  iVar5 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949a00 || param_5 == -1) || (_DAT_809499e8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949a04,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_809499e8 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_809499e8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar3 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar3 = FUN_800b531c(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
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
       (_DAT_809499e8 =
             (undefined4 *)FUN_800a6bf0(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_809499e8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_809499fc = &DAT_809499f0;
      _DAT_809499f8 = 2;
      _DAT_809499f0 = _DAT_809499e8[3];
      _DAT_809499f4 = _DAT_809499e8[4];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_809499e8 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949a00 = param_5;
      if (_DAT_80949a04 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949a04 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_809499e8[1];
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    uVar4 = *_DAT_809499e8;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_809499e8[2];
  }
  uVar4 = FUN_800c4bb4(uVar4);
  uVar4 = FUN_800b88f0(param_2,&DAT_809499f8,uVar4);
  return uVar4;
}


/* 0x80399ccc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80399ccc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_30;
  int local_2c;
  undefined4 local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949a20 || param_5 == -1) || (_DAT_80949a08 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949a24,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949a08 + 5) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949a08 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
    iVar4 = FUN_800b531c(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949a08 =
             (undefined4 *)FUN_800a6c50(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80949a08 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949a1c = &DAT_80949a10;
      _DAT_80949a18 = 2;
      _DAT_80949a10 = *_DAT_80949a08;
      _DAT_80949a14 = _DAT_80949a08[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949a08 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949a20 = param_5;
      if (_DAT_80949a24 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949a24 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 2) {
    puVar6 = _DAT_80949a08 + 2;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar6 = _DAT_80949a08 + 3;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80949a18,puVar6);
  return uVar3;
}


/* 0x80399f84 */

void FUN_80399f84(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x80399fa8 */

undefined4 FUN_80399fa8(int param_1)

{
  FUN_80399f84(*(undefined4 *)(param_1 + 0x1c));
  FUN_80399f84(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x80399fe8 */

int FUN_80399fe8(int param_1)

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


/* 0x8039a044 */

int FUN_8039a044(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar1 = FUN_800b531c(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    iVar1 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar1 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar1 = FUN_800a6c50(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_8039a378) && (puVar4[7] != 0)) &&
            (*(int *)puVar4[7] == local_30[0])) && (((int *)puVar4[7])[1] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_8039a378;
        param_5[1] = FUN_80399fa8;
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
            *(int *)param_5[7] = local_30[0];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 1;
            *(int *)(param_5[7] + 4) = local_30[2];
            *(byte *)(param_5[7] + 0x14) = *(byte *)(param_5[7] + 0x14) | 2;
            iVar5 = FUN_800a6d68(param_5);
          }
        }
        else {
          uVar2 = FUN_80399fe8(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_80399fe8(iVar1);
          param_5[8] = uVar2;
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
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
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
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_800a6cc8(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x14) =
               *(byte *)(iVar5 + 0x14) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a6cd0(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8039a378 */

void FUN_8039a378(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a6d94(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039a3b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039a3b0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_80949a34 && param_5 != -1) && (_DAT_80949a30 != (undefined4 *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949a38,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)((int)_DAT_80949a30 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039a55c;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8039a4c8;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar1 < 1)) {
LAB_8039a4c8:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80949a30 = (undefined4 *)FUN_800a10f8(param_5,param_4,uVar6),
     _DAT_80949a30 == (undefined4 *)0x0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80949a30 = (undefined4 *)0x0;
  }
  else {
    _DAT_80949a34 = param_5;
    if (_DAT_80949a38 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949a38 = FUN_800caf9c(param_1);
  }
LAB_8039a55c:
  if (uVar6 == 1) {
    puVar3 = _DAT_80949a30 + 1;
  }
  else if ((int)uVar6 < 2) {
    if (uVar6 != 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(*_DAT_80949a30);
  }
  else {
    if (uVar6 != 2) {
      return 0;
    }
    puVar3 = _DAT_80949a30 + 2;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80675584,puVar3);
  return uVar4;
}


/* 0x8039a608 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039a608(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949a50 || param_5 == -1) || (_DAT_80949a3c == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949a54,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80949a3c + 0x5e) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0x15,
      ((int)(uint)*(byte *)((int)_DAT_80949a3c + (*(byte *)((int)param_2 + 10) >> 3) + 0x5c) >>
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
       (_DAT_80949a3c = (undefined4 *)FUN_800a1238(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80949a3c == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949a4c = &DAT_80949a40;
      _DAT_80949a48 = 1;
      _DAT_80949a40 = *_DAT_80949a3c;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949a3c = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80949a50 = param_5;
      if (_DAT_80949a54 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949a54 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0x15;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8039a81c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0470)[uVar2])();
  return uVar4;
}


/* 0x8039a9a4 */

void FUN_8039a9a4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x34));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x4c));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039a9f8 */

undefined4 FUN_8039a9f8(int param_1)

{
  FUN_8039a9a4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039a9a4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039aa38 */

int FUN_8039aa38(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x60), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x60);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = uVar2;
    if (((*(int *)(param_1 + 0x14) == 0) || (*(int *)(iVar1 + 0x14) != 0)) &&
       ((*(int *)(param_1 + 0x34) == 0 || (*(int *)(iVar1 + 0x34) != 0)))) {
      if (*(int *)(param_1 + 0x4c) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0x4c) != 0) {
        return iVar1;
      }
    }
    FUN_8039a9a4(iVar1);
  }
  return 0;
}


/* 0x8039ab0c */

int FUN_8039ab0c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
    iVar2 = FUN_800b531c(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_800a1238(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8039adf0) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8039adf0;
        param_5[1] = FUN_8039a9f8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_8039aa38(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8039aa38(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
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
        default:
          return 5;
        case 0xe:
          *(undefined4 *)(puVar4[7] + 0x38) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xf:
          *(undefined4 *)(puVar4[7] + 0x3c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x10:
          *(undefined4 *)(puVar4[7] + 0x40) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x11:
          *(undefined4 *)(puVar4[7] + 0x44) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x14:
          *(undefined4 *)(puVar4[7] + 0x50) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_800a1608(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x5c) =
               *(byte *)(iVar5 + 0x5c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a1914(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8039adf0 */

void FUN_8039adf0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a1b24(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039ae20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039ae20(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 == _DAT_80949a5c && param_5 != -1) && (_DAT_80949a58 != 0)) &&
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949a60,*param_2), iVar3 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80949a58 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
    bVar1 = uVar6 < 0xe;
    goto LAB_8039afcc;
  }
  if (param_3 == 0xa0) {
    if ((iVar5 - iVar2 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8039af38;
  }
  else if ((param_3 == 0xa1) && (iVar5 - iVar2 < 1)) {
LAB_8039af38:
    uVar6 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar6 == 0xffffffff) ||
     (_DAT_80949a58 = FUN_801ccbd0(param_5,param_4,uVar6), _DAT_80949a58 == 0)) {
    uVar6 = 0xffffffff;
  }
  if (uVar6 == 0xffffffff) {
    _DAT_80949a58 = 0;
    bVar1 = false;
  }
  else {
    _DAT_80949a5c = param_5;
    if (_DAT_80949a60 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949a60 = FUN_800caf9c(param_1);
    bVar1 = uVar6 < 0xe;
  }
LAB_8039afcc:
  if (bVar1) {
                    /* WARNING: Could not recover jumptable at 0x8039afe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&PTR_LAB_806b0508)[uVar6])();
    return uVar4;
  }
  return 0;
}


/* 0x8039b11c */

void FUN_8039b11c(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039b158 */

undefined4 FUN_8039b158(int param_1)

{
  FUN_8039b11c(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039b11c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039b198 */

int FUN_8039b198(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      if (((code *)*puVar5 == FUN_8039b3cc) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      uVar4 = FUN_805f84d4(0x3c);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x3c);
      *param_5 = FUN_8039b3cc;
      param_5[1] = FUN_8039b158;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 0xb) {
      *(undefined4 *)(puVar5[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 < 0xc) {
      if (bVar1 != 1) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0xffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 == 0xc) {
      *(undefined4 *)(puVar5[7] + 0x30) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 0xd) {
        return 5;
      }
      *(undefined4 *)(puVar5[7] + 0x34) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_801cd2a8(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x38) =
           *(byte *)(iVar3 + 0x38) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_801cd434(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar3 = 0xb;
  }
  return iVar3;
}


/* 0x8039b3cc */

void FUN_8039b3cc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801cd488(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039b3fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039b3fc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949a78 || param_5 == -1) || (_DAT_80949a64 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949a7c,*param_2), iVar3 != 0)) ||
     (((*(byte *)((int)_DAT_80949a64 + 0x29) & 0x80) == 0 ||
      (bVar1 = uVar2 < 10,
      ((int)(uint)*(byte *)((int)_DAT_80949a64 + (*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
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
       (_DAT_80949a64 = (undefined4 *)FUN_801ccf58(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80949a64 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949a74 = &DAT_80949a68;
      _DAT_80949a70 = 1;
      _DAT_80949a68 = *_DAT_80949a64;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949a64 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80949a78 = param_5;
      if (_DAT_80949a7c != 0) {
        FUN_800c4d50();
      }
      _DAT_80949a7c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 10;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8039b610. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0540)[uVar2])();
  return uVar4;
}


/* 0x8039b718 */

void FUN_8039b718(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039b76c */

undefined4 FUN_8039b76c(int param_1)

{
  FUN_8039b718(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039b718(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039b7ac */

int FUN_8039b7ac(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x2c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x2c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    if (((*(int *)(param_1 + 0x14) == 0) || (*(int *)(iVar1 + 0x14) != 0)) &&
       ((*(int *)(param_1 + 0x1c) == 0 || (*(int *)(iVar1 + 0x1c) != 0)))) {
      if (*(int *)(param_1 + 0x20) == 0) {
        return iVar1;
      }
      if (*(int *)(iVar1 + 0x20) != 0) {
        return iVar1;
      }
    }
    FUN_8039b718(iVar1);
  }
  return 0;
}


/* 0x8039b880 */

int FUN_8039b880(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_801ccf58(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_8039bb3c) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_8039bb3c;
        param_5[1] = FUN_8039b76c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_8039b7ac(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_8039b7ac(iVar3);
          param_5[8] = uVar4;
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
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 4) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xff < *(int *)(param_3 + 4)) {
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
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_801cd600(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x28) =
               *(byte *)(iVar6 + 0x28) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_801cd690(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8039bb3c */

void FUN_8039bb3c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801cd6a8(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039bb6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039bb6c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80949a84 && param_5 != -1) && (_DAT_80949a80 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949a88,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80949a80 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 8) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039bd14;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8039bc84;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8039bc84:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80949a80 = FUN_800a253c(param_5,param_4,uVar5), _DAT_80949a80 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80949a80 = 0;
  }
  else {
    _DAT_80949a84 = param_5;
    if (_DAT_80949a88 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949a88 = FUN_800caf9c(param_1);
  }
LAB_8039bd14:
  if (uVar5 == 0) {
    iVar1 = _DAT_80949a80;
  }
  else {
    if (uVar5 != 1) {
      return 0;
    }
    iVar1 = _DAT_80949a80 + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x8039bd84 */

void FUN_8039bd84(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8039bda8 */

undefined4 FUN_8039bda8(int param_1)

{
  FUN_8039bd84(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039bd84(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039bde8 */

int FUN_8039bde8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if ((*param_2 == *param_1 + -1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_8039bfb0) && (puVar4[7] != 0)) {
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
      *param_5 = FUN_8039bfb0;
      param_5[1] = FUN_8039bda8;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\x01') && (iVar2 = 10, 9 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 0xf4241)) {
      *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_800a25b0(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 8) =
             *(byte *)(iVar2 + 8) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_800a25e0(param_2,param_3,param_4,puVar4);
      }
    }
  }
  else {
    iVar2 = 0xb;
  }
  return iVar2;
}


/* 0x8039bfb0 */

void FUN_8039bfb0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a2628(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039bfe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039bfe0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 != _DAT_80949c98 || param_5 == -1)) && (_DAT_80949a8c != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949c9c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80949a8c + 3) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80949a8c + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8039c230;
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
LAB_8039c144:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_800a1f88(param_5,param_4,uVar1,param_3,local_30);
    _DAT_80949a8c = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_8039c144;
    _DAT_80949c94 = -0x7f6b6570;
    iVar5 = 0;
    _DAT_80949c90 = 0;
    iVar2 = _DAT_80949c90;
    if (0 < *(int *)(*piVar3 + 4)) {
      do {
        *(uint *)(iVar2 * 4 + _DAT_80949c94) = (uint)*(byte *)(*(int *)*piVar3 + iVar5);
        _DAT_80949c90 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80949c90 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_80949c90;
      } while (iVar5 < *(int *)(*piVar3 + 4));
    }
  }
  FUN_800c4ce0(local_30);
  if (uVar1 == 0xffffffff) {
    _DAT_80949a8c = (int *)0x0;
  }
  else {
    _DAT_80949c98 = param_5;
    if (_DAT_80949c9c != 0) {
      FUN_800c4d50();
    }
    _DAT_80949c9c = FUN_800caf9c(param_1);
  }
LAB_8039c230:
  if (uVar1 == 1) {
    piVar3 = _DAT_80949a8c + 1;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    piVar3 = (int *)FUN_800c3dd4(*_DAT_80949a8c);
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    piVar3 = _DAT_80949a8c + 2;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80949c90,piVar3);
  return uVar4;
}


/* 0x8039c2d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039c2d8(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949cb0 || param_5 == -1) || (_DAT_80949ca0 == (undefined4 *)0x0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949cb4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80949ca0 + 5) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)((int)_DAT_80949ca0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x14) >>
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
       (_DAT_80949ca0 = (undefined4 *)FUN_800a21f0(param_5,param_4,uVar2,param_3,local_28),
       _DAT_80949ca0 == (undefined4 *)0x0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949cac = &DAT_80949ca4;
      _DAT_80949ca8 = 1;
      _DAT_80949ca4 = *_DAT_80949ca0;
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949ca0 = (undefined4 *)0x0;
      bVar1 = false;
    }
    else {
      _DAT_80949cb0 = param_5;
      if (_DAT_80949cb4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949cb4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8039c4ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0568)[uVar2])();
  return uVar4;
}


/* 0x8039c57c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039c57c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_80949cc8 || param_5 == -1) || (_DAT_80949cb8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949ccc,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949cb8 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949cb8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar3 != 1) {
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
       (_DAT_80949cb8 = (undefined4 *)FUN_800a1d40(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949cb8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949cc4 = &DAT_80949cbc;
      _DAT_80949cc0 = 1;
      _DAT_80949cbc = _DAT_80949cb8[3];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949cb8 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949cc8 = param_5;
      if (_DAT_80949ccc != 0) {
        FUN_800c4d50();
      }
      _DAT_80949ccc = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_80949cb8[1];
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    uVar4 = *_DAT_80949cb8;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_80949cb8[2];
  }
  uVar4 = FUN_800c4bb4(uVar4);
  uVar4 = FUN_800b88f0(param_2,&DAT_80949cc0,uVar4);
  return uVar4;
}


/* 0x8039c828 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039c828(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949ce0 || param_5 == -1) || (_DAT_80949cd0 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949ce4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949cd0 + 0x10) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_80949cd0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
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
       (_DAT_80949cd0 = FUN_800a1e60(param_5,param_4,uVar1,param_3,local_28), _DAT_80949cd0 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949cdc = &DAT_80949cd4;
      _DAT_80949cd8 = 1;
      _DAT_80949cd4 = *(undefined4 *)(_DAT_80949cd0 + 0xc);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949cd0 = 0;
    }
    else {
      _DAT_80949ce0 = param_5;
      if (_DAT_80949ce4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949ce4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    iVar4 = _DAT_80949cd0 + 4;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    iVar4 = _DAT_80949cd0;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    iVar4 = _DAT_80949cd0 + 8;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80949cd8,iVar4);
  return uVar3;
}


/* 0x8039cac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039cac0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_80949cf4 && param_5 != -1) && (_DAT_80949cf0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949cf8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_80949cf0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_8039cc68;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_8039cbd8;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_8039cbd8:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_80949cf0 = FUN_80265d70(param_5,param_4,uVar5), _DAT_80949cf0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_80949cf0 = 0;
  }
  else {
    _DAT_80949cf4 = param_5;
    if (_DAT_80949cf8 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949cf8 = FUN_800caf9c(param_1);
  }
LAB_8039cc68:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_80949cf0);
  }
  return uVar3;
}


/* 0x8039ccb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039ccb4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949d10 || param_5 == -1) || (_DAT_80949cfc == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949d14,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80949cfc + 0x2d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949cfc + (*(byte *)((int)param_2 + 10) >> 3) + 0x2c) >>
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
       (_DAT_80949cfc = (undefined4 *)FUN_80265dbc(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949cfc == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949d0c = &DAT_80949d00;
      _DAT_80949d08 = 1;
      _DAT_80949d00 = *_DAT_80949cfc;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949cfc = (undefined4 *)0x0;
    }
    else {
      _DAT_80949d10 = param_5;
      if (_DAT_80949d14 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949d14 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 10) {
                    /* WARNING: Could not recover jumptable at 0x8039cecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b0580)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x8039cfd4 */

void FUN_8039cfd4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039d028 */

undefined4 FUN_8039d028(int param_1)

{
  FUN_8039cfd4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039cfd4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039d068 */

int FUN_8039d068(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x30), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x30);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    if ((*(int *)(iVar1 + 4) != 0) &&
       ((*(int *)(iVar1 + 0xc) != 0 && (*(int *)(iVar1 + 0x1c) != 0)))) {
      return iVar1;
    }
    FUN_8039cfd4(iVar1);
  }
  return 0;
}


/* 0x8039d118 */

int FUN_8039d118(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar3 = FUN_80265dbc(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if ((((code *)*puVar5 == FUN_8039d3fc) && (puVar5[7] != 0)) &&
           (*(int *)puVar5[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_8039d3fc;
        param_5[1] = FUN_8039d028;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar3 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar4 = FUN_8039d068(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar4 = FUN_8039d068(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 5) {
          if ((*(int *)(param_3 + 4) < 0) || (0xffff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xffff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar5[7] + 0x14) = *(undefined4 *)(param_3 + 4);
        }
        else if (bVar1 < 6) {
          if (bVar1 != 2) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (bVar1 != 10) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar5[7] + 0x28) = *(undefined4 *)(param_3 + 4);
        }
        iVar6 = FUN_80265f80(param_2,param_3,puVar5,param_6);
        if (iVar6 == 0) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x2c) =
               *(byte *)(iVar6 + 0x2c) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_80265fd4(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x8039d3fc */

void FUN_8039d3fc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80265fe4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039d42c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039d42c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949d28 || param_5 == -1) || (_DAT_80949d18 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949d2c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949d18 + 2) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949d18 + (*(byte *)((int)param_2 + 10) >> 3) + 8) >>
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
       (_DAT_80949d18 = (undefined4 *)FUN_80266004(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949d18 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949d24 = &DAT_80949d1c;
      _DAT_80949d20 = 1;
      _DAT_80949d1c = _DAT_80949d18[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949d18 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949d28 = param_5;
      if (_DAT_80949d2c != 0) {
        FUN_800c4d50();
      }
      _DAT_80949d2c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = 0;
  if (uVar1 == 0) {
    uVar3 = FUN_800c3dd4(*_DAT_80949d18);
    uVar3 = FUN_800b88f0(param_2,&DAT_80949d20,uVar3);
  }
  return uVar3;
}


/* 0x8039d684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039d684(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949d40 || param_5 == -1) || (_DAT_80949d30 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949d44,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80949d30 + 99) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949d30 + (*(byte *)((int)param_2 + 10) >> 3) + 0x60) >>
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
       (_DAT_80949d30 = (undefined4 *)FUN_80266174(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949d30 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949d3c = &DAT_80949d34;
      _DAT_80949d38 = 1;
      _DAT_80949d34 = *_DAT_80949d30;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949d30 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949d40 = param_5;
      if (_DAT_80949d44 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949d44 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 - 1 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x8039d89c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)(&PTR_LAB_806b05a8)[uVar1 - 1])();
    return uVar3;
  }
  return 0;
}


/* 0x8039daa4 */

void FUN_8039daa4(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x1c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x4c));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x50));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x54));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x58));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039db28 */

undefined4 FUN_8039db28(int param_1)

{
  FUN_8039daa4(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039daa4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039db68 */

int FUN_8039db68(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(100), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,100);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(iVar1 + 0x4c) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(iVar1 + 0x50) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(iVar1 + 0x54) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(iVar1 + 0x58) = uVar2;
    if (((*(int *)(iVar1 + 8) != 0) &&
        (((*(int *)(iVar1 + 0x1c) != 0 && (*(int *)(iVar1 + 0x20) != 0)) &&
         (*(int *)(iVar1 + 0x4c) != 0)))) &&
       (((*(int *)(iVar1 + 0x50) != 0 && (*(int *)(iVar1 + 0x54) != 0)) &&
        (*(int *)(iVar1 + 0x58) != 0)))) {
      return iVar1;
    }
    FUN_8039daa4(iVar1);
  }
  return 0;
}


/* 0x8039dc88 */

int FUN_8039dc88(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar2 = FUN_80266174(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_8039e170) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8039e170;
        param_5[1] = FUN_8039db28;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_8039db68(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_8039db68(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
          break;
        default:
          return 5;
        case 3:
          if ((*(int *)(param_3 + 4) < 0) || (0xffff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xffff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
          break;
        case 4:
          if ((*(int *)(param_3 + 4) < 0) || (0xffff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xffff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
          break;
        case 5:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x14) = *(undefined4 *)(param_3 + 4);
          break;
        case 7:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 6) {
            return 10;
          }
          if (6 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          if (*(int *)(puVar4[7] + 0x1c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x1c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x1c) = uVar3;
          break;
        case 9:
          if ((*(int *)(param_3 + 4) < 0) || (0xffff < *(int *)(param_3 + 4))) {
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0xffff < *(int *)(param_3 + 4)) {
              return 10;
            }
          }
          *(undefined4 *)(puVar4[7] + 0x24) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xe:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x38) = *(undefined4 *)(param_3 + 4);
          break;
        case 0xf:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x3c) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x11:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x44) = *(undefined4 *)(param_3 + 4);
          break;
        case 0x13:
          if (*(int *)(puVar4[7] + 0x4c) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x4c));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x4c) = uVar3;
          break;
        case 0x15:
          if (*(int *)(puVar4[7] + 0x54) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 0x54));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 0x54) = uVar3;
        }
        iVar5 = FUN_80266464(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x60) =
               *(byte *)(iVar5 + 0x60) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_80266550(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x8039e170 */

void FUN_8039e170(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_80266560(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039e1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039e1a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949d58 || param_5 == -1) || (_DAT_80949d48 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949d5c,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80949d48 + 0x25) & 0x80) == 0 ||
      (bVar1 = uVar2 < 8,
      ((int)(uint)*(byte *)(_DAT_80949d48 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x24) >>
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
       (_DAT_80949d48 = FUN_80266580(param_5,param_4,uVar2,param_3,local_28), _DAT_80949d48 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949d54 = &DAT_80949d4c;
      _DAT_80949d50 = 1;
      _DAT_80949d4c = *(undefined4 *)(_DAT_80949d48 + 0x20);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949d48 = 0;
      bVar1 = false;
    }
    else {
      _DAT_80949d58 = param_5;
      if (_DAT_80949d5c != 0) {
        FUN_800c4d50();
      }
      _DAT_80949d5c = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 8;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8039e3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0660)[uVar2])();
  return uVar4;
}


/* 0x8039e474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039e474(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949d70 || param_5 == -1) || (_DAT_80949d60 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,_DAT_80949d74,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_80949d60 + 0x35) & 0x80) == 0 ||
      (bVar1 = uVar2 < 0xc,
      ((int)(uint)*(byte *)(_DAT_80949d60 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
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
       (_DAT_80949d60 = FUN_80266648(param_5,param_4,uVar2,param_3,local_28), _DAT_80949d60 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_80949d6c = &DAT_80949d64;
      _DAT_80949d68 = 1;
      _DAT_80949d64 = *(undefined4 *)(_DAT_80949d60 + 0x30);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_80949d60 = 0;
      bVar1 = false;
    }
    else {
      _DAT_80949d70 = param_5;
      if (_DAT_80949d74 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949d74 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 0xc;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x8039e688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0680)[uVar2])();
  return uVar4;
}


/* 0x8039e7a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039e7a0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((!(param_5 != _DAT_80949f90 || param_5 == -1)) && (_DAT_80949d80 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949f94,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_80949d80 + 4) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_80949d80 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_8039e9fc;
  iVar5 = *param_2;
  iVar2 = FUN_800b6290(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5d88(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_8039e910:
    uVar1 = 0xffffffff;
  }
  else {
    piVar3 = (int *)FUN_800a7f60(param_5,param_4,uVar1,param_3,local_30);
    _DAT_80949d80 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_8039e910;
    _DAT_80949f8c = -0x7f6b6278;
    iVar5 = 0;
    _DAT_80949f88 = 0;
    iVar2 = _DAT_80949f88;
    if (0 < *(int *)*piVar3) {
      do {
        *(undefined4 *)(iVar2 * 4 + _DAT_80949f8c) =
             *(undefined4 *)(iVar5 * 4 + *(int *)(*piVar3 + 4));
        _DAT_80949f88 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_80949f88 = iVar2;
        }
        iVar5 = iVar5 + 1;
        iVar2 = _DAT_80949f88;
      } while (iVar5 < *(int *)*piVar3);
    }
  }
  FUN_800c4d50(local_30);
  if (uVar1 == 0xffffffff) {
    _DAT_80949d80 = (int *)0x0;
  }
  else {
    _DAT_80949f90 = param_5;
    if (_DAT_80949f94 != 0) {
      FUN_800c4d50();
    }
    _DAT_80949f94 = FUN_800caf9c(param_1);
  }
LAB_8039e9fc:
  if (uVar1 == 2) {
    piVar3 = (int *)FUN_800c3dd4(_DAT_80949d80[2]);
  }
  else if ((int)uVar1 < 3) {
    if (uVar1 != 1) {
      return 0;
    }
    piVar3 = (int *)FUN_800c3dd4(_DAT_80949d80[1]);
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    piVar3 = _DAT_80949d80 + 3;
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_80949f88,piVar3);
  return uVar4;
}


/* 0x8039eab4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039eab4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949fa8 || param_5 == -1) || (_DAT_80949f98 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949fac,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949f98 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949f98 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_80949f98 = (undefined4 *)FUN_800a84ac(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949f98 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949fa4 = &DAT_80949f9c;
      _DAT_80949fa0 = 1;
      _DAT_80949f9c = *_DAT_80949f98;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949f98 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949fa8 = param_5;
      if (_DAT_80949fac != 0) {
        FUN_800c4d50();
      }
      _DAT_80949fac = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8039ece0 */

void FUN_8039ece0(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039ed1c */

undefined4 FUN_8039ed1c(int param_1)

{
  FUN_8039ece0(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039ece0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039ed5c */

int FUN_8039ed5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x1c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x1c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_8039ece0(iVar1);
  }
  return 0;
}


/* 0x8039edd4 */

int FUN_8039edd4(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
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
      iVar2 = FUN_800a84ac(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_8039ef70) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8039ef70;
        param_5[1] = FUN_8039ed1c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x1c);
          param_5[7] = uVar3;
          iVar4 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x1c);
            param_5[8] = 0;
            iVar4 = FUN_800a84cc();
          }
        }
        else {
          uVar3 = FUN_8039ed5c(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_8039ed5c(iVar2);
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


/* 0x8039ef70 */

void FUN_8039ef70(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a852c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039efa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039efa0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949fc8 || param_5 == -1) || (_DAT_80949fb0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949fcc,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80949fb0 + 0x3d) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949fb0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x3c) >>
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
       (_DAT_80949fb0 =
             (undefined4 *)FUN_800a8534(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_80949fb0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949fc4 = &DAT_80949fb8;
      _DAT_80949fc0 = 2;
      _DAT_80949fb8 = _DAT_80949fb0[0xe];
      _DAT_80949fbc = *_DAT_80949fb0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949fb0 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949fc8 = param_5;
      if (_DAT_80949fcc != 0) {
        FUN_800c4d50();
      }
      _DAT_80949fcc = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8039f234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039f234(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_80949fe0 || param_5 == -1) || (_DAT_80949fd0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_80949fe4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_80949fd0 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949fd0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_80949fd0 = (undefined4 *)FUN_800a853c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_80949fd0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949fdc = &DAT_80949fd4;
      _DAT_80949fd8 = 1;
      _DAT_80949fd4 = *_DAT_80949fd0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949fd0 = (undefined4 *)0x0;
    }
    else {
      _DAT_80949fe0 = param_5;
      if (_DAT_80949fe4 != 0) {
        FUN_800c4d50();
      }
      _DAT_80949fe4 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8039f460 */

void FUN_8039f460(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8039f49c */

undefined4 FUN_8039f49c(int param_1)

{
  FUN_8039f460(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039f460(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039f4dc */

int FUN_8039f4dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x1c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x1c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_8039f460(iVar1);
  }
  return 0;
}


/* 0x8039f554 */

int FUN_8039f554(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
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
      iVar2 = FUN_800a853c(0xffffffff,param_6,0xffffffff,0xa0,local_18[0]);
      bVar1 = false;
      for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
        if ((((code *)*param_4 == FUN_8039f6f0) && (param_4[7] != 0)) &&
           (*(int *)param_4[7] == local_18[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_8039f6f0;
        param_5[1] = FUN_8039f49c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x1c);
          param_5[7] = uVar3;
          iVar4 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x1c);
            param_5[8] = 0;
            iVar4 = FUN_800a855c();
          }
        }
        else {
          uVar3 = FUN_8039f4dc(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar4 = 0xd;
          }
          uVar3 = FUN_8039f4dc(iVar2);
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


/* 0x8039f6f0 */

void FUN_8039f6f0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_800a85bc(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x8039f720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039f720(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_38;
  int local_34;
  int local_30 [2];

  iVar4 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094a000 || param_5 == -1) || (_DAT_80949fe8 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a004,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_80949fe8 + 0x21) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_80949fe8 + (*(byte *)((int)param_2 + 10) >> 3) + 0x20) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar4 - iVar3 != 2) {
        return 0;
      }
      local_34 = 0;
    }
    else {
      local_34 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2 + 1,&local_38,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_38 = local_38 & (int)~local_38 >> 0x1f;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,local_30,param_3,&local_34);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30[0] < 1)) {
      local_30[0] = 1;
    }
    if (local_34 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_80949fe8 =
             (undefined4 *)FUN_800a85c4(param_5,param_4,uVar1,param_3,local_30[0],local_38),
       _DAT_80949fe8 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_80949ffc = &DAT_80949ff0;
      _DAT_80949ff8 = 2;
      _DAT_80949ff0 = _DAT_80949fe8[7];
      _DAT_80949ff4 = *_DAT_80949fe8;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_80949fe8 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a000 = param_5;
      if (_DAT_8094a004 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a004 = FUN_800caf9c(param_1);
    }
  }
  return 0;
}


/* 0x8039f9b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8039f9b4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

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
  if ((((param_5 != _DAT_8094a020 || param_5 == -1) || (_DAT_8094a008 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094a024,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094a008 + 6) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094a008 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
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
       (_DAT_8094a008 =
             (undefined4 *)FUN_800a85cc(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_8094a008 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094a01c = &DAT_8094a010;
      _DAT_8094a018 = 2;
      _DAT_8094a010 = *_DAT_8094a008;
      _DAT_8094a014 = _DAT_8094a008[1];
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094a008 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094a020 = param_5;
      if (_DAT_8094a024 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094a024 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 3) {
    puVar6 = _DAT_8094a008 + 3;
  }
  else if ((int)uVar1 < 4) {
    if (uVar1 != 2) {
      return 0;
    }
    puVar6 = _DAT_8094a008 + 2;
  }
  else {
    if (uVar1 != 4) {
      return 0;
    }
    puVar6 = _DAT_8094a008 + 4;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_8094a018,puVar6);
  return uVar3;
}


/* 0x8039fcb8 */

void FUN_8039fcb8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x8039fcdc */

undefined4 FUN_8039fcdc(int param_1)

{
  FUN_8039fcb8(*(undefined4 *)(param_1 + 0x1c));
  FUN_8039fcb8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x8039fd1c */

int FUN_8039fd1c(int param_1)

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


/* 0x8039fd78 */

int FUN_8039fd78(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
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
      iVar1 = FUN_800a85cc(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar3 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if (((((code *)*puVar4 == FUN_803a00b4) && (puVar4[7] != 0)) &&
            (*(int *)puVar4[7] == local_30[0])) && (((int *)puVar4[7])[1] == local_30[2])) {
          bVar3 = true;
          break;
        }
      }
      if (!bVar3) {
        *param_5 = FUN_803a00b4;
        param_5[1] = FUN_8039fcdc;
        param_5[2] = &LAB_800a9350;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar1 == 0) {
          uVar2 = FUN_805f84d4(0x1c);
          param_5[7] = uVar2;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x1c);
            param_5[8] = 0;
            *(int *)param_5[7] = local_30[0];
            *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 1;
            *(int *)(param_5[7] + 4) = local_30[2];
            *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 2;
            iVar5 = FUN_800a8f14(param_5);
          }
        }
        else {
          uVar2 = FUN_8039fd1c(iVar1);
          param_5[7] = uVar2;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar2 = FUN_8039fd1c(iVar1);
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
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x04') {
            return 5;
          }
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = *(undefined4 *)(iVar1 + 0x10);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar2);
          if (iVar5 != 0) {
            return iVar5;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_800a8738(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x18) =
               *(byte *)(iVar5 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_800a8d9c(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}

