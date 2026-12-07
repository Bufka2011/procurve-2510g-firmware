/* Ghidra pseudocode, grouped by entry address. */

/* 0x8040000c */

undefined4 FUN_8040000c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x50) == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x730008;
    uVar2 = 0xffffffff;
  }
  else {
    iVar6 = 0;
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x50));
    iVar7 = param_1;
    do {
      iVar4 = *(int *)(iVar7 + 0x24);
      if (iVar4 != 0) {
        iVar5 = iVar6 + 1;
        if (iVar5 < 0xb) {
          iVar3 = iVar5 * 4 + param_1;
          do {
            if (iVar4 == *(int *)(iVar3 + 0x24)) {
              *(undefined4 *)(iVar3 + 0x24) = 0;
            }
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 4;
          } while (iVar5 < 0xb);
        }
        FUN_805f84f8();
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 4;
    } while (iVar6 < 0xb);
    FUN_80604a5c(param_1,0x58);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x804000d8 */

void FUN_804000d8(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x54) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x54) + 4) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x54) + 4))();
  }
  return;
}


/* 0x8040011c */

void FUN_8040011c(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_2 + 0x1c);
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x54) != 0)) && (*(int *)(*(int *)(iVar1 + 0x54) + 8) != 0)
     ) {
    (**(code **)(*(int *)(iVar1 + 0x54) + 8))();
  }
  return;
}


/* 0x8040016c */

void FUN_8040016c(int param_1)

{
  if (((param_1 != 0) && (*(int *)(param_1 + 0x54) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x54) + 0xc) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x54) + 0xc))();
  }
  return;
}


/* 0x804001b0 */

undefined4 FUN_804001b0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + -4) + 0x54) + 0x10))();
  }
  return uVar1;
}


/* 0x804001f0 */

void FUN_804001f0(int param_1)

{
  for (; param_1 != 0; param_1 = (**(code **)(*(int *)(*(int *)(param_1 + -4) + 0x54) + 0x10))()) {
  }
  return;
}


/* 0x80400230 */

undefined4 FUN_80400230(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x14) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x14))(param_1,param_2,param_3);
      return uVar1;
    }
  }
  return 0;
}


/* 0x8040027c */

undefined4 FUN_8040027c(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x18) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x18))();
      return uVar1;
    }
  }
  return 0;
}


/* 0x804002c8 */

undefined4 FUN_804002c8(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x1c) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x1c))();
      return uVar1;
    }
  }
  return 0;
}


/* 0x80400314 */

undefined4 FUN_80400314(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return 0xffffffff;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x20) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x20))();
      return uVar1;
    }
  }
  return 0xffffffff;
}


/* 0x80400364 */

int FUN_80400364(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x54) == 0)) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x730008;
  }
  else {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x54) + 0x14))(param_1,param_3,param_4);
    if (iVar3 != 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x20))(param_1,iVar3,param_2,param_3,param_5);
      if (iVar1 != 0) {
        FUN_804000d8(param_1,iVar3);
        iVar3 = 0;
      }
    }
  }
  return iVar3;
}


/* 0x804004b8 */

undefined4 FUN_804004b8(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x54) + 0x24) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x54) + 0x24))();
      return uVar1;
    }
  }
  return 0;
}


/* 0x80400504 */

int FUN_80400504(int *param_1,int param_2,code *param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = param_2;
  if (param_3 == (code *)0x0) {
    param_3 = FUN_8061fd60;
  }
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    (*param_3)(param_1[2],iVar2,param_1[3]);
    piVar1 = param_1 + 3;
    iVar2 = iVar2 + *piVar1;
  }
  return iVar2 - param_2;
}


/* 0x80400580 */

int FUN_80400580(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    param_2 = 0;
  }
  else if ((*(byte *)(param_1 + 0x11) & 1) == 0) {
    param_2 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      FUN_805e4eb0(param_2 + 0x14,param_1 + 0x14,8);
    }
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined1 *)(param_2 + 0x10) = *(undefined1 *)(param_1 + 0x10);
    *(undefined1 *)(param_2 + 0x11) = *(undefined1 *)(param_1 + 0x11);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = FUN_806215d0();
    *(int *)(*(int *)(param_2 + 0x1c) + 8) = *(int *)(*(int *)(param_2 + 0x1c) + 8) + 1;
    FUN_806215c4(uVar1);
  }
  return param_2;
}


/* 0x80400650 */

int FUN_80400650(int param_1,int *param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int local_30 [2];

  bVar2 = false;
  local_30[0] = 0;
  if ((int)(param_3 | param_4) < 0) {
LAB_80400824:
    puVar5 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x730009;
LAB_80400834:
    *puVar5 = uVar7;
    iVar6 = 0;
    if (local_30[0] != 0) {
      FUN_804001f0();
      iVar6 = 0;
    }
  }
  else {
    uVar8 = param_3;
    if ((param_3 == 0) && ((*(byte *)((int)param_2 + 0x11) & 2) != 0)) {
      bVar2 = true;
    }
    for (; 0 < (int)uVar8; uVar8 = uVar8 - *piVar1) {
      if (param_2 == (int *)0x0) goto LAB_80400824;
      if ((int)uVar8 < param_2[3]) break;
      piVar1 = param_2 + 3;
      param_2 = (int *)*param_2;
    }
    piVar1 = local_30;
    iVar6 = local_30[0];
    while (0 < (int)param_4) {
      local_30[0] = iVar6;
      if (param_2 == (int *)0x0) {
        if (param_4 != 1000000000) goto LAB_80400824;
        break;
      }
      piVar3 = (int *)(**(code **)(*(int *)(param_1 + 0x54) + 0x14))
                                (param_1,param_5,*(undefined1 *)(param_2 + 4));
      *piVar1 = (int)piVar3;
      if (*piVar1 == 0) {
        puVar5 = (undefined4 *)FUN_805f2470();
        uVar7 = 0x73000a;
        goto LAB_80400834;
      }
      if (bVar2) {
        FUN_805e4eb0(piVar3 + 5,param_2 + 5,8);
        if (param_4 == 1000000000) {
          piVar3[6] = piVar3[6] - param_3;
        }
        else {
          piVar3[6] = param_4;
        }
      }
      bVar2 = false;
      *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)((int)param_2 + 0x11);
      if ((int)param_4 < (int)(param_2[3] - uVar8)) {
        uVar4 = param_4;
      }
      else {
        uVar4 = param_2[3] - uVar8;
      }
      piVar3[3] = uVar4;
      piVar3[2] = param_2[2] + uVar8;
      piVar3[7] = param_2[7];
      uVar7 = FUN_806215d0();
      *(int *)(piVar3[7] + 8) = *(int *)(piVar3[7] + 8) + 1;
      FUN_806215c4(uVar7);
      if (param_4 != 1000000000) {
        param_4 = param_4 - piVar3[3];
      }
      uVar8 = 0;
      param_2 = (int *)*param_2;
      piVar1 = piVar3;
      iVar6 = local_30[0];
    }
  }
  return iVar6;
}


/* 0x80400884 */

int FUN_80400884(undefined4 *param_1,uint param_2,int param_3,uint param_4,code *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  if (param_5 == (code *)0x0) {
    param_5 = FUN_8061fd60;
  }
  if (((int)(param_2 | param_4) < 0) || (param_1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x730009;
    iVar4 = 0;
  }
  else {
    for (; (0 < (int)param_2 && param_1 != (undefined4 *)0x0 && ((int)param_1[3] <= (int)param_2));
        param_1 = (undefined4 *)*param_1) {
      param_2 = param_2 - param_1[3];
    }
    iVar4 = param_3;
    iVar3 = param_3;
    if (0 < (int)param_4 && param_1 != (undefined4 *)0x0) {
      do {
        if (param_4 == 1000000000) {
          uVar2 = param_1[3] - param_2;
        }
        else {
          uVar2 = param_4;
          if ((int)(param_1[3] - param_2) < (int)param_4) {
            uVar2 = param_1[3] - param_2;
          }
          param_4 = param_4 - uVar2;
        }
        iVar4 = iVar3 + uVar2;
        (*param_5)(param_1[2] + param_2,iVar3,uVar2);
        param_1 = (undefined4 *)*param_1;
        param_2 = 0;
        iVar3 = iVar4;
      } while (0 < (int)param_4 && param_1 != (undefined4 *)0x0);
    }
    iVar4 = iVar4 - param_3;
  }
  return iVar4;
}


/* 0x804009f0 */

undefined4 FUN_804009f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1e [14];

  local_1f = 0;
  local_20 = 0x10;
  FUN_805e4eb0(auStack_1e,param_2,0xe);
  iVar1 = FUN_803da634(param_3,param_4,0,param_1,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_803f1c70();
    (**(code **)(param_1 + 100))(param_1,iVar1,&local_20,0);
    FUN_803f1d20(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80400a9c */

undefined4 FUN_80400a9c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == 0) {
    iVar1 = FUN_805f84d4(0x1c);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if ((DAT_8083c480 == (code *)0x0) && (DAT_8083c480 = FUN_804010c0, DAT_8083c488 == 0)) {
      FUN_80606660(0x8094fd10);
    }
    *(int *)(iVar1 + 8) = param_1;
  }
  else {
    if (DAT_8083c488 == 0) {
      if (DAT_8083c480 == (code *)0x0) {
        FUN_80606660(0x8094fd10);
      }
      DAT_8083c488 = 1;
    }
    for (iVar1 = FUN_806067e4(0x8094fd10); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
      iVar2 = thunk_FUN_805e5124(iVar1 + 0x10,param_2);
      if (((iVar2 == 0) && (*(int *)(iVar1 + 0x18) == param_3)) && (*(int *)(iVar1 + 8) == param_1))
      {
        return 0xffffffff;
      }
    }
    iVar1 = FUN_805f84d4(0x1c);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_803f87a0(param_2,param_3);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (*(int *)(iVar2 + 0x2a4) == 0) {
      uVar3 = FUN_803f7bc8(param_2,param_3,FUN_804011e0,0,0,0,0x101,s_etherInputHook_8083c48c,0);
      *(undefined4 *)(iVar1 + 0xc) = uVar3;
      if (*(int *)(iVar1 + 0xc) == 0) {
        FUN_805f84f8(iVar1);
        return 0xffffffff;
      }
    }
    FUN_805e52d0(iVar1 + 0x10,param_2);
    *(int *)(iVar1 + 0x18) = param_3;
    *(int *)(iVar1 + 8) = param_1;
  }
  FUN_80606670(0x8094fd10,iVar1);
  return 0;
}


/* 0x80400c94 */

void FUN_80400c94(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [8];

  if (param_2 == 0) {
    iVar1 = FUN_806067e4(0x8094fd10);
    while (iVar1 != 0) {
      FUN_805e4eb0(auStack_20,iVar1,8);
      if (*(int *)(iVar1 + 8) == param_1) {
        FUN_8060671c(0x8094fd10,iVar1);
        FUN_805f84f8(iVar1);
      }
      iVar1 = FUN_8060686c(auStack_20);
    }
  }
  else {
    iVar1 = FUN_806067e4(0x8094fd10);
    while (iVar1 != 0) {
      FUN_805e4eb0(auStack_20,iVar1,8);
      iVar2 = thunk_FUN_805e5124(iVar1 + 0x10,param_2);
      if (((iVar2 == 0) && (*(int *)(iVar1 + 8) == param_1)) && (*(int *)(iVar1 + 0x18) == param_3))
      {
        iVar2 = FUN_80606714(0x8094fd10);
        if (iVar2 == 1) {
          FUN_803f82e8(*(undefined4 *)(iVar1 + 0xc),0x101,FUN_804011e0);
        }
        FUN_8060671c(0x8094fd10,iVar1);
        FUN_805f84f8(iVar1);
      }
      iVar1 = FUN_8060686c(auStack_20);
    }
  }
  iVar1 = FUN_80606714(0x8094fd10);
  if (iVar1 < 1) {
    DAT_8083c488 = 0;
    DAT_8083c480 = 0;
    FUN_80606b00(0x8094fd10);
  }
  return;
}


/* 0x80400e20 */

undefined4 FUN_80400e20(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x1c);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    if (DAT_8083c484 == (code *)0x0) {
      DAT_8083c484 = FUN_80401150;
      FUN_80606660(0x8094fd20);
    }
    *(undefined4 *)(iVar1 + 8) = param_1;
    FUN_80606670(0x8094fd20,iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80400ea8 */

void FUN_80400ea8(int param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];

  iVar1 = FUN_806067e4(0x8094fd20);
  while (iVar1 != 0) {
    FUN_805e4eb0(auStack_18,iVar1,8);
    if (*(int *)(iVar1 + 8) == param_1) {
      FUN_8060671c(0x8094fd20,iVar1);
      FUN_805f84f8(iVar1);
    }
    iVar1 = FUN_8060686c(auStack_18);
  }
  iVar1 = FUN_80606714(0x8094fd20);
  if (iVar1 < 1) {
    DAT_8083c484 = 0;
    FUN_80606b00(0x8094fd20);
  }
  return;
}


/* 0x80400f58 */

int FUN_80400f58(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 local_30;
  undefined1 local_2f;
  int local_2c;

  iVar3 = 0;
  if ((param_3 == 0) ||
     ((local_2c = FUN_803f5148(param_2), local_2c == -1 &&
      (local_2c = FUN_803f64b0(param_2), local_2c == -1)))) {
    iVar3 = -1;
  }
  else {
    local_30 = 0x10;
    local_2f = 2;
    iVar2 = FUN_803dc1ac(local_2c,param_1);
    if (iVar2 == 0) {
      while (((param_4 == -1 || (bVar1 = 0 < param_4, param_4 = param_4 + -1, bVar1)) &&
             (iVar3 = FUN_803d87d8(param_1,0,0,&local_30,param_3), iVar3 == 0))) {
        FUN_80614cc4(param_5);
      }
      iVar3 = -(uint)(iVar3 == 0);
    }
    else {
      FUN_8061fd60(&DAT_80839580,param_3,6);
      iVar3 = 0;
    }
  }
  return iVar3;
}


/* 0x804010c0 */

undefined4 FUN_804010c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806067e4(0x8094fd10);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(iVar1 + 8))(param_1,param_2,param_3);
    if (iVar2 != 0) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  return 1;
}


/* 0x80401150 */

undefined4 FUN_80401150(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806067e4(0x8094fd20);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(iVar1 + 8))(param_1,param_2,param_3);
    if (iVar2 != 0) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  return 1;
}


/* 0x804011e0 */

undefined4 FUN_804011e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_24d0 [32];
  undefined1 auStack_24b0 [9216];
  undefined1 *local_b0 [5];
  undefined2 local_9a;
  undefined2 local_96;
  undefined1 auStack_18 [2];
  undefined2 local_16;

  FUN_80604a5c(local_b0,0x94);
  local_b0[0] = auStack_24d0;
  FUN_805e52d0(local_b0[0],param_1 + 8);
  local_9a = (undefined2)*(undefined4 *)(param_1 + 0x10);
  FUN_803f816c(param_1,0x40046905,auStack_18);
  local_96 = local_16;
  uVar1 = FUN_80400504(param_3,auStack_24b0,0);
  iVar2 = FUN_806067e4(0x8094fd10);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = (**(code **)(iVar2 + 8))(local_b0,auStack_24b0,uVar1);
    if (iVar3 != 0) break;
    iVar2 = FUN_8060686c(iVar2);
  }
  FUN_804001f0(param_3);
  return 1;
}


/* 0x804012d0 */

undefined4 FUN_804012d0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*(short *)(param_2 + 3) == -1) || (uVar3 = 0, *(short *)((int)param_2 + 0xe) == -1)) {
    *(undefined2 *)((int)param_2 + 0xe) = 0;
    *(undefined2 *)(param_2 + 3) = 0;
    uVar3 = 1;
    if (param_1[2] == 0) {
      param_1[2] = param_2;
      param_1[3] = param_2;
      param_1[4] = param_2;
      return 1;
    }
    iVar2 = param_1[2];
    while (iVar2 != 0) {
      iVar1 = (*(code *)*param_1)(param_2,iVar2);
      if (iVar1 < 1) {
        if (-1 < iVar1) {
          *(undefined2 *)((int)param_2 + 0xe) = 0xffff;
          *(undefined2 *)(param_2 + 3) = 0xffff;
          return 0;
        }
        if (*(int *)(iVar2 + 4) == 0) {
          *param_2 = iVar2;
          *(int **)(iVar2 + 4) = param_2;
          *(undefined2 *)(iVar2 + 0xc) = 1;
          if (iVar2 == param_1[3]) {
            param_1[3] = param_2;
          }
          break;
        }
        iVar2 = *(int *)(iVar2 + 4);
      }
      else {
        if (*(int *)(iVar2 + 8) == 0) {
          *param_2 = iVar2;
          *(int **)(iVar2 + 8) = param_2;
          *(undefined2 *)(iVar2 + 0xe) = 1;
          if (iVar2 == param_1[4]) {
            param_1[4] = param_2;
          }
          break;
        }
        iVar2 = *(int *)(iVar2 + 8);
      }
    }
    FUN_804018d0(param_1,iVar2);
  }
  return uVar3;
}


/* 0x8040143c */

void FUN_8040143c(int param_1,int *param_2)

{
  short sVar1;
  int *piVar2;
  int iVar3;

  if ((*(short *)(param_2 + 3) != -1) && (*(short *)((int)param_2 + 0xe) != -1)) {
    if ((param_2[1] == 0) && (param_2[2] == 0)) {
      piVar2 = (int *)0x0;
      if (*(int **)(param_1 + 0xc) == param_2) {
        *(int *)(param_1 + 0xc) = *param_2;
      }
      if (*(int **)(param_1 + 0x10) == param_2) {
        *(int *)(param_1 + 0x10) = *param_2;
      }
    }
    else if (param_2[1] == 0) {
      piVar2 = (int *)param_2[2];
      if (*(int **)(param_1 + 0xc) == param_2) {
        *(int **)(param_1 + 0xc) = piVar2;
      }
    }
    else if (param_2[2] == 0) {
      piVar2 = (int *)param_2[1];
      if (*(int **)(param_1 + 0x10) == param_2) {
        *(int **)(param_1 + 0x10) = piVar2;
      }
    }
    else if ((int)((uint)*(ushort *)(param_2 + 3) << 0x10) <
             (int)((uint)*(ushort *)((int)param_2 + 0xe) << 0x10)) {
      if (*(int *)(param_2[2] + 4) == 0) {
        piVar2 = (int *)param_2[2];
        piVar2[1] = param_2[1];
        *(int **)piVar2[1] = piVar2;
        *(undefined2 *)(piVar2 + 3) = *(undefined2 *)(param_2 + 3);
      }
      else {
        FUN_80401d58(param_1,param_2[2],param_2);
        piVar2 = (int *)param_2[2];
      }
    }
    else if (*(int *)(param_2[1] + 8) == 0) {
      piVar2 = (int *)param_2[1];
      piVar2[2] = param_2[2];
      *(int **)piVar2[2] = piVar2;
      *(undefined2 *)((int)piVar2 + 0xe) = *(undefined2 *)((int)param_2 + 0xe);
    }
    else {
      FUN_80401c38(param_1,param_2[1],param_2);
      piVar2 = (int *)param_2[1];
    }
    iVar3 = *param_2;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[1] = 0;
    *(undefined2 *)((int)param_2 + 0xe) = 0xffff;
    *(undefined2 *)(param_2 + 3) = 0xffff;
    sVar1 = 0;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar3;
      if ((int)((uint)*(ushort *)((int)piVar2 + 0xe) << 0x10) <
          (int)((uint)*(ushort *)(piVar2 + 3) << 0x10)) {
        sVar1 = *(short *)(piVar2 + 3) + 1;
      }
      else {
        sVar1 = *(short *)((int)piVar2 + 0xe) + 1;
      }
    }
    if (iVar3 == 0) {
      *(int **)(param_1 + 8) = piVar2;
    }
    else {
      if (*(int **)(iVar3 + 8) == param_2) {
        *(int **)(iVar3 + 8) = piVar2;
        *(short *)(iVar3 + 0xe) = sVar1;
      }
      else {
        *(int **)(iVar3 + 4) = piVar2;
        *(short *)(iVar3 + 0xc) = sVar1;
      }
      FUN_804018d0(param_1);
    }
  }
  return;
}


/* 0x80401670 */

int FUN_80401670(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  while( true ) {
    while( true ) {
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = (**(code **)(param_1 + 4))(param_2,iVar2);
      if (iVar1 < 1) break;
      iVar2 = *(int *)(iVar2 + 8);
    }
    if (-1 < iVar1) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar2;
}


/* 0x804016ec */

int FUN_804016ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = 0;
  if (iVar2 != 0) {
    while( true ) {
      while (iVar1 = (**(code **)(param_1 + 4))(param_2,iVar2), iVar1 < 1) {
        if (-1 < iVar1) goto LAB_80401764;
        if (*(int *)(iVar2 + 4) == 0) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + 4);
      }
      if (*(int *)(iVar2 + 8) == 0) break;
      iVar2 = *(int *)(iVar2 + 8);
    }
LAB_80401764:
    iVar1 = FUN_80401788(iVar2);
  }
  return iVar1;
}


/* 0x80401788 */

int FUN_80401788(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if ((*(short *)(param_1 + 3) != -1) && (iVar1 = 0, *(short *)((int)param_1 + 0xe) != -1)) {
    if (param_1[2] == 0) {
      for (; iVar1 = 0, param_1 != (int *)0x0; param_1 = (int *)*param_1) {
        if ((*param_1 == 0) || ((int *)*(int *)(*param_1 + 4) == param_1)) {
          return *param_1;
        }
      }
    }
    else {
      iVar1 = param_1[2];
      iVar2 = *(int *)(iVar1 + 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar1 + 4);
        iVar2 = *(int *)(iVar1 + 4);
      }
    }
  }
  return iVar1;
}


/* 0x804018d0 */

void FUN_804018d0(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;

  iVar2 = *param_2;
  while (iVar2 != 0) {
    if (*(int **)(*param_2 + 8) == param_2) {
      param_2 = (int *)*param_2;
      FUN_804019cc(param_2 + 2);
      iVar2 = param_2[2];
      if ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x10) <
          (int)((uint)*(ushort *)(iVar2 + 0xe) << 0x10)) {
        sVar1 = *(short *)(iVar2 + 0xe);
      }
      else {
        sVar1 = *(short *)(iVar2 + 0xc);
      }
      *(short *)((int)param_2 + 0xe) = sVar1 + 1;
    }
    else {
      param_2 = (int *)*param_2;
      FUN_804019cc(param_2 + 1);
      iVar2 = param_2[1];
      if ((int)((uint)*(ushort *)(iVar2 + 0xc) << 0x10) <
          (int)((uint)*(ushort *)(iVar2 + 0xe) << 0x10)) {
        sVar1 = *(short *)(iVar2 + 0xe);
      }
      else {
        sVar1 = *(short *)(iVar2 + 0xc);
      }
      *(short *)(param_2 + 3) = sVar1 + 1;
    }
    iVar2 = *param_2;
  }
  if (*(short *)(param_2 + 3) != *(short *)((int)param_2 + 0xe)) {
    FUN_804019cc(param_1 + 8);
  }
  return;
}


/* 0x804019cc */

void FUN_804019cc(int *param_1)

{
  if ((int)*(short *)(*param_1 + 0xe) - (int)*(short *)(*param_1 + 0xc) < 2) {
    if (1 < (int)*(short *)(*param_1 + 0xc) - (int)*(short *)(*param_1 + 0xe)) {
      if ((int)((uint)*(ushort *)(*(int *)(*param_1 + 4) + 0xc) << 0x10) <
          (int)((uint)*(ushort *)(*(int *)(*param_1 + 4) + 0xe) << 0x10)) {
        FUN_80401b88(*param_1 + 4);
      }
      FUN_80401ad8(param_1);
    }
  }
  else {
    if ((int)((uint)*(ushort *)(*(int *)(*param_1 + 8) + 0xe) << 0x10) <
        (int)((uint)*(ushort *)(*(int *)(*param_1 + 8) + 0xc) << 0x10)) {
      FUN_80401ad8(*param_1 + 8);
    }
    FUN_80401b88(param_1);
  }
  return;
}


/* 0x80401ad8 */

void FUN_80401ad8(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*param_1 + 4);
  *(undefined4 *)(*param_1 + 4) = puVar2[2];
  if (*(int *)(*param_1 + 4) != 0) {
    **(int **)(*param_1 + 4) = *param_1;
  }
  *(undefined2 *)(*param_1 + 0xc) = *(undefined2 *)((int)puVar2 + 0xe);
  *puVar2 = *(undefined4 *)*param_1;
  puVar2[2] = *param_1;
  *(undefined4 **)puVar2[2] = puVar2;
  if ((int)((uint)*(ushort *)(*param_1 + 0xc) << 0x10) <
      (int)((uint)*(ushort *)(*param_1 + 0xe) << 0x10)) {
    sVar1 = *(short *)(*param_1 + 0xe);
  }
  else {
    sVar1 = *(short *)(*param_1 + 0xc);
  }
  *(short *)((int)puVar2 + 0xe) = sVar1 + 1;
  *param_1 = (int)puVar2;
  return;
}


/* 0x80401b88 */

void FUN_80401b88(int *param_1)

{
  short sVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(*param_1 + 8);
  *(undefined4 *)(*param_1 + 8) = puVar2[1];
  if (*(int *)(*param_1 + 8) != 0) {
    **(int **)(*param_1 + 8) = *param_1;
  }
  *(undefined2 *)(*param_1 + 0xe) = *(undefined2 *)(puVar2 + 3);
  *puVar2 = *(undefined4 *)*param_1;
  puVar2[1] = *param_1;
  *(undefined4 **)puVar2[1] = puVar2;
  if ((int)((uint)*(ushort *)(*param_1 + 0xc) << 0x10) <
      (int)((uint)*(ushort *)(*param_1 + 0xe) << 0x10)) {
    sVar1 = *(short *)(*param_1 + 0xe);
  }
  else {
    sVar1 = *(short *)(*param_1 + 0xc);
  }
  *(short *)(puVar2 + 3) = sVar1 + 1;
  *param_1 = (int)puVar2;
  return;
}


/* 0x80401c38 */

void FUN_80401c38(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if ((param_3[2] != 0) && (param_3[1] != 0)) {
    iVar1 = param_2[2];
    while (iVar1 != 0) {
      param_2 = (int *)param_2[2];
      iVar1 = param_2[2];
    }
    if ((*(short *)((int)param_2 + 0xe) == 0) && (*(short *)(param_2 + 3) < 2)) {
      iVar1 = *param_2;
      iVar2 = param_2[1];
      *param_2 = *param_3;
      param_2[2] = param_3[2];
      param_2[1] = param_3[1];
      *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)((int)param_3 + 0xe);
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_3 + 3);
      *(int **)param_2[2] = param_2;
      *(int **)param_2[1] = param_2;
      if (*param_3 == 0) {
        *(int **)(param_1 + 8) = param_2;
      }
      else if (*(int **)(*param_3 + 8) == param_3) {
        *(int **)(*param_2 + 8) = param_2;
      }
      else {
        *(int **)(*param_2 + 4) = param_2;
      }
      *param_3 = iVar1;
      param_3[2] = 0;
      param_3[1] = iVar2;
      if (param_3[1] == 0) {
        *(undefined2 *)(param_3 + 3) = 0;
      }
      else {
        *(int **)param_3[1] = param_3;
        *(undefined2 *)(param_3 + 3) = 1;
      }
      *(undefined2 *)((int)param_3 + 0xe) = 0;
      *(int **)(*param_3 + 8) = param_3;
    }
  }
  return;
}


/* 0x80401d58 */

void FUN_80401d58(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if ((param_3[2] != 0) && (param_3[1] != 0)) {
    iVar1 = param_2[1];
    while (iVar1 != 0) {
      param_2 = (int *)param_2[1];
      iVar1 = param_2[1];
    }
    if ((*(short *)(param_2 + 3) == 0) && (*(short *)((int)param_2 + 0xe) < 2)) {
      iVar1 = *param_2;
      iVar2 = param_2[2];
      *param_2 = *param_3;
      param_2[2] = param_3[2];
      param_2[1] = param_3[1];
      *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)((int)param_3 + 0xe);
      *(undefined2 *)(param_2 + 3) = *(undefined2 *)(param_3 + 3);
      *(int **)param_2[2] = param_2;
      *(int **)param_2[1] = param_2;
      if (*param_3 == 0) {
        *(int **)(param_1 + 8) = param_2;
      }
      else if (*(int **)(*param_3 + 8) == param_3) {
        *(int **)(*param_2 + 8) = param_2;
      }
      else {
        *(int **)(*param_2 + 4) = param_2;
      }
      *param_3 = iVar1;
      param_3[2] = iVar2;
      param_3[1] = 0;
      if (param_3[2] == 0) {
        *(undefined2 *)((int)param_3 + 0xe) = 0;
      }
      else {
        *(int **)param_3[2] = param_3;
        *(undefined2 *)((int)param_3 + 0xe) = 1;
      }
      *(undefined2 *)(param_3 + 3) = 0;
      *(int **)(*param_3 + 4) = param_3;
    }
  }
  return;
}


/* 0x80401e80 */

int FUN_80401e80(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = 0;
  uVar6 = 0;
  bVar2 = false;
  uVar3 = 1;
  if (0 < (int)(param_2 + 1)) {
    uVar5 = 0;
    do {
      if ((param_1 == 0) || (uVar3 == 0 || param_2 < uVar3)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)((uVar5 >> 5) * 4 + param_1) & 1 << (uVar5 & 0x1f);
      }
      if (uVar1 == 0) {
        if (bVar2) {
          if (uVar6 == uVar5) {
            iVar4 = iVar4 + 1;
            FUN_805f2918(&DAT_8083c4a4);
            bVar2 = false;
          }
          else {
            FUN_805f2918(s____d_8083c4a8,uVar5);
            if ((int)uVar3 < 10) {
              iVar4 = iVar4 + 4;
            }
            else {
              iVar4 = iVar4 + 5;
            }
            bVar2 = false;
          }
        }
      }
      else if (!bVar2) {
        FUN_805f2918(&DAT_8083c4a0,uVar3);
        if ((int)uVar3 < 10) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar4 = iVar4 + 2;
        }
        bVar2 = true;
        uVar6 = uVar3;
      }
      uVar3 = uVar3 + 1;
      uVar5 = uVar5 + 1;
    } while ((int)uVar3 <= (int)(param_2 + 1));
  }
  return iVar4;
}


/* 0x80401fe8 */

int FUN_80401fe8(int param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar4 = 0;
  uVar6 = 0;
  bVar2 = false;
  uVar3 = 1;
  if (0 < (int)(param_2 + 1)) {
    uVar5 = 0;
    do {
      if ((param_1 == 0) || (uVar3 == 0 || param_2 < uVar3)) {
        uVar1 = 0;
      }
      else {
        uVar1 = uVar5;
        if ((int)uVar5 < 0) {
          uVar1 = uVar3 + 6;
        }
        uVar1 = (uint)*(byte *)(param_1 + (uVar5 >> 3)) &
                1 << (uVar5 + ((int)uVar1 >> 3) * -8 & 0x1f);
      }
      if (uVar1 == 0) {
        if (bVar2) {
          if (uVar6 == uVar5) {
            iVar4 = iVar4 + 1;
            FUN_805f2918(&DAT_8083c4b4);
            bVar2 = false;
          }
          else {
            FUN_805f2918(s____d_8083c4b8,uVar5);
            if ((int)uVar3 < 10) {
              iVar4 = iVar4 + 4;
            }
            else {
              iVar4 = iVar4 + 5;
            }
            bVar2 = false;
          }
        }
      }
      else if (!bVar2) {
        FUN_805f2918(&DAT_8083c4b0,uVar3);
        if ((int)uVar3 < 10) {
          iVar4 = iVar4 + 1;
        }
        else {
          iVar4 = iVar4 + 2;
        }
        bVar2 = true;
        uVar6 = uVar3;
      }
      uVar3 = uVar3 + 1;
      uVar5 = uVar5 + 1;
    } while ((int)uVar3 <= (int)(param_2 + 1));
  }
  return iVar4;
}


/* 0x80402150 */

int FUN_80402150(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_30 [16];

  iVar6 = 0;
  uVar7 = 0;
  bVar3 = false;
  uVar4 = 1;
  uVar5 = 0;
  do {
    if ((int)uVar4 < 0x61) {
      if ((param_1 == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)((uVar5 >> 5) * 4 + param_1) & 1 << (uVar5 & 0x1f);
      }
      if (uVar2 == 0) goto LAB_8040224c;
      if (!bVar3) {
        FUN_800d7698(uVar4 & 0xffff,auStack_30);
        iVar1 = FUN_805e5490(auStack_30);
        if (iVar1 == 0) {
          FUN_805f2cf0(auStack_30,&DAT_8083c4c0,uVar4);
        }
        FUN_805f2918(&DAT_8083c4c4,auStack_30);
        iVar1 = FUN_805e5490(auStack_30);
        iVar6 = iVar6 + iVar1;
        bVar3 = true;
        uVar7 = uVar4;
      }
    }
    else {
LAB_8040224c:
      if (bVar3) {
        if (uVar7 == uVar5) {
          iVar6 = iVar6 + 1;
          FUN_805f2918(&DAT_8083c4c8);
          bVar3 = false;
        }
        else {
          FUN_800d7698(uVar5 & 0xffff,auStack_30);
          iVar1 = FUN_805e5490(auStack_30);
          if (iVar1 == 0) {
            FUN_805f2cf0(auStack_30,&DAT_8083c4cc,uVar5);
          }
          FUN_805f2918(s____s_8083c4d0,auStack_30);
          iVar1 = FUN_805e5490(auStack_30);
          iVar6 = iVar6 + 3 + iVar1;
          bVar3 = false;
        }
      }
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1;
    if (0x61 < (int)uVar4) {
      return iVar6;
    }
  } while( true );
}


/* 0x80402300 */

bool FUN_80402300(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 1;
  uVar3 = 0;
  do {
    if ((param_1 == 0) || (uVar2 == 0 || 0x60 < uVar2)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)((uVar3 >> 5) * 4 + param_1) & 1 << (uVar3 & 0x1f);
    }
    if (uVar1 != 0) {
      uVar4 = uVar2;
    }
    uVar2 = uVar2 + 1;
    uVar3 = uVar3 + 1;
  } while ((int)uVar2 < 0x62);
  return uVar4 == param_2;
}


