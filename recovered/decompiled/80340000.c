/* Ghidra pseudocode, grouped by entry address. */

/* 0x80340000 */

undefined4 FUN_80340000(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0x94);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_8004b0b4();
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_80060334(param_2);
        FUN_8004b108(iVar1,6,param_2);
        uVar2 = FUN_8034009c(*(undefined4 *)(param_1 + 0x94),iVar1);
        FUN_8004b3d8(iVar1);
      }
    }
  }
  return uVar2;
}


/* 0x8034009c */

undefined4 FUN_8034009c(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  bVar1 = false;
  iVar2 = FUN_80335984(0);
  if (iVar2 < 0) {
    return 0;
  }
  iVar6 = iVar2;
  if (param_1[iVar2 * 2 + 8] != 0) {
    uVar3 = FUN_8006c928(param_1[iVar2 * 2 + 8]);
    FUN_8004ae90(uVar3,param_2);
    FUN_8004b3d8(uVar3);
    if ((*param_2 != 6) || (uVar4 = FUN_800604e8(param_2[3]), (uVar4 & 1) == 0)) {
      iVar5 = FUN_8006c984(param_1[iVar2 * 2 + 8],param_2);
      if (iVar5 == 0) {
        iVar6 = 3;
        if (iVar2 - 3U < 2) {
          if (iVar2 == 3) {
            iVar6 = 4;
          }
          if ((param_1[iVar6 * 2 + 8] == 0) ||
             (iVar5 = FUN_8006c984(param_1[iVar6 * 2 + 8],param_2), iVar2 = iVar6, iVar5 != 0))
          goto LAB_80340198;
        }
        iVar6 = iVar2;
        bVar1 = true;
      }
    }
  }
LAB_80340198:
  if (bVar1) {
    FUN_80028188(param_1[iVar6 * 2 + 8]);
    uVar3 = 0;
    param_1[iVar6 * 2 + 8] = 0;
  }
  else {
    if (param_1[iVar6 * 2 + 9] != 0) {
      FUN_8004b3d8(param_1[iVar6 * 2 + 9]);
    }
    FUN_8001374c(param_2 + 2,1,10,s_ssl_rsa_c_808337e0,0xf8);
    uVar3 = 1;
    param_1[iVar6 * 2 + 9] = (int)param_2;
    *param_1 = (int)(param_1 + iVar6 * 2 + 8);
    param_1[1] = 0;
  }
  return uVar3;
}


/* 0x8034023c */

undefined4 FUN_8034023c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_80029194(iVar2,0x6c,3,param_2);
  if (0 < iVar3) {
    if (param_3 == 2) {
      iVar3 = FUN_8006d088(iVar2,0);
    }
    else {
      if (param_3 != 1) goto LAB_803402f8;
      iVar3 = FUN_800599e4(iVar2,0,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x6c),
                           *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x70));
    }
    if (iVar3 != 0) {
      uVar4 = FUN_80340000(param_1,iVar3);
      FUN_800601c0(iVar3);
    }
  }
LAB_803402f8:
  if (iVar2 == 0) {
    return uVar4;
  }
  FUN_80028be0(iVar2);
  return uVar4;
}


/* 0x80340330 */

undefined4 FUN_80340330(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  local_18[0] = param_2;
  iVar1 = FUN_8005e5a4(0,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80340000(param_1,iVar1);
    FUN_800601c0(iVar1);
  }
  return uVar2;
}


/* 0x80340398 */

undefined4 FUN_80340398(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0x94);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_8034009c(*(undefined4 *)(param_1 + 0x94),param_2);
    }
  }
  return uVar2;
}


/* 0x803403f4 */

undefined4 FUN_803403f4(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    iVar3 = FUN_80029194(iVar2,0x6c,3,param_2);
    if (((0 < iVar3) && (param_3 == 1)) &&
       (iVar3 = FUN_8005cba0(iVar2,0,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x6c),
                             *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x70)), iVar3 != 0)) {
      uVar4 = FUN_80340398(param_1,iVar3);
      FUN_8004b3d8(iVar3);
    }
    if (iVar2 == 0) {
      return uVar4;
    }
    FUN_80028be0(iVar2);
  }
  return uVar4;
}


/* 0x803404cc */

undefined4 FUN_803404cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  local_18[0] = param_3;
  iVar1 = FUN_8001e280(param_1,0,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80340398(param_2,iVar1);
    FUN_8004b3d8(iVar1);
  }
  return uVar2;
}


/* 0x80340534 */

undefined4 FUN_80340534(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0xa8);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_80340590(*(undefined4 *)(param_1 + 0xa8),param_2);
    }
  }
  return uVar2;
}


/* 0x80340590 */

undefined4 FUN_80340590(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  bVar1 = false;
  iVar2 = FUN_8006c928(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_80335984(param_2,iVar2);
  if (iVar3 < 0) {
    FUN_8004b3d8(iVar2);
    return 0;
  }
  iVar6 = iVar3;
  if (param_1[iVar3 * 2 + 9] != 0) {
    FUN_8004ae90(iVar2,param_1[iVar3 * 2 + 9]);
    if ((*(int *)param_1[iVar3 * 2 + 9] != 6) ||
       (uVar4 = FUN_800604e8(((int *)param_1[iVar3 * 2 + 9])[3]), (uVar4 & 1) == 0)) {
      iVar5 = FUN_8006c984(param_2,param_1[iVar3 * 2 + 9]);
      if (iVar5 == 0) {
        iVar6 = 3;
        if (iVar3 - 3U < 2) {
          if (iVar3 == 3) {
            iVar6 = 4;
          }
          if ((param_1[iVar6 * 2 + 9] == 0) ||
             (iVar5 = FUN_8006c984(param_2,param_1[iVar6 * 2 + 9]), iVar3 = iVar6, iVar5 != 0))
          goto LAB_8034069c;
        }
        iVar6 = iVar3;
        bVar1 = true;
      }
    }
  }
LAB_8034069c:
  FUN_8004b3d8(iVar2);
  if (bVar1) {
    FUN_8004b3d8(param_1[iVar6 * 2 + 9]);
    param_1[iVar6 * 2 + 9] = 0;
  }
  if (param_1[iVar6 * 2 + 8] != 0) {
    FUN_80028188(param_1[iVar6 * 2 + 8]);
  }
  FUN_8001374c(param_2 + 0x10,1,3,s_ssl_rsa_c_808337ec,0x1ea);
  param_1[iVar6 * 2 + 8] = param_2;
  *param_1 = (int)(param_1 + iVar6 * 2 + 8);
  param_1[1] = 0;
  return 1;
}


/* 0x80340740 */

undefined4 FUN_80340740(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_80029194(iVar2,0x6c,3,param_2), 0 < iVar3)) {
    if (param_3 == 2) {
      iVar4 = FUN_8006ccc0(iVar2,0);
    }
    else {
      if (param_3 != 1) goto LAB_803407f8;
      iVar4 = FUN_8005ce00(iVar2,0,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
    }
    if (iVar4 == 0) goto LAB_80340808;
    uVar5 = FUN_80340534(param_1,iVar4);
  }
LAB_803407f8:
  if (iVar4 != 0) {
    FUN_80028188(iVar4);
  }
LAB_80340808:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return uVar5;
}


/* 0x80340844 */

undefined4 FUN_80340844(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_res8 [2];

  local_res8[0] = param_3;
  iVar1 = FUN_80028110(0,local_res8,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80340534(param_1,iVar1);
    FUN_80028188(iVar1);
  }
  return uVar2;
}


/* 0x803408b4 */

undefined4 FUN_803408b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0xa8);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_8004b0b4();
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_80060334(param_2);
        FUN_8004b108(iVar1,6,param_2);
        uVar2 = FUN_8034009c(*(undefined4 *)(param_1 + 0xa8),iVar1);
        FUN_8004b3d8(iVar1);
      }
    }
  }
  return uVar2;
}


/* 0x80340950 */

undefined4 FUN_80340950(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_80029194(iVar2,0x6c,3,param_2);
  if (0 < iVar3) {
    if (param_3 == 2) {
      iVar3 = FUN_8006d088(iVar2,0);
    }
    else {
      if (param_3 != 1) goto LAB_80340a08;
      iVar3 = FUN_800599e4(iVar2,0,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
    }
    if (iVar3 != 0) {
      uVar4 = FUN_803408b4(param_1,iVar3);
      FUN_800601c0(iVar3);
    }
  }
LAB_80340a08:
  if (iVar2 == 0) {
    return uVar4;
  }
  FUN_80028be0(iVar2);
  return uVar4;
}


/* 0x80340a40 */

undefined4 FUN_80340a40(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  local_18[0] = param_2;
  iVar1 = FUN_8005e5a4(0,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_803408b4(param_1,iVar1);
    FUN_800601c0(iVar1);
  }
  return uVar2;
}


/* 0x80340aa8 */

undefined4 FUN_80340aa8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0xa8);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_8034009c(*(undefined4 *)(param_1 + 0xa8),param_2);
    }
  }
  return uVar2;
}


/* 0x80340b04 */

undefined4 FUN_80340b04(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    iVar3 = FUN_80029194(iVar2,0x6c,3,param_2);
    if (((0 < iVar3) && (param_3 == 1)) &&
       (iVar3 = FUN_8005cba0(iVar2,0,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70)
                            ), iVar3 != 0)) {
      uVar4 = FUN_80340aa8(param_1,iVar3);
      FUN_8004b3d8(iVar3);
    }
    if (iVar2 == 0) {
      return uVar4;
    }
    FUN_80028be0(iVar2);
  }
  return uVar4;
}


/* 0x80340bd8 */

undefined4 FUN_80340bd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  local_18[0] = param_3;
  iVar1 = FUN_8001e280(param_1,0,local_18);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80340aa8(param_2,iVar1);
    FUN_8004b3d8(iVar1);
  }
  return uVar2;
}


/* 0x80340c40 */

undefined4 FUN_80340c40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_80029194(iVar2,0x6c,3,param_2), 0 < iVar3)) {
    iVar4 = FUN_8005ce00(iVar2,0,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70));
    if (iVar4 == 0) goto LAB_80340cd8;
    FUN_80340534(param_1,iVar4);
  }
  if (iVar4 != 0) {
    FUN_80028188(iVar4);
  }
LAB_80340cd8:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return 0;
}


/* 0x80340d10 */

undefined4 FUN_80340d10(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 auStack_108 [8];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [8];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [8];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 *local_b8;
  int local_b0 [2];
  int *local_a8;
  int local_a0 [2];
  int *local_98;
  int local_90 [2];
  int *local_88;
  int local_80 [2];
  int *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 *local_48;
  byte *local_40 [3];
  undefined4 *local_34;
  undefined4 local_2c;

  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  local_2c = 0;
  if ((param_1 == (int *)0x0) || ((param_1[0x2b] == 0 && (param_1[0x2c] == 0)))) {
    uVar7 = 0;
  }
  else {
    local_d8 = auStack_108;
    local_e0 = 8;
    local_dc = 2;
    local_34 = param_2;
    FUN_800168f0(&local_e0,1);
    local_c8 = auStack_100;
    local_d0 = 8;
    local_cc = 2;
    FUN_800168f0(&local_d0,*param_1);
    local_bc = 4;
    local_b8 = &local_110;
    if (param_1[0x2b] == 0) {
      iVar8 = param_1[0x2c];
    }
    else {
      iVar8 = *(int *)(param_1[0x2b] + 8);
    }
    local_10f = (undefined1)((uint)iVar8 >> 8);
    if (*param_1 == 2) {
      local_c0 = 3;
      local_110 = (char)((uint)iVar8 >> 0x10);
      local_10e = (char)iVar8;
    }
    else {
      local_c0 = 2;
      local_110 = local_10f;
      local_10f = (char)iVar8;
    }
    local_b0[0] = param_1[4];
    local_a8 = param_1 + 5;
    local_b0[1] = 4;
    local_a0[0] = param_1[0x11];
    local_98 = param_1 + 0x12;
    local_a0[1] = 4;
    local_90[0] = param_1[0x1a];
    local_88 = param_1 + 0x1b;
    local_90[1] = 4;
    local_80[0] = param_1[1];
    local_78 = param_1 + 2;
    local_80[1] = 4;
    if (param_1[0x29] != 0) {
      local_70 = 8;
      local_6c = 2;
      local_68 = auStack_f8;
      FUN_800168f0(&local_70,param_1[0x29]);
    }
    if (param_1[0x28] != 0) {
      local_60 = 8;
      local_5c = 2;
      local_58 = auStack_f0;
      FUN_800168f0(&local_60,param_1[0x28]);
    }
    if (param_1[0x26] != 0) {
      local_50 = 8;
      local_4c = 2;
      local_48 = auStack_e8;
      FUN_800168f0(&local_50,param_1[0x26]);
    }
    iVar8 = FUN_80022b28(&local_e0,0);
    iVar2 = FUN_80022b28(&local_d0,0);
    iVar3 = FUN_80022d08(&local_c0,0);
    iVar4 = FUN_80022d08(local_a0,0);
    iVar5 = FUN_80022d08(local_b0,0);
    iVar5 = iVar8 + iVar2 + iVar3 + iVar4 + iVar5;
    if (param_1[1] != 0) {
      iVar8 = FUN_80022d08(local_80,0);
      iVar5 = iVar5 + iVar8;
    }
    if (param_1[0x29] != 0) {
      uVar9 = FUN_80022b28(&local_70,0);
      iVar8 = FUN_8001cf44(1,uVar9,1);
      iVar5 = iVar5 + iVar8;
    }
    if (param_1[0x28] != 0) {
      uVar10 = FUN_80022b28(&local_60,0);
      iVar8 = FUN_8001cf44(1,uVar10,2);
      iVar5 = iVar5 + iVar8;
    }
    if ((param_1[0x25] != 0) && (param_1[0x25] != 0)) {
      uVar11 = FUN_80028138(param_1[0x25],0);
      iVar8 = FUN_8001cf44(1,uVar11,3);
      iVar5 = iVar5 + iVar8;
    }
    uVar6 = FUN_80022d08(local_90,0);
    iVar8 = FUN_8001cf44(1,uVar6,4);
    iVar5 = iVar5 + iVar8;
    if (param_1[0x26] != 0) {
      local_2c = FUN_80022b28(&local_50,0);
      iVar8 = FUN_8001cf44(1,local_2c,5);
      iVar5 = iVar5 + iVar8;
    }
    uVar7 = FUN_8001cf44(1,iVar5,0x10);
    if (local_34 != (undefined4 *)0x0) {
      local_40[0] = (byte *)*local_34;
      FUN_8001cda0(local_40,1,iVar5,0x10,0);
      FUN_80022b28(&local_e0,local_40);
      FUN_80022b28(&local_d0,local_40);
      FUN_80022d08(&local_c0,local_40);
      FUN_80022d08(local_a0,local_40);
      FUN_80022d08(local_b0,local_40);
      pbVar1 = local_40[0];
      if (param_1[1] != 0) {
        FUN_80022d08(local_80,local_40);
        *pbVar1 = *pbVar1 & 0x20 | 0x80;
      }
      if (param_1[0x29] != 0) {
        FUN_8001cda0(local_40,1,uVar9,1,0x80);
        FUN_80022b28(&local_70,local_40);
      }
      if (param_1[0x28] != 0) {
        FUN_8001cda0(local_40,1,uVar10,2,0x80);
        FUN_80022b28(&local_60,local_40);
      }
      if ((param_1[0x25] != 0) && (param_1[0x25] != 0)) {
        FUN_8001cda0(local_40,1,uVar11,3,0x80);
        FUN_80028138(param_1[0x25],local_40);
      }
      FUN_8001cda0(local_40,1,uVar6,4,0x80);
      FUN_80022d08(local_90,local_40);
      if (param_1[0x26] != 0) {
        FUN_8001cda0(local_40,1,local_2c,5,0x80);
        FUN_80022b28(&local_50,local_40);
      }
      *local_34 = local_40[0];
    }
  }
  return uVar7;
}


/* 0x8034122c */

int * FUN_8034122c(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_res8 [2];
  undefined4 local_d0 [2];
  int local_c8;
  uint local_c0 [2];
  byte *local_b8;
  byte *local_b0 [2];
  undefined4 local_a8;
  int local_98;
  byte *local_94;
  byte *local_90;
  int *local_8c;
  undefined4 local_88;
  undefined4 *local_80;
  uint *local_7c;
  int local_78;
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  int local_6c;
  undefined1 auStack_68 [4];
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  int local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [32];

  local_90 = (byte *)*param_2;
  local_a8 = 0x3a;
  local_res8[0] = param_3;
  local_8c = param_2;
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    piVar2 = (int *)FUN_8033c684();
    if (piVar2 == (int *)0x0) {
      local_88 = 0xed;
      goto LAB_80341c38;
    }
  }
  else {
    piVar2 = (int *)*param_1;
  }
  local_80 = local_d0;
  local_7c = local_c0;
  local_b0[0] = (byte *)*param_2;
  local_94 = local_b0[0] + local_res8[0];
  if (local_res8[0] == 0) {
    local_94 = (byte *)0x0;
  }
  iVar3 = FUN_8001d040(local_b0,local_res8);
  if (iVar3 == 0) {
    local_88 = 0xf3;
    goto LAB_80341c38;
  }
  local_c8 = 0;
  local_d0[0] = 0;
  local_90 = local_b0[0];
  iVar3 = FUN_80022b00(&local_80,local_b0,local_98);
  if (iVar3 == 0) {
    local_88 = 0xf6;
    goto LAB_80341c38;
  }
  local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
  FUN_80016a10(local_80);
  if (local_c8 != 0) {
    FUN_800150b8();
    local_c8 = 0;
    local_d0[0] = 0;
  }
  local_90 = local_b0[0];
  iVar3 = FUN_80022b00(&local_80,local_b0,local_98);
  if (iVar3 == 0) {
    local_88 = 0xfb;
    goto LAB_80341c38;
  }
  local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
  iVar3 = FUN_80016a10(local_80);
  *piVar2 = iVar3;
  if (local_c8 != 0) {
    FUN_800150b8();
    local_c8 = 0;
    local_d0[0] = 0;
  }
  local_b8 = (byte *)0x0;
  local_c0[0] = 0;
  local_90 = local_b0[0];
  iVar4 = FUN_80022ce0(&local_7c,local_b0,local_98);
  if (iVar4 == 0) {
    local_88 = 0x101;
    goto LAB_80341c38;
  }
  local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
  if (iVar3 == 2) {
    if (local_c0[0] == 3) {
      uVar5 = (uint)local_b8[2] | (uint)*local_b8 << 0x10 | (uint)local_b8[1] << 8 | 0x2000000;
      goto LAB_80341498;
    }
  }
  else {
    if (iVar3 >> 8 != 3) {
      return (int *)0x0;
    }
    if (local_c0[0] == 2) {
      uVar5 = (uint)*local_b8 << 8 | local_b8[1] | 0x3000000;
LAB_80341498:
      piVar2[0x2b] = 0;
      piVar2[0x2c] = uVar5;
      local_90 = local_b0[0];
      iVar3 = FUN_80022ce0(&local_7c,local_b0,local_98);
      if (iVar3 == 0) {
        local_88 = 0x122;
        goto LAB_80341c38;
      }
      local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
      if (0x20 < (int)local_c0[0]) {
        local_c0[0] = 0x20;
      }
      if (0x20 < local_c0[0]) {
        local_c0[0] = 0x20;
      }
      piVar2[0x11] = local_c0[0];
      if (0x20 < local_c0[0]) {
        FUN_80013894(s_ssl_asn1_c_80833800,0x12e,s_os_length_<__sizeof_ret_>session_8083380c);
      }
      FUN_805e4eb0(piVar2 + 0x12,local_b8,local_c0[0]);
      local_90 = local_b0[0];
      iVar3 = FUN_80022ce0(&local_7c,local_b0,local_98);
      if (iVar3 == 0) {
        local_88 = 0x131;
        goto LAB_80341c38;
      }
      local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
      uVar5 = 0x30;
      if (piVar2[4] < 0x31) {
        uVar5 = local_c0[0];
      }
      piVar2[4] = uVar5;
      FUN_805e4eb0(piVar2 + 5,local_b8,piVar2[4]);
      local_c0[0] = 0;
      if ((local_98 != 0) && ((*local_b0[0] & 0xdf) == 0x80)) {
        bVar1 = *local_b0[0];
        *local_b0[0] = bVar1 & 0x20 | 4;
        local_90 = local_b0[0];
        iVar3 = FUN_80022ce0(&local_7c,local_b0,local_98);
        if (iVar3 == 0) {
          local_88 = 0x14c;
          *local_90 = bVar1;
          goto LAB_80341c38;
        }
        local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
        *local_90 = bVar1;
      }
      if ((int)local_c0[0] < 9) {
        piVar2[1] = local_c0[0];
      }
      else {
        piVar2[1] = 8;
      }
      FUN_805e4eb0(piVar2 + 2,local_b8,piVar2[1]);
      if (local_b8 != (byte *)0x0) {
        FUN_800150b8();
      }
      local_d0[0] = 0;
      if ((local_98 != 0) && (*local_b0[0] == 0xa1)) {
        local_90 = local_b0[0];
        uVar5 = FUN_8001cb70(local_b0,&local_78,auStack_74,auStack_70,local_98);
        uVar6 = 0x3b;
        if ((uVar5 & 0x80) == 0) {
          if (uVar5 == 0x21) {
            local_78 = (local_98 - ((int)local_b0[0] - (int)local_90)) + -2;
          }
          iVar3 = FUN_80022b00(&local_80,local_b0,local_78);
          if (iVar3 != 0) {
            if (uVar5 == 0x21) {
              local_78 = local_98 - ((int)local_b0[0] - (int)local_90);
              iVar3 = FUN_8001cb20(local_b0);
              uVar6 = 0x3f;
              if (iVar3 == 0) goto LAB_80341738;
            }
            local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
            goto LAB_80341760;
          }
        }
        else {
LAB_80341738:
          local_a8 = uVar6;
        }
        local_88 = 0x155;
        goto LAB_80341c38;
      }
LAB_80341760:
      if (local_c8 == 0) {
        iVar3 = FUN_805e6fe0(0);
        piVar2[0x29] = iVar3;
      }
      else {
        iVar3 = FUN_80016a10(local_80);
        piVar2[0x29] = iVar3;
        FUN_800150b8(local_c8);
        local_c8 = 0;
      }
      local_d0[0] = 0;
      if ((local_98 != 0) && (*local_b0[0] == 0xa2)) {
        local_90 = local_b0[0];
        uVar5 = FUN_8001cb70(local_b0,&local_6c,auStack_68,auStack_64,local_98);
        uVar6 = 0x3b;
        if ((uVar5 & 0x80) == 0) {
          if (uVar5 == 0x21) {
            local_6c = (local_98 - ((int)local_b0[0] - (int)local_90)) + -2;
          }
          iVar3 = FUN_80022b00(&local_80,local_b0,local_6c);
          if (iVar3 != 0) {
            if (uVar5 == 0x21) {
              local_6c = local_98 - ((int)local_b0[0] - (int)local_90);
              iVar3 = FUN_8001cb20(local_b0);
              uVar6 = 0x3f;
              if (iVar3 == 0) goto LAB_80341858;
            }
            local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
            goto LAB_80341880;
          }
        }
        else {
LAB_80341858:
          local_a8 = uVar6;
        }
        local_88 = 0x15f;
        goto LAB_80341c38;
      }
LAB_80341880:
      if (local_c8 == 0) {
        piVar2[0x28] = 3;
      }
      else {
        iVar3 = FUN_80016a10(local_80);
        piVar2[0x28] = iVar3;
        FUN_800150b8(local_c8);
        local_c8 = 0;
        local_d0[0] = 0;
      }
      if (piVar2[0x25] != 0) {
        FUN_80028188(piVar2[0x25]);
        piVar2[0x25] = 0;
      }
      if ((local_98 != 0) && (*local_b0[0] == 0xa3)) {
        local_90 = local_b0[0];
        uVar5 = FUN_8001cb70(local_b0,&local_60,auStack_5c,auStack_58,local_98);
        uVar6 = 0x3b;
        if ((uVar5 & 0x80) == 0) {
          if (uVar5 == 0x21) {
            local_60 = (local_98 - ((int)local_b0[0] - (int)local_90)) + -2;
          }
          iVar3 = FUN_80028110(piVar2 + 0x25,local_b0,local_60);
          if (iVar3 != 0) {
            if (uVar5 == 0x21) {
              local_60 = local_98 - ((int)local_b0[0] - (int)local_90);
              iVar3 = FUN_8001cb20(local_b0);
              uVar6 = 0x3f;
              if (iVar3 == 0) goto LAB_8034198c;
            }
            local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
            goto LAB_803419b4;
          }
        }
        else {
LAB_8034198c:
          local_a8 = uVar6;
        }
        local_88 = 0x16d;
        goto LAB_80341c38;
      }
LAB_803419b4:
      local_c0[0] = 0;
      local_b8 = (byte *)0x0;
      if ((local_98 != 0) && (*local_b0[0] == 0xa4)) {
        local_90 = local_b0[0];
        uVar5 = FUN_8001cb70(local_b0,&local_54,auStack_50,auStack_4c,local_98);
        uVar6 = 0x3b;
        if ((uVar5 & 0x80) == 0) {
          if (uVar5 == 0x21) {
            local_54 = (local_98 - ((int)local_b0[0] - (int)local_90)) + -2;
          }
          iVar3 = FUN_80022ce0(&local_7c,local_b0,local_54);
          if (iVar3 != 0) {
            if (uVar5 == 0x21) {
              local_54 = local_98 - ((int)local_b0[0] - (int)local_90);
              iVar3 = FUN_8001cb20(local_b0);
              uVar6 = 0x3f;
              if (iVar3 == 0) goto LAB_80341a70;
            }
            local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
            goto LAB_80341a98;
          }
        }
        else {
LAB_80341a70:
          local_a8 = uVar6;
        }
        local_88 = 0x171;
        goto LAB_80341c38;
      }
LAB_80341a98:
      if (local_b8 == (byte *)0x0) {
        piVar2[0x1a] = 0;
      }
      else {
        if ((int)local_c0[0] < 0x21) {
          piVar2[0x1a] = local_c0[0];
          FUN_805e4eb0(piVar2 + 0x1b,local_b8,local_c0[0]);
        }
        else {
          piVar2[0x1a] = local_c0[0];
        }
        FUN_800150b8(local_b8);
        local_b8 = (byte *)0x0;
        local_c0[0] = 0;
      }
      local_d0[0] = 0;
      if ((local_98 == 0) || (*local_b0[0] != 0xa5)) {
LAB_80341bd0:
        if (local_c8 == 0) {
          piVar2[0x26] = 0;
        }
        else {
          iVar3 = FUN_80016a10(local_80);
          piVar2[0x26] = iVar3;
          FUN_800150b8(local_c8);
          local_c8 = 0;
          local_d0[0] = 0;
        }
        iVar3 = FUN_8001cfa4(local_b0);
        if (iVar3 != 0) {
          *param_2 = (int)local_b0[0];
          if (param_1 != (int *)0x0) {
            *param_1 = (int)piVar2;
          }
          return piVar2;
        }
        local_88 = 0x18e;
      }
      else {
        local_90 = local_b0[0];
        uVar5 = FUN_8001cb70(local_b0,&local_48,auStack_44,auStack_40,local_98);
        uVar6 = 0x3b;
        if ((uVar5 & 0x80) == 0) {
          if (uVar5 == 0x21) {
            local_48 = (local_98 - ((int)local_b0[0] - (int)local_90)) + -2;
          }
          iVar3 = FUN_80022b00(&local_80,local_b0,local_48);
          if (iVar3 != 0) {
            if (uVar5 == 0x21) {
              local_48 = local_98 - ((int)local_b0[0] - (int)local_90);
              iVar3 = FUN_8001cb20(local_b0);
              uVar6 = 0x3f;
              if (iVar3 == 0) goto LAB_80341ba8;
            }
            local_98 = local_98 - ((int)local_b0[0] - (int)local_90);
            goto LAB_80341bd0;
          }
        }
        else {
LAB_80341ba8:
          local_a8 = uVar6;
        }
        local_88 = 0x185;
      }
      goto LAB_80341c38;
    }
  }
  local_a8 = 0x89;
LAB_80341c38:
  FUN_8001d3c4(*param_2,(int)local_90 - *param_2);
  if ((piVar2 != (int *)0x0) && ((param_1 == (int *)0x0 || ((int *)*param_1 != piVar2)))) {
    FUN_8033cf8c(piVar2);
  }
  return (int *)0x0;
}


/* 0x80341ca0 */

undefined4 FUN_80341ca0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_80341d24(iVar2,param_2);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x80341d24 */

undefined4 FUN_80341d24(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int *local_38 [10];

  if (param_2 != (int *)0x0) {
    iVar1 = FUN_80028ed8(param_1,s_SSL_Session__80833830);
    if (iVar1 < 1) {
      return 0;
    }
    if (*param_2 == 2) {
      pcVar5 = s_SSLv2_80833840;
    }
    else if (*param_2 == 0x300) {
      pcVar5 = s_SSLv3_80833848;
    }
    else {
      pcVar5 = s_unknown_80833858;
      if (*param_2 == 0x301) {
        pcVar5 = s_TLSv1_80833850;
      }
    }
    iVar1 = FUN_8002ce54(param_1,s_Protocol____s_80833860,pcVar5);
    if (iVar1 < 1) {
      return 0;
    }
    if (param_2[0x2b] == 0) {
      if ((param_2[0x2c] & 0xff000000U) == 0x2000000) {
        pcVar4 = s_Cipher____06lX_80833874;
        pcVar5 = (char *)(param_2[0x2c] & 0xffffff);
      }
      else {
        pcVar4 = s_Cipher____04lX_8083388c;
        pcVar5 = (char *)(param_2[0x2c] & 0xffff);
      }
    }
    else {
      if (param_2[0x2b] == 0) {
        pcVar5 = s_unknown_808338b8;
      }
      else {
        pcVar5 = *(char **)(param_2[0x2b] + 4);
      }
      pcVar4 = s_Cipher____s_808338a4;
    }
    iVar1 = FUN_8002ce54(param_1,pcVar4,pcVar5);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80028ed8(param_1,s_Session_ID__808338c0);
    if (iVar1 < 1) {
      return 0;
    }
    uVar6 = 0;
    if (param_2[0x11] != 0) {
      piVar2 = param_2;
      do {
        iVar1 = FUN_8002ce54(param_1,&DAT_808338d4,*(undefined1 *)(piVar2 + 0x12));
        if (iVar1 < 1) {
          return 0;
        }
        uVar6 = uVar6 + 1;
        piVar2 = (int *)((int)param_2 + uVar6);
      } while (uVar6 < (uint)param_2[0x11]);
    }
    iVar1 = FUN_80028ed8(param_1,s_Session_ID_ctx__808338dc);
    if (iVar1 < 1) {
      return 0;
    }
    uVar6 = 0;
    if (param_2[0x1a] != 0) {
      piVar2 = param_2;
      do {
        iVar1 = FUN_8002ce54(param_1,&DAT_808338f4,*(undefined1 *)(piVar2 + 0x1b));
        if (iVar1 < 1) {
          return 0;
        }
        uVar6 = uVar6 + 1;
        piVar2 = (int *)((int)param_2 + uVar6);
      } while (uVar6 < (uint)param_2[0x1a]);
    }
    iVar1 = FUN_80028ed8(param_1,s_Master_Key__808338fc);
    if (iVar1 < 1) {
      return 0;
    }
    uVar6 = 0;
    if (param_2[4] != 0) {
      piVar2 = param_2;
      do {
        iVar1 = FUN_8002ce54(param_1,&DAT_80833910,*(undefined1 *)(piVar2 + 5));
        if (iVar1 < 1) {
          return 0;
        }
        uVar6 = uVar6 + 1;
        piVar2 = (int *)((int)param_2 + uVar6);
      } while (uVar6 < (uint)param_2[4]);
    }
    iVar1 = FUN_80028ed8(param_1,s_Key_Arg___80833918);
    if (iVar1 < 1) {
      return 0;
    }
    if (param_2[1] == 0) {
      iVar1 = FUN_80028ed8(param_1,&DAT_8083392c);
      if (iVar1 < 1) {
        return 0;
      }
    }
    else {
      uVar6 = 0;
      if (param_2[1] != 0) {
        piVar2 = param_2;
        do {
          iVar1 = FUN_8002ce54(param_1,&DAT_80833934,*(undefined1 *)(piVar2 + 2));
          if (iVar1 < 1) {
            return 0;
          }
          uVar6 = uVar6 + 1;
          piVar2 = (int *)((int)param_2 + uVar6);
        } while (uVar6 < (uint)param_2[1]);
      }
    }
    if (param_2[0x2a] != 0) {
      FUN_8033d62c(param_2,0,0,local_38);
      if (local_38[0] == (int *)0x0) {
        iVar1 = param_2[0x2a];
        pcVar5 = s_Compression___d_8083393c;
      }
      else {
        iVar1 = *local_38[0];
        pcVar5 = s_Compression___d__NO_COMP__80833950;
      }
      iVar1 = FUN_8002ce54(param_1,pcVar5,iVar1);
      if (iVar1 < 1) {
        return 0;
      }
    }
    if ((param_2[0x29] != 0) &&
       (iVar1 = FUN_8002ce54(param_1,s_Start_Time___ld_80833970,param_2[0x29]), iVar1 < 1)) {
      return 0;
    }
    if ((param_2[0x28] != 0) &&
       (iVar1 = FUN_8002ce54(param_1,s_Timeout____ld__sec__80833988,param_2[0x28]), iVar1 < 1)) {
      return 0;
    }
    iVar1 = FUN_80028ed8(param_1,&DAT_808339a4);
    if (iVar1 < 1) {
      return 0;
    }
    iVar1 = FUN_80028ed8(param_1,s_Verify_return_code__808339a8);
    if (iVar1 < 1) {
      return 0;
    }
    uVar3 = FUN_80072860(param_2[0x26]);
    iVar1 = FUN_8002ce54(param_1,s__ld___s__808339c4,param_2[0x26],uVar3);
    if (0 < iVar1) {
      return 1;
    }
  }
  return 0;
}


