/* Ghidra pseudocode, grouped by entry address. */

/* 0x802c013c */

uint FUN_802c013c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_80 [56];
  uint local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_805e5050(&local_a0,0,0x20);
  local_a0 = 8;
  local_9c = 0xf;
  DAT_808178f0 = 1;
  FUN_804799f0(param_1,auStack_80);
  uVar7 = 0;
  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  do {
    uVar4 = uVar7;
    if ((int)uVar7 < 0) {
      uVar4 = uVar7 + 0x1f;
    }
    if ((local_48[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      iVar6 = 0;
      iVar8 = 0;
      do {
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_30);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar4 = uVar7;
        if ((int)uVar7 < 0) {
          uVar4 = uVar7 + 0x1f;
        }
        iVar5 = ((int)uVar4 >> 5) * 4;
        if ((((*(uint *)(iVar5 + *piVar9 + 0x230) >> (uVar7 & 0x1f) & 1) == 0) &&
            ((*(uint *)(iVar5 + *piVar9 + 0x1a8) >> (uVar7 & 0x1f) & 1) == 0)) &&
           ((*(uint *)(iVar5 + *piVar9 + 0x340) >> (uVar7 & 0x1f) & 1) == 0)) {
          uVar3 = *(undefined4 *)((int)&DAT_80817918 + iVar8);
        }
        else {
          uVar3 = *(undefined4 *)((int)&DAT_80817958 + iVar8);
        }
        FUN_805a0204(param_1,0x463,&local_30,0xcc6,uVar3);
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_30);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        iVar8 = iVar8 + 4;
      } while (iVar6 < 2);
      iVar6 = 2;
      iVar8 = 8;
      do {
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_30);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar4 = uVar7;
        if ((int)uVar7 < 0) {
          uVar4 = uVar7 + 0x1f;
        }
        iVar5 = ((int)uVar4 >> 5) * 4;
        if (((*(uint *)(iVar5 + *piVar9 + 0x230) >> (uVar7 & 0x1f) & 1) == 0) &&
           ((*(uint *)(iVar5 + *piVar9 + 0x1a8) >> (uVar7 & 0x1f) & 1) == 0)) {
          puVar1 = &DAT_80817918;
        }
        else {
          puVar1 = &DAT_80817958;
        }
        FUN_805a0204(param_1,0x463,&local_30,0xcc6,*(undefined4 *)(iVar8 + (int)puVar1));
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_30);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        iVar8 = iVar8 + 4;
      } while (iVar6 < 8);
    }
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x40);
  FUN_80460c18(param_1,2);
  FUN_80461210(param_1,0,0);
  FUN_80461210(param_1,1,0);
  FUN_80461210(param_1,2,0);
  FUN_80461210(param_1,3,0);
  FUN_80461210(param_1,4,0);
  FUN_80461210(param_1,5,0);
  FUN_80461210(param_1,6,1);
  FUN_80461210(param_1,7,1);
  FUN_8046185c(param_1,3,&local_a0,0);
  FUN_804799f0(param_1,auStack_80);
  uVar7 = 0;
  do {
    uVar4 = uVar7;
    if ((int)uVar7 < 0) {
      uVar4 = uVar7 + 0x1f;
    }
    if ((local_48[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      iVar6 = 0;
      do {
        uVar3 = 0xc;
        if (iVar6 == 0) {
          uVar3 = 0x48;
        }
        uVar2 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar2,&local_2c);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        FUN_805a0204(param_1,0x65f,&local_2c,0x1c5,uVar3);
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_2c);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      } while (iVar6 < 2);
      iVar6 = 2;
      do {
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_2c);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        FUN_805a0204(param_1,0x65f,&local_2c,0x1c5,0);
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_2c);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      } while (iVar6 < 8);
      uVar3 = FUN_805a09a8(param_1,0x210,uVar7,0);
      uVar4 = FUN_8059ef3c(param_1,uVar3,&local_28);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      FUN_805a0204(param_1,0x210,&local_28,0x48f,0xf24);
      uVar3 = FUN_805a09a8(param_1,0x210,uVar7,0);
      uVar4 = FUN_8059f32c(param_1,uVar3,local_28);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    uVar7 = uVar7 + 1;
    if (0x3f < (int)uVar7) {
      uVar3 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
      uVar7 = FUN_8059ef3c(param_1,uVar3,&local_24);
      if (-1 < (int)uVar7) {
        FUN_805a0204(param_1,0x8f6,&local_24,0x13c4,0xf24);
        uVar3 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
        uVar7 = FUN_8059f32c(param_1,uVar3,local_24);
        uVar7 = (int)uVar7 >> 0x1f & uVar7;
      }
      return uVar7;
    }
  } while( true );
}


/* 0x802c06fc */

uint FUN_802c06fc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [56];
  uint local_48 [6];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_a0 = DAT_806a947c;
  local_9c = DAT_806a9480;
  local_98 = DAT_806a9484;
  local_94 = DAT_806a9488;
  local_90 = DAT_806a948c;
  local_8c = DAT_806a9490;
  local_88 = DAT_806a9494;
  local_84 = DAT_806a9498;
  DAT_808178f0 = 0;
  FUN_804799f0(param_1,auStack_80);
  uVar7 = 0;
  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  do {
    uVar4 = uVar7;
    if ((int)uVar7 < 0) {
      uVar4 = uVar7 + 0x1f;
    }
    if ((local_48[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      iVar6 = 0;
      iVar8 = 0;
      do {
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_30);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar4 = uVar7;
        if ((int)uVar7 < 0) {
          uVar4 = uVar7 + 0x1f;
        }
        iVar5 = ((int)uVar4 >> 5) * 4;
        if (((*(uint *)(iVar5 + *piVar9 + 0x230) >> (uVar7 & 0x1f) & 1) == 0) &&
           ((*(uint *)(iVar5 + *piVar9 + 0x1a8) >> (uVar7 & 0x1f) & 1) == 0)) {
          puVar1 = &DAT_808178f8;
        }
        else {
          puVar1 = &DAT_80817938;
        }
        FUN_805a0204(param_1,0x463,&local_30,0xcc6,*(undefined4 *)(iVar8 + (int)puVar1));
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_30);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        iVar8 = iVar8 + 4;
      } while (iVar6 < 4);
      iVar6 = 4;
      iVar8 = 0x10;
      do {
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_30);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        uVar4 = uVar7;
        if ((int)uVar7 < 0) {
          uVar4 = uVar7 + 0x1f;
        }
        iVar5 = ((int)uVar4 >> 5) * 4;
        if (((*(uint *)(iVar5 + *piVar9 + 0x230) >> (uVar7 & 0x1f) & 1) == 0) &&
           ((*(uint *)(iVar5 + *piVar9 + 0x1a8) >> (uVar7 & 0x1f) & 1) == 0)) {
          puVar1 = &DAT_808178f8;
        }
        else {
          puVar1 = &DAT_80817938;
        }
        FUN_805a0204(param_1,0x463,&local_30,0xcc6,*(undefined4 *)(iVar8 + (int)puVar1));
        uVar3 = FUN_805a09a8(param_1,0x463,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_30);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        iVar8 = iVar8 + 4;
      } while (iVar6 < 8);
    }
    uVar7 = uVar7 + 1;
  } while ((int)uVar7 < 0x40);
  FUN_80460c18(param_1,4);
  FUN_80461210(param_1,0,1);
  FUN_80461210(param_1,1,0);
  FUN_80461210(param_1,2,0);
  FUN_80461210(param_1,3,1);
  FUN_80461210(param_1,4,2);
  FUN_80461210(param_1,5,2);
  FUN_80461210(param_1,6,3);
  FUN_80461210(param_1,7,3);
  FUN_8046185c(param_1,3,&local_a0,0);
  FUN_804799f0(param_1,auStack_80);
  uVar7 = 0;
  do {
    uVar4 = uVar7;
    if ((int)uVar7 < 0) {
      uVar4 = uVar7 + 0x1f;
    }
    if ((local_48[(int)uVar4 >> 5] >> (uVar7 & 0x1f) & 1) != 0) {
      iVar6 = 0;
      do {
        uVar3 = 0xc;
        if (iVar6 == 1) {
          uVar3 = 0x48;
        }
        uVar2 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar2,&local_2c);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        FUN_805a0204(param_1,0x65f,&local_2c,0x1c5,uVar3);
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_2c);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      } while (iVar6 < 4);
      iVar6 = 4;
      do {
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059ef3c(param_1,uVar3,&local_2c);
        if ((int)uVar4 < 0) {
          return uVar4;
        }
        FUN_805a0204(param_1,0x65f,&local_2c,0x1c5,0);
        uVar3 = FUN_805a09a8(param_1,0x65f,uVar7,iVar6);
        uVar4 = FUN_8059f32c(param_1,uVar3,local_2c);
        iVar6 = iVar6 + 1;
        if ((int)uVar4 < 0) {
          return uVar4;
        }
      } while (iVar6 < 8);
      uVar3 = FUN_805a09a8(param_1,0x210,uVar7,0);
      uVar4 = FUN_8059ef3c(param_1,uVar3,&local_28);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      FUN_805a0204(param_1,0x210,&local_28,0x48f,0xc9c);
      uVar3 = FUN_805a09a8(param_1,0x210,uVar7,0);
      uVar4 = FUN_8059f32c(param_1,uVar3,local_28);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
    }
    uVar7 = uVar7 + 1;
    if (0x3f < (int)uVar7) {
      uVar3 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
      uVar7 = FUN_8059ef3c(param_1,uVar3,&local_24);
      if (-1 < (int)uVar7) {
        FUN_805a0204(param_1,0x8f6,&local_24,0x13c4,0xc9c);
        uVar3 = FUN_805a09a8(param_1,0x8f6,0xfffffff6,0);
        uVar7 = FUN_8059f32c(param_1,uVar3,local_24);
        uVar7 = (int)uVar7 >> 0x1f & uVar7;
      }
      return uVar7;
    }
  } while( true );
}


/* 0x802c0cbc */

int FUN_802c0cbc(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < DAT_80889b40) {
    do {
      if ((param_1 == 1) || (param_1 != 3)) {
        iVar1 = FUN_802c013c(iVar2);
      }
      else {
        iVar1 = FUN_802c06fc(iVar2);
      }
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_80889b40);
  }
  return 0;
}


/* 0x802c0d64 */

undefined4 FUN_802c0d64(undefined4 param_1)

{
  int iVar1;

  iVar1 = 0;
  DAT_808178f4 = param_1;
  if (0 < DAT_80889b40) {
    do {
      FUN_802be7a0(iVar1,param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_80889b40);
  }
  return 0;
}


/* 0x802c0dd0 */

undefined4 FUN_802c0dd0(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_802ced38(0);
  uVar2 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar1 & 0xff) * 4) + 0xc) & 0x82000) != 0) {
    uVar2 = FUN_802c0cbc(1);
  }
  return uVar2;
}


/* 0x802c0e28 */

undefined4 FUN_802c0e28(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_802ced38(0);
  uVar2 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + (uVar1 & 0xff) * 4) + 0xc) & 0x82000) != 0) {
    uVar2 = FUN_802c0cbc(3);
  }
  return uVar2;
}


/* 0x802c0e80 */

uint FUN_802c0e80(int param_1,int param_2,int param_3,int *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  if (param_3 != 1) {
    if (param_3 == 0) {
      iVar4 = 0x46;
      goto LAB_802c0ec0;
    }
    if (param_3 != 2) {
      return 0xfffffffc;
    }
  }
  iVar4 = 0x6d;
LAB_802c0ec0:
  iVar6 = *(int *)(param_2 * 8 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x28));
  uVar1 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar4 * 0x40 + 0xa48);
  uVar2 = uVar1;
  if ((-1 < (int)uVar1) &&
     (uVar2 = *(uint *)(*(int *)(iVar4 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) + 0xc), -1 < (int)uVar2)) {
    *param_6 = 0;
    if ((int)uVar2 <= (int)uVar1) {
      uVar3 = uVar2;
      do {
        if (*(short *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar6 * 0x60 + uVar3 * 4 + 0x8bf2) ==
            0) {
          iVar5 = iVar5 + 1;
        }
        else {
          *param_6 = *param_6 | 1 << (uVar3 & 0x1f);
        }
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 <= (int)uVar1);
    }
    *param_4 = iVar5;
    *param_5 = (uVar1 - uVar2) + 1;
    uVar2 = 0;
    if (*param_5 < 0) {
      FUN_800ee044(s_Assertion_failed___max_entries_>_80817b00);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x802c0ff0 */

int FUN_802c0ff0(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_3 != 1) {
    if (param_3 == 0) {
      iVar2 = 0x47;
      goto LAB_802c1048;
    }
    if (param_3 != 2) {
      return -4;
    }
  }
  iVar2 = 0x6e;
LAB_802c1048:
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 * 0x40 + 0xa48);
  iVar1 = iVar3;
  if (((-1 < iVar3) &&
      (iVar4 = *(int *)(*(int *)(iVar2 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) + 0xc), iVar1 = iVar4, -1 < iVar4)) &&
     (iVar2 = FUN_8059b6a8(param_1,iVar2,
                           *(undefined4 *)
                            (param_2 * 8 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x28))), iVar1 = iVar2, -1 < iVar2)) {
    *param_5 = (iVar3 - iVar4) + 1;
    if (*param_5 < 0) {
      FUN_800ee044(s_Assertion_failed___max_entries_>_80817b48);
    }
    iVar1 = 0;
    *param_4 = *param_5 - iVar2;
  }
  return iVar1;
}


/* 0x802c1188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802c1188(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;

  FUN_805e5050(&local_38,0,6);
  uVar4 = 4;
  if (_DAT_8091d464 == 1) {
    uVar4 = -(uint)(DAT_808172c4 == 0) & 3 | 1;
  }
  iVar3 = 0;
  iVar2 = 1;
  if (uVar4 != 0) {
    do {
      iVar1 = FUN_8059b6a8(param_1,1,iVar2);
      if (iVar3 < iVar1) {
        iVar3 = iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= (int)uVar4);
  }
  iVar2 = 0;
  if (uVar4 != 0) {
    do {
      local_33 = 1;
      local_34 = 0;
      local_35 = 0;
      local_36 = 0;
      local_37 = 0;
      local_38 = 0;
      FUN_80573008(param_1,1,auStack_48,0x9f1,&local_38);
      FUN_80572de4(param_1,1,auStack_48,0x31e,0);
      FUN_80572de4(param_1,1,auStack_48,0x2ff,0);
      FUN_80572de4(param_1,1,auStack_48,0x1534,1);
      FUN_80572de4(param_1,1,auStack_48,0x10dd,0);
      FUN_80572de4(param_1,1,auStack_48,0xd06,1);
      FUN_80572de4(param_1,1,auStack_48,0xfe5,3);
      FUN_80572de4(param_1,1,auStack_48,0x1361,0);
      FUN_80572de4(param_1,1,auStack_48,0x13f2,0);
      FUN_80572de4(param_1,1,auStack_48,0x302,0);
      FUN_80572de4(param_1,1,auStack_48,0x776,0);
      FUN_80572de4(param_1,1,auStack_48,0x12c8,0);
      FUN_80572de4(param_1,1,auStack_48,0x10e7,2);
      FUN_80572de4(param_1,1,auStack_48,0x929,0);
      iVar1 = 1;
      if (1 < iVar3) {
        do {
          FUN_80598b78(param_1,1,iVar2,iVar1,auStack_48);
          iVar1 = iVar1 + 1;
          local_33 = (undefined1)iVar1;
          local_34 = (undefined1)((uint)iVar1 >> 8);
          FUN_80573008(param_1,1,auStack_48,0x9f1,&local_38);
        } while (iVar1 < iVar3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)uVar4);
  }
  return;
}


/* 0x802c144c */

uint FUN_802c144c(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_30 [16];

  if (param_2 == -1) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar5 = (uint)*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) + 0x14);
    if ((**(uint **)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) & 0x10000) != 0)
    goto LAB_802c15c0;
    while ((int)uVar5 <=
           (int)(uint)*(ushort *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) + 0x16)
          ) {
      while( true ) {
        if (((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) + 0x18) &
             1 << (uVar5 & 0x1f)) != 0) && (*(char *)(*piVar4 + uVar5 + 0x8bc) != '\0')) {
          uVar1 = FUN_80598374(param_1,1,uVar5,param_3,auStack_30);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          if (param_4 != (undefined4 *)0x0) {
            iVar2 = FUN_80572dbc(param_1,1,auStack_30,0x776);
            if (iVar2 != 0) {
              *param_4 = 1;
              goto LAB_802c1674;
            }
            *param_4 = 0;
          }
        }
        uVar5 = uVar5 + 1;
        if ((**(uint **)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) & 0x10000) == 0) break;
LAB_802c15c0:
        if ((int)(uint)*(ushort *)
                        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 4) + 0x14) <
            (int)uVar5) goto LAB_802c1674;
      }
    }
  }
  else {
    iVar2 = FUN_802bb970(param_1,param_2);
    if (iVar2 != 0) {
      return 0xfffffffc;
    }
    uVar3 = FUN_802baa10(param_1,param_2);
    uVar5 = FUN_80598374(param_1,1,uVar3,param_3,auStack_30);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    if (param_4 != (undefined4 *)0x0) {
      iVar2 = FUN_80572dbc(param_1,1,auStack_30,0x776);
      if (iVar2 == 0) {
        *param_4 = 0;
      }
      else {
        *param_4 = 1;
      }
    }
  }
LAB_802c1674:
  FUN_80572de4(param_1,1,auStack_30,0x776,0);
  uVar5 = FUN_80598b78(param_1,1,0xffffffff,param_3,auStack_30);
  return (int)uVar5 >> 0x1f & uVar5;
}


/* 0x802c16d8 */

uint FUN_802c16d8(int param_1,undefined2 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint local_50 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    *param_4 = 0;
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_8046fb54(param_1,param_3,param_2,local_50);
    if (-1 < (int)uVar1) {
      *param_4 = local_50[0] >> 10 & 1;
      local_50[0] = local_50[0] & 0xfffffbff;
      uVar1 = FUN_8046f3f0(param_1,local_50);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x802c1788 */

void FUN_802c1788(undefined4 param_1,undefined2 param_2)

{
  FUN_8057c880(param_1,param_2);
  return;
}


/* 0x802c17a8 */

undefined4 FUN_802c17a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) != 0) ||
     (uVar1 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0)) {
    uVar1 = FUN_8057da28(param_1,2,param_2);
  }
  return uVar1;
}


/* 0x802c1810 */