/* 0x80402388 */

int FUN_80402388(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_30 [16];

  iVar6 = 0;
  uVar7 = 0;
  bVar1 = false;
  uVar5 = 1;
  uVar4 = 0;
  do {
    if ((int)uVar5 < 0x61) {
      if ((param_1 == 0) || (uVar5 == 0 || 0x60 < uVar5)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar4 >> 5) * 4 + param_1) & 1 << (uVar4 & 0x1f);
      }
      if (uVar3 == 0) goto LAB_80402484;
      if (!bVar1) {
        FUN_800d7698(uVar5 & 0xffff,auStack_30);
        iVar2 = FUN_805e5490(auStack_30);
        if (iVar2 == 0) {
          FUN_805f2cf0(auStack_30,&DAT_8083c4d8,uVar5);
        }
        FUN_805f2918(&DAT_8083c4dc,auStack_30);
        iVar2 = FUN_805e5490(auStack_30);
        iVar6 = iVar6 + iVar2;
        bVar1 = true;
        uVar7 = uVar5;
      }
    }
    else {
LAB_80402484:
      if (bVar1) {
        if (uVar7 == uVar4) {
          iVar2 = FUN_80402300(param_1,uVar4);
          bVar1 = false;
          if (iVar2 == 0) {
            iVar6 = iVar6 + 1;
            FUN_805f2918(&DAT_8083c4e0);
            bVar1 = false;
          }
        }
        else {
          FUN_800d7698(uVar4 & 0xffff,auStack_30);
          iVar2 = FUN_805e5490(auStack_30);
          if (iVar2 == 0) {
            FUN_805f2cf0(auStack_30,&DAT_8083c4e4,uVar4);
          }
          iVar2 = FUN_80402300(param_1,uVar4);
          if (iVar2 == 0) {
            FUN_805f2918(&DAT_8083c4e8,auStack_30);
            iVar2 = FUN_805e5490(auStack_30);
            iVar6 = iVar6 + 2;
          }
          else {
            FUN_805f2918(&DAT_8083c4f0,auStack_30);
            iVar2 = FUN_805e5490(auStack_30);
            iVar6 = iVar6 + 1;
          }
          iVar6 = iVar6 + iVar2;
          bVar1 = false;
        }
      }
    }
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 + 1;
    if (0x61 < (int)uVar5) {
      return iVar6;
    }
  } while( true );
}


/* 0x80402580 */

void FUN_80402580(undefined4 param_1)

{
  FUN_80401e80(param_1,0x40);
  return;
}


/* 0x804025a0 */

void FUN_804025a0(undefined4 param_1)

{
  FUN_80401fe8(param_1,1);
  return;
}


/* 0x804025c0 */

void FUN_804025c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (0 < param_2 && param_2 <= param_5) {
    if (param_4 == 2) {
      iVar2 = (param_2 + -1) * 2;
      iVar1 = iVar2;
      if (iVar2 < 0) {
        iVar1 = iVar2 + 7;
      }
      iVar1 = iVar1 >> 3;
      uVar3 = iVar2 + iVar1 * -8;
      iVar2 = 3;
    }
    else {
      if (param_4 != 4) {
        return;
      }
      iVar2 = (param_2 + -1) * 4;
      iVar1 = iVar2;
      if (iVar2 < 0) {
        iVar1 = iVar2 + 7;
      }
      iVar1 = iVar1 >> 3;
      uVar3 = iVar2 + iVar1 * -8;
      iVar2 = 0xf;
    }
    *(byte *)(param_1 + iVar1) =
         *(byte *)(param_1 + iVar1) & ~(byte)(iVar2 << (uVar3 & 0x1f)) |
         (byte)(param_3 << (uVar3 & 0x1f));
  }
  return;
}


/* 0x8040266c */

int FUN_8040266c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = -1;
  if (0 < param_2 && param_2 <= param_4) {
    if (param_3 == 2) {
      iVar4 = (param_2 + -1) * 2;
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = iVar4 + 7;
      }
      uVar3 = iVar4 + (iVar2 >> 3) * -8;
      bVar1 = *(byte *)(param_1 + (iVar2 >> 3));
      iVar2 = 3;
    }
    else {
      if (param_3 != 4) {
        return -1;
      }
      iVar4 = (param_2 + -1) * 4;
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = iVar4 + 7;
      }
      uVar3 = iVar4 + (iVar2 >> 3) * -8;
      bVar1 = *(byte *)(param_1 + (iVar2 >> 3));
      iVar2 = 0xf;
    }
    iVar2 = (int)((uint)bVar1 & iVar2 << (uVar3 & 0x1f)) >> (uVar3 & 0x1f);
  }
  return iVar2;
}


/* 0x80402718 */

void FUN_80402718(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 * param_3 + 7;
  if (iVar1 < 0) {
    iVar1 = param_2 * param_3 + 0xe;
  }
  FUN_805e5050(param_1,0,iVar1 >> 3);
  return;
}


/* 0x80402758 */

void FUN_80402758(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = param_3 * param_4 + 7;
  if (iVar1 < 0) {
    iVar1 = param_3 * param_4 + 0xe;
  }
  FUN_805e4eb0(param_2,param_1,iVar1 >> 3);
  return;
}


/* 0x804027a0 */

void FUN_804027a0(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;

  iVar4 = 1;
  if (0 < param_3) {
    do {
      if (param_2 == 2) {
        uVar2 = FUN_8040266c(param_1,iVar4,2,param_3);
        puVar3 = &DAT_8083c4f4;
      }
      else {
        uVar2 = FUN_8040266c(param_1,iVar4,param_2,param_3);
        puVar3 = &DAT_8083c4f8;
      }
      FUN_805f2918(puVar3,uVar2);
      if (iVar4 == (iVar4 / 10) * 10) {
        FUN_805f2918(&DAT_8083c500);
      }
      bVar1 = iVar4 == (iVar4 / 0x14) * 0x14;
      iVar4 = iVar4 + 1;
      if (bVar1) {
        FUN_805f2918(&DAT_8083c504);
      }
    } while (iVar4 <= param_3);
  }
  FUN_805f2918(&DAT_8083c508);
  return;
}


/* 0x80402918 */

void FUN_80402918(byte *param_1,int param_2)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = (&DAT_806b1350)[*param_1];
    param_1 = param_1 + 1;
  }
  return;
}


/* 0x80402950 */

uint FUN_80402950(byte *param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;

  while (param_2 = param_2 + -1, -1 < param_2) {
    bVar1 = *param_1;
    param_1 = param_1 + param_3;
    param_4 = param_4 >> 8 ^ *(uint *)(&DAT_806b1450 + ((bVar1 ^ param_4) & 0xff) * 4);
  }
  return param_4;
}


/* 0x80402998 */

void FUN_80402998(void)

{
  FUN_80402950();
  return;
}


/* 0x80402afc */

undefined4 FUN_80402afc(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_10 [8];

  FUN_805e4eb0(auStack_10,param_1,6);
  iVar2 = 5;
  pcVar1 = (char *)(param_1 + 5);
  do {
    *pcVar1 = *pcVar1 + '\x01';
    iVar2 = iVar2 + -1;
    if (*pcVar1 != '\0') {
      return 1;
    }
    pcVar1 = pcVar1 + -1;
  } while (-1 < iVar2);
  FUN_805e4eb0(param_1,auStack_10,6);
  return 0;
}


/* 0x80402b80 */

void FUN_80402b80(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;

  if (param_2 != 0 && param_2 <= param_3) {
    puVar1 = (uint *)((param_2 - 1 >> 5) * 4 + param_1);
    *puVar1 = *puVar1 | 1 << (param_2 - 1 & 0x1f);
  }
  return;
}


/* 0x80402c00 */

void FUN_80402c00(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;

  if (param_2 != 0 && param_2 <= param_3) {
    pbVar1 = (byte *)(param_1 + (param_2 - 1 >> 3));
    *pbVar1 = *pbVar1 | (byte)(1 << (param_2 - 1 & 7));
  }
  return;
}


/* 0x80402c44 */

void FUN_80402c44(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;

  if (param_2 != 0 && param_2 <= param_3) {
    puVar1 = (uint *)((param_2 - 1 >> 5) * 4 + param_1);
    *puVar1 = *puVar1 & ~(1 << (param_2 - 1 & 0x1f));
  }
  return;
}


/* 0x80402ccc */

void FUN_80402ccc(int param_1,uint param_2,uint param_3)

{
  byte *pbVar1;

  if (param_2 != 0 && param_2 <= param_3) {
    pbVar1 = (byte *)(param_1 + (param_2 - 1 >> 3));
    *pbVar1 = *pbVar1 & ~(byte)(1 << (param_2 - 1 & 7));
  }
  return;
}


/* 0x80402d14 */

uint FUN_80402d14(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != (int *)0x0) {
    uVar1 = param_2 + 0x1f >> 5;
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (*param_1 != 0) {
          iVar2 = FUN_800eed0c(*param_1);
          uVar1 = uVar3 * 0x20 + iVar2 + 1;
          if (param_2 < uVar1) {
            return 0xffffffff;
          }
          return uVar1;
        }
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return 0xffffffff;
}


/* 0x80402da4 */

uint FUN_80402da4(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 == (undefined4 *)0x0 || 0x20 < param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_800eed0c(*param_1);
    uVar3 = iVar1 + (uint)(iVar1 != -1);
    uVar2 = 0xffffffff;
    if (uVar3 <= param_2) {
      uVar2 = uVar3;
    }
  }
  return uVar2;
}


/* 0x80402e10 */

uint FUN_80402e10(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != (int *)0x0) {
    uVar1 = param_2 + 0x1f >> 5;
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (*param_1 != -1) {
          iVar2 = FUN_800eed40(*param_1);
          uVar1 = uVar3 * 0x20 + iVar2 + 1;
          if (param_2 < uVar1) {
            return 0xffffffff;
          }
          return uVar1;
        }
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return 0xffffffff;
}


/* 0x80402ea4 */

uint FUN_80402ea4(int param_1,uint param_2,uint param_3)

{
  while( true ) {
    if (param_3 <= param_2) {
      return 0xffffffff;
    }
    if ((1 << (param_2 & 0x1f) & *(uint *)((param_2 >> 5) * 4 + param_1)) != 0) break;
    param_2 = param_2 + 1;
  }
  if (param_3 < param_2 + 1) {
    return 0xffffffff;
  }
  return param_2 + 1;
}


/* 0x80402f78 */

uint FUN_80402f78(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 != (byte *)0x0) {
    uVar1 = param_2 + 7 >> 3;
    uVar3 = 0;
    if (uVar1 != 0) {
      do {
        if (*param_1 != 0) {
          uVar2 = 0;
          do {
            if (((int)(uint)*param_1 >> (uVar2 & 0x1f) & 1U) != 0) {
              uVar1 = uVar3 * 8 + uVar2 + 1;
              if (param_2 < uVar1) {
                return 0xffffffff;
              }
              return uVar1;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < 8);
        }
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 1;
      } while (uVar3 < uVar1);
    }
  }
  return 0xffffffff;
}


/* 0x80403008 */

uint FUN_80403008(int param_1,uint param_2,uint param_3)

{
  uint uVar1;

  if ((param_1 == 0) || (param_2 == 0 || param_3 < param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)((param_2 - 1 >> 5) * 4 + param_1) & 1 << (param_2 - 1 & 0x1f);
  }
  return uVar1;
}


/* 0x804030a4 */

uint FUN_804030a4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if ((param_1 == 0) || (uVar2 = param_2 - 1, param_2 == 0 || param_3 < param_2)) {
    uVar2 = 0;
  }
  else {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = param_2 + 6;
    }
    uVar2 = (uint)*(byte *)(param_1 + (uVar2 >> 3)) & 1 << (uVar2 + ((int)uVar1 >> 3) * -8 & 0x1f);
  }
  return uVar2;
}


/* 0x80403104 */

void FUN_80403104(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_2 + 0x1fU >> 5;
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *param_1 = 0;
      uVar1 = uVar1 + 1;
      param_1 = param_1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


/* 0x80403144 */

void FUN_80403144(undefined1 *param_1,int param_2)

{
  uint uVar1;
  undefined1 *puVar2;

  uVar1 = param_2 + 7U >> 3;
  if (uVar1 != 0) {
    puVar2 = param_1 + uVar1;
    do {
      *param_1 = 0;
      param_1 = param_1 + 1;
    } while (param_1 < puVar2);
  }
  return;
}


/* 0x80403174 */

void FUN_80403174(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_3 + 0x1fU >> 5;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar3 = uVar3 + 1;
      *param_2 = *param_2 | uVar1;
      param_2 = param_2 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}


/* 0x804031d0 */

void FUN_804031d0(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = param_3 + 7U >> 3;
  if (uVar2 != 0) {
    pbVar3 = param_2 + uVar2;
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = *param_2 | bVar1;
      param_2 = param_2 + 1;
    } while (param_2 < pbVar3);
  }
  return;
}


/* 0x80403210 */

void FUN_80403210(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_3 + 0x1fU >> 5;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar3 = uVar3 + 1;
      *param_2 = *param_2 & uVar1;
      param_2 = param_2 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}


/* 0x8040326c */

void FUN_8040326c(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = param_3 + 7U >> 3;
  if (uVar2 != 0) {
    pbVar3 = param_2 + uVar2;
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = *param_2 & bVar1;
      param_2 = param_2 + 1;
    } while (param_2 < pbVar3);
  }
  return;
}


/* 0x804032ac */

void FUN_804032ac(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_2 + 0x1fU >> 5;
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      uVar1 = uVar1 + 1;
      *param_1 = ~*param_1;
      param_1 = param_1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


/* 0x804032fc */

void FUN_804032fc(byte *param_1,int param_2)

{
  uint uVar1;
  byte *pbVar2;

  uVar1 = param_2 + 7U >> 3;
  if (uVar1 != 0) {
    pbVar2 = param_1 + uVar1;
    do {
      *param_1 = ~*param_1;
      param_1 = param_1 + 1;
    } while (param_1 < pbVar2);
  }
  return;
}


/* 0x80403334 */

void FUN_80403334(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_3 + 0x1fU >> 5;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar3 = uVar3 + 1;
      *param_2 = *param_2 ^ uVar1;
      param_2 = param_2 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}


/* 0x804033d0 */

undefined4 FUN_804033d0(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_1 != (int *)0x0) {
    uVar1 = param_2 + 0x1fU >> 5;
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        uVar2 = uVar2 + 1;
        if (*param_1 != 0) {
          return 1;
        }
        param_1 = param_1 + 1;
      } while (uVar2 < uVar1);
    }
  }
  return 0;
}


/* 0x80403448 */

undefined4 FUN_80403448(char *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;

  if ((param_1 != (char *)0x0) && (uVar2 = param_2 + 7U >> 3, uVar2 != 0)) {
    pcVar3 = param_1 + uVar2;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 != '\0') {
        return 1;
      }
    } while (param_1 < pcVar3);
  }
  return 0;
}


/* 0x80403490 */

undefined4 FUN_80403490(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
LAB_804034a4:
    uVar1 = 0;
  }
  else {
    uVar2 = param_3 + 0x1fU >> 5;
    uVar4 = 0;
    if (uVar2 != 0) {
      do {
        iVar3 = *param_2;
        param_2 = param_2 + 1;
        if (*param_1 != iVar3) goto LAB_804034a4;
        uVar4 = uVar4 + 1;
        param_1 = param_1 + 1;
      } while (uVar4 < uVar2);
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80403528 */

undefined4 FUN_80403528(char *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  if (param_1 == (char *)0x0 || param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar2 = param_3 + 7U >> 3;
    if (uVar2 == 0) {
      uVar1 = 1;
    }
    else {
      pcVar3 = param_2 + uVar2;
      do {
        if (*param_1 != *param_2) {
          return 0;
        }
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (param_2 < pcVar3);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80403580 */

void FUN_80403580(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 + 0x1fU >> 5;
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}


/* 0x804035cc */

void FUN_804035cc(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;

  uVar2 = param_3 + 7U >> 3;
  if (uVar2 != 0) {
    puVar3 = param_2 + uVar2;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 < puVar3);
  }
  return;
}


/* 0x80403604 */

void FUN_80403604(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 + 0x1fU >> 5;
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}


/* 0x80403650 */

void FUN_80403650(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;

  uVar2 = param_3 + 7U >> 3;
  if (uVar2 != 0) {
    puVar3 = param_2 + uVar2;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 < puVar3);
  }
  return;
}


/* 0x80403688 */

void FUN_80403688(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 + 0x1fU >> 5;
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (uVar2 < uVar3);
  }
  return;
}


/* 0x804036d4 */

void FUN_804036d4(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;

  uVar2 = param_3 + 7U >> 3;
  if (uVar2 != 0) {
    puVar3 = param_2 + uVar2;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    } while (param_2 < puVar3);
  }
  return;
}


/* 0x8040370c */

void FUN_8040370c(undefined4 param_1,undefined4 param_2)

{
  FUN_80402b80(param_1,param_2,0x60);
  return;
}


/* 0x8040372c */

void FUN_8040372c(undefined4 param_1,undefined4 param_2)

{
  FUN_80402c44(param_1,param_2,0x60);
  return;
}


/* 0x8040374c */

void FUN_8040374c(undefined4 param_1)

{
  FUN_80402d14(param_1,0x60);
  return;
}


/* 0x8040376c */

void FUN_8040376c(undefined4 param_1,undefined4 param_2)

{
  FUN_80402ea4(param_1,param_2,0x60);
  return;
}


/* 0x8040378c */

undefined4 FUN_8040378c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403008(param_1,param_2,0x60);
  }
  return uVar1;
}


/* 0x804037bc */

void FUN_804037bc(undefined4 param_1)

{
  FUN_80403104(param_1,0x60);
  return;
}


/* 0x804037dc */

void FUN_804037dc(undefined4 param_1,undefined4 param_2)

{
  FUN_80403174(param_1,param_2,0x60);
  return;
}


/* 0x804037fc */

void FUN_804037fc(undefined4 param_1,undefined4 param_2)

{
  FUN_80403210(param_1,param_2,0x60);
  return;
}


/* 0x8040381c */

void FUN_8040381c(undefined4 param_1,undefined4 param_2)

{
  FUN_80403334(param_1,param_2,0x60);
  return;
}


/* 0x8040383c */

void FUN_8040383c(undefined4 param_1)

{
  FUN_804032ac(param_1,0x60);
  return;
}


/* 0x8040385c */

undefined4 FUN_8040385c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_804033d0(param_1,0x60);
  }
  return uVar1;
}


/* 0x8040388c */

undefined4 FUN_8040388c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403490(param_1,param_2,0x60);
  }
  return uVar1;
}


/* 0x804038c8 */

void FUN_804038c8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403580(param_1,param_2,0x60);
  return;
}


/* 0x804038e8 */

void FUN_804038e8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403604(param_1,param_2,0x60);
  return;
}


/* 0x80403908 */

void FUN_80403908(undefined4 param_1,undefined4 param_2)

{
  FUN_80403688(param_1,param_2,0x60);
  return;
}


/* 0x80403928 */

void FUN_80403928(undefined4 param_1,undefined4 param_2)

{
  FUN_80402b80(param_1,param_2,0x20);
  return;
}


/* 0x80403948 */

void FUN_80403948(undefined4 param_1,undefined4 param_2)

{
  FUN_80402c44(param_1,param_2,0x20);
  return;
}


/* 0x804039fc */

void FUN_804039fc(undefined4 param_1,undefined4 param_2)

{
  FUN_80402b80(param_1,param_2,0x40);
  return;
}


/* 0x80403a1c */

void FUN_80403a1c(undefined4 param_1,undefined4 param_2)

{
  FUN_80402c44(param_1,param_2,0x40);
  return;
}


/* 0x80403a3c */

void FUN_80403a3c(undefined4 param_1)

{
  FUN_80402d14(param_1,0x40);
  return;
}


/* 0x80403a5c */

undefined2 FUN_80403a5c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_80402ea4(param_1,param_2,0x40);
  return uVar1;
}


/* 0x80403a7c */

undefined4 FUN_80403a7c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403008(param_1,param_2,0x40);
  }
  return uVar1;
}


/* 0x80403aac */

void FUN_80403aac(undefined4 param_1)

{
  FUN_80403104(param_1,0x40);
  return;
}


/* 0x80403acc */

void FUN_80403acc(undefined4 param_1,undefined4 param_2)

{
  FUN_80403174(param_1,param_2,0x40);
  return;
}


/* 0x80403aec */

void FUN_80403aec(undefined4 param_1,undefined4 param_2)

{
  FUN_80403210(param_1,param_2,0x40);
  return;
}


/* 0x80403b0c */

void FUN_80403b0c(undefined4 param_1)

{
  FUN_804032ac(param_1,0x40);
  return;
}


/* 0x80403b2c */

undefined4 FUN_80403b2c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_804033d0(param_1,0x40);
  }
  return uVar1;
}


/* 0x80403b5c */

undefined4 FUN_80403b5c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403490(param_1,param_2,0x40);
  }
  return uVar1;
}


/* 0x80403b98 */

void FUN_80403b98(undefined4 param_1,undefined4 param_2)

{
  FUN_80403580(param_1,param_2,0x40);
  return;
}


/* 0x80403bb8 */

void FUN_80403bb8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403604(param_1,param_2,0x40);
  return;
}


/* 0x80403bd8 */

void FUN_80403bd8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403688(param_1,param_2,0x40);
  return;
}


/* 0x80403bf8 */

void FUN_80403bf8(undefined4 param_1,undefined4 param_2)

{
  FUN_80402b80(param_1,param_2,0x1000);
  return;
}


/* 0x80403c18 */

void FUN_80403c18(undefined4 param_1,undefined4 param_2)

{
  FUN_80402c44(param_1,param_2,0x1000);
  return;
}


/* 0x80403c38 */

void FUN_80403c38(undefined4 param_1)

{
  FUN_80402d14(param_1,0x1000);
  return;
}


/* 0x80403c58 */

undefined2 FUN_80403c58(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;

  uVar1 = FUN_80402ea4(param_1,param_2,0x1000);
  return uVar1;
}


/* 0x80403c78 */

undefined4 FUN_80403c78(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403008(param_1,param_2,0x1000);
  }
  return uVar1;
}


/* 0x80403ca8 */

void FUN_80403ca8(undefined4 param_1)

{
  FUN_80403104(param_1,0x1000);
  return;
}


/* 0x80403cc8 */

void FUN_80403cc8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403174(param_1,param_2,0x1000);
  return;
}


/* 0x80403ce8 */

void FUN_80403ce8(undefined4 param_1,undefined4 param_2)

{
  FUN_80403210(param_1,param_2,0x1000);
  return;
}


/* 0x80403d08 */

void FUN_80403d08(undefined4 param_1)

{
  FUN_804032ac(param_1,0x1000);
  return;
}


/* 0x80403d28 */

undefined4 FUN_80403d28(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_804033d0(param_1,0x1000);
  }
  return uVar1;
}


/* 0x80403d58 */

undefined4 FUN_80403d58(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403490(param_1,param_2,0x1000);
  }
  return uVar1;
}


/* 0x80403d94 */

void FUN_80403d94(undefined4 param_1,undefined4 param_2)

{
  FUN_80403580(param_1,param_2,0x1000);
  return;
}


/* 0x80403db4 */

void FUN_80403db4(undefined4 param_1,undefined4 param_2)

{
  FUN_80402c00(param_1,param_2,1);
  return;
}


/* 0x80403dd4 */

void FUN_80403dd4(undefined4 param_1,undefined4 param_2)

{
  FUN_80402ccc(param_1,param_2,1);
  return;
}


/* 0x80403df4 */

void FUN_80403df4(undefined4 param_1)

{
  FUN_80402f78(param_1,1);
  return;
}


/* 0x80403e14 */

undefined4 FUN_80403e14(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_804030a4(param_1,param_2,1);
  }
  return uVar1;
}


/* 0x80403e44 */

void FUN_80403e44(undefined4 param_1)

{
  FUN_80403144(param_1,1);
  return;
}


/* 0x80403e64 */

void FUN_80403e64(undefined4 param_1,undefined4 param_2)

{
  FUN_804031d0(param_1,param_2,1);
  return;
}


/* 0x80403e84 */

void FUN_80403e84(undefined4 param_1,undefined4 param_2)

{
  FUN_8040326c(param_1,param_2,1);
  return;
}


/* 0x80403ea4 */

void FUN_80403ea4(undefined4 param_1)

{
  FUN_804032fc(param_1,1);
  return;
}


/* 0x80403ec4 */

void FUN_80403ec4(undefined4 param_1)

{
  FUN_80403448(param_1,1);
  return;
}


/* 0x80403ee4 */

undefined4 FUN_80403ee4(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80403528(param_1,param_2,1);
  }
  return uVar1;
}


/* 0x80403f20 */

void FUN_80403f20(undefined4 param_1,undefined4 param_2)

{
  FUN_804035cc(param_1,param_2,1);
  return;
}


/* 0x80403f40 */

void FUN_80403f40(undefined4 param_1,undefined4 param_2)

{
  FUN_80403650(param_1,param_2,1);
  return;
}


/* 0x80403f60 */

void FUN_80403f60(undefined4 param_1,undefined4 param_2)

{
  FUN_804036d4(param_1,param_2,1);
  return;
}


/* 0x80403f80 */

void FUN_80403f80(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  FUN_804025c0(param_1,param_2,param_3,2,0x60);
  return;
}


/* 0x80403fac */

void FUN_80403fac(undefined4 param_1,undefined2 param_2)

{
  FUN_8040266c(param_1,param_2,2,0x60);
  return;
}


/* 0x80403fd4 */

void FUN_80403fd4(undefined4 param_1)

{
  FUN_80402718(param_1,2,0x60);
  return;
}


/* 0x80403ff8 */

void FUN_80403ff8(undefined4 param_1,undefined4 param_2)

{
  FUN_80402758(param_1,param_2,2,0x60);
  return;
}


/* 0x8040401c */

void FUN_8040401c(undefined4 param_1)

{
  FUN_804027a0(param_1,2,0x60);
  return;
}


/* 0x80404040 */

undefined4 FUN_80404040(int param_1)

{
  int iVar1;
  ushort uVar2;

  if (param_1 != 0) {
    uVar2 = 1;
    do {
      iVar1 = FUN_8040378c(param_1,uVar2);
      uVar2 = uVar2 + 1;
      if (iVar1 != 0) {
        return 1;
      }
    } while (uVar2 < 0x31);
  }
  return 0;
}


/* 0x804040ac */

void FUN_804040ac(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  *(uint *)(param_1 + 0xbc) = (param_2 + -0xe) - param_1 & 0xffff;
  FUN_805e4eb0(param_2 + -0xe,param_4,6);
  FUN_805e4eb0(param_2 + -8,param_5,6);
  *(undefined2 *)(param_2 + -2) = param_3;
  *(undefined4 *)(param_1 + 0xe0) = 1;
  return;
}


/* 0x8040412c */

void FUN_8040412c(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5)

{
  short local_18;
  undefined2 local_16 [3];

  local_18 = (((short)*(undefined4 *)(param_1 + 0x34) + (short)param_1) - (short)param_2) + 3;
  *(uint *)(param_1 + 0xbc) = (param_2 + -0x11) - param_1 & 0xffff;
  local_16[0] = param_3;
  FUN_805e4eb0(param_2 + -0x11,param_4,6);
  FUN_805e4eb0(param_2 + -0xb,param_5,6);
  FUN_805e4eb0(param_2 + -5,&local_18,2);
  FUN_805e4eb0(param_2 + -3,local_16,2);
  *(undefined1 *)(param_2 + -1) = 3;
  *(undefined4 *)(param_1 + 0xe0) = 2;
  return;
}


/* 0x804041e0 */

void FUN_804041e0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x34);
  *(uint *)(param_1 + 0xbc) = (param_2 + -0x16) - param_1 & 0xffff;
  FUN_805e4eb0(param_2 + -0x16,param_4,6);
  FUN_805e4eb0(param_2 + -0x10,param_5,6);
  uVar2 = ((iVar1 + param_1) - param_2) + 8U & 0xffff;
  *(char *)(param_2 + -10) = (char)(uVar2 >> 8);
  *(char *)(param_2 + -9) = (char)uVar2;
  *(undefined2 *)(param_2 + -8) = 0xaaaa;
  *(undefined1 *)(param_2 + -6) = 3;
  FUN_805e4eb0(param_2 + -5,param_6,3);
  *(char *)(param_2 + -2) = (char)((param_3 & 0xffff) >> 8);
  *(char *)(param_2 + -1) = (char)(param_3 & 0xffff);
  *(undefined4 *)(param_1 + 0xe0) = 3;
  return;
}


/* 0x804042d8 */

void FUN_804042d8(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  *(uint *)(param_1 + 0xbc) = (param_2 + -0xe) - param_1 & 0xffff;
  FUN_805e4eb0(param_2 + -0xe,param_4,6);
  FUN_805e4eb0(param_2 + -8,param_5,6);
  if (param_6 == 1) {
    *(undefined2 *)(param_2 + -2) = param_3;
  }
  else {
    *(ushort *)(param_2 + -2) = *(short *)(param_2 + 2) + 1U & 0xfffe;
  }
  return;
}


/* 0x8040437c */

void FUN_8040437c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(uint *)(param_1 + 0xbc) = (param_2 + -0xe) - param_1 & 0xffff;
  FUN_805e4eb0(param_2 + -0xe,param_3,6);
  FUN_805e4eb0(param_2 + -8,param_4,6);
  return;
}


/* 0x804043d8 */

void FUN_804043d8(int param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined2 local_20 [4];

  *(uint *)(param_1 + 0xbc) = (param_2 + -0x13) - param_1 & 0xffff;
  FUN_805e4eb0(param_2 + -0x13,param_4,6);
  FUN_805e4eb0(param_2 + -0xd,param_5,6);
  *(undefined1 *)(param_2 + -7) = 0x88;
  *(undefined1 *)(param_2 + -6) = 0xb7;
  FUN_805e4eb0(param_2 + -5,param_6,3);
  local_20[0] = param_3;
  FUN_805e4eb0(param_2 + -2,local_20,2);
  *(undefined4 *)(param_1 + 0xe0) = 1;
  return;
}


/* 0x804044c0 */

void FUN_804044c0(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar2 = FUN_805e5490();
  iVar2 = iVar2 + -1;
  iVar4 = 0;
  if (0 < iVar2) {
    puVar3 = param_1 + iVar2;
    do {
      uVar1 = *param_1;
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
      *param_1 = *puVar3;
      param_1 = param_1 + 1;
      *puVar3 = uVar1;
      puVar3 = puVar3 + -1;
    } while (iVar4 < iVar2);
  }
  return;
}


/* 0x80404530 */

void FUN_80404530(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = -param_1;
  }
  iVar4 = 0;
  pcVar5 = param_2;
  do {
    iVar3 = iVar4;
    iVar4 = iVar3 + 1;
    iVar1 = iVar2 / 10;
    *pcVar5 = (char)iVar2 + (char)iVar1 * -10 + '0';
    pcVar5 = pcVar5 + 1;
    iVar2 = iVar1;
  } while (0 < iVar1);
  if (param_1 < 0) {
    param_2[iVar4] = '-';
    iVar4 = iVar3 + 2;
  }
  param_2[iVar4] = '\0';
  FUN_804044c0(param_2);
  return;
}


/* 0x804045d0 */

void FUN_804045d0(undefined4 param_1)

{
  FUN_80404704(1,param_1);
  return;
}


/* 0x804045f4 */

void FUN_804045f4(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [4];
  byte local_1c;
  byte local_1b;

  FUN_8061ff7c(&DAT_80726ba4,auStack_20,6);
  uVar3 = (uint)local_1c;
  uVar1 = (uint)local_1b + ((DAT_80726bac & 0xffff) - (param_1 + 1));
  uVar2 = (uVar1 & 0xf00) * 0x10 + (uVar1 & 0xff) + uVar3 * 0x100;
  uVar1 = uVar2 & 0xff00;
  local_1c = (byte)(uVar1 >> 8);
  local_1b = (byte)uVar2;
  if (DAT_80726bac == 0x200) {
    uVar3 = uVar3 & 0xf;
    if ((uVar1 >> 8 & 0xf) != uVar3) {
      local_1c = (local_1c & 0xf0) + 0x10 | (byte)uVar3;
    }
  }
  FUN_8061ff7c(auStack_20,param_2,6);
  return;
}


/* 0x804046bc */

void FUN_804046bc(void)

{
  FUN_804045f4();
  return;
}


/* 0x804046dc */

void FUN_804046dc(void)

{
  FUN_804045f4(DAT_80726bac + -1);
  return;
}


/* 0x80404704 */

void FUN_80404704(void)

{
  FUN_804045f4(DAT_80726bac + -1);
  return;
}


/* 0x8040472c */