/* 0x80342120 */

undefined4 FUN_80342120(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8004d320();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d590();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004d0f0();
  FUN_8004a8c0(uVar1);
  uVar1 = FUN_8004a344();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_ssl2_md5_808339d0,0x8001,&DAT_808339dc);
  FUN_80058f5c(s_ssl3_md5_808339e0,0x8001,&DAT_808339ec);
  uVar1 = FUN_8004a224();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_ssl3_sha1_808339f0,0x8001,&DAT_808339fc);
  FUN_80058f5c(s_RSA_SHA1_2_80833a04,0x8001,s_RSA_SHA1_80833a10);
  uVar1 = FUN_8004c124();
  FUN_8004a924(uVar1);
  FUN_80058f5c(s_DSA_SHA1_old_80833a1c,0x8001,s_DSA_SHA1_80833a2c);
  FUN_80058f5c(&DAT_80833a38,0x8001,s_DSA_SHA1_80833a40);
  FUN_80058f5c(&DAT_80833a4c,0x8001,s_DSA_SHA1_80833a54);
  return 1;
}


/* 0x80342240 */

undefined * FUN_80342240(void)

{
  return &DAT_80833a60;
}


/* 0x80342250 */

bool FUN_80342250(int param_1)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x18,s_bio_ssl_c_80833a8c,0x6c);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x18);
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x20) = iVar1;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return iVar1 != 0;
}


/* 0x803422c4 */

undefined4 FUN_803422c4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    piVar2 = *(int **)(param_1 + 0x20);
    if (*piVar2 != 0) {
      FUN_80339a6c(*piVar2);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((*(int *)(param_1 + 0xc) != 0) && (*piVar2 != 0)) {
        FUN_80338f74(*piVar2);
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    uVar1 = 1;
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 0x20));
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8034236c */

int FUN_8034236c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar7 = 0;
  bVar1 = false;
  if (param_2 == 0) {
    return 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  uVar6 = *puVar5;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  iVar2 = FUN_80339980(uVar6);
  uVar3 = FUN_8033ad34(uVar6,iVar2);
  switch(uVar3) {
  case 0:
    if (0 < iVar2) {
      if ((puVar5[2] != 0) && (puVar5[3] = puVar5[3] + iVar2, (uint)puVar5[2] < (uint)puVar5[3])) {
        puVar5[3] = 0;
        bVar1 = true;
        puVar5[1] = puVar5[1] + 1;
        FUN_80339ac8(uVar6);
      }
      if (((puVar5[4] != 0) && (!bVar1)) &&
         (uVar4 = FUN_805e6fe0(0), (uint)(puVar5[5] + puVar5[4]) < uVar4)) {
        puVar5[5] = uVar4;
        puVar5[1] = puVar5[1] + 1;
        FUN_80339ac8(uVar6);
      }
    }
  default:
    goto switchD_803423f4_caseD_1;
  case 2:
    uVar4 = *(uint *)(param_1 + 0x14) | 9;
    goto LAB_803424ec;
  case 3:
    uVar4 = *(uint *)(param_1 + 0x14) | 10;
    goto LAB_803424ec;
  case 4:
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar7 = 1;
    break;
  case 7:
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar7 = 2;
    break;
  case 8:
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar7 = 3;
  }
  uVar4 = uVar4 | 0xc;
LAB_803424ec:
  *(uint *)(param_1 + 0x14) = uVar4;
switchD_803423f4_caseD_1:
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  return iVar2;
}


/* 0x80342520 */

int FUN_80342520(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  bVar1 = false;
  uVar7 = 0;
  if (param_2 == 0) {
    return 0;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x20);
  uVar6 = *puVar5;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
  iVar2 = FUN_80339a18(uVar6);
  uVar3 = FUN_8033ad34(uVar6,iVar2);
  switch(uVar3) {
  case 0:
    if (0 < iVar2) {
      if ((puVar5[2] != 0) && (puVar5[3] = puVar5[3] + iVar2, (uint)puVar5[2] < (uint)puVar5[3])) {
        puVar5[3] = 0;
        bVar1 = true;
        puVar5[1] = puVar5[1] + 1;
        FUN_80339ac8(uVar6);
      }
      if (((puVar5[4] != 0) && (!bVar1)) &&
         (uVar4 = FUN_805e6fe0(0), (uint)(puVar5[5] + puVar5[4]) < uVar4)) {
        puVar5[5] = uVar4;
        puVar5[1] = puVar5[1] + 1;
        FUN_80339ac8(uVar6);
      }
    }
  default:
    goto switchD_803425a8_caseD_1;
  case 2:
    uVar4 = *(uint *)(param_1 + 0x14) | 9;
    break;
  case 3:
    uVar4 = *(uint *)(param_1 + 0x14) | 10;
    break;
  case 4:
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar7 = 1;
    goto LAB_80342690;
  case 7:
    uVar4 = *(uint *)(param_1 + 0x14);
    uVar7 = 2;
LAB_80342690:
    uVar4 = uVar4 | 0xc;
  }
  *(uint *)(param_1 + 0x14) = uVar4;
switchD_803425a8_caseD_1:
  *(undefined4 *)(param_1 + 0x18) = uVar7;
  return iVar2;
}


/* 0x803426c8 */

uint FUN_803426c8(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x20);
  iVar3 = *piVar4;
  if (iVar3 == 0 && param_2 != 0x6d) {
    return 0;
  }
  switch(param_2) {
  case 1:
    FUN_80339a6c(iVar3);
    if (*(int *)(iVar3 + 0x20) == *(int *)(*(int *)(iVar3 + 8) + 0x14)) {
      FUN_8033ae1c(iVar3);
    }
    else if (*(int *)(iVar3 + 0x20) == *(int *)(*(int *)(iVar3 + 8) + 0x10)) {
      FUN_8033addc(iVar3);
    }
    FUN_80338920(iVar3);
    if (*(int *)(param_1 + 0x24) == 0) {
      if (*(int *)(iVar3 + 0xc) == 0) {
        return 1;
      }
      goto switchD_8034273c_caseD_2;
    }
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    goto LAB_80342b58;
  default:
switchD_8034273c_caseD_2:
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    goto LAB_80342b58;
  case 3:
  case 0xe:
    uVar1 = 0;
    break;
  case 6:
    uVar1 = 1;
    if ((*(int *)(param_1 + 0x24) != 0) &&
       (uVar1 = 1, *(int *)(param_1 + 0x24) != *(int *)(iVar3 + 0xc))) {
      FUN_80339130(iVar3,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x24));
      FUN_8001374c(*(int *)(param_1 + 0x24) + 0x2c,1,0x15,s_bio_ssl_c_80833aa4,0x18d);
      uVar1 = 1;
    }
    break;
  case 7:
    if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 0x10)) {
      FUN_80029550(*(undefined4 *)(iVar3 + 0x10));
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_8001374c(*(int *)(param_1 + 0x24) + 0x2c,1,0x15,s_bio_ssl_c_80833ab0,0x198);
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    uVar1 = 1;
    break;
  case 8:
    uVar1 = *(uint *)(param_1 + 0x10);
    break;
  case 9:
    *(int *)(param_1 + 0x10) = param_3;
    uVar1 = 1;
    break;
  case 10:
    uVar1 = FUN_8033964c(iVar3);
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    param_2 = 10;
    param_3 = 0;
    param_4 = (int *)0x0;
    goto LAB_80342b58;
  case 0xb:
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    uVar1 = FUN_80029194(*(undefined4 *)(iVar3 + 0x10),param_2,param_3,param_4);
    FUN_800296b8(param_1);
    break;
  case 0xc:
    if (*(int *)param_4[8] != 0) {
      FUN_80338f74(*(int *)param_4[8]);
    }
    uVar2 = FUN_8033aed0(iVar3);
    *(undefined4 *)param_4[8] = uVar2;
    *(undefined4 *)(param_4[8] + 8) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 8);
    *(undefined4 *)(param_4[8] + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc);
    *(undefined4 *)(param_4[8] + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10);
    *(undefined4 *)(param_4[8] + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x14);
    uVar1 = (uint)(*(int *)param_4[8] != 0);
    break;
  case 0xd:
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
LAB_80342b58:
    uVar1 = FUN_80029194(uVar2,param_2,param_3,param_4);
    break;
  case 0xf:
    iVar3 = FUN_8033b554(iVar3);
    *param_4 = iVar3;
    uVar1 = 1;
    break;
  case 0x65:
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffff0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar1 = FUN_8033ad50(iVar3);
    iVar3 = FUN_8033ad34(iVar3,uVar1);
    if (iVar3 == 3) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 10;
    }
    else if (iVar3 < 4) {
      if (iVar3 == 2) {
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 9;
      }
    }
    else if (iVar3 == 7) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0xc;
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x18);
    }
    break;
  case 0x6d:
    if (iVar3 != 0) {
      FUN_803422c4(param_1);
    }
    *(int *)(param_1 + 0x10) = param_3;
    **(undefined4 **)(param_1 + 0x20) = param_4;
    iVar3 = FUN_803391f8();
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_80029394(iVar3,*(undefined4 *)(param_1 + 0x24));
      }
      *(int *)(param_1 + 0x24) = iVar3;
      FUN_8001374c(iVar3 + 0x2c,1,0x15,s_bio_ssl_c_80833a98,0x169);
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
    uVar1 = 1;
    break;
  case 0x6e:
    if (param_4 != (int *)0x0) {
      *param_4 = iVar3;
      return 1;
    }
    uVar1 = 0;
    break;
  case 0x77:
    if (param_3 == 0) {
      FUN_8033addc(iVar3);
      uVar1 = 1;
    }
    else {
      FUN_8033ae1c(iVar3);
      uVar1 = 1;
    }
    break;
  case 0x7d:
    uVar1 = piVar4[2];
    if (param_3 < 0x200) {
      return uVar1;
    }
    piVar4[2] = param_3;
    break;
  case 0x7e:
    uVar1 = piVar4[1];
    break;
  case 0x7f:
    uVar1 = piVar4[4];
    if (param_3 < 0x3c) {
      param_3 = 5;
    }
    piVar4[4] = param_3;
    iVar3 = FUN_805e6fe0(0);
    piVar4[5] = iVar3;
  }
  return uVar1;
}


/* 0x80342b94 */

undefined4 FUN_80342b94(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0xe) {
    FUN_8033b548(**(int **)(param_1 + 0x20),param_3);
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80029278(*(undefined4 *)(**(int **)(param_1 + 0x20) + 0xc));
  }
  return uVar1;
}


/* 0x80342bf0 */

void FUN_80342bf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(param_2);
  FUN_80028dd0(param_1,param_2,uVar1);
  return;
}


/* 0x80342c38 */

int FUN_80342c38(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = FUN_8002b220();
  iVar2 = FUN_80028ab0(uVar1);
  iVar3 = 0;
  if ((iVar2 != 0) &&
     ((iVar4 = FUN_80342cc4(param_1), iVar4 == 0 || (iVar3 = FUN_80029394(iVar2,iVar4), iVar3 == 0))
     )) {
    if (iVar2 != 0) {
      FUN_80028be0(iVar2);
    }
    iVar3 = 0;
    if (iVar4 != 0) {
      FUN_80028be0(iVar4);
      iVar3 = 0;
    }
  }
  return iVar3;
}


/* 0x80342cc4 */

/* WARNING: Removing unreachable block (ram,0x80342d38) */

int FUN_80342cc4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_8002a328();
  iVar2 = FUN_80028ab0(uVar1);
  iVar3 = 0;
  if ((iVar2 != 0) &&
     ((iVar3 = FUN_80342d60(param_1,1), iVar3 == 0 ||
      (iVar3 = FUN_80029394(iVar3,iVar2), iVar3 == 0)))) {
    if (iVar2 != 0) {
      FUN_80028be0(iVar2);
    }
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x80342d60 */

int FUN_80342d60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_80342240();
  iVar2 = FUN_80028ab0(uVar1);
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = FUN_80338abc(param_1);
    if (iVar3 == 0) {
      FUN_80028be0(iVar2);
      iVar3 = 0;
    }
    else {
      if (param_2 == 0) {
        FUN_8033addc(iVar3);
      }
      else {
        FUN_8033ae1c(iVar3);
      }
      FUN_80029194(iVar2,0x6d,1,iVar3);
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


/* 0x80342e0c */

undefined4 FUN_80342e0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_800294e4(param_1,0x207);
  iVar2 = FUN_800294e4(param_2,0x207);
  uVar3 = 0;
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = 0;
    if (**(int **)(iVar1 + 0x20) != 0) {
      uVar3 = 0;
      if (**(int **)(iVar2 + 0x20) != 0) {
        FUN_80339718(**(int **)(iVar1 + 0x20),**(int **)(iVar2 + 0x20));
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


/* 0x80342e9c */

void FUN_80342e9c(undefined4 *param_1)

{
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    if (*(int *)*param_1 == 0x207) break;
    param_1 = (undefined4 *)param_1[9];
  }
  FUN_80339a6c(*(undefined4 *)param_1[8]);
  return;
}


/* 0x80342f10 */

undefined4 FUN_80342f10(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x301) {
    uVar1 = FUN_80342f40();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80342f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80342f40(void)

{
  undefined4 uVar1;

  if (DAT_80833ad0 != 0) {
    FUN_80013670(9,0x11,s_t1_clnt_c_80833ad4,0x52);
    if (DAT_80833ad0 != 0) {
      uVar1 = FUN_80337768(10);
      FUN_805e4eb0(0x80940d80,uVar1,100);
      _DAT_80940d94 = FUN_8032f7d4;
      _DAT_80940dcc = FUN_80342f10;
      DAT_80833ad0 = 0;
    }
    FUN_80013670(10,0x11,s_t1_clnt_c_80833ae0,0x5d);
  }
  return 0x80940d80;
}


/* 0x80343000 */

undefined4 FUN_80343000(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_80343030();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80343030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80343030(void)

{
  undefined4 uVar1;

  if (DAT_80833af0 != 0) {
    FUN_80013670(9,0x11,s_s2_clnt_c_80833af4,0x94);
    if (DAT_80833af0 != 0) {
      uVar1 = FUN_8032ba08(10);
      FUN_805e4eb0(0x80940df0,uVar1,100);
      _DAT_80940e04 = FUN_803430e4;
      _DAT_80940e3c = FUN_80343000;
      DAT_80833af0 = 0;
    }
    FUN_80013670(10,0x11,s_s2_clnt_c_80833b00,0x9f);
  }
  return 0x80940df0;
}


/* 0x803430e4 */

int FUN_803430e4(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 local_28 [2];

  local_28[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_28,4,0);
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  pcVar6 = (code *)0x0;
  if (param_1[0x34] == 0) {
    if (*(int *)(param_1[0x37] + 0x94) != 0) {
      pcVar6 = *(code **)(param_1[0x37] + 0x94);
    }
  }
  else {
    pcVar6 = (code *)param_1[0x34];
  }
  param_1[7] = param_1[7] + 1;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = FUN_8033b560(param_1), (uVar2 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
  do {
    uVar2 = 0;
    iVar7 = param_1[0xd];
    iVar4 = param_1[0xd];
    if (iVar4 < 0x1042) {
      if (iVar4 < 0x1040) {
        if (iVar4 < 0x1012) {
          if (0x100f < iVar4) {
            param_1[0xc] = 0;
            iVar4 = FUN_803439d0(param_1);
            uVar5 = 0x1020;
            goto joined_r0x80343454;
          }
          if (iVar4 != 0x1000) {
            if (iVar4 < 0x1001) {
              if (iVar4 != 3) {
                return -1;
              }
              if (param_1[0xf] != 0) {
                FUN_8003d0a0(param_1[0xf]);
                param_1[0xf] = 0;
              }
              param_1[0x11] = 0;
              FUN_8033ab04(param_1,1);
              if (param_1[0x1a] != 0) {
                *(int *)(param_1[0x37] + 0x58) = *(int *)(param_1[0x37] + 0x58) + 1;
              }
              iVar4 = 1;
              *(int *)(param_1[0x37] + 0x3c) = *(int *)(param_1[0x37] + 0x3c) + 1;
              if (pcVar6 != (code *)0x0) {
                (*pcVar6)(param_1,0x20,1);
              }
LAB_80343534:
              param_1[7] = param_1[7] + -1;
              if (uVar2 != 0) {
                FUN_8003d0a0(uVar2);
              }
              if (pcVar6 != (code *)0x0) {
                (*pcVar6)(param_1,0x1002,iVar4);
              }
              return iVar4;
            }
            if (iVar4 != 0x1003) {
              return -1;
            }
          }
LAB_803432d0:
          param_1[9] = 0;
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,0x10,1);
          }
          *param_1 = 2;
          param_1[1] = 0x1000;
          uVar2 = param_1[0xf];
          if ((uVar2 == 0) && (uVar2 = FUN_8003d060(0), uVar2 == 0)) {
            iVar4 = -1;
            uVar2 = 0;
            goto LAB_80343534;
          }
          iVar4 = FUN_8003d0f8(uVar2,0x3fff);
          if (iVar4 == 0) {
            iVar4 = -1;
            uVar2 = uVar2 & -(uint)(uVar2 != param_1[0xf]);
            goto LAB_80343534;
          }
          param_1[0xf] = uVar2;
          param_1[0x11] = 0;
          param_1[0xd] = 0x1010;
          *(int *)(param_1[0x37] + 0x34) = *(int *)(param_1[0x37] + 0x34) + 1;
          param_1[8] = FUN_803430e4;
        }
        else {
          if (iVar4 < 0x1020) {
            return -1;
          }
          if (iVar4 < 0x1022) {
            iVar4 = FUN_80343594(param_1);
            if (iVar4 < 1) goto LAB_80343534;
            param_1[0x11] = 0;
            if (param_1[0x1a] == 0) {
              param_1[0xd] = 0x1030;
              goto LAB_803434f8;
            }
          }
          else {
            if (0x1031 < iVar4) {
              return -1;
            }
            if (iVar4 < 0x1030) {
              return -1;
            }
            iVar4 = FUN_80343b78(param_1);
            if (iVar4 < 1) goto LAB_80343534;
            param_1[0x11] = 0;
          }
          param_1[0xd] = 0x1080;
        }
      }
      else {
        iVar4 = FUN_80343de0(param_1);
        uVar5 = 0x1060;
        if (iVar4 < 1) goto LAB_80343534;
LAB_8034345c:
        param_1[0x11] = 0;
        param_1[0xd] = uVar5;
      }
    }
    else if (iVar4 < 0x1072) {
      if (iVar4 < 0x1070) {
        if (iVar4 < 0x1050) {
          return -1;
        }
        if (iVar4 < 0x1054) goto LAB_80343448;
        if (0x1061 < iVar4) {
          return -1;
        }
        if (iVar4 < 0x1060) {
          return -1;
        }
        iVar4 = FUN_80344278(param_1);
LAB_80343454:
        uVar5 = 0x1070;
joined_r0x80343454:
        if (0 < iVar4) goto LAB_8034345c;
        goto LAB_80343534;
      }
      iVar4 = FUN_80344418(param_1);
      if (iVar4 < 1) goto LAB_80343534;
    }
    else {
      if (iVar4 == 0x1090) {
LAB_80343448:
        iVar4 = FUN_80343e74(param_1);
        goto LAB_80343454;
      }
      if (0x1090 < iVar4) {
        if ((iVar4 != 0x4000) && (iVar4 != 0x5000)) {
          return -1;
        }
        goto LAB_803432d0;
      }
      if (iVar4 != 0x1080) {
        return -1;
      }
      iVar3 = FUN_8032c0e0(param_1,1);
      iVar4 = -1;
      if (iVar3 == 0) goto LAB_80343534;
      *(undefined4 *)(param_1[0x15] + 4) = 0;
      param_1[0xd] = 0x1040;
    }
LAB_803434f8:
    if ((pcVar6 != (code *)0x0) && (param_1[0xd] != iVar7)) {
      uVar5 = param_1[0xd];
      param_1[0xd] = iVar7;
      (*pcVar6)(param_1,0x1001,1);
      param_1[0xd] = uVar5;
    }
  } while( true );
}


/* 0x80343594 */

undefined4 FUN_80343594(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;

  pcVar8 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1020) {
    iVar1 = FUN_8032c89c(param_1,pcVar8 + param_1[0x11],0xb - param_1[0x11]);
    if (iVar1 < (int)(0xb - param_1[0x11])) goto LAB_80343714;
    param_1[0x11] = 0xb;
    if (*pcVar8 != '\x04') {
      if (*pcVar8 == '\0') {
        return 0xffffffff;
      }
      uVar5 = 0;
      goto LAB_803439a0;
    }
    param_1[0x1a] = (uint)(pcVar8[1] != '\0');
    *(uint *)(param_1[0x15] + 0xdc) = (uint)(byte)pcVar8[2];
    if ((int)(uint)*(ushort *)(pcVar8 + 3) < (int)*param_1) {
      *param_1 = (uint)*(ushort *)(pcVar8 + 3);
    }
    *(uint *)(param_1[0x15] + 0xe0) = (uint)*(ushort *)(pcVar8 + 5);
    *(uint *)(param_1[0x15] + 0xe4) = (uint)*(ushort *)(pcVar8 + 7);
    *(uint *)(param_1[0x15] + 0xd8) = (uint)*(ushort *)(pcVar8 + 9);
    param_1[0xd] = 0x1021;
  }
  uVar2 = param_1[0x15];
  uVar2 = *(int *)(uVar2 + 0xe0) + *(int *)(uVar2 + 0xe4) + 0xb + *(int *)(uVar2 + 0xd8);
  if (0x3fff < uVar2) {
    return 0xffffffff;
  }
  uVar6 = param_1[0x11];
  iVar1 = FUN_8032c89c(param_1,pcVar8 + param_1[0x11],uVar2 - uVar6);
  if (iVar1 != uVar2 - uVar6) {
LAB_80343714:
    uVar5 = FUN_8032d070(param_1,0x6d,iVar1);
    return uVar5;
  }
  if (param_1[0x18] != 0) {
    (*(code *)param_1[0x18])(0,*param_1,0,pcVar8,uVar2,param_1,param_1[0x19]);
  }
  pcVar8 = pcVar8 + 0xb;
  if (param_1[0x1a] == 0) {
    if ((*(int *)(param_1[0x2f] + 0x44) == 0) || (iVar1 = FUN_8033c79c(param_1,0), iVar1 != 0)) {
      iVar1 = FUN_8034461c(param_1,*(undefined4 *)(param_1[0x15] + 0xdc),
                           *(undefined4 *)(param_1[0x15] + 0xe0),pcVar8);
      if (iVar1 < 1) {
        uVar5 = 4;
        goto LAB_803439a0;
      }
      uVar2 = param_1[0x15];
      iVar1 = *(int *)(uVar2 + 0xe0);
      if (*(int *)(uVar2 + 0xe4) == 0) {
        uVar5 = 1;
        goto LAB_803439a0;
      }
      iVar3 = FUN_8033a14c(param_1,pcVar8 + iVar1,*(undefined4 *)(uVar2 + 0xe4),param_1[0x2f] + 0xb4
                          );
      pcVar8 = pcVar8 + iVar1 + *(int *)(param_1[0x15] + 0xe4);
      if (iVar3 != 0) {
        FUN_80069cf0(iVar3,&LAB_80339e10);
        iVar1 = FUN_80339e44(param_1);
        FUN_80069cf0(iVar1,&LAB_80339e10);
        if ((param_1[0x3e] & 0x400000) == 0) {
          iVar7 = iVar1;
        }
        else {
          iVar7 = iVar3;
          iVar3 = iVar1;
        }
        for (iVar1 = 0; iVar4 = FUN_8006a3c4(iVar7), iVar1 < iVar4; iVar1 = iVar1 + 1) {
          uVar5 = FUN_8006a3d8(iVar7,iVar1);
          iVar4 = FUN_8006a0dc(iVar3,uVar5);
          if (-1 < iVar4) break;
        }
        iVar3 = FUN_8006a3c4(iVar7);
        if (iVar3 <= iVar1) {
          uVar5 = 1;
          goto LAB_803439a0;
        }
        uVar5 = FUN_8006a3d8(iVar7,iVar1);
        *(undefined4 *)(param_1[0x2f] + 0xac) = uVar5;
        uVar2 = param_1[0x2f];
        if (*(int *)(uVar2 + 0x94) == 0) {
          *(undefined4 *)(uVar2 + 0x94) = **(undefined4 **)(*(int *)(uVar2 + 0x90) + 8);
          FUN_8001374c(*(int *)(param_1[0x2f] + 0x94) + 0x10,1,3,s_s2_clnt_c_80833b0c,0x21b);
          goto LAB_80343940;
        }
      }
    }
  }
  else {
    if (*(int *)(param_1[0x15] + 0xe0) != 0) {
      return 0xffffffff;
    }
    if ((*(int *)(param_1[0x15] + 0xdc) != 0) && ((param_1[0x3e] & 0x10) == 0)) {
      return 0xffffffff;
    }
    if (*(int *)(param_1[0x15] + 0xe4) != 0) {
      return 0xffffffff;
    }
LAB_80343940:
    if (*(int *)(param_1[0x2f] + 0x94) == **(int **)(*(int *)(param_1[0x2f] + 0x90) + 8)) {
      *(undefined4 *)(param_1[0x15] + 0x88) = *(undefined4 *)(param_1[0x15] + 0xd8);
      if (*(uint *)(param_1[0x15] + 0x88) < 0x11) {
        FUN_805e4eb0(param_1[0x15] + 0x8c,pcVar8,*(undefined4 *)(param_1[0x15] + 0xd8));
        return 1;
      }
    }
  }
  uVar5 = 0;
LAB_803439a0:
  FUN_8032bfb4(param_1,uVar5);
  return 0xffffffff;
}


/* 0x803439d0 */

undefined4 FUN_803439d0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar4 = *(undefined1 **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1010) {
    if (((param_1[0x2f] == 0) || (*(int *)param_1[0x2f] != *param_1)) &&
       (iVar1 = FUN_8033c79c(param_1,0), iVar1 == 0)) {
      FUN_8032bfb4(param_1,0);
      return 0xffffffff;
    }
    *puVar4 = 1;
    puVar4[1] = 0;
    puVar4[2] = 2;
    uVar2 = FUN_80339e44(param_1);
    iVar1 = FUN_8033a0ac(param_1,uVar2,puVar4 + 9);
    puVar3 = puVar4 + 9 + iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    puVar4[3] = (char)((uint)iVar1 >> 8);
    puVar4[4] = (char)iVar1;
    iVar1 = param_1[0x2f];
    if ((*(int *)(iVar1 + 0x44) == 0) || (0x20 < *(uint *)(iVar1 + 0x44))) {
      puVar4[5] = 0;
      puVar4[6] = 0;
    }
    else {
      iVar1 = *(int *)(iVar1 + 0x44);
      puVar4[5] = (char)((uint)iVar1 >> 8);
      puVar4[6] = (char)iVar1;
      FUN_805e4eb0(puVar3,param_1[0x2f] + 0x48);
      puVar3 = puVar3 + iVar1;
    }
    *(undefined4 *)(param_1[0x15] + 100) = 0x10;
    puVar4[7] = 0;
    puVar4[8] = 0x10;
    FUN_8005dd1c(param_1[0x15] + 0x68,0x10);
    FUN_805e4eb0(puVar3,param_1[0x15] + 0x68,0x10);
    param_1[0xd] = 0x1011;
    param_1[0x11] = (int)(puVar3 + (0x10 - (int)puVar4));
    param_1[0x12] = 0;
  }
  uVar2 = FUN_8032d0f8(param_1);
  return uVar2;
}


/* 0x80343b78 */

undefined4 FUN_80343b78(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  int local_28;
  undefined1 auStack_24 [4];

  puVar9 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
  if (*(int *)(param_1 + 0x34) == 0x1030) {
    iVar1 = FUN_8033d62c(*(undefined4 *)(param_1 + 0xbc),&local_28,auStack_24,0);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar8 = *(int *)(param_1 + 0xbc);
      *puVar9 = 2;
      iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3c))(*(undefined4 *)(iVar8 + 0xac),puVar9 + 1);
      iVar3 = *(int *)(local_28 + 0xc);
      puVar6 = puVar9 + 1 + iVar1;
      *(int *)(iVar8 + 4) = iVar3;
      if (iVar3 < 9) {
        if (0 < iVar3) {
          FUN_8005dd1c(iVar8 + 8,iVar3);
        }
        uVar4 = *(uint *)(local_28 + 8);
        *(uint *)(iVar8 + 0x10) = uVar4;
        if (((int)uVar4 < 1) ||
           ((uVar4 < 0x31 && (iVar1 = FUN_8005dcc0(iVar8 + 0x14,uVar4), 0 < iVar1)))) {
          uVar5 = 8;
          if (((*(uint *)(*(int *)(iVar8 + 0xac) + 0x14) & 2) == 0) &&
             (uVar5 = uVar4, (*(uint *)(*(int *)(iVar8 + 0xac) + 0x10) & 2) != 0)) {
            uVar5 = 5;
          }
          if ((int)uVar5 <= (int)uVar4) {
            iVar1 = uVar4 - uVar5;
            *puVar6 = (char)((uint)iVar1 >> 8);
            puVar6[1] = (char)iVar1;
            FUN_805e4eb0(puVar9 + 10,iVar8 + 0x14,iVar1);
            puVar7 = puVar9 + 10 + iVar1;
            if (*(int *)(*(int *)(param_1 + 0x54) + 0xc) == 0) {
              uVar2 = 1;
            }
            else {
              uVar2 = 2;
            }
            iVar3 = FUN_8034477c(*(undefined4 *)(iVar8 + 0x90),uVar5,iVar8 + iVar1 + 0x14,puVar7,
                                 uVar2);
            if (0 < iVar3) {
              if ((*(uint *)(param_1 + 0xf8) & 0x8000000) != 0) {
                puVar7[1] = puVar7[1] + '\x01';
              }
              if ((*(uint *)(param_1 + 0xf8) & 0x10000000) != 0) {
                *(char *)(iVar8 + iVar1 + 0x14) = *(char *)(iVar8 + iVar1 + 0x14) + '\x01';
              }
              puVar6[2] = (char)((uint)iVar3 >> 8);
              puVar6[3] = (char)iVar3;
              uVar4 = *(uint *)(iVar8 + 4);
              puVar6[4] = (char)(uVar4 >> 8);
              puVar6[5] = (char)uVar4;
              if (uVar4 < 9) {
                FUN_805e4eb0(puVar7 + iVar3,iVar8 + 8,uVar4);
                *(undefined4 *)(param_1 + 0x34) = 0x1031;
                *(undefined1 **)(param_1 + 0x44) = puVar7 + iVar3 + (uVar4 - (int)puVar9);
                *(undefined4 *)(param_1 + 0x48) = 0;
                goto LAB_80343dac;
              }
            }
          }
        }
      }
      uVar2 = 0;
    }
    FUN_8032bfb4(param_1,uVar2);
    uVar2 = 0xffffffff;
  }
  else {
LAB_80343dac:
    uVar2 = FUN_8032d0f8(param_1);
  }
  return uVar2;
}