int FUN_802c1810(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  FUN_805576d0(1);
  FUN_802c8d88();
  FUN_802c62ac();
  iVar1 = FUN_802ba598();
  uVar3 = 0;
  if (iVar1 == 0) {
    for (; uVar2 = FUN_802ce514(), uVar3 < uVar2; uVar3 = uVar3 + 1) {
      FUN_8046feb4(uVar3,0);
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x802c1880 */

uint FUN_802c1880(void)

{
  uint uVar1;

  uVar1 = FUN_8040f900();
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802c18a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802c18a4(undefined4 param_1,undefined2 *param_2,ushort *param_3)

{
  int iVar1;
  undefined2 uVar2;
  ushort local_18;
  undefined1 auStack_16 [6];

  uVar2 = 0;
  if ((*(uint *)(_DAT_80ae8600 + 0xc) & 0x1ff3fc) != 0) {
    *param_2 = 0;
    *param_3 = 0;
    return 0;
  }
  iVar1 = FUN_8055d510(0,&local_18,auStack_16);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (local_18 < 0x5617) {
    if (0x5614 < local_18) {
      uVar2 = 0xffe;
      goto LAB_802c1998;
    }
    if (local_18 == 0x5600) {
LAB_802c196c:
      uVar2 = 0xfff;
      goto LAB_802c1998;
    }
    if (local_18 == 0x5602) {
      uVar2 = 0xfff;
      goto LAB_802c1998;
    }
  }
  else {
    if (local_18 == 0x5645) goto LAB_802c1998;
    if (local_18 < 0x5646) {
      if (local_18 == 0x5625) {
        uVar2 = 0xffe;
        goto LAB_802c1998;
      }
    }
    else if (local_18 == 0x5680) goto LAB_802c196c;
  }
  FUN_800edcbc(s_hp56xx_init_c_80817b98,0x165,0x102,PTR_s_internal_error_8072c904);
LAB_802c1998:
  *param_2 = uVar2;
  *param_3 = local_18;
  return 0;
}


/* 0x802c19c4 */

void FUN_802c19c4(void)

{
  return;
}


/* 0x802c19cc */

void FUN_802c19cc(void)

{
  FUN_802c19c4();
  return;
}


/* 0x802c19ec */

undefined4 FUN_802c19ec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;

  uVar6 = 0;
  if (param_2 < 2) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar4 = 1;
    if ((PTR_PTR_80916aa0[**(byte **)(param_3 + 4)] & 4) != 0) {
      iVar4 = 2;
      uVar6 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
    }
    iVar3 = param_2 * 4 + param_3;
    iVar1 = FUN_805e5490(*(undefined4 *)(iVar3 + -4));
    piVar5 = (int *)(iVar4 * 4 + param_3);
    puVar2 = (undefined1 *)FUN_805f84d4((*(int *)(iVar3 + -4) - *piVar5) + iVar1 + 2);
    *puVar2 = 0;
    for (; iVar4 < param_2; iVar4 = iVar4 + 1) {
      iVar1 = *piVar5;
      piVar5 = piVar5 + 1;
      FUN_805e5090(puVar2,iVar1);
      FUN_805e5090(puVar2,&DAT_80817ba8);
    }
    uVar6 = FUN_8040dd94(uVar6,puVar2);
    FUN_805f84f8(puVar2);
  }
  return uVar6;
}


/* 0x802c1b18 */

undefined4 FUN_802c1b18(undefined2 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_802cee4c(param_1);
  switch(uVar1) {
  case 0x45:
  case 0x46:
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7f:
  case 0x80:
  case 0x81:
    FUN_802cfa20(param_1,1);
    uVar1 = 1;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x77:
    FUN_802cfa20(param_1,0);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802c1b94 */

undefined4 FUN_802c1b94(undefined2 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = 0;
  uVar1 = FUN_802cee4c(param_1);
  switch(uVar1) {
  case 0x45:
  case 0x46:
  case 0x80:
    uVar2 = 0xc;
    break;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7f:
  case 0x81:
    uVar2 = 0x20;
    break;
  case 0x77:
    uVar2 = 0x3f;
  }
  return uVar2;
}


/* 0x802c1bfc */

int FUN_802c1bfc(ushort param_1,ushort param_2)

{
  short sVar2;
  undefined1 uVar3;
  int iVar1;
  char *pcVar4;
  ushort uVar5;
  int iVar6;

  iVar6 = 0;
  do {
    if (param_2 < param_1) {
      return iVar6;
    }
    sVar2 = FUN_802ceb1c(param_1);
    uVar5 = sVar2 - 1;
    uVar3 = FUN_802ced38(0);
    iVar1 = FUN_802bc214(uVar3,uVar5,0);
    if (iVar1 == 0) {
      iVar6 = iVar6 + 1;
      uVar3 = FUN_802ced38(0,param_1);
      iVar1 = FUN_802bbfa4(uVar3,uVar5,1);
      if (iVar1 != 0) {
        FUN_805f2918(s_Could_not_enable_egress_on_chip_p_80817bac,uVar5);
      }
      uVar3 = FUN_802ced38(0);
      iVar1 = FUN_802bbaa0(uVar3,uVar5,4);
      if (iVar1 != 0) {
        FUN_805f2918(s_Could_not_set_stp_on_chip_port___80817bd8,uVar5);
      }
      uVar3 = FUN_802ced38(0);
      iVar1 = FUN_802bbcfc(uVar3,uVar5,0);
      if (iVar1 != 0) {
        pcVar4 = s_Could_not_set_vlan_ingress_filte_80817c00;
        goto LAB_802c1d08;
      }
    }
    else {
      pcVar4 = s_Port_Update_Failed_on_Slot_Port___80817c38;
      uVar5 = param_1;
LAB_802c1d08:
      FUN_805f2918(pcVar4,uVar5);
    }
    param_1 = param_1 + 1;
  } while( true );
}


/* 0x802c1d54 */

void FUN_802c1d54(void)

{
  ushort uVar2;
  undefined2 uVar3;
  int iVar1;
  char *pcVar4;
  ushort uVar5;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;

  local_18 = DAT_80817c5c;
  local_17 = DAT_80817c5d;
  local_16 = DAT_80817c5e;
  uVar5 = 1;
  FUN_802ce4bc();
  uVar2 = FUN_802ce638();
  if (9 < uVar2) {
    local_17 = 0;
  }
  FUN_805f2918(s_Port_State_80817c60);
  if (uVar2 != 0) {
    do {
      FUN_805f2918(s__s_u_80817c70,&local_18,uVar5);
      uVar3 = FUN_802ce858(uVar5);
      iVar1 = FUN_802c51f0(uVar3);
      pcVar4 = s_Down_80817c80;
      if (iVar1 != 0) {
        pcVar4 = &DAT_80817c7c;
      }
      uVar5 = uVar5 + 1;
      FUN_805f2918(pcVar4);
    } while (uVar5 <= uVar2);
  }
  FUN_805f2918(&DAT_80817c88);
  return;
}


/* 0x802c1e48 */

undefined4 FUN_802c1e48(void)

{
  return 1;
}


/* 0x802c1e50 */

undefined4 FUN_802c1e50(void)

{
  FUN_802c1e48(2);
  return 0;
}


/* 0x802c1e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802c1e70(void)

{
  FUN_802bbc5c(0,_DAT_8091d968,_DAT_8091d96c,1,0);
  FUN_802bcf18(0,1,_DAT_8091d968,_DAT_8091d96c);
  FUN_802bceb8(0,1);
  return;
}


/* 0x802c1ed0 */

undefined4 FUN_802c1ed0(void)

{
  ushort uVar3;
  int iVar1;
  undefined2 uVar4;
  short sVar5;
  undefined4 uVar2;
  uint uVar6;
  ushort uVar7;

  uVar3 = FUN_802ce638();
  uVar6 = (uint)uVar3;
  iVar1 = FUN_802c1bfc(1,uVar6);
  if ((iVar1 < (int)uVar6) && (uVar7 = 1, uVar6 != 0)) {
    do {
      uVar4 = FUN_802ce858(uVar7);
      iVar1 = FUN_802c51f0(uVar4);
      if (iVar1 == 0) {
        iVar1 = FUN_802cf228(uVar7);
        if (iVar1 != 0) {
          uVar4 = FUN_802ce858(uVar7);
          iVar1 = FUN_802c1b18(uVar4);
          if (iVar1 == 0) goto LAB_802c1fbc;
        }
        sVar5 = FUN_802ceb1c(uVar7);
        sVar5 = sVar5 + -1;
        uVar4 = FUN_802ce858(uVar7);
        uVar2 = FUN_802c1b94(uVar4);
        iVar1 = FUN_802bc450(0,sVar5,uVar2);
        if ((iVar1 == 0) && (iVar1 = FUN_802bc104(0,sVar5,1), iVar1 != 0)) {
          FUN_805f2918(s_Couldn_t_set_autoneg_to_port__u__80817c8c,sVar5);
        }
      }
LAB_802c1fbc:
      uVar7 = uVar7 + 1;
    } while (uVar7 <= uVar3);
  }
  return 0;
}


/* 0x802c1ff4 */

undefined4 FUN_802c1ff4(void)

{
  FUN_802c1d54();
  return 0;
}


/* 0x802c2014 */

void FUN_802c2014(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined **ppuVar5;
  int *piVar6;
  int iVar7;
  int local_60 [20];

  piVar6 = local_60;
  ppuVar5 = &PTR_DAT_806a968c;
  do {
    puVar2 = ppuVar5[1];
    puVar3 = ppuVar5[2];
    puVar4 = ppuVar5[3];
    *piVar6 = (int)*ppuVar5;
    piVar6[1] = (int)puVar2;
    piVar6[2] = (int)puVar3;
    piVar6[3] = (int)puVar4;
    ppuVar5 = ppuVar5 + 4;
    piVar6 = piVar6 + 4;
  } while (ppuVar5 != (undefined **)0x806a96dc);
  if (local_60[0] != 0) {
    iVar7 = 0;
    do {
      FUN_80162348((int)local_60 + iVar7);
      iVar1 = iVar7 + 0x10;
      iVar7 = iVar7 + 0x10;
    } while (*(int *)((int)local_60 + iVar1) != 0);
  }
  return;
}


/* 0x802c20a8 */

void FUN_802c20a8(undefined4 param_1)

{
  int iVar1;

  iVar1 = 0;
  if (0 < DAT_80889b40) {
    do {
      FUN_802baa48(iVar1,param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_80889b40);
  }
  return;
}


/* 0x802c2108 */

uint FUN_802c2108(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  uint local_38 [2];
  undefined1 auStack_30 [8];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_805e4eb0(auStack_30,
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x340) + 8),4
              );
  local_38[1] = 0;
  local_38[0] = 0;
  uVar1 = param_3;
  if ((int)param_3 < 0) {
    uVar1 = param_3 + 0x1f;
  }
  local_38[(int)uVar1 >> 5] = local_38[(int)uVar1 >> 5] | 1 << (param_3 & 0x1f);
  FUN_80572de4(param_1,0xd0,auStack_30,0x14ee,local_38[0]);
  uVar1 = FUN_80598b78(param_1,0xd0,
                       *(undefined4 *)(param_4 * 8 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x28)),
                       param_2,auStack_30);
  if (-1 < (int)uVar1) {
    local_38[1] = 0;
    local_38[0] = 0;
    uVar1 = param_4;
    if ((int)param_4 < 0) {
      uVar1 = param_4 + 0x1f;
    }
    local_38[(int)uVar1 >> 5] = local_38[(int)uVar1 >> 5] | 1 << (param_4 & 0x1f);
    FUN_80572de4(param_1,0xd0,auStack_30,0x14ee,local_38[0]);
    uVar1 = FUN_80598b78(param_1,0xd0,
                         *(undefined4 *)(param_3 * 8 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x28))
                         ,param_2,auStack_30);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x802c22d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802c22d4(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar8;
  char cVar9;
  int iVar7;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint local_638 [5];
  undefined4 local_624;
  undefined2 local_620 [2];
  undefined4 local_61c;
  undefined4 local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined1 auStack_608 [80];
  undefined1 auStack_5b8 [80];
  short local_568;
  undefined1 auStack_566 [6];
  undefined1 auStack_560 [80];
  undefined1 auStack_510 [80];
  undefined1 auStack_4c0 [80];
  undefined1 auStack_470 [80];
  undefined4 local_420 [2];
  undefined1 auStack_418 [80];
  undefined4 local_3c8 [2];
  undefined1 auStack_3c0 [80];
  undefined1 auStack_370 [80];
  undefined1 auStack_320 [80];
  undefined1 auStack_2d0 [80];
  undefined4 local_280 [2];
  undefined1 auStack_278 [80];
  undefined1 auStack_228 [80];
  undefined1 auStack_1d8 [80];
  undefined1 auStack_188 [80];
  undefined4 local_138 [2];
  undefined1 auStack_130 [80];
  undefined1 auStack_e0 [80];
  undefined1 auStack_90 [100];
  int *local_2c;

  local_420[0] = 0;
  FUN_8055a758(0);
  FUN_80558f14(0xffffffff,0x23);
  FUN_80558530();
  FUN_8040f7c8();
  if (DAT_80889b40 == 0) {
    iVar2 = FUN_802c378c();
    if (iVar2 < 0) {
      FUN_800edcbc(s_hp56xx_init_c_80817dc4,0x5b6,0x102,PTR_s_internal_error_8072c904);
    }
    iVar2 = FUN_802ba510();
    if (iVar2 < 0) {
      FUN_800edcbc(s_hp56xx_init_c_80817dd4,0x5bc,0x102,PTR_s_internal_error_8072c904);
    }
    if (DAT_80889b40 != 0) goto LAB_802c2398;
  }
  else {
LAB_802c2398:
    uVar3 = FUN_802ce514();
    if (DAT_80889b40 <= uVar3) {
      iVar2 = 0;
      if (0 < (int)DAT_80889b40) {
        do {
          iVar4 = FUN_802c35c0(iVar2);
          if (iVar4 < 0) {
            FUN_800edcbc(s_hp56xx_init_c_80817e48,0x61d,0x102,PTR_s_internal_error_8072c904);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)DAT_80889b40);
      }
      FUN_8055d510(0,&local_568,auStack_566);
      iVar2 = 3;
      if (local_568 != 0x5690 && local_568 != 0x5695) {
        if (local_568 == 0x5670) {
          iVar2 = 3;
        }
        else {
          if (local_568 == 0x5625 || local_568 == 0x5645) {
            _DAT_8091d464 = 1;
            DAT_808172c4 = 1;
            goto LAB_802c24fc;
          }
          uVar11 = 0x630;
          if ((*(uint *)(_DAT_80ae8600 + 0xc) & 0x82000) == 0) {
            pcVar10 = s_hp56xx_init_c_80817e80;
            goto LAB_802c24d0;
          }
          FUN_805f2918(s_Detected_a_5630x_80817e58,0x630);
          iVar2 = 4;
        }
      }
      _DAT_8091d464 = iVar2;
LAB_802c24fc:
      iVar2 = 0;
      if (0 < (int)DAT_80889b40) {
        piVar13 = (int *)&DAT_80ae8600;
        iVar4 = 0;
        local_2c = (int *)&DAT_80ae85f0;
        do {
          if (0 < iVar2) {
            FUN_805f2958(&DAT_80817e90);
          }
          iVar5 = FUN_802c1880(iVar2);
          if (iVar5 < 0) {
            uVar11 = FUN_802c1880(iVar2);
            FUN_805f2cf0(auStack_5b8,s_ERROR__Asic__d_Failure__Error_co_80817e94,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80817ebc,0x6f8,0x102,PTR_s_internal_error_8072c904);
          }
          iVar5 = FUN_8046d34c(iVar2,0xcd4ff);
          if (iVar5 < 0) {
            uVar11 = FUN_8046d34c(iVar2,0xcd4ff);
            FUN_805f2cf0(auStack_560,s_ERROR__Asic__d_Failure__Error_co_80817ecc,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80817ef4,0x70a,0x102,PTR_s_internal_error_8072c904);
          }
          piVar1 = local_2c;
          uVar3 = *(uint *)(*piVar13 + 0x558);
          if (-1 < (int)uVar3) {
            iVar5 = uVar3 * 0x14;
            do {
              if (*(int *)(*piVar13 + 0x55c) < (int)uVar3) break;
              uVar6 = uVar3;
              if ((int)uVar3 < 0) {
                uVar6 = uVar3 + 0x1f;
              }
              if ((*(uint *)(((int)uVar6 >> 5) * 4 + *piVar13 + 0x560) >> (uVar3 & 0x1f) & 1) != 0)
              {
                uVar8 = FUN_802cea5c(iVar2,uVar3 + 1 & 0xffff);
                cVar9 = FUN_802cf424(uVar8);
                *(char *)(*piVar1 + iVar5 + 0x923d) = cVar9 + -0x80;
              }
              uVar3 = uVar3 + 1;
              iVar5 = iVar5 + 0x14;
            } while (-1 < (int)uVar3);
          }
          iVar5 = FUN_802bc66c(iVar2,1);
          if (iVar5 < 0) {
            uVar11 = FUN_802bc66c(iVar2,1);
            FUN_805f2cf0(auStack_510,s_ERROR__Asic__d_Failure__Error_co_80817f04,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80817f2c,0x753,0x102,PTR_s_internal_error_8072c904);
          }
          local_620[0] = 1;
          FUN_802c9070(iVar2,local_638 + 4);
          local_61c = local_638[4];
          local_618 = local_624;
          local_610 = 0;
          local_614 = 0;
          iVar5 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x48))(iVar2,local_620);
          if (iVar5 < 0) {
            uVar11 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x48))(iVar2,local_620);
            FUN_805f2cf0(auStack_4c0,s_ERROR__Asic__d_Failure__Error_co_80817f3c,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80817f64,0x767,0x102,PTR_s_internal_error_8072c904);
          }
          iVar5 = FUN_802bfc28(iVar2);
          if (iVar5 < 0) {
            uVar11 = FUN_802bfc28(iVar2);
            FUN_805f2cf0(auStack_470,s_ERROR__Asic__d_Failure__Error_co_80817f74,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80817f9c,0x769,0x102,PTR_s_internal_error_8072c904);
          }
          if ((_DAT_8091d464 == 3) ||
             ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar4) + 0xc) & 0x82000) != 0)) {
            iVar5 = FUN_80480358(iVar2,0,0,0);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = FUN_804804cc(iVar2,0,0,0);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = FUN_804806ec(iVar2,0,0,0);
            if (iVar5 < 0) {
              return iVar5;
            }
            uVar11 = FUN_802cec0c(iVar2);
            FUN_802bd578(iVar2,uVar11);
          }
          else {
            iVar5 = FUN_8047c170(iVar2,*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x620),4);
            if (iVar5 < 0) {
              return iVar5;
            }
            iVar5 = FUN_8059fae0(iVar2,0x2ed,local_420);
            if (iVar5 < 0) {
              return iVar5;
            }
            FUN_805a0204(iVar2,0x2ed,local_420,0xc3,0);
            FUN_805a0204(iVar2,0x2ed,local_420,0x412,0);
            iVar5 = FUN_8059f8d0(iVar2,0x2ed,local_420[0]);
            if (iVar5 < 0) {
              return iVar5;
            }
          }
          FUN_8056a5bc(iVar2,0,500000,*(undefined4 *)(*piVar13 + 0x5e8),
                       *(undefined4 *)(*piVar13 + 0x5ec));
          if (local_568 == 0x5625 || local_568 == 0x5645) {
            uVar11 = FUN_802cec0c(iVar2);
            FUN_802bd578(iVar2,uVar11);
            iVar5 = FUN_80484ce0(iVar2,0xe,7);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0xe,7);
              FUN_805f2cf0(auStack_418,s_ERROR__Asic__d_Failure__Error_co_80817fac,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_80817fd4,0x7c0,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_8059fae0(iVar2,0x1bb,local_3c8);
            if (iVar5 < 0) {
              uVar11 = FUN_8059fae0(iVar2,0x1bb,local_3c8);
              FUN_805f2cf0(auStack_3c0,s_ERROR__Asic__d_Failure__Error_co_80817fe4,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_8081800c,0x7c3,0x102,PTR_s_internal_error_8072c904);
            }
            FUN_805a0204(iVar2,0x1bb,local_3c8,0x36e,1);
            iVar5 = FUN_8059f8d0(iVar2,0x1bb,local_3c8[0]);
            if (iVar5 < 0) {
              uVar11 = FUN_8059f8d0(iVar2,0x1bb,local_3c8[0]);
              FUN_805f2cf0(auStack_370,s_ERROR__Asic__d_Failure__Error_co_8081801c,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_80818044,0x7c5,0x102,PTR_s_internal_error_8072c904);
            }
            if (DAT_80889b40 == 2) {
              iVar5 = FUN_8059fae0(iVar2,0x1bb,local_3c8);
              if (iVar5 < 0) {
                uVar11 = FUN_8059fae0(iVar2,0x1bb,local_3c8);
                FUN_805f2cf0(auStack_320,s_ERROR__Asic__d_Failure__Error_co_80818054,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_8081807c,0x7cc,0x102,PTR_s_internal_error_8072c904);
              }
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x1300,1);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x12fe,1);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x12fd,1);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x943,1);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x95b,1);
              iVar5 = FUN_8059f8d0(iVar2,0x1bb,local_3c8[0]);
              if (iVar5 < 0) {
                uVar11 = FUN_8059f8d0(iVar2,0x1bb,local_3c8[0]);
                FUN_805f2cf0(auStack_2d0,s_ERROR__Asic__d_Failure__Error_co_8081808c,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_808180b4,0x7d6,0x102,PTR_s_internal_error_8072c904);
              }
              iVar5 = FUN_802ca788(iVar2);
              FUN_80484494(iVar2,iVar5,0x92);
              FUN_80484608(iVar2,2);
              uVar11 = FUN_805a09a8(iVar2,0x1bc,
                                    *(undefined4 *)
                                     (iVar5 * 8 + *(int *)(*(int *)(*piVar13 + 0x1132c) + 0x28)),0);
              iVar7 = FUN_8059ef3c(iVar2,uVar11,local_280);
              if (iVar7 < 0) {
                uVar11 = FUN_805a09a8(iVar2,0x1bc,
                                      *(undefined4 *)
                                       (iVar5 * 8 + *(int *)(*(int *)(*piVar13 + 0x1132c) + 0x28)),0
                                     );
                uVar11 = FUN_8059ef3c(iVar2,uVar11,local_280);
                FUN_805f2cf0(auStack_278,s_ERROR__Asic__d_Failure__Error_co_808180c4,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_808180ec,0x7e1,0x102,PTR_s_internal_error_8072c904);
              }
              FUN_805a0204(iVar2,0x1bc,local_280,0x1438,1);
              if (local_568 == 0x5645) {
                FUN_805a0204(iVar2,0x1bc,local_280,0x85a,1);
              }
              uVar11 = FUN_805a09a8(iVar2,0x1bc,iVar5,0);
              iVar7 = FUN_8059f32c(iVar2,uVar11,local_280[0]);
              if (iVar7 < 0) {
                uVar11 = FUN_805a09a8(iVar2,0x1bc,iVar5,0);
                uVar11 = FUN_8059f32c(iVar2,uVar11,local_280[0]);
                FUN_805f2cf0(auStack_228,s_ERROR__Asic__d_Failure__Error_co_808180fc,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_80818124,0x7e8,0x102,PTR_s_internal_error_8072c904);
              }
              local_638[2] = 0;
              local_638[3] = 0x600;
              uVar11 = FUN_805a09a8(iVar2,0x67e,iVar5,0);
              iVar7 = FUN_8059f22c(iVar2,0x67e,uVar11,local_638[2],local_638[3]);
              if (iVar7 < 0) {
                uVar11 = FUN_805a09a8(iVar2,0x67e,iVar5,0);
                uVar11 = FUN_8059f22c(iVar2,0x67e,uVar11,local_638[2],local_638[3]);
                FUN_805f2cf0(auStack_1d8,s_ERROR__Asic__d_Failure__Error_co_80818134,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_8081815c,0x7eb,0x102,PTR_s_internal_error_8072c904);
              }
              uVar11 = FUN_805a09a8(iVar2,0x1bb,iVar5,0);
              FUN_8059ef3c(iVar2,uVar11,local_3c8);
              uVar11 = FUN_802ca788(iVar2);
              uVar12 = 0x300;
              if (_DAT_8091d464 == 1) {
                uVar12 = 0x1c00;
              }
              iVar7 = FUN_802bf3d8(iVar2,uVar11,uVar12,0x1ffe);
              if (iVar7 < 0) {
                uVar11 = FUN_802ca788(iVar2);
                uVar12 = 0x300;
                if (_DAT_8091d464 == 1) {
                  uVar12 = 0x1c00;
                }
                uVar11 = FUN_802bf3d8(iVar2,uVar11,uVar12,0x1ffe);
                FUN_805f2cf0(auStack_188,s_ERROR__Asic__d_Failure__Error_co_8081816c,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_80818194,0x7f0,0x102,PTR_s_internal_error_8072c904);
              }
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x1300,0);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x12fc,1);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x943,0);
              FUN_805a0204(iVar2,0x1bb,local_3c8,0x36e,0);
              uVar11 = FUN_805a09a8(iVar2,0x1bb,iVar5,0);
              FUN_8059f32c(iVar2,uVar11,local_3c8[0]);
              FUN_80483494(iVar2,0x40);
              uVar11 = 2;
              if (iVar5 == *(int *)(*piVar13 + 0xa0)) {
                uVar11 = 1;
              }
              uVar12 = FUN_805a09a8(iVar2,0x741,0xfffffff6,0);
              FUN_8059ef3c(iVar2,uVar12,local_138);
              FUN_805a0204(iVar2,0x741,local_138,0x1439,uVar11);
              uVar11 = FUN_805a09a8(iVar2,0x741,0xfffffff6,0);
              FUN_8059f32c(iVar2,uVar11,local_138[0]);
            }
          }
          if ((*(uint *)(*piVar13 + 0xc) & 0x82000) != 0) {
            iVar5 = FUN_80484ce0(iVar2,0xe,5);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0xe,5);
              FUN_805f2cf0(auStack_130,s_ERROR__Asic__d_Failure__Error_co_808183d4,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_808183fc,0x870,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_80484ce0(iVar2,0xf,1);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0xf,1);
              FUN_805f2cf0(auStack_130,s_ERROR__Asic__d_Failure__Error_co_8081840c,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_80818434,0x874,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_80484ce0(iVar2,0x12,1);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0x12,1);
              FUN_805f2cf0(auStack_e0,s_ERROR__Asic__d_Failure__Error_co_80818444,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_8081846c,0x877,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_80484ce0(iVar2,0x74,1);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0x74,1);
              FUN_805f2cf0(auStack_90,s_ERROR__Asic__d_Failure__Error_co_8081847c,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_808184a4,0x882,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_80484ce0(iVar2,0x55,1);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0x55,1);
              FUN_805f2cf0(auStack_370,s_ERROR__Asic__d_Failure__Error_co_808184b4,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_808184dc,0x889,0x102,PTR_s_internal_error_8072c904);
            }
            iVar5 = FUN_80484ce0(iVar2,0x7e,0x70);
            if (iVar5 < 0) {
              uVar11 = FUN_80484ce0(iVar2,0x7e,0x70);
              FUN_805f2cf0(auStack_320,s_ERROR__Asic__d_Failure__Error_co_808184ec,iVar2,uVar11);
              FUN_800edcbc(s_hp56xx_init_c_80818514,0x8a0,0x102,PTR_s_internal_error_8072c904);
            }
          }
          FUN_802bd2bc(local_638,iVar2,0);
          uVar3 = 0;
          do {
            uVar6 = uVar3;
            if ((int)uVar3 < 0) {
              uVar6 = uVar3 + 0x1f;
            }
            if ((local_638[(int)uVar6 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
              uVar11 = 0x300;
              if (_DAT_8091d464 == 1) {
                uVar11 = 0x1c00;
              }
              uVar12 = 0x400;
              if (_DAT_8091d464 == 1) {
                uVar12 = 0x2100;
              }
              iVar5 = FUN_802bf3d8(iVar2,uVar3,uVar11,uVar12);
              if (iVar5 < 0) {
                uVar11 = 0x300;
                if (_DAT_8091d464 == 1) {
                  uVar11 = 0x1c00;
                }
                uVar12 = 0x400;
                if (_DAT_8091d464 == 1) {
                  uVar12 = 0x2100;
                }
                uVar11 = FUN_802bf3d8(iVar2,uVar3,uVar11,uVar12);
                FUN_805f2cf0(auStack_130,s_ERROR__Asic__d_Failure__Error_co_80818524,iVar2,uVar11);
                FUN_800edcbc(s_hp56xx_init_c_8081854c,0x8a8,0x102,PTR_s_internal_error_8072c904);
              }
              FUN_802c6b7c(iVar2,uVar3);
            }
            uVar3 = uVar3 + 1;
          } while ((int)uVar3 < 0x40);
          uVar11 = 0x300;
          if (_DAT_8091d464 == 1) {
            uVar11 = 0x1c00;
          }
          uVar12 = 0x400;
          if (_DAT_8091d464 == 1) {
            uVar12 = 0x2100;
          }
          iVar5 = FUN_802bf3d8(iVar2,*(undefined4 *)(*piVar13 + 0x620),uVar11,uVar12);
          if (iVar5 < 0) {
            uVar11 = 0x300;
            if (_DAT_8091d464 == 1) {
              uVar11 = 0x1c00;
            }
            uVar12 = 0x400;
            if (_DAT_8091d464 == 1) {
              uVar12 = 0x2100;
            }
            uVar11 = FUN_802bf3d8(iVar2,*(undefined4 *)(*piVar13 + 0x620),uVar11,uVar12);
            FUN_805f2cf0(auStack_e0,s_ERROR__Asic__d_Failure__Error_co_8081855c,iVar2,uVar11);
            FUN_800edcbc(s_hp56xx_init_c_80818584,0x8ae,0x102,PTR_s_internal_error_8072c904);
          }
          if (((*(uint *)(*piVar13 + 0xc) & 0x82000) != 0) &&
             (iVar5 = FUN_802bfd3c(iVar2), iVar5 < 0)) {
            return iVar5;
          }
          piVar13 = piVar13 + 1;
          iVar4 = iVar4 + 4;
          iVar2 = iVar2 + 1;
          local_2c = local_2c + 1;
        } while (iVar2 < (int)DAT_80889b40);
      }
      return 0;
    }
  }
  FUN_805f2cf0(auStack_608,s_ERROR__PCI_bus_probe_found__d_BC_80817de4,DAT_80889b40);
  pcVar10 = s_hp56xx_init_c_80817e10;
  uVar11 = 0x5d3;
LAB_802c24d0:
  FUN_800edcbc(pcVar10,uVar11,0x102,PTR_s_internal_error_8072c904);
  return -1;
}


/* 0x802c33f8 */

void FUN_802c33f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558750(param_2,param_3);
  return;
}


/* 0x802c341c */

void FUN_802c341c(undefined4 param_1,undefined4 param_2)

{
  FUN_80558830(param_2);
  return;
}


/* 0x802c343c */

undefined4 FUN_802c343c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558440(param_2,param_3);
  return 0;
}


/* 0x802c3460 */

undefined4 FUN_802c3460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80558480(param_2,param_3);
  return 0;
}


/* 0x802c3484 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c3484(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar5 = 0;
  while( true ) {
    iVar3 = (**(code **)(_DAT_8091d960 + 4))(0);
    if ((iVar3 <= iVar5) || (2 < iVar5)) {
      return 0;
    }
    puVar4 = (undefined2 *)(**(code **)(_DAT_8091d960 + 8))(iVar5);
    uVar2 = *puVar4;
    uVar1 = *(undefined1 *)(puVar4 + 1);
    iVar3 = FUN_8055d14c(uVar2,uVar1);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = FUN_802c36b8(iVar5);
    if (iVar3 < 0) break;
    FUN_8055d194(uVar2,uVar1,puVar4);
    iVar5 = iVar5 + 1;
  }
  return 0;
}


/* 0x802c354c */