undefined4 FUN_8040472c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];

  FUN_804045f4(0,auStack_18);
  iVar1 = FUN_805e4e60(auStack_18,param_1,6);
  FUN_804045f4(DAT_80726bac + -1,auStack_18);
  iVar2 = FUN_805e4e60(auStack_18,param_1,6);
  if ((iVar1 == 0 || iVar2 == 0) || (uVar3 = 0, 0 < iVar1 != 0 < iVar2)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x804047cc */

bool FUN_804047cc(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  FUN_80404704(1,auStack_10);
  iVar1 = FUN_805e4e60(auStack_10,param_1,6);
  return iVar1 == 0;
}


/* 0x80404810 */

bool FUN_80404810(undefined4 param_1,undefined2 param_2)

{
  ushort uVar2;
  int iVar1;
  bool bVar3;
  undefined1 auStack_10 [8];

  uVar2 = FUN_800addbc(param_2);
  if (uVar2 == 0 || 0x40 < uVar2) {
    bVar3 = false;
  }
  else {
    FUN_800ade98(uVar2,auStack_10);
    iVar1 = FUN_805e4e60(param_1,auStack_10,6);
    bVar3 = iVar1 == 0;
  }
  return bVar3;
}


/* 0x80404880 */

void FUN_80404880(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  ushort local_18 [4];
  ushort local_10 [4];
  ushort local_8 [4];

  puVar2 = local_18;
  local_18[0] = (ushort)param_1[1];
  local_18[1] = (short)((uint)param_1[1] >> 0x10);
  local_18[2] = (short)*param_1;
  local_18[3] = (short)((uint)*param_1 >> 0x10);
  local_10[0] = (short)param_2[1];
  local_10[1] = (short)((uint)param_2[1] >> 0x10);
  uVar4 = 0;
  local_10[2] = (short)*param_2;
  iVar3 = 0;
  local_10[3] = (short)((uint)*param_2 >> 0x10);
  do {
    iVar3 = iVar3 + 1;
    uVar1 = uVar4 + (uint)puVar2[4] + (uint)*puVar2;
    uVar4 = uVar1 >> 0x10 & 1;
    puVar2[8] = (ushort)uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 4);
  param_3[1] = CONCAT22(local_8[1],local_8[0]);
  *param_3 = CONCAT22(local_8[3],local_8[2]);
  return;
}


/* 0x80404940 */

void FUN_80404940(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = (char)((uint)param_2 >> 8);
  param_1[1] = (char)param_2;
  return;
}


/* 0x80404954 */

void FUN_80404954(undefined1 *param_1,undefined4 param_2)

{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  return;
}


/* 0x80404980 */

void FUN_80404980(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_48 [8];
  int local_40;

  iVar2 = FUN_802cb0dc();
  iVar3 = FUN_80406a70(0x10000000);
  FUN_801c5884(iVar3,auStack_48,0x1c);
  pcVar4 = (char *)FUN_800ee6b8(local_40);
  FUN_801c5884(iVar3 + 0x1c,pcVar4,local_40);
  cVar1 = *pcVar4;
  pcVar7 = pcVar4;
  do {
    if ((cVar1 != 'M') || (pcVar4 + local_40 <= pcVar7)) {
      FUN_802cb13c();
      FUN_805f84f8(pcVar4);
      return;
    }
    pcVar7 = pcVar7 + 2;
    iVar3 = FUN_805e4b90(pcVar7,0,0x10);
    if (iVar3 == iVar2) {
      DAT_80819040 = iVar2;
      iVar3 = FUN_805e5490(pcVar7);
      pcVar7 = pcVar7 + iVar3 + 1;
      FUN_805e52d0(&DAT_80819044,pcVar7);
      iVar3 = FUN_805e5490(pcVar7);
      pcVar7 = pcVar7 + iVar3 + 1;
      FUN_805e52d0(&DAT_80819048,pcVar7);
      iVar3 = FUN_805e5490(pcVar7);
      pcVar7 = pcVar7 + iVar3 + 2;
      do {
        if ((*pcVar7 != 'C') || (pcVar4 + local_40 <= pcVar7)) goto LAB_80404c74;
        pcVar7 = pcVar7 + 2;
        iVar3 = FUN_805e4b90(pcVar7,0,0x10);
        iVar5 = FUN_805e5490(pcVar7);
        pcVar7 = pcVar7 + iVar5 + 1;
        iVar6 = iVar3 * 0x58;
        FUN_805e52d0(iVar6 + -0x7f51ba50,pcVar7);
        iVar5 = FUN_805e5490(pcVar7);
        pcVar7 = pcVar7 + iVar5 + 1;
        FUN_805e52d0(iVar6 + -0x7f51ba48,pcVar7);
        iVar5 = FUN_805e5490(pcVar7);
        pcVar7 = pcVar7 + iVar5 + 1;
        FUN_805e52d0(iVar6 + -0x7f51ba20,pcVar7);
        iVar5 = FUN_805e5490(pcVar7);
        pcVar7 = pcVar7 + iVar5 + 2;
        if (*pcVar7 == 'S') {
          do {
            if (pcVar4 + local_40 <= pcVar7) break;
            pcVar7 = pcVar7 + 2;
            iVar5 = FUN_805e4b90(pcVar7,0,0x10);
            iVar6 = FUN_805e5490(pcVar7);
            pcVar7 = pcVar7 + iVar6 + 1;
            iVar6 = iVar3 * 0x210 + iVar5 * 0x58 + -0x7f51b840;
            FUN_805e52d0(iVar6,pcVar7);
            iVar5 = FUN_805e5490(pcVar7);
            pcVar7 = pcVar7 + iVar5 + 1;
            FUN_805e52d0(iVar6 + 8,pcVar7);
            iVar5 = FUN_805e5490(pcVar7);
            pcVar7 = pcVar7 + iVar5 + 1;
            FUN_805e52d0(iVar6 + 0x30,pcVar7);
            iVar5 = FUN_805e5490(pcVar7);
            pcVar7 = pcVar7 + iVar5 + 2;
          } while (*pcVar7 == 'S');
        }
      } while( true );
    }
    if (*pcVar7 != 'M') {
      do {
        if (pcVar4 + local_40 <= pcVar7) break;
        cVar1 = *pcVar7;
        while (pcVar7 = pcVar7 + 1, cVar1 != '\n') {
          cVar1 = *pcVar7;
        }
      } while (*pcVar7 != 'M');
    }
LAB_80404c74:
    cVar1 = *pcVar7;
  } while( true );
}


/* 0x80404cc8 */

char * FUN_80404cc8(void)

{
  char *pcVar1;

  pcVar1 = &DAT_80819048;
  if (DAT_80819048 == '\0') {
    pcVar1 = s_ProCurve_8083c510;
  }
  return pcVar1;
}


/* 0x80404cec */

int FUN_80404cec(void)

{
  int iVar1;

  iVar1 = FUN_802cb02c();
  if (*(char *)(iVar1 * 0x58 + -0x7f51ba50) == '\0') {
    FUN_805f2cf0(0x8094fd30,s_HWID__1X_8083c51c);
    iVar1 = -0x7f6b02d0;
  }
  else {
    iVar1 = iVar1 * 0x58 + -0x7f51ba50;
  }
  return iVar1;
}


/* 0x80404d68 */

void FUN_80404d68(void)

{
  FUN_80404cec();
  return;
}


/* 0x80404d88 */

undefined4 FUN_80404d88(void)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_802cb02c();
  if (*(char *)(iVar1 * 0x58 + -0x7f51ba48) == '\0') {
    pcVar2 = s_Switch_hwid__02d_8083c52c;
  }
  else {
    pcVar2 = &DAT_8083c528;
    iVar1 = iVar1 * 0x58 + -0x7f51ba48;
  }
  FUN_805f2cf0(0x8094fd48,pcVar2,iVar1);
  return 0x8094fd48;
}


/* 0x80404e14 */

undefined * FUN_80404e14(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_802cb02c();
  if (*(char *)(iVar1 * 0x58 + -0x7f51ba20) == '\0') {
    puVar2 = &DAT_8083c540;
  }
  else {
    iVar1 = FUN_802cb02c();
    puVar2 = (undefined *)(iVar1 * 0x58 + -0x7f51ba20);
  }
  return puVar2;
}


/* 0x80404e94 */

int FUN_80404e94(int param_1)

{
  int iVar1;

  iVar1 = FUN_802cb02c();
  if (*(char *)(param_1 * 0x58 + iVar1 * 0x210 + -0x7f51b840) == '\0') {
    FUN_805f2cf0(0x8094fdb0,s_CARD_02ld_8083c544,param_1);
    iVar1 = -0x7f6b0250;
  }
  else {
    iVar1 = FUN_802cb02c();
    iVar1 = iVar1 * 0x210 + param_1 * 0x58 + -0x7f51b840;
  }
  return iVar1;
}


/* 0x80404f44 */

int FUN_80404f44(int param_1)

{
  int iVar1;

  iVar1 = FUN_802cb02c();
  if (*(char *)(param_1 * 0x58 + iVar1 * 0x210 + -0x7f51b838) == '\0') {
    FUN_805f2cf0(0x8094fdd8,s_Switch_card_id__02ld_8083c550,param_1);
    iVar1 = -0x7f6b0228;
  }
  else {
    iVar1 = FUN_802cb02c();
    iVar1 = iVar1 * 0x210 + param_1 * 0x58 + -0x7f51b838;
  }
  return iVar1;
}


/* 0x80404ff8 */

undefined * FUN_80404ff8(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_802cb02c();
  if (*(char *)(param_1 * 0x58 + iVar1 * 0x210 + -0x7f51b810) == '\0') {
    puVar2 = &DAT_8083c568;
  }
  else {
    iVar1 = FUN_802cb02c();
    puVar2 = (undefined *)(iVar1 * 0x210 + param_1 * 0x58 + -0x7f51b810);
  }
  return puVar2;
}


/* 0x80405090 */

undefined4 FUN_80405090(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 6:
    uVar1 = 2;
    break;
  case 7:
    uVar1 = 4;
    break;
  default:
    uVar1 = 0x1f;
    break;
  case 0x3e:
    uVar1 = 0;
    break;
  case 0x45:
    uVar1 = 1;
    break;
  case 0x46:
    uVar1 = 0xe;
    break;
  case 0x75:
    uVar1 = 3;
    break;
  case 0x76:
    uVar1 = 5;
    break;
  case 0x77:
    uVar1 = 6;
    break;
  case 0x78:
    uVar1 = 7;
    break;
  case 0x79:
    uVar1 = 8;
    break;
  case 0x7a:
    uVar1 = 9;
    break;
  case 0x7c:
    uVar1 = 10;
    break;
  case 0x7d:
    uVar1 = 0xb;
    break;
  case 0x7e:
    uVar1 = 0xc;
    break;
  case 0x7f:
    uVar1 = 0xd;
    break;
  case 0x80:
    uVar1 = 0x13;
    break;
  case 0x81:
    uVar1 = 0x14;
    break;
  case 0x82:
    uVar1 = 0x15;
  }
  return uVar1;
}


/* 0x80405150 */

undefined * FUN_80405150(void)

{
  int iVar1;

  iVar1 = FUN_80405090();
  return (&PTR_s_10BASE_T_100BASE_TX_Port_806b1880)[iVar1];
}


/* 0x80405184 */

undefined * FUN_80405184(void)

{
  int iVar1;

  iVar1 = FUN_80405090();
  return (&PTR_s_1_3_6_1_4_1_11_2_3_7_8_10_1_806b1904)[iVar1];
}


/* 0x80405208 */

int FUN_80405208(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = 0;
  if (0 < param_3) {
    bVar1 = *param_1;
    for (; (bVar1 != 0 && (*param_2 != 0)); param_2 = param_2 + 1) {
      if ((*param_1 < 0x61) || (0x7a < *param_1)) {
        uVar4 = (uint)*param_1;
      }
      else {
        uVar4 = *param_1 - 0x20;
      }
      if ((*param_2 < 0x61) || (0x7a < *param_2)) {
        uVar3 = (uint)*param_2;
      }
      else {
        uVar3 = *param_2 - 0x20;
      }
      if ((uVar4 != uVar3) || (param_3 = param_3 + -1, param_3 < 1)) break;
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    if ((*param_1 < 0x61) || (0x7a < *param_1)) {
      uVar4 = (uint)*param_1;
    }
    else {
      uVar4 = *param_1 - 0x20;
    }
    if ((*param_2 < 0x61) || (0x7a < *param_2)) {
      iVar2 = uVar4 - *param_2;
    }
    else {
      iVar2 = (uVar4 + 0x20) - (uint)*param_2;
    }
  }
  return iVar2;
}


/* 0x80405334 */

byte * FUN_80405334(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;

  bVar1 = *param_1;
  pbVar2 = param_1;
  while (bVar1 != 0) {
    if ((0x60 < *pbVar2) && (*pbVar2 < 0x7b)) {
      *pbVar2 = *pbVar2 - 0x20;
    }
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
  }
  return param_1;
}


/* 0x80405384 */

byte * FUN_80405384(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;

  bVar1 = *param_1;
  pbVar2 = param_1;
  while (bVar1 != 0) {
    if ((0x40 < *pbVar2) && (*pbVar2 < 0x5b)) {
      *pbVar2 = *pbVar2 + 0x20;
    }
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
  }
  return param_1;
}


/* 0x804053d4 */

byte * FUN_804053d4(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  bVar1 = *param_1;
  do {
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    bVar1 = *param_1;
    pbVar4 = param_1;
    for (pbVar3 = param_2; (bVar1 != 0 && (*pbVar3 != 0)); pbVar3 = pbVar3 + 1) {
      if ((*pbVar4 < 0x61) || (0x7a < *pbVar4)) {
        uVar5 = (uint)*pbVar4;
      }
      else {
        uVar5 = *pbVar4 - 0x20;
      }
      if ((*pbVar3 < 0x61) || (0x7a < *pbVar3)) {
        uVar2 = (uint)*pbVar3;
      }
      else {
        uVar2 = *pbVar3 - 0x20;
      }
      if (uVar5 != uVar2) break;
      pbVar4 = pbVar4 + 1;
      bVar1 = *pbVar4;
    }
    if (*pbVar3 == 0) {
      return param_1;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}


/* 0x804054b0 */

int FUN_804054b0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805e5490();
  iVar1 = FUN_805f84d4(iVar1 + 1);
  if (iVar1 != 0) {
    FUN_805e52d0(iVar1,param_1);
  }
  return iVar1;
}


/* 0x80405500 */

undefined4 FUN_80405500(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;

  bVar2 = *param_1;
  while( true ) {
    if ((bVar2 == 0) && (*param_2 == 0)) {
      return 0;
    }
    if ((((PTR_PTR_80916aa0[*param_1] & 2) == 0) || (*param_1 < 0x61)) || (0x7a < *param_1)) {
      bVar2 = *param_1;
    }
    else {
      bVar2 = *param_1 - 0x20;
    }
    if ((((PTR_PTR_80916aa0[*param_2] & 2) == 0) || (*param_2 < 0x61)) || (0x7a < *param_2)) {
      bVar1 = *param_2;
    }
    else {
      bVar1 = *param_2 - 0x20;
    }
    if (bVar2 < bVar1) break;
    if (bVar1 < bVar2) {
      return 1;
    }
    param_1 = param_1 + 1;
    bVar2 = *param_1;
    param_2 = param_2 + 1;
  }
  return 0xffffffff;
}


/* 0x804055f8 */

undefined4 FUN_804055f8(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;

  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if ((*param_1 == 0) && (*param_2 == 0)) break;
    if ((((PTR_PTR_80916aa0[*param_1] & 2) == 0) || (*param_1 < 0x61)) || (0x7a < *param_1)) {
      bVar2 = *param_1;
    }
    else {
      bVar2 = *param_1 - 0x20;
    }
    if ((((PTR_PTR_80916aa0[*param_2] & 2) == 0) || (*param_2 < 0x61)) || (0x7a < *param_2)) {
      bVar1 = *param_2;
    }
    else {
      bVar1 = *param_2 - 0x20;
    }
    if (bVar2 < bVar1) {
      return 0xffffffff;
    }
    if (bVar1 < bVar2) {
      return 1;
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
  }
  return 0;
}


/* 0x804056f0 */

int FUN_804056f0(byte param_1)

{
  int iVar1;

  if ((byte)(param_1 + 0x9f) < 6) {
    iVar1 = param_1 - 0x57;
  }
  else if ((byte)(param_1 + 0xbf) < 6) {
    iVar1 = param_1 - 0x37;
  }
  else if ((byte)(param_1 - 0x30) < 10) {
    iVar1 = param_1 - 0x30;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80405754 */

uint FUN_80405754(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  char cVar3;
  byte bVar4;
  uint uVar2;
  uint uVar5;
  byte *pbVar6;
  int iVar7;

  uVar5 = 0;
  iVar7 = 0;
  if (*param_1 != 0) {
    pbVar6 = param_2;
    do {
      if ((((((*param_1 < 0x30) || (0x39 < *param_1)) && ((*param_1 < 0x61 || (0x66 < *param_1))))
           && ((*param_1 < 0x41 || (0x46 < *param_1)))) ||
          (((param_1[1] < 0x30 || (0x39 < param_1[1])) &&
           (((param_1[1] < 0x61 || (0x66 < param_1[1])) &&
            ((param_1[1] < 0x41 || (0x46 < param_1[1])))))))) || (5 < (int)uVar5)) {
        if (((uVar5 == 6) && (*param_1 != 0x20)) && (*param_1 != 0)) {
          uVar5 = 7;
          break;
        }
        if (((*param_1 != 0x20) && (*param_1 != 0x2d)) &&
           ((*param_1 != 0x3a && (uVar2 = uVar5 ^ 6, *param_1 != 0x2e)))) goto LAB_80405948;
        if (((*param_1 == 0x2d) || (*param_1 == 0x3a)) || (*param_1 == 0x2e)) {
          uVar2 = uVar5 ^ 6;
          if (iVar7 == 0) goto LAB_80405948;
          param_1 = param_1 + 1;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      else {
        uVar5 = uVar5 + 1;
        cVar3 = FUN_804056f0(*param_1);
        pbVar1 = param_1 + 1;
        iVar7 = iVar7 + 2;
        param_1 = param_1 + 2;
        bVar4 = FUN_804056f0(*pbVar1);
        *pbVar6 = cVar3 << 4 | bVar4;
        pbVar6 = pbVar6 + 1;
      }
    } while (*param_1 != 0);
  }
  uVar2 = uVar5 ^ 6;
LAB_80405948:
  return (uint)param_2 & -(uint)(uVar2 == 0);
}


/* 0x80405980 */

undefined4 FUN_80405980(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;

  puVar1 = PTR_DAT_8083c96c;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar4 = (*(int *)(param_1 + 0x10) + 1) * 0x100 + *(int *)(param_1 + 0xc);
  if (puVar1[8] != '\0') {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  puVar1 = PTR_DAT_8083c96c;
  if ((*(int *)(param_1 + 0x18) <= iVar4 - *(int *)PTR_DAT_8083c96c) &&
     (((6 < iVar4 - *(int *)PTR_DAT_8083c96c || (0 < *(int *)(param_1 + 0x18))) ||
      (1 < *(int *)(param_1 + 8))))) {
    *(uint *)(param_1 + 8) =
         *(int *)(param_1 + 8) + ((uint)(byte)PTR_DAT_8083c96c[9] - (uint)(byte)PTR_DAT_8083c96c[8])
    ;
    *(uint *)(param_1 + 0x20) = (uint)(byte)puVar1[9];
  }
  puVar1 = PTR_DAT_8083c96c;
  if ((*(int *)(param_1 + 0x18) <= iVar4 - *(int *)(PTR_DAT_8083c96c + 4)) &&
     (((6 < iVar4 - *(int *)(PTR_DAT_8083c96c + 4) || (0 < *(int *)(param_1 + 0x18))) ||
      (1 < *(int *)(param_1 + 8))))) {
    *(uint *)(param_1 + 8) =
         *(int *)(param_1 + 8) +
         ((uint)(byte)PTR_DAT_8083c96c[10] - (uint)(byte)PTR_DAT_8083c96c[9]);
    *(uint *)(param_1 + 0x20) = (uint)(byte)puVar1[10];
  }
  uVar2 = 0x18;
  if (*(int *)(param_1 + 8) == 0x18) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if (*(int *)(param_1 + 0x18) == 7) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    puVar3 = &DAT_806b1bd4;
    if ((*(uint *)(param_1 + 0x14) & 3) == 0) {
      puVar3 = (undefined2 *)&DAT_806b1bee;
    }
    if (*(int *)(param_1 + 0x1c) < (int)(uint)(ushort)puVar3[*(int *)(param_1 + 0x10) + 1]) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      uVar2 = 0xc;
      if (*(int *)(param_1 + 0x10) == 0xc) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        uVar2 = *(undefined4 *)(param_1 + 0x14);
      }
    }
  }
  return uVar2;
}


/* 0x80405b84 */

void FUN_80405b84(uint param_1,int param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if ((param_1 + param_2 & 0x80000000) != (param_1 & 0x80000000)) {
    param_2 = 0;
    param_3 = 0;
  }
  uVar7 = (param_1 + param_2) / 0x15180;
  uVar3 = (param_1 + param_2) % 0x15180;
  uVar4 = uVar3 % 0xe10;
  uVar5 = uVar7 + 1;
  uVar6 = 0x7c6;
  param_4[2] = uVar3 / 0xe10;
  param_4[1] = uVar4 / 0x3c;
  *param_4 = uVar4 % 0x3c;
  param_4[6] = uVar5 + (uVar5 / 7 + (uVar5 - uVar5 / 7 >> 1) >> 2) * -7;
  while( true ) {
    uVar3 = 0x16d;
    if ((uVar6 & 3) == 0) {
      uVar3 = 0x16e;
    }
    if (uVar7 < uVar3) break;
    uVar7 = uVar7 - uVar3;
    uVar6 = uVar6 + 1;
  }
  param_4[5] = uVar6 - 0x76c;
  puVar2 = &DAT_806b1bd6;
  if ((uVar6 & 3) == 0) {
    puVar2 = (ushort *)&DAT_806b1bf0;
  }
  uVar3 = 0;
  uVar1 = *puVar2;
  while (uVar1 <= uVar7) {
    uVar3 = uVar3 + 1;
    uVar1 = puVar2[1];
    puVar2 = puVar2 + 1;
  }
  param_4[4] = uVar3;
  param_4[3] = (uVar7 - puVar2[-1]) + 1;
  param_4[7] = uVar7;
  if (param_3 != 0) {
    FUN_80405980(param_4);
  }
  return;
}


/* 0x80405d30 */

void FUN_80405d30(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_800eee08(3);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  return;
}


/* 0x80405d64 */

undefined4 FUN_80405d64(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *param_1 / 100;
  uVar1 = uVar3 % 0x15180;
  uVar2 = uVar1 % 0xe10;
  FUN_805f2cf0(param_2,s__04ld__02ld__02ld__02ld__02ld_8083c970,uVar3 / 0x15180,uVar1 / 0xe10,
               uVar2 / 0x3c,uVar2 % 0x3c,*param_1 % 100);
  return param_2;
}


/* 0x80405e80 */

void FUN_80405e80(int *param_1)

{
  int iVar1;

  iVar1 = FUN_800eee08(2);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1 + DAT_8083c968;
  }
  return;
}


/* 0x80405ec0 */

void FUN_80405ec0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = DAT_8083c968;
  }
  return;
}


/* 0x80405ed8 */

undefined4 FUN_80405ed8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [2];

  local_18[0] = param_1 + 0x259e9d80;
  local_18[1] = 0;
  FUN_805e9528(0,local_18);
  uVar1 = FUN_800f2bec();
  iVar2 = FUN_800eee08(2);
  DAT_8083c968 = param_1 - iVar2;
  FUN_800f2c24(uVar1);
  FUN_80345524();
  return 0;
}


/* 0x80405f58 */

void FUN_80405f58(undefined4 param_1)

{
  DAT_8083c960 = param_1;
  return;
}


/* 0x80405f68 */

void FUN_80405f68(uint param_1)

{
  DAT_8083c964 = (uint)(param_1 != 1);
  if (param_1 == 7) {
    PTR_DAT_8083c96c = &DAT_8094fe48;
  }
  else if (param_1 < 7) {
    PTR_DAT_8083c96c = (undefined *)(&DAT_806b1b80 + param_1 * 3);
  }
  else {
    PTR_DAT_8083c96c = (undefined *)&DAT_806b1b80;
  }
  return;
}


/* 0x80405fcc */

void FUN_80405fcc(undefined4 param_1,undefined4 param_2)

{
  FUN_80405f58();
  FUN_80405f68(param_2);
  return;
}


/* 0x80405ffc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80405ffc(int param_1,int param_2,int param_3,int param_4)

{
  _DAT_8094fe4c = param_1 * 0x100 + param_2;
  param_4 = param_3 * 0x100 + param_4;
  DAT_8094fe52 = param_4 <= _DAT_8094fe4c;
  if (DAT_8094fe52) {
    _DAT_8094fe48 = param_4;
  }
  else {
    _DAT_8094fe48 = _DAT_8094fe4c;
    _DAT_8094fe4c = param_4;
  }
  DAT_8094fe51 = !DAT_8094fe52;
  DAT_8094fe50 = DAT_8094fe52;
  return;
}


/* 0x8040605c */

void FUN_8040605c(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = DAT_8083c964;
  *param_1 = DAT_8083c960;
  param_1[1] = uVar1;
  iVar2 = FUN_800eee08(2);
  param_1[2] = DAT_8083c968 + iVar2;
  return;
}


/* 0x804060b0 */

void FUN_804060b0(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2bec();
  DAT_8083c960 = *param_1;
  DAT_8083c964 = param_1[1];
  FUN_800f2c24(uVar1);
  FUN_80405ed8(param_1[2]);
  return;
}


/* 0x80406104 */

undefined4 FUN_80406104(undefined4 *param_1)

{
  FUN_80405b84(*param_1,DAT_8083c960,DAT_8083c964,0x8094fe00);
  return 0x8094fe00;
}


/* 0x8040614c */

undefined4 FUN_8040614c(undefined4 *param_1,undefined4 param_2)

{
  FUN_80405b84(*param_1,DAT_8083c960,DAT_8083c964,param_2);
  return 0;
}


/* 0x80406184 */

undefined4 FUN_80406184(undefined4 *param_1)

{
  FUN_805f2cf0(0x8094fe28,s___3s___3s__2d__02d__02d__02d__04_8083c990,
               s_SunMonTueWedThuFriSat_8083c9b4 + param_1[6] * 3,
               s_JanFebMarAprMayJunJulAugSepOctNo_8083c9cc + param_1[4] * 3,param_1[3],param_1[2],
               param_1[1],*param_1,param_1[5] + 0x76c);
  return 0x8094fe28;
}


/* 0x8040621c */

void FUN_8040621c(undefined4 *param_1,undefined1 *param_2,uint *param_3)

{
  if (*param_3 < 0x1a) {
    *param_2 = 0;
  }
  else {
    FUN_805f2cf0(param_2,s___3s___3s__2d__02d__02d__02d__04_8083c9f4,
                 s_SunMonTueWedThuFriSat_8083ca18 + param_1[6] * 3,
                 s_JanFebMarAprMayJunJulAugSepOctNo_8083ca30 + param_1[4] * 3,param_1[3],param_1[2],
                 param_1[1],*param_1,param_1[5] + 0x76c);
  }
  FUN_805e5490(param_2);
  return;
}


/* 0x804062cc */

void FUN_804062cc(void)

{
  undefined4 uVar1;

  uVar1 = FUN_80406104();
  FUN_80406184(uVar1);
  return;
}


/* 0x804062f4 */

undefined4 FUN_804062f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_38 [40];

  FUN_8040614c(param_1,auStack_38);
  FUN_8040621c(auStack_38,param_2,param_3);
  return param_2;
}


/* 0x80406340 */

undefined4 FUN_80406340(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  FUN_8040614c(param_1,&local_30);
  FUN_805f2cf0(param_2,s__02d__02d__02d__02d__02d__02d_8083ca58,local_20 + 1,local_24,local_1c % 100
               ,local_28,local_2c,local_30);
  return param_2;
}


/* 0x804063e8 */

undefined4 FUN_804063e8(int param_1)

{
  undefined *puVar1;
  int iVar2;

  puVar1 = PTR_DAT_8083c96c;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = (*(int *)(param_1 + 0x10) + 1) * 0x100 + *(int *)(param_1 + 0xc);
  if (puVar1[8] != '\0') {
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  if ((*(int *)(param_1 + 0x18) <= iVar2 - *(int *)PTR_DAT_8083c96c) &&
     (((6 < iVar2 - *(int *)PTR_DAT_8083c96c || (0 < *(int *)(param_1 + 0x18))) ||
      (2 < *(int *)(param_1 + 8))))) {
    *(uint *)(param_1 + 0x20) = (uint)(byte)PTR_DAT_8083c96c[9];
  }
  if ((*(int *)(param_1 + 0x18) <= iVar2 - *(int *)(PTR_DAT_8083c96c + 4)) &&
     (((6 < iVar2 - *(int *)(PTR_DAT_8083c96c + 4) || (0 < *(int *)(param_1 + 0x18))) ||
      (1 < *(int *)(param_1 + 8))))) {
    *(uint *)(param_1 + 0x20) = (uint)(byte)PTR_DAT_8083c96c[10];
  }
  return 0;
}


/* 0x804064ec */

int FUN_804064ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_10;

  FUN_805e4eb0(&local_30,param_1,0x24);
  iVar2 = local_1c + -0x59;
  iVar1 = local_1c + -0x5a;
  iVar4 = iVar1 * 0x16d;
  if (iVar2 < 0) {
    iVar2 = local_1c + -0x56;
  }
  puVar3 = &DAT_806b1bd4;
  if (iVar1 < 0) {
    iVar1 = local_1c + -0x57;
  }
  if ((iVar1 >> 2) << 2 == local_1c + -0x5c) {
    puVar3 = (undefined2 *)&DAT_806b1bee;
  }
  iVar4 = (((((uint)(ushort)puVar3[local_20] + iVar4 + (iVar2 >> 2) + local_24 + -1) * 0x18 +
            local_28) * 0x3c + local_2c) * 0x3c + local_30) - DAT_8083c960;
  FUN_80405b84(iVar4,DAT_8083c960,0,&local_30);
  if (DAT_8083c964 != 0) {
    FUN_804063e8(&local_30);
  }
  if (local_10 != 0) {
    iVar4 = iVar4 + -0xe10;
  }
  return iVar4;
}


/* 0x80406618 */

void FUN_80406618(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [40];

  iVar1 = FUN_800eee08(2);
  FUN_80405b84(iVar1 + DAT_8083c968,DAT_8083c960,DAT_8083c964,auStack_30);
  uVar2 = FUN_80406678(auStack_30);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar2;
  }
  return;
}


/* 0x80406678 */

int FUN_80406678(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  FUN_805e4eb0(&local_30,param_1,0x24);
  iVar3 = local_1c + -0x59;
  iVar2 = local_1c + -0x5a;
  iVar1 = iVar2 * 0x16d;
  if (iVar3 < 0) {
    iVar3 = local_1c + -0x56;
  }
  puVar4 = &DAT_806b1bd4;
  if (iVar2 < 0) {
    iVar2 = local_1c + -0x57;
  }
  if ((iVar2 >> 2) << 2 == local_1c + -0x5c) {
    puVar4 = (undefined2 *)&DAT_806b1bee;
  }
  return ((((uint)(ushort)puVar4[local_20] + iVar1 + (iVar3 >> 2) + local_24 + -1) * 0x18 + local_28
          ) * 0x3c + local_2c) * 0x3c + local_30;
}


/* 0x80406754 */

undefined4 FUN_80406754(undefined4 *param_1,undefined4 param_2)

{
  FUN_80405b84(*param_1,0,0,param_2);
  return 0;
}


/* 0x80406780 */

undefined4 FUN_80406780(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  FUN_80406754(param_1,&local_30);
  FUN_805f2cf0(param_2,s__02d__02d__02d__02d__02d__02d_8083ca78,local_20 + 1,local_24,local_1c % 100
               ,local_28,local_2c,local_30);
  return param_2;
}


/* 0x80406828 */

void FUN_80406828(undefined4 param_1)

{
  undefined1 auStack_30 [40];

  FUN_80406754(param_1,auStack_30);
  FUN_80406184(auStack_30);
  return;
}


/* 0x80406860 */

void FUN_80406860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_78 [88];
  undefined1 auStack_20 [16];

  FUN_805e7170(auStack_78);
  FUN_805e71ac(auStack_78,param_2,param_3);
  FUN_805e736c(auStack_78);
  FUN_805e4eb0(param_1,auStack_20,0x10);
  return;
}


/* 0x804068cc */

void FUN_804068cc(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4,
                 undefined4 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined1 auStack_190 [88];
  undefined1 auStack_138 [16];
  byte local_128 [72];
  byte local_e0 [64];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [88];
  undefined1 auStack_30 [16];

  if (0x40 < param_4) {
    FUN_805e7170(auStack_88);
    FUN_805e71ac(auStack_88,param_3,param_4);
    FUN_805e736c(auStack_88);
    param_3 = auStack_98;
    FUN_805e4eb0(param_3,auStack_30,0x10);
    param_4 = 0x10;
  }
  pbVar2 = local_128;
  FUN_80604a5c(pbVar2,0x41);
  pbVar1 = local_e0;
  FUN_80604a5c(pbVar1,0x41);
  FUN_8061fd60(param_3,pbVar2,param_4);
  FUN_8061fd60(param_3,pbVar1,param_4);
  do {
    *pbVar2 = *pbVar2 ^ 0x36;
    pbVar2 = pbVar2 + 1;
    *pbVar1 = *pbVar1 ^ 0x5c;
    pbVar1 = pbVar1 + 1;
  } while ((int)pbVar1 < (int)auStack_a0);
  FUN_805e7170(auStack_190);
  FUN_805e71ac(auStack_190,local_128,0x40);
  FUN_805e71ac(auStack_190,param_1,param_2);
  FUN_805e736c(auStack_190);
  FUN_805e4eb0(param_5,auStack_138,0x10);
  FUN_805e7170(auStack_190);
  FUN_805e71ac(auStack_190,local_e0,0x40);
  FUN_805e71ac(auStack_190,param_5,0x10);
  FUN_805e736c(auStack_190);
  FUN_805e4eb0(param_5,auStack_138,0x10);
  return;
}