/* 0x80343de0 */

undefined4 FUN_80343de0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x34) == 0x1040) {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    *puVar2 = 3;
    if (0x10 < *(uint *)(*(int *)(param_1 + 0x54) + 0x88)) {
      return 0xffffffff;
    }
    FUN_805e4eb0(puVar2 + 1,*(int *)(param_1 + 0x54) + 0x8c,
                 *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x88));
    *(undefined4 *)(param_1 + 0x34) = 0x1041;
    *(int *)(param_1 + 0x44) = *(int *)(*(int *)(param_1 + 0x54) + 0x88) + 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar1 = FUN_8032d0f8(param_1);
  return uVar1;
}


/* 0x80343e74 */

undefined4 FUN_80343e74(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int local_40;
  int local_3c;
  undefined1 auStack_38 [16];
  undefined1 *local_28;
  undefined1 *local_24;
  undefined4 local_20;

  puVar5 = *(undefined1 **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1050) {
    iVar1 = FUN_8032c89c(param_1,puVar5 + param_1[0x11],0x22 - param_1[0x11]);
    if (iVar1 < 0x12 - param_1[0x11]) {
      uVar2 = FUN_8032d070(param_1,100,iVar1);
      return uVar2;
    }
    param_1[0x11] = param_1[0x11] + iVar1;
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(0,*param_1,0,puVar5,param_1[0x11],param_1,param_1[0x19]);
    }
    if (puVar5[1] != '\x01') {
      FUN_8032bfb4(param_1,6);
      return 0xffffffff;
    }
    uVar2 = 0x1090;
    if (param_1[0x25] != 0) {
      uVar2 = 0x1090;
      if ((**(int **)param_1[0x25] != 0) && (uVar2 = 0x1052, (*(int **)param_1[0x25])[1] == 0)) {
        uVar2 = 0x1090;
      }
    }
    param_1[0xd] = uVar2;
  }
  iVar1 = param_1[0x11];
  if (param_1[0xd] == 0x1090) {
    iVar4 = 0;
    local_40 = 0;
    local_3c = 0;
    if (*(int *)(param_1[0x37] + 0x74) != 0) {
      iVar4 = (**(code **)(param_1[0x37] + 0x74))(param_1,&local_40,&local_3c);
    }
    if (iVar4 < 0) {
      param_1[6] = 4;
      return 0xffffffff;
    }
    param_1[6] = 1;
    if (iVar4 == 1) {
      if ((local_3c == 0) || (local_40 == 0)) {
        if (local_40 != 0) {
          FUN_80028188();
        }
        iVar4 = 0;
        if (local_3c != 0) {
          FUN_8004b3d8();
        }
      }
      else {
        param_1[0xd] = 0x1052;
        iVar3 = FUN_8033fe30(param_1);
        if (iVar3 == 0) {
          iVar4 = 0;
        }
        else {
          iVar3 = FUN_80340398(param_1,local_3c);
          if (iVar3 == 0) {
            iVar4 = 0;
          }
        }
        FUN_80028188(local_40);
        FUN_8004b3d8(local_3c);
      }
    }
    if (iVar4 == 0) {
      param_1[0xd] = 0x1051;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 2;
      param_1[0x12] = 0;
      param_1[0x11] = 3;
      local_28 = puVar5 + 3;
    }
  }
  if ((param_1[0xd] != 0x1051) && (param_1[0xd] == 0x1052)) {
    local_28 = puVar5;
    FUN_8004a360(auStack_38);
    FUN_8004a40c(auStack_38,*(undefined4 *)(param_1[0x37] + 0x80),0);
    FUN_8004a4b8(auStack_38,param_1[0x15] + 0xa0,*(undefined4 *)(param_1[0x15] + 0x9c));
    FUN_8004a4b8(auStack_38,puVar5 + 2,iVar1 + -2);
    local_20 = FUN_80028138(**(undefined4 **)(*(int *)(param_1[0x2f] + 0x90) + 8),&local_28);
    FUN_8004a4b8(auStack_38,puVar5);
    local_24 = puVar5 + 6;
    *puVar5 = 8;
    local_28 = puVar5 + 2;
    puVar5[1] = 1;
    local_20 = FUN_80028138(**(undefined4 **)param_1[0x25],&local_24);
    *local_28 = (char)((uint)local_20 >> 8);
    local_28[1] = (undefined1)local_20;
    local_28 = local_28 + 2;
    FUN_8004c140(auStack_38,local_24,&local_20,*(undefined4 *)(*(int *)param_1[0x25] + 4));
    FUN_8004a7e0(auStack_38);
    *local_28 = (char)((uint)local_20 >> 8);
    local_28[1] = (undefined1)local_20;
    param_1[0xd] = 0x1053;
    local_28 = local_28 + 2;
    local_24 = local_24 + local_20;
    param_1[0x11] = (int)local_24 - (int)puVar5;
    param_1[0x12] = 0;
  }
  uVar2 = FUN_8032d0f8(param_1);
  return uVar2;
}


/* 0x80344278 */

undefined4 FUN_80344278(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  pcVar4 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1060) {
    iVar1 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],1 - param_1[0x11]);
    if (iVar1 < 1 - param_1[0x11]) goto LAB_80344380;
    param_1[0x11] = param_1[0x11] + iVar1;
    param_1[0xd] = 0x1061;
    if (*pcVar4 != '\x05') {
      if (*pcVar4 == '\0') {
        uVar2 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],3 - param_1[0x11]);
        uVar2 = FUN_8032d070(param_1,0x6e,uVar2);
        return uVar2;
      }
      goto LAB_803443ec;
    }
  }
  iVar5 = *(int *)(param_1[0xf] + 4);
  iVar6 = *(int *)(param_1[0x15] + 100) + 1;
  iVar3 = iVar6 - param_1[0x11];
  iVar1 = FUN_8032c89c(param_1,iVar5 + param_1[0x11],iVar3);
  if (iVar3 <= iVar1) {
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(0,*param_1,0,iVar5,iVar6,param_1,param_1[0x19]);
    }
    iVar1 = FUN_805e4e60(iVar5 + 1,param_1[0x15] + 0x68,*(undefined4 *)(param_1[0x15] + 100));
    if (iVar1 == 0) {
      return 1;
    }
LAB_803443ec:
    FUN_8032bfb4(param_1,0);
    return 0xffffffff;
  }
LAB_80344380:
  uVar2 = FUN_8032d070(param_1,0x6e);
  return uVar2;
}


/* 0x80344418 */

undefined4 FUN_80344418(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  pcVar4 = *(char **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1070) {
    iVar1 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],1 - param_1[0x11]);
    if (iVar1 < 1 - param_1[0x11]) goto LAB_8034451c;
    param_1[0x11] = param_1[0x11] + iVar1;
    uVar2 = 0x1050;
    if (*pcVar4 == '\a') goto LAB_803445f4;
    if (*pcVar4 != '\x06') {
      if (*pcVar4 == '\0') {
        uVar2 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],3 - param_1[0x11]);
        uVar2 = FUN_8032d070(param_1,0x6e,uVar2);
        return uVar2;
      }
      goto LAB_803445e0;
    }
    param_1[0xd] = 0x1071;
  }
  iVar1 = param_1[0x11];
  iVar3 = FUN_8032c89c(param_1,pcVar4 + param_1[0x11],0x11 - iVar1);
  if (0x11 - iVar1 <= iVar3) {
    param_1[0x11] = param_1[0x11] + iVar3;
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(0,*param_1,0,pcVar4,param_1[0x11],param_1,param_1[0x19]);
    }
    if (param_1[0x1a] == 0) {
      *(undefined4 *)(param_1[0x2f] + 0x44) = 0x10;
      FUN_805e4eb0(param_1[0x2f] + 0x48,pcVar4 + 1,0x10);
      uVar2 = 3;
    }
    else {
      uVar2 = 3;
      if ((param_1[0x3e] & 1) == 0) {
        if ((0x20 < *(uint *)(param_1[0x2f] + 0x44)) ||
           (iVar1 = FUN_805e4e60(pcVar4 + 1,param_1[0x2f] + 0x48,
                                 *(undefined4 *)(param_1[0x2f] + 0x44)), iVar1 != 0)) {
LAB_803445e0:
          FUN_8032bfb4(param_1,0);
          return 0xffffffff;
        }
        uVar2 = 3;
      }
    }
LAB_803445f4:
    param_1[0xd] = uVar2;
    return 1;
  }
LAB_8034451c:
  uVar2 = FUN_8032d070(param_1,0x6c);
  return uVar2;
}


/* 0x8034461c */

undefined4 FUN_8034461c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_resc;

  iVar3 = 0;
  piVar4 = (int *)0x0;
  uVar5 = 0;
  local_resc = param_4;
  iVar1 = FUN_80028110(0,&local_resc);
  if ((((iVar1 != 0) && (iVar3 = FUN_80069dcc(), iVar3 != 0)) &&
      (iVar2 = FUN_8006a1e8(iVar3,iVar1), iVar2 != 0)) &&
     ((iVar2 = FUN_8033bdc4(param_1,iVar3), *(int *)(param_1 + 0xc4) == 0 || (iVar2 != 0)))) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x98) = *(undefined4 *)(param_1 + 0xe4);
    iVar2 = FUN_8033bc6c();
    if (iVar2 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0xbc) + 0x90) != 0) {
        FUN_8033bcd8(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90));
      }
      *(int *)(*(int *)(param_1 + 0xbc) + 0x90) = iVar2;
      *(int *)(iVar2 + 0xc) = iVar1;
      *(int *)(iVar2 + 8) = iVar2 + 0xc;
      iVar1 = 0;
      piVar4 = (int *)FUN_8006c928();
      if (((piVar4 != (int *)0x0) && (*piVar4 == 6)) && (iVar2 = FUN_8033bdb8(iVar2,1), iVar2 != 0))
      {
        uVar5 = 1;
      }
    }
  }
  FUN_8006a37c(iVar3);
  FUN_80028188(iVar1);
  FUN_8004b3d8(piVar4);
  return uVar5;
}


/* 0x8034477c */

undefined4
FUN_8034477c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffff;
  if (param_1 != 0) {
    if (**(int **)(param_1 + 8) == 0) {
      return 0xffffffff;
    }
    piVar1 = (int *)FUN_8006c928(**(int **)(param_1 + 8));
    if (piVar1 != (int *)0x0) {
      if (*piVar1 == 6) {
        uVar2 = FUN_80060428(param_2,param_3,param_4,piVar1[3],param_5);
      }
      FUN_8004b3d8(piVar1);
      return uVar2;
    }
  }
  return 0xffffffff;
}


/* 0x80344840 */

undefined4 FUN_80344840(void)

{
  return 1;
}


/* 0x80344848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80344848(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];

  FUN_805f2cf0(auStack_28,&DAT_80833b20,param_5);
  iVar1 = FUN_80135704(s_KMS_CHAIN_807484ec,auStack_28);
  if (iVar1 != 0) goto LAB_803448ac;
  if (param_4 != 0xa0) {
    do {
      iVar1 = FUN_801370e8(s_KMS_CHAIN_807484ec,auStack_28);
      if (iVar1 == 0) {
        return 0;
      }
LAB_803448ac:
      FUN_80604a5c(0x80940e60,0x20);
      FUN_80604a5c(0x80940e80,0x21);
      FUN_805f3c44(auStack_28,&DAT_80833b24,0x80940e60);
      iVar1 = FUN_80135840(s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,auStack_28,0x80940e74);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,auStack_28);
      if ((iVar1 != 0) && (iVar2 = FUN_805e5490(iVar1), iVar2 != 0)) {
        DAT_80940e7c = DAT_80940e7c | 0x20;
        FUN_805e5570(0x80940e80,iVar1,0x20);
        _DAT_80940ea8 = 0x80940e80;
        DAT_80940e7c = DAT_80940e7c | 2;
        _DAT_80940eac = FUN_805e5490();
        _DAT_80940e64 = &DAT_80940ea8;
        FUN_80346d60();
        if (param_3 == -1) {
          return 0x80940e60;
        }
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_80940e7c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) != 0) {
          return 0x80940e60;
        }
      }
    } while (param_4 == 0xa1);
  }
  return 0;
}


/* 0x80344a20 */

undefined4 FUN_80344a20(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;

  if (*(char *)(param_1 + 10) == '\x01') {
    puVar3 = *(undefined4 **)(param_2 + 4);
    if ((int)puVar3[1] < 1) {
      return 10;
    }
    if (0x20 < (int)puVar3[1]) {
      return 10;
    }
    iVar1 = 0;
    if (0 < (int)puVar3[1]) {
      pcVar2 = (char *)*puVar3;
      do {
        if (*pcVar2 == '\0') {
          return 10;
        }
        iVar1 = iVar1 + 1;
        pcVar2 = pcVar2 + 1;
      } while (iVar1 < (int)puVar3[1]);
    }
  }
  return 0;
}


/* 0x80344a90 */

undefined4 FUN_80344a90(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar4;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_40 [32];
  undefined1 local_20 [8];

  puVar7 = *(undefined4 **)(param_4 + 0x1c);
  if (puVar7[5] == 6) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
    if (puVar7[5] != 0) {
      if (puVar7[5] == 4) {
        puVar7[5] = 1;
      }
      bVar1 = true;
      if ((puVar7[5] == 1) || (puVar7[5] == 2)) {
        iVar3 = FUN_80344840(puVar7);
        bVar1 = iVar3 != 0;
      }
      else if ((puVar7[5] == 5) || (puVar7[5] == 3)) {
        iVar3 = FUN_80344840(puVar7);
        if (iVar3 == 0) {
          puVar7[5] = 3;
        }
        else {
          puVar7[5] = 2;
        }
      }
      uVar4 = 3;
      if (!bVar1) {
        uVar4 = 1;
      }
    }
  }
  *(undefined2 *)(param_4 + 0x14) = uVar4;
  if (*(short *)(param_4 + 0x14) != 1) {
    puVar5 = (undefined4 *)puVar7[1];
    uVar6 = 0x20;
    if ((int)puVar5[1] < 0x20) {
      uVar6 = puVar5[1];
    }
    FUN_805e4eb0(auStack_40,*puVar5,uVar6);
    if (*(int *)(puVar7[1] + 4) < 0x20) {
      puVar2 = auStack_40 + *(int *)(puVar7[1] + 4);
    }
    else {
      puVar2 = local_20;
    }
    *puVar2 = 0;
    iVar3 = FUN_8034717c((int)*(short *)(param_4 + 0x14),auStack_40,*puVar7,param_3);
    if (iVar3 != 0) {
      *(undefined2 *)(param_4 + 0x14) = 1;
    }
  }
  return 0;
}


/* 0x80344c20 */

undefined4 FUN_80344c20(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_38 [40];

  piVar5 = *(int **)(param_1 + 0x1c);
  iVar2 = *piVar5;
  bVar1 = false;
  iVar4 = *piVar5 << 6;
  do {
    if (0x40 < iVar4 + iVar2 * -0x40) {
LAB_80344c88:
      uVar3 = 5;
      if (bVar1) {
        iVar2 = FUN_800c42fc(auStack_38);
        piVar5[1] = iVar2;
        if (piVar5[1] == 0) {
          uVar3 = 0xd;
        }
        else {
          piVar5[2] = 0;
          piVar5[3] = 0;
          piVar5[4] = 0;
          FUN_805e5050(piVar5 + 7,0xff,1);
          uVar3 = 0;
        }
      }
      return uVar3;
    }
    FUN_805f2cf0(auStack_38,s_NewChain_d_80833b28,iVar4);
    iVar2 = FUN_80346780(auStack_38);
    if (iVar2 == 0) {
      bVar1 = true;
      goto LAB_80344c88;
    }
    iVar2 = *piVar5;
    iVar4 = iVar4 + 1;
  } while( true );
}


/* 0x80344cec */

undefined4 FUN_80344cec(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [32];
  undefined1 local_18 [8];

  FUN_805f2cf0(auStack_48,&DAT_80833b34,*param_1);
  if (param_1[5] == 6) {
    FUN_801362e8(s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,auStack_48,6);
  }
  else {
    iVar1 = FUN_80135704(s_KMS_CHAIN_807484ec,auStack_48,auStack_48);
    if (iVar1 == 0) {
      FUN_801362e8(s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,auStack_48,5);
    }
    iVar1 = FUN_801362e8(s_KMS_CHAIN_807484ec,s_ROW_STATUS__s_807470f0,auStack_48,param_1[5]);
    if (iVar1 == 0) {
      return 5;
    }
    puVar4 = (undefined4 *)param_1[1];
    uVar2 = 0x20;
    if ((int)puVar4[1] < 0x20) {
      uVar2 = puVar4[1];
    }
    FUN_805e4eb0(auStack_38,*puVar4,uVar2);
    puVar3 = local_18;
    if (*(int *)(param_1[1] + 4) < 0x20) {
      puVar3 = auStack_38 + *(int *)(param_1[1] + 4);
    }
    *puVar3 = 0;
    iVar1 = FUN_80136c58(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,auStack_48,auStack_38);
    if (iVar1 == 0) {
      return 5;
    }
  }
  uVar2 = FUN_80346e8c(param_1);
  return uVar2;
}


/* 0x80344e20 */

undefined4 FUN_80344e20(void)

{
  return 1;
}


/* 0x80344e28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80344e28(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_30 [24];

  FUN_805f2cf0(auStack_30,s__lu__lu_80833b38,param_5,param_6);
  iVar1 = FUN_80135704(s_KMS_KEY_8074851c,auStack_30);
  if (iVar1 != 0) goto LAB_80344e90;
  if (param_4 != 0xa0) {
    do {
      iVar1 = FUN_801370e8(s_KMS_KEY_8074851c,auStack_30);
      if (iVar1 == 0) {
        return 0;
      }
LAB_80344e90:
      FUN_80604a5c(0x80940eb0,0x28);
      FUN_80604a5c(0x80940ed8,0x11);
      FUN_805f3c44(auStack_30,s__lu__lu_80833b40,0x80940eb0,0x80940eb4);
      iVar1 = FUN_80135840(s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,auStack_30,0x80940ecc);
      if (iVar1 != 0) {
        DAT_80940ed4 = DAT_80940ed4 | 0x80;
      }
      iVar1 = FUN_801361a0(s_KMS_KEY_8074851c,s_KMS_KEY_STR___s__80748534,auStack_30);
      if (iVar1 != 0) {
        FUN_805e5570(0x80940ed8,iVar1,0x10);
        DAT_80940ed4 = DAT_80940ed4 | 4;
      }
      _DAT_80940ef0 = 0x80940ed8;
      _DAT_80940ef4 = FUN_805e5490();
      _DAT_80940eb8 = &DAT_80940ef0;
      iVar1 = FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_START_TIME__s_80748548,auStack_30,0x80940ebc
                          );
      if (iVar1 != 0) {
        DAT_80940ed4 = DAT_80940ed4 | 8;
      }
      iVar1 = FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_STOP_TIME__s_80748560,auStack_30,0x80940ec0)
      ;
      if (iVar1 != 0) {
        DAT_80940ed4 = DAT_80940ed4 | 0x10;
      }
      iVar1 = FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_TX_START_TIME__s_80748578,auStack_30,
                           0x80940ec4);
      if (iVar1 != 0) {
        DAT_80940ed4 = DAT_80940ed4 | 0x20;
      }
      iVar1 = FUN_80135840(s_KMS_KEY_8074851c,s_KMS_KEY_TX_STOP_TIME__s_80748594,auStack_30,
                           0x80940ec8);
      if (iVar1 != 0) {
        DAT_80940ed4 = DAT_80940ed4 | 0x40;
      }
      if (param_3 == -1) {
        return 0x80940eb0;
      }
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80940ed4)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) {
        return 0x80940eb0;
      }
    } while (param_4 == 0xa1);
  }
  return 0;
}


/* 0x80345088 */

undefined4 FUN_80345088(void)

{
  return 0;
}


/* 0x80345090 */

undefined4 FUN_80345090(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_4 + 0x1c);
  if (puVar4[7] == 6) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
    if (puVar4[7] != 0) {
      if (puVar4[7] == 4) {
        puVar4[7] = 1;
      }
      bVar1 = true;
      if ((puVar4[7] == 1) || (puVar4[7] == 2)) {
        iVar2 = FUN_80344e20(puVar4);
        bVar1 = iVar2 != 0;
      }
      else if ((puVar4[7] == 5) || (puVar4[7] == 3)) {
        iVar2 = FUN_80344e20(puVar4);
        if (iVar2 == 0) {
          puVar4[7] = 3;
        }
        else {
          puVar4[7] = 2;
        }
      }
      uVar3 = 3;
      if (!bVar1) {
        uVar3 = 1;
      }
    }
  }
  *(undefined2 *)(param_4 + 0x14) = uVar3;
  if ((*(short *)(param_4 + 0x14) != 1) &&
     ((iVar2 = FUN_80347420((int)*(short *)(param_4 + 0x14),*puVar4,puVar4[1],param_3), iVar2 != 0
      || ((*(short *)(param_4 + 0x14) == 3 &&
          (iVar2 = FUN_803477c0(puVar4[5],puVar4[6],puVar4[3],puVar4[4]), iVar2 != 0)))))) {
    *(undefined2 *)(param_4 + 0x14) = 1;
  }
  return 0;
}


/* 0x8034520c */