char * FUN_802c354c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;

  iVar1 = thunk_FUN_805e5124(param_2,s_schan_timeout_usec_80818594);
  if (iVar1 == 0) {
    pcVar2 = s_1200000_808185a8;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_2,s_counter_thread_pri_808185b0);
    pcVar2 = (char *)(-(uint)(iVar1 == 0) & 0x808185c4);
  }
  return pcVar2;
}


/* 0x802c35c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c35c0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  code *local_40;
  code *local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  code *local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;

  (**(code **)(_DAT_8091d960 + 0x18))(auStack_4c,auStack_48,auStack_44);
  local_40 = FUN_802c354c;
  local_3c = FUN_802c37d0;
  local_38 = &LAB_802c383c;
  iVar1 = (**(code **)(_DAT_8091d960 + 8))(param_1);
  local_34 = *(undefined4 *)(iVar1 + 4);
  local_30 = &LAB_802c33ec;
  local_2c = &LAB_802c33e0;
  local_20 = FUN_802c33f8;
  local_1c = FUN_802c341c;
  local_14 = FUN_802c3460;
  local_18 = FUN_802c343c;
  local_10 = 0;
  local_c = 0;
  iVar1 = FUN_8055d28c(param_1,auStack_50);
  uVar2 = 0;
  if (iVar1 < 0) {
    FUN_8055777c(s_sysconf_attach__bcm_device_init_f_808185c8);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x802c36b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c36b8(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_18;
  undefined1 local_16 [6];

  puVar1 = (undefined2 *)(**(code **)(_DAT_8091d960 + 8))();
  FUN_8055d57c(*puVar1,*(undefined1 *)(puVar1 + 1),&local_18,local_16);
  uVar2 = FUN_8055d10c(*puVar1,*(undefined1 *)(puVar1 + 1));
  uVar3 = FUN_8055d10c(local_18,local_16[0]);
  FUN_8055777c(s_PCI_Discovery__found_unit__d_Dev_808185f0,param_1,*puVar1,
               *(undefined1 *)(puVar1 + 1),uVar2,uVar3);
  uVar2 = 0;
  if (*(int *)(puVar1 + 2) != 0) {
    iVar4 = FUN_80558670(*(undefined4 *)(puVar1 + 2));
    uVar2 = 0;
    if (iVar4 < 0) {
      FUN_8055777c(s_sysconf_probe__unable_to_probe_a_80818648,*(undefined4 *)(puVar1 + 2));
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x802c378c */

void FUN_802c378c(void)

{
  code *local_18;
  undefined4 local_14;
  code *local_10;

  local_18 = FUN_802ba490;
  DAT_80817b90 = 0;
  local_14 = 0;
  local_10 = FUN_802c3844;
  FUN_8055d0b4(&local_18);
  return;
}


/* 0x802c37d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c37d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805f2918(s_hpBcmHw_interrupt_connect__0x_x_c_80818678,*param_1);
  (**(code **)(_DAT_8091d960 + 0x34))(*param_1,param_2,param_3);
  return 0;
}


/* 0x802c3844 */

undefined4 FUN_802c3844(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  FUN_8055777c(s_PCI__Base_0x_x_Bus_0x_x_Dev_0x_x_808186a8,*(undefined4 *)(iVar1 + 0x10),
               *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 0x17),
               *(undefined1 *)(iVar1 + 0x18));
  return 0;
}


/* 0x802c388c */

void FUN_802c388c(void)

{
  return;
}


/* 0x802c38a0 */

int FUN_802c38a0(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_108 [2];
  int local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined2 local_c0;
  undefined4 local_98;
  undefined4 local_94;
  undefined2 local_70;
  uint local_28 [2];

  local_98 = param_2;
  local_94 = param_4;
  local_70 = param_3;
  FUN_805e5050(local_108,0,0x6c);
  local_108[0] = 0x800;
  local_f8 = local_98;
  local_fc = local_94;
  local_c0 = local_70;
  iVar1 = FUN_8051eb28(param_1,local_108);
  if (-1 < iVar1) {
    iVar2 = local_100;
    if (local_100 < 0) {
      iVar2 = local_100 + 7;
    }
    iVar2 = iVar2 >> 3;
    iVar1 = FUN_80598374(param_1,0xa2,0,iVar2,local_28);
    if (-1 < iVar1) {
      uVar3 = 1 << (local_100 + iVar2 * -8 & 0x1fU);
      if ((local_28[0] & uVar3) == 0) {
        *param_5 = 0;
        iVar1 = 0;
      }
      else {
        *param_5 = 1;
        iVar1 = FUN_80598374(param_1,0xa2,0,iVar2,local_28);
        if (-1 < iVar1) {
          local_28[0] = local_28[0] & ~uVar3;
          iVar1 = FUN_80598b78(param_1,0xa2,0,iVar2,local_28);
          if (-1 < iVar1) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x802c39f0 */

int FUN_802c39f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -4;
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff374) != 0) {
    for (uVar4 = *(uint *)(*piVar3 + 0x4d0);
        (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x4d4))); uVar4 = uVar4 + 1) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar4 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_8047aabc(param_1,uVar4,*(undefined4 *)(*piVar3 + 0x620),7), iVar1 < 0)) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x802c3ae0 */

uint FUN_802c3ae0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];

  uVar1 = FUN_805a09a8(param_1,0x1bb,param_3,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
  iVar5 = 0;
  if (-1 < (int)uVar2) {
    do {
      iVar3 = FUN_802ce514();
      if (iVar3 <= iVar5) {
        FUN_805a0204(param_1,0x1bb,local_28,0xde3,3);
        uVar1 = FUN_805a09a8(param_1,0x1bb,param_3,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_28[0]);
        return (int)uVar2 >> 0x1f & uVar2;
      }
      uVar4 = FUN_802ced38(iVar5);
      iVar3 = param_2 * 0x20 + param_3;
      uVar2 = FUN_80598374(uVar4,0x38,0xffffffff,iVar3,auStack_30);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_80572de4(uVar4,0x38,auStack_30,0xa60,1);
      uVar2 = FUN_80598b78(uVar4,0x38,0xffffffff,iVar3,auStack_30);
      iVar5 = iVar5 + 1;
    } while (-1 < (int)uVar2);
  }
  return uVar2;
}


/* 0x802c3c30 */

uint FUN_802c3c30(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auStack_30 [8];
  undefined4 local_28 [2];

  uVar1 = FUN_805a09a8(param_1,0x1bb,param_3,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_28);
  iVar5 = 0;
  if (-1 < (int)uVar2) {
    do {
      iVar3 = FUN_802ce514();
      if (iVar3 <= iVar5) {
        FUN_805a0204(param_1,0x1bb,local_28,0xde3,0);
        uVar1 = FUN_805a09a8(param_1,0x1bb,param_3,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_28[0]);
        return (int)uVar2 >> 0x1f & uVar2;
      }
      uVar4 = FUN_802ced38(iVar5);
      iVar3 = param_2 * 0x20 + param_3;
      uVar2 = FUN_80598374(uVar4,0x38,0xffffffff,iVar3,auStack_30);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      FUN_80572de4(uVar4,0x38,auStack_30,0xa60,0);
      uVar2 = FUN_80598b78(uVar4,0x38,0xffffffff,iVar3,auStack_30);
      iVar5 = iVar5 + 1;
    } while (-1 < (int)uVar2);
  }
  return uVar2;
}


/* 0x802c3d78 */

uint FUN_802c3d78(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x722,0,0);
  uVar2 = FUN_8059ee6c(param_1,0x722,uVar1,&local_18);
  if (-1 < (int)uVar2) {
    iVar3 = FUN_805a0050(param_1,0x722,local_18,local_14,0xe6);
    uVar1 = FUN_805a09a8(param_1,0x51f,
                         *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x618),0);
    uVar2 = FUN_8059ee6c(param_1,0x51f,uVar1,&local_18);
    if (-1 < (int)uVar2) {
      iVar4 = FUN_805a0050(param_1,0x51f,local_18,local_14,0xe6);
      uVar5 = 0;
      if ((param_2 != iVar3) || (uVar2 = 0, param_2 != iVar4)) {
        do {
          uVar2 = uVar5;
          if ((int)uVar5 < 0) {
            uVar2 = uVar5 + 0x1f;
          }
          if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560) >>
               (uVar5 & 0x1f) & 1) != 0) {
            FUN_805a06d8(param_1,0x722,&local_18,0xe6,param_2);
            uVar1 = FUN_805a09a8(param_1,0x722,uVar5,0);
            uVar2 = FUN_8059f22c(param_1,0x722,uVar1,local_18,local_14);
            if ((int)uVar2 < 0) {
              return uVar2;
            }
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 0x40);
        FUN_805a06d8(param_1,0x51f,&local_18,0xe6,param_2);
        uVar1 = FUN_805a09a8(param_1,0x51f,
                             *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x618),0);
        uVar2 = FUN_8059f22c(param_1,0x51f,uVar1,local_18,local_14);
        uVar2 = (int)uVar2 >> 0x1f & uVar2;
      }
    }
  }
  return uVar2;
}


/* 0x802c3f78 */

uint FUN_802c3f78(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  undefined1 auStack_20 [8];
  uint local_18;
  uint local_14;

  local_18 = ~param_3 & param_5;
  local_14 = ~param_4 & param_6;
  FUN_80572cb8(param_1,0xc1,auStack_20,0x9f6,&local_18);
  uVar1 = FUN_80598b78(param_1,0xc1,0,param_2,auStack_20);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802c4020 */

undefined4 FUN_802c4020(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_18 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  for (uVar4 = *(uint *)(*piVar3 + 0x558);
      (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x55c))); uVar4 = uVar4 + 1) {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
      uVar2 = FUN_805a09a8(param_1,0x1bb,uVar4,0);
      FUN_8059ef3c(param_1,uVar2,local_18);
      FUN_805a0204(param_1,0x1bb,local_18,0x12fb,0);
      uVar2 = FUN_805a09a8(param_1,0x1bb,uVar4,0);
      FUN_8059f32c(param_1,uVar2,local_18[0]);
    }
  }
  return 0;
}


/* 0x802c4130 */

undefined4 FUN_802c4130(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_18 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  for (uVar4 = *(uint *)(*piVar3 + 0x558);
      (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar3 + 0x55c))); uVar4 = uVar4 + 1) {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
      uVar2 = FUN_805a09a8(param_1,0x1bb,uVar4,0);
      FUN_8059ef3c(param_1,uVar2,local_18);
      FUN_805a0204(param_1,0x1bb,local_18,0x12fb,1);
      uVar2 = FUN_805a09a8(param_1,0x1bb,uVar4,0);
      FUN_8059f32c(param_1,uVar2,local_18[0]);
    }
  }
  return 0;
}


/* 0x802c4244 */

int FUN_802c4244(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_8059fae0(param_1,0x73e,local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    FUN_805a0204(param_1,0x73e,local_18,0xb56,0);
  }
  else {
    if (param_2 < 0) {
      return -4;
    }
    if (2 < param_2) {
      return -4;
    }
  }
  iVar1 = FUN_8059f8d0(param_1,0x73e,local_18[0]);
  if ((-1 < iVar1) && (iVar1 = FUN_8059f8d0(param_1,0x522,local_18[0]), -1 < iVar1)) {
    iVar1 = FUN_80476c6c(param_1,param_2);
  }
  return iVar1;
}


/* 0x802c4300 */

int FUN_802c4300(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  if (param_2 == 0) {
    uVar4 = 0;
    do {
      uVar1 = uVar4;
      if ((int)uVar4 < 0) {
        uVar1 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
           (uVar4 & 0x1f) & 1) != 0) {
        uVar2 = FUN_805a09a8(param_1,0x554,uVar4,0);
        iVar3 = FUN_8059f32c(param_1,uVar2,0);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x40);
  }
  else if ((param_2 < 0) || (2 < param_2)) {
    return -4;
  }
  iVar3 = FUN_80476c6c(param_1,param_2);
  return iVar3;
}


/* 0x802c43f8 */

int FUN_802c43f8(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    iVar1 = FUN_8059fae0(param_1,0x73d,local_18);
    if (-1 < iVar1) {
      FUN_8059fcc4(param_1,0x73d,local_18[0],0xb23);
      iVar1 = FUN_80476c6c(param_1,param_2);
      if (((-1 < iVar1) && (iVar1 = 0, param_2 == 0)) && (iVar1 = FUN_802c4020(param_1), -1 < iVar1)
         ) {
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = FUN_80476c6c();
  }
  return iVar1;
}


/* 0x802c44b4 */

void FUN_802c44b4(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28 [4];

  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  local_28[(int)uVar1 >> 5] = local_28[(int)uVar1 >> 5] | 1 << (param_2 & 0x1f);
  uVar2 = FUN_805a09a8(param_1,0x73e,param_2,0);
  iVar3 = FUN_8059ee6c(param_1,0x73e,uVar2,&local_30);
  if (-1 < iVar3) {
    FUN_805a0050(param_1,0x73e,local_30,local_2c,0xb58);
    FUN_805a06d8(param_1,0x73e,&local_30,0xb58,param_2);
    FUN_805a06d8(param_1,0x73e,&local_30,0xb56,1);
    iVar3 = FUN_804841a8(param_1,param_2,local_28 + 2);
    if (-1 < iVar3) {
      uVar2 = FUN_805a09a8(param_1,0x73e,param_2,0);
      FUN_8059f22c(param_1,0x73e,uVar2,local_30,local_2c);
      uVar2 = FUN_805a09a8(param_1,0x522,param_2,0);
      FUN_8059f22c(param_1,0x522,uVar2,local_30,local_2c);
      iVar3 = FUN_8059f710(param_1,0x73e,local_30,local_2c);
      if ((-1 < iVar3) &&
         (((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) == 0 &&
           (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x234) == 0)) ||
          (iVar3 = FUN_8059f710(param_1,0x522,local_30,local_2c), -1 < iVar3)))) {
        FUN_80477250(param_1,param_2);
      }
    }
  }
  return;
}


/* 0x802c4694 */

void FUN_802c4694(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_20 [2];

  local_20[1] = 0;
  local_20[0] = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  uVar3 = 0;
  local_20[(int)uVar2 >> 5] = local_20[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
  do {
    uVar2 = uVar3;
    if ((int)uVar3 < 0) {
      uVar2 = uVar3 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8) >>
         (uVar3 & 0x1f) & 1) != 0) {
      uVar1 = FUN_805a09a8(param_1,0x554,uVar3,0);
      FUN_8059f32c(param_1,uVar1,local_20[0]);
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x40);
  FUN_80477250(param_1,param_2);
  return;
}


/* 0x802c47a0 */

int FUN_802c47a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  iVar1 = FUN_802bb9dc();
  if (iVar1 != 0) {
    return -4;
  }
  uVar2 = FUN_802c898c(param_1,param_2);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    if (param_2 == 0x1c) {
      iVar1 = FUN_8059fae0(param_1,0x73d,local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8059fcc4(param_1,0x73d,local_18[0],0xab6);
      if (iVar1 == 0) goto LAB_802c4868;
      iVar1 = FUN_802c4130(param_1);
    }
    else {
      iVar1 = FUN_802c4020(param_1);
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
LAB_802c4868:
  iVar1 = FUN_80477250(param_1,uVar2);
  return iVar1;
}


/* 0x802c488c */

int FUN_802c488c(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  iVar1 = FUN_8059fae0(param_1,0x73e,local_18);
  if (-1 < iVar1) {
    uVar2 = FUN_8059fcc4(param_1,0x73e,local_18[0],0xb58);
    *param_2 = uVar2;
    iVar1 = FUN_8059fcc4(param_1,0x73e,local_18[0],0xb56);
    if (iVar1 == 0) {
      *param_3 = 0;
      iVar1 = 0;
    }
    else {
      *param_3 = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x802c4920 */

undefined4 FUN_802c4920(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_20 [4];

  uVar1 = FUN_805a09a8(param_1,0x554,*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1b0),
                       0);
  FUN_8059ef3c(param_1,uVar1,local_20 + 2);
  uVar3 = 0;
  local_20[1] = 0;
  local_20[0] = local_20[2];
  while( true ) {
    uVar2 = uVar3;
    if ((int)uVar3 < 0) {
      uVar2 = uVar3 + 0x1f;
    }
    if ((local_20[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) break;
    uVar3 = uVar3 + 1;
    if (0x3f < (int)uVar3) {
      return 0;
    }
  }
  *param_2 = uVar3;
  return 0;
}


/* 0x802c49e8 */

int FUN_802c49e8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  iVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    uVar2 = FUN_805a09a8(param_1,0x73d,0,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
    if ((-1 < iVar1) && (iVar1 = FUN_80477024(param_1,param_2), -1 < iVar1)) {
      iVar1 = FUN_8059fcc4(param_1,0x73d,local_18[0],0xab6);
      if (iVar1 == 0) {
        *param_3 = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_8059fcc4(param_1,0x73d,local_18[0],0xab7);
        if (iVar1 == 0) {
          *param_3 = 1;
          iVar1 = 0;
        }
        else {
          *param_3 = 2;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x802c4ae0 */

void FUN_802c4ae0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_20 [2];

  local_20[0] = 0xffffffff;
  uVar1 = FUN_802bb950();
  uVar2 = FUN_802bb950(param_3,param_4);
  if ((param_1 == param_3) || (iVar3 = FUN_802bd6e8(param_3,local_20), -1 < iVar3)) {
    FUN_80476f54(param_1,uVar1,local_20[0],uVar2,param_5);
  }
  return;
}


/* 0x802c4b80 */

void FUN_802c4b80(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_80560948(local_10,local_c);
  return;
}


/* 0x802c4bb8 */

undefined4 FUN_802c4bb8(ushort param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];

  local_20 = 0;
  local_1c = 0;
  FUN_802cb02c();
  uVar3 = (uint)param_1;
  FUN_802bd924(uVar3,&local_20,&local_1c);
  iVar1 = FUN_802c66b0(uVar3);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_804046bc(uVar3 - 1,auStack_28);
  FUN_802bc3c8(local_20,local_1c,auStack_28);
  iVar1 = FUN_802bbfa4(local_20,local_1c,1);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_802cf228(uVar3);
  if (iVar1 == 0) {
    uVar3 = FUN_802cee4c(uVar3);
    if (uVar3 != 0x45) {
      if (uVar3 < 0x46) {
        if (uVar3 != 0x3e) {
          return 1;
        }
      }
      else if (uVar3 != 0x77) {
        return 1;
      }
    }
    iVar1 = FUN_802c57fc(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    return 1;
  }
  iVar1 = FUN_802cf340(uVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_802cf8e4(uVar3);
    FUN_802cf9b4(uVar2,uVar3);
  }
  uVar3 = FUN_802cee4c(uVar3);
  if (uVar3 < 0x77) {
    if (0x74 < uVar3) goto LAB_802c4d38;
    if (uVar3 == 0x3e) {
      return 1;
    }
    if (uVar3 < 0x3f) {
      return 1;
    }
    if (uVar3 == 0x45) {
      uVar4 = 0;
      do {
        FUN_802c571c(param_1,uVar4,auStack_18);
        uVar4 = uVar4 + 1;
      } while (uVar4 < 10);
      return 1;
    }
    if (uVar3 != 0x46) {
      return 1;
    }
LAB_802c4dc0:
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5466_808186f8,uVar2);
    if (iVar1 != 0) goto LAB_802c4e14;
    iVar1 = FUN_802edcf0(param_1,1);
    uVar2 = 1;
  }
  else {
    if (uVar3 < 0x7a) {
      uVar4 = 0;
      if (uVar3 < 0x78) {
        do {
          FUN_802c571c(param_1,uVar4,auStack_18);
          uVar4 = uVar4 + 1;
        } while (uVar4 < 10);
        return 1;
      }
    }
    else {
      if (uVar3 == 0x80) goto LAB_802c4dc0;
      if (uVar3 != 0x81) {
        return 1;
      }
    }
LAB_802c4d38:
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5461_808186e0,uVar2);
    if (iVar1 == 0) goto LAB_802c4e14;
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5464_808186e8,uVar2);
    if (iVar1 == 0) goto LAB_802c4e14;
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5466_808186f0,uVar2);
    if (iVar1 != 0) goto LAB_802c4e14;
    iVar1 = FUN_802edcf0(param_1,1);
    uVar2 = 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_805baa50(local_20,local_1c,uVar2);
  if (iVar1 != 0) {
    return 0;
  }
LAB_802c4e14:
  FUN_802cfa20(param_1,1);
  return 1;
}


/* 0x802c4e94 */

void FUN_802c4e94(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_18 [4];

  local_18[0] = 0;
  uVar1 = FUN_802cee4c(param_1);
  switch(uVar1) {
  case 0x7a:
    FUN_802c828c(param_1,4,0x8040,local_18);
    if (param_2 == 0) {
      local_18[0] = local_18[0] | 0xf000;
    }
    else {
      local_18[0] = local_18[0] & 0xfff;
    }
    FUN_802c82fc(param_1,4,0x8040,local_18[0]);
    iVar2 = FUN_802cf694(param_1);
    if (iVar2 == 3) {
      FUN_802c828c(param_1,3,0,local_18);
      if (param_2 == 0) {
        local_18[0] = local_18[0] | 0x800;
      }
      else {
        local_18[0] = local_18[0] & 0xf7ff;
      }
      FUN_802c82fc(param_1,3,0,local_18[0]);
      FUN_802c828c(param_1,4,0,local_18);
      if (param_2 == 0) {
        local_18[0] = local_18[0] | 0x800;
      }
      else {
        local_18[0] = local_18[0] & 0xf7ff;
      }
      FUN_802c82fc(param_1,4,0,local_18[0]);
    }
    FUN_802c828c(param_1,3,0x8040,local_18);
    if (param_2 == 0) {
      local_18[0] = local_18[0] | 0xf000;
    }
    else {
      local_18[0] = local_18[0] & 0xfff;
    }
    uVar1 = 3;
    uVar3 = 0x8040;
    break;
  default:
    goto switchD_802c4ed8_caseD_7b;
  case 0x7e:
    FUN_802c828c(param_1,4,0x8040,local_18);
    if (param_2 == 0) {
      local_18[0] = local_18[0] & 0xffdf;
    }
    else {
      local_18[0] = local_18[0] | 0x20;
    }
    FUN_802c82fc(param_1,4,0x8040,local_18[0]);
  case 0x7c:
  case 0x7d:
    FUN_802c828c(param_1,4,0,local_18);
    if (param_2 == 0) {
      local_18[0] = local_18[0] | 0x800;
    }
    else {
      local_18[0] = local_18[0] & 0xf7ff;
    }
    uVar1 = 4;
    uVar3 = 0;
  }
  FUN_802c82fc(param_1,uVar1,uVar3,local_18[0]);
switchD_802c4ed8_caseD_7b:
  return;
}


/* 0x802c50cc */

void FUN_802c50cc(undefined2 param_1)

{
  int iVar1;

  FUN_802c530c(param_1,1);
  iVar1 = FUN_802cedec(param_1);
  if (iVar1 != 0) {
    FUN_802c4e94(param_1,1);
  }
  return;
}


/* 0x802c5114 */

void FUN_802c5114(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bc214(local_10,local_c,0);
  FUN_802c530c(param_1,0);
  return;
}


/* 0x802c5164 */

bool FUN_802c5164(undefined2 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bc148(local_18,local_14,local_10);
  return local_10[0] == 1000;
}


/* 0x802c51ac */

bool FUN_802c51ac(undefined2 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [2];

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bba5c(local_18,local_14,local_10);
  return local_10[0] != 0;
}


/* 0x802c51f0 */

undefined4 FUN_802c51f0(undefined2 param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10 [2];

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bc278(local_18,local_14,local_10);
  return local_10[0];
}


/* 0x802c5234 */

undefined4 FUN_802c5234(undefined2 param_1)

{
  undefined4 uVar1;
  ushort local_10;
  ushort local_e;
  ushort local_c [2];

  FUN_802c828c(param_1,1,1,&local_10);
  FUN_802c828c(param_1,3,1,&local_e);
  FUN_802c828c(param_1,4,1,local_c);
  uVar1 = 0;
  if ((local_c[0] & local_10 & local_e & 4) != 0) {
    uVar1 = FUN_802c51f0(param_1);
  }
  return uVar1;
}


/* 0x802c52bc */

void FUN_802c52bc(undefined2 param_1,int param_2)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bbf60(local_10,local_c,param_2 == 1);
  return;
}


/* 0x802c530c */

void FUN_802c530c(undefined2 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  if ((param_2 == 0 || param_2 == 2) || (param_2 == 1)) {
    FUN_802baaec(local_10,local_c,0);
    FUN_802bbaa0(local_10,local_c,param_2);
  }
  else {
    FUN_802bbaa0(local_10,local_c,param_2);
    uVar1 = 1;
    if (param_2 == 3) {
      uVar1 = 2;
    }
    FUN_802baaec(local_10,local_c,uVar1);
  }
  return;
}


/* 0x802c53cc */

void FUN_802c53cc(undefined2 param_1,undefined4 param_2)

{
  FUN_806147d8();
  FUN_802c530c(param_1,param_2);
  FUN_80614880();
  return;
}


/* 0x802c5414 */

bool FUN_802c5414(undefined2 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18 [2];

  uVar4 = 0;
  uVar3 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_802bd924(param_1,&local_20,&local_1c);
  if (param_2 != 0) {
    iVar1 = FUN_802bbf1c(local_20,local_1c,local_18);
    if (iVar1 != 0) {
      return false;
    }
    if (local_18[0] != 0) goto LAB_802c5478;
    goto LAB_802c54d4;
  }
LAB_802c5478:
  switch(param_2) {
  case 0:
  case 4:
    uVar4 = 0;
    goto LAB_802c54b8;
  case 1:
    uVar4 = 1;
LAB_802c54b8:
    uVar3 = 0;
    break;
  case 2:
    uVar4 = 0;
    uVar3 = 1;
    break;
  case 3:
    uVar4 = 1;
    uVar3 = 1;
  }
  iVar1 = FUN_802b70c8(local_20,local_1c,uVar4 & uVar3);
  if (iVar1 == 0) {
    iVar1 = FUN_802bc018(local_20,local_1c,uVar4,uVar3);
    bVar2 = iVar1 == 0;
  }
  else {
LAB_802c54d4:
    bVar2 = false;
  }
  return bVar2;
}


/* 0x802c550c */

bool FUN_802c550c(undefined2 param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  iVar1 = FUN_802bc018(local_10,local_c,0,0);
  bVar2 = false;
  if (iVar1 == 0) {
    iVar1 = FUN_802b70c8(local_10,local_c,0);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


/* 0x802c556c */

void FUN_802c556c(undefined2 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int local_18;
  uint local_14;
  int local_10 [2];

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  FUN_802bc148(local_18,local_14,local_10);
  uVar1 = local_14;
  if ((int)local_14 < 0) {
    uVar1 = local_14 + 0x1f;
  }
  iVar2 = ((int)uVar1 >> 5) * 4;
  if (((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + local_18 * 4) + 0x98) >> (local_14 & 0x1f) & 1)
       != 0) ||
     ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + local_18 * 4) + 0x120) >> (local_14 & 0x1f) & 1)
      != 0)) {
    local_10[0] = 100;
  }
  if (0 < local_10[0]) {
    if (local_10[0] == 1000) {
      local_10[0] = 100;
    }
    if (local_10[0] == 10000) {
      uVar1 = param_2 * 3;
    }
    else {
      uVar1 = ((local_10[0] * 0x1e848) / 0x20d0) * param_2;
    }
    if (0x1ffffff < uVar1) {
      uVar1 = 0x1ffffff;
    }
    FUN_802bc1f4(local_18,local_14,uVar1,4);
  }
  return;
}