/* 0x80406a70 */

int FUN_80406a70(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_138 [256];
  int local_38;
  uint local_2c;

  if (DAT_80796824 == 0) {
    DAT_80796824 = FUN_80610fb8(0,1);
  }
  FUN_80621c94(DAT_80796824,0xffffffff);
  iVar1 = FUN_802cdd74();
  if ((*(ushort *)(iVar1 + 0x2e) & 2) == 0) {
    iVar1 = FUN_802ce0ec();
  }
  else {
    iVar1 = FUN_802ce118();
  }
  uVar5 = 0x3a;
  do {
    FUN_801c5884(iVar1,auStack_138,0x114);
    if (local_38 == 0x5f4f5377) break;
    uVar5 = uVar5 + 1;
    iVar2 = FUN_801c56f0();
    iVar1 = iVar1 - iVar2;
  } while (uVar5 < 0x3b);
  iVar2 = local_2c << 3;
  piVar3 = (int *)FUN_800ee6b8(iVar2);
  FUN_801c5884(iVar1 + 0x114,piVar3,iVar2);
  uVar5 = 0;
  if (local_2c != 0) {
    piVar4 = piVar3;
    do {
      if (*piVar4 == param_1) break;
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 2;
    } while (uVar5 < local_2c);
    if (uVar5 < local_2c) {
      iVar1 = iVar1 + piVar3[uVar5 * 2 + 1];
      goto LAB_80406ba4;
    }
  }
  iVar1 = 0;
LAB_80406ba4:
  FUN_805f84f8(piVar3);
  FUN_80621a38(DAT_80796824);
  return iVar1;
}


/* 0x80406be0 */

/* WARNING: Removing unreachable block (ram,0x80406c74) */
/* WARNING: Removing unreachable block (ram,0x80406cf8) */

uint FUN_80406be0(char *param_1)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte local_20 [24];

  FUN_805e5050(local_20,0,0x18);
  uVar11 = 0;
  uVar10 = 0;
  uVar7 = 0;
  pbVar8 = local_20;
  pcVar5 = param_1;
  do {
    cVar2 = *pcVar5;
    pbVar1 = (byte *)(pcVar5 + 1);
    pcVar5 = pcVar5 + 2;
    uVar7 = uVar7 + 1;
    *pbVar8 = cVar2 << 4 | *pbVar1 & 0xf;
    pbVar8 = pbVar8 + 1;
  } while (uVar7 < 8);
  pbVar8 = local_20 + 8;
  uVar7 = 5;
  do {
    *pbVar8 = local_20[uVar7];
    pbVar8 = pbVar8 + 1;
    uVar7 = (uVar7 + 5) - (uVar7 + 5 & 0x1f8) & 0xff;
  } while (pbVar8 < local_20 + 0x10);
  uVar7 = 0;
  pbVar8 = local_20 + 0x10;
  do {
    pcVar5 = param_1 + 0x10;
    pbVar1 = (byte *)(param_1 + 0x11);
    param_1 = param_1 + 2;
    uVar7 = uVar7 + 1;
    *pbVar8 = *pcVar5 << 4 | *pbVar1 & 0xf;
    pbVar8 = pbVar8 + 1;
  } while (uVar7 < 4);
  pbVar8 = local_20 + 0x14;
  uVar7 = 2;
  while( true ) {
    *pbVar8 = local_20[uVar7 + 0x10];
    pbVar8 = pbVar8 + 1;
    if (local_20 + 0x18 <= pbVar8) break;
    uVar7 = (uVar7 + 3) - (uVar7 + 3 & 0x1fc) & 0xff;
  }
  iVar6 = 0;
  pbVar8 = local_20;
  do {
    bVar3 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    iVar6 = iVar6 + (uint)bVar3;
  } while (pbVar8 < local_20 + 0x18);
  uVar7 = iVar6 + (local_20[(uint)local_20[1] % 0x18] & 0x7f);
  uVar4 = uVar7 & 0xf;
  uVar7 = uVar7 & 7;
  if (uVar7 == 0) {
    uVar4 = uVar4 - 1;
    if (0xf < uVar4) {
      uVar4 = 0xf;
    }
    uVar7 = 7;
  }
  else {
    uVar7 = uVar7 - 1;
  }
  uVar9 = 0;
  do {
    if ((uVar7 & 7) == 0) {
      uVar4 = uVar4 + 1;
      if (0xf < (uVar4 & 0xff)) {
        uVar4 = uVar4 & 0xf;
      }
      uVar7 = 0;
    }
    uVar10 = uVar10 | ((int)((uint)local_20[uVar4 & 0xff] + (uVar4 & 0xff) & 1 << (uVar7 & 0x1f)) >>
                       (uVar7 & 0x1f) & 0xffU) << (uVar9 & 0x1f);
    uVar9 = uVar9 + 1;
    uVar7 = uVar7 + 1;
  } while ((uVar9 & 0xff) < 0x20);
  iVar6 = 0;
  uVar7 = 0;
  do {
    uVar4 = uVar7 + 0x10;
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + (uint)local_20[uVar4 % 0x18];
  } while (uVar7 < 0x18);
  uVar7 = iVar6 + (local_20[(local_20[0x11] & 7) + 0x10] & 0x7f) & 7;
  uVar4 = uVar7 | 0x10;
  if (uVar7 == 0) {
    uVar4 = 7;
    uVar7 = 7;
  }
  else {
    uVar7 = uVar7 - 1;
  }
  uVar9 = 0;
  do {
    if ((uVar7 & 7) == 0) {
      uVar4 = uVar4 + 1;
      if (0x17 < (uVar4 & 0xff)) {
        uVar4 = 0x10;
      }
      uVar7 = 0;
    }
    uVar11 = uVar11 | ((int)((uint)local_20[uVar4 & 0xff] + (uVar4 & 0xff) & 1 << (uVar7 & 0x1f)) >>
                       (uVar7 & 0x1f) & 0xffU) << (uVar9 & 0x1f);
    uVar9 = uVar9 + 1;
    uVar7 = uVar7 + 1;
  } while ((uVar9 & 0xff) < 0x20);
  return uVar11 ^ 0xa7672661 ^ uVar10 ^ 0x616bffd3 ^ 0x8208f4c1;
}


/* 0x80406f70 */

uint FUN_80406f70(byte *param_1,uint param_2,char *param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  byte local_30 [8];
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;

  uVar6 = 0;
  if (2 < param_2) {
    pcVar5 = param_3;
    do {
      local_30[0] = *param_1;
      param_2 = param_2 - 3;
      local_30[1] = param_1[1];
      local_28 = local_30[0] >> 2;
      local_30[2] = param_1[2];
      param_1 = param_1 + 3;
      local_27 = (local_30[0] & 3) * '\x10' + (local_30[1] >> 4);
      local_26 = (local_30[1] & 0xf) * '\x04' + (local_30[2] >> 6);
      local_25 = local_30[2] & 0x3f;
      if (0x3f < local_28) {
        FUN_805e3450();
      }
      if (0x3f < local_27) {
        FUN_805e3450();
      }
      if (0x3f < local_26) {
        FUN_805e3450();
      }
      if (0x3f < local_25) {
        FUN_805e3450();
      }
      if (param_4 < uVar6 + 4) {
        return 0xffffffff;
      }
      *pcVar5 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_28];
      pcVar5[1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_27];
      pcVar5[2] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_26];
      uVar6 = uVar6 + 4;
      pcVar5[3] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_25];
      pcVar5 = pcVar5 + 4;
    } while (2 < param_2);
  }
  if (param_2 != 0) {
    local_30[2] = 0;
    local_30[1] = 0;
    local_30[0] = 0;
    if (0 < (int)param_2) {
      pbVar2 = local_30;
      pbVar4 = pbVar2 + param_2;
      do {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *pbVar2 = bVar1;
        pbVar2 = pbVar2 + 1;
      } while ((int)pbVar2 < (int)pbVar4);
    }
    local_28 = local_30[0] >> 2;
    local_27 = (local_30[0] & 3) * '\x10' + (local_30[1] >> 4);
    local_26 = (local_30[1] & 0xf) * '\x04' + (local_30[2] >> 6);
    if (0x3f < local_28) {
      FUN_805e3450();
    }
    if (0x3f < local_27) {
      FUN_805e3450();
    }
    if (0x3f < local_26) {
      FUN_805e3450();
    }
    if (param_4 < uVar6 + 4) {
      return 0xffffffff;
    }
    param_3[uVar6] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_28];
    param_3[uVar6 + 1] = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_27];
    if (param_2 == 1) {
      cVar3 = DAT_806b1c51;
    }
    else {
      cVar3 = s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10[local_26];
    }
    iVar7 = uVar6 + 3;
    param_3[uVar6 + 2] = cVar3;
    uVar6 = uVar6 + 4;
    param_3[iVar7] = DAT_806b1c51;
  }
  if (uVar6 < param_4) {
    param_3[uVar6] = '\0';
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


/* 0x80407274 */

int FUN_80407274(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;

  uVar4 = 0;
  uVar2 = (uint)*param_1;
  iVar6 = 0;
  param_1 = param_1 + 1;
  if (uVar2 != 0) {
    pbVar5 = param_2;
    do {
      if ((PTR_PTR_80916aa0[uVar2] & 0x28) == 0) {
        if (uVar2 == DAT_806b1c51) goto LAB_80407434;
        iVar3 = FUN_805e50d0(s_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdef_806b1c10);
        if (iVar3 == 0) {
          return -1;
        }
        if (uVar4 == 1) {
          if (param_2 != (byte *)0x0) {
            if (param_3 <= iVar6 + 1) {
              return -1;
            }
            *pbVar5 = *pbVar5 | (byte)((int)(iVar3 + 0x7f94e3f0U) >> 4);
            pbVar5[1] = (byte)((iVar3 + 0x7f94e3f0U & 0xf) << 4);
          }
          pbVar5 = pbVar5 + 1;
          iVar6 = iVar6 + 1;
          uVar4 = 2;
        }
        else if (uVar4 < 2) {
          if (uVar4 == 0) {
            if (param_2 != (byte *)0x0) {
              if (param_3 <= iVar6) {
                return -1;
              }
              *pbVar5 = ((char)iVar3 + -0x10) * '\x04';
            }
            uVar4 = 1;
          }
        }
        else if (uVar4 == 2) {
          if (param_2 != (byte *)0x0) {
            if (param_3 <= iVar6 + 1) {
              return -1;
            }
            *pbVar5 = *pbVar5 | (byte)((int)(iVar3 + 0x7f94e3f0U) >> 2);
            pbVar5[1] = (byte)((iVar3 + 0x7f94e3f0U & 3) << 6);
          }
          pbVar5 = pbVar5 + 1;
          iVar6 = iVar6 + 1;
          uVar4 = 3;
        }
        else if (uVar4 == 3) {
          if (param_2 != (byte *)0x0) {
            if (param_3 <= iVar6) {
              return -1;
            }
            *pbVar5 = *pbVar5 | (char)iVar3 - 0x10U;
          }
          pbVar5 = pbVar5 + 1;
          iVar6 = iVar6 + 1;
          uVar4 = 0;
        }
      }
      uVar2 = (uint)*param_1;
      param_1 = param_1 + 1;
    } while (uVar2 != 0);
  }
  if (DAT_806b1c51 == 0) {
LAB_80407434:
    uVar2 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar4 == 2) {
      while ((uVar2 != 0 && ((PTR_PTR_80916aa0[uVar2] & 0x28) != 0))) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar2 = (uint)bVar1;
      }
      if (uVar2 != DAT_806b1c51) {
        return -1;
      }
      uVar2 = (uint)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      if (uVar4 < 3) {
        return -1;
      }
      if (uVar4 != 3) {
        return iVar6;
      }
    }
    while (uVar2 != 0) {
      if ((PTR_PTR_80916aa0[uVar2] & 0x28) == 0) {
        return -1;
      }
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar2 = (uint)bVar1;
    }
    if ((param_2 != (byte *)0x0) && (param_2[iVar6] != 0)) {
      return -1;
    }
  }
  else if (uVar4 != 0) {
    return -1;
  }
  return iVar6;
}


/* 0x80407550 */

undefined4 FUN_80407550(void)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (DAT_8083caa0 < 1) {
    FUN_804075b0();
  }
  FUN_8005de20(0x8094fe60,4,local_10,local_10);
  DAT_8083caa0 = DAT_8083caa0 + -4;
  return local_10[0];
}


/* 0x804075b0 */

void FUN_804075b0(void)

{
  int iVar1;
  undefined1 auStack_20 [24];

  FUN_805e5050(0x8094fe60,0,0x408);
  iVar1 = FUN_8005dcc0(auStack_20,0x14);
  if (iVar1 < 1) {
    FUN_80083ee0(s_Couldn_t_obtain_random_bytes__er_8083caa4,0x80);
  }
  FUN_8005e3d0(0x8094fe60,0x14,auStack_20);
  FUN_8005de20(0x8094fe60,0x14,auStack_20,auStack_20);
  FUN_805e5050(auStack_20,0,0x14);
  DAT_8083caa0 = 0x1000000;
  return;
}


/* 0x80407650 */

void FUN_80407650(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = *param_2;
  local_c = param_2[2];
  FUN_805e988c(param_1,&local_10);
  return;
}


/* 0x80407680 */

int FUN_80407680(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_805f5214(param_1,1,0);
  if (iVar1 < 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_806014f0(iVar1,param_2);
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar4 = *puVar3;
    FUN_805f53c4(iVar1);
    if (iVar2 == -1) {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = uVar4;
    }
  }
  return iVar2;
}


/* 0x80407710 */

void FUN_80407710(int param_1,uint param_2,byte *param_3,uint *param_4)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 local_38;
  int local_2c;

  iVar11 = 0;
  uVar10 = 0xffffffff;
  iVar7 = 0;
  uVar9 = 0;
  iVar8 = 0;
  local_38 = 0;
  uVar5 = (uint)*param_3;
  param_3 = param_3 + 1;
  local_2c = param_1;
  do {
    if (uVar5 == 0 || param_2 <= local_38) {
      iVar7 = 7;
    }
    switch(iVar7) {
    case 0:
      if (uVar5 == 0x25) {
        iVar7 = 1;
      }
      else {
        FUN_80407fd0(local_2c,&local_38,param_2);
      }
      goto LAB_804078e0;
    case 1:
      switch(uVar5) {
      case 0x20:
        uVar9 = uVar9 | 4;
        break;
      default:
        iVar7 = 2;
        goto switchD_804077a8_caseD_7;
      case 0x23:
        uVar9 = uVar9 | 8;
        break;
      case 0x2b:
        uVar9 = uVar9 | 2;
        break;
      case 0x2d:
        uVar9 = uVar9 | 1;
        break;
      case 0x30:
        uVar9 = uVar9 | 0x10;
      }
LAB_804078e0:
      uVar5 = (uint)*param_3;
      param_3 = param_3 + 1;
      break;
    case 2:
      if ((PTR_PTR_80916aa0[uVar5] & 4) != 0) {
        iVar11 = iVar11 * 10 + -0x30 + uVar5;
        goto LAB_804078e0;
      }
      iVar7 = 3;
      if (uVar5 == 0x2a) {
        piVar1 = (int *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = (uint *)(piVar1 + 1);
        iVar11 = *piVar1;
        uVar5 = (uint)*param_3;
        param_3 = param_3 + 1;
        iVar7 = 3;
      }
      break;
    case 3:
      iVar7 = 5;
      if (uVar5 == 0x2e) {
        iVar7 = 4;
        goto LAB_804078e0;
      }
      break;
    case 4:
      if ((PTR_PTR_80916aa0[uVar5] & 4) != 0) {
        uVar10 = (uVar10 & (int)~uVar10 >> 0x1f) * 10 + -0x30 + uVar5;
        goto LAB_804078e0;
      }
      iVar7 = 5;
      if (uVar5 == 0x2a) {
        puVar2 = (uint *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar2 + 1;
        uVar10 = *puVar2;
        uVar5 = (uint)*param_3;
        param_3 = param_3 + 1;
        iVar7 = 5;
      }
      break;
    case 5:
      if (uVar5 == 0x68) {
        iVar8 = 1;
LAB_80407988:
        uVar5 = (uint)*param_3;
        param_3 = param_3 + 1;
      }
      else {
        if (uVar5 < 0x69) {
          iVar7 = 6;
          if (uVar5 != 0x4c) goto switchD_804077a8_default;
          iVar8 = 3;
          goto LAB_80407988;
        }
        if (uVar5 != 0x6c) {
          iVar7 = 6;
          if (uVar5 != 0x71) goto switchD_804077a8_default;
          iVar8 = 4;
          goto LAB_80407988;
        }
        uVar5 = (uint)*param_3;
        iVar8 = 2;
        param_3 = param_3 + 1;
        if (uVar5 == 0x6c) {
          iVar8 = 4;
          goto LAB_80407988;
        }
      }
      iVar7 = 6;
      break;
    case 6:
      switch(uVar5) {
      case 0x25:
        FUN_80407fd0(local_2c,&local_38,param_2);
        break;
      case 0x58:
        uVar9 = uVar9 | 0x20;
      case 0x78:
        uVar9 = uVar9 | 0x40;
      case 0x70:
        puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar3 + 1;
        uVar6 = *puVar3;
        uVar4 = 0x10;
        goto LAB_80407af4;
      case 99:
        puVar2 = (uint *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar2 + 1;
        FUN_80407fd0(local_2c,&local_38,param_2,*puVar2 & 0xff);
        break;
      case 100:
      case 0x69:
        puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar3 + 1;
        uVar6 = *puVar3;
        uVar4 = 10;
        goto LAB_80407af4;
      case 0x6e:
        if (iVar8 == 1) {
          puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
          param_4 = puVar3 + 1;
          *(undefined2 *)*puVar3 = local_38._2_2_;
        }
        else {
          puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
          param_4 = puVar3 + 1;
          *(uint *)*puVar3 = local_38;
        }
        break;
      case 0x6f:
        uVar9 = uVar9 | 0x40;
        puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar3 + 1;
        uVar6 = *puVar3;
        uVar4 = 8;
        goto LAB_80407af4;
      case 0x73:
        puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar3 + 1;
        if ((int)uVar10 < 0) {
          uVar10 = param_2;
        }
        FUN_80407c08(local_2c,&local_38,param_2,*puVar3,uVar9,iVar11,uVar10);
        break;
      case 0x75:
        uVar9 = uVar9 | 0x40;
        puVar3 = (undefined4 *)((int)param_4 + 3U & 0xfffffffc);
        param_4 = puVar3 + 1;
        uVar6 = *puVar3;
        uVar4 = 10;
LAB_80407af4:
        FUN_80407d64(local_2c,&local_38,param_2,uVar6,uVar4,iVar11,uVar10,uVar9);
        break;
      case 0x77:
        param_3 = param_3 + 1;
      }
      uVar5 = (uint)*param_3;
      param_3 = param_3 + 1;
      iVar7 = 0;
      iVar11 = 0;
      iVar8 = 0;
      uVar9 = 0;
      uVar10 = 0xffffffff;
      break;
    case 7:
      break;
    default:
      goto switchD_804077a8_default;
    }
switchD_804077a8_caseD_7:
switchD_804077a8_default:
    if (iVar7 == 7) {
      if (local_38 < param_2 - 1) {
        *(undefined1 *)(local_2c + local_38) = 0;
      }
      else {
        *(undefined1 *)(param_2 + local_2c + -1) = 0;
      }
      return;
    }
  } while( true );
}


/* 0x80407c08 */

void FUN_80407c08(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                 uint param_5,int param_6,int param_7)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = 0;
  if (param_4 == (char *)0x0) {
    param_4 = &DAT_8083cad0;
  }
  iVar4 = 0;
  if (*param_4 != '\0') {
    pcVar3 = param_4;
    do {
      pcVar3 = pcVar3 + 1;
      iVar4 = iVar4 + 1;
    } while (*pcVar3 != '\0');
  }
  uVar5 = param_6 - iVar4 & ~(param_6 - iVar4) >> 0x1f;
  if ((param_5 & 1) != 0) {
    uVar5 = -uVar5;
  }
  for (; 0 < (int)uVar5 && iVar6 < param_7; uVar5 = uVar5 - 1) {
    FUN_80407fd0(param_1,param_2,param_3,0x20);
    iVar6 = iVar6 + 1;
  }
  uVar2 = uVar5 >> 0x1f;
  if (*param_4 != '\0') {
    do {
      uVar2 = uVar5 >> 0x1f;
      if (param_7 <= iVar6) goto LAB_80407d28;
      cVar1 = *param_4;
      param_4 = param_4 + 1;
      FUN_80407fd0(param_1,param_2,param_3,cVar1);
      iVar6 = iVar6 + 1;
    } while (*param_4 != '\0');
    uVar2 = uVar5 >> 0x1f;
  }
LAB_80407d28:
  while ((uVar2 & iVar6 < param_7) != 0) {
    FUN_80407fd0(param_1,param_2,param_3,0x20);
    uVar5 = uVar5 + 1;
    iVar6 = iVar6 + 1;
    uVar2 = uVar5 >> 0x1f;
  }
  return;
}


/* 0x80407d64 */

void FUN_80407d64(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5
                 ,int param_6,uint param_7,uint param_8)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char local_38 [24];

  iVar6 = 0;
  iVar4 = 0;
  param_7 = param_7 & (int)~param_7 >> 0x1f;
  if ((param_8 & 0x40) == 0) {
    if ((int)param_4 < 0) {
      iVar6 = 0x2d;
      param_4 = -param_4;
    }
    else if ((param_8 & 2) == 0) {
      if ((param_8 & 4) != 0) {
        iVar6 = 0x20;
      }
    }
    else {
      iVar6 = 0x2b;
    }
  }
  pcVar2 = local_38;
  while( true ) {
    uVar7 = param_4 % param_5;
    if (param_5 == 0) {
      trap(0x1c00);
    }
    iVar4 = iVar4 + 1;
    if ((param_8 & 0x20) == 0) {
      pcVar1 = s_0123456789abcdef_8083caec;
    }
    else {
      pcVar1 = s_0123456789ABCDEF_8083cad8;
    }
    param_4 = param_4 / param_5;
    if (param_5 == 0) {
      trap(0x1c00);
    }
    *pcVar2 = pcVar1[uVar7];
    if (param_4 == 0 || 0x13 < iVar4) break;
    pcVar2 = local_38 + iVar4;
  }
  uVar5 = iVar4 - (uint)(iVar4 == 0x14);
  local_38[uVar5] = '\0';
  uVar7 = param_7;
  if ((int)param_7 < (int)uVar5) {
    uVar7 = uVar5;
  }
  uVar7 = (param_6 - uVar7) - (uint)(iVar6 != 0);
  uVar3 = param_7 - uVar5 & (int)~(param_7 - uVar5) >> 0x1f;
  uVar7 = uVar7 & (int)~uVar7 >> 0x1f;
  if ((param_8 & 0x10) != 0) {
    if ((int)uVar3 < (int)uVar7) {
      uVar3 = uVar7;
    }
    uVar7 = 0;
  }
  if ((param_8 & 1) != 0) {
    uVar7 = -uVar7;
  }
  for (; 0 < (int)uVar7; uVar7 = uVar7 - 1) {
    FUN_80407fd0(param_1,param_2,param_3,0x20);
  }
  if (iVar6 != 0) {
    FUN_80407fd0(param_1,param_2,param_3,iVar6);
  }
  for (; 0 < (int)uVar3; uVar3 = uVar3 - 1) {
    FUN_80407fd0(param_1,param_2,param_3,0x30);
  }
  if (0 < (int)uVar5) {
    pcVar2 = local_38 + (uVar5 - 1);
    while( true ) {
      uVar5 = uVar5 - 1;
      FUN_80407fd0(param_1,param_2,param_3,*pcVar2);
      if ((int)uVar5 < 1) break;
      pcVar2 = pcVar2 + -1;
    }
  }
  for (; (int)uVar7 < 0; uVar7 = uVar7 + 1) {
    FUN_80407fd0(param_1,param_2,param_3,0x20);
  }
  return;
}


/* 0x80407fd0 */

void FUN_80407fd0(int param_1,uint *param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;

  if (*param_2 < param_3) {
    uVar1 = *param_2;
    *param_2 = uVar1 + 1;
    *(undefined1 *)(param_1 + uVar1) = param_4;
  }
  return;
}


/* 0x80407ffc */

void FUN_80407ffc(undefined1 *param_1)

{
  *param_1 = 0;
  FUN_80407710();
  FUN_805e5490(param_1);
  return;
}


/* 0x80408034 */

void FUN_80408034(undefined4 param_1)

{
  FUN_80407ffc();
  FUN_805e5490(param_1);
  return;
}


/* 0x80408080 */

undefined4
FUN_80408080(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,uint param_6,
            uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [24];

  if (param_5 != 0) {
    FUN_80408034(auStack_48,0x10,&DAT_8083cb00,*(undefined2 *)(param_1 + 2));
    uVar1 = FUN_804087d0(param_5,auStack_48,param_6);
    if (param_6 <= uVar1) {
      return 2;
    }
  }
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    if ((param_7 & 1) != 0) {
      FUN_803f6a88(*(undefined4 *)(param_1 + 4),auStack_38);
      uVar1 = FUN_805e5490(auStack_38);
      if (uVar1 < param_4) {
        FUN_804087d0(param_3,auStack_38,0x12);
        uVar2 = 0;
      }
      else {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}


/* 0x804081e4 */

void FUN_804081e4(int param_1)

{
  while (param_1 != 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    FUN_805f84f8();
  }
  return;
}


/* 0x80408220 */

int FUN_80408220(undefined2 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x30);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x30);
    *(int *)(iVar1 + 0x18) = iVar1 + 0x20;
    *(undefined4 *)(iVar1 + 0x10) = 0x10;
    *(undefined4 *)(iVar1 + 4) = 2;
    *(undefined1 *)(*(int *)(iVar1 + 0x18) + 1) = 2;
    *(undefined2 *)(*(int *)(iVar1 + 0x18) + 2) = param_1;
    *(undefined4 *)(*(int *)(iVar1 + 0x18) + 4) = param_2;
    uVar2 = 1;
    if (*(int *)(param_3 + 8) != 0) {
      uVar2 = *(undefined4 *)(param_3 + 8);
    }
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(param_3 + 0xc) != 0) {
      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(param_3 + 0xc);
    }
  }
  return iVar1;
}


/* 0x804082ec */

int FUN_804082ec(int param_1,int param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *local_20;
  undefined4 local_1c;

  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = FUN_805e4980(param_2,&local_20,10);
    if (iVar3 - 1U < 0xffff) {
      if (*local_20 != '\0') {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  if ((param_3 == (uint *)0x0) || ((*param_3 & 1) == 0)) {
    if (param_1 == 0) {
      local_1c = 0x7f000001;
    }
    else {
      iVar2 = FUN_803f6b18(param_1,&local_1c);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
  else {
    uVar1 = 0;
    if ((param_1 != 0) && (iVar2 = FUN_803f6b18(param_1,&local_1c), iVar2 != 0)) {
      uVar1 = local_1c;
    }
    local_1c = uVar1;
  }
  iVar3 = FUN_80408220(iVar3,local_1c,param_3);
  *param_4 = iVar3;
  return (uint)(*param_4 == 0) << 1;
}


/* 0x80408410 */

void FUN_80408410(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_805e5050(param_1,0,0x18);
    *param_1 = 1;
    param_1[1] = 1;
    param_1[5] = &DAT_8083cb90;
  }
  return;
}


/* 0x8040845c */

int FUN_8040845c(int param_1,int param_2,char *param_3,int *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  char *pcVar6;

  if (param_3 == (char *)0x0) {
    return -1;
  }
  if ((param_4[3] != 0) || (*(char *)param_4[5] == '\0')) {
    param_4[3] = 0;
    if ((param_1 <= param_4[1]) ||
       (param_4[5] = *(int *)(param_4[1] * 4 + param_2), *(char *)param_4[5] != '-')) {
      param_4[5] = (int)&DAT_8083cb94;
      return -1;
    }
    if ((*(char *)(param_4[5] + 1) != '\0') &&
       (param_4[5] = param_4[5] + 1, *(char *)param_4[5] == '-')) {
      param_4[1] = param_4[1] + 1;
      param_4[5] = (int)&DAT_8083cb98;
      return -1;
    }
  }
  pbVar4 = (byte *)param_4[5];
  param_4[5] = (int)(pbVar4 + 1);
  param_4[2] = (uint)*pbVar4;
  if (param_4[2] != 0x3a) {
    iVar1 = FUN_805e50d0(param_3,param_4[2]);
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 1) == ':') {
        if (*(char *)param_4[5] == '\0') {
          param_4[1] = param_4[1] + 1;
          if (param_1 <= param_4[1]) {
            param_4[5] = (int)&DAT_8083cbb8;
            if (*param_3 == ':') {
              return 0x3a;
            }
            if (*param_4 == 0) {
              return 0x3f;
            }
            puVar2 = (undefined4 *)FUN_805e2bfc();
            uVar3 = FUN_80615288(0);
            uVar5 = *puVar2;
            iVar1 = param_4[2];
            pcVar6 = s__s__option_requires_an_argument___8083cbbc;
            goto LAB_804086ac;
          }
          iVar1 = *(int *)(param_4[1] * 4 + param_2);
        }
        else {
          iVar1 = param_4[5];
        }
        param_4[4] = iVar1;
        param_4[5] = (int)&DAT_8083cbe4;
      }
      else {
        param_4[4] = 0;
        if (*(char *)param_4[5] != '\0') goto LAB_804086ec;
      }
      param_4[1] = param_4[1] + 1;
LAB_804086ec:
      return param_4[2];
    }
  }
  if (param_4[2] == 0x2d) {
    return -1;
  }
  if (*(char *)param_4[5] == '\0') {
    param_4[1] = param_4[1] + 1;
  }
  if (*param_4 == 0) {
    return 0x3f;
  }
  if (*param_3 == ':') {
    return 0x3f;
  }
  puVar2 = (undefined4 *)FUN_805e2bfc();
  uVar3 = FUN_80615288(0);
  uVar5 = *puVar2;
  iVar1 = param_4[2];
  pcVar6 = s__s__illegal_option_____c_8083cb9c;
LAB_804086ac:
  FUN_805e09d0(uVar5,pcVar6,uVar3,iVar1);
  return 0x3f;
}


/* 0x80408720 */

int FUN_80408720(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  iVar3 = param_3 + -1;
  pcVar5 = param_1;
  if (param_3 != 0) {
    do {
      iVar3 = iVar3 + -1;
      if (*pcVar5 == '\0') break;
      pcVar5 = pcVar5 + 1;
    } while (iVar3 != -1);
  }
  iVar3 = (int)pcVar5 - (int)param_1;
  param_3 = param_3 - iVar3;
  if (param_3 == 0) {
    iVar2 = FUN_805e5490();
  }
  else {
    cVar1 = *param_2;
    pcVar4 = param_2;
    while (cVar1 != '\0') {
      if (param_3 != 1) {
        param_3 = param_3 + -1;
        *pcVar5 = *pcVar4;
        pcVar5 = pcVar5 + 1;
      }
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
    }
    *pcVar5 = '\0';
    iVar2 = (int)pcVar4 - (int)param_2;
  }
  return iVar3 + iVar2;
}


/* 0x804087d0 */

int FUN_804087d0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  pcVar3 = param_2;
  if (param_3 != 0) {
    iVar4 = param_3 + -1;
    if (iVar4 != 0) {
      *param_1 = *param_2;
      cVar1 = *param_1;
      while( true ) {
        param_1 = param_1 + 1;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') break;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) goto LAB_80408828;
        *param_1 = *pcVar3;
        cVar1 = *param_1;
      }
      iVar2 = (int)pcVar3 - (int)param_2;
      if (iVar4 != 0) goto LAB_80408840;
    }
LAB_80408828:
    if (param_3 != 0) {
      *param_1 = '\0';
    }
  }
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)pcVar3 - (int)param_2;
LAB_80408840:
  return iVar2 + -1;
}


/* 0x80408850 */

void FUN_80408850(uint param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  uVar2 = param_1 & 0xf000;
  if (uVar2 == 0x6000) {
    uVar1 = 0x62;
  }
  else if (uVar2 < 0x6001) {
    if (uVar2 == 0x2000) {
      uVar1 = 99;
    }
    else if (uVar2 < 0x2001) {
      uVar1 = 0x3f;
      if (uVar2 == 0x1000) {
        uVar1 = 0x70;
      }
    }
    else {
      uVar1 = 0x3f;
      if (uVar2 == 0x4000) {
        uVar1 = 100;
      }
    }
  }
  else if (uVar2 == 0xa000) {
    uVar1 = 0x6c;
  }
  else if (uVar2 < 0xa001) {
    uVar1 = 0x3f;
    if (uVar2 == 0x8000) {
      uVar1 = 0x2d;
    }
  }
  else {
    uVar1 = 0x3f;
    if (uVar2 == 0xc000) {
      uVar1 = 0x73;
    }
  }
  *param_2 = uVar1;
  if ((param_1 & 0x100) == 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x72;
  }
  param_2[1] = uVar1;
  if ((param_1 & 0x80) == 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x77;
  }
  param_2[2] = uVar1;
  uVar2 = param_1 & 0x840;
  puVar3 = param_2 + 3;
  if (uVar2 == 0x40) {
    uVar1 = 0x78;
LAB_804089a4:
    *puVar3 = uVar1;
    puVar3 = param_2 + 4;
  }
  else {
    if (0x40 < uVar2) {
      if (uVar2 == 0x800) {
        uVar1 = 0x53;
      }
      else {
        if (uVar2 != 0x840) goto LAB_804089b0;
        uVar1 = 0x73;
      }
      goto LAB_804089a4;
    }
    if (uVar2 == 0) {
      uVar1 = 0x2d;
      goto LAB_804089a4;
    }
  }
LAB_804089b0:
  uVar1 = 0x72;
  if ((param_1 & 0x20) == 0) {
    uVar1 = 0x2d;
  }
  *puVar3 = uVar1;
  if ((param_1 & 0x10) == 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x77;
  }
  puVar3[1] = uVar1;
  uVar2 = param_1 & 0x408;
  puVar4 = puVar3 + 2;
  if (uVar2 == 8) {
    uVar1 = 0x78;
  }
  else if (uVar2 < 9) {
    if (uVar2 != 0) goto LAB_80408a48;
    uVar1 = 0x2d;
  }
  else if (uVar2 == 0x400) {
    uVar1 = 0x53;
  }
  else {
    if (uVar2 != 0x408) goto LAB_80408a48;
    uVar1 = 0x73;
  }
  *puVar4 = uVar1;
  puVar4 = puVar3 + 3;
LAB_80408a48:
  uVar1 = 0x72;
  if ((param_1 & 4) == 0) {
    uVar1 = 0x2d;
  }
  *puVar4 = uVar1;
  if ((param_1 & 2) == 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x77;
  }
  puVar4[1] = uVar1;
  if ((param_1 & 1) == 0) {
    uVar1 = 0x2d;
  }
  else {
    uVar1 = 0x78;
  }
  puVar4[2] = uVar1;
  puVar4[3] = 0x20;
  puVar4[4] = 0;
  return;
}