undefined4 FUN_8034520c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_800c42fc(&DAT_80833b48);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    uVar2 = 0xd;
  }
  else {
    *(int *)(iVar3 + 8) = iVar1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
    FUN_805e5050(iVar3 + 0x24,0xff,2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80345280 */

undefined4 FUN_80345280(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [16];
  undefined1 local_18 [8];

  FUN_805f2cf0(auStack_40,s__lu__lu_80833b4c,*param_1,param_1[1]);
  if (param_1[7] == 6) {
    FUN_801362e8(s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,auStack_40,6);
LAB_80345410:
    uVar2 = FUN_80346f80(param_1);
  }
  else {
    iVar1 = FUN_80135704(s_KMS_KEY_8074851c,auStack_40,auStack_40);
    if (iVar1 == 0) {
      FUN_801362e8(s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,auStack_40,5);
    }
    iVar1 = FUN_801362e8(s_KMS_KEY_8074851c,s_ROW_STATUS__s_807470f0,auStack_40,param_1[7]);
    if ((((iVar1 != 0) &&
         (iVar1 = FUN_801362e8(s_KMS_KEY_8074851c,s_KMS_KEY_START_TIME__s_80748548,auStack_40,
                               param_1[3]), iVar1 != 0)) &&
        (iVar1 = FUN_801362e8(s_KMS_KEY_8074851c,s_KMS_KEY_STOP_TIME__s_80748560,auStack_40,
                              param_1[4]), iVar1 != 0)) &&
       (iVar1 = FUN_801362e8(s_KMS_KEY_8074851c,s_KMS_KEY_TX_START_TIME__s_80748578,auStack_40,
                             param_1[5]), iVar1 != 0)) {
      iVar1 = FUN_801362e8(s_KMS_KEY_8074851c,s_KMS_KEY_TX_STOP_TIME__s_80748594,auStack_40,
                           param_1[6]);
      if (iVar1 == 0) {
        return 5;
      }
      puVar4 = (undefined4 *)param_1[2];
      uVar2 = 0x10;
      if ((int)puVar4[1] < 0x10) {
        uVar2 = puVar4[1];
      }
      FUN_805e4eb0(auStack_28,*puVar4,uVar2);
      puVar3 = local_18;
      if (*(int *)(param_1[2] + 4) < 0x10) {
        puVar3 = auStack_28 + *(int *)(param_1[2] + 4);
      }
      *puVar3 = 0;
      iVar1 = FUN_80136c58(s_KMS_KEY_8074851c,s_KMS_KEY_STR___s__80748534,auStack_40,auStack_28);
      if (iVar1 != 0) goto LAB_80345410;
    }
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x80345430 */

void FUN_80345430(void)

{
  int iVar1;

  iVar1 = FUN_80135704(&DAT_807484d0,&DAT_80833c10);
  if (iVar1 == 0) {
    FUN_801362e8(&DAT_807484d0,s_ROW_STATUS__s_807470f0,&DAT_80833c14,5);
  }
  DAT_80833b78 = FUN_80611ff8(9);
  if (DAT_80833b78 == 0) {
    FUN_800edcbc(s_kms_util_c_80833c18,0x52,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_80833b6c = 0x708;
  FUN_800f4ddc(DAT_80833b78,s_KMS__protect_all_80833c24,0);
  FUN_80604a5c(&DAT_80adbaf0,0x100);
  FUN_800d0920(&DAT_806af3f0);
  FUN_80345624();
  FUN_80162348(&PTR_DAT_80833c00);
  if (DAT_80833b74 != 0) {
    FUN_80345524();
  }
  return;
}


/* 0x80345524 */

void FUN_80345524(void)

{
  int iVar1;

  iVar1 = DAT_80833b74;
  if (DAT_80833b78 == 0) {
    DAT_80833b74 = 1;
  }
  else {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    DAT_80833b74 = 0;
    DAT_80833b70 = 1;
    FUN_80345a18();
    FUN_80621a38(DAT_80833b78);
    if (iVar1 == 0) {
      FUN_8012f35c();
    }
  }
  return;
}


/* 0x803455a0 */

undefined4 FUN_803455a0(void)

{
  return DAT_80833b70;
}


/* 0x803455b0 */

bool FUN_803455b0(undefined4 param_1)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  FUN_80621c94(DAT_80833b78,0xffffffff);
  iVar1 = FUN_80346780(param_1);
  if (iVar1 != 0) {
    bVar2 = *(int *)(iVar1 + 0x24) != 0;
  }
  FUN_80621a38(DAT_80833b78);
  return bVar2;
}


/* 0x80345624 */

void FUN_80345624(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar3 = 0;
  while (piVar1 = (int *)FUN_80344848(0,0,0xffffffff,0xa1,iVar3), piVar1 != (int *)0x0) {
    FUN_80346e8c(piVar1);
    *piVar1 = *piVar1 + 1;
    iVar3 = *piVar1;
  }
  uVar4 = 0;
  uVar5 = 0;
  while (puVar2 = (undefined4 *)FUN_80344e28(0,0,0xffffffff,0xa1,uVar4,uVar5),
        puVar2 != (undefined4 *)0x0) {
    FUN_80346f80(puVar2);
    puVar2[1] = puVar2[1] + 1;
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
  }
  iVar3 = FUN_80135840(&DAT_807484d0,s_KMS_LAST_EXP_TIME__s_807484d4,&DAT_80833c38,&DAT_80833b68);
  if (iVar3 == 0) {
    DAT_80833b68 = 0;
  }
  FUN_80345a18();
  return;
}


/* 0x8034573c */

undefined4 FUN_8034573c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  uint local_28 [2];

  iVar1 = DAT_80833b70;
  uVar11 = 4;
  iVar9 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    return 4;
  }
  if (DAT_80833b70 == 0) {
    local_28[0] = DAT_80833b68;
  }
  else {
    FUN_80405e80(local_28);
  }
  piVar4 = (int *)0x0;
  piVar5 = (int *)0x0;
  piVar3 = (int *)0x0;
  uVar8 = 0xffffffff;
  uVar7 = 0xffffffff;
  uVar6 = 0xffffffff;
  for (piVar10 = *(int **)(param_1 + 0x24); piVar10 != (int *)0x0; piVar10 = (int *)piVar10[0xb]) {
    if ((local_28[0] < (uint)piVar10[8]) &&
       ((piVar5 == (int *)0x0 || (piVar10[8] - local_28[0] <= uVar7)))) {
      uVar7 = piVar10[8] - local_28[0];
      piVar5 = piVar10;
    }
    if ((((uint)piVar10[8] <= local_28[0]) && (local_28[0] < (uint)piVar10[9])) &&
       ((piVar4 == (int *)0x0 || (local_28[0] - piVar10[8] <= uVar8)))) {
      uVar8 = local_28[0] - piVar10[8];
      piVar4 = piVar10;
    }
    if (((uint)piVar10[9] <= local_28[0]) &&
       ((piVar3 == (int *)0x0 || (local_28[0] - piVar10[9] <= uVar6)))) {
      uVar6 = local_28[0] - piVar10[9];
      piVar3 = piVar10;
    }
    if (local_28[0] < (uint)piVar10[9]) {
      if (local_28[0] < (uint)piVar10[9]) {
        piVar10[10] = 0;
        uVar2 = DAT_80833b68 < (uint)piVar10[9] ^ 1;
        goto LAB_803458e0;
      }
    }
    else {
      piVar10[10] = 1;
      uVar2 = (uint)(DAT_80833b68 < (uint)piVar10[9]);
LAB_803458e0:
      iVar9 = iVar9 + uVar2;
    }
  }
  if (piVar4 == (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      if (piVar5 != (int *)0x0) {
        uVar11 = 5;
        piVar10 = piVar5;
      }
    }
    else {
      uVar11 = 6;
      piVar10 = piVar3;
    }
  }
  else {
    uVar11 = 0;
    piVar10 = piVar4;
  }
  if ((iVar1 != 0) && ((local_28[0] < DAT_80833b68 || (0xa8bf < local_28[0] - DAT_80833b68)))) {
    if (iVar9 == 0) {
      if (piVar10 == (int *)0x0) {
        return uVar11;
      }
      if (*(int *)(param_1 + 0x28) == *piVar10) goto LAB_803459d0;
    }
    FUN_801362e8(&DAT_807484d0,s_KMS_LAST_EXP_TIME__s_807484d4,&DAT_80833c3c);
    FUN_801363d4(&DAT_807484d0,s_KMS_LAST_EXP_TIME__s_807484d4,&DAT_80833c40,local_28[0]);
    if (param_2 != (undefined4 *)0x0) {
      FUN_8012f35c();
    }
    DAT_80833b68 = local_28[0];
  }
LAB_803459d0:
  if ((piVar10 != (int *)0x0) && (*(int *)(param_1 + 0x28) = *piVar10, param_2 != (undefined4 *)0x0)
     ) {
    *param_2 = piVar10;
  }
  return uVar11;
}


/* 0x80345a18 */

void FUN_80345a18(void)

{
  int iVar1;

  FUN_80621c94(DAT_80833b78,0xffffffff);
  for (iVar1 = DAT_80833b60; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x68)) {
    FUN_8034573c(iVar1,0);
  }
  FUN_80621a38(DAT_80833b78);
  return;
}


/* 0x80345a7c */

void FUN_80345a7c(undefined4 param_1,undefined4 *param_2)

{
  thunk_FUN_805e5124(param_1,*param_2);
  return;
}


/* 0x80345aa0 */

/* WARNING: Removing unreachable block (ram,0x80346120) */
/* WARNING: Removing unreachable block (ram,0x80346124) */
/* WARNING: Removing unreachable block (ram,0x80346170) */
/* WARNING: Removing unreachable block (ram,0x8034605c) */
/* WARNING: Removing unreachable block (ram,0x80346060) */
/* WARNING: Removing unreachable block (ram,0x803460ac) */
/* WARNING: Removing unreachable block (ram,0x803461dc) */
/* WARNING: Removing unreachable block (ram,0x803461e0) */
/* WARNING: Removing unreachable block (ram,0x8034622c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80345aa0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char local_178 [4];
  undefined4 local_174 [5];
  char acStack_160 [88];
  char local_108 [4];
  undefined4 local_104 [45];
  char local_50 [4];
  undefined4 local_4c [9];
  undefined4 local_28 [2];

  if (param_2 < 2) {
LAB_80346660:
    pcVar4 = s_Usage___s_8083422c;
LAB_80346668:
    pcVar10 = s_KMS_<add_del_set>_chain_chain_na_80833b84;
LAB_80346670:
    FUN_805f2918(pcVar4,pcVar10);
    goto LAB_80346678;
  }
  iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_80833c44);
  if (iVar2 == 0) {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    FUN_805f2918(s_KMS_status__80833c4c);
    puVar6 = &DAT_80833c7c;
    if (DAT_80833b70 != 0) {
      puVar6 = &DAT_80833c78;
    }
    FUN_805f2918(s_Time_has_s_been_acquired__80833c5c,puVar6);
    uVar3 = FUN_804062cc(&DAT_80833b68);
    FUN_805f2918(s_Saved_time____lu___s_80833c84,DAT_80833b68,uVar3);
    FUN_805f2918(s_Key_chains__80833c9c);
    for (iVar2 = DAT_80833b60; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x68)) {
      FUN_805f2918(s_Chain___s_Id___lu_80833cac,iVar2,*(undefined4 *)(iVar2 + 0x60));
      uVar8 = 0;
      FUN_805f2918(s_Last_TX_ID___lu_80833cc4,*(undefined4 *)(iVar2 + 0x28));
      FUN_805f2918(s_Refs___d_80833cd8,*(undefined4 *)(iVar2 + 100));
      FUN_805f2918(s_Errors_logged__80833ce8);
      iVar11 = iVar2;
      do {
        if (*(int *)(iVar11 + 0x30) != 0) {
          uVar3 = FUN_803466a4(uVar8);
          FUN_805f2918(s__s_80833cfc,uVar3);
          pcVar4 = s_Flag_unset__80833d10;
          if ((iVar2 != 0) && ((1 << (uVar8 & 0x1f) & *(uint *)(iVar2 + 0x2c)) != 0)) {
            pcVar4 = s_Flag_set__80833d04;
          }
          FUN_805f2918(pcVar4);
          FUN_805f2918(s_Logged_secs_from_boot___lu_80833d20,*(undefined4 *)(iVar11 + 0x30));
        }
        uVar8 = uVar8 + 1;
        iVar11 = iVar11 + 4;
      } while (uVar8 < 0xc);
      for (puVar9 = *(undefined4 **)(iVar2 + 0x24); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[0xb]) {
        FUN_805f2918(s_Key___lu_String___s_80833d3c,*puVar9,puVar9 + 1);
        FUN_805f2918(s_TX_Expired___d_80833d58,puVar9[10]);
        uVar3 = FUN_804062cc(puVar9 + 6);
        FUN_805f2918(s_Accept_time____lu___s_80833d70,puVar9[6],uVar3);
        uVar3 = FUN_804062cc(puVar9 + 7);
        FUN_805f2918(s___lu___s_80833d8c,puVar9[7],uVar3);
        uVar3 = FUN_804062cc(puVar9 + 8);
        FUN_805f2918(s_Send_time____lu___s_80833da8,puVar9[8],uVar3);
        uVar3 = FUN_804062cc(puVar9 + 9);
        FUN_805f2918(s___lu___s_80833dc4,puVar9[9],uVar3);
      }
    }
  }
  else {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_80833de0);
    if (iVar2 == 0) {
      if ((param_2 < 4) ||
         (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_chain_80833de4), iVar2 != 0)) {
        if ((param_2 < 5) ||
           (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),&DAT_80833e38), iVar2 != 0)) {
          pcVar4 = s_Usage___s_80833ec4;
          goto LAB_80346668;
        }
        pcVar10 = *(char **)(param_3 + 0xc);
        pcVar4 = (char *)FUN_805e34d0(*(undefined4 *)(param_3 + 0x10));
        FUN_80621c94(DAT_80833b78,0xffffffff);
        iVar2 = FUN_80346780(pcVar10);
        if (iVar2 == 0) {
          FUN_805f2918(s_Chain___s__is_not_found__80833e3c,pcVar10);
          goto LAB_80345fe0;
        }
        iVar11 = FUN_80346b70(iVar2,pcVar4);
        if (iVar11 != 0) {
          pcVar5 = s_Key__d_already_exists_in_chain___80833e58;
LAB_80345fd8:
          FUN_805f2918(pcVar5,pcVar4,pcVar10);
LAB_80345fe0:
          FUN_80621a38(DAT_80833b78);
          return;
        }
        iVar2 = FUN_80346bec(iVar2,pcVar4);
        pcVar5 = s_Key__d_added_to_chain___s___80833ea4;
        if (iVar2 == 0) {
          pcVar5 = s_Error_adding_key__d_to_chain___s_80833e80;
        }
        goto LAB_803465b8;
      }
      pcVar10 = *(char **)(param_3 + 0xc);
      FUN_80621c94(DAT_80833b78,0xffffffff);
      iVar2 = FUN_80346780(pcVar10);
      if (iVar2 != 0) {
        FUN_805f2918(s_Chain___s__already_exists__80833dec,pcVar10);
        FUN_80621a38(DAT_80833b78);
        return;
      }
      _DAT_80940f00 = _DAT_80940f00 + 1;
      iVar2 = FUN_80346818(pcVar10);
      pcVar4 = s_Chain___s__added__80833e24;
      if (iVar2 == 0) {
        pcVar4 = s_Error_adding_chain___s___80833e08;
      }
LAB_80345dc4:
      FUN_805f2918(pcVar4,pcVar10);
    }
    else {
      iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_80833ed0);
      if (iVar2 == 0) {
        if ((3 < param_2) &&
           (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_chain_80833ed4), iVar2 == 0))
        {
          pcVar10 = *(char **)(param_3 + 0xc);
          FUN_80621c94(DAT_80833b78,0xffffffff);
          iVar2 = FUN_80346780(pcVar10);
          if (iVar2 != 0) {
            iVar2 = FUN_803469b8(pcVar10,pcVar10);
            pcVar4 = s_Chain___s__deleted__80833f18;
            if (iVar2 == 0) {
              pcVar4 = s_Error_deleteing_chain___s___80833ef8;
            }
            goto LAB_80345dc4;
          }
          pcVar4 = s_Chain___s__does_not_exist__80833edc;
          goto LAB_80346670;
        }
        if ((param_2 < 5) ||
           (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),&DAT_80833f30), iVar2 != 0)) {
          pcVar4 = s_Usage___s_80833fc4;
          goto LAB_80346668;
        }
        pcVar10 = *(char **)(param_3 + 0xc);
        pcVar4 = (char *)FUN_805e34d0(*(undefined4 *)(param_3 + 0x10));
        FUN_80621c94(DAT_80833b78,0xffffffff);
        iVar2 = FUN_80346780(pcVar10);
        if (iVar2 == 0) {
          FUN_805f2918(s_Chain___s__is_not_found__80833f34,pcVar10);
          goto LAB_80345fe0;
        }
        iVar11 = FUN_80346b70(iVar2,pcVar4);
        if (iVar11 == 0) {
          pcVar5 = s_Key__d_does_not_exist_in_chain___80833f50;
          goto LAB_80345fd8;
        }
        iVar2 = FUN_80346cac(iVar2,pcVar4);
        pcVar5 = s_Key__d_deleted_from_chain___s___80833fa0;
        if (iVar2 == 0) {
          pcVar5 = s_Error_deleting_key__d_from_chain_80833f78;
        }
LAB_803465b8:
        FUN_805f2918(pcVar5,pcVar4,pcVar10);
      }
      else {
        iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 4),&DAT_80833fd0);
        if (iVar2 != 0) goto LAB_80346660;
        pcVar4 = s_Chain_set_parameters______log_fl_80833fd4;
        pcVar10 = local_178;
        do {
          pcVar7 = pcVar10;
          pcVar5 = pcVar4;
          uVar3 = *(undefined4 *)(pcVar5 + 4);
          uVar12 = *(undefined4 *)(pcVar5 + 8);
          uVar14 = *(undefined4 *)(pcVar5 + 0xc);
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          *(undefined4 *)(pcVar7 + 4) = uVar3;
          *(undefined4 *)(pcVar7 + 8) = uVar12;
          *(undefined4 *)(pcVar7 + 0xc) = uVar14;
          pcVar4 = pcVar5 + 0x10;
          pcVar10 = pcVar7 + 0x10;
        } while (pcVar5 + 0x10 != s_Chain_set_parameters______log_fl_80833fd4 + 0x60);
        uVar3 = *(undefined4 *)(pcVar5 + 0x14);
        cVar1 = pcVar5[0x18];
        *(undefined4 *)(pcVar7 + 0x10) = s_Chain_set_parameters______log_fl_80833fd4._96_4_;
        *(undefined4 *)(pcVar7 + 0x14) = uVar3;
        pcVar7[0x18] = cVar1;
        pcVar4 = s_Key_set_parameters______str_KEY__80834040;
        pcVar10 = local_108;
        do {
          pcVar7 = pcVar10;
          pcVar5 = pcVar4;
          uVar3 = *(undefined4 *)(pcVar5 + 4);
          uVar12 = *(undefined4 *)(pcVar5 + 8);
          uVar14 = *(undefined4 *)(pcVar5 + 0xc);
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          *(undefined4 *)(pcVar7 + 4) = uVar3;
          *(undefined4 *)(pcVar7 + 8) = uVar12;
          *(undefined4 *)(pcVar7 + 0xc) = uVar14;
          pcVar4 = pcVar5 + 0x10;
          pcVar10 = pcVar7 + 0x10;
        } while (pcVar5 + 0x10 != s_Key_set_parameters______str_KEY__80834040 + 0xb0);
        uVar3 = *(undefined4 *)(pcVar5 + 0x14);
        *(undefined4 *)(pcVar7 + 0x10) = s_Key_set_parameters______str_KEY__80834040._176_4_;
        *(undefined4 *)(pcVar7 + 0x14) = uVar3;
        pcVar4 = s_Trace_control______trace_____not_808340f8;
        pcVar10 = local_50;
        do {
          pcVar7 = pcVar10;
          pcVar5 = pcVar4;
          uVar3 = *(undefined4 *)(pcVar5 + 4);
          uVar12 = *(undefined4 *)(pcVar5 + 8);
          uVar14 = *(undefined4 *)(pcVar5 + 0xc);
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          *(undefined4 *)(pcVar7 + 4) = uVar3;
          *(undefined4 *)(pcVar7 + 8) = uVar12;
          *(undefined4 *)(pcVar7 + 0xc) = uVar14;
          pcVar4 = pcVar5 + 0x10;
          pcVar10 = pcVar7 + 0x10;
        } while (pcVar5 + 0x10 != s_Trace_control______trace_____not_808340f8 + 0x20);
        uVar3 = *(undefined4 *)(pcVar5 + 0x14);
        *(undefined4 *)(pcVar7 + 0x10) = s_Trace_control______trace_____not_808340f8._32_4_;
        *(undefined4 *)(pcVar7 + 0x14) = uVar3;
        if ((param_2 < 6) ||
           (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_chain_80834120), iVar2 != 0))
        {
          if ((param_2 < 7) ||
             (iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),&DAT_80834178), iVar2 != 0)) {
            if (param_2 == 3) {
              iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_trace_8083420c);
              if (iVar2 == 0) {
                DAT_80833b7c = 1;
                return;
              }
              iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 8),s_notrace_80834214);
              if (iVar2 == 0) {
                DAT_80833b7c = 0;
                return;
              }
            }
            FUN_805f2918(s_Usage___s_s_s_s_8083421c,s_KMS_<add_del_set>_chain_chain_na_80833b84,
                         local_178,local_108,local_50);
            return;
          }
          uVar12 = *(undefined4 *)(param_3 + 0xc);
          uVar3 = FUN_805e34d0(*(undefined4 *)(param_3 + 0x10));
          uVar14 = *(undefined4 *)(param_3 + 0x14);
          uVar13 = *(undefined4 *)(param_3 + 0x18);
          FUN_80621c94(DAT_80833b78,0xffffffff);
          iVar2 = FUN_80346780(uVar12);
          if (iVar2 == 0) {
            FUN_805f2918(s_Chain___s__is_not_found__8083417c,uVar12);
LAB_80346494:
            FUN_80621a38(DAT_80833b78);
            return;
          }
          iVar2 = FUN_80346b70(iVar2,uVar3);
          if (iVar2 == 0) {
            FUN_805f2918(s_Key__d_does_not_exist_in_chain___80834198,uVar3,uVar12);
            goto LAB_80346494;
          }
          iVar11 = thunk_FUN_805e5124(uVar13,&DAT_808341c0);
          if (iVar11 == 0) {
            FUN_80405e80(local_28);
          }
          else {
            local_28[0] = FUN_805e34f0(uVar13);
          }
          iVar11 = thunk_FUN_805e5124(uVar14,&DAT_808341c4);
          if (iVar11 == 0) {
            FUN_805e5570(iVar2 + 4,uVar13,0x10);
          }
          else {
            iVar11 = thunk_FUN_805e5124(uVar14,s_accept_start_808341c8);
            if (iVar11 == 0) {
              *(undefined4 *)(iVar2 + 0x18) = local_28[0];
            }
            else {
              iVar11 = thunk_FUN_805e5124(uVar14,s_accept_stop_808341d8);
              if (iVar11 == 0) {
                *(undefined4 *)(iVar2 + 0x1c) = local_28[0];
              }
              else {
                iVar11 = thunk_FUN_805e5124(uVar14,s_send_start_808341e4);
                if (iVar11 == 0) {
                  *(undefined4 *)(iVar2 + 0x20) = local_28[0];
                }
                else {
                  iVar11 = thunk_FUN_805e5124(uVar14,s_send_stop_808341f0);
                  pcVar10 = local_108;
                  if (iVar11 != 0) {
                    pcVar5 = s_Usage___s_s_808341fc;
                    pcVar4 = s_KMS_<add_del_set>_chain_chain_na_80833b84;
                    goto LAB_803465b8;
                  }
                  *(undefined4 *)(iVar2 + 0x24) = local_28[0];
                }
              }
            }
          }
        }
        else {
          uVar12 = *(undefined4 *)(param_3 + 0xc);
          uVar14 = *(undefined4 *)(param_3 + 0x10);
          uVar3 = *(undefined4 *)(param_3 + 0x14);
          FUN_80621c94(DAT_80833b78,0xffffffff);
          iVar2 = FUN_80346780(uVar12);
          if (iVar2 == 0) {
            FUN_805f2918(s_Chain___s__does_not_exist__80834128,uVar12);
            FUN_80621a38(DAT_80833b78);
            return;
          }
          iVar11 = thunk_FUN_805e5124(uVar14,s_log_flags_80834144);
          if (iVar11 == 0) {
            iVar11 = FUN_805f3c44(uVar3,&DAT_80834150,iVar2 + 0x2c);
            if (iVar11 != 1) {
              uVar3 = FUN_805e34f0(uVar3);
              *(undefined4 *)(iVar2 + 0x2c) = uVar3;
            }
          }
          else {
            iVar11 = thunk_FUN_805e5124(uVar14,s_log_time_80834158);
            if (((iVar11 != 0) || (param_2 < 7)) || (uVar8 = FUN_805e34d0(uVar3), 0xb < uVar8)) {
              pcVar5 = s_Usage___s_s_80834168;
              pcVar4 = s_KMS_<add_del_set>_chain_chain_na_80833b84;
              pcVar10 = local_178;
              goto LAB_803465b8;
            }
            iVar11 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0x18),&DAT_80834164);
            if (iVar11 == 0) {
              FUN_80405e80(iVar2 + uVar8 * 4 + 0x30);
            }
            else {
              uVar3 = FUN_805e34f0(*(undefined4 *)(param_3 + 0x18));
              *(undefined4 *)(uVar8 * 4 + iVar2 + 0x30) = uVar3;
            }
          }
        }
      }
    }
  }
  FUN_80621a38(DAT_80833b78);
LAB_80346678:
  return;
}


/* 0x803466a4 */

char * FUN_803466a4(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = s_KMS_SUCCESS_80834238;
    break;
  case 1:
    pcVar1 = s_KMS_GEN_ERROR_80834244;
    break;
  case 2:
    pcVar1 = s_KMS_NO_CHAIN_80834254;
    break;
  case 3:
    pcVar1 = s_KMS_RXTX_TIME_NOT_SET_80834284;
    break;
  case 4:
    pcVar1 = s_KMS_TX_NO_KEY_80834274;
    break;
  case 5:
    pcVar1 = s_KMS_TX_KEY_FIRST_8083429c;
    break;
  case 6:
    pcVar1 = s_KMS_TX_KEY_LAST_808342b0;
    break;
  case 7:
    pcVar1 = s_KMS_RX_NO_KEY_80834264;
    break;
  case 8:
    pcVar1 = s_KMS_TX_KEY_OVERLAP_808342c0;
    break;
  case 9:
    pcVar1 = s_KMS_TX_KEY_EXPIRED_808342d4;
    break;
  default:
    pcVar1 = (char *)0x0;
    break;
  case 0xb:
    pcVar1 = s_KMS_RX_KEY_TX_KEY_808342e8;
  }
  return pcVar1;
}


/* 0x80346780 */

undefined4 FUN_80346780(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  FUN_80621c94(DAT_80833b78,0xffffffff);
  if (DAT_80833b64 < 1) {
    FUN_80621a38(DAT_80833b78);
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805e3510(param_1,&DAT_80adbaf0,DAT_80833b64,4,FUN_80345a7c);
    FUN_80621a38(DAT_80833b78);
    uVar1 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *puVar2;
    }
  }
  return uVar1;
}


/* 0x80346818 */

int FUN_80346818(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  FUN_80621c94(DAT_80833b78,0xffffffff);
  bVar1 = false;
  if (DAT_80833b64 < 0x40) {
    iVar2 = 0;
    iVar4 = 0;
    if (0 < DAT_80833b64) {
      puVar3 = (undefined4 *)&DAT_80adbaf0;
      do {
        iVar2 = thunk_FUN_805e5124(param_1,*puVar3);
        if (iVar2 < 1) {
          bVar1 = true;
          break;
        }
        iVar4 = iVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar4 < DAT_80833b64);
    }
    if ((!(bool)(bVar1 & iVar2 == 0)) && (iVar2 = FUN_805f84d4(0x6c), iVar2 != 0)) {
      FUN_80604a5c(iVar2,0x6c);
      *(undefined4 *)(iVar2 + 0x60) = param_2;
      *(undefined4 *)(iVar2 + 0x28) = 0xffffffff;
      FUN_805e5570(iVar2,param_1,0x20);
      if (bVar1) {
        FUN_805e4ee0(&DAT_80adbaf4 + iVar4 * 4,&DAT_80adbaf0 + iVar4 * 4,
                     (DAT_80833b64 - iVar4) * 0x6c);
      }
      *(int *)(&DAT_80adbaf0 + iVar4 * 4) = iVar2;
      *(int *)(iVar2 + 0x68) = DAT_80833b60;
      DAT_80833b64 = DAT_80833b64 + 1;
      DAT_80833b60 = iVar2;
      FUN_80621a38(DAT_80833b78);
      return iVar2;
    }
  }
  FUN_80621a38(DAT_80833b78);
  return 0;
}


/* 0x803469b8 */

undefined4 FUN_803469b8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  bVar1 = false;
  FUN_80621c94(DAT_80833b78,0xffffffff);
  iVar5 = 0;
  iVar2 = 0;
  if (0 < DAT_80833b64) {
    puVar3 = (undefined4 *)&DAT_80adbaf0;
    do {
      iVar2 = thunk_FUN_805e5124(param_1,*puVar3);
      if (iVar2 < 1) {
        bVar1 = true;
        break;
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 < DAT_80833b64);
  }
  if (bVar1 && iVar2 == 0) {
    iVar2 = *(int *)(&DAT_80adbaf0 + iVar5 * 4);
    if (*(int *)(iVar2 + 100) < 1) {
      FUN_805e4ee0(&DAT_80adbaf0 + iVar5 * 4,&DAT_80adbaf4 + iVar5 * 4,
                   ((DAT_80833b64 - iVar5) + -1) * 0x6c);
      *(undefined4 *)(DAT_80833b64 * 4 + -0x7f524514) = 0;
      puVar3 = &DAT_80833b60;
      for (iVar5 = DAT_80833b60;
          (iVar5 != 0 && iVar5 != iVar2 &&
          (puVar3 = (undefined4 *)(iVar5 + 0x68), *(int *)(iVar5 + 0x68) != iVar2));
          iVar5 = *(int *)(iVar5 + 0x68)) {
      }
      if (iVar5 != 0) {
        *puVar3 = *(undefined4 *)(iVar2 + 0x68);
        DAT_80833b64 = DAT_80833b64 + -1;
        FUN_80621a38(DAT_80833b78);
        iVar5 = *(int *)(iVar2 + 0x24);
        while (iVar5 != 0) {
          iVar4 = *(int *)(iVar5 + 0x2c);
          FUN_805f84f8(iVar5);
          iVar5 = iVar4;
        }
        FUN_805f84f8(iVar2);
        return 1;
      }
    }
  }
  FUN_80621a38(DAT_80833b78);
  return 0;
}


/* 0x80346b70 */

uint * FUN_80346b70(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)0x0;
  if (param_1 != 0) {
    for (puVar2 = *(uint **)(param_1 + 0x24);
        ((puVar1 = (uint *)0x0, puVar2 != (uint *)0x0 && (puVar1 = (uint *)0x0, *puVar2 <= param_2))
        && (puVar1 = puVar2, *puVar2 != param_2)); puVar2 = (uint *)puVar2[0xb]) {
    }
  }
  return puVar1;
}


/* 0x80346bb4 */

uint * FUN_80346bb4(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = (uint *)0x0;
  if (param_1 != 0) {
    for (puVar2 = *(uint **)(param_1 + 0x24);
        (puVar1 = (uint *)0x0, puVar2 != (uint *)0x0 && (puVar1 = puVar2, *puVar2 < param_2));
        puVar2 = (uint *)puVar2[0xb]) {
    }
  }
  return puVar1;
}


/* 0x80346bec */

uint * FUN_80346bec(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;

  puVar2 = *(uint **)(param_1 + 0x24);
  puVar3 = (uint *)(param_1 + 0x24);
  if (puVar2 != (uint *)0x0) {
    do {
      if (param_2 <= *puVar2) break;
      puVar3 = puVar2 + 0xb;
      puVar2 = (uint *)puVar2[0xb];
    } while (puVar2 != (uint *)0x0);
    if ((puVar2 != (uint *)0x0) && (*puVar2 == param_2)) {
      return (uint *)0x0;
    }
  }
  puVar1 = (uint *)FUN_805f84d4(0x30);
  if (puVar1 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    FUN_80604a5c(puVar1,0x30);
    *puVar1 = param_2;
    puVar1[7] = 0xffffffff;
    puVar1[9] = 0xffffffff;
    puVar1[0xb] = (uint)puVar2;
    *puVar3 = (uint)puVar1;
  }
  return puVar1;
}


/* 0x80346cac */

undefined4 FUN_80346cac(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 0x24);
  puVar1 = (uint *)(param_1 + 0x24);
  if (puVar2 != (uint *)0x0) {
    do {
      if (param_2 <= *puVar2) break;
      puVar1 = puVar2 + 0xb;
      puVar2 = (uint *)puVar2[0xb];
    } while (puVar2 != (uint *)0x0);
    if (puVar2 == (uint *)0x0) {
      return 0;
    }
    if (*puVar2 != param_2) {
      return 0;
    }
    if (((puVar1 != (uint *)(param_1 + 0x24)) || (puVar2[0xb] != 0)) ||
       (*(int *)(param_1 + 100) < 1)) {
      *puVar1 = puVar2[0xb];
      if (*(uint *)(param_1 + 0x28) == *puVar2) {
        *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
      }
      FUN_805f84f8();
      return 1;
    }
  }
  return 0;
}


/* 0x80346d60 */

void FUN_80346d60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_18 [2];

  iVar4 = 0;
  if (((*(byte *)(param_1 + 0x1c) & 2) != 0) && (*(int *)(param_1 + 4) != 0)) {
    iVar4 = **(int **)(param_1 + 4);
  }
  if (iVar4 != 0) {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar4 = FUN_80346780(iVar4);
    if (iVar4 != 0) {
      local_18[0] = DAT_80833b68;
      if (DAT_80833b70 != 0) {
        FUN_80405e80(local_18);
      }
      iVar3 = 0;
      iVar2 = 0;
      iVar1 = 0;
      for (iVar4 = *(int *)(iVar4 + 0x24); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x2c)) {
        iVar1 = iVar1 + 1;
        if (*(uint *)(iVar4 + 0x18) <= local_18[0]) {
          iVar2 = iVar2 + (uint)(local_18[0] < *(uint *)(iVar4 + 0x1c));
        }
        iVar3 = iVar3 + (local_18[0] < *(uint *)(iVar4 + 0x1c) ^ 1);
      }
      *(int *)(param_1 + 8) = iVar1;
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 4;
      *(int *)(param_1 + 0xc) = iVar2;
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 8;
      *(int *)(param_1 + 0x10) = iVar3;
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 0x10;
    }
    FUN_80621a38(DAT_80833b78);
  }
  return;
}


/* 0x80346e8c */

undefined4 FUN_80346e8c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_30 [32];
  undefined1 local_10 [8];

  uVar1 = 5;
  if ((*(byte *)(param_1 + 7) & 2) != 0) {
    puVar4 = (undefined4 *)param_1[1];
    uVar1 = 0x20;
    if ((int)puVar4[1] < 0x20) {
      uVar1 = puVar4[1];
    }
    FUN_805e4eb0(auStack_30,*puVar4,uVar1);
    if (*(int *)(param_1[1] + 4) < 0x20) {
      puVar2 = auStack_30 + *(int *)(param_1[1] + 4);
    }
    else {
      puVar2 = local_10;
    }
    *puVar2 = 0;
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar3 = FUN_80346780(auStack_30);
    if (param_1[5] == 1) {
      if (iVar3 == 0) {
        FUN_80346818(auStack_30,*param_1);
      }
    }
    else if (iVar3 != 0) {
      FUN_803469b8(auStack_30);
    }
    FUN_80345a18();
    FUN_80621a38(DAT_80833b78);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80346f80 */

undefined4 FUN_80346f80(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [32];
  undefined1 local_30;
  undefined1 auStack_28 [16];

  FUN_805f2cf0(auStack_28,&DAT_80834300,*param_1);
  iVar1 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,auStack_28);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    FUN_805e5570(auStack_50,iVar1,0x20);
    local_30 = 0;
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar1 = FUN_80346780(auStack_50);
    if (iVar1 == 0) {
      FUN_80621a38(DAT_80833b78);
      uVar2 = 5;
    }
    else {
      if (param_1[7] == 1) {
        iVar3 = FUN_80346b70(iVar1,param_1[1]);
        if (iVar3 == 0) {
          iVar3 = FUN_80346bec(iVar1,param_1[1]);
        }
        if ((*(byte *)(param_1 + 9) & 4) != 0) {
          FUN_80604a5c(iVar3 + 4,0x11);
          FUN_805e4eb0(iVar3 + 4,*(undefined4 *)param_1[2],((undefined4 *)param_1[2])[1]);
        }
        if ((*(byte *)(param_1 + 9) & 8) != 0) {
          *(undefined4 *)(iVar3 + 0x18) = param_1[3];
        }
        if ((*(byte *)(param_1 + 9) & 0x10) != 0) {
          *(undefined4 *)(iVar3 + 0x1c) = param_1[4];
        }
        if ((*(byte *)(param_1 + 9) & 0x20) != 0) {
          *(undefined4 *)(iVar3 + 0x20) = param_1[5];
        }
        if ((*(byte *)(param_1 + 9) & 0x40) != 0) {
          *(undefined4 *)(iVar3 + 0x24) = param_1[6];
        }
        FUN_80345a18();
      }
      else {
        FUN_80346cac(iVar1,param_1[1]);
      }
      FUN_80621a38(DAT_80833b78);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80347140 */

bool FUN_80347140(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_2 == 0) {
    iVar1 = FUN_80346780();
    if (iVar1 == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = 0 < *(int *)(iVar1 + 100);
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* 0x8034717c */

undefined4 FUN_8034717c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_68 [16];
  undefined1 auStack_58 [32];
  undefined1 local_38;
  int local_30 [2];

  bVar1 = true;
  uVar7 = 0;
  FUN_805f2cf0(local_68,&DAT_80834304);
  iVar2 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,local_68);
  if (iVar2 == 0) {
    uVar7 = (uint)(param_1 == 3 && param_4 == (undefined4 *)0x0);
  }
  else {
    FUN_805e5570(auStack_58,iVar2,0x20);
    local_38 = 0;
    iVar3 = thunk_FUN_805e5124(auStack_58,param_2);
    bVar1 = iVar3 != 0;
  }
  if (((param_1 == 2) || ((bool)(iVar2 != 0 & bVar1))) &&
     (iVar2 = FUN_80347140(auStack_58,param_4 == (undefined4 *)0x0), iVar2 != 0)) {
    return 3;
  }
  if (param_1 != 3) {
    return 0;
  }
  local_68[0] = 0;
  do {
    do {
      while( true ) {
        do {
          iVar2 = FUN_801370e8(s_KMS_CHAIN_807484ec,local_68);
          if (iVar2 == 0) {
            for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[9]) {
              if ((code *)*param_4 == FUN_80375c1c) {
                puVar5 = (undefined4 *)param_4[7];
                FUN_805f2cf0(local_68,&DAT_8083430c,*puVar5);
                iVar2 = FUN_80135704(s_KMS_CHAIN_807484ec,local_68);
                if (iVar2 == 0) {
                  uVar7 = uVar7 + (puVar5[5] != 6);
                }
                else {
                  uVar7 = uVar7 - (puVar5[5] == 6);
                }
              }
            }
            uVar4 = 0;
            if (0x40 < (int)uVar7) {
              uVar4 = 2;
            }
            return uVar4;
          }
          iVar2 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,local_68);
        } while (iVar2 == 0);
        iVar2 = thunk_FUN_805e5124(param_2,iVar2);
        if (iVar2 == 0) break;
        uVar7 = uVar7 + 1;
      }
      FUN_805f3c44(local_68,&DAT_80834308,local_30);
    } while (param_3 == local_30[0]);
    bVar1 = true;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_80375c1c) && (piVar6 = (int *)puVar5[7], *piVar6 == local_30[0]))
      {
        iVar2 = FUN_805e5490(param_2);
        puVar5 = (undefined4 *)piVar6[1];
        if (iVar2 == puVar5[1]) {
          iVar2 = FUN_805e5520(*puVar5,param_2,puVar5[1]);
          if (iVar2 != 0) {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        break;
      }
    }
    uVar7 = uVar7 + 1;
    if (bVar1) {
      return 1;
    }
  } while( true );
}


/* 0x80347420 */

undefined4 FUN_80347420(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined1 local_98 [24];
  undefined1 local_80 [32];
  undefined1 local_60 [8];
  int local_58;
  int local_54 [2];
  int local_4c;
  undefined4 local_44;
  undefined4 *local_3c;

  iVar12 = 0;
  iVar11 = 0;
  uVar10 = 0;
  local_80[0] = 0;
  local_4c = param_1;
  local_44 = param_3;
  local_3c = param_4;
  FUN_805f2cf0(local_98,&DAT_80834310,param_2);
  iVar3 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,local_98);
  bVar1 = iVar3 != 0;
  if (bVar1) {
    FUN_805e5570(local_80,iVar3,0x20);
    local_60[0] = 0;
  }
  if (local_3c != (undefined4 *)0x0) {
    piVar13 = (int *)&DAT_80940f10;
    puVar9 = local_3c;
    do {
      if ((code *)*puVar9 == FUN_80375c1c) {
        piVar8 = (int *)puVar9[7];
        if (piVar8[5] == 6) {
          *piVar13 = *piVar8;
          uVar10 = uVar10 + 1;
          piVar13 = piVar13 + 1;
          bVar1 = (bool)(bVar1 & *piVar8 != param_2);
        }
        else if (*piVar8 == param_2) {
          puVar6 = (undefined4 *)piVar8[1];
          uVar7 = 0x20;
          if ((int)puVar6[1] < 0x20) {
            uVar7 = puVar6[1];
          }
          FUN_805e4eb0(local_80,*puVar6,uVar7);
          if (*(int *)(piVar8[1] + 4) < 0x20) {
            puVar4 = local_80 + *(int *)(piVar8[1] + 4);
          }
          else {
            puVar4 = local_60;
          }
          *puVar4 = 0;
          bVar1 = true;
        }
      }
      puVar9 = (undefined4 *)puVar9[9];
    } while (puVar9 != (undefined4 *)0x0);
  }
  bVar2 = local_4c == 3;
  if (bVar2 && !bVar1) {
    return 10;
  }
  FUN_805f2cf0(local_98,s__lu__lu_80834314,param_2,local_44);
  if ((bVar2 && local_3c == (undefined4 *)0x0) &&
     (iVar3 = FUN_80135704(s_KMS_KEY_8074851c,local_98), iVar3 == 0)) {
    iVar12 = 1;
    iVar11 = 1;
  }
  local_54[0] = 0;
  local_98[0] = 0;