/* 0x802c56d4 */

void FUN_802c56d4(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_802bc1f4(local_10,local_c,0x1ffffff,0);
  return;
}


/* 0x802c571c */

bool FUN_802c571c(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar2;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  uVar2 = FUN_805607bc(local_18,local_14);
  iVar1 = FUN_8055f408(local_18,uVar2,param_2,param_3);
  return iVar1 == 0;
}


/* 0x802c578c */

bool FUN_802c578c(undefined2 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 uVar2;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  uVar2 = FUN_805607bc(local_18,local_14);
  iVar1 = FUN_8055f0b0(local_18,uVar2,param_2,param_3);
  return iVar1 == 0;
}


/* 0x802c57fc */

undefined4 FUN_802c57fc(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_20 [4];

  iVar1 = FUN_802c578c(param_1,0,0x8000);
  if (iVar1 != 0) {
    FUN_800ee468(5);
    uVar2 = FUN_800eee08(1);
    do {
      FUN_802c571c(param_1,0,local_20);
      if ((local_20[0] & 0x8000) == 0) {
        return 1;
      }
      uVar3 = FUN_800eeed0(uVar2,1);
    } while (uVar3 < 0x3e9);
  }
  return 0;
}


/* 0x802c58c0 */

undefined4 FUN_802c58c0(undefined2 param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort local_20 [4];

  local_20[0] = 0;
  iVar1 = FUN_802c571c(param_1,1,local_20);
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_20[0] & 4) != 0) {
    return 1;
  }
  iVar1 = FUN_802c571c(param_1,0,local_20);
  if (iVar1 == 0) {
    return 0;
  }
  if ((local_20[0] & 0x1000) != 0) {
    return 1;
  }
  if (param_2 == 0) {
    iVar1 = FUN_802c571c(param_1,0x1c,local_20);
    if (iVar1 == 0) {
      return 0;
    }
    if ((local_20[0] & 0x2000) == 0) {
      local_20[0] = local_20[0] | 0x1800;
    }
    else {
      local_20[0] = local_20[0] & 0xefff | 0x800;
    }
    uVar3 = 0x1c;
  }
  else {
    if (param_3 != 0) {
      iVar1 = FUN_802c571c(param_1,0x10,local_20);
      if (iVar1 == 0) {
        return 0;
      }
      local_20[0] = local_20[0] & 0xbfff;
      FUN_802c578c(param_1,0x10);
      return 1;
    }
    iVar1 = FUN_802c571c(param_1,0x1e,local_20);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = local_20[0] & 0xff7f;
    if ((local_20[0] & 0x80) == 0) {
      uVar2 = local_20[0] | 0x80;
    }
    uVar3 = 0x1e;
    local_20[0] = uVar2;
  }
  iVar1 = FUN_802c578c(param_1,uVar3,local_20[0]);
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}


/* 0x802c5a30 */