/* 0x80408ab0 */

char * FUN_80408ab0(undefined4 *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar3 = (char *)*param_1;
  pcVar5 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *pcVar4) {
        if (cVar1 == '\0') {
          pcVar5 = (char *)0x0;
        }
        else {
          *pcVar4 = '\0';
        }
        *param_1 = pcVar5;
        return pcVar3;
      }
    } while (cVar1 != '\0');
  } while( true );
}


/* 0x80408b20 */

int FUN_80408b20(undefined4 param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint local_28 [2];

  if (param_2 < 0x81) {
    local_28[0] = 0x100;
  }
  else {
    local_28[0] = 0x400;
    if (((0x200 < param_2) && (local_28[0] = 0x1000, 0x800 < param_2)) &&
       (local_28[0] = 0x30000, param_2 < 0x8001)) {
      local_28[0] = 0x10000;
    }
  }
  iVar1 = FUN_805f84d4(local_28[0]);
  do {
    if (iVar1 == 0) {
LAB_80408c3c:
      *param_3 = 0;
      return 0;
    }
    iVar2 = FUN_80408c70(iVar1,local_28,param_1,param_2);
    if (iVar2 == 0) {
      *param_3 = local_28[0];
      return iVar1;
    }
    if (((iVar2 == -4) || (-4 < iVar2)) ||
       ((iVar2 != -5 || (local_28[0] = local_28[0] << 1, 0x30000 < local_28[0])))) {
      if (iVar1 != 0) {
        FUN_805f84f8(iVar1);
      }
      goto LAB_80408c3c;
    }
    FUN_805f84f8(iVar1);
    iVar1 = FUN_805f84d4(local_28[0]);
  } while( true );
}


/* 0x80408c70 */

int FUN_80408c70(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 local_28;
  undefined4 local_24;

  local_38 = *param_2;
  iVar1 = -5;
  if (local_38 == *param_2) {
    local_28 = 0;
    local_24 = 0;
    local_48 = param_3;
    local_44 = param_4;
    local_3c = param_1;
    iVar1 = FUN_80408f84(&local_48,s_1_1_4_8083cbf0,0x38);
    if (iVar1 == 0) {
      iVar1 = FUN_80408fb0(&local_48,4);
      if (iVar1 == 1) {
        *param_2 = local_34;
        iVar1 = FUN_80408da0(&local_48);
      }
      else {
        FUN_80408da0(&local_48);
        if (iVar1 == 0) {
          iVar1 = -5;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80408d30 */

undefined4 FUN_80408d30(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    **(uint **)(param_1 + 0x1c) = -(uint)((*(uint **)(param_1 + 0x1c))[3] != 0) & 7;
    FUN_80409a90(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1,0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80408da0 */

undefined4 FUN_80408da0(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0xfffffffe;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
        FUN_8040a904(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14),param_1);
      }
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c))
      ;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      return 0;
    }
  }
  return 0xfffffffe;
}


/* 0x80408e20 */

undefined4 FUN_80408e20(int param_1,uint param_2,char *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  if (param_3 != (char *)0x0) {
    if (*param_3 != '1') {
      return 0xfffffffa;
    }
    if (param_4 == 0x38) {
      if (param_1 == 0) {
        return 0xfffffffe;
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(code **)(param_1 + 0x20) = FUN_80409864;
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(code **)(param_1 + 0x24) = FUN_80409888;
      }
      uVar1 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x18);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
      if (*(int *)(param_1 + 0x1c) == 0) {
        return 0xfffffffc;
      }
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0;
      if ((int)param_2 < 0) {
        param_2 = -param_2;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 1;
      }
      if (7 < param_2 - 8) {
        FUN_80408da0(param_1);
        return 0xfffffffe;
      }
      *(uint *)(*(int *)(param_1 + 0x1c) + 0x10) = param_2;
      pcVar3 = (code *)0x0;
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) == 0) {
        pcVar3 = FUN_804098b0;
      }
      uVar1 = FUN_80409b60(param_1,pcVar3,1 << (param_2 & 0x1f));
      iVar2 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_80408da0(param_1);
        return 0xfffffffc;
      }
      FUN_80408d30(param_1);
      return 0;
    }
  }
  return 0xfffffffa;
}


/* 0x80408f84 */

void FUN_80408f84(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80408e20(param_1,0xf,param_2,param_3);
  return;
}


/* 0x80408fb0 */

uint FUN_80408fb0(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;

  if (param_1 != (int *)0x0) {
    if (param_1[7] == 0) {
      return 0xfffffffe;
    }
    if (*param_1 != 0) {
      uVar7 = -(uint)(param_2 == 4) & 0xfffffffb;
      uVar2 = 0xfffffffb;
LAB_80408ffc:
      switch(*(undefined4 *)param_1[7]) {
      case 0:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        *param_1 = (int)(pbVar4 + 1);
        iVar5 = param_1[7];
        *(uint *)(iVar5 + 4) = (uint)*pbVar4;
        if ((*(uint *)(iVar5 + 4) & 0xf) == 8) {
          puVar6 = (undefined4 *)param_1[7];
          if (((uint)puVar6[1] >> 4) + 8 <= (uint)puVar6[4]) {
            *puVar6 = 1;
            uVar2 = uVar7;
            goto switchD_80409024_caseD_1;
          }
          *puVar6 = 0xd;
          iVar5 = param_1[7];
          pcVar3 = s_invalid_window_size_8083cc1c;
        }
        else {
          *(undefined4 *)param_1[7] = 0xd;
          iVar5 = param_1[7];
          pcVar3 = s_unknown_compression_method_8083cc00;
        }
        break;
      case 1:
switchD_80409024_caseD_1:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        puVar6 = (undefined4 *)param_1[7];
        *param_1 = (int)(pbVar4 + 1);
        bVar1 = *pbVar4;
        uVar2 = puVar6[1] * 0x100 + (uint)bVar1;
        if (uVar2 == (uVar2 / 0x1f) * 0x1f) {
          if ((bVar1 & 0x20) != 0) {
            *puVar6 = 2;
            uVar2 = uVar7;
            goto switchD_80409024_caseD_2;
          }
          *puVar6 = 7;
          uVar2 = uVar7;
          goto LAB_80408ffc;
        }
        *puVar6 = 0xd;
        iVar5 = param_1[7];
        pcVar3 = s_incorrect_header_check_8083cc30;
        break;
      case 2:
switchD_80409024_caseD_2:
        if (param_1[1] != 0) {
          param_1[1] = param_1[1] + -1;
          param_1[2] = param_1[2] + 1;
          pbVar4 = (byte *)*param_1;
          *param_1 = (int)(pbVar4 + 1);
          *(uint *)(param_1[7] + 8) = (uint)*pbVar4 << 0x18;
          *(undefined4 *)param_1[7] = 3;
          uVar2 = uVar7;
switchD_80409024_caseD_3:
          if (param_1[1] != 0) {
            param_1[1] = param_1[1] + -1;
            param_1[2] = param_1[2] + 1;
            pbVar4 = (byte *)*param_1;
            *param_1 = (int)(pbVar4 + 1);
            *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar4 * 0x10000;
            *(undefined4 *)param_1[7] = 4;
            uVar2 = uVar7;
switchD_80409024_caseD_4:
            if (param_1[1] != 0) {
              param_1[1] = param_1[1] + -1;
              param_1[2] = param_1[2] + 1;
              pbVar4 = (byte *)*param_1;
              *param_1 = (int)(pbVar4 + 1);
              *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar4 * 0x100;
              *(undefined4 *)param_1[7] = 5;
              uVar2 = uVar7;
switchD_80409024_caseD_5:
              if (param_1[1] != 0) {
                param_1[1] = param_1[1] + -1;
                param_1[2] = param_1[2] + 1;
                pbVar4 = (byte *)*param_1;
                *param_1 = (int)(pbVar4 + 1);
                *(uint *)(param_1[7] + 8) = (uint)*pbVar4 + *(int *)(param_1[7] + 8);
                uVar2 = 2;
                param_1[0xc] = *(int *)(param_1[7] + 8);
                *(undefined4 *)param_1[7] = 6;
              }
            }
          }
        }
        return uVar2;
      case 3:
        goto switchD_80409024_caseD_3;
      case 4:
        goto switchD_80409024_caseD_4;
      case 5:
        goto switchD_80409024_caseD_5;
      case 6:
        *(undefined4 *)param_1[7] = 0xd;
        param_1[6] = (int)s_need_dictionary_8083cc48;
        *(undefined4 *)(param_1[7] + 4) = 0;
        return 0xfffffffe;
      case 7:
        uVar2 = FUN_80409c60(*(undefined4 *)(param_1[7] + 0x14),param_1,uVar2);
        if (uVar2 == 0xfffffffd) {
          *(undefined4 *)param_1[7] = 0xd;
          *(undefined4 *)(param_1[7] + 4) = 0;
          uVar2 = 0xfffffffd;
        }
        else {
          if (uVar2 == 0) {
            uVar2 = uVar7;
          }
          if (uVar2 != 1) {
            return uVar2;
          }
          FUN_80409a90(*(undefined4 *)(param_1[7] + 0x14),param_1,param_1[7] + 4);
          puVar6 = (undefined4 *)param_1[7];
          if (puVar6[3] == 0) {
            *puVar6 = 8;
            uVar2 = uVar7;
            goto switchD_80409024_caseD_8;
          }
          *puVar6 = 0xc;
          uVar2 = uVar7;
        }
        goto LAB_80408ffc;
      case 8:
switchD_80409024_caseD_8:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        *param_1 = (int)(pbVar4 + 1);
        *(uint *)(param_1[7] + 8) = (uint)*pbVar4 << 0x18;
        *(undefined4 *)param_1[7] = 9;
        uVar2 = uVar7;
      case 9:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        *param_1 = (int)(pbVar4 + 1);
        *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar4 * 0x10000;
        *(undefined4 *)param_1[7] = 10;
        uVar2 = uVar7;
switchD_80409024_caseD_a:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        *param_1 = (int)(pbVar4 + 1);
        *(uint *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*pbVar4 * 0x100;
        *(undefined4 *)param_1[7] = 0xb;
        uVar2 = uVar7;
switchD_80409024_caseD_b:
        if (param_1[1] == 0) {
          return uVar2;
        }
        param_1[1] = param_1[1] + -1;
        param_1[2] = param_1[2] + 1;
        pbVar4 = (byte *)*param_1;
        *param_1 = (int)(pbVar4 + 1);
        *(uint *)(param_1[7] + 8) = (uint)*pbVar4 + *(int *)(param_1[7] + 8);
        puVar6 = (undefined4 *)param_1[7];
        if (puVar6[1] == puVar6[2]) {
          *puVar6 = 0xc;
switchD_80409024_default:
          return 1;
        }
        *puVar6 = 0xd;
        iVar5 = param_1[7];
        pcVar3 = s_incorrect_data_check_8083cc58;
        break;
      case 10:
        goto switchD_80409024_caseD_a;
      case 0xb:
        goto switchD_80409024_caseD_b;
      case 0xc:
        goto switchD_80409024_default;
      case 0xd:
        return 0xfffffffd;
      default:
        return 0xfffffffe;
      }
      param_1[6] = (int)pcVar3;
      *(undefined4 *)(iVar5 + 4) = 5;
      uVar2 = uVar7;
      goto LAB_80408ffc;
    }
  }
  return 0xfffffffe;
}


/* 0x804095c8 */

undefined4 FUN_804095c8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0xfffffffe;
    }
    if (**(int **)(param_1 + 0x1c) == 6) {
      iVar1 = FUN_804098b0(1,param_2,param_3);
      if (iVar1 != *(int *)(param_1 + 0x30)) {
        return 0xfffffffd;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x30) = 1;
      uVar2 = param_3;
      if (param_3 >> (*(uint *)(iVar1 + 0x10) & 0x1f) != 0) {
        uVar2 = (1 << (*(uint *)(iVar1 + 0x10) & 0x1f)) - 1;
        param_2 = param_2 + (param_3 - uVar2);
      }
      FUN_8040a978(*(undefined4 *)(iVar1 + 0x14),param_2,uVar2);
      **(undefined4 **)(param_1 + 0x1c) = 7;
      return 0;
    }
  }
  return 0xfffffffe;
}


/* 0x804096a4 */

undefined4 FUN_804096a4(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == (int *)0x0) || (param_1[7] == 0)) {
    uVar1 = 0xfffffffe;
  }
  else {
    if (*(int *)param_1[7] != 0xd) {
      *(int *)param_1[7] = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
    }
    iVar4 = param_1[1];
    uVar1 = 0xfffffffb;
    if (iVar4 != 0) {
      pcVar3 = (char *)*param_1;
      uVar2 = *(uint *)(param_1[7] + 4);
      if (iVar4 != 0 && uVar2 < 4) {
        do {
          if (*pcVar3 == (&DAT_806b1e58)[uVar2]) {
            uVar2 = uVar2 + 1;
          }
          else {
            uVar2 = 4 - uVar2;
            if (*pcVar3 != '\0') {
              uVar2 = 0;
            }
          }
          iVar4 = iVar4 + -1;
          pcVar3 = pcVar3 + 1;
        } while (iVar4 != 0 && uVar2 < 4);
      }
      param_1[2] = (int)(pcVar3 + (param_1[2] - *param_1));
      *param_1 = (int)pcVar3;
      param_1[1] = iVar4;
      *(uint *)(param_1[7] + 4) = uVar2;
      uVar1 = 0xfffffffd;
      if (uVar2 == 4) {
        iVar4 = param_1[2];
        iVar5 = param_1[5];
        FUN_80408d30(param_1);
        uVar1 = 0;
        param_1[2] = iVar4;
        param_1[5] = iVar5;
        *(undefined4 *)param_1[7] = 7;
      }
    }
  }
  return uVar1;
}


/* 0x804097dc */

undefined4 FUN_804097dc(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      return 0xfffffffe;
    }
    if (*(int *)(*(int *)(param_1 + 0x1c) + 0x14) != 0) {
      uVar1 = FUN_8040a9c4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x14));
      return uVar1;
    }
  }
  return 0xfffffffe;
}


/* 0x80409864 */

void FUN_80409864(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805f7610(param_2,param_3);
  return;
}


/* 0x80409888 */

void FUN_80409888(undefined4 param_1,undefined4 param_2)

{
  FUN_805f84f8(param_2);
  return;
}


/* 0x804098b0 */

uint FUN_804098b0(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;

  uVar18 = param_1 & 0xffff;
  param_1 = param_1 >> 0x10;
  if (param_2 == (byte *)0x0) {
    uVar17 = 1;
  }
  else {
    uVar17 = param_1 << 0x10;
    if (param_3 != 0) {
      do {
        uVar17 = param_3;
        if (0x15b0 < param_3) {
          uVar17 = 0x15b0;
        }
        param_3 = param_3 - uVar17;
        for (; 0xf < (int)uVar17; uVar17 = uVar17 - 0x10) {
          bVar16 = *param_2;
          pbVar1 = param_2 + 1;
          pbVar2 = param_2 + 2;
          pbVar3 = param_2 + 3;
          pbVar4 = param_2 + 4;
          pbVar5 = param_2 + 5;
          pbVar6 = param_2 + 6;
          pbVar7 = param_2 + 7;
          pbVar8 = param_2 + 8;
          pbVar9 = param_2 + 9;
          pbVar10 = param_2 + 10;
          pbVar11 = param_2 + 0xb;
          pbVar12 = param_2 + 0xc;
          pbVar13 = param_2 + 0xd;
          pbVar14 = param_2 + 0xe;
          pbVar15 = param_2 + 0xf;
          param_2 = param_2 + 0x10;
          iVar19 = bVar16 + uVar18;
          iVar20 = (uint)*pbVar1 + iVar19;
          iVar21 = (uint)*pbVar2 + iVar20;
          iVar22 = (uint)*pbVar3 + iVar21;
          iVar23 = (uint)*pbVar4 + iVar22;
          iVar24 = (uint)*pbVar5 + iVar23;
          iVar25 = (uint)*pbVar6 + iVar24;
          iVar26 = (uint)*pbVar7 + iVar25;
          iVar27 = (uint)*pbVar8 + iVar26;
          iVar28 = (uint)*pbVar9 + iVar27;
          iVar29 = (uint)*pbVar10 + iVar28;
          iVar30 = (uint)*pbVar11 + iVar29;
          iVar31 = (uint)*pbVar12 + iVar30;
          iVar32 = (uint)*pbVar13 + iVar31;
          iVar33 = (uint)*pbVar14 + iVar32;
          uVar18 = (uint)*pbVar15 + iVar33;
          param_1 = param_1 + iVar19 + iVar20 + iVar21 + iVar22 + iVar23 + iVar24 + iVar25 + iVar26
                    + iVar27 + iVar28 + iVar29 + iVar30 + iVar31 + iVar32 + iVar33 + uVar18;
        }
        uVar34 = (uint)((ulonglong)uVar18 * 0x80078071 >> 0x20);
        if (uVar17 != 0) {
          do {
            bVar16 = *param_2;
            param_2 = param_2 + 1;
            uVar17 = uVar17 - 1;
            uVar18 = bVar16 + uVar18;
            param_1 = param_1 + uVar18;
          } while (uVar17 != 0);
          uVar34 = (uint)((ulonglong)uVar18 * 0x80078071 >> 0x20);
        }
        uVar18 = uVar18 + (uVar34 >> 0xf) * -0xfff1;
        param_1 = param_1 % 0xfff1;
      } while (param_3 != 0);
      uVar17 = param_1 * 0x10000;
    }
    uVar17 = uVar17 | uVar18;
  }
  return uVar17;
}


/* 0x80409a90 */

void FUN_80409a90(int *param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_3 != (int *)0x0) {
    *param_3 = param_1[0xf];
  }
  if ((*param_1 == 4) || (*param_1 == 5)) {
    (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1[3]);
  }
  if (*param_1 == 6) {
    FUN_8040b330(param_1[1],param_2);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = param_1[10];
  param_1[0xc] = param_1[0xd];
  if (param_1[0xe] != 0) {
    iVar1 = (*(code *)param_1[0xe])(0,0,0);
    param_1[0xf] = iVar1;
    *(int *)(param_2 + 0x30) = param_1[0xf];
  }
  return;
}


/* 0x80409b60 */

undefined4 * FUN_80409b60(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)(**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,0x40);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),8,0x5a0);
    puVar1[9] = uVar2;
    if (puVar1[9] != 0) {
      uVar2 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),1,param_3);
      puVar1[10] = uVar2;
      if (puVar1[10] != 0) {
        puVar1[0xb] = puVar1[10] + param_3;
        puVar1[0xe] = param_2;
        *puVar1 = 0;
        FUN_80409a90(puVar1,param_1,0);
        return puVar1;
      }
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1[9]);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),puVar1);
  }
  return (undefined4 *)0x0;
}


/* 0x80409c60 */

void FUN_80409c60(uint *param_1,int *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;

  pbVar10 = (byte *)*param_2;
  uVar11 = param_2[1];
  uVar8 = param_1[8];
  uVar7 = param_1[7];
  uVar13 = param_1[0xd];
  if (uVar13 < param_1[0xc]) {
    uVar12 = (param_1[0xc] - uVar13) - 1;
  }
  else {
    uVar12 = param_1[0xb] - uVar13;
  }
LAB_80409cd0:
  switch(*param_1) {
  case 0:
    for (; uVar7 < 3; uVar7 = uVar7 + 8) {
      if (uVar11 == 0) {
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = 0;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        goto LAB_8040a8b4;
      }
      param_3 = 0;
      bVar1 = *pbVar10;
      uVar11 = uVar11 - 1;
      pbVar10 = pbVar10 + 1;
      uVar8 = uVar8 | (uint)bVar1 << (uVar7 & 0x1f);
    }
    param_1[6] = uVar8 & 1;
    uVar2 = (uVar8 & 7) >> 1;
    if (uVar2 == 1) {
      local_30 = param_3;
      FUN_8040c19c(&local_50,&local_4c,&local_48,&local_44,param_2);
      uVar6 = FUN_8040a9e0(local_50,local_4c,local_48,local_44,param_2);
      param_1[1] = uVar6;
      if (param_1[1] == 0) {
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = uVar11;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        param_3 = -4;
        goto LAB_8040a8b4;
      }
      uVar8 = uVar8 >> 3;
      uVar7 = uVar7 - 3;
      *param_1 = 6;
      param_3 = local_30;
    }
    else if (uVar2 == 0) {
      uVar6 = uVar7 - 3 & 7;
      uVar8 = (uVar8 >> 3) >> uVar6;
      uVar7 = (uVar7 - 3) - uVar6;
      *param_1 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar2 == 2) {
        uVar8 = uVar8 >> 3;
        uVar7 = uVar7 - 3;
        break;
      }
      if (uVar2 == 3) {
        *param_1 = 9;
        param_2[6] = (int)s_invalid_block_type_8083cd30;
        param_1[8] = uVar8 >> 3;
        param_1[7] = uVar7 - 3;
        param_2[1] = uVar11;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        param_3 = -3;
LAB_8040a8b4:
        param_2[2] = (int)(pbVar10 + (iVar5 - iVar4));
        *param_2 = (int)pbVar10;
        param_1[0xd] = uVar13;
LAB_8040a8c8:
        FUN_8040c1e0(param_1,param_2,param_3);
        return;
      }
    }
    goto LAB_80409cd0;
  case 1:
    for (; uVar7 < 0x20; uVar7 = uVar7 + 8) {
      if (uVar11 == 0) {
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = 0;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        goto LAB_8040a8b4;
      }
      param_3 = 0;
      bVar1 = *pbVar10;
      uVar11 = uVar11 - 1;
      pbVar10 = pbVar10 + 1;
      uVar8 = uVar8 | (uint)bVar1 << (uVar7 & 0x1f);
    }
    if (~uVar8 >> 0x10 != (uVar8 & 0xffff)) {
      *param_1 = 9;
      param_2[6] = (int)s_invalid_stored_block_lengths_8083cd44;
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      param_3 = -3;
      goto LAB_8040a8b4;
    }
    param_1[1] = ~uVar8 >> 0x10;
    uVar7 = 0;
    uVar8 = 0;
    if (param_1[1] == 0) {
      uVar6 = -(uint)(param_1[6] != 0) & 7;
    }
    else {
      uVar6 = 2;
    }
    break;
  case 2:
    if (uVar11 == 0) {
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = 0;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      goto LAB_8040a8b4;
    }
    if (uVar12 == 0) {
      if ((uVar13 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
        uVar13 = param_1[10];
        if (uVar13 < param_1[0xc]) {
          uVar12 = (param_1[0xc] - uVar13) - 1;
        }
        else {
          uVar12 = param_1[0xb] - uVar13;
        }
      }
      if (uVar12 == 0) {
        param_1[0xd] = uVar13;
        param_3 = FUN_8040c1e0(param_1,param_2,param_3);
        uVar13 = param_1[0xd];
        if (uVar13 < param_1[0xc]) {
          uVar12 = (param_1[0xc] - uVar13) - 1;
        }
        else {
          uVar12 = param_1[0xb] - uVar13;
        }
        if ((uVar13 == param_1[0xb]) && (param_1[0xc] != param_1[10])) {
          uVar13 = param_1[10];
          if (uVar13 < param_1[0xc]) {
            uVar12 = (param_1[0xc] - uVar13) - 1;
          }
          else {
            uVar12 = param_1[0xb] - uVar13;
          }
        }
        if (uVar12 == 0) {
          param_1[8] = uVar8;
          param_1[7] = uVar7;
          param_2[1] = uVar11;
          iVar4 = *param_2;
          iVar5 = param_2[2];
          goto LAB_8040a8b4;
        }
      }
    }
    uVar6 = param_1[1];
    if (uVar11 < param_1[1]) {
      uVar6 = uVar11;
    }
    if (uVar12 < uVar6) {
      uVar6 = uVar12;
    }
    local_30 = 0;
    FUN_805e4eb0(uVar13,pbVar10,uVar6);
    pbVar10 = pbVar10 + uVar6;
    uVar11 = uVar11 - uVar6;
    uVar13 = uVar13 + uVar6;
    param_1[1] = param_1[1] - uVar6;
    uVar12 = uVar12 - uVar6;
    param_3 = local_30;
    if (param_1[1] != 0) goto LAB_80409cd0;
    uVar6 = -(uint)(param_1[6] != 0) & 7;
    break;
  case 3:
    for (; uVar7 < 0xe; uVar7 = uVar7 + 8) {
      if (uVar11 == 0) {
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = 0;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        goto LAB_8040a8b4;
      }
      param_3 = 0;
      bVar1 = *pbVar10;
      uVar11 = uVar11 - 1;
      pbVar10 = pbVar10 + 1;
      uVar8 = uVar8 | (uint)bVar1 << (uVar7 & 0x1f);
    }
    param_1[1] = uVar8 & 0x3fff;
    if (((uVar8 & 0x1f) < 0x1e) && (uVar12 = (uVar8 & 0x3fff) >> 5 & 0x1f, uVar12 < 0x1e)) {
      local_30 = param_3;
      uVar12 = (*(code *)param_2[8])(param_2[10],(uVar8 & 0x1f) + uVar12 + 0x102,4);
      param_1[3] = uVar12;
      if (param_1[3] != 0) {
        uVar8 = uVar8 >> 0xe;
        uVar7 = uVar7 - 0xe;
        param_1[2] = 0;
        *param_1 = 4;
        param_3 = local_30;
        goto switchD_80409cf4_caseD_4;
      }
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      param_3 = -4;
    }
    else {
      *param_1 = 9;
      param_2[6] = (int)s_too_many_length_or_distance_symb_8083cd64;
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      param_3 = -3;
    }
    goto LAB_8040a8b4;
  case 4:
switchD_80409cf4_caseD_4:
    uVar12 = param_1[1];
    while (param_1[2] < (uVar12 >> 10) + 4) {
      for (; uVar7 < 3; uVar7 = uVar7 + 8) {
        if (uVar11 == 0) {
          param_1[8] = uVar8;
          param_1[7] = uVar7;
          param_2[1] = 0;
          iVar4 = *param_2;
          iVar5 = param_2[2];
          goto LAB_8040a8b4;
        }
        param_3 = 0;
        bVar1 = *pbVar10;
        uVar11 = uVar11 - 1;
        pbVar10 = pbVar10 + 1;
        uVar8 = uVar8 | (uint)bVar1 << (uVar7 & 0x1f);
      }
      uVar12 = param_1[2];
      uVar6 = uVar8 & 7;
      param_1[2] = uVar12 + 1;
      uVar8 = uVar8 >> 3;
      *(uint *)(*(int *)(&LAB_806b1e60 + uVar12 * 4) * 4 + param_1[3]) = uVar6;
      uVar7 = uVar7 - 3;
      uVar12 = param_1[1];
    }
    while (param_1[2] < 0x13) {
      uVar12 = param_1[2];
      param_1[2] = uVar12 + 1;
      *(undefined4 *)(*(int *)(&LAB_806b1e60 + uVar12 * 4) * 4 + param_1[3]) = 0;
    }
    param_1[4] = 7;
    local_30 = param_3;
    param_3 = FUN_8040be80(param_1[3],param_1 + 4,param_1 + 5,param_1[9],param_2);
    if (param_3 != 0) {
      if (param_3 == -3) {
        local_30 = param_3;
        (*(code *)param_2[9])(param_2[10],param_1[3]);
        *param_1 = 9;
        param_3 = local_30;
      }
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      goto LAB_8040a8b4;
    }
    param_1[2] = 0;
    *param_1 = 5;
    param_3 = local_30;
switchD_80409cf4_caseD_5:
    if (param_1[2] < (param_1[1] & 0x1f) + (param_1[1] >> 5 & 0x1f) + 0x102) {
      do {
        for (; uVar7 < param_1[4]; uVar7 = uVar7 + 8) {
          if (uVar11 == 0) {
            param_1[8] = uVar8;
            param_1[7] = uVar7;
            param_2[1] = 0;
            iVar4 = *param_2;
            iVar5 = param_2[2];
            goto LAB_8040a8b4;
          }
          param_3 = 0;
          uVar11 = uVar11 - 1;
          uVar8 = uVar8 | (uint)*pbVar10 << (uVar7 & 0x1f);
          pbVar10 = pbVar10 + 1;
        }
        iVar4 = param_1[5] + (uVar8 & *(uint *)(&DAT_8083e030 + param_1[4] * 4)) * 8;
        uVar12 = (uint)*(byte *)(iVar4 + 1);
        uVar6 = *(uint *)(iVar4 + 4);
        if (uVar6 < 0x10) {
          uVar8 = uVar8 >> (uVar12 & 0x1f);
          uVar2 = param_1[2];
          uVar7 = uVar7 - uVar12;
          param_1[2] = uVar2 + 1;
          *(uint *)(uVar2 * 4 + param_1[3]) = uVar6;
        }
        else {
          uVar2 = 7;
          if (uVar6 != 0x12) {
            uVar2 = uVar6 - 0xe;
          }
          if (uVar7 < uVar12 + uVar2) {
            do {
              if (uVar11 == 0) {
                param_1[8] = uVar8;
                param_1[7] = uVar7;
                param_2[1] = 0;
                iVar4 = *param_2;
                iVar5 = param_2[2];
                goto LAB_8040a8b4;
              }
              param_3 = 0;
              uVar11 = uVar11 - 1;
              uVar8 = uVar8 | (uint)*pbVar10 << (uVar7 & 0x1f);
              uVar7 = uVar7 + 8;
              pbVar10 = pbVar10 + 1;
            } while (uVar7 < uVar12 + uVar2);
            uVar9 = uVar8 >> (uVar12 & 0x1f);
          }
          else {
            uVar9 = uVar8 >> (uVar12 & 0x1f);
          }
          uVar7 = (uVar7 - uVar12) - uVar2;
          uVar8 = uVar9 >> (uVar2 & 0x1f);
          uVar12 = param_1[2];
          iVar4 = (-(uint)(uVar6 == 0x12) & 0xb | 3) +
                  (uVar9 & *(uint *)(&DAT_8083e030 + uVar2 * 4));
          if (((param_1[1] & 0x1f) + (param_1[1] >> 5 & 0x1f) + 0x102 < uVar12 + iVar4) ||
             (uVar6 == 0x10 && uVar12 == 0)) {
            (*(code *)param_2[9])(param_2[10],param_1[3]);
            *param_1 = 9;
            param_2[6] = (int)s_invalid_bit_length_repeat_8083cd88;
            param_1[8] = uVar8;
            param_1[7] = uVar7;
            param_2[1] = uVar11;
            iVar4 = *param_2;
            iVar5 = param_2[2];
            param_3 = -3;
            goto LAB_8040a8b4;
          }
          if (uVar6 == 0x10) {
            uVar3 = *(undefined4 *)(uVar12 * 4 + param_1[3] + -4);
          }
          else {
            uVar3 = 0;
          }
          do {
            iVar5 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            iVar4 = iVar4 + -1;
            *(undefined4 *)(iVar5 + param_1[3]) = uVar3;
          } while (iVar4 != 0);
          param_1[2] = uVar12;
        }
      } while (param_1[2] < (param_1[1] & 0x1f) + (param_1[1] >> 5 & 0x1f) + 0x102);
    }
    param_1[5] = 0;
    local_40 = 9;
    local_3c = 6;
    local_30 = param_3;
    param_3 = FUN_8040bf90((param_1[1] & 0x1f) + 0x101,(param_1[1] >> 5 & 0x1f) + 1,param_1[3],
                           &local_40,&local_3c,&local_38,&local_34,param_1[9],param_2);
    if (param_3 != 0) {
      if (param_3 == -3) {
        (*(code *)param_2[9])(param_2[10],param_1[3]);
        *param_1 = 9;
      }
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      goto LAB_8040a8b4;
    }
    uVar12 = FUN_8040a9e0(local_40,local_3c,local_38,local_34,param_2);
    if (uVar12 == 0) {
      param_1[8] = uVar8;
      param_1[7] = uVar7;
      param_2[1] = uVar11;
      iVar4 = *param_2;
      iVar5 = param_2[2];
      param_3 = -4;
      goto LAB_8040a8b4;
    }
    param_1[1] = uVar12;
    (*(code *)param_2[9])(param_2[10],param_1[3]);
    *param_1 = 6;
    param_3 = local_30;
switchD_80409cf4_caseD_6:
    param_1[8] = uVar8;
    param_1[7] = uVar7;
    param_2[1] = uVar11;
    param_2[2] = (int)(pbVar10 + (param_2[2] - *param_2));
    *param_2 = (int)pbVar10;
    param_1[0xd] = uVar13;
    param_3 = FUN_8040aa5c(param_1,param_2,param_3);
    if (param_3 != 1) goto LAB_8040a8c8;
    FUN_8040b330(param_1[1],param_2);
    pbVar10 = (byte *)*param_2;
    uVar11 = param_2[1];
    uVar8 = param_1[8];
    uVar7 = param_1[7];
    uVar13 = param_1[0xd];
    param_3 = 0;
    if (uVar13 < param_1[0xc]) {
      uVar12 = (param_1[0xc] - uVar13) - 1;
    }
    else {
      uVar12 = param_1[0xb] - uVar13;
    }
    if (param_1[6] != 0) {
      *param_1 = 7;
switchD_80409cf4_caseD_7:
      param_1[0xd] = uVar13;
      param_3 = FUN_8040c1e0(param_1,param_2,param_3);
      uVar13 = param_1[0xd];
      if (param_1[0xc] == param_1[0xd]) {
        *param_1 = 8;
switchD_80409cf4_caseD_8:
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = uVar11;
        iVar4 = *param_2;
        iVar5 = param_2[2];
        param_3 = 1;
      }
      else {
        param_1[8] = uVar8;
        param_1[7] = uVar7;
        param_2[1] = uVar11;
        iVar4 = *param_2;
        iVar5 = param_2[2];
      }
      goto LAB_8040a8b4;
    }
    *param_1 = 0;
    goto LAB_80409cd0;
  case 5:
    goto switchD_80409cf4_caseD_5;
  case 6:
    goto switchD_80409cf4_caseD_6;
  case 7:
    goto switchD_80409cf4_caseD_7;
  case 8:
    goto switchD_80409cf4_caseD_8;
  case 9:
    param_1[8] = uVar8;
    param_1[7] = uVar7;
    param_2[1] = uVar11;
    iVar4 = *param_2;
    iVar5 = param_2[2];
    param_3 = -3;
    goto LAB_8040a8b4;
  default:
    param_1[8] = uVar8;
    param_1[7] = uVar7;
    param_2[1] = uVar11;
    iVar4 = *param_2;
    iVar5 = param_2[2];
    param_3 = -2;
    goto LAB_8040a8b4;
  }
  *param_1 = uVar6;
  goto LAB_80409cd0;
}