LAB_803475f8:
  iVar3 = FUN_801370e8(s_KMS_KEY_8074851c,local_98);
  puVar9 = local_3c;
  if (iVar3 != 0) {
    FUN_805f3c44(iVar3,s__lu__lu_8083431c,&local_58,local_54);
    uVar5 = 0;
    if (uVar10 != 0) goto code_r0x8034762c;
    goto LAB_8034765c;
  }
  goto joined_r0x80347678;
code_r0x8034762c:
  piVar13 = (int *)&DAT_80940f10;
  do {
    if (*piVar13 == local_58) break;
    uVar5 = uVar5 + 1;
    piVar13 = piVar13 + 1;
  } while (uVar5 < uVar10);
  if (uVar10 <= uVar5) {
LAB_8034765c:
    iVar12 = iVar12 + 1;
    iVar11 = iVar11 + (uint)(local_58 == param_2);
  }
  goto LAB_803475f8;
joined_r0x80347678:
  if (puVar9 == (undefined4 *)0x0) {
    if (0x100 < iVar12 || 0x100 < iVar11) {
      return 9;
    }
    if (iVar11 != 0) {
      return 0;
    }
    iVar11 = FUN_80347140(local_80,local_3c == (undefined4 *)0x0);
    if (iVar11 == 0) {
      return 0;
    }
    return 8;
  }
  uVar5 = 0;
  if ((code *)*puVar9 == FUN_80376458) {
    piVar13 = (int *)puVar9[7];
    if (uVar10 != 0) {
      piVar8 = (int *)&DAT_80940f10;
      do {
        if (*piVar8 == *piVar13) break;
        uVar5 = uVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar5 < uVar10);
      if (uVar5 < uVar10) goto LAB_80347744;
    }
    FUN_805f2cf0(local_98,s__lu__lu_80834324,*piVar13,piVar13[1]);
    iVar3 = FUN_80135704(s_KMS_KEY_8074851c,local_98);
    if (iVar3 == 0) {
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + (uint)(param_2 == *piVar13);
    }
    else if (piVar13[7] == 6) {
      iVar12 = iVar12 + -1;
      iVar11 = iVar11 - (uint)(param_2 == *piVar13);
    }
  }
LAB_80347744:
  puVar9 = (undefined4 *)puVar9[9];
  goto joined_r0x80347678;
}


/* 0x803477c0 */

byte FUN_803477c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;

  if (param_3 < param_4) {
    bVar1 = 7;
    if ((param_1 <= param_2) && (bVar1 = 4, param_3 <= param_1)) {
      bVar1 = -(param_4 < param_2) & 5;
    }
  }
  else {
    bVar1 = 6;
  }
  return bVar1;
}


/* 0x803477fc */

undefined4 FUN_803477fc(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_28 [16];

  uVar2 = 0;
  if (param_3 == 0) {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar1 = FUN_80346780(param_1);
    if ((iVar1 != 0) && (uVar2 = 1, param_2 != (undefined4 *)0x0)) {
      *param_2 = *(undefined4 *)(iVar1 + 0x60);
      uVar2 = 1;
    }
    FUN_80621a38(DAT_80833b78);
  }
  else {
    local_28[0] = 0;
    do {
      iVar1 = FUN_801370e8(s_KMS_CHAIN_807484ec,local_28);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_801361a0(s_KMS_CHAIN_807484ec,s_KMS_CHAIN_NAME___s__80748508,local_28);
    } while ((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(param_1,iVar1), iVar1 != 0));
    if (param_2 != (undefined4 *)0x0) {
      FUN_805f3c44(local_28,&DAT_8083432c,param_2);
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80347900 */

int FUN_80347900(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar1 = FUN_80346780(param_1);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + 1;
      FUN_80621a38(DAT_80833b78);
      return iVar1;
    }
    FUN_80621a38(DAT_80833b78);
  }
  return 0;
}


/* 0x8034798c */

void FUN_8034798c(int param_1)

{
  if (param_1 != 0) {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    if (0 < *(int *)(param_1 + 100)) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    }
    FUN_80621a38(DAT_80833b78);
  }
  return;
}


/* 0x803479f8 */

int FUN_803479f8(int param_1)

{
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    FUN_80621a38(DAT_80833b78);
  }
  return param_1;
}


/* 0x80347a54 */