undefined4 FUN_802c5a30(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_10;
  ushort local_e [3];

  local_10 = 0;
  local_e[0] = 0;
  iVar1 = FUN_802c571c(param_1,2,&local_10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_802c571c(param_1,3,local_e);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar3 = (uint)local_10 << 0x10 | local_e[0] & 0xfff0;
      if (uVar3 != 0x2060c0) {
        if (uVar3 < 0x2060c1) {
          if (uVar3 != 0x2060b0) {
            return 0;
          }
        }
        else if ((uVar3 != 0x2063b0) && (uVar3 != 0x143bcb0)) {
          return 0;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x802c5af0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c5af0(undefined2 param_1,int param_2)

{
  ushort local_18;
  ushort local_16 [3];

  FUN_802c571c(param_1,0x1c,&local_18);
  switch(param_2) {
  default:
    return 0;
  case 2:
    local_18 = local_18 & 0xefff | 0x800;
    break;
  case 3:
    local_18 = local_18 | 0x1800;
    break;
  case 4:
    FUN_802c571c(param_1,0,local_16);
    if ((local_16[0] & 0x1000) == 0) {
      if ((_DAT_8091da00 & 3) == 2) {
        FUN_802c58c0(param_1,0,0);
        return 1;
      }
      return 1;
    }
    local_18 = local_18 & 0xe7ff;
  }
  if (param_2 != 5) {
    FUN_802c578c(param_1,0x1c,local_18);
  }
  return 1;
}


/* 0x802c5c04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802c5c04(undefined2 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort local_20;
  ushort local_1e [3];

  iVar2 = FUN_802c5a30(param_1);
  bVar1 = false;
  FUN_802c571c(param_1,0x10,&local_20);
  switch(param_2) {
  default:
    return 0;
  case 2:
    local_20 = local_20 | 0x4000;
    FUN_802c571c(param_1,0x1e,local_1e);
    local_1e[0] = local_1e[0] & 0xff7f;
    break;
  case 3:
    local_20 = local_20 | 0x4000;
    FUN_802c571c(param_1,0x1e,local_1e);
    local_1e[0] = local_1e[0] | 0x80;
    break;
  case 4:
    FUN_802c571c(param_1,0,local_1e);
    if ((local_1e[0] & 0x1000) == 0) {
      if ((_DAT_8091da00 & 3) == 2) {
        FUN_802c58c0(param_1,1,iVar2);
      }
    }
    else {
      local_20 = local_20 & 0xbfff;
      FUN_802c578c(param_1,0x10);
    }
    if (iVar2 != 0) {
      bVar1 = true;
    }
    goto LAB_802c5d6c;
  }
  FUN_802c578c(param_1,0x1e);
  FUN_802c578c(param_1,0x10,local_20);
LAB_802c5d6c:
  if (bVar1) {
    uVar3 = 0xffff;
    uVar4 = 0x200;
  }
  else {
    if (iVar2 == 0) {
      return 1;
    }
    uVar3 = 0xfdff;
    uVar4 = 0;
  }
  FUN_802ed1dc(param_1,7,uVar3,uVar4,1);
  return 1;
}


/* 0x802c5dd4 */

undefined4 FUN_802c5dd4(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  iVar1 = FUN_802cee4c(param_1);
  if (param_2 == 2) {
    param_2 = 3;
  }
  else if (param_2 == 3) {
    param_2 = 2;
  }
  if (iVar1 == 0x3e) {
    uVar2 = FUN_802c5af0(param_1,param_2);
  }
  else {
    uVar2 = 1;
    if (iVar1 == 0x77) {
      uVar2 = FUN_802c5c04(param_1,param_2);
    }
  }
  return uVar2;
}


/* 0x802c5e84 */

ushort FUN_802c5e84(undefined2 param_1,ushort param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_18 [4];

  local_18[0] = 0;
  iVar1 = FUN_802cee4c(param_1);
  if (iVar1 != 0x3e) {
    return local_18[0];
  }
  if (param_2 == 0x8000) {
LAB_802c5f00:
    uVar2 = 0x1b;
  }
  else {
    if (param_2 < 0x8001) {
      if (param_2 != 0xf) {
        if (param_2 != 0x7000) {
          return local_18[0];
        }
        goto LAB_802c5f00;
      }
    }
    else {
      if (param_2 == 0xfc00) goto LAB_802c5f00;
      if (param_2 != 0xff00) {
        return local_18[0];
      }
    }
    uVar2 = 0x1c;
  }
  FUN_802c5fc8(param_1,uVar2,local_18);
  return param_2 & local_18[0];
}


/* 0x802c5f40 */

ushort FUN_802c5f40(undefined2 param_1)

{
  uint uVar1;
  ushort local_18 [4];

  uVar1 = FUN_802cee4c(param_1);
  if (uVar1 != 0x45) {
    if (uVar1 < 0x46) {
      if (uVar1 != 0x3e) {
        return 0;
      }
    }
    else if (uVar1 != 0x77) {
      return 0;
    }
  }
  FUN_802c571c(param_1,3,local_18);
  return local_18[0] & 0xf;
}


/* 0x802c5fc8 */

undefined4 FUN_802c5fc8(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uVar2;
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  ushort local_20 [4];

  local_28 = 0;
  local_24 = 0;
  FUN_802bd924(param_1,&local_28,&local_24);
  uVar2 = FUN_805607bc(local_28,local_24);
  FUN_804ba480(local_28);
  iVar1 = FUN_8055f408(local_28,uVar2,0x1f,local_20);
  if ((((iVar1 != 0) && (iVar1 = FUN_8055f0b0(local_28,uVar2,0x1f,local_20[0] | 0x80), iVar1 != 0))
      && (iVar1 = FUN_8055f408(local_28,uVar2,param_2,param_3), iVar1 != 0)) &&
     (iVar1 = FUN_8055f408(local_28,uVar2,0x1f,local_20), iVar1 != 0)) {
    local_20[0] = local_20[0] & 0xff7f;
    iVar1 = FUN_8055f0b0(local_28,uVar2,0x1f);
    if (iVar1 != 0) {
      FUN_804ba4c0(local_28);
      return 1;
    }
  }
  FUN_804ba4c0(local_28);
  return 0;
}


/* 0x802c60f0 */

undefined4 FUN_802c60f0(undefined2 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined1 uVar2;
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  ushort local_20 [4];

  local_28 = 0;
  local_24 = 0;
  FUN_802bd924(param_1,&local_28,&local_24);
  uVar2 = FUN_805607bc(local_28,local_24);
  FUN_804ba480(local_28);
  iVar1 = FUN_8055f408(local_28,uVar2,0x1f,local_20);
  if ((((iVar1 != 0) && (iVar1 = FUN_8055f0b0(local_28,uVar2,0x1f,local_20[0] | 0x80), iVar1 != 0))
      && (iVar1 = FUN_8055f0b0(local_28,uVar2,param_2,param_3), iVar1 != 0)) &&
     (iVar1 = FUN_8055f408(local_28,uVar2,0x1f,local_20), iVar1 != 0)) {
    local_20[0] = local_20[0] & 0xff7f;
    iVar1 = FUN_8055f0b0(local_28,uVar2,0x1f);
    if (iVar1 != 0) {
      FUN_804ba4c0(local_28);
      return 1;
    }
  }
  FUN_804ba4c0(local_28);
  return 0;
}


/* 0x802c6218 */

undefined4 FUN_802c6218(undefined2 param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = 0;
  if ((0x3a < param_2) || (iVar1 = *(int *)(param_2 * 4 + -0x7f61ebc0), iVar1 == 0xff)) {
    return 0;
  }
  FUN_802bd924(param_1,&local_18,&local_14);
  iVar1 = FUN_802bd458(local_18,local_14,iVar1,auStack_20);
  if (iVar1 == 0) {
    return local_1c;
  }
  return 0;
}


/* 0x802c62ac */

void FUN_802c62ac(void)

{
                    /* WARNING: Could not recover jumptable at 0x802c62bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_806a9750)();
  return;
}


/* 0x802c64b8 */

undefined1 FUN_802c64b8(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined2 uVar4;
  undefined1 uVar5;

  uVar1 = FUN_802ce514();
  if (param_1 < uVar1) {
    iVar2 = FUN_802c9148(param_1,param_2);
    uVar5 = 0;
    if (iVar2 == 0) {
      sVar3 = FUN_802cea5c(param_1,param_2 + 1U & 0xffff);
      if (sVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar4 = FUN_802ce858();
        uVar5 = FUN_802cf424(uVar4);
      }
    }
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


/* 0x802c6540 */

void FUN_802c6540(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar3;
  int iVar1;
  undefined4 uVar2;

  uVar3 = FUN_802bd900();
  uVar3 = FUN_802ce858(uVar3);
  iVar1 = FUN_802cf228(uVar3);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_802cf340(uVar3);
  if (iVar1 == 0) {
    uVar2 = FUN_802cf8e4(uVar3);
    FUN_802cf9b4(uVar2,uVar3);
  }
  uVar2 = FUN_802cee4c(uVar3);
  switch(uVar2) {
  default:
    goto switchD_802c65cc_caseD_2;
  case 0x46:
  case 0x80:
    uVar2 = 1;
    break;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x81:
    uVar2 = 0;
  }
  iVar1 = FUN_805baa50(param_1,param_2,uVar2);
  if (iVar1 == 0) {
    FUN_802cfa20(uVar3,1);
switchD_802c65cc_caseD_2:
    FUN_800ee3fc(0x32);
  }
  return;
}


/* 0x802c6630 */

bool FUN_802c6630(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  uint local_20 [2];
  undefined1 auStack_18 [8];
  undefined4 local_10;
  uint local_c;

  FUN_802bd924(param_1,&local_10,&local_c);
  local_20[1] = 0;
  local_20[0] = 0;
  uVar2 = local_c;
  if ((int)local_c < 0) {
    uVar2 = local_c + 0x1f;
  }
  local_20[(int)uVar2 >> 5] = local_20[(int)uVar2 >> 5] | 1 << (local_c & 0x1f);
  iVar1 = FUN_802bc1d0(local_10,local_20[0],local_20[1],auStack_18);
  return iVar1 == 0;
}


/* 0x802c66b0 */

undefined4 FUN_802c66b0(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_20 [2];
  undefined1 auStack_18 [8];
  undefined4 local_10;
  uint local_c;

  FUN_802bd924(param_1,&local_10,&local_c);
  local_20[1] = 0;
  local_20[0] = 0;
  uVar3 = local_c;
  if ((int)local_c < 0) {
    uVar3 = local_c + 0x1f;
  }
  local_20[(int)uVar3 >> 5] = local_20[(int)uVar3 >> 5] | 1 << (local_c & 0x1f);
  iVar1 = FUN_802bc1ac(local_10,local_20[0],local_20[1],auStack_18);
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_80570520(local_10,local_c,0);
    uVar2 = 0;
    if (iVar1 == 0) {
      FUN_802c530c(param_1,0);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x802c676c */

bool FUN_802c676c(undefined2 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  uVar2 = param_2 & 1;
  if ((param_2 & 2) != 0) {
    uVar2 = uVar2 | 2;
  }
  if ((param_2 & 4) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((param_2 & 8) != 0) {
    uVar2 = uVar2 | 8;
  }
  if ((param_2 & 0x10) != 0) {
    uVar2 = uVar2 | 0x10;
  }
  if ((param_2 & 0x20) != 0) {
    uVar2 = uVar2 | 0x20;
  }
  if (param_3 == 1) {
    uVar2 = uVar2 | 0x400;
  }
  else if (param_3 != 0) {
    if (param_3 == 2) {
      uVar2 = uVar2 | 0x800;
    }
    else if (param_3 == 3) {
      uVar2 = uVar2 | 0xc00;
    }
  }
  iVar1 = FUN_802bc450(local_18,local_14,uVar2);
  return iVar1 == 0;
}


/* 0x802c6838 */

bool FUN_802c6838(undefined2 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  iVar1 = FUN_802bc104(local_10,local_c,1);
  return iVar1 == 0;
}


/* 0x802c6878 */

bool FUN_802c6878(undefined2 param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_802c676c(param_1);
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_802c6838(param_1);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


/* 0x802c68b8 */

bool FUN_802c68b8(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  iVar1 = FUN_802bc494(local_10,local_c,param_2);
  return iVar1 == 0;
}


/* 0x802c6908 */

bool FUN_802c6908(undefined2 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  uVar3 = 10;
  uVar4 = 0;
  uVar2 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_802bd924(param_1,&local_20,&local_1c);
  if (param_2 == 0x20) {
LAB_802c6a4c:
    uVar3 = 1000;
LAB_802c6a50:
    uVar2 = 1;
  }
  else if (param_2 < 0x21) {
    if (param_2 == 4) {
LAB_802c6a24:
      uVar3 = 100;
      uVar2 = 0;
    }
    else if (param_2 < 5) {
      if (param_2 == 1) {
LAB_802c6a0c:
        uVar3 = 10;
        uVar2 = 0;
      }
      else if (param_2 == 2) {
        uVar3 = 10;
        goto LAB_802c6a50;
      }
    }
    else {
      if (param_2 == 8) goto LAB_802c6a34;
      if (param_2 == 0x10) {
LAB_802c6a40:
        uVar3 = 1000;
        uVar2 = 0;
      }
    }
  }
  else {
    if (param_2 == 0x100) {
      uVar4 = 2;
LAB_802c6a34:
      uVar3 = 100;
      goto LAB_802c6a50;
    }
    if (param_2 < 0x101) {
      if (param_2 == 0x40) {
        uVar4 = 2;
        uVar3 = 10;
        goto LAB_802c6a50;
      }
      if (param_2 == 0x80) {
        uVar4 = 2;
        goto LAB_802c6a0c;
      }
    }
    else {
      if (param_2 == 0x400) {
        uVar4 = 2;
        goto LAB_802c6a4c;
      }
      if (param_2 < 0x401) {
        if (param_2 == 0x200) {
          uVar4 = 2;
          goto LAB_802c6a24;
        }
      }
      else if (param_2 == 0x800) {
        uVar4 = 2;
        goto LAB_802c6a40;
      }
    }
  }
  iVar1 = FUN_802bc168(local_20,local_1c,uVar3);
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = FUN_802bbf60(local_20,local_1c,uVar2);
  if (iVar1 != 0) {
    return false;
  }
  iVar1 = FUN_802bbe94(local_20,local_1c,uVar4);
  if (iVar1 != 0) {
    return false;
  }
  uVar2 = 0;
  if (param_3 == 1) {
    uVar3 = 1;
  }
  else {
    if (param_3 == 0) {
      uVar2 = 0;
    }
    else {
      if (param_3 != 2) {
        uVar2 = 0;
        if (param_3 == 3) {
          uVar2 = 1;
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        goto LAB_802c6aec;
      }
      uVar2 = 1;
    }
    uVar3 = 0;
  }
LAB_802c6aec:
  iVar1 = FUN_802bc018(local_20,local_1c,uVar3,uVar2);
  return iVar1 == 0;
}


/* 0x802c6b24 */

undefined4 FUN_802c6b24(void)

{
  uint uVar1;
  undefined2 uVar4;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_802bd900();
  uVar4 = FUN_802ce858(uVar1 & 0xffff);
  iVar2 = FUN_802cee4c(uVar4);
  uVar3 = 1;
  if (iVar2 == 0x78) {
    uVar3 = *(undefined4 *)((uVar1 & 0xffff) * 4 + -0x7f6c1364);
  }
  return uVar3;
}


/* 0x802c6b7c */

void FUN_802c6b7c(void)

{
  undefined2 uVar1;

  uVar1 = FUN_802bd900();
  uVar1 = FUN_802ce858(uVar1);
  FUN_802c6bac(uVar1);
  return;
}


/* 0x802c6bac */

undefined4 FUN_802c6bac(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18 [4];

  local_20 = 0;
  local_1c = 0;
  FUN_802bd924(param_1,&local_20,&local_1c);
  iVar1 = FUN_802bc4d8(local_20,local_1c,0);
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = FUN_802c4b80(param_1);
  iVar1 = thunk_FUN_805e5124(s_BCM5228_80818700,uVar2);
  if (iVar1 == 0) {
LAB_802c6c58:
    iVar1 = FUN_802c571c(param_1,0x1e,local_18);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 0x1e;
    local_18[0] = local_18[0] | 8;
  }
  else {
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5238_80818708,uVar2);
    if (iVar1 == 0) goto LAB_802c6c58;
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5248_80818710,uVar2);
    if (iVar1 == 0) goto LAB_802c6c58;
    uVar2 = FUN_802c4b80(param_1);
    iVar1 = thunk_FUN_805e5124(s_BCM5201_80818718,uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_802c4b80(param_1);
      iVar1 = thunk_FUN_805e5124(s_BCM5401_80818720,uVar2);
      if (iVar1 != 0) {
        uVar2 = FUN_802c4b80(param_1);
        iVar1 = thunk_FUN_805e5124(s_BCM5402_80818728,uVar2);
        if (iVar1 != 0) {
          uVar2 = FUN_802c4b80(param_1);
          iVar1 = thunk_FUN_805e5124(s_BCM5404_80818730,uVar2);
          if (iVar1 != 0) {
            uVar2 = FUN_802c4b80(param_1);
            iVar1 = thunk_FUN_805e5124(s_BCM5424_34_80818738,uVar2);
            if (iVar1 != 0) {
              uVar2 = FUN_802c4b80(param_1);
              iVar1 = thunk_FUN_805e5124(s_BCM5464_80818744,uVar2);
              if (iVar1 != 0) {
                uVar2 = FUN_802c4b80(param_1);
                iVar1 = thunk_FUN_805e5124(s_BCM5466_8081874c,uVar2);
                if (iVar1 != 0) {
                  uVar2 = FUN_802c4b80(param_1);
                  iVar1 = thunk_FUN_805e5124(s_BCM5421_80818754,uVar2);
                  if (iVar1 != 0) {
                    uVar2 = FUN_802c4b80(param_1);
                    iVar1 = thunk_FUN_805e5124(s_BCM5421S_8081875c,uVar2);
                    if (iVar1 != 0) {
                      uVar2 = FUN_802c4b80(param_1);
                      iVar1 = thunk_FUN_805e5124(s_BCM5461_80818768,uVar2);
                      if (iVar1 != 0) goto LAB_802c6e50;
                    }
                    local_18[0] = 0;
                    iVar1 = FUN_802c571c(param_1,0,local_18);
                    if (iVar1 == 0) {
                      return 0;
                    }
                    uVar2 = 0;
                    local_18[0] = local_18[0] | 0x4000;
                    goto LAB_802c6e38;
                  }
                }
              }
            }
          }
        }
      }
      iVar1 = FUN_802c578c(param_1,0x18,0x3a2);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_802cdbe4(local_20,local_1c,0);
      goto LAB_802c6e50;
    }
    iVar1 = FUN_802c571c(param_1,0x10,local_18);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 0x10;
    local_18[0] = local_18[0] | 0x2000;
  }
LAB_802c6e38:
  iVar1 = FUN_802c578c(param_1,uVar2);
  if (iVar1 == 0) {
    return 0;
  }
LAB_802c6e50:
  uVar2 = FUN_802cee4c(param_1);
  switch(uVar2) {
  case 2:
  case 3:
  case 0x46:
  case 0x75:
  case 0x76:
  case 0x79:
  case 0x80:
  case 0x81:
    FUN_802cfa20(param_1,0);
    return 1;
  case 0x78:
    uVar3 = FUN_802ce764(param_1);
    *(undefined4 *)((uVar3 & 0xffff) * 4 + -0x7f6c1364) = 0;
    return 1;
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x82:
    FUN_802c4e94(param_1,0);
  }
  return 1;
}


/* 0x802c6ee0 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_802c6ee0(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ushort uVar6;
  undefined4 local_20;
  undefined4 local_1c;
  ushort local_18 [4];

  local_20 = 0;
  local_1c = 0;
  FUN_802bd924(param_1,&local_20,&local_1c);
  iVar1 = FUN_802cee4c(param_1);
  uVar2 = FUN_802c4b80(param_1);
  iVar3 = thunk_FUN_805e5124(s_BCM5228_80818770,uVar2);
  if (iVar3 == 0) {
LAB_802c6f84:
    iVar1 = FUN_802c571c(param_1,0x1e,local_18);
    if (iVar1 != 0) {
      local_18[0] = local_18[0] & 0xfff7;
      iVar1 = FUN_802c578c(param_1,0x1e);
      if ((iVar1 != 0) && (iVar1 = FUN_802c571c(param_1,0x1a,local_18), iVar1 != 0)) {
        uVar2 = 0x1a;
        local_18[0] = local_18[0] | 0x4000;
        uVar6 = local_18[0];
LAB_802c7254:
        iVar1 = FUN_802c578c(param_1,uVar2,uVar6);
LAB_802c725c:
        if (iVar1 == 0) {
          return false;
        }
        goto switchD_802c7284_caseD_2;
      }
    }
switchD_802c7284_caseD_4:
    bVar5 = false;
  }
  else {
    uVar2 = FUN_802c4b80(param_1);
    iVar3 = thunk_FUN_805e5124(s_BCM5238_80818778,uVar2);
    if (iVar3 == 0) goto LAB_802c6f84;
    uVar2 = FUN_802c4b80(param_1);
    iVar3 = thunk_FUN_805e5124(s_BCM5248_80818780,uVar2);
    if (iVar3 == 0) goto LAB_802c6f84;
    uVar2 = FUN_802c4b80(param_1);
    iVar3 = thunk_FUN_805e5124(s_BCM5424_34_80818788,uVar2);
    if (iVar3 == 0) {
      uVar2 = 0x18;
      uVar6 = 0x382;
      goto LAB_802c7254;
    }
    uVar2 = FUN_802c4b80(param_1);
    iVar3 = thunk_FUN_805e5124(s_BCM5461_80818794,uVar2);
    if (iVar3 != 0) {
      uVar2 = FUN_802c4b80(param_1);
      iVar3 = thunk_FUN_805e5124(s_BCM5464_8081879c,uVar2);
      if (iVar3 == 0) goto LAB_802c7074;
      uVar2 = FUN_802c4b80(param_1);
      iVar3 = thunk_FUN_805e5124(s_BCM5482_808187a4,uVar2);
      if (iVar3 == 0) goto LAB_802c7074;
      uVar2 = FUN_802c4b80(param_1);
      iVar3 = thunk_FUN_805e5124(s_BCM5466_808187ac,uVar2);
      if (iVar3 == 0) {
        if (iVar1 != 0x77) {
          iVar1 = FUN_805baa50(local_20,local_1c,iVar1 == 0x46 || iVar1 == 0x80);
          if (iVar1 != 0) {
            return false;
          }
          iVar1 = FUN_802ed904(param_1,1);
          goto joined_r0x802c7158;
        }
        iVar1 = FUN_802edcf0(param_1,0);
        goto LAB_802c725c;
      }
      uVar2 = FUN_802c4b80(param_1);
      iVar3 = thunk_FUN_805e5124(s_BCM5421S_808187b4,uVar2);
      if (iVar3 != 0) {
        switch(iVar1) {
        case 2:
        case 3:
          break;
        default:
          goto switchD_802c7284_caseD_4;
        case 0x46:
        case 0x75:
        case 0x76:
        case 0x79:
        case 0x80:
        case 0x81:
          goto LAB_802c7290;
        case 0x78:
          uVar4 = FUN_802ce764(param_1);
          *(undefined4 *)((uVar4 & 0xffff) * 4 + -0x7f6c1364) = 1;
          break;
        case 0x7a:
        case 0x7c:
        case 0x7d:
        case 0x7e:
        case 0x82:
          FUN_802c4e94(param_1,1);
          FUN_802c828c(param_1,4,0,local_18);
          if ((local_18[0] & 0x800) != 0) {
            local_18[0] = local_18[0] | 0x8000;
            FUN_802c82fc(param_1,4,0);
          }
        }
        goto switchD_802c7284_caseD_2;
      }
      local_18[0] = 0;
      iVar3 = FUN_802c571c(param_1,0,local_18);
      if (iVar3 != 0) {
        local_18[0] = local_18[0] & 0xb7ff;
        iVar3 = FUN_802c578c(param_1,0);
        if (iVar3 != 0) {
          if ((iVar1 - 0x75U < 2 || iVar1 == 0x79) || (iVar1 == 0x81)) {
            iVar1 = FUN_802c578c(param_1,0x18,0xb82);
            if (iVar1 != 0) {
              iVar1 = FUN_802c578c(param_1,0x1c,0x9060);
              goto joined_r0x802c7158;
            }
          }
          else {
            iVar1 = FUN_802c578c(param_1,0x18,0x382);
            if (iVar1 != 0) {
              iVar1 = FUN_802cf228(param_1);
              if (iVar1 != 0) {
                uVar2 = 0x1c;
                uVar6 = 0x9040;
                goto LAB_802c7254;
              }
              goto switchD_802c7284_caseD_2;
            }
          }
        }
      }
      goto switchD_802c7284_caseD_4;
    }
LAB_802c7074:
    local_18[0] = 0;
    iVar3 = FUN_802c571c(param_1,0,local_18);
    if (iVar3 == 0) goto switchD_802c7284_caseD_4;
    local_18[0] = local_18[0] & 0xbfff;
    iVar3 = FUN_802c578c(param_1,0);
    if (iVar3 == 0) goto switchD_802c7284_caseD_4;
    if (iVar1 == 0x77) {
      iVar1 = FUN_802ed904(param_1,0);
      goto LAB_802c725c;
    }
    iVar1 = FUN_802ed904(param_1,1);
joined_r0x802c7158:
    if (iVar1 == 0) goto switchD_802c7284_caseD_4;
LAB_802c7290:
    FUN_802cfa20(param_1,1);
switchD_802c7284_caseD_2:
    iVar1 = FUN_802bc4d8(local_20,local_1c,1);
    bVar5 = iVar1 == 0;
  }
  return bVar5;
}


/* 0x802c7354 */

bool FUN_802c7354(undefined2 param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  local_c = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  iVar1 = FUN_802bc214(local_10,local_c,1);
  return iVar1 == 0;
}


/* 0x802c73e4 */

void FUN_802c73e4(undefined2 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  FUN_802bd924(param_1,&local_10,&local_c);
  FUN_80481b78(local_10,local_c);
  return;
}


/* 0x802c7424 */

uint FUN_802c7424(void)

{
  uint uVar1;
  undefined1 auStack_80 [4];
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 auStack_28 [16];
  undefined4 local_18;

  FUN_805e5050(auStack_80,0,0x58);
  local_78 = 6;
  local_74 = 0xffffffff;
  local_70 = 0xffffffff;
  local_6c = 0xffffffff;
  local_7c = 2;
  local_68 = 0x18;
  local_64 = 0x19;
  uVar1 = FUN_80484f10(0,auStack_28);
  if (-1 < (int)uVar1) {
    FUN_80485124(0,local_18);
    uVar1 = FUN_80485068(0,local_18);
    if (((-1 < (int)uVar1) && (uVar1 = FUN_804860b4(0,local_18,auStack_80), -1 < (int)uVar1)) &&
       (uVar1 = FUN_80484f10(1,auStack_28), -1 < (int)uVar1)) {
      FUN_80485124(1,local_18);
      uVar1 = FUN_80485068(1,local_18);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_804860b4(1,local_18,auStack_80);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x802c7514 */

void FUN_802c7514(void)

{
  FUN_8040dd94(0,s_modreg_egr_port_my_modid_1_808187c0);
  FUN_8040dd94(1,s_modreg_egr_port_my_modid_2_808187dc);
  FUN_8040dd94(0,s_modreg_iegr_port_my_modid_1_808187f8);
  FUN_8040dd94(1,s_modreg_iegr_port_my_modid_2_80818814);
  FUN_8040dd94(0,s_modreg_xport_config_my_modid_1_80818830);
  FUN_8040dd94(1,s_modreg_xport_config_my_modid_2_80818850);
  FUN_8040dd94(0,s_mod_modport_map_1_1_higig_port_b_80818870);
  FUN_8040dd94(0,s_mod_modport_map_2_1_higig_port_b_80818898);
  FUN_8040dd94(1,s_mod_modport_map_1_1_higig_port_b_808188c0);
  FUN_8040dd94(1,s_mod_modport_map_2_1_higig_port_b_808188e8);
  FUN_8040dd94(0,s_mod_port_24_4_CML_2_80818910);
  FUN_8040dd94(1,s_mod_port_24_4_CML_2_80818924);
  FUN_8040dd94(0,s_set_cmic_xgxs_pll_control_1_0x30_80818938);
  FUN_8040dd94(1,s_set_cmic_xgxs_pll_control_1_0x30_8081895c);
  FUN_802c7424();
  return;
}


/* 0x802c7614 */

undefined4 FUN_802c7614(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  uVar1 = FUN_802cec0c();
  FUN_802bd578(param_1,uVar1);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = 0;
  for (uVar5 = *(uint *)(*piVar3 + 0x228);
      (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar3 + 0x22c))); uVar5 = uVar5 + 1) {
    uVar2 = uVar5;
    if ((int)uVar5 < 0) {
      uVar2 = uVar5 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x230) >> (uVar5 & 0x1f) & 1) != 0) {
      uVar1 = FUN_805a09a8(param_1,0x663,uVar5,0);
      FUN_8059f22c(param_1,0x663,uVar1,0,3);
      uVar1 = FUN_805a09a8(param_1,0x66f,uVar5,0);
      FUN_8059f22c(param_1,0x66f,uVar1,0,0x89);
      uVar1 = FUN_805a09a8(param_1,0x666,uVar5,0);
      FUN_8059f22c(param_1,0x666,uVar1,0,0x11);
      uVar1 = FUN_805a09a8(param_1,0x673,uVar5,0);
      FUN_8059f22c(param_1,0x673,uVar1,0,0x3fe8);
      uVar1 = FUN_805a09a8(param_1,0x66c,uVar5,0);
      FUN_8059f22c(param_1,0x66c,uVar1,0,0x3fe8);
      uVar1 = FUN_805a09a8(param_1,0x9bb,uVar5,0);
      FUN_8059f32c(param_1,uVar1,3);
      iVar4 = param_1 * 0x58;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x194) = 3;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x194) = 3;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x198) = 3;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x198) = 3;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x1a8) = 0x3854;
      *(undefined4 *)(*(int *)(iVar4 + -0x7f517af4) + 0x1a8) = 0x884de000;
      uVar1 = FUN_805a09a8(param_1,0x678,uVar5,0);
      uVar1 = FUN_8059f22c(param_1,0x678,uVar1,0,0x80191);
    }
  }
  return uVar1;
}


/* 0x802c78d8 */

void FUN_802c78d8(void)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  uint local_18 [2];

  FUN_802ced38(0);
  for (uVar5 = 0; uVar1 = FUN_802ce514(), uVar5 < uVar1; uVar5 = uVar5 + 1) {
    uVar3 = FUN_802ced38(uVar5);
    FUN_802bc9fc(uVar3,local_18);
    uVar1 = 0;
    do {
      uVar4 = uVar1;
      if ((int)uVar1 < 0) {
        uVar4 = uVar1 + 0x1f;
      }
      if ((local_18[(int)uVar4 >> 5] >> (uVar1 & 0x1f) & 1) != 0) {
        iVar2 = FUN_802baaec(uVar3,uVar1,1);
        if (iVar2 != 0) {
          FUN_800edcbc(s_hp56xx_port_c_80818980,0xcae,0x102,PTR_s_internal_error_8072c904);
        }
        iVar2 = FUN_802bbaa0(uVar3,uVar1,4);
        if (iVar2 != 0) {
          FUN_800edcbc(s_hp56xx_port_c_80818990,0xcb2,0x102,PTR_s_internal_error_8072c904);
        }
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 0x40);
    FUN_802c7614(uVar3);
  }
  FUN_802c7514();
  return;
}


/* 0x802c7a08 */

undefined4 FUN_802c7a08(undefined2 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ushort local_20 [4];

  iVar1 = FUN_802cee4c(param_1);
  if (iVar1 == 0 || iVar1 == 2) {
    return 0;
  }
  iVar2 = FUN_802c51ac(param_1);
  if (iVar2 != 0) {
    FUN_802c5114(param_1);
  }
  FUN_802c550c(param_1);
  if ((param_2 & 0x1000) == 0) {
    iVar2 = FUN_802c6908(param_1,param_2,0);
    if (iVar2 != 0) {
      if ((iVar1 == 0x3e || iVar1 == 0x45) && ((param_2 & 0x100) != 0)) {
        FUN_802c5dd4(param_1,3);
        FUN_802c571c(param_1,0x18,local_20);
        local_20[0] = local_20[0] | 0x4000;
        FUN_802c578c(param_1,0x18);
      }
      if ((iVar1 == 0x77) && ((param_2 & 0x540) != 0)) {
        FUN_802c571c(param_1,0x1e,local_20);
        local_20[0] = local_20[0] | 0x1000;
        FUN_802c578c(param_1,0x1e);
      }
      goto LAB_802c7b40;
    }
  }
  else {
    iVar1 = FUN_802c6878(param_1,param_2,0);
    if (iVar1 != 0) {
LAB_802c7b40:
      FUN_802c530c(param_1,4);
      return 1;
    }
  }
  return 0;
}


/* 0x802c7b6c */

uint FUN_802c7b6c(undefined2 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort local_18;
  ushort local_16 [3];

  uVar3 = 0;
  uVar1 = FUN_802cee4c(param_1);
  if (uVar1 != 0x45) {
    if (uVar1 < 0x46) {
      if (uVar1 != 0x3e) {
        return 0;
      }
    }
    else if (uVar1 != 0x77) {
      return 0;
    }
  }
  iVar2 = FUN_802c571c(param_1,2,&local_18);
  if (iVar2 != 0) {
    iVar2 = FUN_802c571c(param_1,3,local_16);
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = (uint)local_18 << 0x10 | local_16[0] & 0xfff0;
  }
  return uVar3;
}


/* 0x802c7c24 */

undefined4 FUN_802c7c24(undefined2 param_1,undefined4 param_2)

{
  undefined2 uVar3;
  undefined4 uVar1;
  int iVar2;
  char *pcVar4;
  undefined2 local_18 [4];

  uVar3 = FUN_802ce858(param_1);
  uVar1 = FUN_802cee4c(uVar3);
  switch(uVar1) {
  case 0x3e:
  case 0x45:
  case 0x46:
  case 0x77:
  case 0x80:
    iVar2 = FUN_802c571c(uVar3,param_2,local_18);
    if (iVar2 == 0) {
      FUN_805f2918(s_An_error_occurred_while_reading_P_808189a0,param_1);
      return 0;
    }
    FUN_805f2918(s_Port__d__Register__ld__0x_x_808189d0,param_1,param_2,local_18[0]);
    return 1;
  default:
    pcVar4 = s_Invalid_port_type_80818a28;
    break;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x81:
  case 0x82:
    pcVar4 = s_This_port_does_not_have_an_SMII__808189f0;
  }
  FUN_805f2918(pcVar4);
  return 1;
}


/* 0x802c7d04 */

undefined4 FUN_802c7d04(undefined2 param_1)

{
  undefined2 uVar3;
  undefined4 uVar1;
  int iVar2;

  uVar3 = FUN_802ce858(param_1);
  uVar1 = FUN_802cee4c(uVar3);
  switch(uVar1) {
  case 0x3e:
  case 0x45:
  case 0x46:
  case 0x77:
  case 0x80:
    iVar2 = FUN_802c57fc(uVar3);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    break;
  default:
    FUN_805f2918(s_Invalid_port_type_80818a3c);
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x81:
  case 0x82:
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802c7d88 */

void FUN_802c7d88(undefined2 param_1)

{
  undefined2 uVar3;
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar4;

  uVar3 = FUN_802ce858(param_1);
  uVar1 = FUN_802cee4c(uVar3);
  switch(uVar1) {
  case 0x3e:
  case 0x45:
  case 0x46:
  case 0x77:
  case 0x80:
    uVar1 = FUN_802c7b6c(uVar3);
    uVar2 = FUN_802c5f40(uVar3);
    FUN_805f2918(s_Port__d_Phy_Id___0x_lx__Phy_Veri_80818a50,param_1,uVar1,uVar2);
    return;
  default:
    pcVar4 = s_Invalid_port_type_80818ab4;
    break;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x81:
  case 0x82:
    pcVar4 = s_This_port_does_not_have_an_SMII__80818a7c;
  }
  FUN_805f2918(pcVar4);
  return;
}


/* 0x802c7e44 */

void FUN_802c7e44(undefined2 param_1)

{
  undefined2 uVar3;
  undefined4 uVar1;
  int iVar2;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort local_20 [4];

  local_20[0] = 0;
  uVar3 = FUN_802ce858(param_1);
  FUN_805f2918(s_Port__d_Registers_80818ac8,param_1);
  uVar1 = FUN_802cee4c(uVar3);
  switch(uVar1) {
  case 0x3e:
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      if (uVar6 == 7) {
        uVar5 = 0x10;
      }
      if (uVar5 == 0x12) {
        uVar5 = 0x18;
      }
      FUN_802c571c(uVar3,uVar5,local_20);
      uVar6 = uVar5 + 1;
      FUN_805f2918(s_Xceiver_Reg__ld_0x_lx____0x_04x_80818adc,uVar5,uVar5,local_20[0]);
    } while (uVar6 < 0x20);
    break;
  case 0x45:
    uVar6 = 0;
    do {
      uVar5 = uVar6;
      if (uVar6 == 7) {
        uVar5 = 0x10;
      }
      if (uVar5 == 0x12) {
        uVar5 = 0x18;
      }
      FUN_802c571c(uVar3,uVar5,local_20);
      uVar6 = uVar5 + 1;
      FUN_805f2918(s_Xceiver_Reg__ld_0x_lx____0x_04x_80818b00,uVar5,uVar5,local_20[0]);
    } while (uVar6 < 0x1f);
    break;
  case 0x46:
  case 0x77:
  case 0x80:
    goto LAB_802c7f88;
  case 0x75:
  case 0x76:
  case 0x78:
  case 0x79:
  case 0x81:
    iVar2 = FUN_802cf228(uVar3);
    if (iVar2 == 0) {
      pcVar4 = s_This_port_does_not_have_an_SMII__80818b24;
      goto LAB_802c80d4;
    }
LAB_802c7f88:
    uVar6 = 0;
    do {
      if (uVar6 == 0xb) {
        uVar6 = 0xf;
      }
      if (uVar6 == 0x15) {
        uVar6 = 0x18;
      }
      if (uVar6 == 0x18) {
        uVar5 = 0;
        do {
          local_20[0] = (ushort)(uVar5 << 0xc) | 7;
          FUN_802c578c(uVar3,0x18,uVar5 << 0xc & 0xf007 | 7);
          FUN_802c571c(uVar3,0x18,local_20);
          uVar7 = uVar5 + 1;
          FUN_805f2918(s_Xceiver_Reg__ld_0x_lx___shadow_0_80818b5c,0x18,0x18,uVar5,local_20[0]);
          uVar5 = uVar7;
        } while (uVar7 < 8);
      }
      else if (uVar6 == 0x1c) {
        uVar5 = 2;
        do {
          local_20[0] = (ushort)(uVar5 << 10);
          FUN_802c578c(uVar3,0x1c,uVar5 << 10 & 0xfc00);
          FUN_802c571c(uVar3,0x1c,local_20);
          uVar7 = uVar5 + 1;
          FUN_805f2918(s_Xceiver_Reg__ld_0x_lx___shadow_0_80818b8c,0x1c,0x1c,uVar5,local_20[0]);
          uVar5 = uVar7;
        } while (uVar7 < 0x20);
      }
      else {
        FUN_802c571c(uVar3,uVar6,local_20);
        FUN_802c571c(uVar3,uVar6,local_20);
        FUN_805f2918(s_Xceiver_Reg__ld_0x_lx____0x_04x_80818bbc,uVar6,uVar6,local_20[0]);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x1d);
    break;
  case 0x7a:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x82:
    pcVar4 = s_This_port_does_not_have_an_SMII__80818be0;
LAB_802c80d4:
    FUN_805f2918(pcVar4);
  }
  FUN_805f2918(&DAT_80818c18);
  return;
}


/* 0x802c810c */

void FUN_802c810c(undefined2 param_1)

{
  undefined2 uVar2;
  undefined4 uVar1;
  char *pcVar3;

  uVar2 = FUN_802ce858(param_1);
  uVar1 = FUN_802cee4c(uVar2);
  switch(uVar1) {
  case 0x3e:
    pcVar3 = s_Port__d___10_100T_80818c1c;
    break;
  default:
    FUN_805f2918(s_Invalid_port_type_or_no_transcei_80818d48);
    return;
  case 0x45:
    pcVar3 = s_Port__d___100FX_80818c30;
    break;
  case 0x46:
    pcVar3 = s_Port__d___100FX_SFP_80818c44;
    break;
  case 0x75:
    pcVar3 = s_Port__d___1000SX_80818c84;
    break;
  case 0x76:
    pcVar3 = s_Port__d___1000LX_80818c70;
    break;
  case 0x77:
    pcVar3 = s_Port__d___1000T_80818c5c;
    break;
  case 0x78:
    pcVar3 = s_Port__d___1000CX_80818c98;
    break;
  case 0x79:
    pcVar3 = s_Port__d___1000LH_80818cac;
    break;
  case 0x7a:
    pcVar3 = s_Port__d___TenGig_CX4_80818cd8;
    break;
  case 0x7c:
    pcVar3 = s_Port__d___TenGig_SR_80818cf0;
    break;
  case 0x7d:
    pcVar3 = s_Port__d___TenGig_ER_80818d08;
    break;
  case 0x7e:
    pcVar3 = s_Port__d___TenGig_LR_80818d20;
    break;
  case 0x7f:
    pcVar3 = s_Port__d___1000TX_SFP_80818cc0;
    break;
  case 0x80:
  case 0x81:
  case 0x82:
    uVar1 = FUN_802cf340(uVar2);
    uVar1 = FUN_802f5750(uVar1);
    FUN_805f2918(s_Port__d____s_80818d38,param_1,uVar1);
    return;
  }
  FUN_805f2918(pcVar3,param_1);
  return;
}


/* 0x802c8284 */

void FUN_802c8284(void)

{
  return;
}


/* 0x802c828c */

bool FUN_802c828c(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  iVar1 = FUN_8055fc44(local_18,0x10,param_2,param_3,param_4);
  return iVar1 == 0;
}


/* 0x802c82fc */

bool FUN_802c82fc(undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_802bd924(param_1,&local_18,&local_14);
  iVar1 = FUN_8055f848(local_18,0x10,param_2,param_3,param_4);
  return iVar1 == 0;
}


/* 0x802c8370 */

undefined4 FUN_802c8370(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort local_20 [4];

  iVar1 = FUN_802c82fc(param_1,param_2,0,0x8000);
  if (iVar1 != 0) {
    FUN_800ee468(5);
    uVar2 = FUN_800eee08(1);
    do {
      FUN_802c828c(param_1,param_2,0,local_20);
      if ((local_20[0] & 0x8000) == 0) {
        return 1;
      }
      uVar3 = FUN_800eeed0(uVar2,1);
    } while (uVar3 < 0x3e9);
  }
  return 0;
}


/* 0x802c844c */

void FUN_802c844c(undefined2 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  short local_28 [4];

  uVar1 = FUN_802ceb70(param_1);
  FUN_805f2918(s_Port__d_Registers_80818d78,param_1);
  uVar3 = 0;
  do {
    if (uVar3 == 8) {
      uVar3 = 0x8000;
    }
    bVar4 = 0;
    do {
      bVar2 = 0;
      do {
        FUN_8055fc44(uVar1,bVar2,bVar4,uVar3 & 0xffff,local_28);
        if (local_28[0] != -1) {
          FUN_805f2918(s_MYXceiver_Chip__lx__Addr__u__dev_80818d8c,uVar1,bVar2,bVar4,uVar3,
                       local_28[0]);
        }
        bVar2 = bVar2 + 1;
      } while (bVar2 < 0x20);
      bVar4 = bVar4 + 1;
    } while (bVar4 < 0x20);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x8082);
  FUN_805f2918(&DAT_80818dc8);
  return;
}


/* 0x802c8568 */

void FUN_802c8568(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                 ushort param_5)

{
  ushort uVar1;
  undefined2 local_28 [4];

  uVar1 = 0;
  if (param_5 != 0) {
    do {
      FUN_8055fc44(param_1,param_2,param_3,param_4,local_28);
      uVar1 = uVar1 + 1;
      FUN_805f2918(s_MyRead__Chip__x__prtad__u__devad_80818dcc,param_1,param_2,param_3,param_4,
                   local_28[0]);
    } while (uVar1 < param_5);
  }
  FUN_805f2918(&DAT_80818e04);
  return;
}


/* 0x802c8630 */

void FUN_802c8630(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                 undefined2 param_5,ushort param_6)

{
  ushort uVar1;

  uVar1 = 0;
  if (param_6 != 0) {
    do {
      FUN_8055f848(param_1,param_2,param_3,param_4,param_5);
      FUN_805f2918(s_MWrite__Chip__x__prtad__u__devad_80818e08,param_1,param_2,param_3,param_4,
                   param_5);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_6);
  }
  FUN_805f2918(&DAT_80818e44);
  return;
}


/* 0x802c8700 */

undefined4 FUN_802c8700(undefined2 param_1,int param_2)

{
  uint uVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort local_18 [4];

  uVar1 = FUN_802cee4c(param_1);
  if (uVar1 == 0x77) {
    if (param_2 == 0) {
      sVar2 = FUN_802ed2bc(param_1,0x1b,0xfffd,0,1);
      if (sVar2 == 0) {
        return 0;
      }
      FUN_802c571c(param_1,0x10,local_18);
      local_18[0] = local_18[0] & 0xfffe;
    }
    else {
      sVar2 = FUN_802ed2bc(param_1,0x1b,0xffff,2,1);
      if (sVar2 == 0) {
        return 0;
      }
      FUN_802c571c(param_1,0x10,local_18);
      local_18[0] = local_18[0] | 1;
    }
    FUN_802c578c(param_1,0x10,local_18[0]);
    return 1;
  }
  if (uVar1 < 0x78) {
    if (uVar1 == 0x3e) {
      return 1;
    }
    if (uVar1 < 0x3f) {
      if ((uVar1 < 4) && (1 < uVar1)) {
        return 1;
      }
    }
    else if (0x74 < uVar1) goto LAB_802c885c;
  }
  else if (uVar1 < 0x80) {
    if (0x7b < uVar1) {
      return 1;
    }
    if (uVar1 == 0x79) {
LAB_802c885c:
      if (param_2 == 0) {
        uVar3 = 0xfffd;
        uVar4 = 0;
      }
      else {
        uVar3 = 0xffff;
        uVar4 = 2;
      }
      sVar2 = FUN_802ed2bc(param_1,0x1b,uVar3,uVar4,1);
      if (sVar2 == 0) {
        return 0;
      }
      return 1;
    }
    if (uVar1 == 0x7a) {
      return 1;
    }
  }
  else {
    if (uVar1 == 0x81) goto LAB_802c885c;
    if (uVar1 == 0x82) {
      return 1;
    }
  }
  sVar2 = FUN_802ed2bc(param_1,0x1b,0xfffd,0,1);
  if (sVar2 == 0) {
    return 0;
  }
  FUN_802c571c(param_1,0x10,local_18);
  local_18[0] = local_18[0] & 0xfffe;
  FUN_802c578c(param_1,0x10);
  return 0;
}


/* 0x802c8924 */

undefined4 FUN_802c8924(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) &&
     (1 < DAT_80889b40)) {
    uVar1 = FUN_8045f1ac();
  }
  return uVar1;
}


/* 0x802c898c */

undefined4 FUN_802c898c(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}


/* 0x802c8994 */

uint FUN_802c8994(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_804804cc(param_1,param_3,param_4,param_2);
  if ((-1 < (int)uVar1) && (uVar1 = FUN_804806ec(param_1,param_3,param_4,param_2), -1 < (int)uVar1))
  {
    uVar1 = FUN_80480358(param_1,param_3,param_4,param_2);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x802c8a24 */

undefined4 FUN_802c8a24(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_802bb950();
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802c8994(param_1,uVar1,param_3,param_4);
  }
  return uVar1;
}


/* 0x802c8aa8 */

void FUN_802c8aa8(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 * 0x2b8 + param_2 * 0x18 + -0x7f61fd18) = param_3;
  FUN_802baed4(param_1,param_2,1,0);
  return;
}


/* 0x802c8b00 */

void FUN_802c8b00(void)

{
  return;
}


/* 0x802c8b08 */

void FUN_802c8b08(void)

{
  return;
}


/* 0x802c8b10 */

int FUN_802c8b10(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint local_20 [2];

  uVar5 = 0x289;
  uVar1 = FUN_802bb950();
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = uVar1;
  if ((int)uVar1 < 0) {
    uVar2 = uVar1 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4;
  if ((*(uint *)(iVar3 + *piVar4 + 0x98) >> (uVar1 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar3 + *piVar4 + 0x120) >> (uVar1 & 0x1f) & 1) == 0) {
      if ((*(uint *)(iVar3 + *piVar4 + 0x1a8) >> (uVar1 & 0x1f) & 1) == 0) {
        return -4;
      }
      if ((*(uint *)(*piVar4 + 0xc) & 0x82000) == 0) {
        uVar5 = 0x97c;
      }
    }
    else if ((*(uint *)(*piVar4 + 0xc) & 0x82000) == 0) {
      uVar5 = 0x36e;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = uVar1;
    if ((int)uVar1 < 0) {
      uVar2 = uVar1 + 7;
    }
    uVar2 = 1 << (uVar1 + ((int)uVar2 >> 3) * -8 & 0x1f);
    uVar5 = 0x289;
  }
  uVar5 = FUN_805a09a8(param_1,uVar5,uVar1,0);
  iVar3 = FUN_8059ef3c(param_1,uVar5,local_20);
  if (-1 < iVar3) {
    if (param_3 == 0) {
      local_20[0] = local_20[0] & ~uVar2;
    }
    else {
      local_20[0] = local_20[0] | uVar2;
    }
    iVar3 = FUN_8059f32c(param_1,uVar5,local_20[0]);
  }
  return iVar3;
}


/* 0x802c8cac */

int FUN_802c8cac(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_18 [2];

  uVar4 = 0;
  piVar5 = (int *)&DAT_80ae8600;
  local_18[0] = 0;
  do {
    uVar1 = FUN_802ce514();
    if (uVar1 <= uVar4) {
      return 0;
    }
    if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) != 0) {
      uVar2 = FUN_805a09a8(uVar4,0x211,0xfffffff6,0);
      iVar3 = FUN_8059ef3c(uVar4,uVar2,local_18);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_805a0204(uVar4,0x211,local_18,0x4b8,0);
      uVar2 = FUN_805a09a8(uVar4,0x211,0xfffffff6,0);
      iVar3 = FUN_8059f32c(uVar4,uVar2,local_18[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    piVar5 = piVar5 + 1;
    uVar4 = uVar4 + 1;
  } while( true );
}


/* 0x802c8d88 */

undefined4 FUN_802c8d88(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = 0;
  iVar4 = -0x7f6c1350;
  iVar3 = 0;
  while( true ) {
    uVar2 = FUN_802ce514();
    bVar1 = uVar2 <= uVar5;
    uVar5 = uVar5 + 1;
    if (bVar1) break;
    *(undefined4 *)(iVar4 + 4) = 0;
    iVar4 = iVar4 + 8;
    *(undefined4 *)(iVar3 + -0x7f6c1350) = 0;
    iVar3 = iVar3 + 8;
  }
  return 1;
}


/* 0x802c8dfc */

void FUN_802c8dfc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;

  if (param_3 == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    puVar2 = (uint *)(((int)uVar1 >> 5) * 4 + param_1 * 8 + -0x7f6c1350);
    uVar1 = *puVar2 & ~(1 << (param_2 & 0x1f));
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    puVar2 = (uint *)(((int)uVar1 >> 5) * 4 + param_1 * 8 + -0x7f6c1350);
    uVar1 = *puVar2 | 1 << (param_2 & 0x1f);
  }
  *puVar2 = uVar1;
  return;
}


/* 0x802c8e98 */

undefined4 FUN_802c8e98(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar4 = 0;
  iVar2 = 0;
  for (uVar3 = 0; uVar1 = FUN_802ce514(), uVar3 < uVar1; uVar3 = uVar3 + 1) {
    if ((*(int *)(iVar2 + -0x7f6c1350) != 0) || (*(int *)(&DAT_8093ecb4 + iVar2) != 0)) {
      uVar4 = 1;
    }
    iVar2 = iVar2 + 8;
  }
  return uVar4;
}


/* 0x802c8f24 */

int FUN_802c8f24(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_802bb950();
  iVar2 = FUN_8047d2e8(param_1,uVar1,param_3,param_4);
  if (-1 < iVar2) {
    FUN_802c8dfc(param_1,uVar1,param_3 != 0 || param_4 != 0);
    iVar2 = FUN_802c8e98();
    if (iVar2 == 0) {
      iVar2 = FUN_802c8cac();
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = FUN_802c8924(param_1);
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x802c8fd8 */

uint FUN_802c8fd8(uint param_1)

{
  uint uVar1;

  uVar1 = (uint)((param_1 & 0xc00) != 0) << 10;
  if ((param_1 & 0x400) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}


/* 0x802c9010 */

void FUN_802c9010(void)

{
  FUN_80479020();
  return;
}


/* 0x802c9030 */

void FUN_802c9030(void)

{
  FUN_80479198();
  return;
}


/* 0x802c9050 */

void FUN_802c9050(void)

{
  FUN_804790dc();
  return;
}


/* 0x802c9070 */

undefined4 FUN_802c9070(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;

  param_2[1] = 0;
  *param_2 = param_2[1];
  uVar2 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
    FUN_800edcbc(s_hp56xx_port_c_80818e48,0x1291,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    do {
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
           (uVar2 & 0x1f) & 1) != 0) {
        param_2[(int)uVar1 >> 5] = param_2[(int)uVar1 >> 5] | 1 << (uVar2 & 0x1f);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x40);
  }
  return 0;
}


/* 0x802c9148 */

uint FUN_802c9148(int param_1,uint param_2)

{
  uint uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) == 0) {
    FUN_800edcbc(s_hp56xx_port_c_80818e58,0x12b7,0x102,PTR_s_internal_error_8072c904);
    uVar1 = 0;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar1 = *(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
            (param_2 & 0x1f) & 1;
  }
  return uVar1;
}


/* 0x802c91dc */

void FUN_802c91dc(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  uint uVar7;
  undefined1 auStack_78 [80];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar7 = *(uint *)(*piVar3 + 0x4d0);
  do {
    if (((int)uVar7 < 0) || (*(int *)(*piVar3 + 0x4d4) < (int)uVar7)) {
      return;
    }
    uVar1 = uVar7;
    if ((int)uVar7 < 0) {
      uVar1 = uVar7 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar7 & 0x1f) & 1) != 0) {
      if (param_3 == 2) {
        iVar2 = FUN_8047aabc(param_1,uVar7,param_2,2);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80818e90,*ppuVar6);
          pcVar4 = s_hp56xx_port_c_80818ea8;
          uVar5 = 0x12e9;
LAB_802c9400:
          FUN_800edcbc(pcVar4,uVar5,0x102,PTR_s_internal_error_8072c904);
        }
      }
      else if (param_3 < 3) {
        if (param_3 != 0) {
LAB_802c93ec:
          pcVar4 = s_hp56xx_port_c_80818ee0;
          uVar5 = 0x12f0;
          goto LAB_802c9400;
        }
        iVar2 = FUN_8047aabc(param_1,uVar7,param_2,0);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80818eb8,*ppuVar6);
          pcVar4 = s_hp56xx_port_c_80818ed0;
          uVar5 = 0x12ed;
          goto LAB_802c9400;
        }
      }
      else {
        if (param_3 != 8) goto LAB_802c93ec;
        iVar2 = FUN_8047aabc(param_1,uVar7,param_2,7);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_805f2cf0(auStack_78,s_ASIC_call_failed___s_80818e68,*ppuVar6);
          pcVar4 = s_hp56xx_port_c_80818e80;
          uVar5 = 0x12e5;
          goto LAB_802c9400;
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}


/* 0x802c9450 */

uint FUN_802c9450(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_res4 [3];
  uint local_28;
  uint local_24;
  undefined4 local_20 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = 0;
  if ((*(uint *)(*piVar4 + 0xc) & 0x82000) == 0) {
    local_res4[0] = param_2;
    local_res4[1] = param_3;
    iVar2 = FUN_802bc9fc(param_1,&local_28);
    uVar1 = 0xfffffffc;
    if (iVar2 == 0) {
      local_res4[0] = local_res4[0] | local_28;
      local_res4[1] = local_res4[1] | local_24;
      uVar3 = ~local_res4[0] & *(uint *)(*piVar4 + 0x5e8);
      FUN_805a0204(param_1,0x200,local_20,0xfa,uVar3);
      uVar1 = FUN_8059f8d0(param_1,0x200,local_20[0]);
      if (-1 < (int)uVar1) {
        FUN_805a0204(param_1,0x4d4,local_20,0xfa,uVar3);
        uVar1 = FUN_8059f8d0(param_1,0x4d4,local_20[0]);
        if (-1 < (int)uVar1) {
          iVar2 = *(int *)(*piVar4 + 0x620);
          if (iVar2 < 0) {
            iVar2 = iVar2 + 0x1f;
          }
          local_res4[iVar2 >> 5] = local_res4[iVar2 >> 5] | 1 << (*(uint *)(*piVar4 + 0x620) & 0x1f)
          ;
          FUN_805a0204(param_1,0x710,local_20,0xfa,~local_res4[0] & *(uint *)(*piVar4 + 0x5e8));
          uVar1 = FUN_8059f8d0(param_1,0x710,local_20[0]);
          if (-1 < (int)uVar1) {
            iVar2 = *(int *)(*piVar4 + 0x620);
            if (iVar2 < 0) {
              iVar2 = iVar2 + 0x1f;
            }
            local_res4[iVar2 >> 5] =
                 local_res4[iVar2 >> 5] & ~(1 << (*(uint *)(*piVar4 + 0x620) & 0x1f));
            FUN_805a0204(param_1,0x51e,local_20,0xfa,~local_res4[0] & *(uint *)(*piVar4 + 0x5e8));
            uVar1 = FUN_8059f8d0(param_1,0x51e,local_20[0]);
            uVar1 = (int)uVar1 >> 0x1f & uVar1;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x802c9708 */

int FUN_802c9708(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_88 [4];
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70 [8];
  undefined4 local_50 [8];
  uint local_30 [4];

  iVar6 = 0;
  iVar4 = 0;
  puVar2 = param_4;
  do {
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + (uint)(puVar2[8] != -1);
    puVar2 = puVar2 + 1;
  } while (iVar4 < 8);
  iVar4 = FUN_804854d4(param_1,param_2,auStack_88);
  if (iVar4 == -7) {
    if (iVar6 == 0) {
      return 0;
    }
    FUN_80485068(param_1,param_2);
  }
  else if (iVar4 == 0 && iVar6 == 0) {
    iVar4 = FUN_80485124(param_1,param_2);
    return iVar4;
  }
  iVar4 = FUN_80485068(param_1,param_2);
  iVar5 = 0;
  if (iVar4 == 0 || iVar4 == -8) {
    puVar3 = auStack_88;
    local_7c = 0xffffffff;
    local_78 = 0xffffffff;
    local_74 = 0xffffffff;
    do {
      *(undefined4 *)(puVar3 + 0x18) = param_4[8];
      uVar1 = *param_4;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 1;
      *(undefined4 *)(puVar3 + 0x38) = uVar1;
      puVar3 = puVar3 + 4;
    } while (iVar5 < 8);
    local_84 = iVar6;
    local_80 = param_3;
    iVar4 = FUN_804860b4(param_1,param_2,auStack_88);
    if (iVar4 == 0) {
      iVar6 = 0;
      if (0 < local_84) {
        puVar3 = auStack_88;
        do {
          iVar4 = FUN_8047f9c0(param_1,*(undefined4 *)(puVar3 + 0x18),local_30);
          if (iVar4 != 0) {
            return iVar4;
          }
          local_30[0] = local_30[0] | 1;
          iVar4 = FUN_8047fa7c(param_1,*(undefined4 *)(puVar3 + 0x18));
          iVar6 = iVar6 + 1;
          if (iVar4 != 0) goto LAB_802c98b4;
          puVar3 = puVar3 + 4;
        } while (iVar6 < local_84);
      }
      iVar4 = 0;
    }
  }
LAB_802c98b4:
  return iVar4;
}


/* 0x802c98dc */

void FUN_802c98dc(void)

{
  FUN_80485124();
  return;
}


/* 0x802c9900 */

uint FUN_802c9900(int param_1,undefined4 param_2)

{
  uint uVar1;

  switch(param_2) {
  case 0:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0) {
      return 1;
    }
  default:
    uVar1 = 0;
    break;
  case 2:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000;
    break;
  case 3:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000;
    break;
  case 4:
    uVar1 = (uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0);
  }
  return uVar1;
}


/* 0x802c99e8 */

/* WARNING: Removing unreachable block (ram,0x802c9aa4) */
/* WARNING: Removing unreachable block (ram,0x802c9adc) */

int FUN_802c99e8(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  uint uVar3;
  int local_20 [2];

  uVar3 = param_2 & 0xffff;
  iVar1 = FUN_8047c238(param_1,uVar3,local_20);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x200000,s_Port__s__Failed_to_recover_link_s_80818ef4,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + uVar3 * 8 + 0x6ec,*ppuVar2);
  }
  else {
    FUN_802cdbe4(param_1,uVar3,local_20[0]);
    iVar1 = (int)uVar3 >> 5;
    if (local_20[0] == 0) {
      uVar3 = param_3[iVar1] & ~(1 << (param_2 & 0x1f));
    }
    else {
      uVar3 = param_3[iVar1] | 1 << (param_2 & 0x1f);
    }
    param_3[iVar1] = uVar3;
    FUN_8055e89c(param_1,*param_3,param_3[1]);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x802c9bc4 */

undefined4 FUN_802c9bc4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) != 0) {
    FUN_8047adc4();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802c9c14 */

undefined4 FUN_802c9c14(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;

  piVar6 = (int *)&DAT_80ae8600;
  for (uVar5 = 0; iVar1 = FUN_802ce514(), uVar5 < iVar1 + 1U; uVar5 = uVar5 + 1) {
    for (uVar4 = *(uint *)(*piVar6 + 0x228);
        (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar6 + 0x22c))); uVar4 = uVar4 + 1) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar6 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
        uVar3 = FUN_805a09a8(uVar5,0x66c,uVar4,0);
        FUN_8059f22c(uVar5,0x66c,uVar3,0,param_1);
        uVar3 = FUN_805a09a8(uVar5,0x673,uVar4,0);
        FUN_8059f22c(uVar5,0x673,uVar3,0,param_1);
      }
    }
    piVar6 = piVar6 + 1;
  }
  return 0;
}


/* 0x802c9d5c */

int FUN_802c9d5c(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_78 [4];
  undefined1 auStack_68 [32];
  uint local_48 [12];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    FUN_804799f0(param_1,auStack_68);
    local_78[1] = 0;
    local_78[0] = 0;
    uVar1 = FUN_805a09a8(param_1,0x84c,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_78);
    if (-1 < iVar2) {
      FUN_805a0204(param_1,0x84c,local_78,0x80c,1);
      uVar1 = FUN_805a09a8(param_1,0x84c,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_78[0]);
      if (-1 < iVar2) {
        FUN_802bd2bc(local_78 + 2,param_1,0);
        uVar5 = 0;
        do {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          if (((local_78[((int)uVar3 >> 5) + 2] >> (uVar5 & 0x1f) & 1) != 0) && (uVar5 != param_2))
          {
            uVar1 = FUN_805a09a8(param_1,0x84c,uVar5,0);
            iVar2 = FUN_8059ef3c(param_1,uVar1,local_78);
            if (iVar2 < 0) {
              return iVar2;
            }
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            puVar4 = local_78 + ((int)uVar3 >> 5);
            *puVar4 = *puVar4 | 1 << (param_2 & 0x1f);
            uVar1 = FUN_805a09a8(param_1,0x84c,uVar5,0);
            iVar2 = FUN_8059f32c(param_1,uVar1,local_78[0]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 0x40);
        uVar5 = 0;
        do {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          if ((local_48[(int)uVar3 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
            uVar1 = FUN_805a09a8(param_1,0x5c2,uVar5,0);
            iVar2 = FUN_8059ef3c(param_1,uVar1,local_78);
            if (iVar2 < 0) {
              return iVar2;
            }
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            puVar4 = local_78 + ((int)uVar3 >> 5);
            *puVar4 = *puVar4 | 1 << (param_2 & 0x1f);
            uVar1 = FUN_805a09a8(param_1,0x5c2,uVar5,0);
            iVar2 = FUN_8059f32c(param_1,uVar1,local_78[0]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          uVar5 = uVar5 + 1;
          iVar2 = 0;
        } while ((int)uVar5 < 0x40);
      }
    }
  }
  else {
    iVar2 = FUN_8047e77c(param_1,param_2,1,1);
  }
  return iVar2;
}


/* 0x802ca018 */

int FUN_802ca018(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_80 [6];
  undefined1 auStack_68 [32];
  uint local_48 [12];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x82000) == 0) {
    FUN_804799f0(param_1,auStack_68);
    local_80[1] = 0;
    local_80[0] = 0;
    uVar1 = FUN_805a09a8(param_1,0x84c,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_80);
    if (-1 < iVar2) {
      FUN_805a0204(param_1,0x84c,local_80,0x80c,0);
      uVar1 = FUN_805a09a8(param_1,0x84c,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_80[0]);
      if (-1 < iVar2) {
        FUN_802bd2bc(local_80 + 4,param_1,0);
        uVar5 = 0;
        do {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          if (((local_80[((int)uVar3 >> 5) + 4] >> (uVar5 & 0x1f) & 1) != 0) && (uVar5 != param_2))
          {
            uVar1 = FUN_805a09a8(param_1,0x84c,uVar5,0);
            iVar2 = FUN_8059ef3c(param_1,uVar1,local_80);
            if (iVar2 < 0) {
              return iVar2;
            }
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            puVar4 = local_80 + ((int)uVar3 >> 5);
            *puVar4 = *puVar4 & ~(1 << (param_2 & 0x1f));
            uVar1 = FUN_805a09a8(param_1,0x84c,uVar5,0);
            iVar2 = FUN_8059f32c(param_1,uVar1,local_80[0]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 0x40);
        uVar5 = 0;
        do {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          if ((local_48[(int)uVar3 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
            uVar1 = FUN_805a09a8(param_1,0x5c2,uVar5,0);
            iVar2 = FUN_8059ef3c(param_1,uVar1,local_80);
            if (iVar2 < 0) {
              return iVar2;
            }
            local_80[3] = 0;
            local_80[2] = 0;
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            local_80[((int)uVar3 >> 5) + 2] =
                 local_80[((int)uVar3 >> 5) + 2] | 1 << (param_2 & 0x1f);
            local_80[0] = local_80[0] & local_80[2];
            local_80[1] = local_80[1] & local_80[3];
            uVar1 = FUN_805a09a8(param_1,0x5c2,uVar5,0);
            iVar2 = FUN_8059f32c(param_1,uVar1,local_80[0]);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          uVar5 = uVar5 + 1;
          iVar2 = 0;
        } while ((int)uVar5 < 0x40);
      }
    }
  }
  else {
    iVar2 = FUN_8047e77c(param_1,param_2,0,0);
  }
  return iVar2;
}


/* 0x802ca2f8 */

uint FUN_802ca2f8(void)

{
  uint uVar1;

  uVar1 = FUN_8055d510();
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802ca31c */

uint FUN_802ca31c(void)

{
  uint uVar1;

  uVar1 = FUN_8055d3d8();
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x802ca340 */

undefined4
FUN_802ca340(undefined4 param_1,uint param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;

  local_28 = (int *)0x0;
  local_20 = 0;
  local_24 = 0;
  FUN_804788f0(param_1,param_6,0x20,&local_28);
  FUN_80483f94(param_1,&local_24);
  FUN_80483f94(param_3,&local_20);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  local_28[((int)uVar3 >> 5) + 5] = local_28[((int)uVar3 >> 5) + 5] | 1 << (param_2 & 0x1f);
  FUN_805e4eb0(*(undefined4 *)*local_28,param_5,param_6);
  *(undefined4 *)(*local_28 + 4) = param_6;
  *(short *)((int)local_28 + 0xe) = (short)param_6;
  *(undefined1 *)(local_28 + 1) = 1;
  local_28[0x13] = 0x30;
  local_28[0x12] = 0;
  *(undefined1 *)((int)local_28 + 0xd) = 2;
  *(char *)(local_28 + 2) = (char)param_2;
  *(undefined1 *)((int)local_28 + 10) = (undefined1)local_24;
  *(undefined1 *)((int)local_28 + 0xb) = param_4;
  *(undefined1 *)(local_28 + 3) = (undefined1)local_20;
  iVar1 = FUN_80486170(param_1,local_28,0);
  if (iVar1 == 0) {
    FUN_80478d50(param_1,local_28);
    uVar2 = 0;
  }
  else {
    FUN_80478d50(param_1,local_28);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x802ca4b0 */

void FUN_802ca4b0(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int local_18;

  uVar1 = DAT_ba000008;
  uVar2 = FUN_806215d0();
  if (param_1 == 1) {
    DAT_ba000007 = 0;
  }
  else {
    DAT_ba000007 = 3;
  }
  for (local_18 = 0; local_18 < 0x14; local_18 = local_18 + 1) {
  }
  if (param_1 == 1) {
    DAT_ba00000a = 0;
    DAT_ba000009 = 0;
  }
  else {
    DAT_ba00000a = 0xff;
    DAT_ba000009 = 0xff;
  }
  DAT_ba000008 = uVar1;
  FUN_806215c4(uVar2);
  return;
}


/* 0x802ca5dc */

undefined1 FUN_802ca5dc(void)

{
  return DAT_ba000003;
}


/* 0x802ca620 */

undefined1 FUN_802ca620(void)

{
  return DAT_ba000000;
}


/* 0x802ca660 */

undefined1 FUN_802ca660(void)

{
  return DAT_ba000008;
}


/* 0x802ca6a4 */

byte FUN_802ca6a4(void)

{
  return DAT_ba000006 & 0x80;
}


/* 0x802ca6ec */

int FUN_802ca6ec(void)

{
  int iVar1;

  iVar1 = FUN_802cdec0();
  return iVar1 + 0xfe0000;
}


/* 0x802ca730 */

undefined4 FUN_802ca730(void)

{
  return 0x20000;
}


/* 0x802ca75c */

undefined4 FUN_802ca75c(void)

{
  return 0;
}


/* 0x802ca788 */

undefined4 FUN_802ca788(void)

{
  return 0;
}


/* 0x802ca7b8 */

undefined4 FUN_802ca7b8(void)

{
  return 0;
}


/* 0x802ca7e4 */

undefined4 FUN_802ca7e4(void)

{
  return 0;
}


/* 0x802ca810 */

undefined4 FUN_802ca810(void)

{
  return 0;
}


/* 0x802ca83c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ca83c(void)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      return 4;
    }
    if (_DAT_8091d988 != 5) {
      return 0;
    }
  }
  return 4;
}


/* 0x802ca8d8 */

undefined4 FUN_802ca8d8(void)

{
  return 2;
}


/* 0x802ca904 */

void FUN_802ca904(undefined2 param_1,undefined4 param_2)

{
  FUN_805f2cf0(param_2,&DAT_80818f54,param_1);
  return;
}


/* 0x802ca95c */

void FUN_802ca95c(undefined4 param_1,undefined1 *param_2)

{
  *param_2 = 0;
  return;
}


/* 0x802ca98c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ca98c(void)

{
  FUN_805f2cf0(0x809e1530,&DAT_80818f58,_DAT_8091d984);
  return 0x809e1530;
}


/* 0x802ca9e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ca9e4(void)

{
  FUN_805f2cf0(0x809e1530,&DAT_80818f5c,_DAT_8091d984);
  return 0x809e1530;
}


/* 0x802caa3c */

undefined * FUN_802caa3c(void)

{
  return &DAT_80818f60;
}


/* 0x802caa74 */

undefined * FUN_802caa74(void)

{
  return &DAT_80818f64;
}


/* 0x802caaac */

undefined * FUN_802caaac(void)

{
  return &DAT_80818f68;
}


/* 0x802caae4 */

undefined * FUN_802caae4(void)

{
  return PTR_s_Hewlett_Packard_80818f3f_1_80818f50;
}


/* 0x802cab18 */

undefined * FUN_802cab18(void)

{
  return &DAT_80818f6c;
}


/* 0x802cab50 */

undefined * FUN_802cab50(void)

{
  return &DAT_80818f70;
}


/* 0x802cab88 */

undefined4 FUN_802cab88(void)

{
  return 1;
}


/* 0x802cabb4 */

undefined4 FUN_802cabb4(void)

{
  return 9;
}


/* 0x802cabe0 */

undefined4 FUN_802cabe0(byte param_1)

{
  byte bVar2;
  undefined4 uVar1;

  bVar2 = FUN_802ce490();
  if (bVar2 < param_1) {
    uVar1 = 0x1f;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_8091d998 + (uint)param_1 * 4);
  }
  return uVar1;
}


/* 0x802cac70 */

undefined4 FUN_802cac70(void)

{
  return 1;
}


/* 0x802cac9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802cac9c(byte param_1)

{
  uint local_1c;
  byte local_18 [8];

  if (((((_DAT_8091d988 == 0) && (param_1 < 2)) || ((_DAT_8091d988 == 1 && (param_1 == 0)))) ||
      ((_DAT_8091d988 == 5 && (param_1 == 0)))) || ((_DAT_8091d988 == 4 && (param_1 < 2)))) {
    FUN_80005548(1,param_1 + 7,0,0,&local_1c);
    local_1c = local_1c & 0xffff0000;
    FUN_800052c0(1,param_1 + 7,0,8,local_18);
    local_1c = local_18[0] | local_1c;
  }
  else {
    local_1c = 0xffffffff;
  }
  return local_1c;
}


/* 0x802cae00 */

undefined4 FUN_802cae00(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_802cb498();
  }
  return uVar1;
}


/* 0x802cae64 */

bool FUN_802cae64(int param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 == 1) {
    iVar2 = FUN_802cb518();
    bVar1 = iVar2 == 2;
  }
  else if (param_1 == 2) {
    iVar2 = FUN_802cb518();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


/* 0x802caf24 */

void FUN_802caf24(int param_1)

{
  if (param_1 == 0) {
    DAT_ba000006 = DAT_ba000006 | 0x80;
  }
  else {
    DAT_ba000006 = DAT_ba000006 & 0x7f;
  }
  return;
}


/* 0x802caf90 */

bool FUN_802caf90(int param_1)

{
  FUN_802caf24(1);
  FUN_800ee3fc(0x32);
  return ((int)(uint)DAT_ba000000 >> (param_1 - 1U & 0x1f) & 1U) != 0;
}


/* 0x802cb02c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cb02c(void)

{
  return _DAT_8091d988;
}


/* 0x802cb060 */

undefined4 FUN_802cb060(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 2) || ((param_1 < 6 && (3 < param_1)))) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802cb0dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cb0dc(void)

{
  return _DAT_8091d974;
}


/* 0x802cb110 */

undefined4 FUN_802cb110(void)

{
  return 0;
}


/* 0x802cb13c */

uint FUN_802cb13c(void)

{
  uint uVar1;

  uVar1 = FUN_802ca5dc();
  return ((uVar1 & 0xff) >> 1 ^ 1) & 1;
}


/* 0x802cb18c */

uint FUN_802cb18c(void)

{
  uint uVar1;

  uVar1 = FUN_802ca5dc();
  return ((uVar1 & 0xff) >> 2 ^ 1) & 1;
}


/* 0x802cb1dc */

void FUN_802cb1dc(int param_1)

{
  byte local_c;

  FUN_802cb264();
  if (param_1 == 0) {
    local_c = DAT_ba00000e & 0x10;
  }
  else {
    local_c = DAT_ba00000e & 0x14 | 4;
  }
  DAT_ba00000e = local_c;
  return;
}


/* 0x802cb264 */

void FUN_802cb264(void)

{
  DAT_ba00000d = 1;
  return;
}


/* 0x802cb29c */

void FUN_802cb29c(void)

{
  DAT_ba000007 = 8;
  return;
}


/* 0x802cb2d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cb2d4(void)

{
  _DAT_40000000 = 0;
  return;
}


/* 0x802cb2fc */

undefined4 FUN_802cb2fc(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8000128c();
  return uVar1;
}


/* 0x802cb33c */

undefined4 FUN_802cb33c(void)

{
  return 1;
}


/* 0x802cb36c */

void FUN_802cb36c(void)

{
  return;
}


/* 0x802cb3a0 */

void FUN_802cb3a0(void)

{
  return;
}


/* 0x802cb3d0 */

undefined4 FUN_802cb3d0(void)

{
  return 1;
}


/* 0x802cb404 */

uint FUN_802cb404(void)

{
  uint uVar1;

  uVar1 = FUN_802ca5dc();
  return (uVar1 & 0xff ^ 1) & 1;
}


/* 0x802cb44c */

uint FUN_802cb44c(void)

{
  uint uVar1;

  uVar1 = FUN_802ca5dc();
  return (uVar1 & 0x18) >> 3;
}


/* 0x802cb498 */

undefined4 FUN_802cb498(void)

{
  undefined4 uVar1;

  if (DAT_8081a4a8 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = DAT_8081a4a4;
  }
  return uVar1;
}


/* 0x802cb518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802cb518(void)

{
  int iVar1;
  uint uVar2;

  if (DAT_8081a4a8 == 0) {
    iVar1 = FUN_802cb498();
    if (iVar1 == 0) {
      uVar2 = 4;
    }
    else {
      uVar2 = (DAT_ba000000 & 0x30) >> 4;
    }
  }
  else {
    uVar2 = _DAT_8091d9c8;
  }
  return uVar2;
}


/* 0x802cb5a4 */

undefined4 FUN_802cb5a4(void)

{
  return 0;
}


/* 0x802cb5d0 */

undefined4 FUN_802cb5d0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800e3530();
  if (*(int *)(iVar1 + 0x33c) == -0xffffff) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x33c);
  }
  return uVar2;
}


/* 0x802cb63c */

undefined4 FUN_802cb63c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800e3530();
  if (*(int *)(iVar1 + 0x33c) == -1) {
    uVar2 = 0xff000001;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x33c);
  }
  return uVar2;
}


/* 0x802cb6a8 */

undefined4 FUN_802cb6a8(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined2 uVar4;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_24;
  undefined1 auStack_17 [7];

  local_24 = 0;
  uVar4 = FUN_802ce858(param_1);
  iVar1 = FUN_802ceb70(uVar4);
  if (*(int *)(&DAT_80818f88 + iVar1 * 4) == 0) {
    *(undefined4 *)(&DAT_80818f88 + iVar1 * 4) = 1;
    FUN_805b3c28(iVar1,1,0);
  }
  uVar2 = FUN_802cf5c4(param_1);
  uVar2 = 1 << (uVar2 & 0x1f);
  if ((*(uint *)(&DAT_80818f80 + iVar1 * 4) != uVar2) &&
     (iVar3 = FUN_805b7628(iVar1,0x70,uVar2 & 0xff,auStack_17), iVar3 != 0)) {
    local_24 = 1;
  }
  *(uint *)(&DAT_80818f80 + iVar1 * 4) = uVar2;
  iVar1 = FUN_805b7a3c(iVar1,0x56,param_2,param_3);
  if (iVar1 != 0) {
    local_24 = 1;
  }
  return local_24;
}


/* 0x802cb860 */

undefined4 FUN_802cb860(undefined2 param_1,undefined1 param_2,undefined2 param_3)

{
  undefined2 uVar4;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_28;
  undefined1 auStack_1b [3];

  local_28 = 0;
  uVar4 = FUN_802ce858(param_1);
  iVar1 = FUN_802ceb70(uVar4);
  if (*(int *)(&DAT_80818f88 + iVar1 * 4) == 0) {
    *(undefined4 *)(&DAT_80818f88 + iVar1 * 4) = 1;
    FUN_805b3c28(iVar1,1,0);
  }
  uVar2 = FUN_802cf5c4(param_1);
  uVar2 = 1 << (uVar2 & 0x1f);
  if ((*(uint *)(&DAT_80818f80 + iVar1 * 4) != uVar2) &&
     (iVar3 = FUN_805b7628(iVar1,0x70,uVar2 & 0xff,auStack_1b), iVar3 != 0)) {
    local_28 = 1;
  }
  *(uint *)(&DAT_80818f80 + iVar1 * 4) = uVar2;
  iVar1 = FUN_805b7e0c(iVar1,0x56,param_2,param_3);
  if (iVar1 != 0) {
    local_28 = 1;
  }
  return local_28;
}


/* 0x802cba24 */

undefined4 FUN_802cba24(undefined2 param_1)

{
  undefined4 uVar1;
  ushort local_16;
  int local_14;

  local_16 = 0;
  local_14 = FUN_802cb860(param_1,0x16,2);
  FUN_800ee468(100);
  if (local_14 == 0) {
    local_14 = FUN_802cb6a8(param_1,0,&local_16);
    FUN_800ee468(100);
    if (local_14 == 0) {
      local_16 = local_16 & 0xefff;
      local_14 = FUN_802cb860(param_1,0,local_16);
      FUN_800ee468(100);
      if (local_14 == 0) {
        local_14 = FUN_802cb860(param_1,0x16,1);
        FUN_800ee468(100);
        if (local_14 == 0) {
          local_14 = FUN_802cb6a8(param_1,0,&local_16);
          FUN_800ee468(100);
          if (local_14 == 0) {
            local_16 = local_16 | 0x8000;
            local_14 = FUN_802cb860(param_1,0,local_16);
            FUN_800ee468(100);
            if (local_14 == 0) {
              uVar1 = 0;
            }
            else {
              uVar1 = 0xffffffff;
            }
          }
          else {
            uVar1 = 0xffffffff;
          }
        }
        else {
          uVar1 = 0xffffffff;
        }
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802cbc14 */

bool FUN_802cbc14(undefined2 param_1,undefined1 param_2,byte param_3,undefined4 param_4)

{
  undefined2 uVar4;
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [8];

  uVar4 = FUN_802ce858(param_1);
  iVar1 = FUN_802ceb70(uVar4);
  if (*(int *)(&DAT_80818f88 + iVar1 * 4) == 0) {
    *(undefined4 *)(&DAT_80818f88 + iVar1 * 4) = 1;
    FUN_805b3c28(iVar1,1,0);
  }
  uVar2 = FUN_802cf5c4(param_1);
  uVar2 = 1 << (uVar2 & 0x1f);
  if (*(uint *)(&DAT_80818f80 + iVar1 * 4) != uVar2) {
    FUN_805b7628(iVar1,0x70,uVar2 & 0xff,auStack_20);
  }
  iVar3 = FUN_805b7628(iVar1,param_3 >> 1,param_2,param_4);
  *(uint *)(&DAT_80818f80 + iVar1 * 4) = uVar2;
  if (iVar3 != 0) {
    FUN_805b3918(iVar1);
  }
  return iVar3 != 0;
}


/* 0x802cbdec */

undefined4 FUN_802cbdec(undefined2 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_802cbc14(param_1,param_2,param_3,param_4,param_3,0);
  return uVar1;
}


/* 0x802cbe80 */

undefined4 FUN_802cbe80(undefined2 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_802cbc14(param_1,param_2,0xa0,param_3);
  return uVar1;
}


/* 0x802cbf04 */

bool FUN_802cbf04(undefined2 param_1,undefined1 param_2,byte param_3,undefined1 *param_4)

{
  undefined2 uVar4;
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar5;
  undefined1 auStack_1c [4];

  uVar4 = FUN_802ce858(param_1);
  iVar1 = FUN_802ceb70(uVar4);
  FUN_800ee3fc(1);
  if (*(int *)(&DAT_80818f88 + iVar1 * 4) == 0) {
    *(undefined4 *)(&DAT_80818f88 + iVar1 * 4) = 1;
    FUN_805b3c28(iVar1,1,0);
  }
  uVar2 = FUN_802cf5c4(param_1);
  uVar2 = 1 << (uVar2 & 0x1f);
  if ((*(uint *)(&DAT_80818f80 + iVar1 * 4) == uVar2) ||
     (iVar3 = FUN_805b7628(iVar1,0x70,uVar2 & 0xff,auStack_1c), iVar3 == 0)) {
    iVar3 = FUN_805b7794(iVar1,param_3 >> 1,param_2,*param_4);
    bVar5 = iVar3 != 0;
    *(uint *)(&DAT_80818f80 + iVar1 * 4) = uVar2;
    if (bVar5) {
      FUN_805b3918(iVar1);
    }
  }
  else {
    FUN_805b3918(iVar1);
    bVar5 = true;
  }
  return bVar5;
}


/* 0x802cc110 */

undefined4 FUN_802cc110(undefined2 param_1)

{
  byte local_16 [6];

  local_16[0] = 0x43;
  FUN_802cbf04(param_1,0xfe,0xa0,local_16);
  local_16[0] = 0x46;
  FUN_800ee468(0x32);
  FUN_802cbf04(param_1,0xff,0xa0,local_16);
  FUN_800ee468(100);
  FUN_802cbc14(param_1,0xfa,0xa0,local_16);
  local_16[0] = local_16[0] & 0xfb | 0x80;
  FUN_802cbf04(param_1,0xfa,0xa0,local_16);
  local_16[0] = 0xff;
  FUN_800ee468(200);
  FUN_802cbf04(param_1,0xfe,0xa0,local_16);
  local_16[0] = 0xff;
  FUN_800ee468(0x32);
  FUN_802cbf04(param_1,0xff,0xa0,local_16);
  return 0;
}


/* 0x802cc280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cc280(void)

{
  uint uVar1;

  uVar1 = FUN_802ca5dc();
  _DAT_8091d988 = (uVar1 & 0xe0) >> 5;
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      _DAT_8091d9b0 = &DAT_806aa594;
      _DAT_8091d9b4 = &DAT_806aa5c8;
      _DAT_8091d98c = &DAT_806aa4cc;
      _DAT_8091d9a0 = &DAT_806aa530;
      _DAT_8091d978 = &DAT_806aa608;
      _DAT_8091d97c = &DAT_806aa63c;
      _DAT_8091d980 = &DAT_806aa600;
      _DAT_8091d9a4 = &DAT_806aa5fc;
      _DAT_8091d970 = &DAT_806aa604;
      goto LAB_802cc428;
    }
    if (_DAT_8091d988 != 5) {
      FUN_800edcbc(s_init_bass_c_80818f90,0xc6,0x102,PTR_s_internal_error_8072c904);
      goto LAB_802cc428;
    }
  }
  _DAT_8091d9b0 = &DAT_806aa458;
  _DAT_8091d98c = &DAT_806aa3f0;
  _DAT_8091d9a0 = &DAT_806aa424;
  _DAT_8091d978 = &DAT_806aa498;
  _DAT_8091d980 = &DAT_806aa490;
  _DAT_8091d9a4 = &DAT_806aa48c;
  _DAT_8091d970 = &DAT_806aa494;
LAB_802cc428:
  uVar1 = FUN_802ca5dc();
  _DAT_8091d984 = (uVar1 & 0x18) >> 3;
  FUN_802d008c();
  FUN_802cca30();
  if ((_DAT_8091d988 == 1) || (_DAT_8091d988 == 5)) {
    _DAT_8091d99c = 0;
    _DAT_8091d998 = 0;
  }
  else if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
    _DAT_8091d99c = 4;
    _DAT_8091d998 = 4;
  }
  else {
    FUN_800edcbc(s_init_bass_c_80818f9c,0xd5,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x802cc524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cc524(void)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];

  FUN_802d0c54();
  iVar1 = FUN_802cdd74();
  _DAT_8091d9a8 = (uint)*(ushort *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 0x23c) = 0x37a537a5;
  FUN_801c55c0(auStack_18,auStack_14,auStack_10);
  iVar1 = FUN_800e3530();
  _DAT_8091d974 = *(undefined4 *)(iVar1 + 0x33c);
  FUN_802ca4b0(0);
  iVar1 = FUN_802ba470();
  if (iVar1 != 0) {
    FUN_800edcbc(s_init_bass_c_80818fa8,0x10b,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_802cb02c();
  if ((iVar1 == 0) || (iVar1 = FUN_802cb02c(), iVar1 == 4)) {
    FUN_802bc62c();
  }
  FUN_802cca68();
  return;
}


/* 0x802cc640 */

void FUN_802cc640(int param_1)

{
  if (param_1 == 0) {
    DAT_ba00000e = DAT_ba00000e & 0xef;
  }
  else {
    DAT_ba00000e = DAT_ba00000e | 0x10;
  }
  return;
}


/* 0x802cc6ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cc6ac(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar4;
  undefined4 uVar3;
  byte local_12;
  byte local_10;
  short local_e;

  bVar2 = DAT_ba00000e;
  bVar1 = DAT_ba000008;
  local_12 = DAT_ba000008 & 0xf0;
  bVar4 = DAT_ba000008 & 0xf;
  if (((DAT_ba00000e & 8) != 0) && ((DAT_ba00000e & 4) != 0)) {
    FUN_802dc4d0();
  }
  if (((bVar2 & 0x20) != 0) && ((bVar2 & 0x10) != 0)) {
    uVar3 = FUN_80006cb4(0);
    FUN_802d32fc(uVar3);
  }
  if (((bVar2 & 0x80) != 0) && ((bVar2 & 0xf0) != 0)) {
    if (DAT_8081e9d0 == 0) {
      DAT_ba000008 = bVar4 | bVar1 << 4;
      return;
    }
    FUN_802cf054();
    if (_DAT_8091d988 == 1) {
      local_e = 0x15;
    }
    else if (_DAT_8091d988 == 0) {
      local_e = 0x2d;
    }
    else if (_DAT_8091d988 == 5) {
      local_e = 0x15;
    }
    else if (_DAT_8091d988 == 4) {
      local_e = 0x2d;
    }
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      if (((int)(uint)bVar4 >> (local_10 & 0x1f) & 1U) == 0) {
        if ((((int)(uint)DAT_8091d990 >> (local_10 & 0x1f) & 1U) == 0) && (DAT_8081e9d0 != 0)) {
          FUN_802ef2f0(local_e);
          DAT_8091d990 = DAT_8091d990 | (byte)(1 << (local_10 & 0x1f));
          local_12 = local_12 & ~(byte)(0x10 << (local_10 & 0x1f));
        }
      }
      else if ((((int)(uint)DAT_8091d990 >> (local_10 & 0x1f) & 1U) != 0) && (DAT_8081e9d0 != 0)) {
        FUN_802ef2f0(local_e);
        DAT_8091d990 = DAT_8091d990 & ~(byte)(1 << (local_10 & 0x1f));
        local_12 = local_12 | (byte)(0x10 << (local_10 & 0x1f));
      }
      local_e = local_e + 1;
    }
    if (DAT_8081e9d0 != 0) {
      DAT_ba000008 = local_12 | bVar4;
    }
  }
  if ((bVar2 & 0x40) == 0) {
    FUN_802dc4d0();
  }
  return;
}


/* 0x802cca30 */

void FUN_802cca30(void)

{
  DAT_ba000004 = 0xef;
  return;
}


/* 0x802cca68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cca68(void)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      FUN_802cd548(0);
      FUN_802cd548(1);
      return;
    }
    if (_DAT_8091d988 != 5) {
      return;
    }
  }
  FUN_802cd548(0);
  return;
}


/* 0x802ccb0c */

void FUN_802ccb0c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 *local_28;
  undefined1 uStack_21;
  undefined1 uStack_1d;
  undefined1 uStack_19;
  undefined1 uStack_15;

  uStack_21 = 0;
  uStack_1d = 0;
  uStack_19 = 0;
  uStack_15 = 0xf;
  if (param_1 == 0) {
    local_28 = &DAT_ba000020;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    local_28 = (undefined1 *)0xba000030;
  }
  if (param_2 == 1) {
    FUN_802cd8c4(param_1,2);
    uStack_21 = 0xff;
    uStack_19 = 0xf0;
    uStack_15 = 0xff;
  }
  else if (param_2 == 0) {
    FUN_802cd8c4(param_1,1);
  }
  else if (param_2 == 2) {
    FUN_802cd8c4(param_1,3);
    uStack_1d = 0xff;
    uStack_19 = 0xf;
  }
  else {
    FUN_802cd8c4(param_1,0);
  }
  local_28[3] = 0x20;
  local_28[2] = uStack_21;
  local_28[1] = uStack_21;
  *local_28 = uStack_21;
  local_28[7] = uStack_1d;
  local_28[6] = uStack_1d;
  local_28[5] = uStack_1d;
  local_28[4] = uStack_21;
  local_28[0xb] = uStack_21;
  local_28[10] = uStack_21;
  local_28[9] = 0xff;
  FUN_806147d8();
  uVar1 = FUN_806215d0();
  local_28[8] = 0xff;
  FUN_806215c4(uVar1);
  FUN_80614880();
  local_28[0xf] = 0xff;
  local_28[0xe] = uStack_19;
  local_28[0xd] = uStack_15;
  return;
}


/* 0x802ccd8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ccd8c(int param_1)

{
  undefined1 local_10;
  undefined1 local_f;

  if (param_1 == 1) {
    local_10 = 0;
    local_f = 0;
  }
  else if (param_1 == 0) {
    local_10 = 0xff;
    local_f = 0;
  }
  else if (param_1 == 2) {
    local_10 = 0;
    local_f = 0xff;
  }
  DAT_ba000004 = local_10;
  DAT_ba00000b = local_f;
  FUN_802ccb0c(0,param_1);
  if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
    FUN_802ccb0c(1,param_1);
  }
  return;
}


/* 0x802cce8c */

void FUN_802cce8c(ushort param_1,uint param_2)

{
  ushort uVar4;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar5;
  undefined1 *local_1c;
  int local_18;

  uVar4 = FUN_802ce5b4();
  if ((uVar4 < param_1) && ((uint)param_1 <= uVar4 + 4)) {
    uVar1 = param_1 - 0x18;
  }
  else {
    uVar1 = (uint)param_1;
  }
  iVar2 = FUN_802ceb70(uVar1 & 0xffff);
  uVar3 = FUN_802ceb1c(uVar1 & 0xffff);
  uVar3 = uVar3 & 0xffff;
  uVar5 = uVar3 - 1 & 7;
  if (iVar2 == 0) {
    local_1c = &DAT_ba000020;
  }
  else {
    if (iVar2 != 1) {
      return;
    }
    local_1c = (undefined1 *)0xba000030;
  }
  if (uVar1 == param_1) {
    if ((uVar3 == 0) || (8 < uVar3)) {
      if ((uVar3 < 9) || (0x10 < uVar3)) {
        if (uVar3 < 0x11) {
          return;
        }
        if (0x18 < uVar3) {
          return;
        }
        local_18 = 5;
      }
      else {
        local_18 = 6;
      }
    }
    else {
      local_18 = 7;
    }
    if (param_2 == 2) {
      local_1c[local_18] = local_1c[local_18] | (byte)(1 << uVar5);
    }
    else if ((1 < param_2) && (param_2 == 4)) {
      local_1c[local_18] = local_1c[local_18] & ~(byte)(1 << uVar5);
    }
  }
  else {
    DAT_80818fc0 = DAT_80818fc0 | local_1c[0xe] & 0xf0;
    if (param_2 == 4) {
      DAT_80818fc0 = DAT_80818fc0 & ~(byte)(1 << uVar5 + 4) & ~(byte)(1 << uVar5);
    }
    else if (param_2 == 2) {
      DAT_80818fc0 = DAT_80818fc0 & ~(byte)(1 << uVar5 + 4) | (byte)(1 << uVar5);
    }
    else if (param_2 == 1) {
      DAT_80818fc0 = (DAT_80818fc0 | (byte)(1 << uVar5 + 4)) & ~(byte)(1 << uVar5);
    }
    local_1c[0xe] = DAT_80818fc0;
  }
  return;
}


/* 0x802cd278 */

void FUN_802cd278(void)

{
  return;
}


/* 0x802cd2a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cd2a4(undefined4 param_1,undefined4 param_2)

{
  FUN_802cd94c(0,param_2);
  if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
    FUN_802cd94c(1,param_2);
  }
  return;
}


/* 0x802cd32c */

void FUN_802cd32c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_802cd3d4(param_1,0,0);
  }
  else if (param_2 == 1) {
    FUN_802cd3d4(param_1,1,0);
  }
  else if (param_2 == 2) {
    FUN_802cd3d4(param_1,1,1);
  }
  return;
}


/* 0x802cd3d4 */

void FUN_802cd3d4(uint param_1,int param_2,int param_3)

{
  if (param_2 == 0) {
    DAT_ba000004 = DAT_ba000004 | (byte)(1 << (param_1 & 0x1f));
  }
  else {
    DAT_ba000004 = DAT_ba000004 & ~(byte)(1 << (param_1 & 0x1f));
  }
  if (param_3 == 0) {
    DAT_ba00000b = DAT_ba00000b & ~(byte)(1 << (param_1 & 0x1f));
  }
  else {
    DAT_ba00000b = DAT_ba00000b | (byte)(1 << (param_1 & 0x1f));
  }
  return;
}


/* 0x802cd4d0 */

void FUN_802cd4d0(undefined4 param_1)

{
  FUN_802cd32c(4,param_1);
  return;
}


/* 0x802cd50c */

void FUN_802cd50c(undefined4 param_1)

{
  FUN_802cd32c(7,param_1);
  return;
}


/* 0x802cd548 */

void FUN_802cd548(int param_1)

{
  uint uVar1;
  int iVar2;
  int local_c;

  uVar1 = FUN_805a09a8(param_1,0xe1,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 0;
  for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
    uVar1 = FUN_805a09a8(param_1,0xe3,0xfffffff6,local_c);
    *(uint *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) =
         (uint)(byte)(&DAT_80819060)[local_c];
  }
  for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
    uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,local_c);
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 0;
  }
  uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,0x62);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 0x1c;
  uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,99);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 0x18;
  for (local_c = 0; local_c < 0x1c; local_c = local_c + 1) {
    uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,local_c + 0x80);
    if (local_c < 0x18) {
      iVar2 = local_c;
    }
    else {
      iVar2 = local_c + -4;
    }
    *(int *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = iVar2;
  }
  FUN_802ccb0c(param_1,4);
  uVar1 = FUN_805a09a8(param_1,0xe1,0xfffffff6,0);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = 1;
  return;
}


/* 0x802cd8c4 */

void FUN_802cd8c4(int param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,0x60);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = param_2;
  return;
}


/* 0x802cd94c */

void FUN_802cd94c(int param_1,undefined4 param_2)

{
  uint uVar1;

  uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,0x61);
  *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = param_2;
  FUN_802cd8c4(param_1,0);
  return;
}


/* 0x802cd9e4 */

void FUN_802cd9e4(undefined2 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_802ceb70(param_1);
  uVar2 = FUN_802ceb1c(param_1);
  uVar2 = uVar2 & 0xffff;
  if (param_2 == 0) {
    uVar3 = FUN_805a09a8(iVar1,0xe2,0xfffffff6,uVar2 + 0x7f);
    *(uint *)((uVar3 & 0xfffffffc) + *(int *)(iVar1 * 0x58 + -0x7f517af4)) = uVar2 - 1;
    uVar2 = FUN_805a09a8(iVar1,0xe2,0xfffffff6,uVar2 + 0x83);
    *(undefined4 *)((uVar2 & 0xfffffffc) + *(int *)(iVar1 * 0x58 + -0x7f517af4)) = 0x18;
  }
  else {
    uVar3 = FUN_805a09a8(iVar1,0xe2,0xfffffff6,uVar2 + 0x7f);
    *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(iVar1 * 0x58 + -0x7f517af4)) = 0x18;
    uVar3 = FUN_805a09a8(iVar1,0xe2,0xfffffff6,uVar2 + 0x83);
    *(uint *)((uVar3 & 0xfffffffc) + *(int *)(iVar1 * 0x58 + -0x7f517af4)) = uVar2 - 1;
  }
  return;
}


/* 0x802cdbe4 */

void FUN_802cdbe4(int param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_805a09a8(param_1,0xe2,0xfffffff6,param_2 + 0xc0);
  *(uint *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = (uint)(param_3 != 0);
  return;
}


/* 0x802cdc80 */

undefined4 FUN_802cdc80(void)

{
  return 0x80000000;
}


/* 0x802cdcac */

undefined4 FUN_802cdcac(void)

{
  return 0x4000000;
}


/* 0x802cdcd8 */

uint FUN_802cdcd8(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_802cdc80();
  iVar2 = FUN_802cdcac();
  return iVar1 + iVar2 | 0xa0000000;
}


/* 0x802cdd34 */

int FUN_802cdd34(void)

{
  int iVar1;

  iVar1 = FUN_802cdcd8();
  return iVar1 + -0x400;
}


/* 0x802cdd74 */

int * FUN_802cdd74(void)

{
  if (DAT_80818fd0 == (int *)0x0) {
    DAT_80818fd0 = (int *)FUN_802cdd34();
  }
  if ((*DAT_80818fd0 != 0x524f4d62) || (DAT_80818fd0[0xff] != 0x524f4d65)) {
    DAT_80818fd0 = (int *)0x0;
  }
  return DAT_80818fd0;
}


/* 0x802cde18 */

uint FUN_802cde18(void)

{
  uint uVar1;

  uVar1 = FUN_800ed2f8();
  return uVar1 & 0x9fffe000;
}


/* 0x802cde60 */

undefined4 FUN_802cde60(void)

{
  return 0x80ae9780;
}


/* 0x802cde90 */

code * FUN_802cde90(void)

{
  return entry;
}


/* 0x802cdec0 */

undefined1 * FUN_802cdec0(void)

{
  return &DAT_bc000000;
}


/* 0x802cdeec */

undefined4 FUN_802cdeec(void)

{
  return 0xbcee0000;
}


/* 0x802cdf18 */

undefined4 FUN_802cdf18(void)

{
  return 0x100000;
}


/* 0x802cdf44 */

undefined4 FUN_802cdf44(void)

{
  return 0x1000000;
}


/* 0x802cdf70 */

void FUN_802cdf70(void)

{
  int local_10;

  FUN_802cb1dc(0);
  FUN_805e8a88(1);
  FUN_805e8a88(0);
  FUN_806147d8();
  FUN_802ca4b0(1);
  for (local_10 = 0; local_10 < 0x2711; local_10 = local_10 + 1) {
  }
  return;
}


/* 0x802ce004 */

undefined4 FUN_802ce004(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_802cb060(param_1);
  return uVar1;
}


/* 0x802ce04c */

undefined4 FUN_802ce04c(void)

{
  return 1;
}


/* 0x802ce078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802ce078(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == 1) {
    *param_2 = _DAT_8091d374;
    *param_3 = _DAT_8091d380;
  }
  return;
}


/* 0x802ce0ec */

undefined4 FUN_802ce0ec(void)

{
  return 0xbc020000;
}


/* 0x802ce118 */

undefined4 FUN_802ce118(void)

{
  return 0xbc780000;
}


/* 0x802ce144 */

undefined4 FUN_802ce144(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 < &DAT_bc000000) || ((undefined1 *)0xbd000000 < param_1 + param_2)) {
    if ((param_1 < &SUB_bfc00000) || ((undefined1 *)0xc0000000 < param_1 + param_2)) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802ce220 */

void FUN_802ce220(undefined4 *param_1)

{
  int iVar1;
  int local_120;
  undefined4 local_11c;
  undefined1 auStack_108 [99];
  undefined1 auStack_a5 [14];
  undefined1 auStack_97 [143];

  iVar1 = FUN_802cdd74();
  FUN_805e5050(param_1,0,0x98);
  param_1[0x25] = (*(ushort *)(iVar1 + 0x2e) ^ 1) & 1;
  FUN_805e4eb0(param_1 + 0x11,*(undefined4 *)(iVar1 + 0x10),0x50);
  iVar1 = FUN_802ce0ec();
  FUN_801c5884(iVar1 + 0x100,&local_120,0x14);
  FUN_801c5884(iVar1,auStack_108,0x100);
  if (local_120 == 0x5f4f5377) {
    *param_1 = local_11c;
    FUN_805e4eb0(param_1 + 2,auStack_a5,9);
    FUN_805e4eb0((int)param_1 + 0x11,auStack_97,8);
  }
  else {
    *param_1 = 0;
    FUN_805e5050(param_1 + 2,0,0x1e);
  }
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  iVar1 = FUN_802ce118();
  FUN_801c5884(iVar1 + 0x100,&local_120,0x14);
  FUN_801c5884(iVar1,auStack_108,0x100);
  if (local_120 == 0x5f4f5377) {
    param_1[1] = local_11c;
    FUN_805e4eb0((int)param_1 + 0x26,auStack_a5,9);
    FUN_805e4eb0((int)param_1 + 0x2f,auStack_97,8);
  }
  else {
    param_1[1] = 0;
    FUN_805e5050((int)param_1 + 0x26,0,0x1e);
  }
  *(undefined1 *)((int)param_1 + 0x43) = 0;
  return;
}


/* 0x802ce490 */

undefined4 FUN_802ce490(void)

{
  return 1;
}


/* 0x802ce4bc */

undefined4 FUN_802ce4bc(void)

{
  return 1;
}


/* 0x802ce4e8 */

undefined4 FUN_802ce4e8(void)

{
  return 1;
}


/* 0x802ce514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ce514(void)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      return 2;
    }
    if (_DAT_8091d988 != 5) {
      return 0;
    }
  }
  return 1;
}


/* 0x802ce5b4 */

short FUN_802ce5b4(void)

{
  ushort uVar1;
  short sVar2;

  if (DAT_80818fe0 == 0) {
    uVar1 = FUN_802ce490();
    sVar2 = FUN_802ce638();
    DAT_80818fe0 = (uVar1 & 0xff) * sVar2;
  }
  return DAT_80818fe0;
}


/* 0x802ce638 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802ce638(void)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      return 0x30;
    }
    if (_DAT_8091d988 != 5) {
      FUN_800edcbc(s_ports_xcvrs_bass_c_80818fe4,0xc3,0x102,PTR_s_internal_error_8072c904);
      return 0;
    }
  }
  return 0x18;
}


/* 0x802ce6fc */

undefined4 FUN_802ce6fc(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cec54(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xff;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802ce764 */

undefined2 FUN_802ce764(undefined2 param_1)

{
  return param_1;
}


/* 0x802ce79c */

ushort FUN_802ce79c(byte param_1,ushort param_2)

{
  byte bVar1;
  ushort local_14;

  if ((param_1 == 0) || (bVar1 = FUN_802ce490(), bVar1 < param_1)) {
    local_14 = 0;
  }
  else if ((param_2 == 0) || (local_14 = param_2, 0x30 < param_2)) {
    local_14 = 0;
  }
  return local_14;
}


/* 0x802ce858 */

undefined2 FUN_802ce858(undefined2 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_802ce79c(1,param_1);
  return uVar1;
}


/* 0x802ce8b4 */

undefined4 FUN_802ce8b4(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_20;
  undefined4 local_18 [4];

  FUN_804037bc(local_18);
  for (local_20 = 1; uVar1 = FUN_802ce5b4(), (int)local_20 <= (int)(uVar1 & 0xffff);
      local_20 = local_20 + 1) {
    iVar2 = FUN_8040378c(param_2,local_20);
    if ((iVar2 != 0) && (iVar2 = FUN_802ceb70(local_20 & 0xffff), param_1 == iVar2)) {
      uVar3 = FUN_802ceb1c(local_20 & 0xffff);
      FUN_8040370c(local_18,uVar3);
    }
  }
  return local_18[0];
}


/* 0x802ce9a8 */

undefined4 FUN_802ce9a8(void)

{
  undefined4 uVar1;

  uVar1 = FUN_802ce638();
  return uVar1;
}


/* 0x802ce9f8 */

undefined4 FUN_802ce9f8(void)

{
  return 1;
}


/* 0x802cea28 */

undefined4 FUN_802cea28(void)

{
  return 1;
}


/* 0x802cea5c */

undefined2 FUN_802cea5c(int param_1,ushort param_2)

{
  return *(undefined2 *)((uint)param_2 * 2 + *(int *)(&DAT_8091d9b0 + param_1 * 4));
}


/* 0x802ceac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_802ceac8(ushort param_1)

{
  return *(undefined2 *)((uint)param_1 * 2 + _DAT_8091d9b0);
}


/* 0x802ceb1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_802ceb1c(ushort param_1)

{
  return *(undefined2 *)((uint)param_1 * 2 + _DAT_8091d98c);
}


/* 0x802ceb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_802ceb70(ushort param_1)

{
  return *(undefined2 *)((uint)param_1 * 2 + _DAT_8091d9a0);
}


/* 0x802cebc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_802cebc4(int param_1)

{
  return *(undefined1 *)(_DAT_8091d980 + param_1);
}


/* 0x802cec0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_802cec0c(int param_1)

{
  return *(undefined1 *)(_DAT_8091d9a4 + param_1);
}


/* 0x802cec54 */

bool FUN_802cec54(ushort param_1)

{
  bool bVar1;
  ushort uVar3;
  uint uVar2;

  if ((param_1 == 0) || (0x30 < param_1)) {
    bVar1 = false;
  }
  else {
    uVar3 = FUN_802ce764(param_1);
    uVar2 = FUN_802ce638();
    bVar1 = uVar3 <= uVar2;
  }
  return bVar1;
}


/* 0x802ced0c */

undefined4 FUN_802ced0c(void)

{
  return 1;
}


/* 0x802ced38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_802ced38(int param_1)

{
  return *(undefined1 *)(_DAT_8091d970 + param_1);
}


/* 0x802ced80 */

int FUN_802ced80(int param_1)

{
  return param_1 + 1;
}


/* 0x802cedb8 */

undefined4 FUN_802cedb8(void)

{
  return 0;
}


/* 0x802cedec */

undefined4 FUN_802cedec(void)

{
  return 0;
}


/* 0x802cee20 */

undefined4 FUN_802cee20(void)

{
  return 1;
}


/* 0x802cee4c */

undefined4 FUN_802cee4c(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_1c;

  iVar1 = FUN_802cec54(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_802cf694(param_1);
    switch(uVar2) {
    default:
      local_1c = 3;
      break;
    case 1:
      local_1c = 0x77;
      break;
    case 2:
      iVar1 = FUN_802cf340(param_1);
      switch(iVar1) {
      case 0:
        local_1c = 2;
        break;
      case 1:
      case 0xf:
        local_1c = 0x76;
        break;
      case 2:
      case 0xe:
        local_1c = 0x75;
        break;
      default:
        local_1c = 3;
        break;
      case 5:
        local_1c = 0x77;
        break;
      case 6:
      case 0x10:
        local_1c = 0x79;
        break;
      case 0xd:
        local_1c = 0x46;
        break;
      case 0x11:
      case 0x12:
        local_1c = 0x80;
        break;
      case 0x13:
      case 0x14:
        local_1c = 0x81;
      }
      iVar3 = FUN_802cee20();
      if ((iVar3 != 0) && (((iVar1 == 0x10 || (iVar1 == 0xf)) || (iVar1 == 0xe)))) {
        local_1c = 3;
      }
    }
  }
  return local_1c;
}


/* 0x802cf034 */

void FUN_802cf034(void)

{
  return;
}


/* 0x802cf054 */

void FUN_802cf054(void)

{
  return;
}


/* 0x802cf074 */

void FUN_802cf074(void)

{
  DAT_ba00000e = DAT_ba00000e & 0x80;
  return;
}


/* 0x802cf0b4 */

undefined4 FUN_802cf0b4(undefined2 param_1)

{
  FUN_802cf340(param_1);
  return 0;
}


/* 0x802cf158 */

undefined4 FUN_802cf158(void)

{
  return 0;
}


/* 0x802cf18c */

undefined4 FUN_802cf18c(void)

{
  int iVar1;

  iVar1 = FUN_802cb02c();
  if (iVar1 != 1) {
    if ((iVar1 == 0) || (iVar1 == 4)) {
      return 0x2d;
    }
    if (iVar1 != 5) {
      return 0;
    }
  }
  return 0x15;
}


/* 0x802cf228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cf228(ushort param_1)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      if (param_1 < 0x2d) {
        return 0;
      }
      if (param_1 < 0x31) {
        return 1;
      }
      return 0;
    }
    if (_DAT_8091d988 != 5) {
      return 0;
    }
  }
  if ((param_1 < 0x15) || (0x18 < param_1)) {
    return 0;
  }
  return 1;
}


/* 0x802cf30c */

undefined4 FUN_802cf30c(void)

{
  return 0;
}


/* 0x802cf340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cf340(undefined2 param_1)

{
  ushort local_16;

  local_16 = FUN_802ce764(param_1);
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      local_16 = local_16 - 0x2d;
      goto LAB_802cf3e0;
    }
    if (_DAT_8091d988 != 5) goto LAB_802cf3e0;
  }
  local_16 = local_16 - 0x15;
LAB_802cf3e0:
  return *(undefined4 *)((uint)local_16 * 4 + -0x7f6c1340);
}


/* 0x802cf424 */

undefined2 FUN_802cf424(undefined2 param_1)

{
  undefined2 uVar2;
  ushort uVar3;
  int iVar1;

  uVar2 = FUN_802ce764(param_1);
  uVar3 = FUN_802ceb1c(uVar2);
  iVar1 = FUN_802ceb70(uVar2);
  return *(undefined2 *)((uint)uVar3 * 2 + *(int *)(&DAT_8091d978 + iVar1 * 4));
}


/* 0x802cf4d8 */

void FUN_802cf4d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_10;

  FUN_804037bc(param_2);
  for (local_10 = 1; uVar1 = FUN_802ce5b4(), (int)local_10 <= (int)((uVar1 & 0xffff) + 1);
      local_10 = local_10 + 1) {
    iVar2 = FUN_8040378c(param_3,local_10);
    if ((iVar2 != 0) && (iVar2 = FUN_802ceb70(local_10 & 0xffff), param_1 == iVar2)) {
      uVar3 = FUN_802ceb1c(local_10 & 0xffff);
      FUN_8040370c(param_2,uVar3);
    }
  }
  return;
}


/* 0x802cf5c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_802cf5c4(undefined2 param_1)

{
  short sVar1;

  sVar1 = FUN_802ce764(param_1);
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      return sVar1 + -0x2d;
    }
    if (_DAT_8091d988 != 5) {
      return 0;
    }
  }
  return sVar1 + -0x15;
}


/* 0x802cf694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cf694(ushort param_1)

{
  int iVar1;
  undefined4 local_14;

  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      if (param_1 < 0x2d) {
        local_14 = 1;
      }
      else {
        iVar1 = FUN_802cfce0(param_1);
        if (iVar1 == 0) {
          local_14 = 1;
        }
        else {
          local_14 = 2;
        }
      }
      goto LAB_802cf7b8;
    }
    if (_DAT_8091d988 != 5) {
      local_14 = 7;
      goto LAB_802cf7b8;
    }
  }
  if (param_1 < 0x15) {
    local_14 = 1;
  }
  else {
    iVar1 = FUN_802cfce0(param_1);
    if (iVar1 == 0) {
      local_14 = 1;
    }
    else {
      local_14 = 2;
    }
  }
LAB_802cf7b8:
  if (DAT_8081a9cc == 0) {
    return local_14;
  }
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      if (param_1 < 0x2d) {
        return 1;
      }
      if (DAT_8081a9c0 == 0) {
        return 1;
      }
      return 2;
    }
    if (_DAT_8091d988 != 5) {
      return 7;
    }
  }
  if (param_1 < 0x15) {
    local_14 = 1;
  }
  else if (DAT_8081a9c0 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = 2;
  }
  return local_14;
}


/* 0x802cf8e4 */

int FUN_802cf8e4(undefined2 param_1)

{
  undefined4 uVar1;
  int local_14;

  local_14 = 0;
  uVar1 = FUN_802cf694(param_1);
  switch(uVar1) {
  default:
    break;
  case 1:
    local_14 = 5;
    break;
  case 2:
    local_14 = FUN_802d4fe0(param_1);
    if (local_14 == 0xc) {
      local_14 = 0x26;
    }
  }
  return local_14;
}


/* 0x802cf9b4 */

void FUN_802cf9b4(undefined4 param_1,undefined2 param_2)

{
  uint uVar1;

  uVar1 = FUN_802cf5c4(param_2);
  *(undefined4 *)((uVar1 & 0xffff) * 4 + -0x7f6c1340) = param_1;
  return;
}


/* 0x802cfa20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802cfa20(undefined2 param_1,int param_2)

{
  ushort uVar1;

  uVar1 = FUN_802ce764(param_1);
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      if (uVar1 < 0x2d) {
        return;
      }
      if (0x30 < uVar1) {
        return;
      }
      if (param_2 == 0) {
        DAT_ba00000f = DAT_ba00000f | (byte)(1 << (uVar1 - 0x2d & 0x1f));
        return;
      }
      DAT_ba00000f = DAT_ba00000f & ~(byte)(1 << (uVar1 - 0x2d & 0x1f));
      return;
    }
    if (_DAT_8091d988 != 5) {
      return;
    }
  }
  if ((0x14 < uVar1) && (uVar1 < 0x19)) {
    if (param_2 == 0) {
      DAT_ba00000f = DAT_ba00000f | (byte)(1 << (uVar1 - 0x15 & 0x1f));
    }
    else {
      DAT_ba00000f = DAT_ba00000f & ~(byte)(1 << (uVar1 - 0x15 & 0x1f));
    }
  }
  return;
}


/* 0x802cfbfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cfbfc(ushort param_1)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      if (param_1 < 0x2d) {
        return 0;
      }
      if (param_1 < 0x31) {
        return 1;
      }
      return 0;
    }
    if (_DAT_8091d988 != 5) {
      return 0;
    }
  }
  if ((param_1 < 0x15) || (0x18 < param_1)) {
    return 0;
  }
  return 1;
}


/* 0x802cfce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802cfce0(ushort param_1)

{
  ushort local_10;

  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      local_10 = param_1 - 0x2d;
      goto LAB_802cfd70;
    }
    local_10 = param_1;
    if (_DAT_8091d988 != 5) goto LAB_802cfd70;
  }
  local_10 = param_1 - 0x15;
LAB_802cfd70:
  return ((int)~(uint)DAT_ba000008 >> (local_10 & 0x1f) & 1U) != 0;
}


/* 0x802cfdc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802cfdc8(undefined4 param_1,short param_2)

{
  undefined2 uVar3;
  undefined4 uVar1;
  int iVar2;

  uVar3 = FUN_802cea5c(param_1,param_2 + 1);
  if ((DAT_8081a9d0 == 1) && (DAT_8081a6d0 == 1)) {
    uVar1 = 0;
  }
  else if ((((_DAT_8091d988 < 2) || ((_DAT_8091d988 < 6 && (3 < _DAT_8091d988)))) &&
           (iVar2 = FUN_802cf228(uVar3), iVar2 != 0)) && (iVar2 = FUN_802cfce0(uVar3), iVar2 != 0))
  {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x802cfed8 */

void FUN_802cfed8(byte param_1)

{
  uint local_14;

  if ((param_1 & 0xf) != 0) {
    for (local_14 = 0; (int)local_14 < 4; local_14 = local_14 + 1) {
      if (((int)(uint)param_1 >> (local_14 & 0x1f) & 1U) != 0) {
        DAT_ba000008 = DAT_ba000008 & ~(byte)(0x10 << (local_14 & 0x1f));
      }
    }
  }
  DAT_8091d990 = param_1;
  return;
}


/* 0x802cffa4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802cffa4(ushort param_1)

{
  if (_DAT_8091d988 != 1) {
    if ((_DAT_8091d988 == 0) || (_DAT_8091d988 == 4)) {
      return 0x2c < param_1;
    }
    if (_DAT_8091d988 != 5) {
      return false;
    }
  }
  return 0x14 < param_1;
}