/* 0x8040a904 */

undefined4 FUN_8040a904(int param_1,int param_2)

{
  FUN_80409a90(param_1,param_2,0);
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x28));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x24));
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return 0;
}


/* 0x8040a978 */

void FUN_8040a978(int param_1,undefined4 param_2,int param_3)

{
  FUN_805e4eb0(*(undefined4 *)(param_1 + 0x28));
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x28) + param_3;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x34);
  return;
}


/* 0x8040a9c4 */

bool FUN_8040a9c4(int *param_1)

{
  return *param_1 == 1;
}


/* 0x8040a9e0 */

void FUN_8040a9e0(undefined1 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_1;
    *(undefined1 *)((int)puVar1 + 0x11) = param_2;
    puVar1[5] = param_3;
    puVar1[6] = param_4;
  }
  return;
}


/* 0x8040aa5c */

void FUN_8040aa5c(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;

  puVar11 = *(undefined4 **)(param_1 + 4);
  pbVar15 = (byte *)*param_2;
  uVar16 = param_2[1];
  uVar14 = *(uint *)(param_1 + 0x20);
  uVar12 = *(uint *)(param_1 + 0x1c);
  puVar9 = *(undefined1 **)(param_1 + 0x34);
  if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
    uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
  }
  else {
    uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
  }
  do {
    switch(*puVar11) {
    case 0:
      if (0x101 < uVar10 && 9 < uVar16) {
        *(uint *)(param_1 + 0x20) = uVar14;
        *(uint *)(param_1 + 0x1c) = uVar12;
        param_2[1] = uVar16;
        param_2[2] = (int)(pbVar15 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar15;
        *(undefined1 **)(param_1 + 0x34) = puVar9;
        param_3 = FUN_8040b360(*(undefined1 *)(puVar11 + 4),*(undefined1 *)((int)puVar11 + 0x11),
                               puVar11[5],puVar11[6],param_1,param_2);
        pbVar15 = (byte *)*param_2;
        uVar16 = param_2[1];
        uVar14 = *(uint *)(param_1 + 0x20);
        uVar12 = *(uint *)(param_1 + 0x1c);
        puVar9 = *(undefined1 **)(param_1 + 0x34);
        if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
          uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
        }
        else {
          uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
        }
        if (param_3 != 0) {
          uVar4 = 9;
          if (param_3 == 1) {
            uVar4 = 7;
          }
          *puVar11 = uVar4;
          break;
        }
      }
      puVar11[3] = (uint)*(byte *)(puVar11 + 4);
      puVar11[2] = puVar11[5];
      *puVar11 = 1;
    case 1:
      for (; uVar12 < (uint)puVar11[3]; uVar12 = uVar12 + 8) {
        if (uVar16 == 0) {
          *(uint *)(param_1 + 0x20) = uVar14;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = 0;
          iVar6 = param_2[2];
          iVar3 = (int)pbVar15 - *param_2;
          goto LAB_8040b2e4;
        }
        param_3 = 0;
        uVar16 = uVar16 - 1;
        uVar14 = uVar14 | (uint)*pbVar15 << (uVar12 & 0x1f);
        pbVar15 = pbVar15 + 1;
      }
      pbVar8 = (byte *)(puVar11[2] + (uVar14 & *(uint *)(&DAT_8083e030 + puVar11[3] * 4)) * 8);
      bVar1 = *pbVar8;
      uVar7 = (uint)bVar1;
      uVar14 = uVar14 >> (pbVar8[1] & 0x1f);
      uVar12 = uVar12 - pbVar8[1];
      if (uVar7 == 0) {
        puVar11[2] = *(undefined4 *)(pbVar8 + 4);
        *puVar11 = 6;
      }
      else if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) {
LAB_8040ae0c:
          puVar11[3] = uVar7;
          puVar11[2] = pbVar8 + *(int *)(pbVar8 + 4) * 8;
        }
        else {
          if ((bVar1 & 0x20) == 0) {
            *puVar11 = 9;
            param_2[6] = (int)s_invalid_literal_length_code_8083cdb0;
            *(uint *)(param_1 + 0x20) = uVar14;
            *(uint *)(param_1 + 0x1c) = uVar12;
            param_2[1] = uVar16;
            iVar3 = *param_2;
            iVar6 = param_2[2];
            param_3 = -3;
            goto LAB_8040b2e0;
          }
          *puVar11 = 7;
        }
      }
      else {
        puVar11[2] = uVar7 & 0xf;
        puVar11[1] = *(undefined4 *)(pbVar8 + 4);
        *puVar11 = 2;
      }
      break;
    case 2:
      uVar7 = puVar11[2];
      for (; uVar12 < uVar7; uVar12 = uVar12 + 8) {
        if (uVar16 == 0) {
          *(uint *)(param_1 + 0x20) = uVar14;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = 0;
          iVar6 = param_2[2];
          iVar3 = (int)pbVar15 - *param_2;
          goto LAB_8040b2e4;
        }
        param_3 = 0;
        uVar16 = uVar16 - 1;
        uVar14 = uVar14 | (uint)*pbVar15 << (uVar12 & 0x1f);
        pbVar15 = pbVar15 + 1;
      }
      puVar11[1] = puVar11[1] + (uVar14 & *(uint *)(&DAT_8083e030 + uVar7 * 4));
      puVar11[3] = (uint)*(byte *)((int)puVar11 + 0x11);
      uVar12 = uVar12 - uVar7;
      uVar14 = uVar14 >> (uVar7 & 0x1f);
      puVar11[2] = puVar11[6];
      *puVar11 = 3;
    case 3:
      for (; uVar12 < (uint)puVar11[3]; uVar12 = uVar12 + 8) {
        if (uVar16 == 0) {
          *(uint *)(param_1 + 0x20) = uVar14;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = 0;
          iVar6 = param_2[2];
          iVar3 = (int)pbVar15 - *param_2;
          goto LAB_8040b2e4;
        }
        param_3 = 0;
        uVar16 = uVar16 - 1;
        uVar14 = uVar14 | (uint)*pbVar15 << (uVar12 & 0x1f);
        pbVar15 = pbVar15 + 1;
      }
      pbVar8 = (byte *)(puVar11[2] + (uVar14 & *(uint *)(&DAT_8083e030 + puVar11[3] * 4)) * 8);
      bVar1 = *pbVar8;
      uVar7 = (uint)bVar1;
      uVar14 = uVar14 >> (pbVar8[1] & 0x1f);
      uVar12 = uVar12 - pbVar8[1];
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) goto LAB_8040ae0c;
        *puVar11 = 9;
        param_2[6] = (int)s_invalid_distance_code_8083cdcc;
        *(uint *)(param_1 + 0x20) = uVar14;
        *(uint *)(param_1 + 0x1c) = uVar12;
        param_2[1] = uVar16;
        iVar3 = *param_2;
        iVar6 = param_2[2];
        param_3 = -3;
        goto LAB_8040b2e0;
      }
      puVar11[2] = uVar7 & 0xf;
      puVar11[3] = *(undefined4 *)(pbVar8 + 4);
      *puVar11 = 4;
      break;
    case 4:
      uVar7 = puVar11[2];
      for (; uVar12 < uVar7; uVar12 = uVar12 + 8) {
        if (uVar16 == 0) {
          *(uint *)(param_1 + 0x20) = uVar14;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = 0;
          iVar6 = param_2[2];
          iVar3 = (int)pbVar15 - *param_2;
          goto LAB_8040b2e4;
        }
        param_3 = 0;
        uVar16 = uVar16 - 1;
        uVar14 = uVar14 | (uint)*pbVar15 << (uVar12 & 0x1f);
        pbVar15 = pbVar15 + 1;
      }
      uVar12 = uVar12 - uVar7;
      uVar5 = uVar14 & *(uint *)(&DAT_8083e030 + uVar7 * 4);
      uVar14 = uVar14 >> (uVar7 & 0x1f);
      puVar11[3] = puVar11[3] + uVar5;
      *puVar11 = 5;
    case 5:
      puVar13 = puVar9 + -puVar11[3];
      if (puVar13 < *(undefined1 **)(param_1 + 0x28)) {
        do {
          puVar13 = puVar13 + (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28));
        } while (puVar13 < *(undefined1 **)(param_1 + 0x28));
      }
      while (puVar11[1] != 0) {
        if (uVar10 == 0) {
          if ((puVar9 == *(undefined1 **)(param_1 + 0x2c)) &&
             (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
            puVar9 = *(undefined1 **)(param_1 + 0x28);
            if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
              uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
            }
            else {
              uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
            }
          }
          if (uVar10 == 0) {
            *(undefined1 **)(param_1 + 0x34) = puVar9;
            param_3 = FUN_8040c1e0(param_1,param_2,param_3);
            puVar9 = *(undefined1 **)(param_1 + 0x34);
            if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
              uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
            }
            else {
              uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
            }
            if ((puVar9 == *(undefined1 **)(param_1 + 0x2c)) &&
               (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
              puVar9 = *(undefined1 **)(param_1 + 0x28);
              if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
                uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
              }
              else {
                uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
              }
            }
            if (uVar10 == 0) {
              *(uint *)(param_1 + 0x20) = uVar14;
              *(uint *)(param_1 + 0x1c) = uVar12;
              param_2[1] = uVar16;
              iVar6 = param_2[2];
              iVar3 = (int)pbVar15 - *param_2;
              goto LAB_8040b2e4;
            }
          }
        }
        uVar2 = *puVar13;
        param_3 = 0;
        puVar13 = puVar13 + 1;
        *puVar9 = uVar2;
        uVar10 = uVar10 - 1;
        puVar9 = puVar9 + 1;
        if (puVar13 == *(undefined1 **)(param_1 + 0x2c)) {
          puVar13 = *(undefined1 **)(param_1 + 0x28);
        }
        puVar11[1] = puVar11[1] + -1;
      }
      *puVar11 = 0;
      break;
    case 6:
      if (uVar10 == 0) {
        if ((puVar9 == *(undefined1 **)(param_1 + 0x2c)) &&
           (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
          puVar9 = *(undefined1 **)(param_1 + 0x28);
          if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
            uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
          }
          else {
            uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
          }
        }
        if (uVar10 != 0) goto LAB_8040b138;
        *(undefined1 **)(param_1 + 0x34) = puVar9;
        param_3 = FUN_8040c1e0(param_1,param_2,param_3);
        puVar9 = *(undefined1 **)(param_1 + 0x34);
        if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
          uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
        }
        else {
          uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
        }
        if ((puVar9 == *(undefined1 **)(param_1 + 0x2c)) &&
           (*(int *)(param_1 + 0x30) != *(int *)(param_1 + 0x28))) {
          puVar9 = *(undefined1 **)(param_1 + 0x28);
          if (puVar9 < *(undefined1 **)(param_1 + 0x30)) {
            uVar10 = (*(int *)(param_1 + 0x30) - (int)puVar9) - 1;
          }
          else {
            uVar10 = *(int *)(param_1 + 0x2c) - (int)puVar9;
          }
        }
        if (uVar10 == 0) {
          *(uint *)(param_1 + 0x20) = uVar14;
          *(uint *)(param_1 + 0x1c) = uVar12;
          param_2[1] = uVar16;
          iVar6 = param_2[2];
          iVar3 = (int)pbVar15 - *param_2;
          goto LAB_8040b2e4;
        }
      }
LAB_8040b138:
      param_3 = 0;
      uVar10 = uVar10 - 1;
      *puVar9 = (char)puVar11[2];
      puVar9 = puVar9 + 1;
      *puVar11 = 0;
      break;
    case 7:
      if (7 < uVar12) {
        uVar12 = uVar12 - 8;
        uVar16 = uVar16 + 1;
        pbVar15 = pbVar15 + -1;
      }
      *(undefined1 **)(param_1 + 0x34) = puVar9;
      param_3 = FUN_8040c1e0(param_1,param_2,param_3);
      puVar9 = *(undefined1 **)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x34)) {
        *puVar11 = 8;
switchD_8040aafc_caseD_8:
        *(uint *)(param_1 + 0x20) = uVar14;
        *(uint *)(param_1 + 0x1c) = uVar12;
        param_2[1] = uVar16;
        iVar3 = *param_2;
        iVar6 = param_2[2];
        param_3 = 1;
LAB_8040b2e0:
        iVar3 = (int)pbVar15 - iVar3;
      }
      else {
        *(uint *)(param_1 + 0x20) = uVar14;
        *(uint *)(param_1 + 0x1c) = uVar12;
        param_2[1] = uVar16;
        iVar6 = param_2[2];
        iVar3 = (int)pbVar15 - *param_2;
      }
LAB_8040b2e4:
      param_2[2] = iVar6 + iVar3;
      *param_2 = (int)pbVar15;
      *(undefined1 **)(param_1 + 0x34) = puVar9;
      FUN_8040c1e0(param_1,param_2,param_3);
      return;
    case 8:
      goto switchD_8040aafc_caseD_8;
    case 9:
      *(uint *)(param_1 + 0x20) = uVar14;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = uVar16;
      iVar3 = *param_2;
      iVar6 = param_2[2];
      param_3 = -3;
      goto LAB_8040b2e0;
    default:
      *(uint *)(param_1 + 0x20) = uVar14;
      *(uint *)(param_1 + 0x1c) = uVar12;
      param_2[1] = uVar16;
      iVar3 = *param_2;
      iVar6 = param_2[2];
      param_3 = -2;
      goto LAB_8040b2e0;
    }
  } while( true );
}


/* 0x8040b330 */

void FUN_8040b330(undefined4 param_1,int param_2)

{
  (**(code **)(param_2 + 0x24))(*(undefined4 *)(param_2 + 0x28),param_1);
  return;
}


/* 0x8040b360 */

undefined4 FUN_8040b360(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  undefined1 uVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;

  pbVar16 = (byte *)*param_6;
  uVar18 = param_6[1];
  uVar15 = *(uint *)(param_5 + 0x20);
  uVar13 = *(uint *)(param_5 + 0x1c);
  puVar14 = *(undefined1 **)(param_5 + 0x34);
  if (puVar14 < *(undefined1 **)(param_5 + 0x30)) {
    uVar20 = (*(int *)(param_5 + 0x30) - (int)puVar14) - 1;
  }
  else {
    uVar20 = *(int *)(param_5 + 0x2c) - (int)puVar14;
  }
  uVar19 = *(uint *)(&DAT_8083e030 + param_1 * 4);
  uVar11 = *(uint *)(&DAT_8083e030 + param_2 * 4);
  do {
    for (; uVar13 < 0x14; uVar13 = uVar13 + 8) {
      bVar2 = *pbVar16;
      uVar18 = uVar18 - 1;
      pbVar16 = pbVar16 + 1;
      uVar15 = uVar15 | (uint)bVar2 << (uVar13 & 0x1f);
    }
    pbVar8 = (byte *)(param_3 + (uVar15 & uVar19) * 8);
LAB_8040b6b8:
    bVar2 = *pbVar8;
    uVar4 = (uint)bVar2;
    if (uVar4 != 0) {
      uVar15 = uVar15 >> (pbVar8[1] & 0x1f);
      uVar13 = uVar13 - pbVar8[1];
      if ((bVar2 & 0x10) != 0) {
        uVar4 = uVar4 & 0xf;
        uVar12 = *(int *)(pbVar8 + 4) + (uVar15 & *(uint *)(&DAT_8083e030 + uVar4 * 4));
        uVar15 = uVar15 >> uVar4;
        for (uVar13 = uVar13 - uVar4; uVar13 < 0xf; uVar13 = uVar13 + 8) {
          uVar18 = uVar18 - 1;
          uVar15 = uVar15 | (uint)*pbVar16 << (uVar13 & 0x1f);
          pbVar16 = pbVar16 + 1;
        }
        pbVar8 = (byte *)(param_4 + (uVar15 & uVar11) * 8);
        while( true ) {
          bVar2 = *pbVar8;
          uVar15 = uVar15 >> (pbVar8[1] & 0x1f);
          uVar13 = uVar13 - pbVar8[1];
          if ((bVar2 & 0x10) != 0) break;
          if ((bVar2 & 0x40) != 0) {
            param_6[6] = (int)s_invalid_distance_code_8083cdf0;
            uVar20 = uVar13 >> 3;
            if (param_6[1] - uVar18 < uVar13 >> 3) {
              uVar20 = param_6[1] - uVar18;
            }
            iVar17 = (int)pbVar16 - uVar20;
            *(uint *)(param_5 + 0x20) = uVar15;
            *(uint *)(param_5 + 0x1c) = uVar13 + uVar20 * -8;
            param_6[1] = uVar18 + uVar20;
            iVar6 = *param_6;
            iVar7 = param_6[2];
            uVar5 = 0xfffffffd;
            goto LAB_8040b7f0;
          }
          pbVar8 = pbVar8 + (uVar15 & *(uint *)(&DAT_8083e030 + (uint)bVar2 * 4)) * 8 +
                            *(int *)(pbVar8 + 4) * 8;
        }
        uVar4 = bVar2 & 0xf;
        for (; uVar13 < uVar4; uVar13 = uVar13 + 8) {
          uVar18 = uVar18 - 1;
          uVar15 = uVar15 | (uint)*pbVar16 << (uVar13 & 0x1f);
          pbVar16 = pbVar16 + 1;
        }
        uVar13 = uVar13 - uVar4;
        uVar20 = uVar20 - uVar12;
        puVar9 = puVar14 + -(*(int *)(pbVar8 + 4) + (uVar15 & *(uint *)(&DAT_8083e030 + uVar4 * 4)))
        ;
        uVar15 = uVar15 >> uVar4;
        if (puVar9 < *(undefined1 **)(param_5 + 0x28)) {
          do {
            puVar9 = puVar9 + (*(int *)(param_5 + 0x2c) - *(int *)(param_5 + 0x28));
          } while (puVar9 < *(undefined1 **)(param_5 + 0x28));
          uVar4 = *(int *)(param_5 + 0x2c) - (int)puVar9;
          if (uVar4 < uVar12) {
            iVar6 = uVar12 - uVar4;
            do {
              uVar1 = *puVar9;
              puVar9 = puVar9 + 1;
              uVar4 = uVar4 - 1;
              *puVar14 = uVar1;
              puVar14 = puVar14 + 1;
            } while (uVar4 != 0);
            puVar9 = *(undefined1 **)(param_5 + 0x28);
            do {
              uVar1 = *puVar9;
              puVar9 = puVar9 + 1;
              iVar6 = iVar6 + -1;
              *puVar14 = uVar1;
              puVar14 = puVar14 + 1;
            } while (iVar6 != 0);
            bVar3 = uVar20 < 0x102;
          }
          else {
            iVar6 = uVar12 - 2;
            *puVar14 = *puVar9;
            puVar10 = puVar9 + 2;
            puVar14[1] = puVar9[1];
            puVar14 = puVar14 + 2;
            do {
              uVar1 = *puVar10;
              puVar10 = puVar10 + 1;
              iVar6 = iVar6 + -1;
              *puVar14 = uVar1;
              puVar14 = puVar14 + 1;
            } while (iVar6 != 0);
            bVar3 = uVar20 < 0x102;
          }
        }
        else {
          iVar6 = uVar12 - 2;
          *puVar14 = *puVar9;
          puVar10 = puVar9 + 2;
          puVar14[1] = puVar9[1];
          puVar14 = puVar14 + 2;
          do {
            uVar1 = *puVar10;
            puVar10 = puVar10 + 1;
            iVar6 = iVar6 + -1;
            *puVar14 = uVar1;
            puVar14 = puVar14 + 1;
          } while (iVar6 != 0);
          bVar3 = uVar20 < 0x102;
        }
        goto LAB_8040b794;
      }
      if ((bVar2 & 0x40) == 0) break;
      if ((bVar2 & 0x20) == 0) {
        param_6[6] = (int)s_invalid_literal_length_code_8083ce08;
        uVar20 = uVar13 >> 3;
        if (param_6[1] - uVar18 < uVar13 >> 3) {
          uVar20 = param_6[1] - uVar18;
        }
        iVar17 = (int)pbVar16 - uVar20;
        *(uint *)(param_5 + 0x20) = uVar15;
        *(uint *)(param_5 + 0x1c) = uVar13 + uVar20 * -8;
        param_6[1] = uVar18 + uVar20;
        iVar6 = *param_6;
        iVar7 = param_6[2];
        uVar5 = 0xfffffffd;
      }
      else {
        uVar20 = uVar13 >> 3;
        if (param_6[1] - uVar18 < uVar13 >> 3) {
          uVar20 = param_6[1] - uVar18;
        }
        iVar17 = (int)pbVar16 - uVar20;
        *(uint *)(param_5 + 0x20) = uVar15;
        *(uint *)(param_5 + 0x1c) = uVar13 + uVar20 * -8;
        param_6[1] = uVar18 + uVar20;
        iVar6 = *param_6;
        iVar7 = param_6[2];
        uVar5 = 1;
      }
      goto LAB_8040b7f0;
    }
    uVar20 = uVar20 - 1;
    uVar15 = uVar15 >> (pbVar8[1] & 0x1f);
    uVar13 = uVar13 - pbVar8[1];
    *puVar14 = (char)*(undefined4 *)(pbVar8 + 4);
    puVar14 = puVar14 + 1;
    bVar3 = uVar20 < 0x102;
LAB_8040b794:
    if (!(bool)((bVar3 ^ 1U) & 9 < uVar18)) {
      uVar20 = uVar13 >> 3;
      if (param_6[1] - uVar18 < uVar13 >> 3) {
        uVar20 = param_6[1] - uVar18;
      }
      iVar17 = (int)pbVar16 - uVar20;
      *(uint *)(param_5 + 0x20) = uVar15;
      *(uint *)(param_5 + 0x1c) = uVar13 + uVar20 * -8;
      param_6[1] = uVar18 + uVar20;
      iVar6 = *param_6;
      iVar7 = param_6[2];
      uVar5 = 0;
LAB_8040b7f0:
      param_6[2] = iVar7 + (iVar17 - iVar6);
      *param_6 = iVar17;
      *(undefined1 **)(param_5 + 0x34) = puVar14;
      return uVar5;
    }
  } while( true );
  pbVar8 = pbVar8 + (uVar15 & *(uint *)(&DAT_8083e030 + uVar4 * 4)) * 8 + *(int *)(pbVar8 + 4) * 8;
  goto LAB_8040b6b8;
}


/* 0x8040b820 */

uint FUN_8040b820(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
                 uint *param_7,int param_8,int *param_9,uint *param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  uint uVar21;
  uint local_140 [16];
  byte local_100;
  char local_ff;
  uint local_fc;
  int local_f8 [16];
  int local_b8 [17];
  uint local_74;
  int local_6c;
  uint *local_64;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  uint *local_4c;
  int local_48;
  uint local_40;
  int *local_3c;
  uint local_38;
  int local_2c;

  local_74 = param_2;
  local_6c = param_4;
  local_140[0] = 0;
  local_140[1] = 0;
  local_140[2] = 0;
  local_140[3] = 0;
  local_140[4] = 0;
  local_140[5] = 0;
  local_140[6] = 0;
  local_140[7] = 0;
  local_140[8] = 0;
  local_140[9] = 0;
  local_140[10] = 0;
  local_140[0xb] = 0;
  local_140[0xc] = 0;
  local_140[0xd] = 0;
  local_140[0xe] = 0;
  local_140[0xf] = 0;
  piVar19 = param_1;
  do {
    iVar1 = *piVar19;
    piVar19 = piVar19 + 1;
    param_2 = param_2 - 1;
    local_140[iVar1] = local_140[iVar1] + 1;
  } while (param_2 != 0);
  uVar2 = 0;
  if (local_140[0] == local_74) {
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    uVar2 = 1;
    puVar4 = local_140;
    do {
      puVar4 = puVar4 + 1;
      if (*puVar4 != 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x10);
    uVar21 = *param_7;
    if (*param_7 < uVar2) {
      uVar21 = uVar2;
    }
    uVar17 = 0xf;
    puVar4 = local_140 + 0xf;
    do {
      if (*puVar4 != 0) break;
      uVar17 = uVar17 - 1;
      puVar4 = puVar4 + -1;
    } while (uVar17 != 0);
    if (uVar17 < uVar21) {
      uVar21 = uVar17;
    }
    *param_7 = uVar21;
    iVar1 = 1 << (uVar2 & 0x1f);
    if (uVar2 < uVar17) {
      puVar4 = local_140 + uVar2;
      uVar11 = uVar2;
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        if ((int)(iVar1 - uVar3) < 0) goto LAB_8040b9c0;
        uVar11 = uVar11 + 1;
        iVar1 = (iVar1 - uVar3) * 2;
      } while (uVar11 < uVar17);
    }
    puVar4 = local_140 + uVar17;
    iVar1 = iVar1 - *puVar4;
    iVar12 = 0;
    if (iVar1 < 0) {
LAB_8040b9c0:
      uVar2 = 0xfffffffd;
    }
    else {
      puVar8 = local_140;
      piVar19 = local_b8 + 2;
      *puVar4 = *puVar4 + iVar1;
      local_b8[1] = 0;
      uVar11 = uVar17;
      while( true ) {
        puVar8 = puVar8 + 1;
        uVar11 = uVar11 - 1;
        if (uVar11 == 0) break;
        iVar12 = iVar12 + *puVar8;
        *piVar19 = iVar12;
        piVar19 = piVar19 + 1;
      }
      uVar11 = 0;
      do {
        iVar12 = *param_1;
        param_1 = param_1 + 1;
        if (iVar12 != 0) {
          iVar5 = local_b8[iVar12];
          local_b8[iVar12] = iVar5 + 1;
          param_10[iVar5] = uVar11;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_74);
      local_4c = local_140;
      uVar3 = 0;
      iVar12 = -1;
      uVar11 = -uVar21;
      local_58 = 0;
      local_b8[0] = 0;
      local_f8[0] = 0;
      local_74 = local_b8[uVar17];
      uVar18 = 0;
      local_50 = iVar1;
      local_40 = uVar17;
      if ((int)uVar2 <= (int)uVar17) {
        local_48 = 1;
        local_2c = uVar2 * 4;
        local_64 = local_4c + uVar2;
        local_54 = uVar2;
        puVar4 = param_10;
        local_3c = param_9;
        local_38 = param_3;
        do {
          iVar1 = *local_64 - 1;
          if (iVar1 != -1) {
            iVar5 = iVar12 << 2;
            uVar2 = local_58;
            uVar17 = local_54;
            iVar7 = local_50;
            puVar8 = local_4c;
            iVar9 = local_48;
            uVar10 = local_40;
            piVar19 = local_3c;
            uVar20 = local_38;
            do {
              if ((int)(uVar11 + uVar21) < (int)uVar17) {
                uVar13 = uVar11 + uVar21;
                iVar15 = iVar5;
                puVar16 = puVar8 + iVar12;
                do {
                  uVar11 = uVar13;
                  iVar5 = iVar15 + 4;
                  iVar12 = iVar12 + 1;
                  uVar2 = uVar10 - uVar11;
                  if (uVar21 < uVar10 - uVar11) {
                    uVar2 = uVar21;
                  }
                  uVar13 = uVar17 - uVar11;
                  uVar18 = iVar9 << (uVar13 & 0x1f);
                  if (iVar1 + 1U < uVar18) {
                    iVar14 = (uVar18 - 1) - iVar1;
                    puVar6 = (uint *)((int)puVar8 + local_2c);
                    if (uVar13 < uVar2) {
                      while (uVar13 = uVar13 + 1, uVar13 < uVar2) {
                        puVar6 = puVar6 + 1;
                        if ((uint)(iVar14 * 2) <= *puVar6) break;
                        iVar14 = iVar14 * 2 - *puVar6;
                      }
                    }
                  }
                  uVar18 = iVar9 << (uVar13 & 0x1f);
                  if (0x5a0 < *piVar19 + uVar18) {
                    return 0xfffffffd;
                  }
                  uVar2 = param_8 + *piVar19 * 8;
                  puVar16[0x13] = uVar2;
                  *piVar19 = *piVar19 + uVar18;
                  if (iVar12 == 0) {
                    *param_6 = uVar2;
                  }
                  else {
                    puVar16[0x23] = uVar3;
                    local_ff = (char)uVar21;
                    local_100 = (byte)uVar13;
                    uVar13 = uVar3 >> (uVar11 - uVar21 & 0x1f);
                    local_fc = ((int)(uVar2 - *(int *)((int)local_f8 + iVar15)) >> 3) - uVar13;
                    local_60 = iVar5;
                    local_5c = iVar1;
                    local_58 = uVar2;
                    local_54 = uVar17;
                    local_50 = iVar7;
                    local_4c = puVar8;
                    local_48 = iVar9;
                    local_40 = uVar10;
                    local_3c = piVar19;
                    local_38 = uVar20;
                    FUN_805e4eb0(uVar13 * 8 + *(int *)((int)local_f8 + iVar15),&local_100,8);
                    iVar5 = local_60;
                    iVar1 = local_5c;
                    uVar2 = local_58;
                    uVar17 = local_54;
                    iVar7 = local_50;
                    puVar8 = local_4c;
                    iVar9 = local_48;
                    uVar10 = local_40;
                    piVar19 = local_3c;
                    uVar20 = local_38;
                  }
                  uVar13 = uVar11 + uVar21;
                  iVar15 = iVar5;
                  puVar16 = puVar16 + 1;
                } while ((int)(uVar11 + uVar21) < (int)uVar17);
              }
              local_ff = (char)uVar17 - (char)uVar11;
              if (puVar4 < param_10 + local_74) {
                if (*puVar4 < uVar20) {
                  local_100 = -(0xff < *puVar4) & 0x60;
                  local_fc = *puVar4;
                }
                else {
                  local_100 = (char)*(undefined4 *)((*puVar4 - uVar20) * 4 + param_5) + 0x50;
                  local_fc = *(uint *)((*puVar4 - uVar20) * 4 + local_6c);
                }
                puVar4 = puVar4 + 1;
              }
              else {
                local_100 = 0xc0;
              }
              iVar15 = iVar9 << (uVar17 - uVar11 & 0x1f);
              uVar13 = uVar3 >> (uVar11 & 0x1f);
              local_5c = iVar1;
              local_58 = uVar2;
              local_54 = uVar17;
              local_50 = iVar7;
              local_4c = puVar8;
              local_48 = iVar9;
              local_40 = uVar10;
              local_3c = piVar19;
              local_38 = uVar20;
              if (uVar13 < uVar18) {
                iVar1 = uVar13 * 8 + uVar2;
                local_60 = iVar5;
                do {
                  FUN_805e4eb0(iVar1,&local_100,8);
                  iVar1 = iVar1 + iVar15 * 8;
                  uVar13 = uVar13 + iVar15;
                  iVar5 = local_60;
                } while (uVar13 < uVar18);
              }
              uVar2 = local_48 << (local_54 - 1 & 0x1f);
              uVar17 = uVar3 & uVar2;
              uVar3 = uVar3 ^ uVar2;
              while (uVar17 != 0) {
                uVar2 = uVar2 >> 1;
                uVar17 = uVar3 & uVar2;
                uVar3 = uVar3 ^ uVar2;
              }
              if ((uVar3 & (local_48 << (uVar11 & 0x1f)) - 1U) !=
                  *(uint *)((int)local_4c + iVar5 + 0x88)) {
                puVar8 = local_4c + iVar12;
                do {
                  iVar5 = iVar5 + -4;
                  iVar12 = iVar12 + -1;
                  uVar11 = uVar11 - uVar21;
                  puVar16 = puVar8 + 0x21;
                  puVar8 = puVar8 + -1;
                } while ((uVar3 & (local_48 << (uVar11 & 0x1f)) - 1U) != *puVar16);
              }
              iVar1 = local_5c + -1;
              uVar2 = local_58;
              uVar17 = local_54;
              iVar7 = local_50;
              puVar8 = local_4c;
              iVar9 = local_48;
              uVar10 = local_40;
              piVar19 = local_3c;
              uVar20 = local_38;
            } while (iVar1 != -1);
          }
          local_2c = local_2c + 4;
          local_54 = local_54 + 1;
          local_64 = local_64 + 1;
        } while ((int)local_54 <= (int)local_40);
      }
      uVar2 = -(uint)(local_50 != 0 && local_40 != 1) & 0xfffffffb;
    }
  }
  return uVar2;
}


/* 0x8040be80 */

int FUN_8040be80(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 local_28 [2];

  local_28[0] = 0;
  iVar1 = (**(code **)(param_5 + 0x20))(*(undefined4 *)(param_5 + 0x28),0x13,4);
  if (iVar1 == 0) {
    iVar2 = -4;
  }
  else {
    iVar2 = FUN_8040b820(param_1,0x13,0x13,0,0,param_3,param_2,param_4,local_28,iVar1);
    if (iVar2 == -3) {
      *(char **)(param_5 + 0x18) = s_oversubscribed_dynamic_bit_lengt_8083ce30;
    }
    else if ((iVar2 == -5) || (*param_2 == 0)) {
      *(char **)(param_5 + 0x18) = s_incomplete_dynamic_bit_lengths_t_8083ce58;
      iVar2 = -3;
    }
    (**(code **)(param_5 + 0x24))(*(undefined4 *)(param_5 + 0x28),iVar1);
  }
  return iVar2;
}


/* 0x8040bf90 */

int FUN_8040bf90(uint param_1,undefined4 param_2,int param_3,int *param_4,int *param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_30 [2];

  local_30[0] = 0;
  iVar1 = (**(code **)(param_9 + 0x20))(*(undefined4 *)(param_9 + 0x28),0x120,4);
  if (iVar1 == 0) {
    return -4;
  }
  iVar2 = FUN_8040b820(param_3,param_1,0x101,&DAT_806b1f40,&DAT_806b1fbc,param_6,param_4,param_8,
                       local_30,iVar1);
  if ((iVar2 == 0) && (*param_4 != 0)) {
    iVar2 = FUN_8040b820(param_3 + param_1 * 4,param_2,0,&DAT_806b2038,&DAT_806b20b0,param_7,param_5
                         ,param_8,local_30,iVar1);
    if ((iVar2 == 0) && ((*param_5 != 0 || (param_1 < 0x102)))) {
      (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
      return 0;
    }
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = s_oversubscribed_distance_tree_8083cec0;
      goto LAB_8040c13c;
    }
    if (iVar2 == -5) {
      pcVar3 = s_incomplete_distance_tree_8083cee0;
    }
    else {
      if (iVar2 == -4) goto LAB_8040c13c;
      pcVar3 = s_empty_distance_tree_with_lengths_8083cefc;
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(param_9 + 0x18) = s_oversubscribed_literal_length_tr_8083ce7c;
      goto LAB_8040c13c;
    }
    if (iVar2 == -4) goto LAB_8040c13c;
    pcVar3 = s_incomplete_literal_length_tree_8083cea0;
  }
  *(char **)(param_9 + 0x18) = pcVar3;
  iVar2 = -3;
LAB_8040c13c:
  (**(code **)(param_9 + 0x24))(*(undefined4 *)(param_9 + 0x28),iVar1);
  return iVar2;
}


/* 0x8040c19c */

undefined4
FUN_8040c19c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = DAT_8083cf20;
  *param_2 = DAT_8083cf24;
  *param_3 = &DAT_8083cf28;
  *param_4 = &DAT_8083df28;
  return 0;
}