undefined4 FUN_80347a54(int param_1,undefined1 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint local_20 [2];

  if (param_3 == (undefined1 *)0x0 || param_1 == 0) {
    uVar1 = 1;
  }
  else {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    piVar2 = (int *)FUN_80346b70(param_1,param_2);
    if (piVar2 == (int *)0x0) {
      FUN_80621a38(DAT_80833b78);
      uVar1 = 7;
    }
    else {
      FUN_80405e80(local_20);
      FUN_805e5570(param_3 + 1,piVar2 + 1,0x10);
      param_3[0x11] = 0;
      *param_3 = (char)*piVar2;
      if (DAT_80833b70 == 0) {
        FUN_80621a38(DAT_80833b78);
        uVar1 = 3;
      }
      else if ((local_20[0] < (uint)piVar2[6]) || ((uint)piVar2[7] <= local_20[0])) {
        if (*piVar2 == *(int *)(param_1 + 0x28)) {
          FUN_80621a38(DAT_80833b78);
          uVar1 = 0xb;
        }
        else {
          FUN_80621a38(DAT_80833b78);
          uVar1 = 10;
        }
      }
      else {
        FUN_80621a38(DAT_80833b78);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x80347bb4 */

int FUN_80347bb4(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *local_18 [2];

  if (param_2 == (undefined1 *)0x0 || param_1 == 0) {
    iVar1 = 1;
  }
  else {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    iVar1 = FUN_8034573c(param_1,local_18);
    if (iVar1 != 4) {
      FUN_805e5570(param_2 + 1,local_18[0] + 1,0x10);
      param_2[0x11] = 0;
      *param_2 = (char)*local_18[0];
      if (DAT_80833b70 == 0) {
        iVar1 = 3;
      }
    }
    FUN_80621a38(DAT_80833b78);
  }
  return iVar1;
}


/* 0x80347c74 */

undefined4 FUN_80347c74(int param_1,char param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint local_20 [2];

  if (param_3 == (undefined1 *)0x0 || param_1 == 0) {
    uVar1 = 1;
  }
  else {
    FUN_80621c94(DAT_80833b78,0xffffffff);
    if (DAT_80833b70 == 0) {
      local_20[0] = DAT_80833b68;
    }
    else {
      FUN_80405e80(local_20);
    }
    do {
      piVar2 = (int *)FUN_80346bb4(param_1,param_2);
      if (piVar2 == (int *)0x0) goto LAB_80347d5c;
      if (DAT_80833b70 == 0) {
        uVar3 = piVar2[9];
LAB_80347d3c:
        if (local_20[0] < uVar3) break;
      }
      else if ((uint)piVar2[8] <= local_20[0]) {
        uVar3 = piVar2[9];
        goto LAB_80347d3c;
      }
      param_2 = param_2 + '\x01';
    } while (*piVar2 != *(int *)(param_1 + 0x28));
    if (piVar2 == (int *)0x0) {
LAB_80347d5c:
      FUN_80621a38(DAT_80833b78);
      uVar1 = 4;
    }
    else {
      FUN_805e5570(param_3 + 1,piVar2 + 1,0x10);
      param_3[0x11] = 0;
      *param_3 = (char)*piVar2;
      if ((local_20[0] < (uint)piVar2[9]) || (*piVar2 == 0)) {
        FUN_80621a38(DAT_80833b78);
        uVar1 = 0;
      }
      else {
        FUN_80621a38(DAT_80833b78);
        uVar1 = 9;
      }
    }
  }
  return uVar1;
}


/* 0x80347df8 */

undefined4 FUN_80347df8(int param_1,uint param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_118 [238];
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  uint local_20 [2];

  if (param_1 == 0) {
    return 0;
  }
  FUN_80621c94(DAT_80833b78,0xffffffff);
  switch(param_2) {
  case 1:
  case 2:
    pcVar4 = s_Bad_reference_8083441c;
    iVar3 = 0x20e;
    break;
  case 3:
    pcVar4 = s_Chain_referenced_before_system_t_80834360;
    iVar3 = 0x209;
    break;
  case 4:
    pcVar4 = s_No_send_key_found_8083438c;
    iVar3 = 0x20a;
    break;
  case 5:
    pcVar4 = s_No_send_key__used_the_first_to_b_808343a0;
    iVar3 = 0x20b;
    break;
  case 6:
    pcVar4 = s_No_send_key__used_the_last_activ_808343cc;
    iVar3 = 0x20c;
    break;
  default:
    goto LAB_80347f34;
  case 8:
    pcVar4 = s_Multiple_send_keys_for_current_d_808343f4;
    iVar3 = 0x20d;
  }
  FUN_805e6fe0(local_20);
  uVar1 = 0;
  if (param_1 != 0) {
    if ((((1 << (param_2 & 0x1f) & *(uint *)(param_1 + 0x2c)) != 0) &&
        (iVar2 = param_2 * 4 + param_1, *(uint *)(iVar2 + 0x30) <= local_20[0])) &&
       (local_20[0] - *(int *)(iVar2 + 0x30) < DAT_80833b6c)) {
LAB_80347f34:
      FUN_80621a38(DAT_80833b78);
      return 0;
    }
    if (param_1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1 << (param_2 & 0x1f) | *(uint *)(param_1 + 0x2c);
    }
  }
  *(uint *)(param_1 + 0x2c) = uVar1;
  *(uint *)(param_2 * 4 + param_1 + 0x30) = local_20[0];
  if (param_3 == (char *)0x0) {
    param_3 = pcVar4;
  }
  iVar2 = FUN_80408034(auStack_118,0xf0,*(undefined4 *)(*(int *)(iVar3 * 4 + -0x7f6974f0) + 4),
                       param_1,param_3);
  if (iVar2 < 0) {
    local_28 = 0;
    local_29 = 0x2e;
    local_2a = 0x2e;
  }
  FUN_80621a38(DAT_80833b78);
  FUN_800cfcf0(iVar3,auStack_118);
  return 1;
}


/* 0x80348000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348000(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  ushort *puVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar10 = *(uint *)(param_1 + 0x38);
  if (uVar10 == 0x480013) {
    iVar9 = FUN_800ece90(param_1,1);
    FUN_80621c94(_DAT_8091da88,0xffffffff);
    iVar7 = FUN_803489fc(*(undefined2 *)(iVar9 + 0x124),iVar9,*(undefined2 *)(iVar9 + 0x126));
    if (iVar7 == 0) {
      FUN_8034c6e8(*(undefined2 *)(iVar9 + 0x124),iVar9);
    }
  }
  else if (uVar10 < 0x480014) {
    if (uVar10 == 0x480010) {
      iVar9 = FUN_800ece90(param_1,1);
      uVar2 = *(undefined2 *)(iVar9 + 0x124);
      uVar3 = *(undefined2 *)(iVar9 + 0x126);
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      FUN_8034acac(iVar9,uVar2,uVar2,uVar3);
    }
    else if (uVar10 < 0x480011) {
      if (uVar10 != 0x48000e) goto LAB_8034846c;
      iVar9 = FUN_800ece90(param_1,1);
      uVar2 = *(undefined2 *)(iVar9 + 0x124);
      uVar3 = *(undefined2 *)(iVar9 + 0x126);
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      FUN_8034ae30(iVar9,uVar2,uVar2,uVar3);
    }
    else {
      if (uVar10 != 0x480012) goto LAB_8034846c;
      iVar9 = FUN_800ece90(param_1,1);
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      FUN_80348a24(iVar9,*(undefined2 *)(iVar9 + 0x124),*(undefined2 *)(iVar9 + 0x126));
    }
  }
  else if (uVar10 == 0x480015) {
    puVar8 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar2 = *puVar8;
    FUN_80621c94(_DAT_8091da88,0xffffffff);
    iVar9 = FUN_80286424(uVar2);
    if ((iVar9 != 0) || (iVar9 = FUN_80350550(uVar2), iVar9 != 0)) {
      FUN_8034b550(uVar2,0);
    }
  }
  else {
    if (0x480014 < uVar10) {
      if (uVar10 == 0x2200012) {
        puVar6 = (ushort *)FUN_800ece90(param_1,1);
        puVar4 = (undefined1 *)FUN_800ece90(param_1,2);
        uVar1 = *puVar4;
        piVar5 = (int *)FUN_800ece90(param_1,3);
        if (*piVar5 == 0) {
          uVar10 = (uint)puVar6[1];
          iVar9 = 0;
          if (uVar10 < 0x31) {
            uVar12 = uVar10 - 1;
            do {
              if ((int)(uint)*puVar6 <= iVar9) break;
              if ((puVar6 + 2 == (ushort *)0x0) || (uVar10 == 0 || 0x60 < uVar10)) {
                uVar11 = 0;
              }
              else {
                uVar11 = *(uint *)(puVar6 + 2 + (uVar12 >> 5) * 2) & 1 << (uVar12 & 0x1f);
              }
              if (uVar11 != 0) {
                FUN_8034950c(uVar10 & 0xffff);
                iVar9 = iVar9 + 1;
                if (uVar10 != 0 && uVar10 < 0x61) {
                  *(uint *)(&DAT_80adf718 + (uVar12 >> 5) * 4) =
                       *(uint *)(&DAT_80adf718 + (uVar12 >> 5) * 4) | 1 << (uVar12 & 0x1f);
                }
              }
              uVar10 = uVar10 + 1;
              uVar12 = uVar12 + 1;
            } while ((int)uVar10 < 0x31);
          }
        }
        else {
          FUN_8034967c(uVar1);
        }
      }
      else if (uVar10 == 0x2200013) {
        puVar6 = (ushort *)FUN_800ece90(param_1,1);
        uVar10 = (uint)puVar6[1];
        iVar9 = 0;
        if (uVar10 < 0x31) {
          uVar12 = uVar10 - 1;
          do {
            if ((int)(uint)*puVar6 <= iVar9) break;
            if ((puVar6 + 2 == (ushort *)0x0) || (uVar10 == 0 || 0x60 < uVar10)) {
              uVar11 = 0;
            }
            else {
              uVar11 = *(uint *)(puVar6 + 2 + (uVar12 >> 5) * 2) & 1 << (uVar12 & 0x1f);
            }
            if (uVar11 != 0) {
              FUN_803495c8(uVar10 & 0xffff);
              iVar9 = iVar9 + 1;
            }
            uVar10 = uVar10 + 1;
            uVar12 = uVar12 + 1;
          } while ((int)uVar10 < 0x31);
        }
      }
      goto LAB_8034846c;
    }
    puVar8 = (undefined2 *)FUN_800ece90(param_1,1);
    uVar2 = *puVar8;
    FUN_80621c94(_DAT_8091da88,0xffffffff);
    iVar9 = FUN_80286424(uVar2);
    if ((iVar9 != 0) || (iVar9 = FUN_80350550(uVar2), iVar9 != 0)) {
      iVar9 = FUN_8034b3e8(uVar2);
      FUN_8034b550(uVar2,iVar9 != 0);
    }
  }
  FUN_80621a38(_DAT_8091da88);
LAB_8034846c:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x803484b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803484b0(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;

  if (DAT_80adf787 != '\0') {
    iVar1 = FUN_800e8c6c(10,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x8200080;
    FUN_800ecd04(iVar1,2);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,0x10);
    uVar5 = 0;
    *(undefined2 *)puVar2 = 1;
    *(ushort *)((int)puVar2 + 2) = param_1;
    puVar4 = puVar2;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    uVar5 = (uint)param_1;
    if (uVar5 != 0 && uVar5 < 0x61) {
      puVar2[(uVar5 - 1 >> 5) + 1] = puVar2[(uVar5 - 1 >> 5) + 1] | 1 << (uVar5 - 1 & 0x1f);
    }
    puVar3 = (undefined1 *)FUN_800ecd24(iVar1,2,1);
    *puVar3 = 0;
    FUN_800f067c(_DAT_80adf700,iVar1,0xffffffff);
  }
  return;
}


/* 0x803485b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803485b8(int param_1,ushort param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  ushort *puVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  if (DAT_80adf787 != '\0') {
    if (param_1 == 0x360004) {
      *(byte *)(param_2 + 0x80adf724) = *(byte *)(param_2 + 0x80adf724) | 2;
    }
    iVar1 = FUN_800e8c6c(10,1);
    *(int *)(iVar1 + 0x38) = param_1;
    FUN_800ecd04(iVar1,3);
    puVar2 = (ushort *)FUN_800ecd24(iVar1,1,2);
    *puVar2 = param_2;
    puVar3 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
    *puVar3 = param_3;
    uVar4 = FUN_800ecd24(iVar1,3,6);
    FUN_805e4eb0(uVar4,param_4,6);
    FUN_800f06d4(_DAT_80adf6fc,iVar1);
  }
  return;
}


/* 0x803486d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803486d0(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8200081;
  FUN_800ecd04(iVar1,3);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,0x10);
  uVar6 = 0;
  *(undefined2 *)puVar2 = 1;
  *(ushort *)((int)puVar2 + 2) = param_1;
  puVar5 = puVar2;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 3);
  uVar6 = (uint)param_1;
  if (uVar6 != 0 && uVar6 < 0x61) {
    puVar2[(uVar6 - 1 >> 5) + 1] = puVar2[(uVar6 - 1 >> 5) + 1] | 1 << (uVar6 - 1 & 0x1f);
  }
  uVar3 = FUN_800ecd24(iVar1,2,0x1e8);
  FUN_800d8c00(uVar6,uVar3);
  puVar4 = (undefined1 *)FUN_800ecd24(iVar1,3,1);
  *puVar4 = 0;
  FUN_800f067c(_DAT_80adf700,iVar1,0xffffffff);
  return;
}


/* 0x803487e8 */

undefined4
FUN_803487e8(int param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8,undefined2 *param_9,
            undefined4 param_10,undefined2 param_11,undefined1 param_12,undefined4 param_13,
            undefined1 param_14)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  *(undefined1 *)(param_1 + 0x128) = param_12;
  *(undefined2 *)(param_1 + 0x124) = param_2;
  *(undefined2 *)(param_1 + 0x126) = param_11;
  *(undefined4 *)(param_1 + 0xd0) = param_5;
  *(int *)(param_1 + 200) = param_3;
  *(undefined4 *)(param_1 + 0xcc) = param_4;
  *(undefined4 *)(param_1 + 0xd4) = param_6;
  *(undefined4 *)(param_1 + 0xd8) = param_7;
  *(undefined1 *)(param_1 + 0x11c) = param_14;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x120) = param_13;
  FUN_805e4eb0(param_1,param_10,6);
  if (0 < param_3) {
    iVar3 = 8;
    iVar4 = param_1;
    do {
      FUN_805e4eb0(param_1 + iVar3,param_8,6);
      uVar1 = *param_9;
      param_9 = param_9 + 1;
      param_8 = param_8 + 6;
      iVar3 = iVar3 + 6;
      iVar2 = iVar2 + 1;
      *(undefined2 *)(iVar4 + 0xdc) = uVar1;
      iVar4 = iVar4 + 2;
    } while (iVar2 < param_3);
  }
  return 1;
}


/* 0x803488e8 */

int FUN_803488e8(uint param_1,undefined4 param_2,short param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;

  iVar2 = (param_1 & 0xffff) * 0x122;
  if ((param_4 <= *(byte *)(iVar2 + -0x7f5242f0)) &&
     ((int)param_4 < (int)(uint)*(byte *)(iVar2 + -0x7f5242f0))) {
    psVar3 = (short *)(param_4 * 2 + iVar2 + -0x7f524350);
    iVar4 = param_4 * 6 + -0x7f524410;
    do {
      iVar1 = FUN_805e4e60(iVar2 + iVar4,param_2,6);
      if (iVar1 == 0) {
        if (param_3 == 0) {
          return param_4 + 1;
        }
        if ((*psVar3 == 0) || (*psVar3 == param_3)) {
          return param_4 + 1;
        }
      }
      psVar3 = psVar3 + 1;
      param_4 = param_4 + 1;
      iVar4 = iVar4 + 6;
    } while ((int)param_4 < (int)(uint)*(byte *)(iVar2 + -0x7f5242f0));
  }
  return 0;
}


/* 0x803489fc */

void FUN_803489fc(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_803488e8(param_1,param_2,param_3,0);
  return;
}


/* 0x80348a24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348a24(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  iVar1 = FUN_8030a628(param_1,param_3,param_2,0);
  if ((iVar1 == 0) &&
     ((iVar1 = FUN_803489fc(param_2,param_1,param_3), iVar1 != 0 ||
      (iVar1 = FUN_8034c6e8(param_2,param_1), iVar1 == 0)))) {
    FUN_80621a38(_DAT_8091da88);
    uVar2 = 1;
  }
  else {
    FUN_80621a38(_DAT_8091da88);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80348ae4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348ae4(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  short local_20 [4];

  iVar1 = FUN_8030a628(param_3,*(undefined2 *)(param_1 + 0xec),*(undefined2 *)(param_1 + 0xce),1);
  if (iVar1 != 0) {
    return 2;
  }
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  switch(*(undefined4 *)((uint)param_2 * 0x20 + -0x7f520844)) {
  case 1:
  case 5:
    FUN_805e4eb0(local_20,param_1 + *(int *)(param_1 + 0xbc) + 0xc,2);
    uVar3 = (uint)param_2;
    if (local_20[0] == -0x7772) {
      iVar1 = FUN_80280c70(param_1);
      if (iVar1 != 0) {
        FUN_80621a38(_DAT_8091da88);
        FUN_80349c58(param_2,3);
        return 2;
      }
LAB_80348d18:
      FUN_80621a38(_DAT_8091da88);
      return 1;
    }
    iVar1 = FUN_803489fc(uVar3,param_3,*(undefined2 *)(param_1 + 0xec));
    if (iVar1 != 0) {
      FUN_80621a38(_DAT_8091da88);
      FUN_80349c58(uVar3,3);
switchD_80348cd8_caseD_0:
      return 1;
    }
    if ((*(int *)(uVar3 * 4 + -0x7f520c8c) != 0) && ((*(byte *)(uVar3 + 0x80adf724) & 2) == 0)) {
      FUN_803485b8(0x360004,uVar3,*(undefined2 *)(param_1 + 0xec),param_3);
    }
    uVar3 = (uint)param_2;
    if (*(char *)(uVar3 + 0x80adf755) == '\0') {
      if ((*(int *)(uVar3 * 0x20 + -0x7f520844) != 5) && (*(int *)(uVar3 * 4 + -0x7f520c8c) == 0))
      goto LAB_80348d18;
    }
    else if ((*(byte *)(uVar3 + 0x80adf724) & 1) == 0) {
      *(byte *)(uVar3 + 0x80adf724) = *(byte *)(uVar3 + 0x80adf724) | 1;
      FUN_80621a38(_DAT_8091da88);
      uVar2 = FUN_80350574(uVar3,param_3,param_1);
      switch(uVar2) {
      case 0:
        goto switchD_80348cd8_caseD_0;
      default:
        return 2;
      case 2:
        return 0;
      }
    }
  }
  FUN_80621a38(_DAT_8091da88);
  return 2;
}


/* 0x80348d64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348d64(undefined4 param_1,uint param_2,short param_3,byte param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  iVar3 = (param_2 & 0xffff) * 0x122;
  iVar5 = 0;
  if (*(char *)(iVar3 + -0x7f5242f0) != '\0') {
    iVar6 = -0x7f524410;
    do {
      iVar4 = (param_2 & 0xffff) * 0x122;
      iVar1 = FUN_805e4e60(iVar4 + iVar6,param_1,6);
      if (((iVar1 == 0) &&
          (((param_3 == 0 || (psVar2 = (short *)(iVar5 * 2 + iVar4 + -0x7f524350), *psVar2 == 0)) ||
           (*psVar2 == param_3)))) &&
         ((param_4 == 0 || ((param_4 & *(byte *)(iVar3 + -0x7f524310 + iVar5)) != 0)))) {
        FUN_80621a38(_DAT_8091da88);
        return 1;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 6;
    } while (iVar5 < (int)(uint)*(byte *)((param_2 & 0xffff) * 0x122 + -0x7f5242f0));
  }
  FUN_80621a38(_DAT_8091da88);
  return 0;
}


/* 0x80348f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348f0c(uint param_1,short param_2)

{
  int iVar1;
  short *psVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  iVar1 = (param_1 & 0xffff) * 0x122;
  iVar3 = 0;
  if (*(char *)(iVar1 + -0x7f5242f0) != '\0') {
    psVar2 = (short *)(iVar1 + -0x7f524350);
    do {
      if ((*psVar2 == 0) || (iVar3 = iVar3 + 1, *psVar2 == param_2)) {
        FUN_80621a38(_DAT_8091da88);
        return 1;
      }
      psVar2 = psVar2 + 1;
    } while (iVar3 < (int)(uint)*(byte *)(iVar1 + -0x7f5242f0));
  }
  FUN_80621a38(_DAT_8091da88);
  return 0;
}


/* 0x80348fe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80348fe8(int param_1,uint param_2,undefined2 param_3,byte param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar4 = param_2 & 0xffff;
  if (param_1 == 0) {
LAB_80349198:
    FUN_80621a38(_DAT_8091da88);
    uVar3 = 0;
  }
  else {
    iVar1 = FUN_803489fc(uVar4,param_1,param_3);
    if (iVar1 == 0) {
      uVar5 = (uint)*(byte *)(uVar4 * 0x122 + -0x7f5242f0);
      if ((0x1f < uVar5) || (0x17f < _DAT_80adf372 + 1)) goto LAB_80349198;
      if ((uVar5 == 0) && (iVar1 = FUN_8034b46c(uVar4), iVar1 == 0)) {
        FUN_8010e454(uVar4,1);
      }
      iVar1 = (param_2 & 0xffff) * 0x122;
      *(byte *)(iVar1 + -0x7f524310 + uVar5) = param_4;
      *(undefined2 *)(uVar5 * 2 + iVar1 + -0x7f524350) = param_3;
      FUN_805e4eb0(iVar1 + uVar5 * 6 + -0x7f524410,param_1,6);
      *(char *)(iVar1 + -0x7f5242f0) = *(char *)(iVar1 + -0x7f5242f0) + '\x01';
      _DAT_80adf372 = _DAT_80adf372 + 1;
      FUN_8011234c(param_2 & 0xffff,1);
    }
    else {
      pbVar2 = (byte *)(uVar4 * 0x122 + iVar1 + -0x7f524311);
      *pbVar2 = *pbVar2 | param_4;
    }
    FUN_80621a38(_DAT_8091da88);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x803491d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803491d8(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;

  uVar1 = FUN_800addbc(param_3);
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  if (param_1 != 0) {
    FUN_80309170(param_1,param_2,uVar1,param_3,1,1,1,1,0);
    FUN_80621a38(_DAT_8091da88);
  }
  else {
    FUN_80621a38(_DAT_8091da88);
  }
  return param_1 != 0;
}


/* 0x80349294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80349294(int param_1,ushort param_2,undefined2 param_3,byte param_4,int param_5)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  char cVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;

  iVar10 = 0;
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    bVar2 = false;
    uVar11 = (uint)param_2;
    FUN_80621c94(_DAT_8091da88,0xffffffff);
    while (iVar10 = FUN_803488e8(uVar11,param_1,param_3,iVar10), iVar10 != 0) {
      iVar9 = uVar11 * 0x122;
      pbVar6 = (byte *)(iVar9 + iVar10 + -0x7f524311);
      *pbVar6 = *pbVar6 & ~param_4;
      if (*pbVar6 == 0) {
        iVar8 = iVar10 * 2;
        iVar7 = 0x20 - iVar10;
        sVar1 = *(short *)(iVar8 + -0x7f524352 + iVar9);
        FUN_805e4ee0(iVar9 + -0x7f524416 + iVar10 * 6,iVar9 + iVar10 * 6 + -0x7f524410,iVar7 * 6);
        FUN_805e4ee0(iVar9 + -0x7f524310 + iVar10 + -1,iVar9 + -0x7f524310 + iVar10,iVar7);
        FUN_805e4ee0(iVar9 + -0x7f524350 + iVar8 + -2,iVar9 + -0x7f524350 + iVar8,iVar7 * 2);
        _DAT_80adf372 = _DAT_80adf372 + -1;
        cVar5 = *(char *)(iVar9 + -0x7f5242f0) + -1;
        *(char *)(iVar9 + -0x7f5242f0) = cVar5;
        bVar2 = true;
        if ((((cVar5 == '\0') && (param_5 != 0)) && (iVar9 = FUN_8034b46c(uVar11), iVar9 == 0)) &&
           ((*(char *)(uVar11 + 0x80adf755) != '\0' || (*(int *)(uVar11 * 4 + -0x7f520c8c) != 0))))
        {
          FUN_8010e454(uVar11,0);
        }
        uVar4 = 0;
        if (sVar1 != 0) {
          uVar4 = FUN_800addbc(sVar1,0);
        }
        iVar10 = iVar10 + -1;
        FUN_80309b88(param_1,uVar4);
      }
    }
    if (bVar2) {
      FUN_8030b858(param_2);
    }
    FUN_80621a38(_DAT_8091da88);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8034950c */

undefined4 FUN_8034950c(ushort param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = (uint)param_1;
  if (uVar2 == 0 || 0x60 < uVar2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)(&DAT_80adf718 + (uVar2 - 1 >> 5) * 4) & 1 << (uVar2 - 1 & 0x1f);
  }
  if (uVar2 == 0) {
    FUN_8034c004(param_1);
  }
  iVar1 = FUN_8034b3e8(param_1);
  FUN_8034b550(param_1,iVar1 != 0);
  return 1;
}


/* 0x803495c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803495c8(uint param_1)

{
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (*(int *)(param_1 * 0x20 + -0x7f520844) == 6) {
    _DAT_80adf372 = _DAT_80adf372 - (ushort)*(byte *)(param_1 * 0x122 + -0x7f5242f0);
    *(undefined1 *)(param_1 * 0x122 + -0x7f5242f0) = 0;
  }
  FUN_8034b550(param_1,0);
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x8034967c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034967c(undefined1 param_1)

{
  uint uVar1;
  uint uVar2;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  for (uVar2 = 1; uVar1 = FUN_802dc150(param_1), uVar2 <= uVar1; uVar2 = uVar2 + 1) {
    uVar1 = FUN_802ce79c(param_1,uVar2 & 0xffff);
    uVar1 = uVar1 & 0xffff;
    if (uVar1 != 0 && uVar1 < 0x61) {
      *(uint *)(&DAT_80adf718 + (uVar1 - 1 >> 5) * 4) =
           *(uint *)(&DAT_80adf718 + (uVar1 - 1 >> 5) * 4) & ~(1 << (uVar1 - 1 & 0x1f));
    }
  }
  FUN_80621a38(_DAT_8091da88);
  return;
}


/* 0x8034974c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034974c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_res0 [4];

  iVar5 = 1;
  iVar4 = 0x122;
  local_res0[0] = param_1;
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  do {
    iVar2 = 0;
    if (*(char *)(iVar4 + -0x7f5242f0) != '\0') {
      iVar3 = -0x7f524410;
      do {
        iVar1 = FUN_805e4e60(local_res0,iVar4 + iVar3,6);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) {
          FUN_80621a38(_DAT_8091da88);
          return 1;
        }
        iVar3 = iVar3 + 6;
      } while (iVar2 < (int)(uint)*(byte *)(iVar4 + -0x7f5242f0));
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x122;
  } while (iVar5 < 0x31);
  FUN_80621a38(_DAT_8091da88);
  return 0;
}


/* 0x80349834 */

/* WARNING: Removing unreachable block (ram,0x80349a18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80349834(ushort param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar4 = (uint)param_1;
  if (*(char *)(uVar4 + 0x80adf755) == '\0' || param_2 != 0) {
    if ((*(char *)(uVar4 + 0x80adf755) != '\0') || (1 < param_2 - 1U)) goto LAB_80349bb0;
    if (uVar4 == 0 || 0x60 < uVar4) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) & 1 << (uVar4 - 1 & 0x1f);
    }
    if (uVar4 == 0) {
      uVar4 = (uint)param_1;
      _DAT_80adf704 = _DAT_80adf704 + 1;
      if (uVar4 != 0 && uVar4 < 0x61) {
        *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) | 1 << (uVar4 - 1 & 0x1f);
      }
    }
    uVar4 = (uint)param_1;
    FUN_8010e528(uVar4,1,0);
    FUN_8034b07c(uVar4,uVar4,0xfff,*(undefined4 *)(uVar4 * 0x20 + -0x7f520844),1,
                 *(undefined4 *)(uVar4 * 4 + -0x7f520c8c));
    iVar1 = FUN_8034b46c(uVar4);
    if (iVar1 == 0) {
      FUN_8010e454(uVar4,*(char *)(uVar4 * 0x122 + -0x7f5242f0) != '\0');
    }
    *(undefined1 *)(param_1 + 0x80adf755) = 1;
    bVar2 = *(byte *)(param_1 + 0x80adf724);
  }
  else {
    if ((*(int *)(uVar4 * 0x20 + -0x7f520844) == 1) && (*(int *)(uVar4 * 4 + -0x7f520c8c) == 0)) {
      FUN_8010e384(uVar4,2);
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) & 1 << (uVar4 - 1 & 0x1f);
      }
      uVar3 = (uint)param_1;
      if (uVar4 != 0) {
        _DAT_80adf704 = _DAT_80adf704 + -1;
        if (uVar3 != 0 && uVar3 < 0x61) {
          *(uint *)(&DAT_80adf708 + (uVar3 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adf708 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
        }
      }
      FUN_8010e6a0(param_1);
    }
    uVar4 = (uint)param_1;
    FUN_8034b07c(uVar4,uVar4,0xfff,*(undefined4 *)(uVar4 * 0x20 + -0x7f520844),0,
                 *(undefined4 *)(uVar4 * 4 + -0x7f520c8c));
    *(undefined1 *)(uVar4 + 0x80adf755) = 0;
    bVar2 = *(byte *)(uVar4 + 0x80adf724);
  }
  *(byte *)(param_1 + 0x80adf724) = bVar2 & 0xfe;
  FUN_8030b858();
LAB_80349bb0:
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x80349be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80349be4(uint param_1,byte param_2)

{
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  *(byte *)((param_1 & 0xffff) + 0x80adf724) = *(byte *)((param_1 & 0xffff) + 0x80adf724) | param_2;
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x80349c58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80349c58(uint param_1,byte param_2)

{
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  param_1 = param_1 & 0xffff;
  *(byte *)(param_1 + 0x80adf724) = *(byte *)(param_1 + 0x80adf724) & ~param_2;
  FUN_8011234c(param_1,1);
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x80349ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80349ce0(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar2 = param_1 & 0xffff;
  if ((*(int *)(uVar2 * 4 + -0x7f520c8c) == 1) || (*(char *)(uVar2 + 0x80adf755) != '\0')) {
    if (param_2 == 0) {
      FUN_8010e384(uVar2,2);
    }
    else if (*(char *)(uVar2 * 0x122 + -0x7f5242f0) == '\0') {
      FUN_8010e454(uVar2,0);
    }
    else {
      FUN_8010e454(uVar2,1);
    }
    param_1 = param_1 & 0xffff;
    if ((*(int *)(param_1 * 4 + -0x7f520c8c) == 1) && (iVar1 = FUN_802864b8(param_1), iVar1 == 0)) {
      if (param_2 == 0) {
        FUN_8010e528(param_1,1,0);
        FUN_803486d0(param_1);
      }
      else {
        FUN_803484b0(param_1);
      }
    }
  }
  FUN_80621a38(_DAT_8091da88);
  return;
}


/* 0x80349e1c */

/* WARNING: Removing unreachable block (ram,0x8034a070) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80349e1c(ushort param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar4 = (uint)param_1;
  if (param_2 == *(int *)(uVar4 * 4 + -0x7f520c8c)) {
    FUN_80621a38(_DAT_8091da88);
    uVar1 = 0;
  }
  else {
    if (param_2 == 0) {
      if ((*(int *)(uVar4 * 0x20 + -0x7f520844) == 1) && (*(char *)(uVar4 + 0x80adf755) == '\0')) {
        FUN_8010e384(uVar4,2);
        if (uVar4 == 0 || 0x60 < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) & 1 << (uVar4 - 1 & 0x1f);
        }
        uVar3 = (uint)param_1;
        if (uVar4 != 0) {
          _DAT_80adf704 = _DAT_80adf704 + -1;
          if (uVar3 != 0 && uVar3 < 0x61) {
            *(uint *)(&DAT_80adf708 + (uVar3 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_80adf708 + (uVar3 - 1 >> 5) * 4) & ~(1 << (uVar3 - 1 & 0x1f));
          }
        }
        FUN_8010e6a0(param_1);
      }
      uVar4 = (uint)param_1;
      FUN_8034b07c(uVar4,uVar4,0xfff,*(undefined4 *)(uVar4 * 0x20 + -0x7f520844),
                   *(undefined1 *)(uVar4 + 0x80adf755),0);
      *(undefined4 *)(uVar4 * 4 + -0x7f520c8c) = 0;
      *(byte *)(uVar4 + 0x80adf724) = *(byte *)(uVar4 + 0x80adf724) & 0xfd;
      iVar2 = FUN_8034b46c(uVar4);
      if ((iVar2 == 0) && (iVar2 = FUN_802864b8(uVar4), iVar2 == 0)) {
        FUN_803486d0(uVar4);
      }
    }
    else {
      iVar2 = FUN_8034b46c(uVar4);
      if ((iVar2 == 0) && (iVar2 = FUN_802864b8(uVar4), iVar2 == 0)) {
        FUN_803484b0(uVar4);
      }
      else {
        FUN_8010e528(param_1,1,0);
      }
      uVar4 = (uint)param_1;
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        uVar4 = (uint)param_1;
        _DAT_80adf704 = _DAT_80adf704 + 1;
        if (uVar4 != 0 && uVar4 < 0x61) {
          *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adf708 + (uVar4 - 1 >> 5) * 4) | 1 << (uVar4 - 1 & 0x1f);
        }
      }
      uVar4 = (uint)param_1;
      FUN_8034b07c(uVar4,uVar4,0xfff,*(undefined4 *)(uVar4 * 0x20 + -0x7f520844),
                   *(undefined1 *)(uVar4 + 0x80adf755),1);
      iVar2 = FUN_8034b46c(uVar4);
      if (iVar2 == 0) {
        FUN_8010e454(uVar4,*(char *)(uVar4 * 0x122 + -0x7f5242f0) != '\0');
      }
      uVar4 = (uint)param_1;
      *(byte *)(uVar4 + 0x80adf724) = *(byte *)(uVar4 + 0x80adf724) & 0xfd;
      *(undefined4 *)(uVar4 * 4 + -0x7f520c8c) = 1;
    }
    FUN_8030b858(param_1);
    FUN_80621a38(_DAT_8091da88);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8034a2a0 */

undefined4 FUN_8034a2a0(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  param_1 = param_1 & 0xffff;
  uVar2 = 0;
  if (param_1 < 0x31) {
    iVar1 = param_1 * 0x20;
    if (*(int *)(iVar1 + -0x7f520844) == 1) {
      if ((*(int *)(iVar1 + -0x7f52083c) == 1) || (*(int *)(iVar1 + -0x7f520838) == 1)) {
        if (*(char *)(param_1 + 0x80adf755) == '\0') {
          if (*(int *)(param_1 * 4 + -0x7f520c8c) != 0) {
            uVar2 = 1;
          }
        }
        else {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8034a358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8034a358(undefined4 param_1,ushort param_2,ushort param_3,undefined2 param_4,undefined4 *param_5
            ,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,undefined4 *param_9,
            undefined4 *param_10,int param_11)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short local_38;
  short local_36 [6];
  ushort local_2a;

  local_2a = param_3;
  iVar1 = FUN_8030a628(param_1,param_4,param_3,1);
  if (iVar1 != 0) {
    return 4;
  }
  *param_5 = 1;
  *param_6 = 1;
  *param_7 = 1;
  *param_8 = 1;
  *param_9 = 0;
  *param_10 = 0;
  _DAT_80adf6b4 = 3;
  FUN_805e4eb0(0x80adf6b8,param_1,6);
  uVar4 = (uint)param_2;
  if ((*(int *)((uint)param_2 * 0x20 + -0x7f520844) == 4) &&
     (*(int *)((uint)param_2 * 0x20 + -0x7f520848) == 0)) {
    _DAT_80adf6be = param_2;
    _DAT_80adf6c0 = param_4;
    return 1;
  }
  _DAT_80adf6be = param_2;
  _DAT_80adf6c0 = param_4;
  if ((((*(int *)(uVar4 * 0x20 + -0x7f520844) != 1) || (*(int *)(uVar4 * 0x20 + -0x7f52083c) != 1))
      || (*(char *)(uVar4 + 0x80adf755) != '\0')) ||
     (uVar2 = 2, *(int *)(uVar4 * 4 + -0x7f520c8c) != 0)) {
    if (local_2a < 0x31) {
      *param_10 = 1;
      iVar1 = FUN_803489fc((uint)param_2,param_1,param_4);
      iVar3 = (uint)param_2 * 0x20;
      if (iVar1 == 0) {
        switch(*(undefined4 *)(iVar3 + -0x7f520844)) {
        case 1:
        case 5:
          FUN_805e4eb0(local_36,param_11 + *(int *)(param_11 + 0xbc) + 0xc,2);
          uVar4 = (uint)param_2;
          if (local_36[0] == -0x7772) {
            iVar1 = FUN_80280c70(param_11);
            if (iVar1 == 0) {
              *param_8 = 0;
              return 5;
            }
            return 4;
          }
          if ((*(int *)(uVar4 * 4 + -0x7f520c8c) != 0) && ((*(byte *)(uVar4 + 0x80adf724) & 2) == 0)
             ) {
            FUN_803485b8(0x360004,uVar4,param_4,param_1);
          }
          uVar4 = (uint)param_2;
          if (*(char *)(uVar4 + 0x80adf755) != '\0') {
            if ((*(byte *)(uVar4 + 0x80adf724) & 1) != 0) {
              *param_5 = 1;
              *param_7 = 1;
              *param_8 = 1;
              _DAT_80adf6b4 = 2;
              return 1;
            }
            *(byte *)(uVar4 + 0x80adf724) = *(byte *)(uVar4 + 0x80adf724) | 1;
            FUN_80621a38(_DAT_8091da88);
            uVar2 = FUN_80350574(uVar4,param_1,param_11);
            switch(uVar2) {
            case 0:
              *param_8 = 0;
              FUN_80621c94(_DAT_8091da88,0xffffffff);
              return 2;
            case 1:
            case 3:
            case 4:
              FUN_80621c94(_DAT_8091da88,0xffffffff);
              return 4;
            case 2:
              FUN_80621c94(_DAT_8091da88,0xffffffff);
              return 3;
            default:
              FUN_80621c94(_DAT_8091da88,0xffffffff);
              *param_8 = 1;
              return 1;
            }
          }
          if ((*(int *)(uVar4 * 4 + -0x7f520c8c) != 0) && ((*(byte *)(uVar4 + 0x80adf724) & 2) == 0)
             ) {
            return 4;
          }
          if ((*(int *)((uint)param_2 * 0x20 + -0x7f520844) == 5) ||
             (*(int *)((uint)param_2 * 4 + -0x7f520c8c) != 0)) {
            *param_8 = 1;
            return 4;
          }
          *param_10 = 0;
          *param_5 = 1;
          *param_7 = 1;
          *param_8 = 0;
          _DAT_80adf6b4 = 2;
          return 2;
        case 2:
        case 3:
          iVar1 = FUN_8034a9dc(param_2,param_1);
          if (iVar1 == 0) {
            *param_5 = 0;
            *param_7 = 0;
            *param_8 = 0;
            _DAT_80adf6b4 = 1;
            goto LAB_8034a8d4;
          }
          break;
        case 4:
          break;
        case 6:
          iVar1 = FUN_8034a9dc(param_2,param_1);
          if (iVar1 == 0) {
            *param_5 = 1;
            *param_7 = 1;
            *param_8 = 0;
            _DAT_80adf6b4 = 1;
            if ((*(uint *)(param_11 + 0xd4) & 3) == 0) {
              _DAT_80adf6b4 = 1;
              return 2;
            }
            *(uint *)(param_11 + 0xd0) = *(uint *)(param_11 + 0xd0) | 1;
            return 2;
          }
          break;
        default:
          return 4;
        }
        _DAT_80adf6b4 = 2;
        return 1;
      }
      _DAT_80adf6b4 = 0;
      switch(*(undefined4 *)(iVar3 + -0x7f520844)) {
      case 1:
      case 5:
        if (((*(int *)((uint)param_2 * 4 + -0x7f520c8c) != 0) &&
            (FUN_805e4eb0(&local_38,param_11 + *(int *)(param_11 + 0xbc) + 0xc,2),
            local_38 == -0x7772)) && (iVar1 = FUN_80280c70(param_11), iVar1 != 0)) {
          return 4;
        }
        uVar2 = 0;
        *param_5 = 1;
        *param_7 = 1;
        break;
      case 2:
      case 3:
      case 4:
        *param_5 = 0;
        *param_7 = 0;
        *param_8 = 0;
LAB_8034a8d4:
        if ((*(uint *)(param_11 + 0xd4) & 3) == 0) {
          return 0;
        }
        *(uint *)(param_11 + 0xd0) = *(uint *)(param_11 + 0xd0) | 1;
        return 0;
      case 6:
        *param_5 = 1;
        *param_7 = 1;
        *param_8 = 0;
        if ((*(uint *)(param_11 + 0xd4) & 3) == 0) {
          return 2;
        }
        *(uint *)(param_11 + 0xd0) = *(uint *)(param_11 + 0xd0) | 1;
        return 2;
      default:
        _DAT_80adf6b4 = 0;
        return 4;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  *param_8 = 0;
  _DAT_80adf6b4 = 0;
  return uVar2;
}


/* 0x8034a944 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034a944(undefined4 param_1,ushort param_2,int param_3)

{
  if ((param_3 != 0) &&
     ((_DAT_80adf6b4 == 1 ||
      (((_DAT_80adf6b4 == 2 || (*(int *)((uint)param_2 * 0x20 + -0x7f520844) == 1)) &&
       (*(int *)((uint)param_2 * 0x20 + -0x7f520838) != 1)))))) {
    FUN_8034c6e8(param_2,param_1);
  }
  _DAT_80adf6b4 = 3;
  _DAT_80adf6be = 0;
  _DAT_80adf6c0 = 0xfff;
  return;
}


/* 0x8034a9dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8034a9dc(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;

  uVar3 = param_1 & 0xffff;
  if ((uVar3 < 0x31) &&
     ((((iVar1 = *(int *)(uVar3 * 0x20 + -0x7f520844), iVar1 != 2 && iVar1 != 6 ||
        (*(int *)(uVar3 * 0x20 + -0x7f520848) <= (int)(uint)*(byte *)(uVar3 * 0x122 + -0x7f5242f0)))
       || (0x17f < _DAT_80adf372)) || (iVar1 = FUN_805e4e60(param_2,&DAT_806b1850,6), iVar1 == 0))))
  {
    iVar1 = *(int *)((param_1 & 0xffff) * 0x20 + -0x7f520844);
    bVar2 = iVar1 != 1 && iVar1 != 5;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* 0x8034aac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8034aac8(undefined4 param_1,uint param_2,undefined4 param_3,undefined2 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  bVar1 = DAT_80adf787 != '\0';
  if (bVar1) {
    iVar2 = FUN_800e8c6c(10,1);
    *(undefined4 *)(iVar2 + 0x38) = param_1;
    FUN_800ecd04(iVar2,1);
    uVar3 = FUN_800ecd24(iVar2,1,300);
    param_2 = param_2 & 0xffff;
    iVar4 = param_2 * 0x122;
    iVar5 = param_2 * 0x20;
    FUN_803487e8(uVar3,param_2,*(undefined1 *)(iVar4 + -0x7f5242f0),
                 *(undefined4 *)(iVar5 + -0x7f520848),*(undefined4 *)(iVar5 + -0x7f520844),
                 *(undefined4 *)(iVar5 + -0x7f520838),*(undefined4 *)(iVar5 + -0x7f52083c),
                 iVar4 + -0x7f524410,iVar4 + -0x7f524350,param_3,param_4,
                 *(undefined1 *)(param_2 + 0x80adf755),*(undefined4 *)(param_2 * 4 + -0x7f520c8c),
                 *(undefined1 *)(param_2 + 0x80adf724));
    FUN_800f067c(_DAT_80adf6c4,iVar2,0xffffffff);
  }
  return bVar1;
}


/* 0x8034ac44 */

undefined4 FUN_8034ac44(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_8034aac8(0x48000e,param_4,param_1,param_3);
  return 1;
}


/* 0x8034ac7c */

undefined4 FUN_8034ac7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  FUN_8034aac8(0x480010,param_4,param_1,0xfff);
  return 1;
}


/* 0x8034acac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034acac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  param_3 = param_3 & 0xffff;
  if ((*(int *)(param_3 * 0x20 + -0x7f520844) == 6) &&
     (iVar1 = FUN_803489fc(param_3,param_1,0), iVar1 != 0)) {
    iVar3 = param_3 * 0x122;
    if (iVar1 < (int)(uint)*(byte *)(iVar3 + -0x7f5242f0)) {
      iVar2 = 0x20 - iVar1;
      FUN_805e4ee0(iVar3 + -0x7f524416 + iVar1 * 6,iVar3 + iVar1 * 6 + -0x7f524410,iVar2 * 6);
      FUN_805e4ee0(iVar3 + -0x7f524310 + iVar1 + -1,iVar3 + -0x7f524310 + iVar1,iVar2);
      FUN_805e4ee0(iVar3 + -0x7f524350 + iVar1 * 2 + -2,iVar3 + -0x7f524350 + iVar1 * 2,iVar2 * 2);
    }
    *(char *)(iVar3 + -0x7f5242f0) = *(char *)(iVar3 + -0x7f5242f0) + -1;
    _DAT_80adf372 = _DAT_80adf372 + -1;
  }
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x8034ae30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034ae30(undefined4 param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar3 = param_3 & 0xffff;
  if (((*(int *)(uVar3 * 0x20 + -0x7f520844) == 6) || (*(char *)(uVar3 + 0x80adf755) != '\0')) ||
     (*(int *)(uVar3 * 4 + -0x7f520c8c) != 0)) {
    uVar3 = param_3 & 0xffff;
    iVar1 = FUN_803489fc(uVar3,param_1,param_4);
    if (iVar1 != 0) {
      iVar5 = uVar3 * 0x122;
      if (iVar1 < (int)(uint)*(byte *)(iVar5 + -0x7f5242f0)) {
        iVar4 = 0x20 - iVar1;
        FUN_805e4ee0(iVar5 + -0x7f524416 + iVar1 * 6,iVar5 + iVar1 * 6 + -0x7f524410,iVar4 * 6);
        FUN_805e4ee0(iVar5 + -0x7f524310 + iVar1 + -1,iVar5 + -0x7f524310 + iVar1,iVar4);
        FUN_805e4ee0(iVar5 + -0x7f524350 + iVar1 * 2 + -2,iVar5 + -0x7f524350 + iVar1 * 2,iVar4 * 2)
        ;
      }
      *(char *)(iVar5 + -0x7f5242f0) = *(char *)(iVar5 + -0x7f5242f0) + -1;
      _DAT_80adf372 = _DAT_80adf372 + -1;
      if ((*(int *)(uVar3 * 0x20 + -0x7f520844) == 1) && (*(char *)(uVar3 + 0x80adf755) != '\0')) {
        uVar2 = FUN_800addbc(param_4);
        FUN_80350974(param_1,uVar2,param_4,uVar3);
      }
      if (*(int *)((param_3 & 0xffff) * 4 + -0x7f520c8c) != 0) {
        FUN_803485b8(0x360005,param_3 & 0xffff,param_4,param_1);
      }
    }
  }
  FUN_80621a38(_DAT_8091da88);
  return 1;
}


/* 0x8034b07c */

undefined4
FUN_8034b07c(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,char param_5,int param_6
            )

{
  bool bVar1;
  bool bVar2;

  bVar2 = false;
  if (((*(char *)((param_2 & 0xffff) + 0x80adf755) != '\0') ||
      (*(int *)((param_2 & 0xffff) * 4 + -0x7f520c8c) != 0)) && (param_5 == '\0' && param_6 == 0)) {
    bVar2 = true;
  }
  bVar1 = false;
  if ((*(char *)((param_2 & 0xffff) + 0x80adf755) == '\0') &&
     (*(int *)((param_2 & 0xffff) * 4 + -0x7f520c8c) == 0)) {
    bVar1 = param_5 != '\0' || param_6 != 0;
  }
  param_2 = param_2 & 0xffff;
  FUN_8011234c(param_2,0);
  if ((*(int *)(param_2 * 0x20 + -0x7f520844) != 6 && param_4 == 6) || (bVar1)) {
    if (*(char *)(param_2 + 0x80adf6c8) == '\0') {
      FUN_8011300c(param_2,2,FUN_8034ac44,0);
      FUN_8011300c(param_2,1,FUN_8034ac44,0);
      FUN_8011300c(param_2,3,FUN_8034ac7c,0);
      *(undefined1 *)(param_2 + 0x80adf6c8) = 1;
    }
  }
  else if ((((bVar2) ||
            ((*(char *)(param_2 + 0x80adf755) == '\0' && (*(int *)(param_2 * 4 + -0x7f520c8c) == 0))
            )) && (param_4 != 6)) && (*(char *)(param_2 + 0x80adf6c8) != '\0')) {
    FUN_8011314c(param_2,2,FUN_8034ac44,0);
    FUN_8011314c(param_2,1,FUN_8034ac44,0);
    FUN_8011314c(param_2,3,FUN_8034ac7c,0);
    *(undefined1 *)(param_2 + 0x80adf6c8) = 0;
  }
  return 1;
}


/* 0x8034b2ac */

undefined4
FUN_8034b2ac(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;

  param_5[1] = 0;
  switch(*param_5) {
  case 0:
  case 2:
    if (param_5[3] == 0) {
      uVar1 = FUN_8030ce50(param_1,param_2,param_3,param_4);
      param_5[1] = uVar1;
    }
    else if ((param_5[7] == 0) && (param_5[8] == 0)) {
      uVar1 = FUN_80309170(param_1,param_2,param_3,param_4,param_5[4],param_5[6],param_5[5],
                           param_5[7],param_5[8]);
      param_5[1] = uVar1;
    }
    break;
  case 4:
    uVar1 = FUN_8034a2a0(param_2);
    param_5[3] = uVar1;
    if (param_5[3] == 0) {
      uVar1 = FUN_8030ce50(param_1,param_2,param_3,param_4);
      param_5[1] = uVar1;
    }
    param_5[2] = 0;
  }
  return param_5[1];
}


/* 0x8034b3e8 */

bool FUN_8034b3e8(ushort param_1)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_28 [24];
  int local_10 [2];

  bVar2 = false;
  local_10[0] = 0;
  if (param_1 != 0 && param_1 < 0x31) {
    FUN_805f2cf0(auStack_28,&DAT_80834430);
    iVar1 = FUN_80135840(&DAT_80746778,s_8021x_CONTROLLED_DIRECTION__s_80748748,auStack_28,local_10)
    ;
    bVar2 = false;
    if (iVar1 != 0) {
      bVar2 = local_10[0] == 1;
    }
  }
  return bVar2;
}


/* 0x8034b46c */

bool FUN_8034b46c(uint param_1)

{
  bool bVar1;

  param_1 = param_1 & 0xffff;
  bVar1 = false;
  if (param_1 != 0 && param_1 < 0x31) {
    bVar1 = *(int *)(param_1 * 4 + -0x7f520b04) == 1;
  }
  return bVar1;
}


/* 0x8034b4a8 */

void FUN_8034b4a8(ushort param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_28 [24];

  if (((param_2 < 2) && (param_1 != 0 && param_1 < 0x31)) &&
     ((iVar1 = FUN_80286424(param_1), iVar1 != 0 || (iVar1 = FUN_80350550(param_1), iVar1 != 0)))) {
    FUN_805f2cf0(auStack_28,&DAT_80834434,param_1);
    FUN_801362e8(&DAT_80746778,s_8021x_CONTROLLED_DIRECTION__s_80748748,auStack_28,param_2);
    FUN_8034b550(param_1,param_2);
  }
  return;
}


/* 0x8034b550 */

void FUN_8034b550(ushort param_1,uint param_2)

{
  int iVar1;
  undefined2 uVar4;
  int iVar2;
  int iVar3;

  if (((param_2 < 2) && (param_1 != 0 && param_1 < 0x31)) &&
     ((iVar1 = FUN_80286424(param_1), iVar1 != 0 || (iVar1 = FUN_80350550(param_1), iVar1 != 0)))) {
    uVar4 = FUN_800d832c(param_1);
    iVar1 = FUN_801c9430(uVar4);
    iVar2 = FUN_800d7f7c(param_1);
    if ((param_2 == 1) && (((iVar3 = FUN_801d9670(), iVar3 != 0 && (iVar1 == 0)) || (iVar2 == 0))))
    {
      param_2 = 0;
    }
    *(uint *)((uint)param_1 * 4 + -0x7f520b04) = param_2;
    FUN_80349ce0((uint)param_1,param_2 == 0);
  }
  return;
}


/* 0x8034b644 */

void FUN_8034b644(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x480014;
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  iVar3 = FUN_800f0888(param_2);
  if (iVar3 == 0) {
    FUN_800e8ac4(iVar1);
  }
  else {
    FUN_800f06d4(param_2,iVar1);
  }
  return;
}


/* 0x8034b6e8 */

void FUN_8034b6e8(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x480015;
  FUN_800ecd04(iVar1,1);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  iVar3 = FUN_800f0888(param_2);
  if (iVar3 == 0) {
    FUN_800e8ac4(iVar1);
  }
  else {
    FUN_800f06d4(param_2,iVar1);
  }
  return;
}


/* 0x8034b78c */

void FUN_8034b78c(undefined1 param_1)

{
  DAT_80adf5c0 = param_1;
  return;
}


/* 0x8034b79c */

undefined1 FUN_8034b79c(void)

{
  return DAT_80adf5c0;
}


/* 0x8034b7b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034b7b0(void)

{
  DAT_80adf787 = 0;
  _DAT_8091da88 = FUN_80611ff8(0xd);
  if (_DAT_8091da88 == 0) {
    FUN_800edcbc(s_portsecMaster_init_c_80834440,0x47,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091da88,s_protectPortMacsTable_80834458,0);
  FUN_8034b860();
  FUN_800f4d4c(s_PORTSECShow_80834470,s_show_port_security_info_8083447c);
  FUN_80162440(s_PORTSECShow_80834494,s_show_port_security_info_808344a0,s_PORTSECShow_808344b8,
               FUN_8034b970);
  return;
}


/* 0x8034b860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034b860(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0xa6);
  FUN_800efb20(s_PORTSECMCtrl_808344c4,FUN_80348000,uVar1);
  _DAT_80adf6c4 = FUN_800effe8(s_PORTSECMCtrl_808344d4);
  FUN_805e5050(0x80adf788,0,0x14);
  FUN_805e5050(0x80adf79c,0,0x14);
  FUN_805f2cf0(0x80adf788,s_iflags_808344e4);
  FUN_805f2cf0(0x80adf79c,&DAT_808344ec);
  FUN_8034cc94();
  return 1;
}


/* 0x8034b918 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034b918(void)

{
  _DAT_80adf6fc = FUN_800effe8(s_8021xCtrl_808344f4);
  _DAT_80adf700 = FUN_800effe8(s_LpmgrCtrl_80834500);
  DAT_80adf787 = 1;
  return;
}


/* 0x8034b970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034b970(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined1 auStack_70 [68];
  undefined1 *local_2c;

  if (param_2 < 3) {
    iVar11 = 1;
    if (param_2 == 2) {
      uVar3 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_Port___d_80834528,uVar3);
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_Mode___d_80834534,*(undefined4 *)(iVar11 * 0x20 + -0x7f520844));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_Flag___d_80834540,*(undefined4 *)(iVar11 * 0x20 + -0x7f520838));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_AALimit___d_8083454c,*(undefined4 *)(iVar11 * 0x20 + -0x7f520848));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_MACs___d_8083455c,*(undefined1 *)(iVar11 * 0x122 + -0x7f5242f0));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_wmaEnabled___d_80834568,*(undefined1 *)(iVar11 + -0x7f5208ab));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_802_1x_State___d_80834578,*(undefined4 *)(iVar11 * 4 + -0x7f520c8c));
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      FUN_805f2918(s_squelch___d_8083458c,*(undefined1 *)(iVar11 + -0x7f5208dc));
      iVar12 = 0;
      iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
      iVar9 = -0x7f524410;
      FUN_805f2918(s_CBRegistered___d_8083459c,*(undefined1 *)(iVar11 + -0x7f520938));
      pcVar5 = s_MAC_VID_AAA_SYSTEM_808345b0;
      while( true ) {
        FUN_805f2918(pcVar5);
        iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
        if ((int)(uint)*(byte *)(iVar11 * 0x122 + -0x7f5242f0) <= iVar12) break;
        iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
        FUN_80172674(iVar11 * 0x122 + iVar9,auStack_70);
        iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
        uVar2 = *(undefined2 *)(iVar12 * 2 + iVar11 * 0x122 + -0x7f524350);
        iVar9 = iVar9 + 6;
        iVar11 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
        puVar4 = (undefined1 *)(iVar11 * 0x122 + -0x7f524310 + iVar12);
        iVar12 = iVar12 + 1;
        FUN_805f2918(s__s__d__d_808345c8,auStack_70,uVar2,*puVar4);
        pcVar5 = &DAT_808345d4;
      }
      FUN_805f2918(s_num_secured_ports___d_808345d8,_DAT_80adf704);
      FUN_805f2918(s_system_num_macs___d_808345f0,_DAT_80adf372);
      uVar3 = 1;
    }
    else {
      puVar13 = (undefined2 *)&DAT_80adbdd2;
      iVar12 = 0x122;
      local_2c = &DAT_80adbe12;
      FUN_805f2918(s_num_secured_ports___d_80834608,_DAT_80adf704);
      iVar9 = 0x20;
      FUN_805f2918(s_system_num_macs___d_80834620,_DAT_80adf372);
      do {
        FUN_805f2918(s_Port___d_80834638,iVar11);
        iVar10 = 0;
        FUN_805f2918(s_Mode___d_80834644,*(undefined4 *)(iVar9 + -0x7f520844));
        FUN_805f2918(s_Flag___d_80834650,*(undefined4 *)(iVar9 + -0x7f520838));
        FUN_805f2918(s_AALimit___d_8083465c,*(undefined4 *)(iVar9 + -0x7f520848));
        FUN_805f2918(s_MACs___d_8083466c,*(undefined1 *)(iVar12 + -0x7f5242f0));
        FUN_805f2918(s_wmaEnabled___d_80834678,*(undefined1 *)(iVar11 + -0x7f5208ab));
        FUN_805f2918(s_802_1x_State___d_80834688,*(undefined4 *)(iVar11 * 4 + -0x7f520c8c));
        FUN_805f2918(s_squelch___d_8083469c,*(undefined1 *)(iVar11 + -0x7f5208dc));
        FUN_805f2918(s_CBRegistered___d_808346ac,*(undefined1 *)(iVar11 + -0x7f520938));
        FUN_805f2918(s_MAC_VID_AAA_SYSTEM_808346c0);
        if (*(char *)(iVar12 + -0x7f5242f0) != '\0') {
          iVar7 = -0x7f524410;
          iVar6 = iVar12 + -0x7f524410;
          puVar8 = puVar13;
          puVar4 = local_2c;
          do {
            FUN_80172674(iVar6,auStack_70);
            uVar2 = *puVar8;
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
            FUN_805f2918(s__s__d__d_808346d8,auStack_70,uVar2,uVar1);
            iVar7 = iVar7 + 6;
            FUN_805f2918(&DAT_808346e4);
            iVar10 = iVar10 + 1;
            iVar6 = iVar12 + iVar7;
          } while (iVar10 < (int)(uint)*(byte *)(iVar12 + -0x7f5242f0));
        }
        puVar13 = puVar13 + 0x91;
        iVar12 = iVar12 + 0x122;
        iVar9 = iVar9 + 0x20;
        iVar11 = iVar11 + 1;
        local_2c = local_2c + 0x122;
      } while (iVar11 < 0x31);
      uVar3 = 1;
    }
  }
  else {
    FUN_805f2918(s_Usage__PORTShow__port__80834510);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8034beb0 */

void FUN_8034beb0(void)

{
  FUN_801c0ec0(0x80adf788);
  FUN_801c0ec0(0x80adf79c);
  return;
}


/* 0x8034bee8 */

void FUN_8034bee8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_40 [48];
  undefined4 local_10;
  undefined1 auStack_c [4];

  uVar1 = 1;
  uVar4 = 0;
  do {
    uVar3 = uVar1;
    local_40[uVar4] = *(undefined1 *)(uVar3 * 0x20 + -0x7f520835);
    uVar1 = uVar3 + 1;
    uVar4 = uVar3;
  } while (uVar3 < 0x30);
  iVar2 = FUN_801c0c40(0x80adf788,0x10000602,&local_10);
  if (iVar2 == 1) {
    FUN_801c0e2c(local_10,local_40,0x30,auStack_c);
    FUN_801c0d30(local_10);
  }
  return;
}


/* 0x8034bf74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034bf74(uint param_1)

{
  if (DAT_80834734 != 0) {
    _DAT_80941014 = param_1 & 0xffff;
    _DAT_80941010 = 1;
    _DAT_80941018 = 1;
    _DAT_8094101c = 1;
    _DAT_80941020 = 2;
    _DAT_80941024 = 1;
    _DAT_80941028 = 2;
    FUN_805e5050(0x8094102c,0xff,1);
    FUN_8034e70c(&DAT_80941010,0,3);
    FUN_8034bee8();
    FUN_8012f35c();
  }
  return;
}


/* 0x8034c004 */

void FUN_8034c004(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_800d88f0(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_8034e220(0xffffffff,0,0xffffffff,0xa1,1,param_1);
    if (iVar1 == 0) {
      FUN_8034bf74(param_1);
    }
    else {
      FUN_8034d250(iVar1,3);
    }
  }
  return;
}


/* 0x8034c074 */

void FUN_8034c074(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char cStack_41;
  undefined4 auStack_40 [12];
  undefined4 local_10;
  uint local_c;

  local_c = 0;
  iVar1 = FUN_801c0c40(0x80adf788,0x10000001,&local_10);
  if (iVar1 == 1) {
    FUN_801c0d50(local_10,auStack_40,0x30,&local_c);
    FUN_801c0d30(local_10);
  }
  if (local_c < 0x30) {
    puVar2 = (undefined4 *)((int)auStack_40 + local_c);
    do {
      *(undefined1 *)puVar2 = 2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while (puVar2 < &local_10);
  }
  pcVar3 = (char *)((int)auStack_40 + ((param_1 & 0xffff) - 1));
  if (*pcVar3 != '\x02') {
    *pcVar3 = '\x02';
    *(undefined4 *)((param_1 & 0xffff) * 0x20 + -0x7f520838) = 2;
    iVar1 = FUN_801c0c40(0x80adf788,0x10000602,&local_10);
    if (iVar1 == 1) {
      FUN_801c0e2c(local_10,auStack_40,0x30,&local_c);
      FUN_801c0d30(local_10);
    }
  }
  return;
}


/* 0x8034c180 */

void FUN_8034c180(undefined2 param_1)

{
  FUN_8034a2a0(param_1);
  return;
}


/* 0x8034c1dc */

void FUN_8034c1dc(ushort param_1,undefined4 param_2,undefined2 param_3,uint *param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = (uint)param_1;
  if (uVar1 < 0x31) {
    iVar2 = uVar1 * 0x20;
    if (((*(int *)(iVar2 + -0x7f520844) == 1) && (*(char *)(uVar1 + 0x80adf755) == '\0')) &&
       (*(int *)(uVar1 * 4 + -0x7f520c8c) == 0)) {
      uVar1 = 0;
      if (*(int *)(iVar2 + -0x7f52083c) != 1) {
        uVar1 = (uint)(*(int *)(iVar2 + -0x7f520838) != 1);
      }
      *param_4 = uVar1;
    }
    else {
      iVar2 = FUN_803489fc(param_1,param_2,param_3);
      *param_4 = (uint)(iVar2 == 0);
    }
    uVar3 = 0;
    if ((*param_4 == 0) || (*(int *)((uint)param_1 * 0x20 + -0x7f520844) == 1)) {
      uVar3 = 1;
    }
    *param_5 = uVar3;
  }
  else {
    *param_4 = 0;
    *param_5 = 0;
  }
  return;
}


/* 0x8034c2fc */

undefined4 FUN_8034c2fc(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || 0x30 < param_1) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_80280bf8(param_1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_8034c37c(param_1,param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x8034c37c */

undefined4 FUN_8034c37c(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [4];
  int local_14;

  if ((param_1 == 0 || 0x30 < param_1) || (iVar1 = FUN_8034c180(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    FUN_8034c1dc(param_1,param_2,param_3,auStack_18,&local_14);
    uVar2 = 1;
    if (local_14 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8034c40c */

undefined4 FUN_8034c40c(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0 || 0x30 < param_1) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_80280bf8(param_1);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_8034c48c(param_1,param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x8034c48c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034c48c(ushort param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  if ((param_1 == 0 || 0x30 < param_1) || (iVar1 = FUN_8034c180(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    FUN_8034c1dc(param_1,param_2,param_3,&local_18,&local_14);
    if (local_18 != 0) {
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      FUN_8034c6e8(param_1,param_2);
      FUN_80621a38(_DAT_8091da88);
    }
    uVar2 = 1;
    if (local_14 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8034c554 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034c554(undefined2 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [136];
  undefined4 local_18;
  undefined1 auStack_14 [4];

  if (DAT_80adf786 == 0x14) {
    DAT_80adf786 = 0x13;
    FUN_805e4ee0(0x80adf5c4,0x80adf5d0,0xe4);
  }
  *(undefined2 *)((uint)DAT_80adf786 * 0xc + -0x7f520a36) = param_1;
  FUN_805e4ee0((uint)DAT_80adf786 * 0xc + -0x7f520a3c,param_2,6);
  uVar1 = FUN_803c93e0();
  *(undefined4 *)((uint)DAT_80adf786 * 0xc + -0x7f520a34) = uVar1;
  DAT_80adf786 = DAT_80adf786 + 1;
  iVar2 = FUN_801c0c40(0x80adf79c,0x10000602,&local_18);
  if (iVar2 == 1) {
    FUN_801c0e2c(local_18,0x80adf5c4,(uint)DAT_80adf786 * 0xc,auStack_14);
    FUN_801c0d30(local_18);
  }
  FUN_802ca904(param_1,auStack_a8);
  FUN_805f2cf0(auStack_a0,*(undefined4 *)(_DAT_80969048 + 4),auStack_a8);
  uVar1 = FUN_80115ee4(param_1,0xc,2,2,10,2,0,0);
  FUN_801137d8(uVar1,0xc,2,2,0x14e,auStack_a0);
  return;
}


/* 0x8034c6e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8034c6e8(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_50;
  uint local_4c;
  undefined1 **local_48;
  undefined4 local_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [8];
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  uVar4 = param_1 & 0xffff;
  if (uVar4 < 0x31) {
    iVar5 = uVar4 * 0x20;
    iVar3 = *(int *)(iVar5 + -0x7f520844);
    if ((((iVar3 != 2 && iVar3 != 6) && (iVar3 != 5)) ||
        (*(int *)(iVar5 + -0x7f520848) <= (int)(uint)*(byte *)(uVar4 * 0x122 + -0x7f5242f0))) ||
       (iVar3 = FUN_805e4e60(param_2,&DAT_806b1850,6), iVar3 == 0)) {
      iVar3 = (param_1 & 0xffff) * 0x20;
      uVar4 = param_1 & 0xffff;
      if ((*(int *)(iVar3 + -0x7f520844) == 1) && (*(int *)(iVar3 + -0x7f52083c) == 1)) {
        return false;
      }
      iVar3 = uVar4 * 0x20;
      if (*(int *)(iVar3 + -0x7f520838) != 1) {
        *(undefined4 *)(iVar3 + -0x7f520838) = 1;
        FUN_8034bee8();
        FUN_8034c554(uVar4,param_2);
        if (((*(int *)(iVar3 + -0x7f52083c) != 1) && (DAT_80834734 != 0)) &&
           ((iVar3 = FUN_800f0888(), iVar3 != 0 && (iVar3 = FUN_800e8c14(0), iVar3 != 0)))) {
          FUN_800ecd04(iVar3,1);
          puVar1 = (undefined4 *)FUN_800ecd24(iVar3,1,0x11c);
          FUN_80604a5c(puVar1,0x11c);
          *puVar1 = 7;
          puVar1[1] = uVar4;
          FUN_8061fd60(param_2,puVar1 + 2,6);
          iVar5 = DAT_80834734;
          *(undefined4 *)(iVar3 + 0x38) = 0x2000013;
          FUN_800f067c(iVar5,iVar3,0xffffffff);
        }
        uVar4 = param_1 & 0xffff;
        if (*(int *)(uVar4 * 0x20 + -0x7f52083c) == 3) {
          uVar2 = FUN_800beff0(0xa3);
          local_20 = 2;
          local_1c = uVar4;
          FUN_800bf070(uVar2,&DAT_80665a44,10,&local_1c,1,&local_20);
          uVar2 = FUN_800bf150(uVar2,&PTR_PTR_80748f1c);
          FUN_800c4f30(uVar2);
          FUN_805f2cf0(&local_50,&DAT_80834738,uVar4);
          FUN_801363d4(&DAT_80746778,s_INIT__s_8074764c,&local_50,2);
          FUN_8012f35c();
        }
      }
      return *(int *)((param_1 & 0xffff) * 0x20 + -0x7f520844) != 1;
    }
    if (*(int *)(iVar5 + -0x7f520844) == 2) {
      local_30 = auStack_38;
      local_24 = 6;
      local_2c = 6;
      local_28 = local_30;
      FUN_8061fd60(param_2,local_30,6);
      local_48 = &local_30;
      local_50 = 1;
      local_44 = 1;
      local_4c = uVar4;
      FUN_805e5050(auStack_3c,0xff,1);
      FUN_80621a38(_DAT_8091da88);
      FUN_800c13d0();
      FUN_8034eed0(&local_50,0,3);
      FUN_800c13fc();
      FUN_80621c94(_DAT_8091da88,0xffffffff);
    }
    else if (*(int *)(iVar5 + -0x7f520844) != 5) {
      FUN_8034d194(uVar4,param_2,0);
      return false;
    }
  }
  return false;
}


/* 0x8034ca80 */

void FUN_8034ca80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined4 local_10;
  undefined4 local_c;

  local_20 = param_5;
  local_28 = param_2;
  local_24 = param_1;
  local_10 = param_4;
  local_c = param_3;
  FUN_800b88f0(&local_28,&local_10,param_6);
  return;
}


/* 0x8034cac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034cac0(uint param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_30;
  uint local_2c;
  uint local_28 [2];

  local_30 = 1;
  local_28[0] = 1;
  local_2c = param_1 & 0xffff;
  iVar2 = FUN_8034ca80(&DAT_8066af00,0xe,&local_30,2,2,local_28);
  if (iVar2 != 0) {
    local_28[0] = param_1 & 0xffff;
    uVar3 = FUN_8034ca80(&DAT_8066af38,0xe,&local_30,2,2,local_28);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    if (*(int *)(iVar2 + 0x18) != 0) {
      iVar5 = *(int *)(iVar2 + 0x18);
      iVar4 = FUN_800c3ad0(param_2,6);
      if (iVar4 != 0) {
        uVar3 = FUN_8034ca80(&DAT_8066af70,0xe,&local_30,2,4,iVar4);
        *(undefined4 *)(iVar5 + 0x18) = uVar3;
        if (*(int *)(iVar5 + 0x18) == 0) {
          FUN_800c4ce0(iVar4);
        }
        else {
          iVar4 = *(int *)(iVar5 + 0x18);
          local_28[0] = 1;
          uVar3 = FUN_8034ca80(&DAT_8066afe0,0xe,&local_30,2,2,local_28);
          *(undefined4 *)(iVar4 + 0x18) = uVar3;
          if (*(int *)(iVar4 + 0x18) != 0) {
            iVar4 = *(int *)(iVar4 + 0x18);
            local_28[0] = 1;
            uVar3 = FUN_8034ca80(&DAT_8066b018,0xe,&local_30,2,2,local_28);
            *(undefined4 *)(iVar4 + 0x18) = uVar3;
            uVar3 = _DAT_8091da84;
            puVar1 = PTR_s_1_3_6_1_4_1_11_2_14_12_4_0_1_80834730;
            if (*(int *)(iVar4 + 0x18) != 0) {
              *(undefined4 *)(*(int *)(iVar4 + 0x18) + 0x18) = 0;
              FUN_800b9c5c(6,1,iVar2,uVar3,puVar1,0,5);
              return;
            }
          }
        }
      }
    }
    FUN_800c4fa8(iVar2);
  }
  return;
}


/* 0x8034cc94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034cc94(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  byte local_78 [48];
  undefined4 local_48;
  uint local_44 [2];
  int local_3c;
  int local_34;

  local_3c = 0;
  local_34 = 0;
  _DAT_8091da84 = FUN_800c9adc(PTR_s_1_3_6_1_4_1_11_2_14_12_4_8083470c);
  uVar1 = 0;
  if (_DAT_8091da84 != 0) {
    DAT_80834734 = FUN_800effe8(s_SnmpEvt_8083473c);
    uVar6 = 0;
    puVar5 = (undefined4 *)&DAT_80adf708;
    _DAT_80adf706 = 0xffff;
    _DAT_80adf704 = 0;
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar5 = (undefined4 *)&DAT_80adf718;
    _DAT_80adf716 = 0xffff;
    _DAT_80adf714 = 0;
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    iVar2 = FUN_801c0c40(0x80adf788,0x10000001,&local_48);
    if (iVar2 == 1) {
      iVar2 = FUN_801c0d50(local_48,local_78,0x30,local_44);
      FUN_801c0d30(local_48);
    }
    FUN_80604a5c(0x80adf7b0,0x20);
    uVar6 = 1;
    puVar5 = (undefined4 *)&DAT_80adf378;
    iVar9 = 0x122;
    puVar8 = (uint *)&DAT_80adf7e8;
    iVar7 = 0x20;
    do {
      *(undefined4 *)(iVar7 + -0x7f520850) = 1;
      *(uint *)(iVar7 + -0x7f52084c) = uVar6;
      *(undefined4 *)(iVar7 + -0x7f520848) = 1;
      *(undefined4 *)(iVar7 + -0x7f520844) = 1;
      *(undefined4 *)(iVar7 + -0x7f520840) = 2;
      *(undefined4 *)(iVar7 + -0x7f52083c) = 1;
      if (iVar2 == 1) {
        if (local_44[0] < uVar6) {
          *puVar8 = 2;
          goto LAB_8034ce48;
        }
        *puVar8 = (uint)local_78[uVar6 - 1];
      }
      else {
        *puVar8 = 2;
LAB_8034ce48:
        local_34 = 1;
      }
      puVar8 = puVar8 + 8;
      iVar7 = iVar7 + 0x20;
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      _DAT_80adf372 = 0;
      *(undefined1 *)(iVar9 + -0x7f5242f0) = 0;
      *(undefined1 *)(uVar6 + 0x80adf755) = 0;
      *(undefined1 *)(uVar6 + 0x80adf724) = 0;
      *puVar5 = 0;
      *(undefined1 *)(uVar6 + 0x80adf6c8) = 0;
      iVar3 = FUN_8034b3e8(uVar6 & 0xffff);
      FUN_8034b550(uVar6 & 0xffff,iVar3 != 0);
      puVar5 = puVar5 + 1;
      iVar9 = iVar9 + 0x122;
      uVar6 = uVar6 + 1;
      FUN_80621a38(_DAT_8091da88);
    } while (uVar6 < 0x31);
    if (local_34 != 0) {
      FUN_8034bee8();
    }
    FUN_80604a5c(0x80adf5c4,0xf0);
    iVar2 = FUN_801c0c40(0x80adf79c,0x10000001,&local_48);
    if (iVar2 == 1) {
      iVar2 = FUN_801c0d50(local_48,0x80adf5c4,0xf0,local_44);
      FUN_801c0d30(local_48);
      if (iVar2 == 1) {
        DAT_80adf786 = (byte)(local_44[0] / 0xc);
      }
      uVar6 = 0;
      if (DAT_80adf786 != 0) {
        iVar2 = 0;
        do {
          *(undefined4 *)(iVar2 + -0x7f520a34) = 0;
          uVar6 = uVar6 + 1;
          iVar2 = iVar2 + 0xc;
        } while (uVar6 < DAT_80adf786);
      }
    }
    while (iVar2 = FUN_8034e220(0xffffffff,0,0xffffffff,0xa1,1,local_3c), iVar2 != 0) {
      FUN_8034d250(iVar2,3);
      local_3c = *(int *)(iVar2 + 4) + 1;
    }
    piVar4 = (int *)FUN_8028e608(0xffffffff,0,0xffffffff);
    if (piVar4 == (int *)0x0) {
      uVar1 = 1;
    }
    else {
      FUN_8034b78c(*piVar4 == 1);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8034d050 */

undefined4 FUN_8034d050(short param_1)

{
  short sVar3;
  undefined4 uVar1;
  int iVar2;

  sVar3 = FUN_800d832c(param_1);
  uVar1 = 0;
  if (sVar3 == param_1) {
    iVar2 = FUN_800ddf64(sVar3);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = FUN_8010dfa0(sVar3);
    }
  }
  return uVar1;
}


/* 0x8034d0a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034d0a8(uint param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [8];

  iVar1 = (param_1 & 0xffff) * 0x122;
  iVar3 = *(byte *)(iVar1 + -0x7f5242f0) - 1;
  if (-1 < iVar3) {
    iVar4 = iVar3 * 6 + -0x7f524410;
    do {
      FUN_805e4eb0(auStack_20,iVar1 + iVar4,6);
      uVar2 = 1;
      do {
        FUN_80309b88(auStack_20,uVar2);
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x41);
      *(char *)(iVar1 + -0x7f5242f0) = *(char *)(iVar1 + -0x7f5242f0) + -1;
      iVar4 = iVar4 + -6;
      iVar3 = iVar3 + -1;
      _DAT_80adf372 = _DAT_80adf372 + -1;
    } while (-1 < iVar3);
  }
  return;
}


/* 0x8034d194 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034d194(uint param_1,int param_2,undefined2 param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = (param_1 & 0xffff) * 0x122;
  bVar1 = *(byte *)(iVar2 + -0x7f5242f0);
  if (param_2 != 0) {
    FUN_805e4eb0(iVar2 + (uint)bVar1 * 6 + -0x7f524410,param_2,6);
    *(undefined2 *)((uint)bVar1 * 2 + iVar2 + -0x7f524350) = param_3;
    *(char *)(iVar2 + -0x7f5242f0) = *(char *)(iVar2 + -0x7f5242f0) + '\x01';
    _DAT_80adf372 = _DAT_80adf372 + 1;
  }
  return;
}


/* 0x8034d250 */

/* WARNING: Removing unreachable block (ram,0x8034d3cc) */
/* WARNING: Removing unreachable block (ram,0x8034d4c4) */
/* WARNING: Removing unreachable block (ram,0x8034d814) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034d250(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_30 [5];
  char local_2b [3];
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 local_1c;

  local_28 = auStack_30;
  local_1c = 6;
  local_24 = 6;
  local_20 = local_28;
  FUN_802e2c68(param_1);
  if (((*(int *)(param_1 + 0x14) != *(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f52083c)) ||
      ((*(int *)(param_1 + 0x18) != *(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520838) &&
       ((((*(int *)(param_1 + 0xc) == 4 || (*(int *)(param_1 + 0xc) == 2)) ||
         (*(int *)(param_1 + 0xc) == 5)) || (*(int *)(param_1 + 0xc) == 6)))))) &&
     (FUN_8030b858(*(uint *)(param_1 + 4) & 0xffff), *(int *)(param_1 + 0x14) != 1)) {
    *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520838) = 2;
    FUN_8034bee8();
  }
  *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f52083c) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 8) != *(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520848)) {
    *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520848) = *(undefined4 *)(param_1 + 8);
    if (*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) == 2) {
      uVar7 = *(uint *)(param_1 + 4);
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar7 == 0) {
        _DAT_80adf704 = _DAT_80adf704 + 1;
        uVar7 = *(uint *)(param_1 + 4);
        if (uVar7 != 0 && uVar7 < 0x61) {
          *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) | 1 << (uVar7 - 1 & 0x1f);
        }
      }
      uVar7 = *(uint *)(param_1 + 4);
      uVar8 = 0;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) != 6) goto LAB_8034d5c8;
      uVar7 = *(uint *)(param_1 + 4);
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar7 == 0) {
        _DAT_80adf704 = _DAT_80adf704 + 1;
        uVar7 = *(uint *)(param_1 + 4);
        if (uVar7 != 0 && uVar7 < 0x61) {
          *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) | 1 << (uVar7 - 1 & 0x1f);
        }
      }
      uVar7 = *(uint *)(param_1 + 4);
      uVar8 = 1;
    }
    FUN_8010e528(uVar7 & 0xffff,uVar8,0);
    iVar3 = FUN_80286424(*(uint *)(param_1 + 4) & 0xffff);
    if (iVar3 == 0) {
      FUN_8010e454(*(uint *)(param_1 + 4) & 0xffff,1);
    }
    FUN_8030b858(*(uint *)(param_1 + 4) & 0xffff);
  }
LAB_8034d5c8:
  if ((*(int *)(param_1 + 0x18) != *(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520838)) &&
     (*(int *)(param_1 + 0x18) == 2)) {
    *(undefined4 *)((*(uint *)(param_1 + 4) & 0xffff) * 0x20 + -0x7f520838) =
         *(undefined4 *)(param_1 + 0x18);
    FUN_8034bee8();
  }
  FUN_80621c94(_DAT_8091da88,0xffffffff);
  uVar4 = FUN_802ce6fc(*(uint *)(param_1 + 4) & 0xffff);
  FUN_8034b07c(uVar4,*(uint *)(param_1 + 4) & 0xffff,0xfff,*(undefined4 *)(param_1 + 0xc),
               *(undefined1 *)(*(int *)(param_1 + 4) + -0x7f5208ab),
               *(undefined4 *)(*(int *)(param_1 + 4) * 4 + -0x7f520c8c));
  FUN_80621a38(_DAT_8091da88);
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar7 = *(uint *)(param_1 + 4);
    if ((*(char *)(uVar7 + 0x80adf755) == '\0') && (*(int *)(uVar7 * 4 + -0x7f520c8c) == 0)) {
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar7 != 0) {
        _DAT_80adf704 = _DAT_80adf704 + -1;
        uVar7 = *(uint *)(param_1 + 4);
        if (uVar7 != 0 && uVar7 < 0x61) {
          *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
               *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & ~(1 << (uVar7 - 1 & 0x1f));
        }
      }
      FUN_8010e6a0(*(uint *)(param_1 + 4) & 0xffff);
    }
  }
  if (*(int *)(param_1 + 0xc) == *(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x14) != 1) {
    *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520838) = 2;
  }
  if (((*(int *)(param_1 + 0xc) == 4) || (*(int *)(param_1 + 0xc) == 2)) ||
     (*(int *)(param_1 + 0xc) == 5)) {
    uVar7 = *(uint *)(param_1 + 4);
    if (uVar7 == 0 || 0x60 < uVar7) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
    }
    if (uVar7 == 0) {
      _DAT_80adf704 = _DAT_80adf704 + 1;
      uVar7 = *(uint *)(param_1 + 4);
      if (uVar7 != 0 && uVar7 < 0x61) {
        *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) | 1 << (uVar7 - 1 & 0x1f);
      }
    }
    uVar7 = *(uint *)(param_1 + 4);
    uVar8 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 6) {
      if ((*(char *)(*(int *)(param_1 + 4) + -0x7f5208ab) == '\0') &&
         (*(int *)(*(int *)(param_1 + 4) * 4 + -0x7f520c8c) == 0)) {
        iVar3 = FUN_80286424(*(uint *)(param_1 + 4) & 0xffff);
        if (iVar3 == 0) {
          FUN_8010e384(*(uint *)(param_1 + 4) & 0xffff,2);
        }
        uVar7 = *(uint *)(param_1 + 4);
        if (uVar7 == 0 || 0x60 < uVar7) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
        }
        if (uVar7 != 0) {
          _DAT_80adf704 = _DAT_80adf704 + -1;
          uVar7 = *(uint *)(param_1 + 4);
          if (uVar7 != 0 && uVar7 < 0x61) {
            *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
                 *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & ~(1 << (uVar7 - 1 & 0x1f));
          }
        }
        FUN_8010e6a0(*(uint *)(param_1 + 4) & 0xffff);
      }
      goto LAB_8034db20;
    }
    uVar7 = *(uint *)(param_1 + 4);
    if (uVar7 == 0 || 0x60 < uVar7) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
    }
    if (uVar7 == 0) {
      _DAT_80adf704 = _DAT_80adf704 + 1;
      uVar7 = *(uint *)(param_1 + 4);
      if (uVar7 != 0 && uVar7 < 0x61) {
        *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) =
             *(uint *)(&DAT_80adf708 + (uVar7 - 1 >> 5) * 4) | 1 << (uVar7 - 1 & 0x1f);
      }
    }
    uVar7 = *(uint *)(param_1 + 4);
    uVar8 = 1;
  }
  FUN_8010e528(uVar7 & 0xffff,uVar8,0);
  iVar3 = FUN_80286424(*(uint *)(param_1 + 4) & 0xffff);
  if (iVar3 == 0) {
    FUN_8010e454(*(uint *)(param_1 + 4) & 0xffff,1);
  }
LAB_8034db20:
  if (((*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) == 1) || (*(int *)(param_1 + 0xc) == 1)
      ) || ((*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) == 5 ||
            (((*(int *)(param_1 + 0xc) == 5 ||
              (*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) == 6)) ||
             (*(int *)(param_1 + 0xc) == 6)))))) {
    if ((*(int *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) == 6) &&
       (*(int *)(param_1 + 0xc) != 6)) {
      _DAT_80adf372 = _DAT_80adf372 - (ushort)*(byte *)(*(int *)(param_1 + 4) * 0x122 + -0x7f5242f0)
      ;
      *(undefined1 *)(*(int *)(param_1 + 4) * 0x122 + -0x7f5242f0) = 0;
    }
    FUN_802863fc();
    *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) = *(undefined4 *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0xc) != 1) {
      FUN_8030b858(*(uint *)(param_1 + 4) & 0xffff);
    }
    FUN_805e5050(auStack_30,0,6);
    do {
      iVar3 = FUN_8034e880(0xffffffff,0,0xffffffff,0xa1,1,*(undefined4 *)(param_1 + 4),&local_28);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != *(int *)(param_1 + 4))) break;
      if ((*(int *)(param_1 + 0xc) == 1) ||
         ((*(int *)(param_1 + 0xc) == 5 || (*(int *)(param_1 + 0xc) == 6)))) {
        *(undefined4 *)(iVar3 + 0xc) = 6;
        uVar8 = 2;
LAB_8034dd6c:
        FUN_8034eed0(iVar3,0,uVar8);
      }
      else if ((((*(int *)(iVar3 + 0xc) != 1) || (iVar6 = FUN_8034ec28(iVar3), iVar6 == 0)) ||
               (iVar6 = FUN_8034ddf8(iVar3,3), iVar6 != 0)) && (*(int *)(iVar3 + 0xc) == 1)) {
        *(undefined4 *)(iVar3 + 0xc) = 3;
        uVar8 = 3;
        goto LAB_8034dd6c;
      }
      bVar2 = true;
      iVar6 = 5;
      pcVar5 = local_2b;
      do {
        *pcVar5 = *(char *)(**(int **)(iVar3 + 8) + iVar6) + bVar2;
        cVar1 = *pcVar5;
        iVar6 = iVar6 + -1;
        pcVar5 = pcVar5 + -1;
        bVar2 = (bool)(bVar2 & cVar1 == '\0');
      } while (-1 < iVar6);
    } while (!bVar2);
    FUN_802863d4();
    FUN_80280d44(*(uint *)(param_1 + 4) & 0xffff);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 4) * 0x20 + -0x7f520844) = *(undefined4 *)(param_1 + 0xc);
  }
  return 0;
}


/* 0x8034ddf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034ddf8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = param_1[1];
  if (*param_1 != 1) {
    return 5;
  }
  if (0x30 < param_1[1]) {
    return 5;
  }
  if (param_1[1] < 1) {
LAB_8034dfe0:
    uVar3 = 5;
  }
  else {
    if (param_2 == 2) {
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      iVar1 = FUN_803489fc(uVar5 & 0xffff,*(undefined4 *)param_1[2],0);
      if (iVar1 != 0) {
        iVar2 = FUN_8030a628(*(undefined4 *)param_1[2],0,uVar5 & 0xffff,0);
        if (iVar2 == 0) {
          uVar4 = 1;
          do {
            iVar2 = FUN_800ade50(uVar4);
            if (iVar2 != 0) {
              FUN_80309b88(*(undefined4 *)param_1[2],uVar4);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x41);
          FUN_8030b858(param_1[1] & 0xffff);
        }
        iVar2 = uVar5 * 0x122;
        FUN_805e4ee0(iVar2 + -0x7f524416 + iVar1 * 6,iVar2 + iVar1 * 6 + -0x7f524410,
                     (0x20 - iVar1) * 6);
        *(char *)(iVar2 + -0x7f5242f0) = *(char *)(iVar2 + -0x7f5242f0) + -1;
        _DAT_80adf372 = _DAT_80adf372 - 1;
      }
    }
    else {
      FUN_80621c94(_DAT_8091da88,0xffffffff);
      iVar1 = FUN_803489fc(uVar5 & 0xffff,*(undefined4 *)param_1[2],0);
      if (iVar1 == 0) {
        uVar6 = (uint)*(byte *)(uVar5 * 0x122 + -0x7f5242f0);
        if ((0x1f < uVar6) || (0x17f < _DAT_80adf372)) {
          FUN_80621a38(_DAT_8091da88);
          goto LAB_8034dfe0;
        }
        iVar1 = FUN_8030a628(*(undefined4 *)param_1[2],0,uVar5 & 0xffff,0);
        if (iVar1 == 0) {
          uVar4 = 1;
          do {
            iVar1 = FUN_800ade50(uVar4);
            if (iVar1 != 0) {
              FUN_80309b88(*(undefined4 *)param_1[2],uVar4);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 0x41);
        }
        iVar1 = uVar5 * 0x122;
        FUN_8061fd60(*(undefined4 *)param_1[2],iVar1 + uVar6 * 6 + -0x7f524410,6);
        *(undefined2 *)(uVar6 * 2 + iVar1 + -0x7f524350) = 0;
        *(char *)(iVar1 + -0x7f5242f0) = *(char *)(iVar1 + -0x7f5242f0) + '\x01';
        _DAT_80adf372 = _DAT_80adf372 + 1;
      }
    }
    FUN_80621a38(_DAT_8091da88);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8034e0e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8034e0e8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;

  if ((param_5 < 1) && (param_5 = 1, param_4 == 0xa0)) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = (undefined1 *)0x0;
    if (param_5 <= (int)(uint)DAT_80adf786) {
      FUN_805e4ee0(0x80941030,param_5 * 0xc + -0x7f520a48,6);
      iVar2 = (param_5 + -1) * 0xc;
      _DAT_8094103c = 1;
      _DAT_80941040 = (uint)*(ushort *)(iVar2 + -0x7f520a36);
      _DAT_80941044 = &DAT_80834744;
      _DAT_80941048 = *(undefined4 *)(iVar2 + -0x7f520a34);
      _DAT_8094104c = 1;
      _DAT_80941050 = 1;
      _DAT_80941038 = param_5;
      FUN_805e5050(0x80941054,0xff,1);
      if (param_3 != -1) {
        iVar2 = param_3;
        if (param_3 < 0) {
          iVar2 = param_3 + 7;
        }
        if (((int)(uint)*(byte *)((iVar2 >> 3) + -0x7f6befac) >>
             (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U) == 0) {
          return (undefined1 *)0x0;
        }
      }
      puVar1 = &DAT_80941038;
    }
  }
  return puVar1;
}


/* 0x8034e220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8034e220(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [16];

  if ((param_5 < 2) && (param_4 != 0xa0 || param_5 == 1)) {
    if (param_5 < 0) {
      param_6 = 1;
    }
    if ((int)param_6 < 0x31) {
      FUN_80604a5c(&DAT_80941058,0x20);
      while( true ) {
        FUN_805f2cf0(auStack_28,&DAT_8083474c,param_6);
        iVar1 = FUN_80135704(&DAT_80746778,auStack_28);
        if ((iVar1 == 0) &&
           ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(&DAT_80746778,auStack_28), iVar1 == 0))))
        break;
        FUN_805f3c44(auStack_28,&DAT_80834750,&param_6);
        if (0x30 < (int)param_6) {
          return (undefined1 *)0x0;
        }
        uVar2 = FUN_800d832c(param_6 & 0xffff);
        if ((uVar2 & 0xffff) == param_6) {
          iVar1 = FUN_800ddf64(param_6 & 0xffff);
          if (iVar1 != 0) {
            _DAT_80941058 = 1;
            DAT_80941074 = DAT_80941074 | 3;
            _DAT_8094105c = param_6;
            iVar1 = FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_28,0x80941064);
            if (iVar1 != 0) {
              DAT_80941074 = DAT_80941074 | 8;
            }
            iVar1 = FUN_80135840(&DAT_80746778,s_ADDR_LIMIT__s_80747ee0,auStack_28,0x80941060);
            if (iVar1 != 0) {
              DAT_80941074 = DAT_80941074 | 4;
            }
            iVar1 = FUN_80135840(&DAT_80746778,s_ALARM__s_80747f00,auStack_28,0x8094106c);
            if (iVar1 != 0) {
              DAT_80941074 = DAT_80941074 | 0x20;
            }
            _DAT_80941070 = *(undefined4 *)(_DAT_8094105c * 0x20 + -0x7f520838);
            if (param_3 != -1) {
              iVar1 = param_3;
              if (param_3 < 0) {
                iVar1 = param_3 + 7;
              }
              if (((int)(uint)(byte)(&DAT_80941074)[iVar1 >> 3] >>
                   (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U) == 0) {
                DAT_80941074 = DAT_80941074 | 0x40;
                return (undefined1 *)0x0;
              }
            }
            DAT_80941074 = DAT_80941074 | 0x40;
            return &DAT_80941058;
          }
        }
        if (param_4 == 0xa0) {
          return (undefined1 *)0x0;
        }
        param_6 = param_6 + 1;
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x8034e48c */

byte FUN_8034e48c(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = 0;
  if (*(char *)(param_1 + 10) == '\x06') {
    bVar1 = -(*(int *)(param_2 + 4) != 2) & 10;
  }
  return bVar1;
}


/* 0x8034e4b8 */

undefined4 FUN_8034e4b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  int local_20;
  int local_1c;

  iVar3 = *(int *)(param_4 + 0x1c);
  iVar1 = FUN_802e2c50(param_3,iVar3);
  if (iVar1 == 0) goto switchD_8034e510_default;
  switch(*(undefined4 *)(iVar3 + 0xc)) {
  case 1:
    if ((*(int *)(iVar3 + 0x14) == 3) || (*(int *)(iVar3 + 8) != 1)) goto switchD_8034e510_default;
    goto LAB_8034e59c;
  case 2:
  case 3:
  case 4:
    if (8 < *(int *)(iVar3 + 8)) goto switchD_8034e510_default;
switchD_8034e510_caseD_6:
    iVar1 = FUN_80290204(param_3,*(uint *)(iVar3 + 4) & 0xffff);
    if (iVar1 == 0) {
LAB_8034e568:
      iVar1 = FUN_80367f94(*(uint *)(iVar3 + 4) & 0xffff);
      if (iVar1 == 0) {
LAB_8034e59c:
        *(undefined2 *)(param_4 + 0x14) = 3;
        if (*(int *)(iVar3 + 0xc) == 1) {
          if (*(int *)(iVar3 + 0xc) != 1) {
            return 0;
          }
          if (*(int *)(iVar3 + 0x14) != 2) {
            return 0;
          }
        }
        iVar1 = *(int *)(iVar3 + 4);
        local_20 = 0;
        local_1c = 0;
        FUN_805f2cf0(auStack_30,&DAT_80834754,iVar1);
        FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_30,&local_20);
        FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_30,&local_1c);
        for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
          if (((code *)*param_3 == FUN_8037ba64) && (piVar2 = (int *)param_3[7], *piVar2 == iVar1))
          {
            if ((*(byte *)((int)piVar2 + 0x3d) & 0x10) != 0) {
              local_20 = piVar2[0xc];
            }
            if ((*(byte *)(piVar2 + 0xf) & 0x80) != 0) {
              local_1c = piVar2[7];
            }
            break;
          }
        }
        if ((local_20 == 1) && (local_1c < 1)) {
          return 0;
        }
      }
    }
switchD_8034e510_default:
    *(undefined2 *)(param_4 + 0x14) = 1;
    return 0;
  case 5:
    if (*(int *)(iVar3 + 8) != 1) goto switchD_8034e510_default;
    goto LAB_8034e568;
  case 6:
    goto switchD_8034e510_caseD_6;
  default:
    goto switchD_8034e510_default;
  }
}


/* 0x8034e70c */

undefined4 FUN_8034e70c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80834758,*(undefined4 *)(param_1 + 4));
  iVar1 = FUN_801362e8(&DAT_80746778,s_ADDR_LIMIT__s_80747ee0,auStack_20,
                       *(undefined4 *)(param_1 + 8));
  if (((iVar1 == 0) ||
      (iVar1 = FUN_801362e8(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_20,
                            *(undefined4 *)(param_1 + 0xc)), iVar1 == 0)) ||
     (iVar1 = FUN_801362e8(&DAT_80746778,s_ALARM__s_80747f00,auStack_20,
                           *(undefined4 *)(param_1 + 0x14)), iVar1 == 0)) {
    uVar2 = 5;
  }
  else {
    uVar2 = FUN_8034d250(param_1,3);
  }
  return uVar2;
}


/* 0x8034e7c0 */

undefined4 FUN_8034e7c0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  local_18[0] = 1;
  FUN_805f2cf0(auStack_28,&DAT_8083475c,param_2 & 0xffff);
  FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_28,local_18);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if ((((code *)*param_1 == FUN_8038fa74) &&
        (iVar1 = param_1[7], *(uint *)(iVar1 + 4) == (param_2 & 0xffff))) &&
       ((*(byte *)(iVar1 + 0x1c) & 8) != 0)) {
      local_18[0] = *(undefined4 *)(iVar1 + 0xc);
    }
  }
  return local_18[0];
}


/* 0x8034e880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8034e880(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_50 [40];
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  if (param_5 < 2) {
    if (param_4 == 0xa0 && param_5 != 1) {
      return (undefined1 *)0x0;
    }
    if (param_5 < 0) {
      param_6 = 1;
    }
    if (0x30 < param_6) {
      return (undefined1 *)0x0;
    }
    FUN_80604a5c(&DAT_80941078,0x18);
    FUN_805f2cf0(auStack_50,s__ld__d__d__d_80834768,param_6,*(undefined2 *)*param_7,
                 ((undefined2 *)*param_7)[1],*(undefined2 *)(*param_7 + 4));
    iVar2 = FUN_80135704(s_CCT_ADDR_8074678c,auStack_50);
    if ((iVar2 != 0) ||
       ((param_4 != 0xa0 && (iVar2 = FUN_801370e8(s_CCT_ADDR_8074678c,auStack_50), iVar2 != 0)))) {
      _DAT_80941078 = 1;
      DAT_8094108c = DAT_8094108c | 1;
      FUN_805f3c44(auStack_50,s__ld__ld__ld__ld_80834778,0x8094107c,&local_28,auStack_24,auStack_20)
      ;
      iVar2 = 0;
      puVar4 = auStack_50;
      DAT_8094108c = DAT_8094108c | 2;
      do {
        iVar3 = iVar2 * 2;
        iVar2 = iVar2 + 1;
        *(char *)(iVar3 + DAT_80834760) = (char)((uint)*(undefined4 *)(puVar4 + 0x28) >> 8);
        puVar1 = (undefined4 *)(puVar4 + 0x28);
        puVar4 = puVar4 + 4;
        *(char *)(iVar3 + DAT_80834760 + 1) = (char)*puVar1;
      } while (iVar2 < 3);
      DAT_80834764 = 6;
      _DAT_80941080 = &DAT_80834760;
      DAT_8094108c = DAT_8094108c | 4;
      iVar2 = FUN_80135840(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_50,0x80941084);
      if (iVar2 != 0) {
        DAT_8094108c = DAT_8094108c | 8;
      }
      if (param_3 != -1) {
        iVar2 = param_3;
        if (param_3 < 0) {
          iVar2 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_8094108c)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          return (undefined1 *)0x0;
        }
      }
      return &DAT_80941078;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x8034eae4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034eae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;

  piVar3 = *(int **)(param_3 + 0x1c);
  if (*piVar3 == 1) {
    if (0x30 < piVar3[1]) {
      return 0xb;
    }
    if (piVar3[1] < 1) {
      return 0xb;
    }
    if (((undefined4 *)piVar3[2])[1] != 6) {
      return 0xb;
    }
    pbVar2 = *(byte **)piVar3[2];
    iVar1 = FUN_805e4e60(pbVar2,&DAT_806b1850,6);
    if (iVar1 == 0) {
      return 0xb;
    }
    if ((*pbVar2 & 1) != 0) {
      return 0xb;
    }
    iVar1 = FUN_805e4e60(pbVar2,&DAT_806b1858,6);
    if (iVar1 == 0) {
      return 0xb;
    }
    if (*(char *)(param_1 + 10) != '\x03') {
      return 0;
    }
    if ((*(int *)(param_2 + 4) != 4) && (*(int *)(param_2 + 4) != 5)) {
      return 0;
    }
    if (0x1f < *(byte *)(piVar3[1] * 0x122 + -0x7f5242f0)) {
      return 0xb;
    }
    if (_DAT_80adf372 < 0x180) {
      return 0;
    }
  }
  return 0xb;
}


/* 0x8034ec28 */

bool FUN_8034ec28(int param_1)

{
  int iVar1;

  iVar1 = FUN_80367eb4(**(undefined4 **)(param_1 + 8));
  return iVar1 == 0;
}


/* 0x8034ec50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034ec50(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_38 [24];
  int local_20 [2];

  iVar4 = *(int *)(param_4 + 0x1c);
  FUN_805f2cf0(auStack_38,&DAT_80834788,*(undefined4 *)(iVar4 + 4));
  FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_38,local_20);
  if (*(int *)(iVar4 + 0xc) == 6) {
    *(undefined2 *)(param_4 + 0x14) = 2;
    return 0;
  }
  if ((*(byte *)(*(int *)(iVar4 + 4) * 0x122 + -0x7f5242f0) < 8) && (_DAT_80adf372 < 0x180)) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      return 0;
    }
    *(undefined2 *)(param_4 + 0x14) = 3;
    if (((*(int *)(iVar4 + 0xc) != 4) && (*(int *)(iVar4 + 0xc) != 1)) &&
       (*(int *)(iVar4 + 0xc) != 5)) {
      iVar1 = FUN_8034ec28(iVar4);
      uVar2 = 3;
      if (iVar1 == 1) {
        uVar2 = 2;
      }
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      return 0;
    }
    *(undefined4 *)(iVar4 + 0xc) = 1;
    for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
      if ((((((code *)*param_3 == FUN_80397db0) &&
            (puVar3 = (undefined4 *)param_3[7], (*(byte *)(puVar3 + 5) & 8) != 0)) &&
           (((*(byte *)(puVar3 + 5) & 1) != 0 &&
            (((*(byte *)(puVar3 + 5) & 1) != 0 && (puVar3[3] != 2)))))) && (puVar3[4] != 0xfff)) &&
         (iVar1 = FUN_805e4e60(*(undefined4 *)*puVar3,**(undefined4 **)(iVar4 + 8),6), iVar1 == 0))
      goto LAB_8034ee68;
      if ((((code *)*param_3 == FUN_8038fa74) &&
          (iVar1 = param_3[7], *(int *)(iVar1 + 4) == *(int *)(iVar4 + 4))) &&
         ((*(byte *)(iVar1 + 0x1c) & 8) != 0)) {
        local_20[0] = *(int *)(iVar1 + 0xc);
      }
    }
    if (((local_20[0] != 1 && local_20[0] != 5) && (local_20[0] != 6)) &&
       (iVar4 = FUN_8034ec28(iVar4), iVar4 != 0)) {
      return 0;
    }
  }
LAB_8034ee68:
  *(undefined2 *)(param_4 + 0x14) = 1;
  return 0;
}


/* 0x8034eeb0 */

undefined4 FUN_8034eeb0(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *puVar1 = 1;
  *(byte *)(puVar1 + 5) = *(byte *)(puVar1 + 5) | 1;
  return 0;
}


/* 0x8034eed0 */

undefined4 FUN_8034eed0(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [40];
  int local_20 [2];

  if ((*(byte *)(param_1 + 0x14) & 8) == 0) {
    uVar3 = 5;
  }
  else {
    FUN_805f2cf0(auStack_48,&DAT_8083478c,*(undefined4 *)(param_1 + 4));
    FUN_801358ec(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_48,local_20);
    FUN_805f2cf0(auStack_48,s__ld__d__d__d_80834790,*(undefined4 *)(param_1 + 4),
                 *(undefined2 *)**(undefined4 **)(param_1 + 8),
                 ((undefined2 *)**(undefined4 **)(param_1 + 8))[1],
                 *(undefined2 *)(**(int **)(param_1 + 8) + 4));
    bVar1 = local_20[0] == 2;
    bVar2 = local_20[0] == 4;
    if (param_3 == 2) {
      FUN_801362e8(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,6);
      if (bVar1 || bVar2) {
        FUN_801363d4(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,6);
      }
      uVar3 = 2;
    }
    else {
      FUN_801362e8(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,5);
      if (bVar1 || bVar2) {
        FUN_801363d4(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,5);
      }
      FUN_801362e8(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,
                   *(undefined4 *)(param_1 + 0xc));
      if (bVar1 || bVar2) {
        FUN_801363d4(s_CCT_ADDR_8074678c,s_ROW_STATUS__s_807470f0,auStack_48,
                     *(undefined4 *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0xc) == 1) {
        uVar3 = 3;
      }
      else {
        uVar3 = 2;
      }
    }
    uVar3 = FUN_8034ddf8(param_1,uVar3);
  }
  return uVar3;
}


/* 0x8034f0ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8034f0ac(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 *param_7)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [16];
  int local_30;
  int local_2c;

  if ((1 < param_5) || (param_4 == 0xa0 && param_5 != 1)) {
    return (undefined1 *)0x0;
  }
  if (param_5 < 0) {
    param_6 = 1;
    param_5 = 1;
    FUN_80604a5c(*param_7,param_7[1]);
  }
  puVar3 = &DAT_80941098;
  uVar4 = 0x10;
  while( true ) {
    while( true ) {
      FUN_80604a5c(puVar3,uVar4);
      if (0x30 < param_6) {
        return (undefined1 *)0x0;
      }
      FUN_805f2cf0(auStack_40,&DAT_808347a0,param_6);
      iVar1 = FUN_80135704(&DAT_80746778,auStack_40);
      if (iVar1 == 0) {
        if (param_4 == 0xa0) {
          return (undefined1 *)0x0;
        }
        iVar1 = FUN_801370e8(&DAT_80746778,auStack_40);
        if (iVar1 == 0) {
          return (undefined1 *)0x0;
        }
      }
      FUN_805f3c44(auStack_40,&DAT_808347a4,&local_30);
      if (local_30 != param_6) {
        FUN_80604a5c(*param_7,param_7[1]);
        param_6 = local_30;
      }
      iVar1 = FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_40,&local_2c);
      if ((iVar1 == 0) || (local_2c == 1)) break;
      if (local_2c == 5) {
        FUN_80621c94(_DAT_8091da88,0xffffffff);
        FUN_805e4eb0(0x809410a8,local_30 * 0x122 + -0x7f524410,6);
        FUN_80621a38(_DAT_8091da88);
        if ((*(char *)(local_30 * 0x122 + -0x7f5242f0) != '\0') &&
           (((param_4 == 0xa0 && (iVar1 = FUN_805e4e60(0x809410a8,*param_7,6), iVar1 == 0)) ||
            ((param_4 == 0xa1 && (iVar1 = FUN_805e4e60(0x809410a8,*param_7,6), 0 < iVar1)))))) {
          _DAT_809410a0 = &DAT_808347a8;
          goto LAB_8034f3dc;
        }
        puVar3 = (undefined1 *)*param_7;
        uVar4 = param_7[1];
        param_6 = param_6 + 1;
      }
      else {
        iVar1 = FUN_8034e880(param_1,param_2,0xffffffff,param_4,param_5,param_6,param_7);
        if (param_4 == 0xa0 && iVar1 == 0) {
          return (undefined1 *)0x0;
        }
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == param_6)) {
          _DAT_809410a0 = *(undefined **)(iVar1 + 8);
          goto LAB_8034f3dc;
        }
        puVar3 = (undefined1 *)*param_7;
        uVar4 = param_7[1];
        param_6 = param_6 + 1;
      }
    }
    piVar2 = (int *)FUN_800a2710(param_1,param_2,0xffffffff,param_4,param_6,param_7);
    if (param_4 == 0xa0 && piVar2 == (int *)0x0) {
      return (undefined1 *)0x0;
    }
    if ((piVar2 != (int *)0x0) && (*piVar2 == param_6)) break;
    puVar3 = (undefined1 *)*param_7;
    uVar4 = param_7[1];
    param_6 = param_6 + 1;
  }
  _DAT_809410a0 = (undefined *)piVar2[1];
LAB_8034f3dc:
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809410a4)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_80941098 = 1;
      _DAT_8094109c = param_6;
      DAT_809410a4 = DAT_809410a4 | 7;
      return (undefined1 *)0x0;
    }
  }
  _DAT_80941098 = 1;
  _DAT_8094109c = param_6;
  DAT_809410a4 = DAT_809410a4 | 7;
  return &DAT_80941098;
}


/* 0x8034f490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8034f490(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  FUN_80360780();
  FUN_80367854();
  FUN_8035f4e0();
  FUN_8035fe10();
  FUN_8035db90();
  local_18[0] = FUN_80367658(0);
  uVar1 = FUN_80614f78();
  FUN_80367060(uVar1);
  FUN_8035f104(FUN_8034f5d8,local_18);
  FUN_803608b8(local_18[0]);
  FUN_80367800(local_18[0]);
  FUN_8035fdf4();
  uVar1 = FUN_80614f78();
  FUN_803670e0(uVar1);
  uVar1 = FUN_806152c8(s_eDrvPoll_808347b0);
  FUN_80367060(uVar1);
  iVar2 = FUN_805f5fac(0,0,0,FUN_8035dfd0,FUN_8035e48c,FUN_8035e7f0,FUN_8034fae0);
  if (iVar2 == -1) {
    FUN_800edcbc(s_tcpip_drv_c_808347bc,0x5b,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_805e5050(0x80adfdd0,0,0x10);
  _DAT_80adfdd8 = (short)iVar2;
  _DAT_80adfddc = PTR_s__lwip_socket__808353a4;
  return;
}


/* 0x8034f5d8 */

void FUN_8034f5d8(undefined4 *param_1)

{
  FUN_803677e0(*param_1);
  return;
}


/* 0x8034f5fc */

void FUN_8034f5fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  uVar1 = FUN_80614f78();
  iVar2 = FUN_80366fd0(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_80614f78();
    iVar3 = FUN_80367060(uVar1);
    if (iVar3 == 0) {
      FUN_800edcbc(s_tcpip_drv_c_808347c8,0x89,0x101,s_ASSERT0__failed_808347d4);
    }
  }
  local_25 = (undefined1)param_1;
  local_28 = (undefined1)((uint)param_1 >> 0x18);
  local_27 = (undefined1)((uint)param_1 >> 0x10);
  local_26 = (undefined1)((uint)param_1 >> 8);
  local_20 = (undefined1)((uint)param_3 >> 0x18);
  local_1f = (undefined1)((uint)param_3 >> 0x10);
  local_1e = (undefined1)((uint)param_3 >> 8);
  local_1d = (undefined1)param_3;
  local_18 = local_28;
  local_17 = local_27;
  local_16 = local_26;
  local_15 = local_25;
  DAT_80835390 = FUN_8035f870(&local_28,&local_20,&local_18,0,FUN_803504a0,FUN_8035efc4);
  if (DAT_80835390 == 0) {
    FUN_800edcbc(s_tcpip_drv_c_808347e8,0x95,0x101,s_ASSERT0__failed_808347f4);
  }
  FUN_8035fde4(DAT_80835390);
  if (iVar2 == 0) {
    uVar1 = FUN_80614f78();
    iVar2 = FUN_803670e0(uVar1);
    if (iVar2 == 0) {
      FUN_800edcbc(s_tcpip_drv_c_80834808,0x9c,0x101,s_ASSERT0__failed_80834814);
    }
  }
  return;
}


/* 0x8034f768 */

void FUN_8034f768(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (DAT_80835390 != 0) {
    uVar1 = FUN_80614f78();
    iVar2 = FUN_80366fd0(uVar1);
    if (iVar2 == 0) {
      uVar1 = FUN_80614f78();
      iVar3 = FUN_80367060(uVar1);
      if (iVar3 == 0) {
        FUN_800edcbc(s_tcpip_drv_c_80834828,0xb6,0x101,s_ASSERT0__failed_80834834);
      }
    }
    if (*(int *)(DAT_80835390 + 0x1c) != 0) {
      FUN_805f84f8(*(undefined4 *)(DAT_80835390 + 0x1c));
    }
    FUN_8035f9b4(DAT_80835390);
    DAT_80835390 = 0;
    if (iVar2 == 0) {
      uVar1 = FUN_80614f78();
      iVar2 = FUN_803670e0(uVar1);
      if (iVar2 == 0) {
        FUN_800edcbc(s_tcpip_drv_c_80834848,0xc2,0x101,s_ASSERT0__failed_80834854);
      }
    }
  }
  return;
}


/* 0x8034f850 */

int FUN_8034f850(void)

{
  int iVar1;
  int iVar2;

  iVar2 = -1;
  iVar1 = FUN_8035e724();
  if (((iVar1 == -1) ||
      (iVar2 = FUN_805f6770(0x80adfdd0,PTR_s__lwip_socket__808353a4,iVar1), iVar2 == -1)) &&
     (0 < iVar1)) {
    FUN_8035dfd0(iVar1);
  }
  return iVar2;
}


/* 0x8034f8cc */

int FUN_8034f8cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f64dc();
  iVar2 = -1;
  if (iVar1 != -1) {
    iVar2 = FUN_8035defc(iVar1,param_2,param_3);
    iVar2 = -(uint)(iVar2 == -1);
  }
  return iVar2;
}


/* 0x8034f924 */

int FUN_8034f924(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f64dc();
  iVar2 = -1;
  if (iVar1 != -1) {
    iVar2 = FUN_8035e198(iVar1,param_2);
    iVar2 = -(uint)(iVar2 == -1);
  }
  return iVar2;
}


/* 0x8034f970 */

int FUN_8034f970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = -1;
  iVar1 = FUN_805f64dc();
  if ((((iVar1 == -1) || (iVar2 = FUN_8035dd54(iVar1,param_2,param_3), iVar2 == -1)) ||
      (iVar3 = FUN_805f6770(0x80adfdd0,PTR_s__lwip_socket__808353a4,iVar2), iVar3 == -1)) &&
     (0 < iVar2)) {
    FUN_8035dfd0(iVar2);
  }
  return iVar3;
}


/* 0x8034fa20 */

int FUN_8034fa20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f64dc();
  iVar2 = -1;
  if (iVar1 != -1) {
    iVar2 = FUN_8035e0a4(iVar1,param_2,param_3);
    iVar2 = -(uint)(iVar2 == -1);
  }
  return iVar2;
}


/* 0x8034fa78 */

undefined4 FUN_8034fa78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f64dc();
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_8035e4d8(iVar1,param_2,param_3,param_4);
  }
  return uVar2;
}


/* 0x8034fae0 */

undefined4 FUN_8034fae0(undefined4 param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0xffffffff;
  FUN_8035e960(1);
  iVar2 = FUN_8035dbf8(param_1);
  if (iVar2 == 0) goto LAB_8034fbd4;
  if (param_2 != 0x1c) {
    if (param_2 == 0x1d) {
      iVar2 = FUN_805fa348(iVar2 + 0x14,param_3);
      if (iVar2 != -1) {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = FUN_8035ed28(param_1,param_2,param_3);
    }
    goto LAB_8034fbd4;
  }
  iVar3 = FUN_805fa284(iVar2 + 0x14,param_3);
  if (iVar3 == -1) goto LAB_8034fbd4;
  iVar3 = FUN_805fa468(param_3);
  if (iVar3 == 0) {
    if (*(int *)(iVar2 + 4) == 0) {
      sVar1 = *(short *)(iVar2 + 10);
      goto LAB_8034fb94;
    }
  }
  else {
    if (iVar3 != 1) goto LAB_8034fbd4;
    sVar1 = *(short *)(iVar2 + 0xc);
LAB_8034fb94:
    uVar4 = 0;
    if (sVar1 == 0) goto LAB_8034fbd4;
  }
  FUN_805fa120(param_3);
  uVar4 = 0;
LAB_8034fbd4:
  FUN_8035e960(0);
  return uVar4;
}


/* 0x8034fc04 */

int FUN_8034fc04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f64dc();
  iVar2 = -1;
  if (iVar1 != -1) {
    iVar2 = FUN_8035ec9c(iVar1,param_2,param_3,param_4,param_5);
    iVar2 = -(uint)(iVar2 == -1);
  }
  return iVar2;
}


/* 0x8034fc7c */

int FUN_8034fc7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_805f64dc();
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_8035e9f0(param_1,param_2,param_3);
    iVar1 = -(uint)(iVar1 == -1);
  }
  return iVar1;
}


/* 0x8034fcf0 */

bool FUN_8034fcf0(int param_1)

{
  return param_1 == DAT_80835390;
}


/* 0x8034fd04 */

void FUN_8034fd04(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 6;
  FUN_804045d0(param_1 + 0x21);
  *(undefined2 *)(param_1 + 0x28) = 0x5dc;
  *(undefined1 *)(param_1 + 0x2d) = 2;
  return;
}


/* 0x8034fd50 */

void FUN_8034fd50(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  short sVar1;
  short sVar3;
  undefined4 uVar2;

  sVar3 = FUN_80359a48(1,param_3,param_4);
  if (sVar3 == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0xbc) + param_2;
    sVar1 = *(short *)(param_1 + *(int *)(param_1 + 0xbc) + 0xc);
    if ((sVar1 == 0x800) || (uVar2 = 3, sVar1 != 0x806)) {
      uVar2 = 1;
    }
    *(undefined4 *)(param_1 + 0xe4) = uVar2;
    uVar2 = FUN_80105db0(param_4);
    FUN_800ab90c(param_1,sVar3,uVar2,1);
  }
  return;
}


/* 0x8034fe18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8034fe18(undefined4 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = FUN_800e8f04();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    iVar3 = iVar1 + *(int *)(iVar1 + 0xbc);
    for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
      FUN_805e4eb0(iVar3,param_2[1],*(undefined2 *)((int)param_2 + 10));
      iVar4 = (uint)*(ushort *)((int)param_2 + 10) + iVar4;
      iVar3 = (uint)*(ushort *)((int)param_2 + 10) + iVar3;
    }
    if (iVar4 < 0x3c) {
      FUN_805e5050(iVar3,0,0x3c - iVar4);
      iVar4 = 0x3c;
    }
    FUN_8034fd50(iVar1,iVar4,iVar1 + *(int *)(iVar1 + 0xbc),param_3);
    uVar2 = 0;
    _DAT_80ae2680 = _DAT_80ae2680 + 1;
  }
  return uVar2;
}


/* 0x8034ff04 */

int * FUN_8034ff04(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = param_1 + *(int *)(param_1 + 0xbc);
  uVar6 = *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc);
  piVar3 = (int *)FUN_8035ff98(3,uVar6 & 0xffff,3);
  uVar1 = uVar6;
  piVar2 = piVar3;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    while (uVar1 != 0) {
      uVar4 = uVar1;
      if (*(ushort *)((int)piVar2 + 10) < uVar1) {
        uVar4 = (uint)*(ushort *)((int)piVar2 + 10);
      }
      FUN_805e4eb0(piVar2[1],iVar5,uVar4);
      iVar5 = (uint)*(ushort *)((int)piVar2 + 10) + iVar5;
      uVar1 = uVar1 - *(ushort *)((int)piVar2 + 10);
      piVar2 = (int *)*piVar2;
    }
    FUN_803601d0(piVar3,uVar6 & 0xffff);
  }
  return piVar3;
}