/* 0x8040c1e0 */

uint FUN_8040c1e0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0xc);
  uVar3 = *(uint *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x34) < uVar3) {
    uVar2 = *(int *)(param_1 + 0x2c) - uVar3;
  }
  else {
    uVar2 = *(int *)(param_1 + 0x34) - uVar3;
  }
  if (*(uint *)(param_2 + 0x10) < uVar2) {
    uVar2 = *(uint *)(param_2 + 0x10);
  }
  *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uVar2;
  *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar2;
  param_3 = param_3 & -(uint)(uVar2 == 0 || param_3 != 0xfffffffb);
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),uVar3,uVar2);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
  }
  FUN_805e4eb0(iVar5,uVar3,uVar2);
  iVar4 = uVar3 + uVar2;
  iVar5 = iVar5 + uVar2;
  if (iVar4 == *(int *)(param_1 + 0x2c)) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x2c)) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x28);
    }
    uVar3 = *(int *)(param_1 + 0x34) - iVar4;
    if (*(uint *)(param_2 + 0x10) < uVar3) {
      uVar3 = *(uint *)(param_2 + 0x10);
    }
    *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - uVar3;
    *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + uVar3;
    param_3 = param_3 & -(uint)(uVar3 == 0 || param_3 != 0xfffffffb);
    if (*(int *)(param_1 + 0x38) != 0) {
      uVar1 = (**(code **)(param_1 + 0x38))(*(undefined4 *)(param_1 + 0x3c),iVar4,uVar3);
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x3c);
    }
    FUN_805e4eb0(iVar5,iVar4,uVar3);
    iVar5 = iVar5 + uVar3;
    iVar4 = iVar4 + uVar3;
  }
  *(int *)(param_2 + 0xc) = iVar5;
  *(int *)(param_1 + 0x30) = iVar4;
  return param_3;
}


/* 0x8040c3b0 */

void FUN_8040c3b0(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_CPUMEMTST_8083e08c != (undefined *)0x0) {
    ppuVar2 = &PTR_s_CPUMEMTST_8083e08c;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_CPUFIBTST_8083e09c + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x8040c410 */

undefined4 FUN_8040c410(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == 1) {
    FUN_805f2918(&DAT_8083e208);
    iVar3 = 0;
    FUN_805f2918(s_Memory_Copy_Benchmark_8083e20c);
    iVar2 = FUN_800eee08(1);
    do {
      uVar1 = FUN_805f84d4(0x300000);
      FUN_805e5050(uVar1,5,0x300000);
      FUN_805f84f8(uVar1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 100);
    iVar3 = FUN_800eee08(1);
    FUN_805f2918(s_Memory_Copy_Run_Time__ms_____ld_8083e224,iVar3 - iVar2);
    iVar3 = 0;
    FUN_805f2918(&DAT_8083e248);
    FUN_805f2918(s_Memory_CRC_Calculation_Benchmark_8083e24c);
    uVar1 = FUN_805f84d4(0x300000);
    FUN_805e5050(uVar1,5,0x300000);
    iVar2 = FUN_800eee08(1);
    do {
      FUN_80402998(uVar1,0x300000,1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 100);
    iVar3 = FUN_800eee08(1);
    FUN_805f84f8(uVar1);
    FUN_805f2918(s_CRC_Calc_Run_Time__ms_____ld_8083e270,iVar3 - iVar2);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Usage__hw_memcputst_8083e1f0);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040c570 */

int FUN_8040c570(uint param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 < 3) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_8040c570(param_1 - 1);
    iVar2 = FUN_8040c570(param_1 - 2);
    iVar1 = iVar1 + iVar2;
  }
  return iVar1;
}


/* 0x8040c5bc */

undefined4 FUN_8040c5bc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 1) {
    FUN_805f2918(&DAT_8083e2a8);
    FUN_805f2918(s_Fibonacci_Recursion_Benchmark_8083e2ac);
    iVar1 = FUN_800eee08(1);
    uVar2 = FUN_8040c570(0x28);
    iVar3 = FUN_800eee08(1);
    FUN_805f2918(&DAT_8083e2cc);
    FUN_805f2918(s_The__02ld_th_Fibonacci_Number_is_8083e2d0,0x28,uVar2);
    FUN_805f2918(s_Run_Time__ms_____ld_8083e2f8,iVar3 - iVar1);
    uVar2 = 0;
  }
  else {
    FUN_805f2918(s_Usage__hw_fibtst_8083e294);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8040c67c */

void FUN_8040c67c(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 1) {
    piVar1 = (int *)(param_2 * 4 + param_4);
    *piVar1 = *piVar1 + -1;
    piVar1 = (int *)(param_3 * 4 + param_4);
    *piVar1 = *piVar1 + 1;
    *param_5 = *param_5 + 1;
  }
  else {
    iVar2 = 6 - (param_2 + param_3);
    FUN_801b9808();
    FUN_8040c67c(param_1 + -1,param_2,iVar2,param_4,param_5);
    FUN_8040c67c(1,param_2,param_3,param_4,param_5);
    FUN_8040c67c(param_1 + -1,iVar2,param_3,param_4,param_5);
  }
  return;
}


/* 0x8040c780 */

undefined4 FUN_8040c780(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [2];

  uVar6 = 0;
  uVar7 = 0;
  if (param_2 == 1) {
    FUN_805f2918(&DAT_8083e324);
    FUN_805f2918(s_Towers_of_Hanoi_Puzzle_Test_Prog_8083e328);
    iVar5 = 0x10;
    FUN_805f2918(s_Disks_Moves_Time_sec__Moves_ms_8083e35c);
    iVar2 = FUN_800eee08(1);
    while( true ) {
      local_38 = 0;
      local_30 = 0;
      local_2c = 0;
      local_28[0] = 0;
      local_34 = iVar5;
      FUN_8040c67c(iVar5,1,3,&local_38,local_28);
      iVar3 = FUN_800eee08(1);
      uVar4 = iVar3 - iVar2;
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      uVar7 = uVar7 + 1;
      uVar6 = uVar6 + local_28[0] / uVar4;
      FUN_805f2918(s__3d__10ld__8ld__8ld_8083e388,iVar5,local_28[0],uVar4,local_28[0] / uVar4);
      if ((iVar5 == 0x1e) || (29999 < uVar4)) break;
      iVar5 = iVar5 + 1;
    }
    if (uVar7 == 0) {
      trap(0x1c00);
    }
    FUN_805f2918(s_Average_Moves_Per_msec____ld_8083e3a0,uVar6 / uVar7);
    FUN_805f2918(&DAT_8083e3c0);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Usage__hw_hanoitst_8083e310);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040c8fc */

undefined4 FUN_8040c8fc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 1) {
    FUN_805f2918(&DAT_8083e3d8);
    FUN_805f2918(s_Loop_Test_Program_8083e3dc);
    iVar2 = FUN_800eee08(1);
    uVar4 = 0;
    if (DAT_8083e080 != 0) {
      do {
        uVar1 = DAT_8083e084;
        uVar4 = uVar4 + 1;
        DAT_8083e084 = DAT_8083e088;
        DAT_8083e088 = uVar1;
      } while (uVar4 < DAT_8083e080);
    }
    iVar3 = FUN_800eee08(1);
    FUN_805f2918(s_Run_Time__ms_____ld_8083e3f0,iVar3 - iVar2);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Usage__hw_looptst_8083e3c4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040c9d0 */

/* WARNING: Removing unreachable block (ram,0x8040d0e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040c9d0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];
  int local_28;
  int local_24;
  int local_20 [2];

  if (param_2 == 1) {
    _DAT_8091db90 = (undefined4 *)FUN_805f84d4(0x30);
    piVar2 = (int *)FUN_805f84d4(0x30);
    iVar7 = 1;
    _DAT_8091db9c = piVar2;
    *piVar2 = (int)_DAT_8091db90;
    piVar2[1] = 0;
    piVar2[2] = 2;
    piVar2[3] = 0x28;
    FUN_805e52d0(piVar2 + 4,s_DHRYSTONE_PROGRAM__SOME_STRING_8083e440);
    FUN_805e52d0(auStack_68,s_DHRYSTONE_PROGRAM__1_ST_STRING_8083e460);
    _DAT_80ae5a7c = 10;
    FUN_805f2918(&DAT_8083e480);
    FUN_805f2918(s_Dhrystone_Benchmark__Version_2_1_8083e484);
    FUN_805f2918(&DAT_8083e4b4);
    FUN_805f2918(&DAT_8083e4b8);
    FUN_805f2918(s_Execution_starts___d_runs_throug_8083e4bc,5000000);
    _DAT_8091db88 = FUN_800eee08(1);
    do {
      iVar6 = 3;
      FUN_8040d398();
      FUN_8040d360();
      local_20[0] = 2;
      FUN_805e52d0(auStack_48,s_DHRYSTONE_PROGRAM__2_ND_STRING_8083e4ec);
      local_24 = 1;
      iVar3 = FUN_8040d540(auStack_68,auStack_48);
      _DAT_8091dba4 = (uint)(iVar3 == 0);
      for (; local_20[0] < 3; local_20[0] = local_20[0] + 1) {
        local_28 = local_20[0] * 5 + -3;
        FUN_8040d45c(local_20[0],3,&local_28);
      }
      bVar5 = 0x41;
      FUN_8040d470(0x80ae7b30,0x80ae5420,local_20[0],local_28);
      FUN_8040d210(_DAT_8091db9c);
      if (0x40 < DAT_8091db99) {
        do {
          iVar3 = FUN_8040d51c(bVar5,0x43);
          if (local_24 == iVar3) {
            FUN_8040d3c0(0,&local_24);
            FUN_805e52d0(auStack_48,s_DHRYSTONE_PROGRAM__3_RD_STRING_8083e50c);
            iVar6 = iVar7;
            _DAT_8091db94 = iVar7;
          }
          bVar5 = bVar5 + 1;
        } while (bVar5 <= DAT_8091db99);
      }
      iVar6 = iVar6 * local_20[0];
      local_20[0] = iVar6 / local_28;
      if (local_28 == 0) {
        trap(0x1c00);
      }
      if ((local_28 == -1) && (iVar6 == -0x80000000)) {
        trap(0x1800);
      }
      iVar7 = iVar7 + 1;
      iVar6 = (iVar6 - local_28) * 7 - local_20[0];
      FUN_8040d2d0(local_20);
    } while (iVar7 < 0x4c4b41);
    _DAT_8091db8c = FUN_800eee08(1);
    FUN_805f2918(s_Execution_ends_8083e52c);
    FUN_805f2918(&DAT_8083e53c);
    FUN_805f2918(s_Final_values_of_the_variables_us_8083e540);
    FUN_805f2918(&DAT_8083e578);
    FUN_805f2918(s_Int_Glob___d_8083e57c,_DAT_8091db94);
    FUN_805f2918(s_should_be___d_8083e598,5);
    FUN_805f2918(s_Bool_Glob___d_8083e5b4,_DAT_8091dba4);
    FUN_805f2918(s_should_be___d_8083e5d0,1);
    FUN_805f2918(s_Ch_1_Glob___c_8083e5ec,DAT_8091db98);
    FUN_805f2918(s_should_be___c_8083e608,0x41);
    FUN_805f2918(s_Ch_2_Glob___c_8083e624,DAT_8091db99);
    FUN_805f2918(s_should_be___c_8083e640,0x42);
    FUN_805f2918(s_Arr_1_Glob_8____d_8083e65c,_DAT_80ae7b50);
    FUN_805f2918(s_should_be___d_8083e678,7);
    FUN_805f2918(s_Arr_2_Glob_8__7____d_8083e694,_DAT_80ae5a7c);
    FUN_805f2918(s_should_be__Number_Of_Runs___10_8083e6b0);
    FUN_805f2918(s_Ptr_Glob_>_8083e6dc);
    FUN_805f2918(s_Ptr_Comp___d_8083e6e8,*_DAT_8091db9c);
    FUN_805f2918(s_should_be___implementation_depen_8083e704);
    FUN_805f2918(s_Discr___d_8083e738,_DAT_8091db9c[1]);
    FUN_805f2918(s_should_be___d_8083e754,0);
    FUN_805f2918(s_Enum_Comp___d_8083e770,_DAT_8091db9c[2]);
    FUN_805f2918(s_should_be___d_8083e78c,2);
    FUN_805f2918(s_Int_Comp___d_8083e7a8,_DAT_8091db9c[3]);
    FUN_805f2918(s_should_be___d_8083e7c4,0x11);
    FUN_805f2918(s_Str_Comp___s_8083e7e0,_DAT_8091db9c + 4);
    FUN_805f2918(s_should_be__DHRYSTONE_PROGRAM__SO_8083e7fc);
    FUN_805f2918(s_Next_Ptr_Glob_>_8083e834);
    FUN_805f2918(s_Ptr_Comp___d_8083e848,*_DAT_8091db90);
    FUN_805f2918(s_should_be___implementation_depen_8083e864);
    FUN_805f2918(s_Discr___d_8083e8a4,_DAT_8091db90[1]);
    FUN_805f2918(s_should_be___d_8083e8c0,0);
    FUN_805f2918(s_Enum_Comp___d_8083e8dc,_DAT_8091db90[2]);
    FUN_805f2918(s_should_be___d_8083e8f8,1);
    FUN_805f2918(s_Int_Comp___d_8083e914,_DAT_8091db90[3]);
    FUN_805f2918(s_should_be___d_8083e930,0x12);
    FUN_805f2918(s_Str_Comp___s_8083e94c,_DAT_8091db90 + 4);
    FUN_805f2918(s_should_be__DHRYSTONE_PROGRAM__SO_8083e968);
    FUN_805f2918(s_Int_1_Loc___d_8083e9a0,local_20[0]);
    FUN_805f2918(s_should_be___d_8083e9bc,5);
    FUN_805f2918(s_Int_2_Loc___d_8083e9d8,iVar6);
    FUN_805f2918(s_should_be___d_8083e9f4,0xd);
    FUN_805f2918(s_Int_3_Loc___d_8083ea10,local_28);
    FUN_805f2918(s_should_be___d_8083ea2c,7);
    FUN_805f2918(s_Enum_Loc___d_8083ea48,local_24);
    FUN_805f2918(s_should_be___d_8083ea64,1);
    FUN_805f2918(s_Str_1_Loc___s_8083ea80,auStack_68);
    FUN_805f2918(s_should_be__DHRYSTONE_PROGRAM__1__8083ea9c);
    FUN_805f2918(s_Str_2_Loc___s_8083ead4,auStack_48);
    FUN_805f2918(s_should_be__DHRYSTONE_PROGRAM__2__8083eaf0);
    FUN_805f2918(&DAT_8083eb28);
    _DAT_8091db84 = _DAT_8091db8c - _DAT_8091db88;
    if (_DAT_8091db84 < 2000) {
      FUN_805f2918(s_Measured_time_too_small_to_obtai_8083eb2c);
      FUN_805f2918(s_Please_increase_number_of_runs_8083eb68);
      puVar4 = &DAT_8083eb88;
    }
    else {
      _DAT_8091db7c = (_DAT_8091db84 * 1000) / 5000000;
      _DAT_8091db80 = 5000000 / _DAT_8091db84;
      if (_DAT_8091db84 == 0) {
        trap(0x1c00);
      }
      _DAT_8091dba0 = _DAT_8091db80 / 0x6dd;
      FUN_805f2918(s_Register_option_selected__NO_8083eb8c);
      FUN_805e52d0(s_Register_option_selected__8083e410,s_Register_option_not_selected__8083ebac);
      FUN_805f2918(s_Microseconds_for_one_run_through_8083ebcc);
      FUN_805f2918(s__ld_8083ebfc,_DAT_8091db7c);
      FUN_805f2918(s_Dhrystones_per_Second__8083ec04);
      FUN_805f2918(s__ld_8083ec34,_DAT_8091db80);
      FUN_805f2918(s_VAX_MIPS_rating____ld_8083ec3c,_DAT_8091dba0);
      puVar4 = &DAT_8083ec54;
    }
    FUN_805f2918(puVar4);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Syntax__dhrytst_8083e42c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040d210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d210(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)*param_1;
  FUN_805e4eb0(*param_1,_DAT_8091db9c,0x30);
  param_1[3] = 5;
  puVar1[3] = param_1[3];
  *puVar1 = *param_1;
  FUN_8040d318(puVar1);
  if (puVar1[1] == 0) {
    puVar1[3] = 6;
    FUN_8040d3c0(param_1[2],puVar1 + 2);
    *puVar1 = *_DAT_8091db9c;
    FUN_8040d45c(puVar1[3],10,puVar1 + 3);
  }
  else {
    FUN_805e4eb0(param_1,*param_1,0x30);
  }
  return;
}


/* 0x8040d2d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d2d0(int *param_1)

{
  if (DAT_8091db98 == 'A') {
    *param_1 = (*param_1 + 9) - _DAT_8091db94;
  }
  return;
}


/* 0x8040d318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d318(undefined4 *param_1)

{
  if (_DAT_8091db9c != (undefined4 *)0x0) {
    *param_1 = *_DAT_8091db9c;
  }
  FUN_8040d45c(10,_DAT_8091db94,_DAT_8091db9c + 3);
  return;
}


/* 0x8040d360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d360(void)

{
  DAT_8091db99 = 0x42;
  _DAT_8091dba4 = DAT_8091db98 == 'A' | _DAT_8091dba4;
  return;
}


/* 0x8040d398 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d398(void)

{
  DAT_8091db98 = 0x41;
  _DAT_8091dba4 = 0;
  return;
}


/* 0x8040d3c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d3c0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_2 = param_1;
  iVar1 = FUN_8040d604();
  if (iVar1 == 0) {
    *param_2 = 3;
  }
  switch(param_1) {
  case 1:
    uVar2 = 3;
    if (_DAT_8091db94 < 0x65) goto LAB_8040d440;
  case 0:
    *param_2 = 0;
    break;
  case 2:
    uVar2 = 1;
    goto LAB_8040d440;
  default:
    break;
  case 4:
    uVar2 = 2;
LAB_8040d440:
    *param_2 = uVar2;
  }
  return;
}


/* 0x8040d45c */

void FUN_8040d45c(int param_1,int param_2,int *param_3)

{
  *param_3 = param_2 + param_1 + 2;
  return;
}


/* 0x8040d470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8040d470(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_3 + 5;
  puVar1 = (undefined4 *)(iVar4 * 4 + param_1);
  *puVar1 = param_4;
  puVar1[1] = *puVar1;
  puVar1[0x1e] = iVar4;
  if (iVar4 <= param_3 + 6) {
    piVar2 = (int *)(iVar4 * 0xcc + param_2);
    iVar3 = iVar4;
    do {
      *piVar2 = iVar4;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 <= param_3 + 6);
  }
  param_2 = iVar4 * 0xcc + param_2;
  *(int *)(param_2 + -4) = *(int *)(param_2 + -4) + 1;
  _DAT_8091db94 = 5;
  *(undefined4 *)(param_2 + 4000) = *(undefined4 *)(iVar4 * 4 + param_1);
  return;
}


/* 0x8040d51c */

bool FUN_8040d51c(char param_1,char param_2)

{
  if (param_1 == param_2) {
    DAT_8091db98 = param_1;
  }
  return param_1 == param_2;
}


/* 0x8040d540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040d540(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = 0;
  iVar2 = 2;
  puVar3 = (undefined1 *)(param_1 + 2);
  do {
    iVar1 = FUN_8040d51c(*puVar3,*(undefined1 *)(iVar2 + param_2 + 1));
    if (iVar1 == 0) {
      iVar4 = 0x41;
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + 1;
    }
  } while (iVar2 < 3);
  if (iVar4 - 0x57U < 3) {
    iVar2 = 7;
  }
  if (iVar4 != 0x52) {
    iVar4 = thunk_FUN_805e5124(param_1,param_2);
    if (iVar4 < 1) {
      return 0;
    }
    _DAT_8091db94 = iVar2 + 7;
  }
  return 1;
}


/* 0x8040d604 */

bool FUN_8040d604(int param_1)

{
  return param_1 == 2;
}


/* 0x8040d610 */

void FUN_8040d610(void)

{
  return;
}


/* 0x8040d618 */

void FUN_8040d618(void)

{
  return;
}


/* 0x8040d620 */

void FUN_8040d620(void)

{
  return;
}


/* 0x8040d628 */

undefined4 FUN_8040d628(void)

{
  return 0;
}


/* 0x8040d630 */

undefined4 FUN_8040d630(void)

{
  return 1;
}


/* 0x8040d638 */

undefined4 FUN_8040d638(void)

{
  return 1;
}


/* 0x8040d640 */

undefined4 FUN_8040d640(void)

{
  return 0;
}


/* 0x8040d648 */

undefined4 FUN_8040d648(void)

{
  return 1;
}


/* 0x8040d650 */

void FUN_8040d650(void)

{
  return;
}


/* 0x8040d660 */

void FUN_8040d660(void)

{
  return;
}


/* 0x8040d678 */

void FUN_8040d678(void)

{
  return;
}


/* 0x8040d680 */

void FUN_8040d680(void)

{
  return;
}


/* 0x8040d690 */

undefined4 FUN_8040d690(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 0) {
    FUN_8055777c(s__s__Error__No_default_unit_8083ee64,param_1);
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8055dc38(param_2);
    uVar1 = 1;
    if (iVar2 == 0) {
      FUN_8055777c(s__s__Error__Unit__d_not_attached_8083ee80,param_1,param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8040d704 */

undefined4 FUN_8040d704(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_805e5710(param_3,&DAT_8083eea4);
  if (iVar1 != 0) {
    FUN_8055777c(s_proxyecho_rcload__s_8083eeac,param_3);
  }
  return 0xffffffff;
}


/* 0x8040d754 */

undefined4 FUN_8040d754(uint param_1,byte *param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;

  if (*param_2 != 0x3a) {
    pbVar7 = param_2;
    do {
      if ((((*pbVar7 != 0x2d) && (*pbVar7 != 0x2c)) && (*pbVar7 != 0x2a)) &&
         ((PTR_PTR_80916aa0[*pbVar7] & 4) == 0)) {
        uVar8 = 1 << (param_1 & 0x1f);
        iVar2 = 0;
        goto LAB_8040d98c;
      }
      pbVar7 = pbVar7 + 1;
    } while (*pbVar7 != 0x3a);
  }
  uVar8 = 0;
  pbVar7 = param_2;
  do {
    uVar4 = 0;
    if (*pbVar7 == 0x2a) {
      pbVar6 = pbVar7 + 1;
      uVar5 = DAT_80889b40 - 1;
    }
    else {
      if ((PTR_PTR_80916aa0[*pbVar7] & 4) == 0) {
        pcVar3 = s_Error__Bad_unit_specification_8083eec4;
        goto LAB_8040d968;
      }
      uVar4 = *pbVar7 - 0x30;
      uVar5 = uVar4;
      if (DAT_80889b40 <= (int)uVar4) {
        pcVar3 = s_Error__Unit__d_out_of_range_8083eee4;
        goto LAB_8040d908;
      }
      if ((pbVar7[1] == 0x2d) && ((PTR_PTR_80916aa0[pbVar7[2]] & 4) != 0)) {
        uVar5 = pbVar7[2] - 0x30;
        pbVar6 = pbVar7 + 3;
        if (DAT_80889b40 <= (int)uVar5) {
          pcVar3 = s_Error__Unit__d_out_of_range_8083ef04;
          goto LAB_8040d908;
        }
      }
      else {
        pbVar6 = pbVar7 + 1;
      }
    }
    bVar1 = (int)uVar5 < (int)uVar4;
    if (uVar4 == uVar5) {
      iVar2 = FUN_8055dc38(uVar5);
      bVar1 = (int)uVar5 < (int)uVar4;
      if (iVar2 == 0) {
        pcVar3 = s_Error__Unit__d_is_not_attached_8083ef24;
LAB_8040d908:
        FUN_8055777c(pcVar3,uVar5);
        return 0xffffffff;
      }
    }
    while (!bVar1) {
      iVar2 = FUN_8055dc38(uVar4);
      if (iVar2 != 0) {
        uVar8 = uVar8 | 1 << (uVar4 & 0x1f);
      }
      uVar4 = uVar4 + 1;
      bVar1 = (int)uVar5 < (int)uVar4;
    }
    if ((*pbVar6 != 0x2c) && (*pbVar6 != 0x3a)) {
      pcVar3 = s_Error__Bad_unit_specification_8083ef44;
LAB_8040d968:
      FUN_8055777c(pcVar3);
      return 0xffffffff;
    }
    pbVar7 = pbVar6 + 1;
    if (*pbVar6 != 0x2c) {
      iVar2 = (int)pbVar7 - (int)param_2;
LAB_8040d98c:
      *param_3 = uVar8;
      *param_4 = iVar2;
      return 0;
    }
  } while( true );
}


/* 0x8040d9c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8040d9c8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int local_20;
  int local_1c;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar6 = param_2[param_2[0x802] + 1];
  }
  else {
    iVar6 = 0;
  }
  if (iVar6 == 0) {
    return 0;
  }
  iVar1 = FUN_8040d754(param_1,iVar6,&local_20,&local_1c);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (0 < local_1c) {
    uVar7 = 0;
    iVar6 = 0;
    if (0 < DAT_80889b40) {
      do {
        if ((local_20 >> (uVar7 & 0x1f) & 1U) != 0) {
          iVar1 = FUN_80559af0(0x200c,s_a_copy_8083ef70);
          if (iVar1 == 0) {
            FUN_8055777c(s_Error__out_of_memory_8083ef78);
            return -1;
          }
          FUN_8040d660(uVar7);
          FUN_8041df28(iVar1,param_2);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + local_1c;
          if (**(char **)(iVar1 + 4) == '\0') {
            *(int *)(iVar1 + 0x2008) = *(int *)(iVar1 + 0x2008) + 1;
          }
          iVar6 = FUN_8040d9c8(uVar7,iVar1);
          FUN_80559be4(iVar1);
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < DAT_80889b40 && iVar6 == 0);
    }
    FUN_8040d660(param_1);
    return iVar6;
  }
  param_2[0x802] = param_2[0x802] + 1;
  iVar1 = FUN_8040ff6c(iVar6);
  if ((iVar1 != 0) &&
     (((int)param_2[0x801] <= (int)param_2[0x802] || (param_2[param_2[0x802] + 1] == 0)))) {
    iVar6 = FUN_8041006c(iVar6);
    return -(uint)(iVar6 == 0);
  }
  puVar2 = (undefined4 *)FUN_8041fb4c(iVar6,&PTR_DAT_808439a8,0x10,DAT_80843ab4);
  if ((puVar2 == (undefined4 *)0x0) &&
     (puVar2 = (undefined4 *)FUN_8041fb4c(iVar6,_DAT_8091dbb0,0x10,_DAT_8091dbac),
     puVar2 == (undefined4 *)0x0)) {
    if (DAT_8083ee44 == 0) {
      iVar1 = -3;
    }
    else {
      iVar1 = FUN_8040d704(param_1,param_2,iVar6,1);
    }
    if (iVar1 == -3) {
      FUN_8055777c(s_Unknown_command___s_8083ef90,iVar6);
      return -3;
    }
    return iVar1;
  }
  if (param_2[0x802] == param_2[0x801] + -1) {
    uVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar3 = param_2[param_2[0x802] + 1];
    }
    iVar6 = FUN_8041fb4c(uVar3,&PTR_DAT_806b2150,4,2);
    iVar1 = -2;
    if (iVar6 != 0) goto LAB_8040dc8c;
  }
  *param_2 = *puVar2;
  iVar1 = (*(code *)puVar2[1])(param_1,param_2);
LAB_8040dc8c:
  if (iVar1 == -2) {
    if (puVar2[2] == 0) {
      uVar3 = *puVar2;
      uVar5 = puVar2[3];
      pcVar4 = s_Usage___s____s_8083efb8;
    }
    else {
      uVar3 = *puVar2;
      uVar5 = puVar2[2];
      pcVar4 = s_Usage___s____s_8083efa8;
    }
    FUN_8055777c(pcVar4,uVar3,uVar5);
  }
  if (iVar1 == -6) {
    iVar1 = -1;
    FUN_8055777c(s__s__Command_not_implemented_8083efc8,*puVar2);
  }
  if (((iVar1 == 0) && ((int)param_2[0x802] < (int)param_2[0x801])) &&
     (param_2[param_2[0x802] + 1] != 0)) {
    uVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      uVar3 = param_2[param_2[0x802] + 1];
    }
    FUN_8055777c(s__s__WARNING__excess_arguments_ig_8083efe8,*puVar2,uVar3);
  }
  return iVar1;
}


/* 0x8040dd94 */

int FUN_8040dd94(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte *local_20 [2];

  iVar4 = 0;
  if (param_1 < 0) {
    FUN_80557868(0x4000,s_BCM>__s_8083f030,param_2);
  }
  else {
    FUN_80557868(0x4000,s_BCM__d>__s_8083f024,param_1,param_2);
  }
  local_20[0] = param_2;
  iVar2 = FUN_80559af0(0x200c,s_args_t_8083f03c);
  if (iVar2 == 0) {
    FUN_8055777c(s_sh_process_command__Out_of_memor_8083f044);
    iVar4 = -1;
  }
  else {
    while (local_20[0] != (byte *)0x0) {
      bVar1 = *local_20[0];
      pbVar3 = local_20[0];
      while ((PTR_PTR_80916aa0[bVar1] & 0x28) != 0) {
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      }
      iVar4 = FUN_8041e068(pbVar3,local_20,iVar2);
      if (iVar4 != 0) {
        iVar4 = -1;
        break;
      }
      iVar4 = FUN_8040d9c8(param_1,iVar2);
      if ((iVar4 == -2 || iVar4 == -5) || (iVar4 == -4)) break;
    }
    FUN_80559be4(iVar2);
  }
  return iVar4;
}


/* 0x8040dee4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040dee4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    iVar6 = 0;
    FUN_8055777c(s_help_______or__help__for_summary_8083f0b4);
    iVar4 = 0;
    FUN_8055777c(s_Commands_common_to_all_modes__8083f0d8);
    if (0 < DAT_80843ab4) {
      iVar5 = 0;
      do {
        if (**(char **)((int)&PTR_s_Display_list_of_commands_808439b4 + iVar5) != '.') {
          puVar3 = &DAT_8083f104;
          if (iVar4 % 5 == 4) {
            puVar3 = &DAT_8083f100;
          }
          FUN_8055777c(s___15s_s_8083f0f8,*(undefined4 *)((int)&PTR_DAT_808439a8 + iVar5),puVar3);
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 < DAT_80843ab4);
    }
    if (iVar4 != (iVar4 / 5) * 5) {
      FUN_8055777c(&DAT_8083f108);
    }
    iVar6 = 0;
    FUN_8055777c(s_Commands_for_current_mode__8083f10c);
    iVar4 = 0;
    if (0 < _DAT_8091dbac) {
      do {
        puVar2 = (undefined4 *)(iVar6 * 0x10 + _DAT_8091dbb0);
        if (*(char *)puVar2[3] != '.') {
          puVar3 = &DAT_8083f134;
          if (iVar4 % 5 == 4) {
            puVar3 = &DAT_8083f130;
          }
          iVar4 = iVar4 + 1;
          FUN_8055777c(s___15s_s_8083f128,*puVar2,puVar3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < _DAT_8091dbac);
    }
    uVar1 = 0;
    if (iVar4 != (iVar4 / 5) * 5) {
      FUN_8055777c(&DAT_8083f138);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_8040e164();
  }
  return uVar1;
}


/* 0x8040e164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040e164(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  int iVar7;
  undefined4 uVar8;

  uVar8 = 0;
  if ((param_2[0x802] == param_2[0x801] + -1) &&
     (iVar2 = FUN_80558210(param_2[param_2[0x802] + 1],s_print_manual_8083f200), iVar2 == 0)) {
    param_2[0x802] = param_2[0x802] + 1;
    FUN_8055777c(s_Commands_common_to_all_modes__8083f210);
    ppuVar5 = &PTR_DAT_808439a8;
    if (&PTR_DAT_808439a8 < &PTR_DAT_808439a8 + DAT_80843ab4 * 4) {
      ppuVar6 = &PTR_s_Parameters__None_Display_a_compl_808439b0;
      do {
        if (*ppuVar6[1] == '.') {
          puVar4 = ppuVar5[3] + 1;
        }
        else {
          puVar4 = ppuVar5[3];
        }
        FUN_8055777c(s_COMMAND___s_Description__s__s_8083f230,*ppuVar5,puVar4,ppuVar5[2]);
        ppuVar5 = ppuVar5 + 4;
        ppuVar6 = ppuVar6 + 4;
      } while (ppuVar5 < &PTR_DAT_808439a8 + DAT_80843ab4 * 4);
    }
    FUN_8055777c(s_Commands_for_current_mode__8083f254);
    if (_DAT_8091dbb0 < _DAT_8091dbb0 + _DAT_8091dbac * 4) {
      ppuVar6 = _DAT_8091dbb0 + 2;
      ppuVar5 = _DAT_8091dbb0;
      do {
        if (*ppuVar6[1] == '.') {
          puVar4 = ppuVar5[3] + 1;
        }
        else {
          puVar4 = ppuVar5[3];
        }
        ppuVar6 = ppuVar6 + 4;
        FUN_8055777c(s_COMMAND___s_Description__s__s_8083f274,*ppuVar5,puVar4,ppuVar5[2]);
        ppuVar5 = ppuVar5 + 4;
      } while (ppuVar5 < _DAT_8091dbb0 + _DAT_8091dbac * 4);
      return 0;
    }
  }
  else {
    if (param_2[0x801] != param_2[0x802]) {
LAB_8040e454:
      do {
        iVar2 = 0;
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          iVar2 = param_2[0x802];
          param_2[0x802] = iVar2 + 1;
          iVar2 = param_2[iVar2 + 1];
        }
        ppuVar5 = _DAT_8091dbb0;
        iVar7 = _DAT_8091dbac;
        if (iVar2 == 0) {
          return uVar8;
        }
        piVar3 = (int *)FUN_8041fb4c(iVar2,_DAT_8091dbb0,0x10,_DAT_8091dbac);
        iVar1 = DAT_80843ab4;
        if (piVar3 == (int *)0x0) {
          ppuVar5 = &PTR_DAT_808439a8;
          piVar3 = (int *)FUN_8041fb4c(iVar2,&PTR_DAT_808439a8,0x10,DAT_80843ab4);
          iVar7 = iVar1;
          if (piVar3 == (int *)0x0) {
            FUN_8055777c(s_Usage__Command_not_found___s_8083f434,iVar2);
            uVar8 = 0xffffffff;
            goto LAB_8040e454;
          }
        }
        if (*(char *)piVar3[3] == '@') {
          piVar3 = (int *)FUN_8041fb4c(piVar3[3] + 1,ppuVar5,0x10,iVar7);
          if (piVar3 != (int *)0x0) {
            FUN_8055777c(s_Usage___s___is_an_alias_for___s__8083f47c,iVar2,*piVar3);
            goto LAB_8040e568;
          }
          FUN_8055777c(s__s__Error__Aliased_command_not_f_8083f454,*param_2);
        }
        else {
          iVar2 = *piVar3;
LAB_8040e568:
          if (piVar3[2] == 0) {
            FUN_8055777c(s_Usage__Not_available_for_command_8083f4b0,iVar2);
          }
          else {
            FUN_8055777c(s_Usage___s____s_8083f4a0,*piVar3,piVar3[2]);
          }
        }
      } while( true );
    }
    iVar2 = 0;
    FUN_8055777c(s_Help__Type_help__command__for_de_8083f298);
    FUN_8055777c(s_Help__Upper_case_letters_signify_8083f2d0);
    FUN_8055777c(s_Commands_common_to_all_modes__8083f300);
    if (0 < DAT_80843ab4) {
      iVar7 = 0;
      do {
        if ((**(char **)((int)&PTR_s_Display_list_of_commands_808439b4 + iVar7) != '@') &&
           (**(char **)((int)&PTR_s_Display_list_of_commands_808439b4 + iVar7) != '.')) {
          FUN_8055777c(s___20s_s_8083f320,*(undefined4 *)((int)&PTR_DAT_808439a8 + iVar7));
        }
        iVar2 = iVar2 + 1;
        iVar7 = iVar7 + 0x10;
      } while (iVar2 < DAT_80843ab4);
    }
    iVar2 = 0;
    FUN_8055777c(s_Commands_for_current_mode__8083f32c);
    if (0 < _DAT_8091dbac) {
      do {
        ppuVar5 = _DAT_8091dbb0 + iVar2 * 4;
        if ((*ppuVar5[3] != '@') && (*ppuVar5[3] != '.')) {
          FUN_8055777c(s___20s_s_8083f34c,*ppuVar5,ppuVar5[3]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < _DAT_8091dbac);
    }
    FUN_8055777c(s_Number_Formats_____0x_0_9_A_F_a__8083f358);
  }
  return 0;
}


/* 0x8040e5d8 */

undefined4 FUN_8040e5d8(void)

{
  return 0xfffffffe;
}


/* 0x8040e5e0 */

undefined4 FUN_8040e5e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x2004) - *(int *)(param_2 + 0x2008);
  if (iVar2 < 2) {
    uVar1 = 0xfffffffc;
    if (iVar2 == 1) {
      iVar2 = 0;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar2 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
      }
      uVar1 = 0xfffffffc;
      if (iVar2 != 0) {
        iVar2 = FUN_80558210(iVar2,s_clean_8083f540);
        uVar1 = 0xfffffffe;
        if (iVar2 == 0) {
          uVar1 = FUN_8040e5d8();
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


/* 0x8040e674 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040e674(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  uint local_18 [2];

  local_18[0] = FUN_805577cc(0);
  if (_DAT_80950388 == 0) {
    iVar6 = 0;
    uVar3 = 0;
    ppuVar4 = &PTR_DAT_80888624;
    iVar2 = 0;
    do {
      if (*ppuVar4 != (undefined *)0x0) {
        *(undefined **)(iVar2 + -0x7f6afd90) = *ppuVar4;
        *(int *)(iVar2 + -0x7f6afd8c) = 1 << (uVar3 & 0x1f);
        iVar2 = iVar2 + 8;
        iVar6 = iVar6 + 1;
      }
      uVar3 = uVar3 + 1;
      ppuVar4 = ppuVar4 + 1;
    } while ((int)uVar3 < 0x20);
    iVar5 = (iVar6 + 1) * 8;
    *(undefined **)(iVar6 * 8 + -0x7f6afd90) = &DAT_8083f614;
    *(undefined4 *)(iVar6 * 8 + -0x7f6afd8c) = 0xffffffff;
    *(undefined **)(iVar5 + -0x7f6afd90) = &DAT_8083f61c;
    iVar2 = (iVar6 + 2) * 8;
    *(undefined4 *)(iVar5 + -0x7f6afd8c) = 0xffffffff;
    *(undefined4 *)(iVar2 + -0x7f6afd90) = 0;
    *(undefined4 *)(iVar2 + -0x7f6afd8c) = 0;
    if (0x22 < iVar6 + 2) {
      FUN_800ee044(s_Assertion_failed__p_<_COUNTOF(dk_8083f620);
    }
    _DAT_80950388 = 1;
  }
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    FUN_8055777c(s_Debugging_is_enabled_for_the_fol_8083f660);
    FUN_8041fa30(0x32,0x80950270,local_18[0]);
    FUN_8055777c(s_Debugging_is_disabled_for_the_fo_8083f698);
    FUN_8041fa30(0x32,0x80950270,~local_18[0]);
    FUN_8055777c(&DAT_8083f6d0);
    uVar1 = 0;
  }
  else {
    do {
      iVar2 = 0;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar2 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
      }
      if (iVar2 == 0) {
        FUN_805577b4(local_18[0]);
        return 0;
      }
      iVar6 = FUN_8041e438(iVar2,0x80950270,local_18);
    } while (iVar6 == 0);
    FUN_8055777c(s_debug__unknown_option___s_8083f6d4,iVar2);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040e890 */

undefined4 FUN_8040e890(undefined4 param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined **ppuVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined **local_4c;

  puVar8 = (uint *)0x0;
  local_4c = (undefined **)0x0;
  iVar9 = 0;
  uVar11 = 0;
  bVar2 = false;
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    FUN_8055777c(s_Module_must_be_specified_8083f84c);
    return 0xfffffffe;
  }
  iVar10 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar10 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar10 + 1;
    iVar10 = *(int *)(iVar10 * 4 + param_2 + 4);
  }
  if (iVar10 != 0) {
    iVar3 = FUN_80558210(iVar10,&DAT_8083f868);
    iVar9 = 0x14;
    if (iVar3 == 0) {
      puVar8 = (uint *)&DAT_8091dbe0;
      local_4c = &PTR_s_NORmal_80888550;
    }
    else {
      iVar3 = FUN_80558210(iVar10,&DAT_8083f86c);
      iVar9 = 0x17;
      if (iVar3 == 0) {
        puVar8 = &DAT_808713d0;
        local_4c = &PTR_s_NORmal_808713d4;
      }
      else {
        iVar3 = FUN_80558210(iVar10,&DAT_8083f870);
        iVar9 = 0xf;
        if (iVar3 != 0) {
          pcVar6 = s_Module_not_recognized___s_8083f878;
          goto LAB_8040eaf8;
        }
        puVar8 = (uint *)0x808438f0;
        local_4c = &PTR_s_NORmal_808438f4;
      }
    }
  }
  do {
    pcVar6 = (char *)0x0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar3 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar3 + 1;
      pcVar6 = *(char **)(iVar3 * 4 + param_2 + 4);
    }
    if (pcVar6 == (char *)0x0) {
      if (!bVar2) {
        if (*puVar8 == 0) {
          FUN_8055777c(s_No_options_enabled_for__s_8083f8f4,iVar10);
        }
        else {
          FUN_8055777c(s_Enabled_options_for__s__8083f910,iVar10);
          uVar5 = 0;
          if (iVar9 != 0) {
            ppuVar4 = local_4c;
            do {
              if ((*puVar8 & 1 << (uVar5 & 0x1f)) != 0) {
                uVar11 = uVar11 + 1;
                FUN_8055777c(&DAT_8083f930,*ppuVar4);
                if ((uVar11 & 3) == 0) {
                  FUN_8055777c(s__8083f934);
                }
              }
              uVar5 = uVar5 + 1;
              ppuVar4 = ppuVar4 + 1;
            } while ((int)uVar5 < iVar9);
          }
          FUN_8055777c(&DAT_8083f93c);
        }
        uVar5 = 0;
        FUN_8055777c(s_Disabled_options_for__s__8083f940,iVar10);
        uVar11 = 0;
        if (iVar9 != 0) {
          do {
            if ((*puVar8 & 1 << (uVar11 & 0x1f)) == 0) {
              uVar5 = uVar5 + 1;
              FUN_8055777c(&DAT_8083f960,*local_4c);
              if ((uVar5 & 3) == 0) {
                FUN_8055777c(s__8083f964);
              }
            }
            uVar11 = uVar11 + 1;
            local_4c = local_4c + 1;
          } while ((int)uVar11 < iVar9);
        }
        FUN_8055777c(&DAT_8083f96c);
        return 0;
      }
      return 0;
    }
    if (*pcVar6 != '-') {
      pcVar7 = pcVar6 + (*pcVar6 == '+');
    }
    else {
      pcVar7 = pcVar6 + 1;
    }
    bVar1 = *pcVar6 == '-';
    iVar3 = FUN_80558210(pcVar7,&DAT_8083f894);
    if (iVar3 == 0) {
      *puVar8 = -(uint)!bVar1;
    }
    else {
      uVar5 = 0;
      if (iVar9 == 0) break;
      ppuVar4 = local_4c;
      do {
        iVar3 = FUN_8041dcf0(*ppuVar4,pcVar7,0);
        if (iVar3 != 0) {
          if (bVar1) {
            *puVar8 = *puVar8 & ~(1 << (uVar5 & 0x1f));
            bVar1 = (int)uVar5 < iVar9;
          }
          else {
            *puVar8 = *puVar8 | 1 << (uVar5 & 0x1f);
            bVar1 = (int)uVar5 < iVar9;
          }
          goto LAB_8040eac8;
        }
        uVar5 = uVar5 + 1;
        ppuVar4 = ppuVar4 + 1;
      } while ((int)uVar5 < iVar9);
      bVar1 = (int)uVar5 < iVar9;
LAB_8040eac8:
      if (!bVar1) break;
    }
    bVar2 = true;
  } while( true );
  FUN_8055777c(s_Option__s_not_recognized_for_mod_8083f898,pcVar7,iVar10);
  if (!bVar2) {
    return 0xfffffffe;
  }
  pcVar6 = s_Warning__Verbose_options_changed_8083f8c0;
LAB_8040eaf8:
  FUN_8055777c(pcVar6,iVar10);
  return 0xfffffffe;
}


/* 0x8040ec78 */

undefined4 FUN_8040ec78(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = 0xfffffffe;
  if (*(int *)(param_2 + 0x2008) == *(int *)(param_2 + 0x2004) + -1) {
    uVar1 = 0;
    if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
      iVar2 = *(int *)(param_2 + 0x2008);
      *(int *)(param_2 + 0x2008) = iVar2 + 1;
      uVar1 = *(undefined4 *)(iVar2 * 4 + param_2 + 4);
    }
    iVar2 = FUN_80558210(&DAT_8083f9d4,uVar1);
    uVar3 = 1;
    if (iVar2 != 0) {
      iVar2 = FUN_80558210(&DAT_8083f9d8,uVar1);
      if (iVar2 != 0) {
        return 0xfffffffe;
      }
      uVar3 = 0;
    }
    FUN_805576d0(uVar3);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8040ed18 */

undefined4 FUN_8040ed18(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffe;
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    FUN_80558570();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8040ed4c */

undefined4 FUN_8040ed4c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    iVar3 = thunk_FUN_805e5124(iVar2,&DAT_8083fa9c);
    if (iVar3 == 0) {
      bVar1 = true;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar2 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
      }
      else {
        iVar2 = 0;
      }
    }
    if (iVar2 != 0) {
      while( true ) {
        FUN_8055777c(&DAT_8083faa0,iVar2);
        iVar2 = 0;
        if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
          iVar2 = *(int *)(param_2 + 0x2008);
          *(int *)(param_2 + 0x2008) = iVar2 + 1;
          iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
        }
        if (iVar2 == 0) break;
        FUN_8055777c(&DAT_8083faa4);
      }
    }
  }
  if (!bVar1) {
    FUN_8055777c(&DAT_8083faa8);
  }
  return 0;
}


/* 0x8040eecc */

undefined4 FUN_8040eecc(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;

  iVar7 = 1;
  iVar6 = 0;
  bVar1 = false;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 != 0) {
    iVar3 = FUN_80558210(iVar2,s_quiet_8083fc04);
    if (iVar3 == 0) {
      bVar1 = true;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar2 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
      }
      else {
        iVar2 = 0;
      }
    }
    if (iVar2 != 0) {
      iVar7 = FUN_8040ff6c(iVar2);
      if (iVar7 == 0) {
        return 0xfffffffe;
      }
      iVar7 = FUN_8041006c(iVar2);
      if (iVar7 < 0) {
        return 0xfffffffe;
      }
      iVar2 = 0;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar2 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar2 + 1;
        iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
      }
      if (iVar2 != 0) {
        iVar6 = FUN_8040ff6c(iVar2);
        if (iVar6 == 0) {
          return 0xfffffffe;
        }
        iVar6 = FUN_8041006c(iVar2);
        if (iVar6 < 0) {
          return 0xfffffffe;
        }
        iVar2 = 0;
        if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
          iVar2 = *(int *)(param_2 + 0x2008);
          *(int *)(param_2 + 0x2008) = iVar2 + 1;
          iVar2 = *(int *)(iVar2 * 4 + param_2 + 4);
        }
        if (iVar2 != 0) {
          return 0xfffffffe;
        }
      }
    }
  }
  if (!bVar1) {
    if (iVar6 == 0) {
      puVar5 = &DAT_8083fc4c;
      if (1 < iVar7) {
        puVar5 = &DAT_8083fc48;
      }
      pcVar4 = s_Sleeping_for__d_second_s_8083fc2c;
      iVar2 = iVar7;
    }
    else {
      pcVar4 = s_Sleeping_for__d__06d_seconds_8083fc0c;
      puVar5 = (undefined *)(iVar6 % 1000000);
      iVar2 = iVar7 + iVar6 / 1000000;
    }
    FUN_8055777c(pcVar4,iVar2,puVar5);
  }
  FUN_8055a6f0(iVar7);
  FUN_8055a730(iVar6);
  return 0;
}


/* 0x8040f104 */

undefined4 FUN_8040f104(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar3 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar3 + 1;
    iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
  }
  uVar1 = 0xfffffffe;
  if (iVar3 != 0) {
    iVar2 = FUN_8040ff6c(iVar3);
    uVar1 = 0xfffffffe;
    if (iVar2 != 0) {
      uVar1 = FUN_8041006c(iVar3);
      FUN_8055a758(uVar1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8040f17c */

int FUN_8040f17c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = 0;
  iVar4 = 0;
  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    uVar1 = FUN_8055a9d8();
    FUN_8055777c(s__u_usec_8083fd98,uVar1);
    iVar5 = 0;
  }
  else {
    iVar6 = 0;
    iVar7 = 0;
    while( true ) {
      iVar3 = 0;
      if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
        iVar3 = *(int *)(param_2 + 0x2008);
        *(int *)(param_2 + 0x2008) = iVar3 + 1;
        iVar3 = *(int *)(iVar3 * 4 + param_2 + 4);
      }
      if (iVar3 == 0) break;
      iVar2 = FUN_8055a9d8();
      if (iVar4 == 0) {
        iVar7 = iVar2;
      }
      iVar5 = FUN_8040dd94(param_1,iVar3);
      if (iVar5 != 0) break;
      iVar4 = iVar4 + 1;
      iVar6 = FUN_8055a9d8();
      FUN_8055777c(s_time__s_____u_usec_8083fda4,iVar3,iVar6 - iVar2);
    }
    if (1 < iVar4) {
      FUN_8055777c(s_time_TOTAL_____u_usec_8083fdb8,iVar6 - iVar7);
    }
  }
  return iVar5;
}


/* 0x8040f2bc */

void FUN_8040f2bc(int *param_1)

{
  int iVar1;

  FUN_8055a428(param_1[4],0xffffffff);
  iVar1 = FUN_8040dd94(*param_1,param_1 + 5);
  if ((iVar1 < -5) || ((-4 < iVar1 && (iVar1 != 0)))) {
    FUN_8055d8c4(s_bg__error_in_job__d__code__d_8083fdd0,param_1[2],iVar1);
  }
  FUN_8055d918(0x10000,s_bg__end_of_job__d_8083fdf0,param_1[2]);
  FUN_8055a3e8(param_1[4]);
  *(undefined4 *)(param_1[1] * 4 + *param_1 * 0x28 + -0x7f6afc70) = 0;
  FUN_80559be4();
  FUN_8055a690(iVar1);
  return;
}


/* 0x8040f394 */

void FUN_8040f394(void)

{
  FUN_805e5050(0x80950390,0,0x78);
  return;
}


/* 0x8040f3c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8040f3c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  if (*(int *)(param_2 + 0x2008) == *(int *)(param_2 + 0x2004) + -1) {
    piVar5 = (int *)0x0;
    iVar6 = 0;
    piVar4 = (int *)(param_1 * 0x28 + -0x7f6afc70);
    do {
      if (*piVar4 == 0) {
        piVar5 = (int *)FUN_80559af0(0x1014,s_bg_job_8083fe34);
        if (piVar5 == (int *)0x0) {
          pcVar3 = s_bg__cannot_allocate_job_info_8083fe3c;
          goto LAB_8040f5e4;
        }
        FUN_805e5050(piVar5,0,0x1014);
        *piVar4 = (int)piVar5;
        break;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < 10);
    if (piVar5 == (int *)0x0) {
      pcVar3 = s_bg__ERROR__too_many_background_t_8083fe5c;
LAB_8040f5e4:
      FUN_8055d8c4(pcVar3);
      uVar1 = 0xffffffff;
    }
    else {
      *piVar5 = param_1;
      piVar5[1] = iVar6;
      _DAT_80950408 = _DAT_80950408 + 1;
      piVar5[2] = _DAT_80950408;
      iVar2 = FUN_8055a37c(s_bg_job_8083fe84,1,0);
      piVar5[4] = iVar2;
      if (piVar5[4] == 0) {
        FUN_8055d8c4(s_bg__ERROR__cannot_create_task_se_8083fe8c);
        FUN_80559be4(piVar5);
        *(undefined4 *)(iVar6 * 4 + param_1 * 0x28 + -0x7f6afc70) = 0;
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0;
        if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
          iVar2 = *(int *)(param_2 + 0x2008);
          *(int *)(param_2 + 0x2008) = iVar2 + 1;
          uVar1 = *(undefined4 *)(iVar2 * 4 + param_2 + 4);
        }
        FUN_805e4eb0(piVar5 + 5,uVar1,0x1000);
        iVar2 = FUN_8055a500(s_bcmBG_8083feb8,0x20000,0x6e,FUN_8040f2bc,piVar5);
        piVar5[3] = iVar2;
        if ((piVar5[3] == 0) || (piVar5[3] == -1)) {
          FUN_8055d8c4(s_bg__ERROR__cannot_create_thread_8083fec0);
          FUN_8055a3e8(piVar5[4]);
          FUN_80559be4(piVar5);
          uVar1 = 0xffffffff;
          *(undefined4 *)(iVar6 * 4 + param_1 * 0x28 + -0x7f6afc70) = 0;
        }
        else {
          FUN_8055d918(0x10000,s_bg__starting_job__d_8083fee4,piVar5[2]);
          FUN_8055a4b4(piVar5[4]);
          uVar1 = 0;
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


/* 0x8040f63c */

undefined4 FUN_8040f63c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = 0;
  piVar2 = (int *)(param_1 * 0x28 + -0x7f6afc70);
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      FUN_8055d8c4(s_Job__d___s_8083ff2c,*(undefined4 *)(iVar1 + 8),iVar1 + 0x14);
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar3 < 10);
  return 0;
}


/* 0x8040f6b4 */

undefined4 FUN_8040f6b4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  if (*(int *)(param_2 + 0x2004) == *(int *)(param_2 + 0x2008)) {
    uVar1 = 0xfffffffe;
  }
  else {
    iVar2 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar2 + 1;
    iVar2 = FUN_805e4b90(*(undefined4 *)(iVar2 * 4 + param_2 + 4),0,10);
    iVar3 = 0;
    piVar5 = (int *)(param_1 * 0x28 + -0x7f6afc70);
    do {
      iVar4 = *piVar5;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 8) == iVar2)) {
        FUN_8055a5e8(*(undefined4 *)(iVar4 + 0xc));
        FUN_8055d8c4(s_Job__d_killed_8083ffa8,*(undefined4 *)(iVar4 + 8));
        FUN_8055a3e8(*(undefined4 *)(iVar4 + 0x10));
        FUN_80559be4(iVar4);
        *piVar5 = 0;
        return 0;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < 10);
    FUN_8055d8c4(s_Job__d_not_found_8083ffb8);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8040f7c8 */

void FUN_8040f7c8(void)

{
  FUN_80414c90();
  FUN_8041fdc4();
  FUN_80558b8c(1);
  return;
}


/* 0x8040f7f8 */

undefined4 FUN_8040f7f8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1[0x801] == param_1[0x802]) {
    FUN_8055777c(s_Current_settings__8083ffd0);
    FUN_8041f4e8(param_2);
    FUN_8041f3dc(param_2);
    *param_3 = 0;
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8041f12c(param_1,param_2);
    if ((iVar2 < 0) || (0 < (int)(param_1[0x801] - param_1[0x802]))) {
      uVar1 = 0;
      if ((int)param_1[0x802] < (int)param_1[0x801]) {
        uVar1 = param_1[param_1[0x802] + 1];
      }
      FUN_8055777c(s__s__Error__Unknown_option___s_8083ffe4,*param_1,uVar1);
      FUN_8041f3dc(param_2);
      uVar1 = 0;
      *param_3 = 0xffffffff;
    }
    else {
      FUN_8041f3dc(param_2);
      *param_3 = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8040f900 */

undefined4 FUN_8040f900(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined **ppuVar5;
  uint uVar6;
  char *pcVar7;
  uint local_20 [2];

  pcVar7 = (char *)0x0;
  iVar1 = FUN_8056e0b8();
  if (iVar1 < 0) {
    pcVar7 = s_Device_reset_8084006c;
  }
  else {
    iVar1 = FUN_8055db90(param_1);
    if (iVar1 < 0) {
      pcVar7 = s_Misc_init_8084007c;
    }
    else {
      iVar1 = FUN_8056af10(param_1);
      if (iVar1 < 0) {
        pcVar7 = s_MMU_init_80840088;
      }
      else {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0) {
          FUN_8055ddc8(param_1,s_l2xmsg_thread_usec_80840094,3000000);
        }
        iVar1 = FUN_8045fd2c(param_1);
        if (iVar1 < 0) {
          pcVar7 = s_BCM_driver_layer_init_808400a8;
        }
        else {
          iVar1 = FUN_8055dc88(param_1,s_bcm_linkscan_pbmp_808400c0);
          if (iVar1 == 0) {
            FUN_805e4eb0(local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
            uVar6 = 0;
          }
          else {
            FUN_8055de00(local_20,param_1,s_bcm_linkscan_pbmp_808400d4,0);
            uVar6 = 0;
          }
          do {
            uVar4 = uVar6;
            if ((int)uVar6 < 0) {
              uVar4 = uVar6 + 0x1f;
            }
            if ((local_20[(int)uVar4 >> 5] >> (uVar6 & 0x1f) & 1) != 0) {
              iVar2 = FUN_8055de8c(param_1,uVar6,s_port_init_autoneg_808400e8,1);
              iVar1 = FUN_8047ecb8(param_1,uVar6,4);
              if (iVar1 < 0) {
                pcVar7 = s_Port_Forwarding_808400fc;
                goto LAB_8040fb78;
              }
              iVar1 = FUN_8047931c(param_1,uVar6,iVar2);
              if (iVar1 < 0) {
                pcVar7 = s_Autoneg_disable_8084011c;
                if (iVar2 != 0) {
                  pcVar7 = s_Autoneg_enable_8084010c;
                }
                goto LAB_8040fb78;
              }
              iVar1 = FUN_80475310(param_1,uVar6,1);
              if (iVar1 < 0) {
                pcVar7 = s_Linkscan_mode_set_8084012c;
                goto LAB_8040fb78;
              }
              iVar1 = FUN_80481b78(param_1,uVar6);
              if (iVar1 < 0) {
                pcVar7 = s_Stat_clear_80840140;
                goto LAB_8040fb78;
              }
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < 0x40);
          uVar3 = FUN_8055ddc8(param_1,s_bcm_linkscan_interval_8084014c,250000);
          iVar1 = FUN_804750ec(param_1,uVar3);
          if (iVar1 < 0) {
            pcVar7 = s_Linkscan_enable_80840164;
          }
        }
      }
    }
  }
LAB_8040fb78:
  if (pcVar7 != (char *)0x0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x200000,s_system_init___s_failed___s_80840174,pcVar7,*ppuVar5);
  }
  return 0;
}


/* 0x8040fbe0 */

char * FUN_8040fbe0(char *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = FUN_805e5490(param_2);
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar3 = FUN_80558274(param_1,param_2,uVar2);
    if (iVar3 == 0) break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return param_1;
}


/* 0x8040fc5c */

int FUN_8040fc5c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_805e5490(param_4);
  param_2 = param_1 + param_2;
  iVar2 = FUN_805e5490(param_2 + param_3);
  FUN_805e4ee0(param_2 + iVar1,param_2 + param_3,iVar2 + 1);
  uVar3 = FUN_805e5490(param_4);
  FUN_805e4ee0(param_2,param_4,uVar3);
  return param_1;
}


/* 0x8040fcf4 */

int FUN_8040fcf4(uint param_1)

{
  int iVar1;

  param_1 = param_1 & 0xf;
  iVar1 = param_1 + 0x30;
  if (9 < param_1) {
    iVar1 = param_1 + 0x57;
  }
  return iVar1;
}


/* 0x8040fd10 */

uint FUN_8040fd10(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 0x30;
  if (((9 < uVar1) && (uVar1 = param_1 - 0x57, 5 < param_1 - 0x61U)) &&
     (uVar1 = param_1 - 0x37, 5 < param_1 - 0x41U)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8040fd4c */

void FUN_8040fd4c(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  if (param_3 < 2) {
    param_3 = 1;
  }
  cVar1 = *param_2;
  do {
    if (cVar1 == '\0') {
      *param_1 = '\0';
      return;
    }
    if (param_3 == 0) {
      trap(0x1c00);
    }
    if ((param_3 == -1) && (iVar5 == -0x80000000)) {
      trap(0x1800);
    }
    iVar4 = param_3 - iVar5 % param_3;
    iVar3 = 0;
    if (0 < iVar4) {
      pcVar2 = param_2;
      do {
        if (*pcVar2 != ' ') break;
        iVar3 = iVar3 + 1;
        pcVar2 = pcVar2 + 1;
      } while (iVar3 < iVar4);
    }
    if (iVar4 < 2 || iVar3 < iVar4) {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      iVar5 = iVar5 + 1;
      *param_1 = cVar1;
    }
    else {
      *param_1 = '\t';
      iVar5 = iVar5 + iVar4;
      param_2 = param_2 + iVar4;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  } while( true );
}


/* 0x8040fe30 */

undefined4 FUN_8040fe30(char *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *local_res0 [4];

  local_res0[0] = param_1;
  iVar1 = FUN_80558274(param_1,s_rand__80840190,5);
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_80559300(local_res0[0] + 5,local_res0);
    iVar8 = iVar1 + -1;
    if (*local_res0[0] == ',') {
      iVar8 = FUN_80559300(local_res0[0] + 1,local_res0);
    }
    else {
      iVar1 = 0;
    }
    uVar2 = 0;
    if (*local_res0[0] == ')') {
      iVar3 = FUN_80558b34();
      iVar4 = FUN_80558b34();
      iVar5 = FUN_80558b34();
      iVar6 = FUN_80558b34();
      uVar7 = (iVar8 - iVar1) + 1;
      if (uVar7 == 0) {
        *param_2 = 0;
        uVar2 = 1;
      }
      else {
        if (uVar7 == 0) {
          trap(0x1c00);
        }
        *param_2 = iVar1 + (uint)(iVar3 << 0x11 ^ iVar4 << 0xd ^ iVar5 << 5 ^ iVar6 >> 3) % uVar7;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x8040ff6c */

undefined4 FUN_8040ff6c(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 auStack_18 [8];

  iVar1 = FUN_8040fe30(param_1,auStack_18);
  uVar2 = 1;
  if ((iVar1 == 0) && (uVar2 = 0, param_1 != (char *)0x0)) {
    pbVar4 = (byte *)(param_1 + (*param_1 == '-'));
    iVar1 = 10;
    if (*pbVar4 == 0x30) {
      if ((pbVar4[1] == 0x62) || (pbVar4[1] == 0x42)) {
        iVar1 = 2;
        pbVar4 = pbVar4 + 2;
      }
      else if ((pbVar4[1] == 0x78) || (iVar1 = 8, pbVar4[1] == 0x58)) {
        iVar1 = 0x10;
        pbVar4 = pbVar4 + 2;
      }
    }
    do {
      if ((PTR_PTR_80916aa0[*pbVar4] & 0x40) == 0) {
        return 0;
      }
      iVar3 = FUN_8040fd10(*pbVar4);
      pbVar4 = pbVar4 + 1;
      if (iVar1 <= iVar3) {
        return 0;
      }
      uVar2 = 1;
    } while (*pbVar4 != 0);
  }
  return uVar2;
}