/* 0x8034ffd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8034ffd4(int param_1,int param_2,byte *param_3)

{
  char cVar3;
  int iVar1;
  int iVar2;
  uint uVar4;
  byte bVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 auStack_38 [8];
  undefined2 local_30 [12];

  piVar7 = *(int **)(param_1 + 0x1c);
  cVar3 = FUN_803602ac(param_2,0xe);
  iVar1 = param_2;
  if (cVar3 != '\0') {
    iVar1 = FUN_8035ff98(2,0xe,0);
    if (iVar1 == 0) {
      _DAT_80ae2688 = _DAT_80ae2688 + 1;
      _DAT_80ae268e = _DAT_80ae268e + 1;
      return -1;
    }
    FUN_80360508(iVar1,param_2);
  }
  if ((((param_3 == (byte *)0x0) ||
       (param_3[3] == 0 && (param_3[2] == 0 && (param_3[1] == 0 && *param_3 == 0)))) ||
      ((((uint)param_3[3] |
        (uint)param_3[2] << 8 | (uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18) &
       ~((uint)*(byte *)(param_1 + 0xb) |
        (uint)*(byte *)(param_1 + 10) << 8 |
        (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18)) ==
       ~((uint)*(byte *)(param_1 + 0xb) |
        (uint)*(byte *)(param_1 + 10) << 8 |
        (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18))) ||
     ((((uint)param_3[3] | (uint)param_3[2] << 8 | (uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18
       ) == 0xffffffff ||
      (param_3[3] == 0 && (param_3[2] == 0 && (param_3[1] == 0 && *param_3 == 0)))))) {
    puVar6 = &DAT_806b1858;
  }
  else {
    if ((*param_3 & 0xf0) == 0xe0) {
      return 0;
    }
    if (((((uint)param_3[3] |
          (uint)param_3[2] << 8 | (uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18) &
         ((uint)*(byte *)(param_1 + 0xb) |
         (uint)*(byte *)(param_1 + 10) << 8 |
         (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18)) !=
         (((uint)*(byte *)(param_1 + 7) |
          (uint)*(byte *)(param_1 + 6) << 8 |
          (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18) &
         ((uint)*(byte *)(param_1 + 0xb) |
         (uint)*(byte *)(param_1 + 10) << 8 |
         (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18))) &&
       (iVar2 = FUN_8034fcf0(param_1,local_30), iVar2 == 0)) {
      return 0;
    }
    iVar2 = FUN_8035b540((uint)param_3[3] |
                         (uint)param_3[2] << 8 | (uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18,
                         local_30,auStack_38);
    puVar6 = (undefined1 *)0x0;
    if (iVar2 != 0) {
      puVar6 = auStack_38;
    }
  }
  iVar2 = -1;
  if (puVar6 == (undefined1 *)0x0) {
    _DAT_80ae2688 = _DAT_80ae2688 + 1;
  }
  else {
    iVar2 = *(int *)(iVar1 + 4);
    bVar5 = 0;
    uVar4 = 0;
    do {
      *(undefined1 *)(iVar2 + uVar4) = puVar6[uVar4];
      bVar5 = bVar5 + 1;
      ((undefined1 *)(iVar2 + uVar4))[6] = *(undefined1 *)(*piVar7 + uVar4);
      uVar4 = (uint)bVar5;
    } while (bVar5 < 6);
    *(undefined1 *)(iVar2 + 0xc) = 8;
    *(undefined1 *)(iVar2 + 0xd) = 0;
    cVar3 = FUN_8034fe18(param_1,iVar1,local_30[0]);
    iVar2 = (int)cVar3;
  }
  return iVar2;
}

