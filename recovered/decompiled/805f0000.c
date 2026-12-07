/* Ghidra pseudocode, grouped by entry address. */

/* 0x805f0014 */

undefined4 FUN_805f0014(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x78) = 0;
  while( true ) {
    iVar1 = (**(code **)(iVar2 + 4))(iVar2,param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_805eff20(param_1);
    if (iVar1 != 0) break;
    iVar1 = *(int *)(param_1 + 0x78) + 1;
    *(int *)(param_1 + 0x78) = iVar1;
    if (*(int *)(iVar2 + 0x28) < iVar1) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


/* 0x805f00b8 */

undefined4 FUN_805f00b8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 0) {
    FUN_805f24e0(0x380017);
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x24) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805f00ec */

undefined4 FUN_805f00ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_805ee408();
  uVar2 = 0xffffffff;
  if ((iVar1 == 0) && (uVar2 = 0, *(int *)(param_1 + 0x40) != -1)) {
    FUN_80621c94(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
    iVar1 = FUN_805f0394(iVar3,1);
    if ((iVar1 == 0) && (*(short *)(iVar3 + 0x10) == 0)) {
      iVar1 = FUN_805ea8b4(iVar3,*(undefined4 *)(param_1 + 0x40),1,*(undefined4 *)(param_1 + 0x3c));
      if (iVar1 == 0) {
        FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
        uVar2 = 0;
      }
      else {
        FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
        uVar2 = 0xffffffff;
      }
    }
    else {
      FUN_80621a38(*(undefined4 *)(iVar3 + 0x1c));
      FUN_805f24e0(0x380001);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x805f01b4 */

uint FUN_805f01b4(int param_1,int param_2,int param_3)

{
  return param_1 << 0xb | param_2 << 5 | param_3 / 2;
}


/* 0x805f01d4 */

undefined4 FUN_805f01d4(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (((param_1 < 0x18 && -1 < param_2) && (param_2 < 0x3c && -1 < (int)param_3)) &&
     (uVar1 = 0, (int)param_3 < 0x3c)) {
    DAT_80917184 = param_3 & 0xfffffffe;
    DAT_8091717c = param_1;
    DAT_80917180 = param_2;
  }
  else {
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805f0254 */

void FUN_805f0254(uint param_1,uint param_2)

{
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_24 = param_2 & 0x1f;
  local_20 = ((param_2 & 0xffff) >> 5 & 0xf) - 1;
  local_1c = ((param_2 & 0xffff) >> 9) + 0x50;
  local_30 = (param_1 & 0x1f) << 1;
  local_2c = (param_1 & 0xffff) >> 5 & 0x3f;
  local_28 = (param_1 & 0xffff) >> 0xb;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_805e6020(&local_30);
  return;
}


/* 0x805f02c8 */

undefined2 FUN_805f02c8(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 local_res0 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  local_res0[0] = param_1;
  FUN_805e5f50(local_res0,&local_38);
  uVar1 = FUN_805f01b4(local_30,local_34,local_38);
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = uVar1;
  }
  if (param_3 != (undefined2 *)0x0) {
    uVar2 = FUN_805eb0a0(local_24 + 0x76c,local_28 + 1,local_2c);
    *param_3 = uVar2;
  }
  return uVar1;
}


/* 0x805f0350 */

void FUN_805f0350(int param_1)

{
  int iVar1;

  iVar1 = FUN_805f0254(*(undefined2 *)(*(int *)(param_1 + 8) + 0x4a),
                       *(undefined2 *)(*(int *)(param_1 + 8) + 0x4c));
  FUN_805f02c8(iVar1 + 2,*(int *)(param_1 + 8) + 0x4a,*(int *)(param_1 + 8) + 0x4c);
  return;
}


/* 0x805f0394 */

undefined4 FUN_805f0394(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x30) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x74)) {
  case 0:
    iVar1 = FUN_805eff20(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x74) = 1;
  case 1:
    if (param_2 == 0) {
      return 0;
    }
    iVar1 = FUN_805f0d60(param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x74) = 2;
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 4;
switchD_805f03e8_caseD_3:
      uVar2 = 0xffffffff;
    }
    break;
  case 2:
    break;
  default:
    goto switchD_805f03e8_caseD_3;
  case 4:
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f0464 */

void FUN_805f0464(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
  *(uint *)(param_1 + 0x4c) =
       (uint)*(ushort *)(param_1 + 0x54) +
       (uint)*(byte *)(param_1 + 0x2c) * (uint)*(ushort *)(param_1 + 0x2e);
  if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
    iVar1 = (uint)*(ushort *)(param_1 + 0x44) << 5;
  }
  else {
    iVar1 = (uint)*(ushort *)(param_1 + 0x44) << 6;
  }
  iVar1 = iVar1 + iVar2 + -1;
  if (iVar2 == 0) {
    trap(0x1c00);
  }
  if ((iVar2 == -1) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  *(uint *)(param_1 + 0x28) = (uint)*(byte *)(param_1 + 0x25) * iVar2;
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x4c) + iVar1 / iVar2;
  if (*(byte *)(param_1 + 0x25) == 0) {
    trap(0x1c00);
  }
  iVar2 = (uint)(*(int *)(*(int *)(param_1 + 0x20) + 0x18) - *(int *)(param_1 + 0x5c)) /
          (uint)*(byte *)(param_1 + 0x25) + 2;
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 < 0xff6) {
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return;
}


/* 0x805f054c */

undefined4 FUN_805f054c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_80621c94(DAT_809171a4,0xffffffff);
  iVar1 = FUN_806067e4(&DAT_8091718c);
  while( true ) {
    if (iVar1 == 0) {
      FUN_80621a38(DAT_809171a4);
      iVar1 = FUN_805eb8e0(param_1,0);
      uVar3 = 0xffffffff;
      if (iVar1 == 0) {
        iVar1 = FUN_805ece48(param_1);
        uVar3 = 0xffffffff;
        if (iVar1 == 0) {
          *(undefined2 *)(param_1 + 0x10) = 0;
          uVar3 = 0;
        }
      }
      return uVar3;
    }
    if ((*(int *)(iVar1 + 0x10) == param_1) && (iVar2 = FUN_805edb38(iVar1), iVar2 != 0)) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  FUN_80621a38(DAT_809171a4);
  return 0xffffffff;
}


/* 0x805f0618 */

undefined4 FUN_805f0618(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  iVar9 = *(int *)(param_1 + 0x20);
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    FUN_805f24e0(0xc0005);
    return 0xffffffff;
  }
  puVar2 = (undefined1 *)FUN_805e9a18(*(undefined4 *)(iVar9 + 0x1c),1);
  if (puVar2 != (undefined1 *)0x0) {
    puVar2[0xd] = *(undefined1 *)(param_1 + 0x25);
    puVar2[0x10] = *(undefined1 *)(param_1 + 0x2c);
    uVar1 = *(undefined1 *)(param_1 + 0x24);
    *puVar2 = 0xe9;
    puVar2[0x26] = 0x29;
    puVar2[0x15] = uVar1;
    if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
      puVar6 = PTR_s_VXDOS4_0_80917134;
    }
    else {
      puVar6 = PTR_s_VXEXT1_0_80917138;
    }
    FUN_805e5570(puVar2 + 3,puVar6,8);
    FUN_8060482c(param_1 + 0x2e,puVar2 + 0x16,2);
    FUN_8060482c(param_1 + 0x54,puVar2 + 0xe,2);
    FUN_8060495c(param_1 + 0x44,puVar2 + 0x11,2);
    FUN_8060495c(iVar9 + 0x1e,puVar2 + 0xb,2);
    FUN_8060482c(iVar9 + 0x22,puVar2 + 0x18,2);
    FUN_8060482c(iVar9 + 0x26,puVar2 + 0x1a,2);
    FUN_8060482c(param_1 + 0x5a,puVar2 + 0x1c,2);
    FUN_8060482c(param_1 + 0x58,puVar2 + 0x1e,2);
    FUN_8060495c(param_1 + 0x66,puVar2 + 0x27,2);
    FUN_8060495c(param_1 + 100,puVar2 + 0x29,2);
    if ((*(uint *)(iVar9 + 0x18) & 0xffff0000) == 0) {
      FUN_8060495c(iVar9 + 0x1a,puVar2 + 0x13,2);
    }
    else {
      FUN_8060482c(iVar9 + 0x1a,puVar2 + 0x20,2);
      FUN_8060482c(iVar9 + 0x18,puVar2 + 0x22,2);
    }
    puVar2[*(int *)(iVar9 + 0x1c) + -2] = 0x55;
    puVar2[*(int *)(iVar9 + 0x1c) + -1] = 0xaa;
    iVar3 = FUN_805f0014(param_1,0,1,puVar2);
    if (iVar3 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
LAB_805f0958:
      FUN_805e9a64(puVar2);
      return 0xffffffff;
    }
    FUN_805e9a64(puVar2);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_805e9a64();
    }
    iVar3 = FUN_805e9a18(*(undefined2 *)(param_1 + 0x2e),1);
    *(int *)(param_1 + 0x80) = iVar3;
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar3 = 0;
    if (*(short *)(param_1 + 0x2e) != 0) {
      do {
        *(undefined1 *)(*(int *)(param_1 + 0x80) + iVar3) = 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2e));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_805e9a64();
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    iVar3 = FUN_805e9a18((uint)*(ushort *)(param_1 + 0x2e) * *(int *)(iVar9 + 0x1c),1);
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x3c) = iVar3;
      FUN_805ecce0(param_1,0,*(byte *)(param_1 + 0x24) | 0xff00);
      FUN_805ecce0(param_1,1,0xffff);
      iVar3 = FUN_805ece48(param_1);
      if (iVar3 == 0) {
        if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
          uVar8 = (uint)*(ushort *)(param_1 + 0x44) << 5;
        }
        else {
          uVar8 = (uint)*(ushort *)(param_1 + 0x44) << 6;
        }
        uVar5 = *(uint *)(iVar9 + 0x1c);
        if (uVar5 == 0) {
          trap(0x1c00);
        }
        iVar3 = uVar8 + (uVar5 - uVar8 % uVar5);
        puVar2 = (undefined1 *)FUN_805e9a18(uVar5,1);
        if (puVar2 != (undefined1 *)0x0) {
          iVar7 = (uint)*(ushort *)(param_1 + 0x54) +
                  (uint)*(byte *)(param_1 + 0x2c) * (uint)*(ushort *)(param_1 + 0x2e);
          while( true ) {
            if (iVar3 < 1) {
              FUN_805e9a64(puVar2);
              FUN_805efa94(param_1);
              FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
              return 0;
            }
            iVar4 = FUN_805f0014(param_1,iVar7,1,puVar2);
            if (iVar4 != 0) break;
            iVar3 = iVar3 - *(int *)(iVar9 + 0x1c);
            iVar7 = iVar7 + 1;
          }
          FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
          goto LAB_805f0958;
        }
      }
    }
  }
  FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
  return 0xffffffff;
}


/* 0x805f09f4 */

int FUN_805f09f4(int param_1)

{
  int iVar1;

  for (iVar1 = *(int *)(*(int *)(param_1 + 0x50) + 0xc);
      (iVar1 != 0 && ((*(byte *)(iVar1 + 0x3b) & 8) == 0)); iVar1 = *(int *)(iVar1 + 4)) {
  }
  return iVar1;
}


/* 0x805f0a28 */

undefined4 FUN_805f0a28(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(param_1,1);
  if ((iVar1 == 0) && (*(short *)(param_1 + 0x10) == 0)) {
    iVar1 = FUN_805f09f4(param_1);
    if (iVar1 != 0) {
      FUN_805e5570(param_2,iVar1 + 0x10,0xb);
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      return 0;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = 0x380010;
  }
  else {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = 0x380001;
  }
  FUN_805f24e0(uVar2);
  return 0xffffffff;
}


/* 0x805f0ae4 */

undefined4 FUN_805f0ae4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_20 [11];
  undefined1 auStack_15 [5];

  FUN_805e5570(auStack_20,param_2,0xb);
  iVar1 = FUN_805e5490(param_2);
  if (iVar1 < 0xb) {
    puVar4 = auStack_20 + iVar1;
    uVar3 = 0xbU - iVar1 & 3;
    if (uVar3 != 0) {
      *puVar4 = 0x20;
      if (1 < uVar3) {
        if (2 < uVar3) {
          puVar4 = auStack_20 + iVar1 + 1;
          *puVar4 = 0x20;
        }
        puVar4 = puVar4 + 1;
        *puVar4 = 0x20;
      }
      puVar4 = puVar4 + 1;
      if ((int)auStack_15 <= (int)puVar4) goto LAB_805f0b98;
    }
    puVar5 = puVar4;
    do {
      *puVar4 = 0x20;
      puVar4[1] = 0x20;
      puVar4[2] = 0x20;
      puVar4[3] = 0x20;
      puVar5 = puVar5 + 4;
      puVar4 = puVar4 + 4;
    } while ((int)puVar5 < (int)auStack_15);
  }
LAB_805f0b98:
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(param_1,1);
  if ((iVar1 != 0) || (*(short *)(param_1 + 0x10) != 0)) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    FUN_805f24e0(0x380001);
    return 0xffffffff;
  }
  iVar1 = FUN_805f09f4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_805e9a18(0x58,1);
    if (iVar1 == 0) goto LAB_805f0d3c;
    *(undefined1 *)(iVar1 + 0x3b) = 0x28;
    iVar2 = FUN_805eb710(param_1,iVar1,*(undefined4 *)(param_1 + 0x50));
    if (iVar2 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805e9a64(iVar1);
      return 0xffffffff;
    }
  }
  FUN_805e5570(iVar1 + 0x10,auStack_20,0xb);
  FUN_805eb130(iVar1);
  FUN_805e5570(param_1 + 0x68,auStack_20,0xb);
  if (*(char *)(param_1 + 0x61) == ')') {
    iVar1 = FUN_805e98f0(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c));
    if (iVar1 == 0) goto LAB_805f0d3c;
    iVar2 = FUN_805eff70(param_1,0,1,iVar1);
    if (iVar2 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805e9a64(iVar1);
      return 0xffffffff;
    }
    FUN_805e5570(iVar1 + 0x2b,auStack_20,0xb);
    iVar2 = FUN_805f0014(param_1,0,1,iVar1);
    if (iVar2 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805e9a64(iVar1);
      return 0xffffffff;
    }
    FUN_805e9a64(iVar1);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x54) = 1;
  iVar1 = FUN_805eb8e0(param_1,*(undefined4 *)(param_1 + 0x50));
  if (iVar1 == 0) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    return 0;
  }
LAB_805f0d3c:
  FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
  return 0xffffffff;
}


/* 0x805f0d60 */

undefined4 FUN_805f0d60(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0x20);
  uVar5 = 0;
  *(undefined2 *)(param_1 + 0x10) = 0xffff;
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0x2e) * *(int *)(iVar4 + 0x1c);
  }
  iVar2 = FUN_805e98f0(*(undefined4 *)(iVar4 + 0x1c));
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_805eff70(param_1,0,1,iVar2);
  if (iVar3 != 0) {
LAB_805f0e00:
    FUN_805e9a64(iVar2);
    return 0xffffffff;
  }
  if ((*(char *)(iVar2 + 0xd) == '\0') || (0x40 < *(byte *)(iVar2 + 0x10))) {
    FUN_805f24e0(0x38000f);
    goto LAB_805f0e00;
  }
  *(char *)(param_1 + 0x25) = *(char *)(iVar2 + 0xd);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(iVar2 + 0x10);
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(iVar2 + 0x15);
  FUN_8061fd60(iVar2 + 3,param_1 + 0x12,8);
  FUN_8060495c(iVar2 + 0xb,iVar4 + 0x1e,2);
  FUN_8060482c(iVar2 + 0x18,iVar4 + 0x22,2);
  FUN_8060482c(iVar2 + 0x1a,iVar4 + 0x26,2);
  FUN_8060482c(iVar2 + 0x16,param_1 + 0x2e,2);
  FUN_8060482c(iVar2 + 0xe,param_1 + 0x54,2);
  FUN_8060495c(iVar2 + 0x11,param_1 + 0x44,2);
  FUN_8060482c(iVar2 + 0x1e,param_1 + 0x58,2);
  FUN_8060482c(iVar2 + 0x1c,param_1 + 0x5a,2);
  *(undefined4 *)(iVar4 + 0x18) = 0;
  FUN_8060495c(iVar2 + 0x13,iVar4 + 0x1a,2);
  if (*(int *)(iVar4 + 0x18) == 0) {
    FUN_8060482c(iVar2 + 0x22,iVar4 + 0x18,2);
    FUN_8060482c(iVar2 + 0x20,iVar4 + 0x1a,2);
  }
  if (*(char *)(iVar2 + 0x26) == ')') {
    *(undefined1 *)(param_1 + 0x61) = 0x29;
    *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(iVar2 + 0x24);
    FUN_8060495c(iVar2 + 0x29,param_1 + 100,2);
    FUN_8060495c(iVar2 + 0x27,param_1 + 0x66,2);
    FUN_805e5570(param_1 + 0x68,iVar2 + 0x2b,0xb);
  }
  FUN_805e9a64(iVar2);
  iVar2 = FUN_805e5520(param_1 + 0x12,PTR_s_VXEXT1_0_80917138,8);
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) | 4;
  }
  FUN_805f0464(param_1);
  uVar1 = (uint)*(ushort *)(param_1 + 0x2e) * *(int *)(iVar4 + 0x1c);
  if (*(int *)(param_1 + 0x3c) != 0) {
    if ((uVar1 <= uVar5) && (uVar5 >> 1 <= uVar1)) goto LAB_805f0fc4;
    FUN_805e9a64();
  }
  iVar4 = FUN_805e98f0(uVar1);
  *(int *)(param_1 + 0x3c) = iVar4;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
LAB_805f0fc4:
  iVar4 = FUN_805ecfd0(param_1);
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_805ee53c(param_1);
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_805e9a64();
  }
  iVar4 = FUN_805e9a18(*(undefined2 *)(param_1 + 0x2e),1);
  *(int *)(param_1 + 0x80) = iVar4;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar4 = FUN_805ebcac(param_1);
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_805f4d48(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x50));
    FUN_805e9a64(*(undefined4 *)(param_1 + 0x50));
  }
  iVar4 = FUN_805e9a18(0x58,1);
  *(int *)(param_1 + 0x50) = iVar4;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  FUN_805eb870(*(undefined4 *)(param_1 + 0x50),s_root_dir_806b7a0c,0,0x10,
               *(uint *)(param_1 + 0x7c) >> 2 & 1,*(uint *)(param_1 + 0x7c) >> 6 & 1);
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x50) + 4) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  iVar4 = FUN_805ebda0(param_1,*(undefined4 *)(param_1 + 0x50));
  if (iVar4 == 0) {
    *(undefined2 *)(param_1 + 0x10) = 0;
    return 0;
  }
  FUN_805e9a64(*(undefined4 *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x50) = 0;
  return 0xffffffff;
}


/* 0x805f10ec */

undefined4 FUN_805f10ec(int param_1,undefined4 *param_2)

{
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  *param_2 = *(undefined4 *)(param_1 + 0x7c);
  FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


/* 0x805f1138 */

undefined4 FUN_805f1138(int param_1,uint param_2)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (((param_2 ^ *(uint *)(param_1 + 0x7c)) & 0xfffffffc) == 0) {
    if ((param_2 & 1) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x20) + 0x14) == 0) {
        param_2 = param_2 & 0xfffffffe;
      }
      else {
        param_2 = param_2 | 2;
      }
    }
    *(uint *)(param_1 + 0x7c) = param_2;
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar1 = 0;
  }
  else {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805f11dc */

undefined4 FUN_805f11dc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(param_1,0);
  if ((iVar1 == 0) && (*(short *)(param_1 + 0x10) == 0)) {
    FUN_805f054c(param_1);
    FUN_80621c94(DAT_809171a4,0xffffffff);
    iVar1 = FUN_806067e4(&DAT_8091718c);
    while (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0x10) == param_1) && (*(int *)(iVar1 + 0x2c) == 0)) {
        *(undefined2 *)(iVar1 + 0xc) = 1;
      }
      iVar1 = FUN_8060686c();
    }
    FUN_80621a38(DAT_809171a4);
    FUN_805efa94(param_1);
    *(undefined4 *)(param_1 + 0x40) = 0;
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = 0;
  }
  else {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    FUN_805f24e0(0x380001);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f12d0 */

undefined4 FUN_805f12d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}


/* 0x805f12d8 */

int FUN_805f12d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(iVar7 + 0x28);
  FUN_80621c94(*(undefined4 *)(param_1 + 8),0xffffffff);
  if (*(short *)(param_1 + 0xc) == 2) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar4 = 0x380015;
  }
  else if (*(short *)(param_1 + 0xc) == 1) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar4 = 0x380014;
  }
  else if (*(short *)(param_1 + 0x18) == 0) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar4 = 0x38000c;
  }
  else {
    if (-1 < param_3) {
      FUN_80621c94(*(undefined4 *)(iVar7 + 0x1c),0xffffffff);
      for (iVar5 = param_3; 0 < iVar5; iVar5 = iVar5 - iVar8) {
        if (iVar5 < (int)uVar6) {
LAB_805f14e4:
          iVar8 = FUN_805ea618(param_1,1);
          if (iVar8 < 1) break;
          uVar3 = *(uint *)(param_1 + 0x24) % uVar6;
          if (uVar6 == 0) {
            trap(0x1c00);
          }
          iVar1 = uVar6 - uVar3;
          iVar8 = iVar5;
          if (iVar1 < iVar5) {
            iVar8 = iVar1;
          }
          FUN_8061fd60(param_2,*(int *)(param_1 + 0x3c) + uVar3,iVar8);
          *(undefined4 *)(param_1 + 0x34) = 1;
          if ((0 < iVar5 - iVar8) && (iVar1 = FUN_805edb38(param_1), iVar1 != 0)) break;
        }
        else {
          if (uVar6 == 0) {
            trap(0x1c00);
          }
          if (*(uint *)(param_1 + 0x24) % uVar6 != 0) goto LAB_805f14e4;
          iVar8 = iVar5 / (int)uVar6;
          if (uVar6 == 0) {
            trap(0x1c00);
          }
          if ((uVar6 == 0xffffffff) && (iVar5 == -0x80000000)) {
            trap(0x1800);
          }
          iVar1 = FUN_805e9fc0(param_1,*(undefined4 *)(param_1 + 0x14),
                               *(uint *)(param_1 + 0x24) / uVar6,1,1);
          if ((iVar1 == 0) || (iVar2 = FUN_805e9fc0(param_1,iVar1,iVar8 + -1,1,0), iVar2 == 0))
          break;
          iVar2 = FUN_805e9d54(iVar7,iVar1);
          if (iVar2 <= iVar8) {
            iVar8 = FUN_805e9d54(iVar7,iVar1);
          }
          iVar2 = FUN_805ea900(iVar7,iVar1,iVar8,param_2);
          if (iVar2 != 0) break;
          if ((iVar1 <= *(int *)(param_1 + 0x40)) && (*(int *)(param_1 + 0x40) < iVar1 + iVar8)) {
            *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x34) = 0;
          }
          iVar8 = iVar8 * uVar6;
        }
        uVar3 = *(int *)(param_1 + 0x24) + iVar8;
        *(uint *)(param_1 + 0x24) = uVar3;
        if (*(uint *)(param_1 + 0x28) < uVar3) {
          *(uint *)(param_1 + 0x28) = uVar3;
          if (*(uint *)(*(int *)(param_1 + 0x1c) + 0x50) < uVar3) {
            *(uint *)(*(int *)(param_1 + 0x1c) + 0x50) = uVar3;
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 8) + 0x54) = 1;
          }
        }
        param_2 = param_2 + iVar8;
      }
      if (iVar5 != param_3) {
        *(undefined4 *)(param_1 + 0x38) = 1;
      }
      FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
      FUN_80621a38(*(undefined4 *)(param_1 + 8));
      return param_3 - iVar5;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar4 = 0x380005;
  }
  FUN_805f24e0(uVar4);
  return -1;
}


/* 0x805f15ec */

int FUN_805f15ec(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_60 [16];
  undefined1 local_50;
  uint local_24;
  undefined2 local_12;

  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x50);
  }
  else {
    local_12 = (undefined2)param_3;
    local_50 = 0;
    local_24 = param_3 >> 0x10;
    FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    iVar1 = FUN_805f4c70(*(undefined4 *)(param_1 + 0x84),auStack_60,0);
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0x380003;
    }
  }
  return iVar1;
}


/* 0x805f1674 */

undefined4 FUN_805f1674(int param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte local_218 [256];
  undefined1 local_118 [256];

  local_118[0] = 0;
  local_218[0] = 0;
  FUN_80621c94(*(undefined4 *)(param_2 + 0x1c),0xffffffff);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_805e52d0(param_3,*(undefined4 *)(param_2 + 0xc));
    FUN_805e5090(param_3,&DAT_806b7a18);
    FUN_80621a38(*(undefined4 *)(param_2 + 0x1c));
  }
  else {
    do {
      local_218[0] = 0x2f;
      iVar4 = 0;
      iVar6 = 1;
      if ((*(uint *)(param_2 + 0x7c) & 4) != 0) goto LAB_805f171c;
      while (iVar4 < 8) {
LAB_805f171c:
        while( true ) {
          bVar2 = *(byte *)(param_1 + iVar4 + 0x10);
          if ((PTR_PTR_80916aa0[bVar2] & 0x28) != 0) goto LAB_805f1760;
          local_218[iVar6] = bVar2;
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 1;
          if ((*(uint *)(param_2 + 0x7c) & 4) == 0) break;
          if (0x27 < iVar4) goto LAB_805f1760;
        }
      }
LAB_805f1760:
      if ((PTR_PTR_80916aa0[*(byte *)(param_1 + 0x38)] & 0x28) == 0) {
        local_218[iVar6] = 0x2e;
        iVar6 = iVar6 + 1;
        iVar4 = 0;
        if ((PTR_PTR_80916aa0[*(byte *)(param_1 + 0x38)] & 0x28) == 0) {
          pbVar5 = local_218 + iVar6;
          iVar3 = param_1;
          do {
            iVar4 = iVar4 + 1;
            iVar6 = iVar6 + 1;
            *pbVar5 = *(byte *)(iVar3 + 0x38);
            pbVar5 = pbVar5 + 1;
            if (2 < iVar4) break;
            pbVar1 = (byte *)(iVar3 + 0x39);
            iVar3 = iVar3 + 1;
          } while ((PTR_PTR_80916aa0[*pbVar1] & 0x28) == 0);
        }
      }
      local_218[iVar6] = 0;
      FUN_805e5090(local_218,local_118);
      FUN_805e52d0(local_118,local_218);
      param_1 = *(int *)(param_1 + 8);
    } while (*(int *)(param_1 + 8) != 0);
    FUN_80621a38(*(undefined4 *)(param_2 + 0x1c));
    FUN_805e52d0(param_3,*(undefined4 *)(param_2 + 0xc));
    FUN_805e5090(param_3,local_118);
  }
  return 0;
}


/* 0x805f1870 */

int FUN_805f1870(int param_1)

{
  int iVar1;

  iVar1 = FUN_805ecc7c(param_1,1);
  if ((*(uint *)(param_1 + 0x7c) & 8) != 0) {
    iVar1 = iVar1 + 1;
    FUN_805ecce0(param_1,1,iVar1);
  }
  return iVar1;
}


/* 0x805f18d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f18d0(int param_1)

{
  int iVar1;

  _DAT_8091dc18 = FUN_805f7610(0x32,4);
  if (_DAT_8091dc18 != 0) {
    DAT_809171c0 = 0x32;
    DAT_809171c4 = 0;
    if (param_1 == 0) {
      DAT_809171c0 = 0x32;
      DAT_809171c4 = 0;
      return 0;
    }
    iVar1 = FUN_805fd464(FUN_805f1950);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_805fd984(FUN_805f1d6c);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805f1950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f1950(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_1 + 0x38) & 0x80) == 0) {
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  else {
    iVar1 = FUN_80614fdc(0);
    iVar2 = *(int *)(iVar1 + 0xdc);
    if (iVar2 == 0) {
      iVar2 = _DAT_8091dc18;
      uVar3 = DAT_809171c0;
      uVar4 = DAT_809171c4;
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0xe0);
      uVar4 = *(undefined4 *)(iVar1 + 0xe4);
    }
    iVar2 = FUN_805f19fc(iVar2,uVar3,uVar4,param_1);
    if (iVar2 == -1) {
      FUN_800f5450(s_evnCreateHook__couldn_t_create_p_806b7a20,0,0,0,0,0,0);
      FUN_806150b0(param_1,0x80,0);
    }
  }
  return;
}


/* 0x805f19fc */

undefined4 FUN_805f19fc(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  piVar1 = (int *)FUN_805f7610(param_2,4);
  iVar6 = 0;
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_4 + 0xe0) = param_2;
  *(undefined4 *)(param_4 + 0xe4) = 0;
  *(int **)(param_4 + 0xdc) = piVar1;
  if (0 < (int)param_3) {
    uVar3 = param_3 & 3;
    piVar4 = piVar1;
    if (uVar3 != 0) {
      if (1 < uVar3) {
        if (2 < uVar3) {
          uVar5 = *param_1;
          iVar6 = FUN_805e5490(uVar5);
          iVar6 = FUN_805f84d4(iVar6 + 1);
          if (iVar6 == 0) goto LAB_805f1a54;
          FUN_805e52d0(iVar6,uVar5);
          *piVar1 = iVar6;
          piVar4 = piVar1 + 1;
          param_1 = param_1 + 1;
          iVar6 = 1;
          *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
        }
        uVar5 = *param_1;
        iVar2 = FUN_805e5490(uVar5);
        iVar2 = FUN_805f84d4(iVar2 + 1);
        if (iVar2 == 0) goto LAB_805f1a54;
        FUN_805e52d0(iVar2,uVar5);
        *piVar4 = iVar2;
        piVar4 = piVar4 + 1;
        param_1 = param_1 + 1;
        iVar6 = iVar6 + 1;
        *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
      }
      uVar5 = *param_1;
      iVar2 = FUN_805e5490(uVar5);
      iVar2 = FUN_805f84d4(iVar2 + 1);
      if (iVar2 == 0) {
LAB_805f1a54:
        FUN_805f1c94(piVar1,*(undefined4 *)(param_4 + 0xe4));
        return 0xffffffff;
      }
      FUN_805e52d0(iVar2,uVar5);
      *piVar4 = iVar2;
      piVar4 = piVar4 + 1;
      param_1 = param_1 + 1;
      iVar6 = iVar6 + 1;
      *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
      if ((int)param_3 <= iVar6) {
        return 0;
      }
    }
    do {
      uVar5 = *param_1;
      iVar2 = FUN_805e5490(uVar5);
      iVar2 = FUN_805f84d4(iVar2 + 1);
      if (iVar2 == 0) goto LAB_805f1a54;
      FUN_805e52d0(iVar2,uVar5);
      *piVar4 = iVar2;
      *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
      uVar5 = param_1[1];
      iVar2 = FUN_805e5490(uVar5);
      iVar2 = FUN_805f84d4(iVar2 + 1);
      if (iVar2 == 0) goto LAB_805f1a54;
      FUN_805e52d0(iVar2,uVar5);
      piVar4[1] = iVar2;
      *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
      uVar5 = param_1[2];
      iVar2 = FUN_805e5490(uVar5);
      iVar2 = FUN_805f84d4(iVar2 + 1);
      if (iVar2 == 0) goto LAB_805f1a54;
      FUN_805e52d0(iVar2,uVar5);
      piVar4[2] = iVar2;
      *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
      uVar5 = param_1[3];
      iVar2 = FUN_805e5490(uVar5);
      iVar2 = FUN_805f84d4(iVar2 + 1);
      if (iVar2 == 0) goto LAB_805f1a54;
      FUN_805e52d0(iVar2,uVar5);
      piVar4[3] = iVar2;
      piVar4 = piVar4 + 4;
      param_1 = param_1 + 4;
      iVar6 = iVar6 + 4;
      *(int *)(param_4 + 0xe4) = *(int *)(param_4 + 0xe4) + 1;
    } while (iVar6 < (int)param_3);
  }
  return 0;
}


/* 0x805f1c94 */

void FUN_805f1c94(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 0;
  if (0 < (int)param_2) {
    uVar1 = param_2 & 3;
    puVar4 = param_1;
    if (uVar1 == 0) goto LAB_805f1d0c;
    if (1 < uVar1) {
      puVar3 = param_1;
      if (2 < uVar1) {
        puVar3 = param_1 + 1;
        FUN_805f84f8(*param_1);
      }
      puVar4 = puVar3 + 1;
      iVar5 = (2 < uVar1) + 1;
      FUN_805f84f8(*puVar3);
    }
    uVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    for (iVar5 = iVar5 + 1; FUN_805f84f8(uVar2), iVar5 < (int)param_2; iVar5 = iVar5 + 4) {
LAB_805f1d0c:
      FUN_805f84f8(*puVar4);
      FUN_805f84f8(puVar4[1]);
      FUN_805f84f8(puVar4[2]);
      uVar2 = puVar4[3];
      puVar4 = puVar4 + 4;
    }
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x805f1d6c */

void FUN_805f1d6c(int param_1)

{
  if (((*(uint *)(param_1 + 0x38) & 0x80) != 0) && (*(int *)(param_1 + 0xdc) != 0)) {
    FUN_805f1c94(*(int *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe4));
  }
  return;
}


/* 0x805f1da8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f1da8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_2 == -1) {
    iVar2 = FUN_805f7610(0x32,4);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_80614fdc(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(iVar1 + 0xe0) = 0x32;
    *(undefined4 *)(iVar1 + 0xe4) = 0;
    *(int *)(iVar1 + 0xdc) = iVar2;
  }
  else if (param_2 == 0) {
    uVar3 = FUN_80614f78();
    iVar2 = FUN_805f19fc(_DAT_8091dc18,DAT_809171c0,DAT_809171c4,uVar3);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_80614fdc(param_1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    uVar3 = FUN_80614fdc(0);
    iVar2 = FUN_805f19fc(*(undefined4 *)(iVar2 + 0xdc),*(undefined4 *)(iVar2 + 0xe0),
                         *(undefined4 *)(iVar2 + 0xe4),uVar3);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
  }
  FUN_806150b0(param_1,0x80,0x80);
  return 0;
}


/* 0x805f1eb4 */

undefined4 FUN_805f1eb4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80614fdc();
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    FUN_805f1c94(*(undefined4 *)(iVar1 + 0xdc),*(undefined4 *)(iVar1 + 0xe4));
    *(undefined4 *)(iVar1 + 0xdc) = 0;
    FUN_806150b0(param_1,0x80,0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805f1f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f1f10(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;

  iVar1 = FUN_80614fdc(0);
  pcVar6 = param_1;
  if (*param_1 != ' ' && *param_1 != '\t') {
    do {
      if (*pcVar6 == '=' || *pcVar6 == '\0') break;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != ' ' && *pcVar6 != '\t');
  }
  puVar2 = (undefined4 *)FUN_805f2154(param_1,(int)pcVar6 - (int)param_1);
  if (puVar2 == (undefined4 *)0x0) {
    iVar4 = *(int *)(iVar1 + 0xdc);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)(_DAT_8091dc18 + DAT_809171c4 * 4);
      iVar4 = _DAT_8091dc18;
      iVar5 = DAT_809171c0;
      iVar7 = DAT_809171c4;
      DAT_809171c4 = DAT_809171c4 + 1;
    }
    else {
      iVar7 = *(int *)(iVar1 + 0xe4);
      iVar5 = *(int *)(iVar1 + 0xe0);
      puVar2 = (undefined4 *)(*(int *)(iVar1 + 0xdc) + iVar7 * 4);
      *(int *)(iVar1 + 0xe4) = iVar7 + 1;
    }
    if (iVar5 == iVar7) {
      iVar4 = FUN_805f7664(iVar4,(iVar7 + 0x32) * 4);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      FUN_80604a5c(iVar4 + iVar7 * 4,200);
      if (*(int *)(iVar1 + 0xdc) == 0) {
        DAT_809171c0 = DAT_809171c0 + 0x32;
        _DAT_8091dc18 = iVar4;
      }
      else {
        *(int *)(iVar1 + 0xdc) = iVar4;
        *(int *)(iVar1 + 0xe0) = *(int *)(iVar1 + 0xe0) + 0x32;
      }
      puVar2 = (undefined4 *)(iVar4 + iVar7 * 4);
    }
  }
  else {
    FUN_805f84f8(*puVar2);
  }
  iVar1 = FUN_805e5490(param_1);
  uVar3 = FUN_805f84d4(iVar1 + 1);
  *puVar2 = uVar3;
  FUN_805e52d0(uVar3,param_1);
  return 0;
}


/* 0x805f20d0 */

char * FUN_805f20d0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  uVar2 = FUN_805e5490();
  piVar3 = (int *)FUN_805f2154(param_1,uVar2);
  pcVar4 = (char *)0x0;
  if (piVar3 != (int *)0x0) {
    iVar5 = FUN_805e5490(param_1);
    pcVar4 = (char *)(*piVar3 + iVar5);
    while( true ) {
      for (; cVar1 = *pcVar4, cVar1 == ' ' || cVar1 == '\t'; pcVar4 = pcVar4 + 1) {
      }
      if (cVar1 != '=') break;
      pcVar4 = pcVar4 + 1;
    }
  }
  return pcVar4;
}


/* 0x805f2154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805f2154(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  iVar2 = FUN_80614fdc(0);
  piVar3 = *(int **)(iVar2 + 0xdc);
  if (piVar3 == (int *)0x0) {
    piVar3 = _DAT_8091dc18;
    uVar5 = DAT_809171c4;
  }
  else {
    uVar5 = *(uint *)(iVar2 + 0xe4);
  }
  iVar2 = 0;
  if (0 < (int)uVar5) {
    if ((uVar5 & 1) != 0) {
      iVar2 = FUN_805e5520(param_1,*piVar3,param_2);
      if (iVar2 == 0) {
        cVar1 = *(char *)(*piVar3 + param_2);
        if (cVar1 == ' ' || cVar1 == '\t') {
          return piVar3;
        }
        if (cVar1 == '=' || cVar1 == '\0') {
          return piVar3;
        }
      }
      iVar2 = 1;
      piVar3 = piVar3 + 1;
      if ((int)uVar5 < 2) {
        return (int *)0x0;
      }
    }
    do {
      iVar4 = FUN_805e5520(param_1,*piVar3,param_2);
      if (iVar4 == 0) {
        cVar1 = *(char *)(*piVar3 + param_2);
        if (cVar1 == ' ' || cVar1 == '\t') {
          return piVar3;
        }
        if (cVar1 == '=' || cVar1 == '\0') {
          return piVar3;
        }
      }
      iVar4 = FUN_805e5520(param_1,piVar3[1],param_2);
      if (iVar4 == 0) {
        cVar1 = *(char *)(piVar3[1] + param_2);
        if (cVar1 == ' ' || cVar1 == '\t') {
          return piVar3 + 1;
        }
        if (cVar1 == '=' || cVar1 == '\0') {
          return piVar3 + 1;
        }
      }
      iVar2 = iVar2 + 2;
      piVar3 = piVar3 + 2;
    } while (iVar2 < (int)uVar5);
  }
  return (int *)0x0;
}


/* 0x805f2318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f2318(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;

  iVar1 = FUN_80614fdc();
  if (*(int *)(iVar1 + 0xdc) == 0) {
    FUN_805f2918(s__global_environment__806b7a58);
    puVar5 = _DAT_8091dc18;
    uVar6 = DAT_809171c4;
  }
  else {
    FUN_805f2918(s__private_environment__806b7a70);
    puVar5 = *(undefined4 **)(iVar1 + 0xdc);
    uVar6 = *(uint *)(iVar1 + 0xe4);
  }
  iVar1 = 0;
  uVar2 = uVar6 & 3;
  if (0 < (int)uVar6) {
    iVar4 = iVar1;
    if (uVar2 == 0) goto LAB_805f23ec;
    if (1 < uVar2) {
      if (2 < uVar2) {
        uVar3 = *puVar5;
        puVar5 = puVar5 + 1;
        FUN_805f2918(s__d___s_806b7a88,0,uVar3);
      }
      uVar2 = (uint)(2 < uVar2);
      uVar3 = *puVar5;
      puVar5 = puVar5 + 1;
      iVar1 = uVar2 + 1;
      FUN_805f2918(s__d___s_806b7a88,uVar2,uVar3);
    }
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    for (iVar4 = iVar1 + 1; FUN_805f2918(s__d___s_806b7a88,iVar1,uVar3), iVar4 < (int)uVar6;
        iVar4 = iVar4 + 4) {
LAB_805f23ec:
      FUN_805f2918(s__d___s_806b7a88,iVar4,*puVar5);
      FUN_805f2918(s__d___s_806b7a88,iVar4 + 1,puVar5[1]);
      FUN_805f2918(s__d___s_806b7a88,iVar4 + 2,puVar5[2]);
      iVar1 = iVar4 + 3;
      uVar3 = puVar5[3];
      puVar5 = puVar5 + 4;
    }
  }
  return;
}


/* 0x805f2470 */

undefined1 * FUN_805f2470(void)

{
  return &DAT_8091dc1c;
}


/* 0x805f247c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f247c(void)

{
  return _DAT_8091dc1c;
}


/* 0x805f2488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f2488(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_80614f78(), param_1 == iVar1)) {
    uVar2 = _DAT_8091dc1c;
  }
  else {
    iVar1 = FUN_80614fdc(param_1);
    uVar2 = 0xffffffff;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x84);
    }
  }
  return uVar2;
}


/* 0x805f24e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f24e0(undefined4 param_1)

{
  _DAT_8091dc1c = param_1;
  return 0;
}


/* 0x805f24f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f24f0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (iVar1 = FUN_80614f78(), param_1 == iVar1)) {
    uVar2 = 0;
    _DAT_8091dc1c = param_2;
  }
  else {
    iVar1 = FUN_80614fdc(param_1);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar1 + 0x84) = param_2;
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x805f2560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f2560(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80620770();
  iVar2 = -1;
  if (iVar1 == 0) {
    _DAT_8091dd08 = FUN_805f2630;
    _DAT_8091dc20 = FUN_8060f790(10,0x1c,0);
    iVar2 = -1;
    if (_DAT_8091dc20 != 0) {
      _DAT_8091dc28 =
           FUN_80612d20(s_tExcTask_806b7a90,DAT_809171d0,DAT_809171d4,DAT_809171d8,FUN_805f26bc,0,0,
                        0,0,0,0,0,0,0,0);
      iVar2 = -(uint)(_DAT_8091dc28 == -1);
    }
  }
  return iVar2;
}


/* 0x805f2624 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f2624(undefined4 param_1)

{
  _DAT_8091dc24 = param_1;
  return;
}


/* 0x805f2630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_805f2630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_18 = param_5;
  local_14 = param_6;
  local_10 = param_7;
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_80610020(_DAT_8091dc20,&local_28,0x1c,-(uint)(DAT_80917500 < 1),0);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_809171dc = DAT_809171dc + 1;
  }
  return uVar2;
}


/* 0x805f26bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f26bc(void)

{
  int iVar1;
  undefined4 *puVar2;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  do {
    do {
      iVar1 = FUN_806103a8(_DAT_8091dc20,&local_28,0x1c,0xffffffff);
      if (iVar1 == 0x1c) {
        (*local_28)(local_24,local_20,local_1c,local_18,local_14,local_10);
      }
      else if (_DAT_8091dc74 != (code *)0x0) {
        puVar2 = (undefined4 *)FUN_805f2470();
        (*_DAT_8091dc74)(s_excTask__error_receiving_msg__st_806b7a9c,*puVar2,0,0,0,0,0);
      }
      iVar1 = DAT_809171dc;
    } while (DAT_809171dc == DAT_809171e0);
    if (_DAT_8091dc74 != (code *)0x0) {
      (*_DAT_8091dc74)(s__d_messages_from_interrupt_level_806b7acc,DAT_809171dc - DAT_809171e0,0,0,0
                       ,0,0);
    }
    DAT_809171e0 = iVar1;
  } while( true );
}


/* 0x805f27d0 */

int FUN_805f27d0(uint param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_1 >> 0x10 == 0) {
    uVar2 = param_1 >> 8 & 0xff;
    if (uVar2 == 0) {
      iVar1 = (byte)(&DAT_809171f0)[param_1 & 0xff] + 1;
    }
    else {
      iVar1 = (byte)(&DAT_809171f0)[uVar2] + 9;
    }
  }
  else if (param_1 >> 0x18 == 0) {
    iVar1 = (byte)(&DAT_809171f0)[param_1 >> 0x10 & 0xff] + 0x11;
  }
  else {
    iVar1 = (byte)(&DAT_809171f0)[param_1 >> 0x18] + 0x19;
  }
  return iVar1;
}


/* 0x805f28f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f28f0(void)

{
  _DAT_8091dce0 = FUN_805f2958;
  return;
}


/* 0x805f2918 */

void FUN_805f2918(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_805f2dc0(param_1,(uint)&local_res0 | 4,FUN_805f3a94,1);
  return;
}


/* 0x805f2958 */

void FUN_805f2958(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_805f2dc0(param_1,(uint)&local_res0 | 4,FUN_805f3a94,2);
  return;
}


/* 0x805f2998 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f2998(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint local_30 [2];

  if ((DAT_80917500 < 1) && (DAT_80918330 != 0)) {
    FUN_805f2958(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    if (DAT_80917430 != 0) {
      uVar6 = 0xffffffff;
      if (DAT_80917448 != (code *)0x0) {
        uVar6 = (*DAT_80917448)(param_1,param_1);
      }
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      iVar4 = (DAT_806c0380 / uVar6) * uVar6;
      if (((DAT_80917440 != (code *)0x0) && (iVar1 = (*DAT_80917440)(0,iVar4,local_30), iVar1 != -1)
          ) && ((local_30[0] & 0xc) == 0)) {
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            if (_DAT_8091ddf8 == 0) {
              pcVar2 = (code *)0x0;
            }
            else {
              puVar5 = *(undefined **)(_DAT_8091ddf8 + 0x30);
              if ((puVar5 == PTR_DAT_809184c0) ||
                 ((puVar5 != (undefined *)0x0 &&
                  (puVar5 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
                pcVar2 = *(code **)(*(int *)(_DAT_8091ddf8 + 0x30) + 0x30);
              }
              else {
                puVar3 = (undefined4 *)FUN_805f2470();
                *puVar3 = 0x3d0001;
                pcVar2 = (code *)0x0;
              }
            }
            if (pcVar2 != (code *)0x0) {
              (*pcVar2)(0x2716,2,_DAT_8091ddf8,*(undefined4 *)(_DAT_8091ddf8 + 0x60));
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x2716,2,_DAT_8091ddf8,_DAT_8091ddf8,
                             *(undefined4 *)(_DAT_8091ddf8 + 0x60),0,0,0);
          }
        }
        *(int *)(_DAT_8091ddf8 + 0x60) = *(int *)(_DAT_8091ddf8 + 0x60) + 1;
        if (DAT_8091743c != (code *)0x0) {
          (*DAT_8091743c)(0,iVar4,uVar6,0xc,4);
        }
        iVar1 = FUN_805f2cf0(DAT_806c0380,param_1,param_2,param_3,param_4,param_5,param_6);
        DAT_806c0380 = DAT_806c0380 + iVar1;
        if (DAT_8091743c != (code *)0x0) {
          (*DAT_8091743c)(0,iVar4,uVar6,0xc,0);
        }
        FUN_80614b08();
        return;
      }
    }
    iVar4 = FUN_805f2cf0(DAT_806c0380,param_1,param_2,param_3,param_4,param_5,param_6);
    DAT_806c0380 = DAT_806c0380 + iVar4;
  }
  return;
}


/* 0x805f2cb4 */

void FUN_805f2cb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;

  local_res8 = param_3;
  local_resc = param_4;
  FUN_805f2dc0(param_2,&local_res8,FUN_805f3a94,param_1);
  return;
}


/* 0x805f2cf0 */

void FUN_805f2cf0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_805f2dc0(param_2,&local_res8,FUN_805f3a4c,&local_res0);
  *local_res0 = 0;
  return;
}


/* 0x805f2d38 */

void FUN_805f2d38(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2dc0(param_1,param_2,FUN_805f3a94,1);
  return;
}


/* 0x805f2d5c */

void FUN_805f2d5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805f2dc0(param_2,param_3,FUN_805f3a94,param_1);
  return;
}


/* 0x805f2d88 */

void FUN_805f2d88(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_res0 [4];

  local_res0[0] = param_1;
  FUN_805f2dc0(param_2,param_3,FUN_805f3a4c,local_res0);
  *local_res0[0] = 0;
  return;
}


/* 0x805f2dc0 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f2dc0(byte *param_1,uint *param_2,code *param_3,undefined4 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  bool bVar13;
  undefined4 uVar12;
  byte bVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  uint uVar18;
  byte *pbVar19;
  char *pcVar20;
  uint *local_res4 [3];
  char local_208 [398];
  char local_7a [10];
  int local_70;
  char local_6c [8];
  char *local_64;
  char *local_5c;
  char *local_54;
  int local_4c;
  uint local_44;
  int local_3c;
  char *local_34;
  undefined4 local_2c;

  local_34 = (char *)0x0;
  local_2c = 0;
  local_res4[0] = param_2;
LAB_805f2e04:
  iVar15 = 0;
  bVar14 = *param_1;
  pbVar19 = param_1;
  while ((bVar14 != 0 && (iVar15 = (int)pbVar19 - (int)param_1, bVar14 != 0x25))) {
    pbVar19 = pbVar19 + 1;
    iVar15 = (int)pbVar19 - (int)param_1;
    bVar14 = *pbVar19;
  }
  if (iVar15 != 0) {
    iVar3 = (*param_3)(param_1,iVar15,param_4);
    if (iVar3 != 0) {
      return -1;
    }
    local_2c = local_2c + iVar15;
  }
  param_1 = pbVar19 + 1;
  if (bVar14 == 0) {
    return local_2c;
  }
  bVar2 = false;
  bVar13 = false;
  bVar14 = 0;
  pcVar17 = (char *)0xffffffff;
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_5c = (char *)0x0;
  local_54 = (char *)0x0;
  local_64 = (char *)0x0;
  local_70 = 0;
  local_6c[0] = '\0';
switchD_805f2eb4_caseD_4c:
  uVar18 = (uint)*param_1;
  param_1 = param_1 + 1;
LAB_805f2e98:
  switch(uVar18) {
  case 0x20:
    goto switchD_805f2eb4_caseD_20;
  case 0x23:
    bVar14 = 1;
    goto switchD_805f2eb4_caseD_4c;
  case 0x2a:
    piVar4 = (int *)((int)local_res4[0] + 3U & 0xfffffffc);
    local_res4[0] = (uint *)(piVar4 + 1);
    local_64 = (char *)*piVar4;
    if ((int)local_64 < 0) {
      local_64 = (char *)-(int)local_64;
      goto switchD_805f2eb4_caseD_2d;
    }
    goto switchD_805f2eb4_caseD_4c;
  case 0x2b:
    local_6c[0] = '+';
    goto switchD_805f2eb4_caseD_4c;
  case 0x2d:
switchD_805f2eb4_caseD_2d:
    local_4c = 1;
    goto switchD_805f2eb4_caseD_4c;
  case 0x2e:
    uVar18 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar18 == 0x2a) {
      piVar4 = (int *)((int)local_res4[0] + 3U & 0xfffffffc);
      local_res4[0] = (uint *)(piVar4 + 1);
      pcVar17 = (char *)*piVar4;
      if ((int)pcVar17 < 0) {
        pcVar17 = (char *)0xffffffff;
      }
      goto switchD_805f2eb4_caseD_4c;
    }
    pcVar17 = (char *)0x0;
    while (uVar18 - 0x30 < 10) {
      pcVar17 = (char *)((int)pcVar17 * 10 + -0x30 + uVar18);
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar18 = (uint)bVar1;
    }
    if ((int)pcVar17 < 0) {
      pcVar17 = (char *)0xffffffff;
    }
    goto LAB_805f2e98;
  case 0x30:
    local_44 = 1;
    goto switchD_805f2eb4_caseD_4c;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    goto switchD_805f2eb4_caseD_31;
  case 0x44:
    bVar2 = true;
  case 100:
  case 0x69:
    if ((bVar2) || (!bVar13)) {
      local_res4[0] = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      uVar9 = *local_res4[0];
    }
    else {
      local_res4[0] = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      uVar9 = (uint)(short)*local_res4[0];
    }
    local_res4[0] = local_res4[0] + 1;
    iVar15 = 1;
    if ((int)uVar9 < 0) {
      uVar9 = -uVar9;
      local_6c[0] = '-';
    }
LAB_805f32b8:
    pcVar16 = local_7a + 2;
    local_44 = local_44 & (int)pcVar17 >> 0x1f;
    local_5c = pcVar17;
    if (uVar9 == 0 && pcVar17 == (char *)0x0) break;
    if (iVar15 != 1) {
      if (iVar15 == 0) {
        pcVar16 = local_7a + 1;
        while( true ) {
          iVar15 = (uVar9 & 7) + 0x30;
          uVar9 = uVar9 >> 3;
          *pcVar16 = (char)iVar15;
          if (uVar9 == 0) break;
          pcVar16 = pcVar16 + -1;
        }
        if ((bVar14 != 0) && (iVar15 != 0x30)) {
          pcVar16 = pcVar16 + -1;
          *pcVar16 = '0';
        }
        break;
      }
      if (iVar15 == 2) goto LAB_805f3394;
      pcVar16 = s_bug_in_vfprintf__bad_base_806b7b30;
      pcVar8 = (char *)FUN_805e5490(s_bug_in_vfprintf__bad_base_806b7b30);
      goto LAB_805f34cc;
    }
    if (uVar9 < 10) {
      pcVar16 = local_7a + 1;
    }
    else {
      uVar7 = (uint)((ulonglong)uVar9 * 0xcccccccd >> 0x20);
      uVar10 = uVar9;
      do {
        pcVar17 = pcVar16;
        pcVar16 = pcVar17 + -1;
        uVar9 = uVar7 >> 3;
        *pcVar16 = (char)uVar10 + (char)uVar9 * -10 + '0';
        uVar7 = (uint)((ulonglong)uVar9 * 0xcccccccd >> 0x20);
        uVar10 = uVar9;
      } while (9 < uVar9);
      pcVar16 = pcVar17 + -2;
    }
    *pcVar16 = (char)uVar9 + '0';
    break;
  case 0x45:
  case 0x47:
  case 0x65:
  case 0x66:
  case 0x67:
    if (ram0x80917414 != (code *)0x0) {
      if ((int)pcVar17 < 0x28) {
        if (pcVar17 == (char *)0xffffffff) {
          pcVar17 = (char *)0x6;
        }
      }
      else {
        pcVar16 = pcVar17 + -0x27;
        if ((uVar18 == 0x67 || uVar18 == 0x47) && (bVar14 == 0)) {
          pcVar17 = (char *)0x27;
        }
        else {
          pcVar17 = (char *)0x27;
          local_54 = pcVar16;
        }
      }
      pcVar16 = local_208;
      local_208[0] = '\0';
      pcVar8 = (char *)(*ram0x80917414)(local_res4,pcVar17,bVar14,uVar18,&local_70,pcVar16,
                                        local_7a + 2);
      if ((int)pcVar8 < 0) {
        pcVar8 = (char *)-(int)pcVar8;
        local_44 = 0;
        if (local_70 != 0) {
          local_6c[0] = '-';
        }
      }
      else {
        if (local_70 != 0) {
          local_6c[0] = '-';
        }
        pcVar16 = pcVar16 + (local_208[0] == '\0');
      }
      goto LAB_805f34cc;
    }
  default:
    pcVar16 = local_208;
    if (uVar18 == 0) {
      return local_2c;
    }
    local_208[0] = (char)uVar18;
    pcVar8 = (char *)0x1;
LAB_805f34c8:
    local_6c[0] = '\0';
    goto LAB_805f34cc;
  case 0x4c:
    goto switchD_805f2eb4_caseD_4c;
  case 0x4f:
    bVar2 = true;
  case 0x6f:
    if ((bVar2) || (!bVar13)) {
      puVar6 = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      local_res4[0] = puVar6 + 1;
      uVar9 = *puVar6;
      iVar15 = 0;
    }
    else {
      uVar9 = (int)local_res4[0] + 3U & 0xfffffffc;
      local_res4[0] = (uint *)(uVar9 + 4);
      uVar9 = (uint)*(ushort *)(uVar9 + 2);
      iVar15 = 0;
    }
LAB_805f32b4:
    local_6c[0] = '\0';
    goto LAB_805f32b8;
  case 0x55:
    bVar2 = true;
  case 0x75:
    if ((bVar2) || (!bVar13)) {
      puVar6 = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      local_res4[0] = puVar6 + 1;
      uVar9 = *puVar6;
      iVar15 = 1;
    }
    else {
      uVar9 = (int)local_res4[0] + 3U & 0xfffffffc;
      local_res4[0] = (uint *)(uVar9 + 4);
      uVar9 = (uint)*(ushort *)(uVar9 + 2);
      iVar15 = 1;
    }
    goto LAB_805f32b4;
  case 0x58:
    local_34 = s_0123456789ABCDEF_806b7b1c;
    goto LAB_805f3250;
  case 99:
    uVar9 = (int)local_res4[0] + 3U & 0xfffffffc;
    local_res4[0] = (uint *)(uVar9 + 4);
    local_208[0] = *(char *)(uVar9 + 3);
    pcVar16 = local_208;
    pcVar8 = (char *)0x1;
    local_6c[0] = '\0';
    goto LAB_805f34cc;
  case 0x68:
    bVar13 = true;
    goto switchD_805f2eb4_caseD_4c;
  case 0x6c:
    bVar2 = true;
    goto switchD_805f2eb4_caseD_4c;
  case 0x6e:
    if ((bVar2) || (!bVar13)) {
      puVar5 = (undefined4 *)((int)local_res4[0] + 3U & 0xfffffffc);
      local_res4[0] = puVar5 + 1;
      *(int *)*puVar5 = local_2c;
    }
    else {
      puVar5 = (undefined4 *)((int)local_res4[0] + 3U & 0xfffffffc);
      local_res4[0] = puVar5 + 1;
      *(undefined2 *)*puVar5 = local_2c._2_2_;
    }
    goto LAB_805f2e04;
  case 0x70:
    iVar15 = 2;
    local_34 = s_0123456789abcdef_806b7b00;
    local_3c = 1;
    puVar6 = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
    local_res4[0] = puVar6 + 1;
    uVar9 = *puVar6;
    uVar18 = 0x78;
    goto LAB_805f32b4;
  case 0x73:
    puVar5 = (undefined4 *)((int)local_res4[0] + 3U & 0xfffffffc);
    local_res4[0] = puVar5 + 1;
    pcVar16 = (char *)*puVar5;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = s__null__806b7b14;
    }
    if ((int)pcVar17 < 0) {
      pcVar8 = (char *)FUN_805e5490(pcVar16);
      goto LAB_805f34c8;
    }
    iVar15 = FUN_805e4d90(pcVar16,0,pcVar17);
    pcVar8 = (char *)(iVar15 - (int)pcVar16);
    if ((iVar15 != 0) && ((int)pcVar8 <= (int)pcVar17)) {
      local_6c[0] = '\0';
      goto LAB_805f34cc;
    }
    pcVar8 = pcVar17;
    goto LAB_805f34c8;
  case 0x78:
    local_34 = s_0123456789abcdef_806b7b00;
LAB_805f3250:
    if ((bVar2) || (!bVar13)) {
      local_res4[0] = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      uVar9 = *local_res4[0];
    }
    else {
      local_res4[0] = (uint *)((int)local_res4[0] + 3U & 0xfffffffc);
      uVar9 = (uint)(ushort)*local_res4[0];
    }
    local_res4[0] = local_res4[0] + 1;
    iVar15 = 2;
    if ((bVar14 & uVar9 != 0) != 0) {
      local_3c = 1;
    }
    goto LAB_805f32b4;
  }
  goto LAB_805f33d8;
LAB_805f3394:
  do {
    uVar7 = uVar9 & 0xf;
    pcVar16 = pcVar16 + -1;
    uVar9 = uVar9 >> 4;
    *pcVar16 = local_34[uVar7];
  } while (uVar9 != 0);
LAB_805f33d8:
  pcVar8 = local_7a + (2 - (int)pcVar16);
LAB_805f34cc:
  pcVar17 = pcVar8 + (int)local_54;
  if (local_6c[0] == '\0') {
    if (local_3c != 0) {
      pcVar17 = pcVar17 + 2;
    }
  }
  else {
    pcVar17 = pcVar17 + 1;
    local_5c = local_5c + (DAT_809173f0 != 0);
  }
  pcVar20 = local_5c;
  if ((int)local_5c < (int)pcVar17) {
    pcVar20 = pcVar17;
  }
  if (local_4c == 0 && local_44 == 0) {
    iVar15 = (int)local_64 - (int)pcVar20;
    if (0 < iVar15) {
      if (0x10 < iVar15) {
        uVar9 = 0x10U - iVar15 & 0x3f;
        if (uVar9 != 0) {
          if (0x2f < uVar9) goto LAB_805f35c8;
          if (0x1f < uVar9) goto LAB_805f35ac;
          if (0xf < uVar9) goto LAB_805f3590;
        }
        do {
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f3590:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f35ac:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f35c8:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
        } while (0x10 < iVar15);
      }
      iVar15 = (*param_3)(s_0000000000000000_809173f4,iVar15,param_4);
      if (iVar15 != 0) {
        return -1;
      }
    }
  }
  pcVar11 = local_6c;
  if (local_6c[0] == '\0') {
    pcVar11 = local_7a + 2;
    if (local_3c == 0) goto LAB_805f365c;
    uVar12 = 2;
    local_7a[2] = 0x30;
    local_7a[3] = (char)uVar18;
  }
  else {
    uVar12 = 1;
  }
  iVar15 = (*param_3)(pcVar11,uVar12,param_4);
  if (iVar15 != 0) {
    return -1;
  }
LAB_805f365c:
  if (local_4c == 0 && local_44 != 0) {
    iVar15 = (int)local_64 - (int)pcVar20;
    if (0 < iVar15) {
      if (0x10 < iVar15) {
        uVar18 = 0x10U - iVar15 & 0x3f;
        if (uVar18 != 0) {
          if (0x2f < uVar18) goto LAB_805f370c;
          if (0x1f < uVar18) goto LAB_805f36f0;
          if (0xf < uVar18) goto LAB_805f36d4;
        }
        do {
          iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f36d4:
          iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f36f0:
          iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f370c:
          iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
        } while (0x10 < iVar15);
      }
      iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,iVar15,param_4);
      if (iVar15 != 0) {
        return -1;
      }
    }
  }
  iVar15 = (int)local_5c - (int)pcVar17;
  if (0 < iVar15) {
    if (0x10 < iVar15) {
      uVar18 = 0x10U - iVar15 & 0x3f;
      if (uVar18 != 0) {
        if (0x2f < uVar18) goto LAB_805f37e4;
        if (0x1f < uVar18) goto LAB_805f37c8;
        if (0xf < uVar18) goto LAB_805f37ac;
      }
      do {
        iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        iVar15 = iVar15 + -0x10;
        if (iVar3 != 0) {
          return -1;
        }
LAB_805f37ac:
        iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        iVar15 = iVar15 + -0x10;
        if (iVar3 != 0) {
          return -1;
        }
LAB_805f37c8:
        iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        iVar15 = iVar15 + -0x10;
        if (iVar3 != 0) {
          return -1;
        }
LAB_805f37e4:
        iVar3 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        iVar15 = iVar15 + -0x10;
        if (iVar3 != 0) {
          return -1;
        }
      } while (0x10 < iVar15);
    }
    iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,iVar15,param_4);
    if (iVar15 != 0) {
      return -1;
    }
  }
  iVar15 = (*param_3)(pcVar16,pcVar8,param_4);
  if (iVar15 != 0) {
    return -1;
  }
  if (0 < (int)local_54) {
    pcVar17 = local_54;
    if (0x10 < (int)local_54) {
      uVar18 = 0x10U - (int)local_54 & 0x3f;
      if (uVar18 != 0) {
        if (0x2f < uVar18) goto LAB_805f38d0;
        if (0x1f < uVar18) goto LAB_805f38b4;
        if (0xf < uVar18) goto LAB_805f3898;
      }
      do {
        iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        pcVar17 = pcVar17 + -0x10;
        if (iVar15 != 0) {
          return -1;
        }
LAB_805f3898:
        iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        pcVar17 = pcVar17 + -0x10;
        if (iVar15 != 0) {
          return -1;
        }
LAB_805f38b4:
        iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        pcVar17 = pcVar17 + -0x10;
        if (iVar15 != 0) {
          return -1;
        }
LAB_805f38d0:
        iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,0x10,param_4);
        pcVar17 = pcVar17 + -0x10;
        if (iVar15 != 0) {
          return -1;
        }
      } while (0x10 < (int)pcVar17);
    }
    iVar15 = (*param_3)(s_0000000000000000_809173f4 + 0x10,pcVar17,param_4);
    if (iVar15 != 0) {
      return -1;
    }
  }
  if (local_4c != 0) {
    iVar15 = (int)local_64 - (int)pcVar20;
    if (0 < iVar15) {
      if (0x10 < iVar15) {
        uVar18 = 0x10U - iVar15 & 0x3f;
        if (uVar18 != 0) {
          if (0x2f < uVar18) goto LAB_805f39b4;
          if (0x1f < uVar18) goto LAB_805f3998;
          if (0xf < uVar18) goto LAB_805f397c;
        }
        do {
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f397c:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f3998:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
LAB_805f39b4:
          iVar3 = (*param_3)(s_0000000000000000_809173f4,0x10,param_4);
          iVar15 = iVar15 + -0x10;
          if (iVar3 != 0) {
            return -1;
          }
        } while (0x10 < iVar15);
      }
      iVar15 = (*param_3)(s_0000000000000000_809173f4,iVar15,param_4);
      if (iVar15 != 0) {
        return -1;
      }
    }
  }
  pcVar17 = local_64;
  if ((int)local_64 < (int)pcVar20) {
    pcVar17 = pcVar20;
  }
  local_2c = local_2c + (int)pcVar17;
  goto LAB_805f2e04;
switchD_805f2eb4_caseD_31:
  local_64 = (char *)0x0;
  do {
    local_64 = (char *)((int)local_64 * 10 + -0x30 + uVar18);
    uVar18 = (uint)*param_1;
    param_1 = param_1 + 1;
  } while (uVar18 - 0x30 < 10);
  goto LAB_805f2e98;
switchD_805f2eb4_caseD_20:
  if (local_6c[0] == '\0') {
    local_6c[0] = ' ';
  }
  goto switchD_805f2eb4_caseD_4c;
}


/* 0x805f3a4c */

undefined4 FUN_805f3a4c(undefined4 param_1,int param_2,int *param_3)

{
  FUN_8061fd60(param_1,*param_3,param_2);
  *param_3 = *param_3 + param_2;
  return 0;
}


/* 0x805f3a94 */

int FUN_805f3a94(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_805f5488(param_3,param_1,param_2);
  return -(uint)(iVar1 != param_2);
}


/* 0x805f3ad4 */

int FUN_805f3ad4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3;
  while( true ) {
    if (iVar2 < 1) {
      return param_3;
    }
    iVar1 = FUN_805f546c(param_1,param_2,iVar2);
    if (iVar1 < 0) break;
    if (iVar1 == 0) {
      return param_3 - iVar2;
    }
    iVar2 = iVar2 - iVar1;
    param_2 = param_2 + iVar1;
  }
  return -1;
}


/* 0x805f3b58 */

int FUN_805f3b58(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char local_30 [16];

  iVar1 = 0;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = FUN_805f546c(param_1,local_30,1);
      if (iVar1 == -1) goto LAB_805f3c1c;
      if (iVar1 != 1) {
        *param_2 = '\0';
LAB_805f3be0:
        iVar2 = iVar2 + 1;
        break;
      }
      if (local_30[0] == '\n' || local_30[0] == '\0') {
        *param_2 = '\0';
        goto LAB_805f3be0;
      }
      *param_2 = local_30[0];
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
    } while (iVar2 < param_3);
  }
  if ((iVar1 == -1) || (iVar1 == 0 && iVar2 == 1)) {
LAB_805f3c1c:
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x805f3c44 */

void FUN_805f3c44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res0;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_10 [8];

  local_res0 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  FUN_805f3cb4(param_2,&LAB_805f3c8c,&local_res0,auStack_10,&local_res8);
  return;
}


/* 0x805f3cb4 */

int FUN_805f3cb4(byte *param_1,code *param_2,undefined4 param_3,uint *param_4,int param_5)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  byte *local_res0 [4];
  int local_38;
  uint local_34;
  int local_30 [2];

  bVar2 = false;
  iVar9 = 0;
  local_30[0] = 0;
  puVar4 = (undefined4 *)(param_5 + 3U & 0xfffffffc);
  puVar8 = puVar4 + 1;
  uVar10 = *puVar4;
  local_res0[0] = param_1;
  local_34 = (*param_2)(param_3);
  do {
    bVar1 = *local_res0[0];
    if (bVar1 == 0) break;
    iVar7 = 1;
    if (bVar1 == 0x20) {
LAB_805f3d6c:
      local_res0[0] = local_res0[0] + 1;
      bVar1 = PTR_PTR_80916aa0[local_34];
      while ((bVar1 & 0x28) != 0) {
        local_30[0] = local_30[0] + 1;
        local_34 = (*param_2)(param_3,0xffffffff);
        bVar1 = PTR_PTR_80916aa0[local_34];
      }
      goto LAB_805f3ff4;
    }
    pbVar3 = local_res0[0];
    if (bVar1 < 0x21) {
      if ((bVar1 < 0xb) && (8 < bVar1)) goto LAB_805f3d6c;
LAB_805f3fb8:
      local_res0[0] = pbVar3;
      if (local_34 == *local_res0[0]) {
        local_30[0] = local_30[0] + 1;
        local_34 = (*param_2)(param_3,0xffffffff);
        local_res0[0] = local_res0[0] + 1;
      }
      else {
        bVar2 = true;
      }
      goto LAB_805f3ff4;
    }
    pbVar5 = local_res0[0] + 1;
    if ((bVar1 != 0x25) || (pbVar3 = pbVar5, local_res0[0][1] == 0x25)) goto LAB_805f3fb8;
    switch(local_res0[0][1]) {
    case 0x2a:
      if ((local_res0[0][2] == 0x5b) || (local_res0[0][2] == 99)) goto switchD_805f3e00_caseD_5b;
      local_res0[0] = pbVar5;
      if ((PTR_PTR_80916aa0[local_34] & 0x28) != 0) {
        do {
          local_30[0] = local_30[0] + 1;
          local_34 = (*param_2)(param_3,0xffffffff);
          pbVar5 = local_res0[0];
        } while ((PTR_PTR_80916aa0[local_34] & 0x28) != 0);
        goto switchD_805f3e00_caseD_5b;
      }
      break;
    default:
      goto switchD_805f3e00_caseD_2b;
    case 0x4c:
    case 0x68:
    case 0x6c:
      if (local_res0[0][2] == 0x6e) goto switchD_805f3e00_caseD_6e;
switchD_805f3e00_caseD_2b:
      local_res0[0] = pbVar5;
      if ((PTR_PTR_80916aa0[local_34] & 0x28) != 0) {
        do {
          local_30[0] = local_30[0] + 1;
          local_34 = (*param_2)(param_3,0xffffffff);
          pbVar5 = local_res0[0];
        } while ((PTR_PTR_80916aa0[local_34] & 0x28) != 0);
        goto switchD_805f3e00_caseD_5b;
      }
      break;
    case 0x6e:
switchD_805f3e00_caseD_6e:
      iVar7 = 0;
    case 0x5b:
    case 99:
switchD_805f3e00_caseD_5b:
      local_res0[0] = pbVar5;
    }
    if (local_34 == 0xffffffff) {
      bVar1 = *local_res0[0];
      if (bVar1 == 0x68) {
LAB_805f3f4c:
        bVar1 = local_res0[0][1];
      }
      else {
        if (bVar1 < 0x69) {
          if (bVar1 != 0x4c) {
            bVar2 = true;
            goto LAB_805f3f64;
          }
          goto LAB_805f3f4c;
        }
        if (bVar1 == 0x6c) goto LAB_805f3f4c;
      }
      if (bVar1 != 0x6e) {
        bVar2 = true;
      }
    }
LAB_805f3f64:
    iVar6 = FUN_805f404c(local_res0,uVar10,param_2,param_3,&local_38,&local_34,local_30);
    if (iVar6 == 0) {
      bVar2 = true;
    }
    else if (local_38 == 0) {
      uVar10 = *puVar8;
      iVar9 = iVar9 + iVar7;
      puVar8 = puVar8 + 1;
    }
LAB_805f3ff4:
  } while (!bVar2);
  *param_4 = local_34;
  if ((iVar9 == 0) && (local_34 == 0xffffffff)) {
    iVar9 = -1;
  }
  return iVar9;
}


/* 0x805f404c */

undefined4
FUN_805f404c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            uint *param_5,undefined4 param_6,undefined4 *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  uVar5 = 0;
  pbVar6 = (byte *)*param_1;
  bVar4 = 0;
  bVar1 = *pbVar6;
  *param_5 = (uint)(bVar1 == 0x2a);
  if ((bVar1 == 0x2a) != 0) {
    pbVar6 = pbVar6 + 1;
    param_2 = (undefined4 *)0x0;
  }
  bVar1 = *pbVar6;
  while ((PTR_PTR_80916aa0[bVar1] & 4) != 0) {
    uVar5 = (uint)bVar1 + uVar5 * 10 + -0x30;
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  bVar1 = *pbVar6;
  if (bVar1 == 0x68) {
LAB_805f4110:
    bVar4 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  }
  else if (bVar1 < 0x69) {
    if (bVar1 == 0x4c) goto LAB_805f4110;
  }
  else if (bVar1 == 0x6c) goto LAB_805f4110;
  if (uVar5 == 0) {
    uVar5 = -(uint)(*pbVar6 != 99) & 0x7fffffff | 1;
  }
  switch(*pbVar6) {
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x65:
  case 0x66:
  case 0x67:
    if (DAT_80917418 == (code *)0x0) {
      return 0;
    }
    iVar2 = (*DAT_80917418)(param_2,bVar4,uVar5,param_3,param_4,param_6,param_7);
    break;
  default:
    goto switchD_805f4160_caseD_48;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x70:
  case 0x75:
  case 0x78:
    switch(*pbVar6) {
    case 0x58:
    case 0x70:
    case 0x78:
      uVar3 = 0x10;
      break;
    default:
      uVar3 = 0;
      break;
    case 100:
    case 0x75:
      uVar3 = 10;
      break;
    case 0x6f:
      uVar3 = 8;
    }
    iVar2 = FUN_805f4768(uVar3);
    break;
  case 0x5b:
    iVar2 = FUN_805f4498(param_2,uVar5,pbVar6,param_3,param_4,param_6,param_7);
    if (iVar2 == 0) {
      return 0;
    }
    if (*pbVar6 != 0x5d) {
      do {
        pbVar7 = pbVar6;
        pbVar6 = pbVar7 + 1;
      } while (*pbVar6 != 0x5d);
      pbVar6 = pbVar7 + 2;
      goto LAB_805f42c0;
    }
    goto LAB_805f42bc;
  case 99:
    iVar2 = FUN_805f43cc(param_2,uVar5,param_3,param_4,param_6,param_7);
    break;
  case 0x6e:
    if (param_2 != (undefined4 *)0x0) {
      if (bVar4 == 0x68) {
        *(undefined2 *)param_2 = *(undefined2 *)((int)param_7 + 2);
      }
      else {
        *param_2 = *param_7;
      }
    }
LAB_805f42bc:
    pbVar6 = pbVar6 + 1;
    goto LAB_805f42c0;
  case 0x73:
    iVar2 = FUN_805f42dc(param_2,uVar5,param_3,param_4,param_6,param_7);
  }
  pbVar6 = pbVar6 + 1;
  if (iVar2 == 0) {
switchD_805f4160_caseD_48:
    return 0;
  }
LAB_805f42c0:
  *param_1 = pbVar6;
  return 1;
}


/* 0x805f42dc */

bool FUN_805f42dc(undefined1 *param_1,int param_2,code *param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = *param_5;
  if (iVar1 != -1 && 0 < param_2) {
    do {
      if ((PTR_PTR_80916aa0[iVar1] & 0x28) != 0) break;
      iVar2 = iVar2 + 1;
      if (param_1 != (undefined1 *)0x0) {
        *param_1 = (char)iVar1;
        param_1 = param_1 + 1;
      }
      iVar1 = (*param_3)(param_4,0xffffffff);
    } while (iVar1 != -1 && iVar2 < param_2);
  }
  if (param_1 != (undefined1 *)0x0) {
    *param_1 = 0;
  }
  *param_5 = iVar1;
  *param_6 = *param_6 + iVar2;
  return iVar2 != 0;
}


/* 0x805f43cc */

bool FUN_805f43cc(undefined1 *param_1,int param_2,code *param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = *param_5;
  if (iVar1 != -1 && 0 < param_2) {
    do {
      iVar2 = iVar2 + 1;
      if (param_1 != (undefined1 *)0x0) {
        *param_1 = (char)iVar1;
        param_1 = param_1 + 1;
      }
      iVar1 = (*param_3)(param_4,0xffffffff);
    } while (iVar1 != -1 && iVar2 < param_2);
  }
  *param_5 = iVar1;
  *param_6 = *param_6 + iVar2;
  return iVar2 != 0;
}


/* 0x805f4498 */

undefined4
FUN_805f4498(undefined1 *param_1,int param_2,char *param_3,code *param_4,undefined4 param_5,
            int *param_6,int *param_7)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  bool bVar5;
  char *pcVar4;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char local_a8 [120];
  undefined1 local_30 [8];

  uVar8 = 0;
  pbVar7 = (byte *)(param_3 + 1);
  if (*param_3 == '[') {
    bVar1 = *pbVar7 != 0x5e;
    if (!bVar1) {
      pbVar7 = (byte *)(param_3 + 2);
    }
    bVar5 = !bVar1;
    iVar9 = 0x7f;
    puVar3 = local_30 + 7;
    do {
      *puVar3 = bVar5;
      puVar3[-1] = bVar5;
      puVar3[-2] = bVar5;
      puVar3[-3] = bVar5;
      puVar3[-4] = bVar5;
      puVar3[-5] = bVar5;
      puVar3[-6] = bVar5;
      puVar3[-7] = bVar5;
      iVar9 = iVar9 + -8;
      puVar3 = puVar3 + -8;
    } while (-1 < iVar9);
    uVar6 = (uint)*pbVar7;
    if (uVar6 == 0x2d || uVar6 == 0x5d) {
      local_a8[uVar6] = bVar1;
      pbVar7 = pbVar7 + 1;
    }
    iVar9 = 0;
    do {
      bVar2 = *pbVar7;
      if (bVar2 == 0x5d || bVar2 == 0) break;
      if (((bVar2 == 0x2d) && (uVar8 < pbVar7[1])) && (pbVar7[1] != 0x5d)) {
        if (pbVar7[1] < uVar8) {
          pbVar7 = pbVar7 + 2;
        }
        else {
          pcVar4 = local_a8 + uVar8;
          uVar6 = uVar8;
          do {
            *pcVar4 = bVar1;
            uVar6 = uVar6 + 1;
            pcVar4 = pcVar4 + 1;
          } while ((int)uVar6 <= (int)(uint)pbVar7[1]);
          pbVar7 = pbVar7 + 2;
        }
      }
      else {
        local_a8[*pbVar7] = bVar1;
        uVar8 = (uint)*pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      bVar2 = *pbVar7;
      if (bVar2 == 0x5d || bVar2 == 0) break;
      if (((bVar2 == 0x2d) && (uVar8 < pbVar7[1])) && (pbVar7[1] != 0x5d)) {
        if (pbVar7[1] < uVar8) {
          pbVar7 = pbVar7 + 2;
        }
        else {
          pcVar4 = local_a8 + uVar8;
          uVar6 = uVar8;
          do {
            *pcVar4 = bVar1;
            uVar6 = uVar6 + 1;
            pcVar4 = pcVar4 + 1;
          } while ((int)uVar6 <= (int)(uint)pbVar7[1]);
          pbVar7 = pbVar7 + 2;
        }
      }
      else {
        local_a8[*pbVar7] = bVar1;
        uVar8 = (uint)*pbVar7;
        pbVar7 = pbVar7 + 1;
      }
      iVar9 = iVar9 + 2;
    } while (iVar9 < 0x80);
    if (*pbVar7 != 0x5d) {
      return 0;
    }
    iVar9 = *param_6;
    iVar10 = 0;
    if (iVar9 != -1 && 0 < param_2) {
      do {
        if (local_a8[iVar9] == '\0') break;
        iVar10 = iVar10 + 1;
        if (param_1 != (undefined1 *)0x0) {
          *param_1 = (char)iVar9;
          param_1 = param_1 + 1;
        }
        iVar9 = (*param_4)(param_5,0xffffffff);
      } while (iVar9 != -1 && iVar10 < param_2);
    }
    if (iVar10 != 0) {
      if (param_1 != (undefined1 *)0x0) {
        *param_1 = 0;
      }
      *param_6 = iVar9;
      *param_7 = *param_7 + iVar10;
      return 1;
    }
  }
  return 0;
}


/* 0x805f4768 */

bool FUN_805f4768(int param_1,int *param_2,int param_3,int param_4,code *param_5,undefined4 param_6,
                 uint *param_7,int *param_8)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  bVar2 = false;
  iVar8 = 0;
  uVar5 = *param_7;
  iVar6 = 0;
  if (0 < param_4) {
    if ((uVar5 & 0xff) != 0x2b) {
      bVar2 = (uVar5 & 0xff) == 0x2d;
      bVar4 = 0 < param_4;
      if (!bVar2) goto LAB_805f47f8;
    }
    iVar6 = 1;
    uVar5 = (*param_5)(param_6,0xffffffff);
  }
  bVar4 = iVar6 < param_4;
LAB_805f47f8:
  if (!(bool)(bVar4 & uVar5 == 0x30)) {
    if (param_1 == 0) {
      param_1 = 10;
      goto LAB_805f48f0;
    }
    uVar3 = ~uVar5;
    goto LAB_805f48f4;
  }
  iVar7 = iVar6 + 1;
  uVar5 = (*param_5)(param_6,0xffffffff);
  if (((param_4 <= iVar7) || (uVar5 != 0x78 && uVar5 != 0x58)) || (param_1 != 0x10 && param_1 != 0))
  {
    iVar6 = iVar7;
    if (param_1 == 0) {
      param_1 = 8;
      goto LAB_805f48f0;
    }
    uVar3 = ~uVar5;
    goto LAB_805f48f4;
  }
  param_1 = 0x10;
  iVar6 = iVar6 + 2;
  while( true ) {
    uVar5 = (*param_5)(param_6,0xffffffff);
LAB_805f48f0:
    uVar3 = ~uVar5;
LAB_805f48f4:
    if (uVar3 == 0 || param_4 <= iVar6) break;
    bVar1 = PTR_PTR_80916aa0[uVar5];
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 2) == 0) {
        iVar7 = uVar5 - 0x37;
        if ((bVar1 & 1) == 0) break;
      }
      else {
        iVar7 = uVar5 - 0x57;
      }
    }
    else {
      iVar7 = uVar5 - 0x30;
    }
    if (param_1 <= iVar7) break;
    iVar6 = iVar6 + 1;
    iVar8 = iVar8 * param_1 + iVar7;
  }
  bVar4 = false;
  if (iVar6 != 0) {
    if (bVar2) {
      iVar8 = -iVar8;
    }
    if (param_2 != (int *)0x0) {
      if (param_3 == 0x68) {
        *(short *)param_2 = (short)iVar8;
      }
      else {
        *param_2 = iVar8;
      }
    }
    *param_7 = uVar5;
    bVar4 = iVar6 != 0;
    *param_8 = *param_8 + iVar6;
  }
  return bVar4;
}


/* 0x805f4980 */

int FUN_805f4980(void)

{
  int iVar1;

  if (DAT_809174f8 == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_809174c0,0x18,0,FUN_805f49f8,FUN_805f4a84,FUN_805f4b4c);
    if (iVar1 == 0) {
      DAT_809174f8 = 1;
    }
  }
  return -(uint)(DAT_809174f8 == 0);
}


/* 0x805f49f8 */

int FUN_805f49f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_20 [2];

  iVar1 = FUN_805f85f4(PTR_DAT_809174c0,8 << (param_1 & 0x1f),local_20);
  if (iVar1 != 0) {
    FUN_805f4a84(iVar1,local_20[0],param_1,param_2,param_3,param_4);
  }
  return iVar1;
}


/* 0x805f4a84 */

undefined4
FUN_805f4a84(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;

  *(int *)(param_1 + 4) = 1 << (param_3 & 0x1f);
  iVar1 = 0;
  *(undefined4 *)(param_1 + 8) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_5;
  *(undefined4 *)(param_1 + 0x10) = param_6;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_80607cf4(*(int *)(param_1 + 0x14) + iVar1 * 8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  FUN_805f8768(param_1,PTR_DAT_809174c0);
  return 0;
}


/* 0x805f4b14 */

void FUN_805f4b14(undefined4 param_1)

{
  FUN_805f4b4c(param_1,1);
  return;
}


/* 0x805f4b30 */

void FUN_805f4b30(undefined4 param_1)

{
  FUN_805f4b4c(param_1,0);
  return;
}


/* 0x805f4b4c */

undefined4 FUN_805f4b4c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809174c0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    FUN_805f877c(param_1);
    uVar2 = 0;
    if (param_2 != 0) {
      uVar2 = FUN_805f86e0(PTR_DAT_809174c0,param_1);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f4bd8 */

undefined4 FUN_805f4bd8(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_809174c0) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    iVar3 = (*(code *)param_1[3])(param_1[1],param_2,param_1[4]);
    FUN_80607d2c(param_1[5] + iVar3 * 8,param_2);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f4c70 */

int FUN_805f4c70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809174c0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    iVar2 = (*(code *)param_1[3])(param_1[1],param_2,param_1[4]);
    for (piVar4 = *(int **)(iVar2 * 8 + param_1[5]); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4)
    {
      iVar2 = (*(code *)param_1[2])(param_2,piVar4,param_3);
      if (iVar2 != 0) {
        return (int)piVar4;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0;
}


/* 0x805f4d48 */

undefined4 FUN_805f4d48(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_809174c0) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    iVar3 = (*(code *)param_1[3])(param_1[1],param_2,param_1[4]);
    uVar2 = FUN_80607dc8(param_1[5] + iVar3 * 8,param_2);
    FUN_80607d8c(param_1[5] + iVar3 * 8,param_2,uVar2);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f4dfc */

int FUN_805f4dfc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809174c0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    iVar4 = 0;
    iVar2 = 0;
    if (0 < (int)param_1[1]) {
      do {
        iVar2 = FUN_80607e30(param_1[5] + iVar4 * 8,param_2,param_3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)param_1[1] && iVar2 == 0);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805f4f4c */

uint FUN_805f4f4c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 4);
  iVar1 = FUN_805f27d0();
  return iVar2 * param_3 >> (0x21U - iVar1 & 0x1f) & param_1 - 1U;
}


/* 0x805f4fb4 */

bool FUN_805f4fb4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4));
  return iVar1 == 0;
}


/* 0x805f4fe0 */

undefined4 FUN_805f4fe0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f501c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f501c */

bool FUN_805f501c(void)

{
  return 0 < DAT_80917500;
}


/* 0x805f5040 */

int FUN_805f5040(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_128 [256];
  int local_28;
  undefined1 *local_24;

  if (*param_1 == '\0') {
    FUN_805f24e0(0xc0007);
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,&DAT_806b7f30);
    iVar2 = FUN_805f599c(param_1 + (iVar1 == 0),&local_28,auStack_128);
    if (iVar2 != -1) {
      iVar2 = FUN_805f6770(local_28,0,0);
      if (iVar2 != -1) {
        iVar3 = FUN_805f68dc(local_28,auStack_128,param_2);
        if (iVar3 == -1) {
LAB_805f50ec:
          FUN_805f65d4(iVar2);
          return -1;
        }
        if (iVar3 == -2) {
          do {
            iVar3 = FUN_805f6390(auStack_128,&local_24);
            if (iVar3 == 0) {
              return -1;
            }
            if (auStack_128 == local_24) {
              iVar3 = local_28;
            }
            else {
              FUN_805e52d0(auStack_128);
            }
            iVar3 = FUN_805f68dc(iVar3,auStack_128,param_2);
            if (iVar3 == -1) goto LAB_805f50ec;
          } while (iVar3 == -2);
        }
        FUN_805f66a8(iVar2,local_28,param_1 + (iVar1 == 0));
        return iVar2;
      }
    }
  }
  return -1;
}


/* 0x805f51a4 */

void FUN_805f51a4(void)

{
  FUN_805f51c0();
  return;
}


/* 0x805f51c0 */

undefined4 FUN_805f51c0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_110 [256];
  undefined4 local_10 [2];

  if (*param_1 == '\0') {
    FUN_805f24e0(0xc0007);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_805f599c(param_1,local_10,auStack_110);
    uVar1 = 0xffffffff;
    if (iVar2 != -1) {
      uVar1 = FUN_805f6920(local_10[0],auStack_110);
    }
  }
  return uVar1;
}


/* 0x805f5214 */

int FUN_805f5214(char *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_130 [256];
  int local_30;
  undefined1 *local_2c;

  iVar6 = 0;
  if (*param_1 == '\0') {
    FUN_805f24e0(0xc0007);
  }
  else {
    iVar2 = thunk_FUN_805e5124(&DAT_806b7f30,param_1);
    iVar3 = FUN_805f599c(param_1 + (iVar2 == 0),&local_30,auStack_130);
    if (iVar3 != -1) {
      iVar3 = FUN_805f6770(local_30,0,0);
      if (iVar3 != -1) {
        iVar4 = FUN_805f6964(local_30,auStack_130,param_2,param_3);
        if (iVar4 == -1) {
LAB_805f52d0:
          FUN_805f65d4(iVar3);
          return -1;
        }
        if (iVar4 == -2) {
          do {
            iVar4 = FUN_805f6390(auStack_130,&local_2c);
            if (iVar4 == 0) goto LAB_805f52d0;
            if (auStack_130 == local_2c) {
              iVar4 = local_30;
            }
            else {
              FUN_805e52d0(auStack_130);
            }
            iVar4 = FUN_805f6964(iVar4,auStack_130,param_2,param_3);
            if ((iVar4 == -2) && (bVar1 = DAT_80917510 < iVar6, iVar6 = iVar6 + 1, bVar1)) {
              puVar5 = (undefined4 *)FUN_805f2470();
              *puVar5 = 0x40;
              iVar4 = -1;
            }
            if (iVar4 == -1) goto LAB_805f52d0;
          } while (iVar4 == -2);
        }
        FUN_805f66a8(iVar3,local_30,param_1 + (iVar2 == 0));
        return iVar3;
      }
    }
  }
  return -1;
}


/* 0x805f53c4 */

void FUN_805f53c4(void)

{
  FUN_805f69a8();
  return;
}


/* 0x805f53e0 */

undefined4 FUN_805f53e0(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_1 == 0 || param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_805f24e0(2);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_805f5214(param_1,0,0);
    if (iVar2 < 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_805f54a4(iVar2,10,param_2);
      FUN_805f53c4(iVar2);
    }
  }
  return uVar1;
}


/* 0x805f546c */

void FUN_805f546c(void)

{
  FUN_805f6a7c();
  return;
}


/* 0x805f5488 */

void FUN_805f5488(void)

{
  FUN_805f6b68();
  return;
}


/* 0x805f54a4 */

void FUN_805f54a4(void)

{
  FUN_805f6c54();
  return;
}


/* 0x805f54c0 */

int FUN_805f54c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_20 [2];

  if (param_3 == 1) {
    iVar1 = FUN_805f54a4(param_1,8,0);
    param_2 = param_2 + iVar1;
    if (iVar1 == -1) {
      return -1;
    }
  }
  else if (param_3 < 2) {
    if (param_3 != 0) {
      return -1;
    }
  }
  else {
    if (param_3 != 2) {
      return -1;
    }
    iVar1 = FUN_805f54a4(param_1,8,0);
    if ((iVar1 == -1) || (iVar2 = FUN_805f54a4(param_1,1,local_20), iVar2 == -1)) {
      return -1;
    }
    param_2 = param_2 + iVar1 + local_20[0];
  }
  iVar2 = FUN_805f54a4(param_1,7,param_2);
  iVar1 = -1;
  if (iVar2 == 0) {
    iVar1 = param_2;
  }
  return iVar1;
}


/* 0x805f55cc */

int FUN_805f55cc(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0;
  if (0 < (int)param_3) {
    if ((param_3 & 1) != 0) {
      iVar3 = *param_2;
      for (iVar6 = param_2[1]; 0 < iVar6; iVar6 = iVar6 - iVar4) {
        iVar4 = FUN_805f6a7c(param_1,iVar3,iVar6);
        if (iVar4 == -1) {
LAB_805f5644:
          if (iVar2 < 1) {
            return -1;
          }
          return iVar2;
        }
        if (iVar4 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar4;
        iVar3 = iVar3 + iVar4;
      }
      iVar6 = 1;
      param_2 = param_2 + 2;
      if ((int)param_3 < 2) {
        return iVar2;
      }
    }
    piVar5 = param_2;
    do {
      iVar4 = *param_2;
      for (iVar3 = piVar5[1]; 0 < iVar3; iVar3 = iVar3 - iVar1) {
        iVar1 = FUN_805f6a7c(param_1,iVar4,iVar3);
        if (iVar1 == -1) goto LAB_805f5644;
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar1;
        iVar4 = iVar4 + iVar1;
      }
      iVar4 = param_2[2];
      for (iVar3 = piVar5[3]; 0 < iVar3; iVar3 = iVar3 - iVar1) {
        iVar1 = FUN_805f6a7c(param_1,iVar4,iVar3);
        if (iVar1 == -1) goto LAB_805f5644;
        if (iVar1 == 0) {
          return iVar2;
        }
        iVar2 = iVar2 + iVar1;
        iVar4 = iVar4 + iVar1;
      }
      param_2 = param_2 + 4;
      iVar6 = iVar6 + 2;
      piVar5 = piVar5 + 4;
    } while (iVar6 < (int)param_3);
  }
  return iVar2;
}


/* 0x805f5744 */

int FUN_805f5744(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar7 = 0;
  iVar3 = 0;
  if (0 < (int)param_3) {
    uVar2 = param_3 & 3;
    if (uVar2 != 0) {
      if (1 < uVar2) {
        if (2 < uVar2) {
          iVar4 = *param_2;
          for (iVar7 = param_2[1]; 0 < iVar7; iVar7 = iVar7 - iVar5) {
            iVar5 = FUN_805f6b68(param_1,iVar4,iVar7);
            if (iVar5 == -1) goto LAB_805f57d0;
            iVar3 = iVar3 + iVar5;
            iVar4 = iVar4 + iVar5;
          }
          param_2 = param_2 + 2;
          iVar7 = 1;
        }
        iVar5 = *param_2;
        for (iVar4 = param_2[1]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
          iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
          if (iVar1 == -1) goto LAB_805f57d0;
          iVar3 = iVar3 + iVar1;
          iVar5 = iVar5 + iVar1;
        }
        param_2 = param_2 + 2;
        iVar7 = iVar7 + 1;
      }
      iVar5 = *param_2;
      for (iVar4 = param_2[1]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
        iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
        if (iVar1 == -1) {
LAB_805f57d0:
          if (iVar3 < 1) {
            return -1;
          }
          return iVar3;
        }
        iVar3 = iVar3 + iVar1;
        iVar5 = iVar5 + iVar1;
      }
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 2;
      if ((int)param_3 <= iVar7) {
        return iVar3;
      }
    }
    piVar6 = param_2;
    do {
      iVar5 = *piVar6;
      for (iVar4 = param_2[1]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
        iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
        if (iVar1 == -1) goto LAB_805f57d0;
        iVar3 = iVar3 + iVar1;
        iVar5 = iVar5 + iVar1;
      }
      iVar5 = piVar6[2];
      for (iVar4 = param_2[3]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
        iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
        if (iVar1 == -1) goto LAB_805f57d0;
        iVar3 = iVar3 + iVar1;
        iVar5 = iVar5 + iVar1;
      }
      iVar5 = piVar6[4];
      for (iVar4 = param_2[5]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
        iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
        if (iVar1 == -1) goto LAB_805f57d0;
        iVar3 = iVar3 + iVar1;
        iVar5 = iVar5 + iVar1;
      }
      iVar5 = piVar6[6];
      for (iVar4 = param_2[7]; 0 < iVar4; iVar4 = iVar4 - iVar1) {
        iVar1 = FUN_805f6b68(param_1,iVar5,iVar4);
        if (iVar1 == -1) goto LAB_805f57d0;
        iVar3 = iVar3 + iVar1;
        iVar5 = iVar5 + iVar1;
      }
      piVar6 = piVar6 + 8;
      iVar7 = iVar7 + 4;
      param_2 = param_2 + 8;
    } while (iVar7 < (int)param_3);
  }
  return iVar3;
}


/* 0x805f599c */

undefined4 FUN_805f599c(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_118 [256];
  undefined4 local_18 [2];

  FUN_80604a5c(auStack_118,0x100);
  iVar1 = FUN_805f8cf0(&DAT_80ae8ce0,param_1,auStack_118);
  if (iVar1 != -1) {
    iVar1 = FUN_805f6390(auStack_118,local_18);
    *param_2 = iVar1;
    if (iVar1 != 0) {
      FUN_805e52d0(param_3,local_18[0]);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805f5a28 */

undefined4 FUN_805f5a28(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int local_10 [2];

  local_10[0] = param_1;
  iVar1 = FUN_805f6390(param_1,local_10);
  if (iVar1 != 0) {
    if (local_10[0] == param_1) {
      uVar3 = 0xc0009;
    }
    else {
      uVar2 = FUN_805e5490(param_1);
      if (uVar2 < 0x100) {
        FUN_805e52d0(&DAT_80ae8ce0,param_1);
        return 0;
      }
      uVar3 = 0xc000a;
    }
    FUN_805f24e0(uVar3);
  }
  return 0xffffffff;
}


/* 0x805f5aac */

void FUN_805f5aac(undefined4 param_1)

{
  FUN_805e52d0(param_1,&DAT_80ae8ce0);
  return;
}


/* 0x805f5acc */

void FUN_805f5acc(void)

{
  FUN_805f5a28();
  return;
}


/* 0x805f5ae8 */

undefined4 FUN_805f5ae8(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)param_2 < 1) {
    uVar2 = 0x16;
  }
  else {
    iVar1 = FUN_805e5490(&DAT_80ae8ce0);
    uVar2 = 0x26;
    if (iVar1 + 1U <= param_2) {
      FUN_805e52d0(param_1,&DAT_80ae8ce0);
      return param_1;
    }
  }
  FUN_805f24e0(uVar2);
  return 0;
}


/* 0x805f5b68 */

undefined4 FUN_805f5b68(undefined4 param_1)

{
  FUN_805e52d0(param_1,&DAT_80ae8ce0);
  return param_1;
}


/* 0x805f5b98 */

undefined4 FUN_805f5b98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [256];
  undefined1 *local_18 [2];

  iVar1 = FUN_805f8cf0(&DAT_80ae8ce0,param_1,auStack_118);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    FUN_805f6390(auStack_118,local_18);
    if (local_18[0] == auStack_118) {
      FUN_805f24e0(0xc0009);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_805f88dc(auStack_118);
      FUN_805e52d0(&DAT_80ae8ce0,auStack_118);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x805f5c24 */

void FUN_805f5c24(undefined1 *param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = FUN_805f6390(&DAT_80ae8ce0,auStack_10);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_805e52d0(param_1,*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


/* 0x805f5c70 */

void FUN_805f5c70(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_10 [2];

  iVar1 = FUN_805f6390(&DAT_80ae8ce0,local_10);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    FUN_805e52d0(param_1,local_10[0]);
  }
  return;
}


/* 0x805f5cbc */

void FUN_805f5cbc(uint param_1,undefined4 param_2)

{
  if (param_1 < 3) {
    *(undefined4 *)(&DAT_80917514 + param_1 * 4) = param_2;
  }
  return;
}


/* 0x805f5cdc */

undefined4 FUN_805f5cdc(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 3) {
    uVar1 = *(undefined4 *)(&DAT_80917514 + param_1 * 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805f5d04 */

void FUN_805f5d04(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  if (param_2 < 3) {
    iVar1 = FUN_80614fdc();
    if (iVar1 != 0) {
      *(undefined4 *)(param_2 * 4 + iVar1 + 0xd0) = param_3;
    }
  }
  return;
}


/* 0x805f5d54 */

uint FUN_805f5d54(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 < 3) {
    iVar1 = FUN_80614fdc();
    if (iVar1 != 0) {
      uVar2 = *(uint *)(param_2 * 4 + iVar1 + 0xd0);
      if (uVar2 < 3) {
        return *(uint *)(&DAT_80917514 + uVar2 * 4);
      }
      return uVar2;
    }
  }
  return 0xffffffff;
}


/* 0x805f5dc0 */

bool FUN_805f5dc0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805f54a4(param_1,0x14,0);
  return iVar1 == 1;
}


/* 0x805f5df8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f5df8(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  DAT_80ae8ce0 = 0;
  _DAT_8091dd2c = param_2;
  _DAT_8091dd30 = param_1;
  _DAT_8091dd34 = FUN_805f84d4(param_2 << 4);
  if (_DAT_8091dd34 != 0) {
    FUN_80604a5c(_DAT_8091dd34,param_2 << 4);
    iVar4 = 0;
    if (0 < _DAT_8091dd2c) {
      do {
        FUN_805f65d4(iVar4 + 3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < _DAT_8091dd2c);
    }
    iVar4 = _DAT_8091dd30 << 5;
    _DAT_8091dd28 = FUN_805f84d4(iVar4);
    if (_DAT_8091dd28 != 0) {
      FUN_80604a5c(_DAT_8091dd28,iVar4);
      uVar1 = _DAT_8091dd30;
      iVar4 = _DAT_8091dd28;
      iVar5 = 0;
      if (0 < (int)_DAT_8091dd30) {
        uVar3 = _DAT_8091dd30 & 3;
        if (uVar3 == 0) {
          *(undefined4 *)(_DAT_8091dd28 + 0x1c) = 0;
          while( true ) {
            *(undefined4 *)(iVar4 + 0x3c) = 0;
            *(undefined4 *)(iVar4 + 0x5c) = 0;
            *(undefined4 *)(iVar4 + 0x7c) = 0;
            iVar5 = iVar5 + 4;
            iVar4 = iVar4 + 0x80;
            if ((int)uVar1 <= iVar5) break;
LAB_805f5f10:
            *(undefined4 *)(iVar4 + 0x1c) = 0;
          }
        }
        else {
          *(undefined4 *)(_DAT_8091dd28 + 0x1c) = 0;
          if (1 < uVar3) {
            iVar2 = iVar4;
            if (2 < uVar3) {
              iVar2 = iVar4 + 0x20;
              *(undefined4 *)(iVar4 + 0x3c) = 0;
            }
            iVar4 = iVar2 + 0x20;
            iVar5 = (2 < uVar3) + 1;
            *(undefined4 *)(iVar2 + 0x3c) = 0;
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 0x20;
          if (iVar5 < (int)uVar1) goto LAB_805f5f10;
        }
      }
      FUN_806110f4(&DAT_80917530,1,1);
      FUN_806065a4(&DAT_8091dd38);
      *(undefined1 **)(_DAT_8091dd28 + 0x14) = &LAB_805f5df0;
      FUN_805f628c(&DAT_8091754c,param_3,0);
      DAT_80917524 = 1;
      _DAT_8091dc60 = FUN_805f5d04;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805f5fac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f5fac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  FUN_805f6d70();
  iVar5 = 1;
  puVar2 = (undefined4 *)0x0;
  if (1 < _DAT_8091dd30) {
    uVar4 = _DAT_8091dd30 - 1U & 3;
    puVar2 = (undefined4 *)(_DAT_8091dd28 + 0x20);
    puVar3 = puVar2;
    if (uVar4 == 0) goto LAB_805f6070;
    if (1 < uVar4) {
      if (2 < uVar4) {
        if (*(int *)(_DAT_8091dd28 + 0x3c) == 0) {
          goto LAB_805f60c0;
        }
        puVar2 = (undefined4 *)(_DAT_8091dd28 + 0x40);
        iVar5 = 2;
      }
      if (puVar2[7] == 0) {
        goto LAB_805f60c0;
      }
      puVar2 = puVar2 + 8;
      iVar5 = iVar5 + 1;
    }
    iVar1 = puVar2[7];
    while (iVar1 != 0) {
      iVar5 = iVar5 + 1;
      puVar3 = puVar2 + 8;
      puVar2 = (undefined4 *)0x0;
      if (_DAT_8091dd30 <= iVar5) goto LAB_805f60c0;
LAB_805f6070:
      if (puVar3[7] == 0) {
        puVar2 = puVar3;
        goto LAB_805f60c0;
      }
      puVar2 = puVar3 + 8;
      iVar1 = iVar5 + 1;
      if (puVar3[0xf] == 0) {
LAB_805f60f4:
        iVar5 = iVar1;
        goto LAB_805f60c0;
      }
      puVar2 = puVar3 + 0x10;
      iVar1 = iVar5 + 2;
      if (puVar3[0x17] == 0) goto LAB_805f60f4;
      puVar2 = puVar3 + 0x18;
      iVar5 = iVar5 + 3;
      iVar1 = puVar3[0x1f];
    }
  }
LAB_805f60c0:
  if (puVar2 == (undefined4 *)0x0) {
    FUN_805f24e0(0xd0002);
    FUN_805f6d94();
    iVar5 = -1;
  }
  else {
    puVar2[7] = 1;
    *puVar2 = param_1;
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    puVar2[3] = param_4;
    puVar2[4] = param_5;
    puVar2[5] = param_6;
    puVar2[6] = param_7;
    FUN_805f6d94();
  }
  return iVar5;
}


/* 0x805f6144 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6144(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;

  puVar3 = (undefined4 *)(_DAT_8091dd28 + param_1 * 0x20);
  pcVar4 = (code *)puVar3[3];
  FUN_805f6d70();
  iVar2 = 0;
  if (0 < _DAT_8091dd2c) {
    do {
      piVar1 = (int *)(_DAT_8091dd34 + iVar2 * 0x10);
      if ((piVar1[3] != 0) && (*(short *)(*piVar1 + 8) == param_1)) {
        if (param_2 == 0) {
          FUN_805f6d94();
          return 0xffffffff;
        }
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(piVar1[1]);
        }
        FUN_805f65d4(iVar2 + 3);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < _DAT_8091dd2c);
  }
  piVar1 = _DAT_8091dd38;
  if (_DAT_8091dd38 == (int *)0x0) {
    puVar3[7] = 0;
  }
  else {
    do {
      if (*(short *)(piVar1 + 2) == param_1) {
        FUN_805f84f8(piVar1[3]);
        FUN_80620250(&DAT_8091dd38,piVar1);
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    puVar3[7] = 0;
  }
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  puVar3[6] = 0;
  FUN_805f6d94();
  return 0;
}


/* 0x805f628c */

undefined4 FUN_805f628c(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f6414(param_2);
  if ((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 0xc),param_2), iVar1 != 0)
     ) {
    iVar1 = FUN_805e5490(param_2);
    uVar2 = FUN_805f84d4(iVar1 + 1);
    *(undefined4 *)(param_1 + 0xc) = uVar2;
    *(undefined2 *)(param_1 + 8) = param_3;
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      FUN_805e52d0(*(int *)(param_1 + 0xc),param_2);
      FUN_805f6d70();
      FUN_80620204(&DAT_8091dd38,param_1);
      FUN_805f6d94();
      uVar2 = 0;
    }
  }
  else {
    FUN_805f24e0(0xd0006);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f634c */

void FUN_805f634c(int param_1)

{
  FUN_805f6d70();
  FUN_80620250(&DAT_8091dd38,param_1);
  FUN_805f6d94();
  FUN_805f84f8(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x805f6390 */

int FUN_805f6390(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f6414();
  if (iVar1 == 0) {
    iVar1 = FUN_805f6414(&DAT_80ae8ce0);
    *param_2 = param_1;
  }
  else {
    iVar2 = FUN_805e5490(*(undefined4 *)(iVar1 + 0xc));
    *param_2 = param_1 + iVar2;
  }
  if (iVar1 == 0) {
    FUN_805f24e0(0xd0001);
  }
  return iVar1;
}


/* 0x805f6414 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f6414(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  FUN_805f6d70();
  piVar5 = (int *)0x0;
  iVar4 = 0;
  for (piVar3 = (int *)_DAT_8091dd38; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    iVar1 = FUN_805e5490(piVar3[3]);
    iVar2 = FUN_805e5520(piVar3[3],param_1,iVar1);
    if ((iVar2 == 0) && (iVar4 < iVar1)) {
      iVar4 = iVar1;
      piVar5 = piVar3;
    }
  }
  FUN_805f6d94();
  return (int)piVar5;
}


/* 0x805f64dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f64dc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0);
  }
  iVar2 = param_1 - 3;
  if (((iVar2 < 0) || (_DAT_8091dd2c <= iVar2)) ||
     (iVar2 = iVar2 * 0x10 + _DAT_8091dd34, *(int *)(iVar2 + 0xc) == 0)) {
    FUN_805f24e0(0xd0003);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 4);
  }
  return uVar1;
}


/* 0x805f6558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6558(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0);
  }
  iVar2 = param_1 - 3;
  if (((iVar2 < 0) || (_DAT_8091dd2c <= iVar2)) ||
     (puVar3 = (undefined4 *)(iVar2 * 0x10 + _DAT_8091dd34), puVar3[3] == 0)) {
    FUN_805f24e0(0xd0003);
    uVar1 = 0;
  }
  else {
    uVar1 = *puVar3;
  }
  return uVar1;
}


/* 0x805f65d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f65d4(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = param_1;
  if (param_1 < 3) {
    uVar1 = FUN_805f5d54(0,param_1);
  }
  iVar2 = uVar1 - 3;
  if (((iVar2 < 0) || (_DAT_8091dd2c <= iVar2)) ||
     (piVar3 = (int *)(iVar2 * 0x10 + _DAT_8091dd34), piVar3[3] == 0)) {
    FUN_805f24e0(0xd0003);
    piVar3 = (int *)0x0;
  }
  if (piVar3 != (int *)0x0) {
    if (piVar3[2] != 0) {
      if (piVar3[2] == *(int *)(*piVar3 + 0xc)) {
        piVar3[2] = 0;
      }
      else {
        FUN_805f84f8();
        piVar3[2] = 0;
      }
    }
    if (DAT_8091752c == (code *)0x0) {
      piVar3[3] = 0;
    }
    else {
      (*DAT_8091752c)(param_1);
      piVar3[3] = 0;
    }
  }
  return;
}


/* 0x805f66a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f66a8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(_DAT_8091dd34 + param_1 * 0x10 + -0x30);
  if ((piVar2[2] != 0) && (piVar2[2] != *(int *)(param_2 + 0xc))) {
    FUN_805f84f8();
  }
  if (param_3 == 0) {
    piVar2[2] = 0;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_3,*(undefined4 *)(param_2 + 0xc));
    if (iVar1 == 0) {
      piVar2[2] = *(int *)(param_2 + 0xc);
    }
    else {
      iVar1 = FUN_805e5490(param_3);
      iVar1 = FUN_805f84d4(iVar1 + 1);
      piVar2[2] = iVar1;
      FUN_805e52d0(iVar1,param_3);
    }
  }
  *piVar2 = param_2;
  piVar2[1] = param_4;
  return;
}


/* 0x805f6770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f6770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  FUN_805f6d70();
  iVar4 = 0;
  if (0 < (int)_DAT_8091dd2c) {
    uVar3 = _DAT_8091dd2c & 3;
    iVar2 = 0;
    if (uVar3 == 0) goto LAB_805f67f0;
    iVar2 = 0;
    if (uVar3 < 2) goto LAB_805f6838;
    iVar2 = 0;
    if (uVar3 < 3) goto LAB_805f6820;
    iVar2 = _DAT_8091dd34;
    iVar1 = iVar4;
    if (*(int *)(_DAT_8091dd34 + 0xc) != 0) {
      iVar4 = 1;
      while( true ) {
        iVar2 = iVar4 << 4;
LAB_805f6820:
        iVar2 = _DAT_8091dd34 + iVar2;
        iVar1 = iVar4;
        if (*(int *)(iVar2 + 0xc) == 0) break;
        iVar4 = iVar4 + 1;
        iVar2 = iVar4 * 0x10;
LAB_805f6838:
        iVar2 = _DAT_8091dd34 + iVar2;
        iVar1 = iVar4;
        if (*(int *)(iVar2 + 0xc) == 0) break;
        iVar4 = iVar4 + 1;
        iVar2 = iVar4 * 0x10;
        if ((int)_DAT_8091dd2c <= iVar4) goto LAB_805f6858;
LAB_805f67f0:
        iVar2 = _DAT_8091dd34 + iVar2;
        iVar1 = iVar4;
        if (*(int *)(iVar2 + 0xc) == 0) break;
        iVar2 = _DAT_8091dd34 + (iVar4 + 1) * 0x10;
        iVar1 = iVar4 + 1;
        if (*(int *)(iVar2 + 0xc) == 0) break;
        iVar4 = iVar4 + 2;
      }
    }
    iVar4 = iVar1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 8) = 0;
  }
LAB_805f6858:
  iVar4 = iVar4 + 3;
  FUN_805f6d94();
  if (iVar4 < (int)_DAT_8091dd2c) {
    FUN_805f66a8(iVar4,param_1,param_2,param_3);
    if (DAT_80917528 != (code *)0x0) {
      (*DAT_80917528)(iVar4);
    }
  }
  else {
    FUN_805f24e0(0xd0004);
    iVar4 = -1;
  }
  return iVar4;
}


/* 0x805f68dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f68dc(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = *(code **)(*(short *)(param_1 + 8) * 0x20 + _DAT_8091dd28);
  if (pcVar1 == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


/* 0x805f6920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6920(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = *(code **)(*(short *)(param_1 + 8) * 0x20 + _DAT_8091dd28 + 4);
  if (pcVar1 == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


/* 0x805f6964 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6964(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = *(code **)(*(short *)(param_1 + 8) * 0x20 + _DAT_8091dd28 + 8);
  if (pcVar1 == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


/* 0x805f69a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f69a8(uint param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0);
  }
  iVar4 = param_1 - 3;
  if (((iVar4 < 0) || (_DAT_8091dd2c <= iVar4)) ||
     (piVar2 = (int *)(iVar4 * 0x10 + _DAT_8091dd34), piVar2[3] == 0)) {
    FUN_805f24e0(0xd0003);
    piVar2 = (int *)0x0;
  }
  uVar3 = 0xffffffff;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*(short *)(*piVar2 + 8) * 0x20 + _DAT_8091dd28 + 0xc);
    uVar3 = 0;
    if (pcVar1 != (code *)0x0) {
      uVar3 = (*pcVar1)(piVar2[1]);
    }
    FUN_805f65d4(param_1);
  }
  return uVar3;
}


/* 0x805f6a7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6a7c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0,param_1);
  }
  iVar4 = param_1 - 3;
  if (((iVar4 < 0) || (_DAT_8091dd2c <= iVar4)) ||
     (piVar5 = (int *)(iVar4 * 0x10 + _DAT_8091dd34), piVar5[3] == 0)) {
    FUN_805f24e0(0xd0003);
    piVar5 = (int *)0x0;
  }
  uVar1 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    pcVar2 = *(code **)(*(short *)(*piVar5 + 8) * 0x20 + _DAT_8091dd28 + 0x10);
    if (pcVar2 == (code *)0x0) {
      puVar3 = (undefined4 *)FUN_805f2470(piVar5,param_2);
      *puVar3 = 0x23;
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (*pcVar2)(piVar5[1],param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x805f6b68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6b68(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0,param_1);
  }
  iVar4 = param_1 - 3;
  if (((iVar4 < 0) || (_DAT_8091dd2c <= iVar4)) ||
     (piVar5 = (int *)(iVar4 * 0x10 + _DAT_8091dd34), piVar5[3] == 0)) {
    FUN_805f24e0(0xd0003);
    piVar5 = (int *)0x0;
  }
  uVar1 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    pcVar2 = *(code **)(*(short *)(*piVar5 + 8) * 0x20 + _DAT_8091dd28 + 0x14);
    if (pcVar2 == (code *)0x0) {
      puVar3 = (undefined4 *)FUN_805f2470(piVar5,param_2);
      *puVar3 = 0x23;
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = (*pcVar2)(piVar5[1],param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x805f6c54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6c54(uint param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;

  if (param_1 < 3) {
    param_1 = FUN_805f5d54(0,param_1);
  }
  iVar3 = param_1 - 3;
  if (((iVar3 < 0) || (_DAT_8091dd2c <= iVar3)) ||
     (piVar4 = (int *)(iVar3 * 0x10 + _DAT_8091dd34), piVar4[3] == 0)) {
    FUN_805f24e0(0xd0003);
    piVar4 = (int *)0x0;
  }
  if (piVar4 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 0x12) {
    FUN_805e52d0(param_3,piVar4[2]);
    uVar1 = 0;
  }
  else {
    pcVar2 = *(code **)(*(short *)(*piVar4 + 8) * 0x20 + _DAT_8091dd28 + 0x18);
    if (pcVar2 == (code *)0x0) {
      if (param_2 == 1) {
        *param_3 = 0;
        uVar1 = 0;
      }
      else {
        FUN_805f24e0(0xc0002);
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = (*pcVar2)(piVar4[1],param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x805f6d70 */

void FUN_805f6d70(void)

{
  FUN_80621c94(&DAT_80917530,0xffffffff);
  return;
}


/* 0x805f6d94 */

void FUN_805f6d94(void)

{
  FUN_80621a38(&DAT_80917530);
  return;
}


/* 0x805f6dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f6dc0(void)

{
  if (DAT_80917564 == 0) {
    _DAT_8091dc98 = FUN_805f6fdc;
    _DAT_8091dcf8 = FUN_805f6fb4;
    DAT_8091758c = FUN_805f7508;
    DAT_80917590 = FUN_805f74bc;
    PTR_FUN_80917594 = FUN_805f76dc;
    DAT_80917598 = 0x1b0;
    DAT_80917564 = 1;
  }
  return -(uint)(DAT_80917564 == 0);
}


/* 0x805f6e4c */

void FUN_805f6e4c(undefined4 param_1,undefined4 param_2)

{
  FUN_805f6dc0();
  FUN_805f7700(param_1,param_2);
  return;
}


/* 0x805f6e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f6e88(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;

  if ((DAT_80917564 == 0) && (iVar1 = FUN_805f6dc0(), iVar1 != 0)) {
    return 0xffffffff;
  }
  if (((uint)param_1 & 1) == 0) {
    puVar5 = (undefined *)*param_1;
    if ((puVar5 == PTR_DAT_8091757c) ||
       ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
      FUN_80621c94(param_1 + 3,0xffffffff);
      if ((param_2 & 0xf) != 0) {
        if ((param_2 & 1) != 0) {
          param_2 = param_2 | 0x20;
        }
        if ((param_2 & 2) != 0) {
          param_2 = param_2 | 0x60;
        }
        if ((param_2 & 4) != 0) {
          param_2 = param_2 | 0x80;
        }
        if ((param_2 & 8) != 0) {
          param_2 = param_2 | 0x180;
        }
      }
      if ((param_2 & 0x180) != 0) {
        param_2 = param_2 | 0x10;
      }
      param_1[0xc] = param_2;
      FUN_80621a38(param_1 + 3);
      return 0;
    }
    puVar2 = (uint *)FUN_805f2470();
    uVar4 = 0x3d0000;
  }
  else {
    if (_DAT_8091dd40 != (code *)0x0) {
      uVar3 = (*_DAT_8091dd40)((int)param_1 + _DAT_8091de14,param_2);
      return uVar3;
    }
    puVar2 = (uint *)FUN_805f2470();
    uVar4 = 0x580000;
  }
  *puVar2 = uVar4 | 1;
  return 0xffffffff;
}


/* 0x805f6fb4 */

void FUN_805f6fb4(undefined4 param_1,undefined4 param_2)

{
  FUN_805f7ba0(PTR_DAT_80917584,param_2,param_1);
  return;
}


/* 0x805f6fdc */

undefined4 FUN_805f6fdc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (DAT_80917448 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*DAT_80917448)();
  }
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x110005;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_805f6fb4(iVar1,param_1);
  }
  return uVar2;
}


/* 0x805f7050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f7050(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;

  iVar8 = param_2 + -0x10;
  if (((uint)param_1 & 1) == 0) {
    puVar5 = (undefined *)*param_1;
    if ((puVar5 == PTR_DAT_8091757c) ||
       ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
      if (param_2 == 0) {
        iVar8 = FUN_805f7e88(param_1,param_3);
        return iVar8;
      }
      if (param_3 == 0) {
        FUN_805f7efc(PTR_DAT_80917584,param_2);
        return 0;
      }
      FUN_80621c94(param_1 + 3,0xffffffff);
      uVar4 = (param_3 + 0xfU & 0xfffffff0) + 0x10 >> 1;
      if (uVar4 < (uint)param_1[0xb]) {
        uVar4 = param_1[0xb];
      }
      if (((param_1[0xc] & 0x10U) != 0) && (iVar3 = FUN_805f81ec(param_1,iVar8,0), iVar3 == 0)) {
        FUN_80621a38(param_1 + 3);
        FUN_805f7508(param_1,param_2,s_memPartRealloc_806b7fa0);
        return 0;
      }
      uVar6 = *(uint *)(param_2 + -0xc) >> 1;
      if (uVar6 < uVar4) {
        iVar3 = iVar8 + uVar6 * 2;
        if (((*(uint *)(iVar3 + 4) & 1) == 0) || (uVar6 + (*(uint *)(iVar3 + 4) >> 1) < uVar4)) {
          FUN_80621a38(param_1 + 3);
          iVar8 = FUN_805f7e88(param_1,param_3);
          if (iVar8 == 0) {
            return 0;
          }
          FUN_8061fd60(param_2,iVar8,(*(uint *)(param_2 + -0xc) & 0xfffffffe) - 0x10);
          FUN_805f7efc(param_1,param_2);
          return iVar8;
        }
        FUN_80620250(param_1 + 1,iVar3 + 0x10);
        bVar1 = DAT_8091742c != 0;
        *(uint *)(param_2 + -0xc) =
             *(uint *)(param_2 + -0xc) & 1 |
             ((*(uint *)(param_2 + -0xc) >> 1) + (*(uint *)(iVar3 + 4) >> 1)) * 2;
        if (bVar1) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            pcVar7 = (code *)0x0;
            if (param_1 != (int *)0x0) {
              pcVar7 = *(code **)(*param_1 + 0x30);
            }
            if (pcVar7 != (code *)0x0) {
              (*pcVar7)(0x2731,4,param_1,param_2,*(uint *)(param_2 + -0xc) & 0xfffffffe,param_3);
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x2731,2,param_1,param_1,param_2,*(uint *)(param_2 + -0xc) & 0xfffffffe
                             ,param_3,0);
          }
        }
        param_1[0xe] = param_1[0xe] + (*(uint *)(iVar3 + 4) >> 1);
        param_1[0x10] = param_1[0x10] + (*(uint *)(iVar3 + 4) >> 1);
        *(int *)((*(uint *)(param_2 + -0xc) & 0xfffffffe) + iVar8) = iVar8;
      }
      iVar8 = FUN_805f755c(iVar8,(*(uint *)(param_2 + -0xc) >> 1) - uVar4,param_1[0xb]);
      FUN_80621a38(param_1 + 3);
      if (iVar8 != 0) {
        FUN_805f7efc(param_1,iVar8 + 0x10);
        param_1[0xd] = param_1[0xd] + 1;
      }
      return param_2;
    }
    puVar2 = (uint *)FUN_805f2470();
    uVar4 = 0x3d0000;
  }
  else {
    if (_DAT_8091dd48 != (code *)0x0) {
      iVar8 = (*_DAT_8091dd48)((int)param_1 + _DAT_8091de14,param_2,param_3);
      return iVar8;
    }
    puVar2 = (uint *)FUN_805f2470();
    uVar4 = 0x580000;
  }
  *puVar2 = uVar4 | 1;
  return 0;
}


/* 0x805f73c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f73c8(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  uint uVar5;

  uVar5 = 0;
  if (((uint)param_1 & 1) == 0) {
    puVar3 = (undefined *)*param_1;
    if ((puVar3 == PTR_DAT_8091757c) ||
       ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
      FUN_80621c94(param_1 + 3,0xffffffff);
      for (piVar4 = (int *)param_1[1]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (uVar5 < (uint)piVar4[-3] >> 1) {
          uVar5 = (uint)piVar4[-3] >> 1;
        }
      }
      FUN_80621a38(param_1 + 3);
      return uVar5 * 2 + -0x10;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar5 = 0x3d0000;
  }
  else {
    if (_DAT_8091dd44 != (code *)0x0) {
      iVar2 = (*_DAT_8091dd44)((int)param_1 + _DAT_8091de14);
      return iVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar5 = 0x580000;
  }
  *puVar1 = uVar5 | 1;
  return -1;
}


/* 0x805f74bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f74bc(int param_1,undefined4 param_2)

{
  if ((_DAT_8091dc74 != (code *)0x0) && ((*(uint *)(param_1 + 0x30) & 0x20) != 0)) {
    (*_DAT_8091dc74)(PTR_s_memPartAlloc__block_too_big____d_80917568,param_2,param_1,0,0,0,0);
  }
  return;
}


/* 0x805f7508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f7508(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((_DAT_8091dc74 != (code *)0x0) && ((*(uint *)(param_1 + 0x30) & 0x80) != 0)) {
    (*_DAT_8091dc74)(PTR_s__s__invalid_block___x_in_partiti_8091756c,param_3,param_2,param_1,0,0,0);
  }
  return;
}


/* 0x805f755c */

int * FUN_805f755c(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;

  if (param_3 <= param_2) {
    uVar2 = (*(uint *)(param_1 + 4) >> 1) - param_2;
    if (param_3 <= uVar2) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 1 | uVar2 * 2;
      piVar1 = (int *)(param_1 + uVar2 * 2);
      param_2 = param_2 * 2;
      *piVar1 = param_1;
      piVar1[1] = piVar1[1] & 1U | param_2;
      piVar1[1] = param_2 | *(uint *)(param_1 + 4) & 1;
      *(int **)(param_2 + (int)piVar1) = piVar1;
      return piVar1;
    }
  }
  return (int *)0x0;
}


/* 0x805f75f4 */

void FUN_805f75f4(void)

{
  FUN_805f6e88();
  return;
}


/* 0x805f7610 */

int FUN_805f7610(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_805f7e88(PTR_DAT_80917584,param_1 * param_2);
  if (iVar1 != 0) {
    FUN_80604a5c(iVar1,param_1 * param_2);
  }
  return iVar1;
}


/* 0x805f7664 */

void FUN_805f7664(undefined4 param_1,undefined4 param_2)

{
  FUN_805f7050(PTR_DAT_80917584,param_1,param_2);
  return;
}


/* 0x805f769c */

void FUN_805f769c(void)

{
  FUN_805f7efc();
  return;
}


/* 0x805f76b8 */

void FUN_805f76b8(void)

{
  FUN_805f73c8(PTR_DAT_80917584);
  return;
}


/* 0x805f76dc */

void FUN_805f76dc(int param_1)

{
  FUN_80612124(param_1 + 0xc,DAT_80917560);
  return;
}


/* 0x805f7700 */

int FUN_805f7700(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  if (DAT_80917614 == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_8091757c,0x44,0,FUN_805f77bc,FUN_805f78b0,FUN_805f795c);
    if (iVar1 == 0) {
      *(undefined **)(PTR_DAT_8091757c + 0x24) = PTR_DAT_80917580;
      FUN_805e9150();
      FUN_805f78b0(&DAT_8091759c,param_1,param_2);
      DAT_80917614 = 1;
    }
  }
  return -(uint)(DAT_80917614 == 0);
}


/* 0x805f77bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805f77bc(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;

  piVar1 = (int *)FUN_805f86c0(PTR_DAT_8091757c);
  if (piVar1 != (int *)0x0) {
    FUN_805f78b0(piVar1,param_1,param_2);
  }
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
      pcVar2 = (code *)0x0;
      if (piVar1 != (int *)0x0) {
        pcVar2 = *(code **)(*piVar1 + 0x30);
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(0x2730,2,piVar1,param_2);
      }
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x2730,2,piVar1,piVar1,param_2,0,0,0);
    }
  }
  return piVar1;
}


/* 0x805f78b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f78b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;

  FUN_80620104(param_1,0x44,0);
  uVar1 = DAT_80917598;
  puVar2 = PTR_FUN_80917594;
  *(undefined4 *)(param_1 + 0x2c) = 0x10;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  (*(code *)puVar2)(param_1);
  FUN_806065a4(param_1 + 4);
  if (_DAT_8091dd14 == 0) {
    puVar2 = PTR_DAT_8091757c;
  }
  else {
    puVar2 = PTR_DAT_80917580;
  }
  FUN_805f8768(param_1,puVar2);
  FUN_805f7988(param_1,param_2,param_3);
  return;
}


/* 0x805f795c */

undefined4 FUN_805f795c(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0x110004;
  return 0xffffffff;
}


/* 0x805f7988 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f7988(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined *puVar5;

  if (((uint)param_1 & 1) == 0) {
    puVar5 = (undefined *)*param_1;
    if ((puVar5 == PTR_DAT_8091757c) ||
       ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
      puVar1 = (undefined4 *)(param_2 + 0xfU & 0xfffffff0);
      if (param_3 < (uint)((int)puVar1 - param_2)) {
        param_3 = 0;
      }
      else {
        param_3 = param_3 - ((int)puVar1 - param_2);
      }
      param_3 = param_3 & 0xfffffff0;
      if (param_1[0xb] * 2 + 0x30U <= param_3) {
        *puVar1 = 0;
        puVar1[1] = 0x10;
        puVar1[4] = puVar1;
        puVar1[5] = param_3 - 0x20 | 1;
        puVar2 = (undefined4 *)((int)(puVar1 + 4) + (param_3 - 0x20));
        *puVar2 = puVar1 + 4;
        puVar2[1] = 0x10;
        FUN_80621c94(param_1 + 3,0xffffffff);
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            pcVar3 = (code *)0x0;
            if (param_1 != (int *)0x0) {
              pcVar3 = *(code **)(*param_1 + 0x30);
            }
            if (pcVar3 != (code *)0x0) {
              (*pcVar3)(0x2732,2,param_1,param_3);
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x2732,2,param_1,param_1,param_3,0,0,0);
          }
        }
        FUN_806201c0(param_1 + 1,0,puVar1 + 8);
        param_1[10] = param_1[10] + (param_3 >> 1);
        FUN_80621a38(param_1 + 3);
        return 0;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar4 = 0x110002;
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar4 = 0x3d0001;
    }
  }
  else {
    if (DAT_80917570 != (code *)0x0) {
      uVar4 = (*DAT_80917570)((int)param_1 + _DAT_8091de14,param_2,param_3);
      return uVar4;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x580001;
  }
  *puVar1 = uVar4;
  return 0xffffffff;
}


/* 0x805f7ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f7ba0(int *param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;

  puVar5 = (undefined *)*param_1;
  if ((puVar5 == PTR_DAT_8091757c) ||
     ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
    uVar11 = (param_2 + 0xfU & 0xfffffff0) + 0x10 >> 1;
    if (uVar11 < (uint)param_1[0xb]) {
      uVar11 = param_1[0xb];
    }
    FUN_80621c94(param_1 + 3,0xffffffff);
    for (piVar10 = (int *)param_1[1]; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
      while ((uint)piVar10[-3] >> 1 <= uVar11 + (param_3 >> 1)) {
        if (param_3 == 0) {
          trap(0x1c00);
        }
        if ((((uint)piVar10 % param_3 == 0) && ((uint)piVar10[-3] >> 1 == uVar11)) ||
           (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0)) break;
      }
      if (piVar10 == (int *)0x0) break;
      iVar3 = piVar10[-4];
      iVar6 = piVar10[-3];
      iVar8 = piVar10[-2];
      iVar9 = piVar10[-1];
      iVar4 = FUN_805f8340(param_1,piVar10 + -4,uVar11,param_1[0xb],param_3);
      if (iVar4 != 0) {
        bVar1 = DAT_8091742c != 0;
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
        if (bVar1) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            pcVar7 = (code *)0x0;
            if (param_1 != (int *)0x0) {
              pcVar7 = *(code **)(*param_1 + 0x30);
            }
            if (pcVar7 != (code *)0x0) {
              (*pcVar7)(0x272e,4,param_1,iVar4 + 0x10,*(uint *)(iVar4 + 4) & 0xfffffffe,param_2);
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x272e,2,param_1,param_1,iVar4 + 0x10,*(uint *)(iVar4 + 4) & 0xfffffffe
                             ,param_2,0,iVar3,iVar6,iVar8,iVar9);
          }
        }
        param_1[0xd] = param_1[0xd] + 1;
        param_1[0xf] = param_1[0xf] + 1;
        param_1[0xe] = param_1[0xe] + (*(uint *)(iVar4 + 4) >> 1);
        param_1[0x10] = param_1[0x10] + (*(uint *)(iVar4 + 4) >> 1);
        FUN_80621a38(param_1 + 3);
        return iVar4 + 0x10;
      }
    }
    FUN_80621a38(param_1 + 3);
    if (DAT_80917590 != (code *)0x0) {
      (*DAT_80917590)(param_1,param_2);
    }
    FUN_805f24e0(0x110001);
    if (((param_1[0xc] & 0x40U) != 0) && ((*(uint *)(_DAT_8091ddf8 + 0x38) & 2) == 0)) {
      FUN_80613e10(0);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
  }
  return 0;
}


/* 0x805f7e88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f7e88(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_1 & 1) == 0) {
    uVar2 = FUN_805f7ba0(param_1,param_2,DAT_80917588);
  }
  else if (DAT_80917578 == (code *)0x0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x580001;
    uVar2 = 0;
  }
  else {
    uVar2 = (*DAT_80917578)(param_1 + _DAT_8091de14);
  }
  return uVar2;
}


/* 0x805f7efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f7efc(int *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  if (((uint)param_1 & 1) == 0) {
    puVar5 = (undefined *)*param_1;
    if ((puVar5 == PTR_DAT_8091757c) ||
       ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_8091757c + 0x24))))) {
      if (param_2 != 0) {
        FUN_80621c94(param_1 + 3,0xffffffff);
        piVar9 = (int *)(param_2 + -0x10);
        if (((param_1[0xc] & 0x10U) != 0) && (iVar3 = FUN_805f81ec(param_1,piVar9,0), iVar3 == 0)) {
          FUN_80621a38(param_1 + 3);
          if (DAT_8091758c != (code *)0x0) {
            (*DAT_8091758c)(param_1,param_2,s_memPartFree_806b7fb0);
          }
          if (((param_1[0xc] & 0x100U) != 0) && ((*(uint *)(_DAT_8091ddf8 + 0x38) & 2) == 0)) {
            FUN_80613e10(0);
          }
          FUN_805f24e0(0x110003);
          return 0xffffffff;
        }
        if (DAT_8091742c != 0) {
          if ((_DAT_8091dcdc & 0x10000007) == 0x10000007) {
            pcVar6 = (code *)0x0;
            if (param_1 != (int *)0x0) {
              pcVar6 = *(code **)(*param_1 + 0x30);
            }
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(0x272f,3,param_1,param_2,*(uint *)(param_2 + -0xc) & 0xfffffffe);
            }
          }
          if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
            (*_DAT_8091dc40)(0x272f,2,param_1,param_1,param_2,*(uint *)(param_2 + -0xc) & 0xfffffffe
                             ,0,0);
          }
        }
        uVar4 = *(uint *)(param_2 + -0xc);
        if ((*(uint *)(*piVar9 + 4) & 1) == 0) {
          *(uint *)(param_2 + -0xc) = uVar4 | 1;
          FUN_806201c0(param_1 + 1,0,param_2);
        }
        else {
          *(uint *)(param_2 + -0xc) = uVar4 & 0xfffffffe;
          piVar9 = (int *)*piVar9;
          piVar9[1] = piVar9[1] & 1U | (((uint)piVar9[1] >> 1) + (uVar4 >> 1)) * 2;
        }
        uVar8 = (uint)piVar9[1] >> 1;
        uVar7 = *(uint *)((int)piVar9 + uVar8 * 2 + 4);
        if ((uVar7 & 1) != 0) {
          piVar9[1] = piVar9[1] & 1U | (uVar8 + (uVar7 >> 1)) * 2;
          FUN_80620250(param_1 + 1,(int)piVar9 + uVar8 * 2 + 0x10);
        }
        *(int **)((piVar9[1] & 0xfffffffeU) + (int)piVar9) = piVar9;
        param_1[0xd] = param_1[0xd] + -1;
        param_1[0xe] = param_1[0xe] - (uVar4 >> 1);
        FUN_80621a38(param_1 + 3);
      }
      return 0;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar4 = 0x3d0000;
  }
  else {
    if (DAT_80917574 != (code *)0x0) {
      uVar2 = (*DAT_80917574)((int)param_1 + _DAT_8091de14,param_2);
      return uVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar4 = 0x580000;
  }
  *puVar1 = uVar4 | 1;
  return 0xffffffff;
}


/* 0x805f81ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_805f81ec(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc90)(0x39);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
    }
  }
  *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
  FUN_80621a38(param_1 + 0xc);
  bVar3 = false;
  if (((uint)param_2 & 0xf) == 0) {
    uVar1 = (uint)param_2[1] >> 1;
    uVar2 = uVar1 * 2;
    if (((((uVar2 & 0xf) == 0) && (uVar1 <= *(uint *)(param_1 + 0x28))) &&
        ((param_2[1] & 1U) == param_3)) && (param_2 == *(int **)(uVar2 + (int)param_2))) {
      bVar3 = param_2 == (int *)(*param_2 + (*(uint *)(*param_2 + 4) & 0xfffffffe));
    }
  }
  FUN_80621c94(param_1 + 0xc,0xffffffff);
  FUN_80614880();
  return bVar3;
}


/* 0x805f8340 */

int FUN_805f8340(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_2 + (*(uint *)(param_2 + 4) & 0xfffffffe);
  uVar2 = iVar5 + (param_3 + -8) * -2 & -param_5;
  iVar4 = uVar2 - 0x10;
  uVar1 = (iVar4 - param_2) / 2;
  if (uVar1 < param_4) {
    if (iVar4 != param_2) {
      return 0;
    }
    FUN_80620250(param_1 + 4,uVar2);
  }
  else {
    *(int *)(uVar2 - 0x10) = param_2;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 1 | uVar1 << 1;
  }
  if ((uint)((iVar5 - iVar4) + param_3 * -2) < param_4 << 1) {
    uVar1 = (iVar5 - uVar2) + 0x10;
    *(uint *)(uVar2 - 0xc) = uVar1 | 1;
    *(int *)((uVar1 & 0xfffffffe) + iVar4) = iVar4;
  }
  else {
    *(uint *)(uVar2 - 0xc) = param_3 * 2 | 1;
    piVar3 = (int *)(iVar4 + param_3 * 2);
    piVar3[1] = piVar3[1] & 1U | iVar5 - (int)piVar3 & 0xfffffffeU;
    *piVar3 = iVar4;
    piVar3[1] = piVar3[1] | 1;
    FUN_80620204(param_1 + 4,piVar3 + 4);
    *(int **)((piVar3[1] & 0xfffffffeU) + (int)piVar3) = piVar3;
  }
  return iVar4;
}


/* 0x805f84a8 */

void FUN_805f84a8(undefined4 param_1,undefined4 param_2)

{
  FUN_805f7988(&DAT_8091759c,param_1,param_2);
  return;
}


/* 0x805f84d4 */

void FUN_805f84d4(undefined4 param_1)

{
  FUN_805f7e88(&DAT_8091759c,param_1);
  return;
}


/* 0x805f84f8 */

void FUN_805f84f8(undefined4 param_1)

{
  FUN_805f7efc(&DAT_8091759c,param_1);
  return;
}


/* 0x805f851c */

void FUN_805f851c(int param_1)

{
  FUN_806110f4(param_1 + 0xc,1,1);
  return;
}


/* 0x805f8540 */

undefined4 FUN_805f8540(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  if ((*(undefined **)((int)param_1 + *(int *)(PTR_DAT_809184c0 + 0x1c)) == PTR_DAT_809184c0) ||
     (*(undefined **)((int)param_1 + *(int *)(PTR_DAT_809184c0 + 0x1c)) ==
      *(undefined **)(PTR_DAT_809184c0 + 0x24))) {
    puVar1 = (undefined4 *)PTR_DAT_809184c0;
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar3 = (undefined *)*puVar1;
  if ((puVar3 == PTR_DAT_80917030) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
    if ((code *)puVar1[0xb] != (code *)0x0) {
      uVar2 = (*(code *)puVar1[0xb])();
      return uVar2;
    }
    FUN_805f24e0(0x3d0005);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805f85f4 */

int FUN_805f85f4(undefined4 *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;

  if (DAT_80917500 < 1) {
    puVar4 = (undefined *)*param_1;
    if ((puVar4 == PTR_DAT_80917030) ||
       ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
      iVar2 = FUN_805f7e88(param_1[1],param_1[2] + param_2);
      if (iVar2 == 0) {
        return 0;
      }
      param_1[3] = param_1[3] + 1;
      if (param_3 != (int *)0x0) {
        *param_3 = iVar2 + param_1[2];
      }
      return iVar2;
    }
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x3d0000;
  }
  else {
    puVar1 = (uint *)FUN_805f2470();
    uVar3 = 0x430000;
  }
  *puVar1 = uVar3 | 1;
  return 0;
}


/* 0x805f86c0 */

void FUN_805f86c0(undefined4 param_1)

{
  FUN_805f85f4(param_1,0,0);
  return;
}


/* 0x805f86e0 */

undefined4 FUN_805f86e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917030) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
    iVar2 = FUN_805f7efc(param_1[1]);
    if (iVar2 == 0) {
      param_1[4] = param_1[4] + 1;
      return 0;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805f8768 */

void FUN_805f8768(int *param_1,int param_2)

{
  *param_1 = param_2;
  *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
  return;
}


/* 0x805f877c */

void FUN_805f877c(int *param_1)

{
  *(int *)(*param_1 + 0x18) = *(int *)(*param_1 + 0x18) + 1;
  *param_1 = 0;
  return;
}


/* 0x805f87a0 */

void FUN_805f87a0(char *param_1,undefined4 *param_2,undefined1 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  iVar6 = 0;
  if (*param_1 != '\0') {
    pcVar4 = param_1;
    puVar5 = param_3;
    puVar7 = param_2;
    do {
      for (; (cVar1 = *pcVar4, cVar1 != '/' && cVar1 != '\\' && (cVar1 != '\0'));
          pcVar4 = pcVar4 + 1) {
      }
      iVar3 = (int)pcVar4 - (int)param_1;
      if (param_1 == pcVar4) {
        param_1 = param_1 + 1;
        pcVar4 = pcVar4 + 1;
      }
      else {
        FUN_8061fd60(param_1,puVar5,iVar3);
        puVar5[iVar3] = 0;
        *puVar7 = puVar5;
        puVar5 = puVar5 + iVar3 + 1;
        puVar7 = puVar7 + 1;
        iVar6 = iVar6 + 1;
        param_1 = pcVar4 + (*pcVar4 == '/' || *pcVar4 == '\\');
        pcVar4 = param_1;
      }
    } while (*param_1 != '\0');
  }
  uVar2 = DAT_806b7fc1;
  iVar3 = iVar6 << 2;
  if (iVar6 == 0) {
    *param_3 = DAT_806b7fc0;
    param_3[1] = uVar2;
    *param_2 = param_3;
    iVar3 = 4;
  }
  *(undefined4 *)(iVar3 + (int)param_2) = 0;
  return;
}


/* 0x805f88dc */

void FUN_805f88dc(undefined4 param_1)

{
  undefined1 auStack_290 [128];
  undefined1 auStack_210 [256];
  char local_110 [256];
  char *local_10 [2];

  FUN_805f6390(param_1,local_10);
  FUN_805f87a0(local_10[0],auStack_290,auStack_210);
  FUN_805f8968(auStack_290);
  local_110[0] = *local_10[0];
  if (local_110[0] == '/' || local_110[0] == '\\') {
    local_110[1] = 0;
  }
  else {
    local_110[0] = '\0';
  }
  FUN_805f8ac0(auStack_290,0,local_110);
  FUN_805e52d0(local_10[0],local_110);
  return;
}


/* 0x805f8968 */

void FUN_805f8968(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;

  puVar6 = (undefined1 *)*param_1;
  puVar7 = param_1;
  do {
    if (puVar6 == (undefined1 *)0x0) {
      return;
    }
    iVar2 = thunk_FUN_805e5124(puVar6,&DAT_806b7fc0);
    if (iVar2 == 0) {
      *puVar6 = 0;
    }
    else {
      iVar2 = thunk_FUN_805e5124(puVar6,&DAT_806b7fc4);
      if (iVar2 == 0) {
        puVar4 = puVar7 + -1;
        *puVar6 = 0;
        if (param_1 <= puVar4) {
          uVar5 = ((int)param_1 + -1) - (int)puVar4 & 0xf;
          if ((int)param_1 + -1 < (int)puVar4) {
            if (uVar5 == 0) goto LAB_805f8a4c;
            if (0xb < uVar5) goto LAB_805f8a30;
            if (uVar5 < 8) {
              if (uVar5 < 4) goto LAB_805f8a4c;
              pcVar3 = (char *)puVar7[-1];
              puVar4 = puVar7 + -2;
              if (*pcVar3 == '\0') goto LAB_805f8a20;
            }
            else {
LAB_805f8a20:
              pcVar3 = (char *)*puVar4;
              puVar4 = puVar4 + -1;
              if (*pcVar3 == '\0') goto LAB_805f8a30;
            }
          }
          else {
LAB_805f8a30:
            pcVar3 = (char *)*puVar4;
            puVar4 = puVar4 + -1;
            cVar1 = *pcVar3;
            while (cVar1 == '\0') {
              if (puVar4 < param_1) goto LAB_805f8a9c;
LAB_805f8a4c:
              if (*(char *)*puVar4 != '\0') {
                *(char *)*puVar4 = '\0';
                goto LAB_805f8a9c;
              }
              if (*(char *)puVar4[-1] != '\0') {
                *(char *)puVar4[-1] = '\0';
                goto LAB_805f8a9c;
              }
              if (*(char *)puVar4[-2] != '\0') {
                *(char *)puVar4[-2] = '\0';
                goto LAB_805f8a9c;
              }
              pcVar3 = (char *)puVar4[-3];
              puVar4 = puVar4 + -4;
              cVar1 = *pcVar3;
            }
          }
          *pcVar3 = '\0';
        }
      }
    }
LAB_805f8a9c:
    puVar7 = puVar7 + 1;
    puVar6 = (undefined1 *)*puVar7;
  } while( true );
}


/* 0x805f8ac0 */

undefined4 FUN_805f8ac0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;

  iVar1 = FUN_805e5490(param_3);
  bVar5 = false;
  if (iVar1 < 0x100) {
    puVar4 = (undefined1 *)(iVar1 + param_3);
    if ((0 < iVar1) && (puVar4[-1] != '/' && puVar4[-1] != '\\')) {
      bVar5 = true;
      *puVar4 = 0x2f;
      puVar4[1] = 0;
    }
    if (param_1 != (undefined4 *)0x0) {
      if (((int)param_1 < 0) && (((-(int)param_1 & 7U) == 0 || (4 < (-(int)param_1 & 7U))))) {
        do {
          if ((char *)*param_1 == (char *)0x0 || param_1 == param_2) break;
          if (*(char *)*param_1 != '\0') {
            iVar3 = FUN_805e5490();
            if (0x100 < iVar1 + iVar3 + 1U) goto LAB_805f8afc;
            iVar1 = 0;
            FUN_805e5090(param_3,*param_1);
            FUN_805e5090(param_3,&DAT_806b7fc8);
            bVar5 = true;
          }
          if ((char *)param_1[1] == (char *)0x0 || param_1 + 1 == param_2) break;
          if (*(char *)param_1[1] != '\0') {
            iVar3 = FUN_805e5490();
            if (0x100 < iVar1 + iVar3 + 1U) goto LAB_805f8afc;
            iVar1 = 0;
            FUN_805e5090(param_3,param_1[1]);
            FUN_805e5090(param_3,&DAT_806b7fc8);
            bVar5 = true;
          }
          param_1 = param_1 + 2;
joined_r0x805f8bd0:
        } while (param_1 != (undefined4 *)0x0);
      }
      else if ((char *)*param_1 != (char *)0x0 && param_1 != param_2) {
        if (*(char *)*param_1 == '\0') {
LAB_805f8bd0:
          param_1 = param_1 + 1;
          goto joined_r0x805f8bd0;
        }
        iVar3 = FUN_805e5490();
        if (iVar1 + iVar3 + 1U < 0x101) {
          iVar1 = 0;
          FUN_805e5090(param_3,*param_1);
          FUN_805e5090(param_3,&DAT_806b7fc8);
          bVar5 = true;
          goto LAB_805f8bd0;
        }
        goto LAB_805f8afc;
      }
    }
    uVar2 = 0;
    if (bVar5) {
      iVar1 = FUN_805e5490(param_3);
      *(undefined1 *)(iVar1 + param_3 + -1) = 0;
      uVar2 = 0;
    }
  }
  else {
LAB_805f8afc:
    FUN_805f24e0(0xc000a);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805f8cf0 */

undefined4 FUN_805f8cf0(char *param_1,char *param_2,undefined1 *param_3)

{
  int iVar1;
  char *local_18 [2];

  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_805e52d0(param_3,param_1);
  }
  else if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_805e52d0(param_3,param_2);
  }
  else {
    FUN_805f6390(param_2,local_18);
    if (local_18[0] == param_2) {
      *param_3 = 0;
      if ((*param_1 != '/') && (FUN_805f6390(param_1,local_18), local_18[0] != param_1)) {
        FUN_805e54c0(param_3,param_1,(int)local_18[0] - (int)param_1);
        param_1 = local_18[0];
      }
      iVar1 = thunk_FUN_80604a88(&DAT_806b7fcc,*param_2);
      if ((iVar1 == 0) && (*param_1 != '\0')) {
        FUN_805f8e3c(param_3,param_1,0xff);
        iVar1 = FUN_805e5490(param_1);
        if (param_1[iVar1 + -1] != '/') {
          FUN_805f8e3c(param_3,&DAT_806b7fc8,0xff);
        }
      }
      FUN_805f8e3c(param_3,param_2,0xff);
    }
    else {
      FUN_805e52d0(param_3,param_2);
    }
  }
  return 0;
}


/* 0x805f8e3c */

int FUN_805f8e3c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e5490();
  if (iVar1 < param_3) {
    iVar2 = FUN_805e5490(param_2);
    if (param_3 - iVar1 < iVar2) {
      iVar2 = param_3 - iVar1;
    }
    FUN_8061fd60(param_2,param_1 + iVar1,iVar2);
    *(undefined1 *)(param_1 + iVar1 + iVar2) = 0;
  }
  return param_1;
}


/* 0x805f8ed4 */

int FUN_805f8ed4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f8f2c();
  iVar2 = iVar1 + 1;
  if (iVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}


/* 0x805f8f04 */

void FUN_805f8f04(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805f8ed4();
  *param_2 = uVar1;
  return;
}


/* 0x805f8f2c */

uint FUN_805f8f2c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_80604ab8(param_1,0x2f);
  uVar2 = FUN_80604ab8(param_1,0x5c);
  if (uVar2 <= uVar1) {
    uVar2 = uVar1;
  }
  return uVar2;
}


/* 0x805f8f78 */

void FUN_805f8f78(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;

  if (param_1 == 0) {
    *param_3 = DAT_806b7fd4;
    *param_2 = DAT_806b7fd4;
  }
  else {
    iVar1 = FUN_805f8f2c();
    if (iVar1 == 0) {
      FUN_805e52d0(param_3,param_1);
      *param_2 = DAT_806b7fd4;
    }
    else {
      FUN_805e5570(param_2,param_1,iVar1 - param_1);
      param_2[iVar1 - param_1] = 0;
      FUN_805e52d0(param_3,iVar1 + 1);
    }
  }
  return;
}


/* 0x805f9030 */

int FUN_805f9030(void)

{
  if (DAT_80917654 == 0) {
    DAT_80917654 = FUN_805f5fac(0,0,FUN_805f918c,0,FUN_805f91d8,FUN_805f9228,FUN_805f9394);
  }
  return -(uint)(DAT_80917654 == -1);
}


/* 0x805f90a8 */

undefined4 FUN_805f90a8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (DAT_80917654 < 1) {
    FUN_805f24e0(0xc0001);
  }
  else {
    iVar1 = FUN_805f84d4(param_2 * (param_3 + 0x17U & 0xfffffff0) + 0xc0);
    if (iVar1 != 0) {
      iVar2 = FUN_8060f928(iVar1 + 0x10,param_2,param_3,DAT_80917650,iVar1 + 0xc0);
      if (iVar2 == 0) {
        FUN_805fa414(iVar1 + 0x68);
        iVar2 = FUN_805f628c(iVar1,param_1,DAT_80917654);
        if (iVar2 == 0) {
          return 0;
        }
      }
      FUN_805f84f8(iVar1);
    }
  }
  return 0xffffffff;
}


/* 0x805f918c */

undefined4 FUN_805f918c(undefined4 param_1,int param_2)

{
  int iVar1;

  if ((param_2 != 0) && (iVar1 = FUN_805e5490(), iVar1 != 0)) {
    FUN_805f24e0(0xc0009);
    param_1 = 0xffffffff;
  }
  return param_1;
}


/* 0x805f91d8 */

int FUN_805f91d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806103a8(param_1 + 0x10,param_2,param_3,0xffffffff);
  iVar2 = -1;
  if (iVar1 != -1) {
    FUN_805fa1b4(param_1 + 0x68,1);
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x805f9228 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805f9228(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (DAT_80917500 < 1) {
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
        (*_DAT_8091dc90)(0x39);
      }
      if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
        (*_DAT_8091dc40)(0x39,0,0,0,0,0,0,0);
      }
    }
    *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + 1;
  }
  iVar1 = FUN_80610020(param_1 + 0x10,param_2,param_3,-(uint)(DAT_80917500 < 1),0);
  if (iVar1 == 0) {
    if (DAT_80917500 < 1) {
      FUN_80621c94(param_1 + 0x68,0xffffffff);
      FUN_80614880();
    }
    FUN_805fa1b4(param_1 + 0x68,0);
    if (DAT_80917500 < 1) {
      FUN_80621a38(param_1 + 0x68);
    }
  }
  else {
    param_3 = 0xffffffff;
    if (DAT_80917500 < 1) {
      FUN_80614880();
      param_3 = 0xffffffff;
    }
  }
  return param_3;
}


/* 0x805f9394 */

undefined4 FUN_805f9394(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [36];
  undefined4 local_24;
  undefined4 *local_1c;

  uVar3 = 0;
  switch(param_2) {
  case 1:
    FUN_80604a5c(auStack_48,0x30);
    local_24 = 1;
    *param_3 = 0;
    local_1c = param_3;
    FUN_80610858(param_1 + 0x10,auStack_48);
    uVar3 = 0;
    break;
  case 2:
    FUN_806147d8();
    do {
      iVar2 = FUN_806103a8(param_1 + 0x10,0,0,0);
    } while (iVar2 != -1);
    FUN_80614880();
    uVar3 = 0;
    break;
  default:
    uVar3 = 0xffffffff;
    FUN_805f24e0(0xc0002);
    break;
  case 0x11:
    uVar1 = FUN_806106ac(param_1 + 0x10);
    *param_3 = uVar1;
    break;
  case 0x1c:
    FUN_805fa284(param_1 + 0x68,param_3);
    if (param_3[6] == 0) {
      iVar2 = FUN_806106ac(param_1 + 0x10);
      if (iVar2 < 1) {
        return 0;
      }
    }
    else {
      if (param_3[6] != 1) {
        return 0;
      }
      iVar2 = FUN_806106ac(param_1 + 0x10);
      if (*(int *)(param_1 + 0x58) <= iVar2) {
        return 0;
      }
    }
    FUN_805fa120(param_3);
    uVar3 = 0;
    break;
  case 0x1d:
    FUN_805fa348(param_1 + 0x68,param_3);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x805f9500 */

undefined4 FUN_805f9500(void)

{
  if (DAT_80917668 == 0) {
    DAT_80917668 = 1;
    DAT_80917660 = FUN_805f5fac(&LAB_805f971c,0,&LAB_805f971c,FUN_805f9724,FUN_805f976c,FUN_805f9918
                                ,FUN_805f9a20);
    DAT_80917664 = FUN_805f5fac(&LAB_805f9714,0,&LAB_805f9714,FUN_805f9748,FUN_805f9788,FUN_805f9934
                                ,FUN_805f9a3c);
    if (DAT_80917660 == -1) {
      DAT_8091766c = 0xffffffff;
    }
    else {
      DAT_8091766c = 0;
      if (DAT_80917664 == -1) {
        DAT_8091766c = 0xffffffff;
      }
    }
  }
  return DAT_8091766c;
}


/* 0x805f95ec */

int FUN_805f95ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_118 [256];

  if ((DAT_80917660 < 1) || (DAT_80917664 < 1)) {
    FUN_805f24e0(0xc0001);
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_805f84d4(0x114);
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_805fe510(iVar2,param_2,param_3,FUN_805f9a58);
      if (iVar1 == 0) {
        FUN_806110f4(iVar2 + 0xf4,1,0);
        FUN_805e52d0(auStack_118,param_1);
        FUN_805e5090(auStack_118,&DAT_806b8060);
        iVar1 = FUN_805f628c(iVar2 + 0xe4,auStack_118,DAT_80917660);
        if (iVar1 == 0) {
          FUN_805e52d0(auStack_118,param_1);
          FUN_805e5090(auStack_118,&DAT_806b8064);
          iVar1 = FUN_805f628c(iVar2,auStack_118,DAT_80917664);
        }
      }
      else {
        FUN_805f84f8(iVar2);
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


/* 0x805f9724 */

undefined4 FUN_805f9724(int param_1)

{
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_80621a38(param_1 + 0xf4);
  return 0;
}


/* 0x805f9748 */

undefined4 FUN_805f9748(undefined4 param_1)

{
  FUN_805fe774(param_1,0xe,0);
  return 0;
}


/* 0x805f976c */

void FUN_805f976c(void)

{
  FUN_805feab0();
  return;
}


/* 0x805f9788 */

int FUN_805f9788(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_20 [8];

  *(undefined4 *)(param_1 + 0x110) = 1;
  iVar3 = 0;
  do {
    iVar4 = iVar3;
    if (0 < param_3) {
      uVar2 = param_3 - iVar3 & 3;
      puVar5 = (undefined1 *)(iVar3 + param_2);
      if (uVar2 == 0) goto LAB_805f9854;
      if (1 < uVar2) {
        if (2 < uVar2) {
          iVar1 = FUN_805fec7c(param_1,local_20);
          if (iVar1 != 0) goto LAB_805f98d4;
          iVar3 = iVar3 + 1;
          *puVar5 = local_20[0];
          puVar5 = puVar5 + 1;
        }
        iVar1 = FUN_805fec7c(param_1,local_20);
        iVar4 = iVar3;
        if (iVar1 != 0) goto LAB_805f98d4;
        iVar3 = iVar3 + 1;
        *puVar5 = local_20[0];
        puVar5 = puVar5 + 1;
      }
      iVar1 = FUN_805fec7c(param_1,local_20);
      iVar4 = iVar3;
      if (iVar1 == 0) {
        *puVar5 = local_20[0];
        puVar5 = puVar5 + 1;
        for (iVar3 = iVar3 + 1; iVar4 = iVar3, iVar3 < param_3; iVar3 = iVar3 + 4) {
LAB_805f9854:
          iVar1 = FUN_805fec7c(param_1,local_20);
          iVar4 = iVar3;
          if (iVar1 != 0) break;
          iVar4 = iVar3 + 1;
          *puVar5 = local_20[0];
          iVar1 = FUN_805fec7c(param_1,local_20);
          if (iVar1 != 0) break;
          iVar4 = iVar3 + 2;
          puVar5[1] = local_20[0];
          iVar1 = FUN_805fec7c(param_1,local_20);
          if (iVar1 != 0) break;
          iVar4 = iVar3 + 3;
          puVar5[2] = local_20[0];
          iVar1 = FUN_805fec7c(param_1,local_20);
          if (iVar1 != 0) break;
          puVar5[3] = local_20[0];
          puVar5 = puVar5 + 4;
        }
      }
    }
LAB_805f98d4:
    if ((*(int *)(param_1 + 0x110) == 0) || (iVar4 != 0)) {
      return iVar4;
    }
    FUN_80621c94(param_1 + 0xf4,0xffffffff);
    iVar3 = iVar4;
  } while( true );
}


/* 0x805f9918 */

void FUN_805f9918(void)

{
  FUN_805fe9ac();
  return;
}


/* 0x805f9934 */

int FUN_805f9934(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < (int)param_3) {
    uVar2 = param_3 & 3;
    if (uVar2 == 0) goto LAB_805f99b8;
    if (1 < uVar2) {
      if (2 < uVar2) {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        FUN_805fedd8(param_1,uVar1);
      }
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      iVar3 = (2 < uVar2) + 1;
      FUN_805fedd8(param_1,uVar1);
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    for (iVar3 = iVar3 + 1; FUN_805fedd8(param_1,uVar1), iVar3 < (int)param_3; iVar3 = iVar3 + 4) {
LAB_805f99b8:
      FUN_805fedd8(param_1,*param_2);
      FUN_805fedd8(param_1,param_2[1]);
      FUN_805fedd8(param_1,param_2[2]);
      uVar1 = param_2[3];
      param_2 = param_2 + 4;
    }
  }
  return iVar3;
}


/* 0x805f9a20 */

void FUN_805f9a20(void)

{
  FUN_805fe774();
  return;
}


/* 0x805f9a3c */

void FUN_805f9a3c(void)

{
  FUN_805fe774();
  return;
}


/* 0x805f9a58 */

void FUN_805f9a58(int param_1)

{
  FUN_80621a38(param_1 + 0xf4);
  return;
}


/* 0x805f9a80 */

void FUN_805f9a80(undefined4 param_1)

{
  int *piVar1;

  piVar1 = DAT_80917670;
  if (DAT_80917678 != 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      (*(code *)piVar1[2])(param_1);
    }
  }
  FUN_806215d0();
  if (DAT_8091746c != (code *)0x0) {
    (*DAT_8091746c)(1,0,0xffffffff);
  }
  FUN_80003bcc(param_1);
  return;
}


/* 0x805f9b08 */

undefined4 FUN_805f9b08(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_80917678 == 0) {
    FUN_806065a4(&DAT_80917670);
    DAT_80917678 = 1;
  }
  iVar1 = FUN_805f7e88(PTR_DAT_80917584,0xc);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    FUN_806147d8();
    FUN_80620204(&DAT_80917670,iVar1);
    FUN_80614880();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805f9ba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805f9ba0(void)

{
  int iVar1;

  _DAT_8091dcc8 = FUN_805fa4c4;
  _DAT_8091dc8c = FUN_805fa54c;
  _DAT_8091dd10 = FUN_805fa1b4;
  _DAT_8091dc58 = FUN_805fa414;
  iVar1 = FUN_805fd984(FUN_805fa470);
  if (iVar1 != 0) {
    FUN_800f5450(s_selectInit__couldn_t_install_tas_806b8070,0,0,0,0,0,0);
  }
  return;
}


/* 0x805f9c28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805f9c28(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a8 [8];
  int local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 *local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  iVar5 = 0;
  iVar6 = 0;
  if (param_2 == (undefined4 *)0x0) {
    FUN_80604a5c(&local_78,0x20);
  }
  else {
    local_78 = *param_2;
    local_74 = param_2[1];
    local_70 = param_2[2];
    local_6c = param_2[3];
    local_68 = param_2[4];
    local_64 = param_2[5];
    local_60 = param_2[6];
    local_5c = param_2[7];
  }
  if (param_3 == (undefined4 *)0x0) {
    FUN_80604a5c(&local_58,0x20);
  }
  else {
    local_58 = *param_3;
    local_54 = param_3[1];
    local_50 = param_3[2];
    local_4c = param_3[3];
    local_48 = param_3[4];
    local_44 = param_3[5];
    local_40 = param_3[6];
    local_3c = param_3[7];
  }
  if (param_5 != (int *)0x0) {
    iVar6 = FUN_80003e5c();
    iVar6 = *param_5 * iVar6 + (param_5[1] * iVar6) / 1000000;
  }
  local_8c = param_2;
  local_88 = param_3;
  local_84 = param_4;
  local_80 = &local_78;
  local_7c = &local_58;
  local_98 = FUN_80614f78();
  FUN_806110f4(_DAT_8091ddf8 + 0x90,1,0);
  local_a0 = _DAT_8091ddf8 + 0x90;
  iVar4 = (param_1 + 0x1fU >> 5) << 2;
  if (param_2 != (undefined4 *)0x0) {
    FUN_80604a5c(param_2,iVar4);
  }
  if (param_3 != (undefined4 *)0x0) {
    FUN_80604a5c(param_3,iVar4);
  }
  if (param_4 != 0) {
    FUN_80604a5c(param_4,iVar4);
  }
  iVar4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_90 = 0;
    iVar4 = FUN_805fa04c(&local_78,param_1,0x1c,auStack_a8,1);
    iVar4 = -(uint)(iVar4 != 0);
  }
  if ((iVar4 != -1) && (param_3 != (undefined4 *)0x0)) {
    local_90 = 1;
    iVar1 = FUN_805fa04c(&local_58,param_1,0x1c,auStack_a8,1);
    if (iVar1 != 0) {
      iVar4 = -1;
    }
  }
  if (iVar4 == 0) {
    if (param_5 == (int *)0x0 || iVar6 != 0) {
      if (param_5 == (int *)0x0) {
        iVar6 = -1;
      }
    }
    else {
      iVar6 = 0;
    }
    *(undefined1 **)(_DAT_8091ddf8 + 0xac) = auStack_a8;
    iVar4 = 0;
    FUN_80621c94(local_a0,iVar6);
    if (param_2 != (undefined4 *)0x0) {
      local_90 = 0;
      iVar6 = FUN_805fa04c(&local_78,param_1,0x1d,auStack_a8,0);
      iVar4 = -(uint)(iVar6 != 0);
    }
    if (param_3 != (undefined4 *)0x0) {
      local_90 = 1;
      iVar6 = FUN_805fa04c(&local_58,param_1,0x1d,auStack_a8,0);
      if (iVar6 != 0) {
        iVar4 = -1;
      }
    }
    *(undefined4 *)(_DAT_8091ddf8 + 0xac) = 0;
    iVar6 = -1;
    if (iVar4 != -1) {
      iVar6 = iVar5;
      if ((param_2 != (undefined4 *)0x0) && (uVar3 = 0, 0 < param_1)) {
        uVar2 = 0;
        do {
          if (param_2[uVar2] == 0) {
            uVar3 = uVar3 + 0x1f;
          }
          else {
            iVar6 = iVar6 + ((int)param_2[uVar2] >> (uVar3 & 0x1f) & 1U);
          }
          uVar3 = uVar3 + 1;
          uVar2 = uVar3 >> 5;
        } while ((int)uVar3 < param_1);
      }
      if ((param_3 != (undefined4 *)0x0) && (uVar3 = 0, 0 < param_1)) {
        uVar2 = 0;
        do {
          if (param_3[uVar2] == 0) {
            uVar3 = uVar3 + 0x1f;
          }
          else {
            iVar6 = iVar6 + ((int)param_3[uVar2] >> (uVar3 & 0x1f) & 1U);
          }
          uVar3 = uVar3 + 1;
          uVar2 = uVar3 >> 5;
        } while ((int)uVar3 < param_1);
      }
    }
  }
  else {
    iVar5 = FUN_805f247c();
    local_90 = 0;
    FUN_805fa04c(&local_78,param_1,0x1d,auStack_a8,0);
    local_90 = 1;
    FUN_805fa04c(&local_58,param_1,0x1d,auStack_a8,0);
    iVar6 = -1;
    if (iVar5 == 0xc0002) {
      FUN_805f24e0(0x390001);
      iVar6 = -1;
    }
  }
  return iVar6;
}


/* 0x805fa04c */

undefined4 FUN_805fa04c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = 0;
  uVar4 = 0;
  if (0 < param_2) {
    uVar1 = 0;
    do {
      iVar2 = *(int *)(uVar1 * 4 + param_1);
      if (iVar2 == 0) {
        uVar3 = uVar3 + 0x1f;
LAB_805fa0e4:
        uVar3 = uVar3 + 1;
      }
      else if ((iVar2 >> (uVar3 & 0x1f) & 1U) == 0) {
        uVar3 = uVar3 + 1;
      }
      else {
        *(uint *)(param_4 + 0x14) = uVar3;
        iVar2 = FUN_805f54a4(uVar3,param_3,param_4);
        if (iVar2 != 0) {
          uVar4 = 0xffffffff;
          if (param_5 != 0) {
            return 0xffffffff;
          }
          goto LAB_805fa0e4;
        }
        uVar3 = uVar3 + 1;
      }
      uVar1 = uVar3 >> 5;
    } while ((int)uVar3 < param_2);
  }
  return uVar4;
}


/* 0x805fa120 */

void FUN_805fa120(int param_1)

{
  uint *puVar1;

  if (*(int *)(param_1 + 0x18) == 0) {
    puVar1 = (uint *)((*(uint *)(param_1 + 0x14) >> 5) * 4 + *(int *)(param_1 + 0x1c));
    *puVar1 = *puVar1 | 1 << (*(uint *)(param_1 + 0x14) & 0x1f);
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    puVar1 = (uint *)((*(uint *)(param_1 + 0x14) >> 5) * 4 + *(int *)(param_1 + 0x20));
    *puVar1 = *puVar1 | 1 << (*(uint *)(param_1 + 0x14) & 0x1f);
  }
  FUN_80621a38(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x805fa1b4 */

void FUN_805fa1b4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_80606714(param_1 + 0x4c);
  if (iVar1 != 0) {
    iVar1 = FUN_805f501c();
    if (iVar1 == 0) {
      FUN_80621c94(param_1,0xffffffff);
      for (iVar1 = FUN_806067e4(param_1 + 0x4c); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
        if (*(int *)(iVar1 + 0x18) == param_2) {
          FUN_805fa120(iVar1);
        }
      }
      FUN_80621a38(param_1);
    }
    else {
      FUN_805f2630(FUN_805fa1b4,param_1,param_2,0,0,0,0);
    }
  }
  return;
}


/* 0x805fa284 */

undefined4 FUN_805fa284(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  FUN_80621c94(param_1,0xffffffff);
  iVar1 = FUN_80606714(param_1 + 0x4c);
  puVar6 = (undefined4 *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    puVar6 = (undefined4 *)FUN_805f84d4(0x30);
  }
  if (puVar6 == (undefined4 *)0x0) {
    FUN_80621a38(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    puVar7 = param_2 + 0xc;
    puVar5 = puVar6;
    do {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      uVar4 = param_2[3];
      *puVar5 = *param_2;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      param_2 = param_2 + 4;
      puVar5 = puVar5 + 4;
    } while (param_2 != puVar7);
    puVar6[3] = (uint)(iVar1 == 0);
    FUN_80606670(param_1 + 0x4c,puVar6);
    FUN_80621a38(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805fa348 */

undefined4 FUN_805fa348(int param_1,int param_2)

{
  int iVar1;

  FUN_80621c94(param_1,0xffffffff);
  iVar1 = FUN_806067e4(param_1 + 0x4c);
  while( true ) {
    if (iVar1 == 0) {
      FUN_80621a38(param_1);
      return 0xffffffff;
    }
    if (((*(int *)(iVar1 + 0x10) == *(int *)(param_2 + 0x10)) &&
        (*(int *)(iVar1 + 8) == *(int *)(param_2 + 8))) &&
       (*(int *)(iVar1 + 0x18) == *(int *)(param_2 + 0x18))) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  FUN_8060671c(param_1 + 0x4c,iVar1);
  if (*(int *)(iVar1 + 0xc) == 0) {
    FUN_805f84f8(iVar1);
  }
  FUN_80621a38(param_1);
  return 0;
}


/* 0x805fa414 */

void FUN_805fa414(int param_1)

{
  FUN_80606660(param_1 + 0x4c);
  FUN_80612124(param_1,DAT_80917680);
  return;
}


/* 0x805fa44c */

void FUN_805fa44c(int param_1)

{
  FUN_80606714(param_1 + 0x4c);
  return;
}


/* 0x805fa468 */

undefined4 FUN_805fa468(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 0x805fa470 */

void FUN_805fa470(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xac);
  if (iVar1 != 0) {
    FUN_805fa04c(*(undefined4 *)(iVar1 + 0x28),0x100,0x1d,iVar1,0);
    FUN_805fa04c(*(undefined4 *)(iVar1 + 0x2c),0x100,0x1d,iVar1,0);
  }
  return;
}


/* 0x805fa4c4 */

void FUN_805fa4c4(int param_1,undefined4 param_2)

{
  int iVar1;

  FUN_805fa284(param_1 + 0x88);
  iVar1 = FUN_805fa468(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_80607c4c(*(undefined4 *)(param_1 + 0x10)), 0 < iVar1)) {
    FUN_805fa120(param_2);
  }
  iVar1 = FUN_805fa468(param_2);
  if ((iVar1 == 1) && (iVar1 = FUN_80607c24(*(undefined4 *)(param_1 + 0x50)), 0 < iVar1)) {
    FUN_805fa120(param_2);
  }
  return;
}


/* 0x805fa54c */

void FUN_805fa54c(int param_1)

{
  FUN_805fa348(param_1 + 0x88);
  return;
}


/* 0x805fa570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fa570(void)

{
  int iVar1;

  if (DAT_80917690 == 0) {
    _DAT_8091dd18 = &LAB_805fa7e0;
    _DAT_8091dc6c = FUN_805fc464;
    _DAT_8091dd00 = FUN_805fab14;
    iVar1 = FUN_805fd984(FUN_805fa674);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    DAT_80917690 = 1;
  }
  return 0;
}


/* 0x805fa5ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fa5ec(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (DAT_80917694 == 0) {
    if ((param_1 < 1) ||
       (puVar1 = (undefined4 *)FUN_805f84d4(param_1 * 0x24), puVar1 == (undefined4 *)0x0)) {
      return 0xffffffff;
    }
    do {
      puVar2 = puVar1;
      param_1 = param_1 + -1;
      *puVar2 = _DAT_8091dd50;
      puVar1 = puVar2 + 9;
      _DAT_8091dd50 = puVar2;
    } while (0 < param_1);
    DAT_80917694 = 1;
  }
  return 0;
}


/* 0x805fa674 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fa674(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 != 0) {
    _DAT_8091de0c = 1;
    iVar3 = 0x180;
    iVar4 = iVar5;
    do {
      puVar2 = *(undefined4 **)(iVar4 + 0x180);
      while (puVar1 = puVar2, puVar1 != (undefined4 *)(iVar5 + iVar3)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar1[1] = 0;
        *puVar1 = 0;
        if (puVar1[3] == 2) {
          *puVar1 = _DAT_8091dd50;
          _DAT_8091dd50 = puVar1;
        }
      }
      puVar2 = *(undefined4 **)(iVar4 + 0x188);
      while (puVar1 = puVar2, puVar1 != (undefined4 *)(iVar5 + iVar3 + 8)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar1[1] = 0;
        *puVar1 = 0;
        if (puVar1[3] == 2) {
          *puVar1 = _DAT_8091dd50;
          _DAT_8091dd50 = puVar1;
        }
      }
      puVar2 = *(undefined4 **)(iVar4 + 400);
      while (puVar1 = puVar2, puVar1 != (undefined4 *)(iVar5 + iVar3 + 0x10)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar1[1] = 0;
        *puVar1 = 0;
        if (puVar1[3] == 2) {
          *puVar1 = _DAT_8091dd50;
          _DAT_8091dd50 = puVar1;
        }
      }
      puVar2 = *(undefined4 **)(iVar4 + 0x198);
      while (puVar1 = puVar2, puVar1 != (undefined4 *)(iVar5 + iVar3 + 0x18)) {
        puVar2 = (undefined4 *)*puVar1;
        puVar1[1] = 0;
        *puVar1 = 0;
        if (puVar1[3] == 2) {
          *puVar1 = _DAT_8091dd50;
          _DAT_8091dd50 = puVar1;
        }
      }
      iVar3 = iVar3 + 0x20;
      iVar4 = iVar4 + 0x20;
    } while (iVar3 < 0x280);
    FUN_80623958();
  }
  return;
}


/* 0x805fa7e8 */

undefined4 FUN_805fa7e8(undefined4 *param_1)

{
  *param_1 = 0;
  return 0;
}


/* 0x805fa804 */

undefined4 FUN_805fa804(uint *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 1U < 0x1f) {
    uVar1 = 0;
    *param_1 = *param_1 | 1 << (param_2 - 1U & 0x1f);
  }
  else {
    FUN_805f24e0(0x16);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805fa850 */

undefined4 FUN_805fa850(uint *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 - 1U < 0x1f) {
    uVar1 = 0;
    *param_1 = *param_1 & ~(1 << (param_2 - 1U & 0x1f));
  }
  else {
    FUN_805f24e0(0x16);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805fa8a0 */

uint FUN_805fa8a0(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 - 1U < 0x1f) {
    uVar1 = (uint)((*param_1 & 1 << (param_2 - 1U & 0x1f)) != 0);
  }
  else {
    FUN_805f24e0(0x16);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805fa8e4 */

undefined4 FUN_805fa8e4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 local_18 [4];

  local_20 = 0;
  local_28 = param_2;
  FUN_805fa7e8(auStack_24);
  iVar1 = FUN_805fa938(param_1,&local_28,local_18);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = local_18[0];
  }
  return uVar2;
}


/* 0x805fa938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fa938(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;

  if (param_1 - 1U < 0x1f) {
    iVar3 = FUN_805fb9a8();
    uVar2 = 0xffffffff;
    if (iVar3 != 0) {
      if (DAT_8091742c != 0) {
        if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
          (*_DAT_8091dd4c)(0x2728,2,param_1,*param_2);
        }
        if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
          (*_DAT_8091dc40)(0x2728,2,0,param_1,*param_2,0,0,0);
        }
      }
      piVar6 = (int *)(iVar3 + param_1 * 0xc);
      if (param_3 != (int *)0x0) {
        iVar4 = piVar6[1];
        iVar5 = piVar6[2];
        *param_3 = *piVar6;
        param_3[1] = iVar4;
        param_3[2] = iVar5;
      }
      uVar2 = 0;
      if (param_2 != (int *)0x0) {
        iVar4 = param_2[1];
        iVar5 = param_2[2];
        *piVar6 = *param_2;
        piVar6[1] = iVar4;
        piVar6[2] = iVar5;
        _DAT_8091de0c = 1;
        if (*piVar6 == 1) {
          FUN_805fa850(iVar3 + 0x294,param_1);
          FUN_805fa850(iVar3 + 0x28c,param_1);
          puVar7 = *(undefined4 **)(iVar3 + param_1 * 8 + 0x180);
          while (puVar1 = puVar7, puVar1 != (undefined4 *)(iVar3 + param_1 * 8 + 0x180)) {
            puVar7 = (undefined4 *)*puVar1;
            puVar1[1] = 0;
            *puVar1 = 0;
            if (puVar1[3] == 2) {
              *puVar1 = _DAT_8091dd50;
              _DAT_8091dd50 = puVar1;
            }
          }
        }
        FUN_80623958();
        uVar2 = 0;
      }
    }
  }
  else {
    FUN_805f24e0(0x16);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805fab14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fab14(int param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_805fb9a8();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  _DAT_8091de0c = 1;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(iVar1 + 0x290);
  }
  if (param_2 != (uint *)0x0) {
    if (param_1 == 2) {
      *(uint *)(iVar1 + 0x290) = *(uint *)(iVar1 + 0x290) & ~*param_2;
    }
    else {
      if (param_1 < 3) {
        if (param_1 != 1) {
LAB_805fabd0:
          FUN_80623958();
          FUN_805f24e0(0x16);
          return 0xffffffff;
        }
        *(uint *)(iVar1 + 0x290) = *(uint *)(iVar1 + 0x290) | *param_2;
        goto LAB_805fabf8;
      }
      if (param_1 != 3) goto LAB_805fabd0;
      *(uint *)(iVar1 + 0x290) = *param_2;
    }
  }
  iVar1 = FUN_805fbaf4();
  if (iVar1 != 0) {
    return 0;
  }
LAB_805fabf8:
  FUN_80623958();
  return 0;
}


/* 0x805fac1c */

undefined4 FUN_805fac1c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805fb9a8();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_1 = *(undefined4 *)(iVar1 + 0x294);
  }
  return uVar2;
}


/* 0x805fac54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fac54(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  iVar1 = FUN_805fb9a8();
  if (iVar1 != 0) {
    if (DAT_8091742c != 0) {
      if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
        (*_DAT_8091dd4c)(0x2729,1,*param_1,0);
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x2729,2,0,*param_1,0,0,0,0);
      }
    }
    local_18[0] = *(undefined4 *)(iVar1 + 0x290);
    _DAT_8091de0c = 1;
    *(undefined4 *)(iVar1 + 0x290) = *param_1;
    iVar1 = FUN_805fbaf4();
    if (iVar1 == 1) {
      FUN_805fab14(3,local_18,0);
      FUN_805f24e0(4);
    }
    else {
      FUN_80606e84(auStack_28,PTR_PTR_80917d1c,0,0,0,0,0,0,0,0,0,0);
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x273,param_1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x273,1,0,param_1,0,0,0,0);
        }
      }
      iVar1 = FUN_80617ee0(auStack_28,0xffffffff);
      if (iVar1 == 0) {
        FUN_80623958();
        FUN_805fab14(3,local_18,0);
        FUN_805f24e0(4);
      }
      else {
        FUN_80623958();
      }
    }
  }
  return 0xffffffff;
}


/* 0x805fae64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fae64(void)

{
  int iVar1;
  undefined1 auStack_18 [16];

  if (DAT_8091742c != 0) {
    if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
      (*_DAT_8091dd4c)(0x272a,1,_DAT_8091ddf8,0);
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x272a,2,0,_DAT_8091ddf8,0,0,0,0);
    }
  }
  FUN_80606e84(auStack_18,PTR_PTR_80917d1c,0,0,0,0,0,0,0,0,0,0);
  _DAT_8091de0c = 1;
  if (DAT_8091742c != 0) {
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x272,_DAT_8091ddf8);
    }
    if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
      (*_DAT_8091dc40)(0x272,1,0,_DAT_8091ddf8,0,0,0,0);
    }
  }
  iVar1 = FUN_80617ee0(auStack_18,0xffffffff);
  if (iVar1 == 0) {
    FUN_80623958();
    FUN_805f24e0(4);
  }
  else {
    FUN_80623958();
  }
  return 0xffffffff;
}


/* 0x805fb014 */

/* WARNING: Removing unreachable block (ram,0x805fb0b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805fb014(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;

  iVar1 = FUN_805fb9a8();
  iVar2 = -1;
  if (iVar1 != 0) {
    iVar6 = -1;
    if (param_3 != (int *)0x0) {
      iVar2 = FUN_80003e5c();
      uVar5 = param_3[1];
      if (1000000000 < uVar5) {
        puVar3 = (undefined4 *)FUN_805f2470();
        *puVar3 = 0x16;
        return -1;
      }
      iVar6 = 1000000000 / iVar2;
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (uVar5 == 0x80000000)) {
        trap(0x1800);
      }
      iVar6 = *param_3 * iVar2 + (int)uVar5 / iVar6;
    }
    _DAT_8091de0c = 1;
    iVar2 = FUN_805fbbac(iVar1,param_1,&local_28);
    if (iVar2 < 1) {
      local_48 = *param_1;
      FUN_80606e84(&local_38,PTR_PTR_80917d1c,0,0,0,0,0,0,0,0,0,0);
      *(undefined4 **)(iVar1 + 0x288) = &local_48;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x278,local_38,local_34,local_30,local_2c);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x278,1,0,local_38,local_34,local_30,local_2c,0,0,0,0);
        }
      }
      iVar2 = FUN_80617ee0(&local_38,iVar6);
      if (iVar2 == 0) {
        iVar2 = FUN_80623958();
        *(undefined4 *)(iVar1 + 0x288) = 0;
        if (iVar2 == 0) {
          if (param_2 != (int *)0x0) {
            *param_2 = local_44;
            param_2[1] = local_40;
            param_2[2] = local_3c;
          }
          iVar2 = local_44;
        }
        else {
          uVar4 = 0xb;
          if (iVar2 == 1) {
            uVar4 = 4;
          }
          FUN_805f24e0(uVar4);
          iVar2 = -1;
        }
      }
      else {
        FUN_80623958();
        iVar2 = -1;
      }
    }
    else {
      FUN_80623958();
      if (param_2 != (int *)0x0) {
        *param_2 = local_28;
        param_2[1] = local_24;
        param_2[2] = local_20;
      }
    }
  }
  return iVar2;
}


/* 0x805fb2e8 */

void FUN_805fb2e8(undefined4 param_1,undefined4 param_2)

{
  FUN_805fb014(param_1,param_2,0);
  return;
}


/* 0x805fb304 */

undefined4 FUN_805fb304(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  if (param_2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_28 = *param_2;
    local_24 = param_2[1];
    local_20 = param_2[2];
    puVar2 = &local_28;
  }
  uVar1 = FUN_805fa938(param_1,puVar2,&local_18);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = local_18;
    param_3[1] = local_14;
    param_3[2] = local_10;
  }
  return uVar1;
}


/* 0x805fb380 */

void FUN_805fb380(int param_1)

{
  FUN_805fab14(3,param_1 + 8,0);
  FUN_80624450(param_1 + 0x18);
  return;
}


/* 0x805fb3b8 */

undefined4 FUN_805fb3b8(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_1;
  FUN_805fab14(3,&local_10,&local_c);
  return local_c;
}


/* 0x805fb3e4 */

undefined4 FUN_805fb3e4(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_1;
  FUN_805fab14(1,&local_10,&local_c);
  return local_c;
}


/* 0x805fb410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fb410(undefined4 param_1)

{
  FUN_805fb438(_DAT_8091ddf8,param_1);
  return;
}


/* 0x805fb438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fb438(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if (param_2 - 1U < 0x1f) {
    if (DAT_8091742c != 0) {
      if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
        (*_DAT_8091dd4c)(0x272b,2,param_2,param_1);
      }
      if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
        (*_DAT_8091dc40)(0x272b,2,0,param_2,param_1,0,0,0);
      }
    }
    if ((_DAT_8091de0c == 0) && ((DAT_80917500 < 1 || (_DAT_8091ddf8 != param_1)))) {
      _DAT_8091de0c = 1;
      if (param_1 != 0) {
        puVar2 = *(undefined **)(param_1 + 0x30);
        if ((puVar2 == PTR_DAT_809184c0) ||
           ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
          FUN_805fc274(param_1,param_2);
          FUN_80623958();
          return 0;
        }
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
      }
      FUN_80623958();
    }
    else if (param_1 != 0) {
      puVar2 = *(undefined **)(param_1 + 0x30);
      if ((puVar2 == PTR_DAT_809184c0) ||
         ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        FUN_805f2630(FUN_805fb438,param_1,param_2,0,0,0,0);
        return 0;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
  }
  FUN_805f24e0(0x16);
  return 0xffffffff;
}


/* 0x805fb614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fb614(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [8];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;

  if (0x1e < param_2 - 1U) {
    uVar3 = 0x16;
    goto LAB_805fb830;
  }
  if (DAT_8091742c != 0) {
    if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
      (*_DAT_8091dd4c)(0x272b,2,param_2,param_1);
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x272b,2,0,param_2,param_1,0,0,0);
    }
  }
  if ((_DAT_8091de0c == 0) && ((DAT_80917500 < 1 || (_DAT_8091ddf8 != param_1)))) {
    _DAT_8091de0c = 1;
    if (param_1 != 0) {
      puVar2 = *(undefined **)(param_1 + 0x30);
      if ((puVar2 == PTR_DAT_809184c0) ||
         ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        if (_DAT_8091dd50 != 0) {
          FUN_805fc1a8(auStack_38);
          local_2c = 2;
          local_30 = param_2;
          local_28 = param_3;
          FUN_805fbcdc(param_1,auStack_38);
          FUN_80623958();
          return 0;
        }
        FUN_80623958();
        goto LAB_805fb82c;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
    FUN_80623958();
    uVar3 = 0x16;
  }
  else {
    uVar3 = 0x16;
    if (param_1 == 0) goto LAB_805fb830;
    puVar2 = *(undefined **)(param_1 + 0x30);
    if ((puVar2 != PTR_DAT_809184c0) &&
       ((puVar2 == (undefined *)0x0 || (puVar2 != *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      puVar1 = (undefined4 *)FUN_805f2470(0x16);
      *puVar1 = 0x3d0001;
      uVar3 = 0x16;
      goto LAB_805fb830;
    }
    if (_DAT_8091dd50 != 0) {
      FUN_805f2630(FUN_805fb614,param_1,param_2,param_3,0,0,0);
      return 0;
    }
LAB_805fb82c:
    uVar3 = 0xb;
  }
LAB_805fb830:
  FUN_805f24e0(uVar3);
  return 0xffffffff;
}


/* 0x805fb854 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fb854(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  puVar4 = (undefined4 *)(*(int *)(_DAT_8091ddf8 + 0x8c) + iVar2 * 0xc);
  pcVar3 = (code *)*puVar4;
  if (DAT_8091742c != 0) {
    if (((_DAT_8091dcdc & 0x10000007) == 0x10000007) && (_DAT_8091dd4c != (code *)0x0)) {
      (*_DAT_8091dd4c)(0x272d,2,iVar2);
    }
    if ((_DAT_8091dc50 & 0x10000100) == 0x10000100) {
      (*_DAT_8091dc40)(0x272d,2,0,iVar2,_DAT_8091ddf8,0,0,0);
    }
  }
  if ((puVar4[2] & 0x10) != 0) {
    FUN_805fa8e4(iVar2,0);
  }
  if (((code *)0x1 < pcVar3) && (pcVar3 != (code *)0xffffffff)) {
    iVar1 = param_1 + 0xc;
    if ((puVar4[2] & 2) == 0) {
      iVar1 = *(int *)(param_1 + 0x14);
    }
    (*pcVar3)(iVar2,iVar1,param_1);
  }
  FUN_805fb380(param_1);
  return;
}


/* 0x805fb9a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805fb9a8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;

  iVar12 = _DAT_8091ddf8;
  if (DAT_80917500 < 1) {
    iVar2 = *(int *)(_DAT_8091ddf8 + 0x8c);
    if (iVar2 == 0) {
      iVar2 = FUN_80615044(_DAT_8091ddf8,0x29c);
      if (iVar2 == 0) {
        FUN_805f24e0(0xc);
        iVar2 = 0;
      }
      else {
        *(int *)(iVar12 + 0x8c) = iVar2;
        FUN_80604a5c(iVar2,0x29c);
        iVar11 = 0;
        iVar13 = 0x180;
        iVar12 = iVar2;
        do {
          iVar5 = iVar2 + iVar13;
          iVar3 = iVar13 + 8;
          iVar4 = iVar13 + 0x10;
          iVar6 = iVar13 + 0x18;
          iVar7 = iVar13 + 0x20;
          iVar8 = iVar13 + 0x28;
          iVar9 = iVar13 + 0x30;
          iVar10 = iVar13 + 0x38;
          iVar13 = iVar13 + 0x40;
          *(int *)(iVar12 + 0x184) = iVar5;
          *(int *)(iVar12 + 0x180) = iVar5;
          iVar11 = iVar11 + 8;
          iVar3 = iVar2 + iVar3;
          iVar4 = iVar2 + iVar4;
          iVar6 = iVar2 + iVar6;
          iVar7 = iVar2 + iVar7;
          iVar8 = iVar2 + iVar8;
          iVar9 = iVar2 + iVar9;
          iVar10 = iVar2 + iVar10;
          *(int *)(iVar12 + 0x18c) = iVar3;
          *(int *)(iVar12 + 0x188) = iVar3;
          *(int *)(iVar12 + 0x194) = iVar4;
          *(int *)(iVar12 + 400) = iVar4;
          *(int *)(iVar12 + 0x19c) = iVar6;
          *(int *)(iVar12 + 0x198) = iVar6;
          *(int *)(iVar12 + 0x1a4) = iVar7;
          *(int *)(iVar12 + 0x1a0) = iVar7;
          *(int *)(iVar12 + 0x1ac) = iVar8;
          *(int *)(iVar12 + 0x1a8) = iVar8;
          *(int *)(iVar12 + 0x1b4) = iVar9;
          *(int *)(iVar12 + 0x1b0) = iVar9;
          *(int *)(iVar12 + 0x1bc) = iVar10;
          *(int *)(iVar12 + 0x1b8) = iVar10;
          iVar12 = iVar12 + 0x40;
        } while (iVar11 < 0x20);
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805fbaf4 */

undefined4 FUN_805fbaf4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 auStack_b4 [12];
  undefined1 auStack_a8 [152];
  uint local_10 [2];

  local_10[0] = ~*(uint *)(param_1 + 0x290);
  iVar1 = FUN_805fbbac(param_1,local_10,auStack_b4);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    local_c0 = 0;
    local_bc = 0;
    local_b8 = *(undefined4 *)(param_1 + 0x290);
    *(uint *)(param_1 + 0x290) =
         *(uint *)(param_1 + 0x290) |
         *(uint *)(param_1 + iVar1 * 0xc + 4) | 1 << (iVar1 - 1U & 0x1f);
    FUN_80623958();
    iVar1 = FUN_806243b8(auStack_a8);
    uVar2 = 1;
    if (iVar1 == 0) {
      FUN_80624200(auStack_a8,1);
      FUN_805fb854(&local_c0);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x805fbbac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805fbbac(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  uVar5 = *param_2 & *(uint *)(param_1 + 0x294);
  if (uVar5 == 0) {
    iVar1 = 0;
  }
  else {
    uVar5 = uVar5 & -uVar5;
    iVar1 = FUN_805f27d0(uVar5);
    if ((uVar5 & *(uint *)(param_1 + 0x28c)) == 0) {
      piVar4 = *(int **)(param_1 + iVar1 * 8 + 0x180);
      *(int *)piVar4[1] = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      iVar2 = piVar4[3];
      iVar3 = piVar4[4];
      *param_3 = piVar4[2];
      param_3[1] = iVar2;
      param_3[2] = iVar3;
      iVar2 = piVar4[6];
      piVar4[6] = 0;
      piVar4[5] = iVar2;
      if (piVar4[3] == 2) {
        *piVar4 = (int)_DAT_8091dd50;
        _DAT_8091dd50 = piVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x28c) = *(uint *)(param_1 + 0x28c) & ~uVar5;
      *param_3 = iVar1;
      param_3[1] = 1;
      param_3[2] = 0;
    }
    if (*(int *)(param_1 + iVar1 * 8 + 0x180) == param_1 + iVar1 * 8 + 0x180) {
      *(uint *)(param_1 + 0x294) = *(uint *)(param_1 + 0x294) & ~uVar5;
    }
  }
  return iVar1;
}


/* 0x805fbcdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fbcdc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined4 local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  undefined1 auStack_c0 [148];
  int local_2c;

  iVar13 = *(int *)(param_1 + 0x8c);
  iVar10 = param_2[2];
  if (iVar13 != 0) {
    if (((*(int *)(iVar13 + 0x288) == 0) ||
        (iVar2 = FUN_805fa8a0(*(int *)(iVar13 + 0x288),iVar10), iVar2 != 1)) ||
       (iVar2 = *(int *)(iVar13 + 0x288), *(int *)(iVar2 + 0x10) == 0)) {
      piVar1 = _DAT_8091dd50;
      piVar14 = (int *)(iVar13 + iVar10 * 0xc);
      if ((*piVar14 != 0) && (*piVar14 != 1)) {
        uVar15 = 1 << (iVar10 - 1U & 0x1f);
        if ((*(uint *)(iVar13 + 0x290) & uVar15) == 0) {
          puVar11 = (undefined4 *)(param_1 + 0x138);
          if (_DAT_8091ddf8 == param_1) {
            local_d8 = 0;
            local_d4 = 0;
            local_d0 = *(undefined4 *)(iVar13 + 0x290);
            *(uint *)(iVar13 + 0x290) = *(uint *)(iVar13 + 0x290) | piVar14[1] | uVar15;
            local_cc = param_2[2];
            local_c8 = param_2[3];
            local_c4 = param_2[4];
            local_2c = param_2[7];
            FUN_80623958();
            iVar10 = FUN_806243b8(auStack_c0);
            if (iVar10 == 0) {
              FUN_80624200(auStack_c0,1);
              FUN_805fb854(&local_d8);
            }
            _DAT_8091de0c = 1;
          }
          else {
            iVar10 = FUN_80624208(puVar11);
            puVar12 = (undefined4 *)(iVar10 - 0xb0U & 0xfffffff0);
            local_e0 = 1;
            *(undefined4 *)(iVar13 + 0x288) = 0;
            *puVar12 = 0;
            local_dc = puVar12;
            uVar3 = FUN_805fc2a0(param_1);
            puVar12[1] = uVar3;
            puVar8 = puVar12 + 6;
            puVar12[2] = *(undefined4 *)(iVar13 + 0x290);
            *(uint *)(iVar13 + 0x290) = *(uint *)(iVar13 + 0x290) | piVar14[1] | uVar15;
            iVar10 = param_2[3];
            iVar13 = param_2[4];
            puVar12[3] = param_2[2];
            puVar12[4] = iVar10;
            puVar12[5] = iVar13;
            do {
              uVar3 = puVar11[1];
              uVar5 = puVar11[2];
              uVar7 = puVar11[3];
              *puVar8 = *puVar11;
              puVar8[1] = uVar3;
              puVar8[2] = uVar5;
              puVar8[3] = uVar7;
              puVar11 = puVar11 + 4;
              puVar8 = puVar8 + 4;
            } while (puVar11 != (undefined4 *)(param_1 + 0x1c8));
            *puVar8 = *puVar11;
            puVar12[0x2b] = param_2[7];
            FUN_80624210(param_1 + 0x138,puVar12,FUN_805fb854,&local_e0);
          }
        }
        else if (param_2[3] == 1) {
          *(uint *)(iVar13 + 0x28c) = *(uint *)(iVar13 + 0x28c) | uVar15;
          *(uint *)(iVar13 + 0x294) = *(uint *)(iVar13 + 0x294) | uVar15;
        }
        else if (*param_2 == 0) {
          iVar10 = iVar13 + iVar10 * 8 + 0x180;
          if (param_2[3] == 2) {
            piVar9 = param_2 + 8;
            piVar14 = _DAT_8091dd50;
            _DAT_8091dd50 = (int *)*_DAT_8091dd50;
            do {
              iVar2 = param_2[1];
              iVar4 = param_2[2];
              iVar6 = param_2[3];
              *piVar14 = *param_2;
              piVar14[1] = iVar2;
              piVar14[2] = iVar4;
              piVar14[3] = iVar6;
              param_2 = param_2 + 4;
              piVar14 = piVar14 + 4;
            } while (param_2 != piVar9);
            *piVar14 = *param_2;
            param_2 = piVar1;
          }
          param_2[1] = *(int *)(iVar10 + 4);
          *param_2 = iVar10;
          *(int **)param_2[1] = param_2;
          *(int **)(iVar10 + 4) = param_2;
          *(uint *)(iVar13 + 0x294) = *(uint *)(iVar13 + 0x294) | uVar15;
          param_2[8] = iVar13;
        }
        else {
          param_2[6] = param_2[6] + 1;
        }
      }
    }
    else {
      iVar10 = param_2[3];
      iVar4 = param_2[4];
      *(int *)(iVar2 + 4) = param_2[2];
      *(int *)(iVar2 + 8) = iVar10;
      *(int *)(iVar2 + 0xc) = iVar4;
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x274,param_1);
        }
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          (*_DAT_8091dc40)(0x274,1,0,param_1,0,0,0,0);
        }
      }
      FUN_80617aec(*(int *)(iVar13 + 0x288) + 0x10);
      *(undefined4 *)(iVar13 + 0x288) = 0;
    }
  }
  return;
}


/* 0x805fc07c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fc07c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if ((_DAT_8091de0c == 0) && ((DAT_80917500 < 1 || (_DAT_8091ddf8 != param_1)))) {
    _DAT_8091de0c = 1;
    if (param_1 != 0) {
      puVar2 = *(undefined **)(param_1 + 0x30);
      if ((puVar2 == PTR_DAT_809184c0) ||
         ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        FUN_805fbcdc(param_1,param_2);
        FUN_80623958();
        return 0;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
    FUN_80623958();
  }
  else if (param_1 != 0) {
    puVar2 = *(undefined **)(param_1 + 0x30);
    if ((puVar2 == PTR_DAT_809184c0) ||
       ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      FUN_805f2630(FUN_805fc07c,param_1,param_2,0,0,0,0);
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  FUN_805f24e0(0x16);
  return 0xffffffff;
}


/* 0x805fc1a8 */

void FUN_805fc1a8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  return;
}


/* 0x805fc1bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fc1bc(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if (DAT_80917500 < 1) {
    param_1[5] = 0;
    _DAT_8091de0c = 1;
    if (*param_1 != 0) {
      if (*param_1 == param_1[1]) {
        iVar3 = param_1[8];
        *(uint *)(iVar3 + 0x294) =
             *(uint *)(iVar3 + 0x294) &
             (*(uint *)(iVar3 + 0x28c) | ~(1 << (param_1[2] - 1U & 0x1f)));
      }
      *(int *)(*param_1 + 4) = param_1[1];
      *(int *)param_1[1] = *param_1;
      *param_1 = 0;
      param_1[1] = 0;
    }
    FUN_80623958();
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x430001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805fc274 */

void FUN_805fc274(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  local_24 = 1;
  local_20 = 0;
  local_28 = param_2;
  FUN_805fbcdc(param_1,auStack_30);
  return;
}


/* 0x805fc2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fc2a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xffffffff;
  if ((*(uint *)(param_1 + 0x3c) & 6) != 0) {
    FUN_80622774(param_1,1);
    if ((*(uint *)(param_1 + 0x3c) & 4) != 0) {
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffb;
      (**(code **)(_DAT_80ae8e8c + 0x18))(0x80ae8e80,param_1 + 0x10);
      uVar2 = (**(code **)(_DAT_80ae8e8c + 0x28))(param_1 + 0x10,1);
    }
    if ((*(uint *)(param_1 + 0x3c) & 2) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffd;
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 0xc) + 0x18))
                        (*(int *)(param_1 + 0x5c),param_1);
      if (iVar1 == -1) {
        FUN_80622774(param_1,0xffffffff);
        *(undefined4 *)(param_1 + 0x84) = 0x580006;
      }
      else if (iVar1 == 1) {
        FUN_80622774(param_1,0);
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      return uVar2;
    }
    (**(code **)(_DAT_80ae8e9c + 0x10))(&DAT_80ae8e90,param_1,*(undefined4 *)(param_1 + 0x40));
  }
  return uVar2;
}


/* 0x805fc3d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fc3d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_24;

  uVar1 = *(undefined4 *)(_DAT_8091ddf8 + 0xfc);
  *(undefined4 *)(_DAT_8091ddf8 + 0xfc) = 0;
  FUN_805fc1a8(auStack_40);
  local_34 = 0;
  local_38 = param_1;
  local_30 = param_2;
  local_24 = param_3;
  FUN_805fc07c(_DAT_8091ddf8,auStack_40);
  FUN_805fc1bc(auStack_40);
  *(undefined4 *)(_DAT_8091ddf8 + 0xfc) = uVar1;
  return;
}


/* 0x805fc464 */

void FUN_805fc464(int param_1)

{
  int *piVar1;

  for (piVar1 = &DAT_80919380; (*piVar1 != 0 || (piVar1[1] != 0)); piVar1 = piVar1 + 2) {
    if (*piVar1 == param_1) {
      FUN_805fc3d8(piVar1[1]);
      return;
    }
  }
  return;
}


/* 0x805fc4c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fc4c0(void)

{
  _DAT_8091dd1c = FUN_805fcf8c;
  _DAT_8091dcf4 = FUN_805fcf64;
  FUN_805e8f68(PTR_DAT_809176a0,0x30,0,FUN_805fc528,FUN_805fc5e8,FUN_805fc6e0);
  return;
}


/* 0x805fc528 */

int FUN_805fc528(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f86c0(PTR_DAT_809176a0);
  if (iVar1 != 0) {
    iVar2 = FUN_805f49f8(param_1,FUN_805fd394,FUN_805fd31c,0x51ae1b95);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_805fc5e8(iVar1,param_2,param_3,iVar2);
      if (iVar2 == 0) {
        return iVar1;
      }
      FUN_805f4b14(*(undefined4 *)(iVar1 + 4));
    }
    FUN_805f86e0(PTR_DAT_809176a0,iVar1);
  }
  return 0;
}


/* 0x805fc5e8 */

undefined4 FUN_805fc5e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_4;
  if ((puVar3 == PTR_DAT_809174c0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809174c0 + 0x24))))) {
    iVar2 = FUN_80612124(param_1 + 8,DAT_809176a4);
    puVar3 = PTR_DAT_809176a0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x28) = param_2;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 **)(param_1 + 4) = param_4;
      *(undefined4 *)(param_1 + 0x24) = param_3;
      FUN_805f8768(param_1,puVar3);
      return 0;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805fc6a8 */

void FUN_805fc6a8(undefined4 param_1)

{
  FUN_805fc6e0(param_1,1);
  return;
}


/* 0x805fc6c4 */

void FUN_805fc6c4(undefined4 param_1)

{
  FUN_805fc6e0(param_1,0);
  return;
}


/* 0x805fc6e0 */

undefined4 FUN_805fc6e0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_809176a0) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    puVar1 = param_1 + 2;
    FUN_80621c94(puVar1,0xffffffff);
    if ((int)param_1[0xb] < 1) {
      FUN_8061183c(puVar1);
      FUN_805f877c(param_1);
      FUN_805f4b4c(param_1[1],param_2);
      if (param_2 == 0) {
        return 0;
      }
      uVar3 = FUN_805f86e0(PTR_DAT_809176a0,param_1);
      return uVar3;
    }
    FUN_80621a38(puVar1);
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x1c0003;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x3d0001;
  }
  *puVar1 = uVar3;
  return 0xffffffff;
}


/* 0x805fc7c0 */

int FUN_805fc7c0(undefined4 *param_1,int param_2,undefined4 param_3,char param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_809176a0) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = FUN_805e5490(param_2);
    iVar3 = FUN_805f7e88(param_1[9],iVar2 + 0x11);
    iVar5 = iVar3 + 0x10;
    if (iVar3 != 0) {
      *(undefined1 *)(iVar5 + iVar2) = 0;
      FUN_805e5570(iVar5,param_2);
      FUN_805fc8c8(iVar3,iVar5,param_3,(int)param_4,param_5);
      return iVar3;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0;
}


/* 0x805fc8c8 */

undefined4
FUN_805fc8c8(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,undefined2 param_5
            )

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined1 *)(param_1 + 0xe) = param_4;
  *(undefined2 *)(param_1 + 0xc) = param_5;
  return 0;
}


/* 0x805fc8e4 */

undefined4 FUN_805fc8e4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809176a0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    uVar2 = FUN_805f7efc(param_1[9]);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805fc948 */

undefined4 FUN_805fc948(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805fc7c0();
  if (iVar1 != 0) {
    iVar2 = FUN_805fca88(param_1,iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_805fc8e4(param_1,iVar1);
  }
  return 0xffffffff;
}


/* 0x805fc9b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_805fc9b4(int param_1,undefined4 param_2,undefined4 param_3,char param_4,ushort param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)param_5;
  iVar1 = FUN_805fc7c0();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_805fca88(param_1,iVar1);
    if (iVar3 == 0) {
      uVar2 = 0;
      if ((DAT_809176ac != (code *)0x0) && (uVar2 = 0, param_1 == _DAT_8091d378)) {
        (*DAT_809176ac)(param_2,param_3,(int)param_4,(uint)param_5,uVar4);
        uVar2 = 0;
      }
    }
    else {
      FUN_805fc8e4(param_1,iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x805fca88 */

undefined4 FUN_805fca88(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809176a0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    FUN_80621c94(param_1 + 2,0xffffffff);
    if ((param_1[10] != 0) || (iVar2 = FUN_805f4c70(param_1[1],param_2,0xff), iVar2 == 0)) {
      FUN_805f4bd8(param_1[1],param_2);
      param_1[0xb] = param_1[0xb] + 1;
      FUN_80621a38(param_1 + 2);
      return 0;
    }
    FUN_80621a38(param_1 + 2);
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x1c0002;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x3d0001;
  }
  *puVar1 = uVar4;
  return 0xffffffff;
}


/* 0x805fcb6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fcb6c(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  iVar1 = FUN_805fcce4(param_1,param_2,(int)param_3,0xffffffff,local_18);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = FUN_805fcc0c(param_1,local_18[0]);
    uVar2 = 0xffffffff;
    if (iVar1 == 0) {
      if ((DAT_809176b0 != (code *)0x0) && (param_1 == _DAT_8091d378)) {
        (*DAT_809176b0)(param_2,(int)param_3);
      }
      uVar2 = FUN_805fc8e4(param_1,local_18[0]);
    }
  }
  return uVar2;
}


/* 0x805fcc0c */

undefined4 FUN_805fcc0c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809176a0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    puVar1 = param_1 + 2;
    FUN_80621c94(puVar1,0xffffffff);
    iVar2 = FUN_805f4c70(param_1[1],param_2,0x1ff);
    if (iVar2 != 0) {
      FUN_805f4d48(param_1[1],iVar2);
      param_1[0xb] = param_1[0xb] + -1;
      FUN_80621a38(puVar1);
      return 0;
    }
    FUN_80621a38(puVar1);
    FUN_805f24e0(0x1c0001);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805fcce4 */

undefined4
FUN_805fcce4(undefined4 *param_1,undefined4 param_2,undefined1 param_3,char param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined1 local_1a;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809176a0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    local_24 = param_2;
    local_1a = param_3;
    FUN_80621c94(param_1 + 2,0xffffffff);
    iVar2 = FUN_805f4c70(param_1[1],auStack_28,(int)param_4);
    FUN_80621a38(param_1 + 2);
    if (iVar2 != 0) {
      *param_5 = iVar2;
      return 0;
    }
    FUN_805f24e0(0x1c0001);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805fcdbc */

void FUN_805fcdbc(void)

{
  FUN_805fce58();
  return;
}


/* 0x805fcddc */

undefined4 FUN_805fcddc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_120;
  undefined1 auStack_11f [263];

  iVar1 = FUN_805fcdbc();
  uVar2 = 0;
  if (iVar1 == -1) {
    local_120 = 0x5f;
    FUN_805e52d0(auStack_11f,param_2);
    uVar2 = FUN_805fcdbc(param_1,&local_120,param_3,param_4);
  }
  return uVar2;
}


/* 0x805fce58 */

undefined4
FUN_805fce58(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 *param_4,
            undefined1 param_5,char param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined1 local_1a;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar4 = (undefined *)*param_1;
    puVar2 = param_1 + 2;
    if ((puVar4 == PTR_DAT_809176a0) ||
       ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
      local_1a = param_5;
      local_24 = param_2;
      FUN_80621c94(puVar2,0xffffffff);
      iVar3 = FUN_805f4c70(param_1[1],auStack_28,(int)param_6);
      if (iVar3 == 0) {
        FUN_80621a38(puVar2);
        FUN_805f24e0(0x1c0001);
        uVar1 = 0xffffffff;
      }
      else {
        *param_3 = *(undefined4 *)(iVar3 + 8);
        *param_4 = *(undefined1 *)(iVar3 + 0xe);
        FUN_80621a38(puVar2);
        uVar1 = 0;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0x3d0001;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x805fcf64 */

void FUN_805fcf64(void)

{
  FUN_805fcf8c();
  return;
}


/* 0x805fcf8c */

undefined4
FUN_805fcf8c(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
            undefined1 *param_5,byte param_6,byte param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;

  piVar10 = (int *)0x0;
  uVar9 = 0;
  if (param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined *)*param_1;
    if ((puVar4 == PTR_DAT_809176a0) ||
       ((puVar1 = param_1, puVar4 != (undefined *)0x0 &&
        (puVar1 = param_1 + 2, puVar4 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
      FUN_80621c94(param_1 + 2,0xffffffff);
      iVar5 = param_1[1];
      iVar8 = 0;
      if (0 < *(int *)(iVar5 + 4)) {
        do {
          for (piVar7 = *(int **)(iVar8 * 8 + *(int *)(iVar5 + 0x14)); piVar7 != (int *)0x0;
              piVar7 = (int *)*piVar7) {
            if ((*(byte *)((int)piVar7 + 0xe) & param_7) == (param_6 & param_7)) {
              if ((piVar7[2] == param_2) &&
                 (((iVar5 = FUN_80604ab8(piVar7[1],0x5f), iVar5 == 0 ||
                   ((((iVar2 = thunk_FUN_805e5124(iVar5,s__text_806b80a0), iVar2 != 0 &&
                      (iVar2 = thunk_FUN_805e5124(iVar5,s__data_806b80a8), iVar2 != 0)) &&
                     (iVar2 = thunk_FUN_805e5124(iVar5,&DAT_806b80b0), iVar2 != 0)) &&
                    (iVar5 = thunk_FUN_805e5124(iVar5,s__compiled__806b80b8), iVar5 != 0)))) &&
                  ((iVar5 = FUN_80604ab8(piVar7[1],0x2e), iVar5 == 0 ||
                   (iVar5 = thunk_FUN_805e5124(iVar5,&DAT_806b80c4), iVar5 != 0)))))) {
                FUN_805e52d0(param_3,piVar7[1]);
                *param_4 = piVar7[2];
                uVar3 = *(undefined1 *)((int)piVar7 + 0xe);
                goto LAB_805fd1d4;
              }
              if ((*(byte *)((int)piVar7 + 0xe) & param_7) == (param_6 & param_7)) {
                uVar6 = piVar7[2];
                if ((uVar6 <= param_2) && (uVar9 < uVar6)) {
                  uVar9 = uVar6;
                  piVar10 = piVar7;
                }
              }
            }
          }
          iVar5 = param_1[1];
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar5 + 4));
      }
      if (uVar9 != 0 && piVar10 != (int *)0x0) {
        FUN_805e52d0(param_3,*(undefined4 *)((int)piVar10 + 4));
        *param_4 = *(undefined4 *)((int)piVar10 + 8);
        uVar3 = *(undefined1 *)((int)piVar10 + 0xe);
LAB_805fd1d4:
        *param_5 = uVar3;
        FUN_80621a38(param_1 + 2);
        return 0;
      }
      FUN_80621a38(param_1 + 2);
      FUN_805f24e0(0x1c0001);
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470(puVar1);
      *puVar1 = 0x3d0001;
    }
  }
  return 0xffffffff;
}


/* 0x805fd234 */

undefined4 FUN_805fd234(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_18;
  undefined4 local_14;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_809176a0) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809176a0 + 0x24))))) {
    local_18 = param_2;
    local_14 = param_3;
    FUN_80621c94(param_1 + 2,0xffffffff);
    uVar2 = FUN_805f4dfc(param_1[1],FUN_805fd2dc,&local_18);
    FUN_80621a38(param_1 + 2);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805fd2dc */

void FUN_805fd2dc(int param_1,undefined4 *param_2)

{
  (*(code *)*param_2)(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                      (int)*(char *)(param_1 + 0xe),param_2[1],*(undefined2 *)(param_1 + 0xc),
                      param_1);
  return;
}


/* 0x805fd31c */

uint FUN_805fd31c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;

  pbVar3 = *(byte **)(param_2 + 4);
  uVar1 = (uint)*pbVar3;
  uVar4 = 0;
  if (uVar1 != 0) {
    while( true ) {
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar1;
      if (*pbVar3 == 0) break;
      uVar1 = *pbVar3 + uVar1;
    }
  }
  iVar2 = FUN_805f27d0(param_1);
  return (int)(uVar4 * param_3) >> (0x21U - iVar2 & 0x1f) & param_1 - 1U;
}


/* 0x805fd394 */

bool FUN_805fd394(int param_1,int param_2,uint param_3)

{
  int iVar1;
  bool bVar2;

  if (param_3 == 0x1ff) {
    bVar2 = param_1 == param_2;
  }
  else {
    bVar2 = false;
    if ((*(byte *)(param_2 + 0xe) & param_3) == (*(byte *)(param_1 + 0xe) & param_3)) {
      iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_2 + 4));
      bVar2 = iVar1 == 0;
    }
  }
  return bVar2;
}


/* 0x805fd3e8 */

undefined4 FUN_805fd3e8(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [4];
  undefined4 local_14;
  undefined4 local_10;

  local_14 = 0;
  local_10 = param_2;
  FUN_805fd234(param_1,&LAB_805fd418,auStack_18);
  return local_14;
}


/* 0x805fd440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fd440(void)

{
  _DAT_8091dc44 = FUN_805fd464;
  _DAT_8091dce8 = FUN_805fd984;
  return;
}


/* 0x805fd464 */

void FUN_805fd464(undefined4 param_1)

{
  FUN_805fda54(param_1,&DAT_80ae9010,0x10);
  return;
}


/* 0x805fd488 */

void FUN_805fd488(undefined4 param_1)

{
  FUN_805fdb90(param_1,&DAT_80ae9010,0x10);
  return;
}


/* 0x805fd4ac */

void FUN_805fd4ac(undefined4 param_1)

{
  FUN_805fda54(param_1,&DAT_80ae8f20,0x10);
  return;
}


/* 0x805fd4d0 */

void FUN_805fd4d0(undefined4 param_1)

{
  FUN_805fdb90(param_1,&DAT_80ae8f20,0x10);
  return;
}


/* 0x805fd4f4 */

undefined4 FUN_805fd4f4(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  FUN_806147d8();
  iVar4 = 0;
  puVar3 = (undefined4 *)&DAT_80ae9060;
  puVar2 = (undefined4 *)&DAT_80ae8f70;
  piVar1 = (int *)&DAT_80ae8f70;
  do {
    if (*piVar1 == 0) {
      *puVar2 = param_1;
      *puVar3 = 0;
LAB_805fd580:
      FUN_80614880();
      return 0;
    }
    if (piVar1[1] == 0) {
      puVar2[1] = param_1;
      puVar3[1] = 0;
      goto LAB_805fd580;
    }
    if (piVar1[2] == 0) {
      puVar2[2] = param_1;
      puVar3[2] = 0;
      goto LAB_805fd580;
    }
    if (piVar1[3] == 0) {
      puVar2[3] = param_1;
      puVar3[3] = 0;
      goto LAB_805fd580;
    }
    puVar3 = puVar3 + 4;
    puVar2 = puVar2 + 4;
    iVar4 = iVar4 + 4;
    piVar1 = piVar1 + 4;
    if (0xf < iVar4) {
      FUN_80614880();
      FUN_805f24e0(0x30066);
      return 0xffffffff;
    }
  } while( true );
}


/* 0x805fd5cc */

undefined4 FUN_805fd5cc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  FUN_806147d8();
  iVar1 = 0;
  uVar3 = (uint)(param_3 != 0);
  uVar4 = (uint)(param_4 != 0);
  piVar2 = (int *)&DAT_80ae8f70;
  do {
    if (*piVar2 == param_1) {
      piVar2 = (int *)(&DAT_80ae9060 + iVar1 * 4);
      *piVar2 = *piVar2 + uVar3 + uVar4;
      iVar1 = FUN_805fdc38(param_2,iVar1,param_3,param_4);
      if (iVar1 != 0) {
        *piVar2 = (*piVar2 - uVar3) - uVar4;
        FUN_80614880();
        return 0xffffffff;
      }
LAB_805fd6d4:
      FUN_80614880();
      return 0;
    }
    if (piVar2[1] == param_1) {
      piVar2 = (int *)(&DAT_80ae9060 + (iVar1 + 1) * 4);
      *piVar2 = *piVar2 + uVar3 + uVar4;
      iVar1 = FUN_805fdc38(param_2,iVar1 + 1,param_3,param_4);
      if (iVar1 != 0) {
        *piVar2 = (*piVar2 - uVar3) - uVar4;
        FUN_80614880();
        return 0xffffffff;
      }
      goto LAB_805fd6d4;
    }
    iVar1 = iVar1 + 2;
    piVar2 = piVar2 + 2;
    if (0xf < iVar1) {
      FUN_80614880();
      FUN_805f24e0(0x30067);
      return 0xffffffff;
    }
  } while( true );
}


/* 0x805fd730 */

undefined4 FUN_805fd730(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_806147d8();
  iVar2 = 0;
  piVar1 = (int *)&DAT_80ae8f70;
  do {
    iVar3 = iVar2 << 2;
    if (*piVar1 == param_1) {
      iVar2 = FUN_805fdd10(param_2,iVar2,param_3,param_4);
      if (iVar2 != 0) {
        FUN_80614880();
        return 0xffffffff;
      }
LAB_805fd7dc:
      *(uint *)(&DAT_80ae9060 + iVar3) =
           (*(int *)(&DAT_80ae9060 + iVar3) - (uint)(param_3 != 0)) - (uint)(param_4 != 0);
      FUN_80614880();
      return 0;
    }
    iVar3 = (iVar2 + 1) * 4;
    if (piVar1[1] == param_1) {
      iVar2 = FUN_805fdd10(param_2,iVar2 + 1,param_3,param_4);
      if (iVar2 != 0) {
        FUN_80614880();
        return 0xffffffff;
      }
      goto LAB_805fd7dc;
    }
    iVar2 = iVar2 + 2;
    piVar1 = piVar1 + 2;
    if (0xf < iVar2) {
      FUN_80614880();
      FUN_805f24e0(0x30067);
      return 0xffffffff;
    }
  } while( true );
}


/* 0x805fd854 */

undefined4 FUN_805fd854(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  FUN_806147d8();
  iVar5 = 0;
  puVar4 = (undefined4 *)&DAT_80ae8f70;
  piVar2 = (int *)&DAT_80ae9060;
  piVar1 = (int *)&DAT_80ae8f70;
  do {
    if (*piVar1 == param_1) {
      if (*piVar2 == 0) {
        *puVar4 = 0;
LAB_805fd934:
        FUN_80614880();
        return 0;
      }
      FUN_80614880();
      uVar3 = 0x30068;
      goto LAB_805fd968;
    }
    if (piVar1[1] == param_1) {
      if (piVar2[1] == 0) {
        puVar4[1] = 0;
        goto LAB_805fd934;
      }
      FUN_80614880();
      uVar3 = 0x30068;
      goto LAB_805fd968;
    }
    if (piVar1[2] == param_1) {
      if (piVar2[2] == 0) {
        puVar4[2] = 0;
        goto LAB_805fd934;
      }
      FUN_80614880();
      uVar3 = 0x30068;
      goto LAB_805fd968;
    }
    if (piVar1[3] == param_1) {
      if (piVar2[3] == 0) {
        puVar4[3] = 0;
        goto LAB_805fd934;
      }
      FUN_80614880();
      uVar3 = 0x30068;
      goto LAB_805fd968;
    }
    puVar4 = puVar4 + 4;
    piVar1 = piVar1 + 4;
    iVar5 = iVar5 + 4;
    piVar2 = piVar2 + 4;
  } while (iVar5 < 0x10);
  FUN_80614880();
  uVar3 = 0x30067;
LAB_805fd968:
  FUN_805f24e0(uVar3);
  return 0xffffffff;
}


/* 0x805fd984 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fd984(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  FUN_806147d8();
  uVar5 = 0;
  if (_DAT_80ae9000 == 0) {
    iVar4 = 0xe;
    puVar3 = (undefined4 *)&DAT_80ae8ffc;
    puVar2 = (undefined4 *)&DAT_80ae8ff8;
    do {
      *puVar3 = *puVar2;
      puVar3[-1] = puVar2[-1];
      puVar3[-2] = puVar2[-2];
      puVar3[-3] = puVar2[-3];
      puVar1 = puVar2 + -4;
      iVar4 = iVar4 + -5;
      puVar2 = puVar2 + -5;
      puVar3[-4] = *puVar1;
      puVar3 = puVar3 + -5;
    } while (-1 < iVar4);
    _DAT_80ae8fc0 = param_1;
  }
  else {
    FUN_805f24e0(0x30066);
    uVar5 = 0xffffffff;
  }
  FUN_80614880();
  return uVar5;
}


/* 0x805fda30 */

void FUN_805fda30(undefined4 param_1)

{
  FUN_805fdb90(param_1,&DAT_80ae8fc0,0x10);
  return;
}


/* 0x805fda54 */

undefined4 FUN_805fda54(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  FUN_806147d8();
  iVar2 = 0;
  if (0 < (int)param_3) {
    uVar1 = param_3 & 3;
    if (uVar1 != 0) {
      if (1 < uVar1) {
        if (2 < uVar1) {
          if (*param_2 == 0) {
            *param_2 = param_1;
            goto LAB_805fdb40;
          }
          param_2 = param_2 + 1;
          iVar2 = 1;
        }
        if (*param_2 == 0) {
          *param_2 = param_1;
          goto LAB_805fdb40;
        }
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
      if (*param_2 == 0) {
        *param_2 = param_1;
LAB_805fdb40:
        FUN_80614880();
        return 0;
      }
      param_2 = param_2 + 1;
      if ((int)param_3 <= iVar2) goto LAB_805fdb60;
    }
    piVar3 = param_2;
    do {
      if (*param_2 == 0) {
        *piVar3 = param_1;
        goto LAB_805fdb40;
      }
      if (param_2[1] == 0) {
        piVar3[1] = param_1;
        goto LAB_805fdb40;
      }
      if (param_2[2] == 0) {
        piVar3[2] = param_1;
        goto LAB_805fdb40;
      }
      if (param_2[3] == 0) {
        piVar3[3] = param_1;
        goto LAB_805fdb40;
      }
      piVar3 = piVar3 + 4;
      iVar2 = iVar2 + 4;
      param_2 = param_2 + 4;
    } while (iVar2 < (int)param_3);
  }
LAB_805fdb60:
  FUN_80614880();
  FUN_805f24e0(0x30066);
  return 0xffffffff;
}


/* 0x805fdb90 */

undefined4 FUN_805fdb90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  FUN_806147d8();
  iVar2 = 0;
  if (0 < param_3) {
    iVar1 = 0;
    do {
      piVar3 = (int *)(iVar1 + param_2);
      iVar2 = iVar2 + 1;
      if (*piVar3 == param_1) {
        do {
          *piVar3 = piVar3[1];
          piVar3 = piVar3 + 1;
        } while (*piVar3 != 0);
        FUN_80614880();
        return 0;
      }
      iVar1 = iVar2 * 4;
    } while (iVar2 < param_3);
  }
  FUN_80614880();
  FUN_805f24e0(0x30067);
  return 0xffffffff;
}


/* 0x805fdc38 */

undefined4 FUN_805fdc38(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = FUN_80614fdc();
  uVar4 = 1 << (0xfU - param_2 & 0x1f);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (((param_3 == 0) || ((*(ushort *)(iVar1 + 0x58) & uVar4) == 0)) &&
          ((param_4 == 0 || ((*(ushort *)(iVar1 + 0x5a) & uVar4) == 0)))) {
    if (param_3 != 0) {
      *(ushort *)(iVar1 + 0x58) = *(ushort *)(iVar1 + 0x58) | (ushort)uVar4;
    }
    uVar2 = 0;
    if (param_4 != 0) {
      *(ushort *)(iVar1 + 0x5a) = *(ushort *)(iVar1 + 0x5a) | (ushort)uVar4;
      uVar2 = 0;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x30069;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805fdd10 */

undefined4 FUN_805fdd10(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  iVar1 = FUN_80614fdc();
  uVar4 = 1 << (0xfU - param_2 & 0x1f);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else if (((param_3 == 0) || ((*(ushort *)(iVar1 + 0x58) & uVar4) != 0)) &&
          ((param_4 == 0 || ((*(ushort *)(iVar1 + 0x5a) & uVar4) != 0)))) {
    if (param_3 != 0) {
      *(ushort *)(iVar1 + 0x58) = *(ushort *)(iVar1 + 0x58) & ~(ushort)uVar4;
    }
    if (param_4 != 0) {
      *(ushort *)(iVar1 + 0x5a) = *(ushort *)(iVar1 + 0x5a) & ~(ushort)uVar4;
    }
    uVar2 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x3006a;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805fddf0 */

undefined4 FUN_805fddf0(void)

{
  int iVar1;

  if (DAT_809176f0 == 0) {
    iVar1 = FUN_805fd4ac(FUN_805fde84);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_805fd984(FUN_805fde48);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    DAT_809176f0 = 1;
  }
  return 0;
}


/* 0x805fde48 */

void FUN_805fde48(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0xb8);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_805f84f8();
  }
  return;
}


/* 0x805fde84 */

void FUN_805fde84(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 != 0) {
    puVar2 = *(undefined **)(param_1 + 0x30);
    if ((puVar2 == PTR_DAT_809184c0) ||
       ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
      for (piVar3 = *(int **)(param_1 + 0xb8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        uVar4 = piVar3[2];
        piVar3[2] = *(undefined4 *)piVar3[1];
        *(undefined4 *)piVar3[1] = uVar4;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
    }
  }
  for (piVar3 = *(int **)(param_2 + 0xb8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    uVar4 = piVar3[2];
    piVar3[2] = *(undefined4 *)piVar3[1];
    *(undefined4 *)piVar3[1] = uVar4;
  }
  return;
}


/* 0x805fdf48 */

undefined4 FUN_805fdf48(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = FUN_80614fdc();
  iVar2 = FUN_805fddf0();
  uVar3 = 0xffffffff;
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)FUN_805f84d4(0xc);
    uVar3 = 0xffffffff;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = param_2;
      puVar4[2] = *param_2;
      uVar3 = 0;
      *puVar4 = *(undefined4 *)(iVar1 + 0xb8);
      *(undefined4 **)(iVar1 + 0xb8) = puVar4;
    }
  }
  return uVar3;
}


/* 0x805fdfb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fdfb4(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = FUN_80614fdc();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + 0xb8);
    piVar1 = (int *)(iVar2 + 0xb8);
    while (iVar3 != 0) {
      piVar4 = (int *)*piVar1;
      if ((int *)piVar4[1] == param_2) {
        if (_DAT_8091ddf8 == iVar2) {
          *param_2 = piVar4[2];
        }
        *piVar1 = *piVar4;
        FUN_805f84f8();
        return 0;
      }
      piVar1 = piVar4;
      iVar3 = *piVar4;
    }
    FUN_805f24e0(0x3006b);
  }
  return 0xffffffff;
}


/* 0x805fe048 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fe048(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(iVar1 + 0xb8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((undefined4 *)piVar2[1] == param_2) {
        if (_DAT_8091ddf8 == iVar1) {
          return *param_2;
        }
        return piVar2[2];
      }
    }
    FUN_805f24e0(0x3006b);
  }
  return 0xffffffff;
}


/* 0x805fe0cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fe0cc(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_80614fdc();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(iVar1 + 0xb8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if ((undefined4 *)piVar2[1] == param_2) {
        if (_DAT_8091ddf8 == iVar1) {
          *param_2 = param_3;
        }
        else {
          piVar2[2] = param_3;
        }
        return 0;
      }
    }
    FUN_805f24e0(0x3006b);
  }
  return 0xffffffff;
}


/* 0x805fe158 */

int FUN_805fe158(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar1 = FUN_80614fdc();
  iVar5 = 0;
  if (iVar1 == 0) {
    iVar5 = -1;
  }
  else {
    FUN_806147d8();
    puVar4 = *(undefined4 **)(iVar1 + 0xb8);
    if (puVar4 != (undefined4 *)0x0 && 0 < param_3) {
      do {
        uVar2 = puVar4[1];
        uVar3 = puVar4[2];
        *param_2 = *puVar4;
        param_2[1] = uVar2;
        param_2[2] = uVar3;
        puVar4 = (undefined4 *)*puVar4;
        iVar5 = iVar5 + 1;
        param_2 = param_2 + 3;
      } while (puVar4 != (undefined4 *)0x0 && iVar5 < param_3);
    }
    FUN_80614880();
  }
  return iVar5;
}


/* 0x805fe210 */

int FUN_805fe210(void)

{
  int iVar1;

  if (DAT_80917700 < 1) {
    DAT_80917700 = FUN_805f5fac(FUN_805fe3b8,0,FUN_805fe3b8,FUN_805fe400,FUN_805feab0,FUN_805fe9ac,
                                FUN_805fe44c);
    iVar1 = -(uint)(DAT_80917700 == -1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805fe290 */

undefined4 FUN_805fe290(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (DAT_80917700 < 1) {
    FUN_805f24e0(0xc0001);
  }
  else if ((param_2 != (int *)0xffffffff) && (iVar1 = FUN_805f84d4(0xe8), iVar1 != 0)) {
    iVar2 = FUN_805fe510(iVar1,param_3,param_4,FUN_805fe4e4);
    if (iVar2 == 0) {
      *(int **)(iVar1 + 0xe4) = param_2;
      (**(code **)(*param_2 + 8))(param_2,1,FUN_805fec7c,iVar1);
      (**(code **)(*param_2 + 8))(param_2,2,FUN_805fedd8,iVar1);
      (**(code **)*param_2)(param_2,0x1007,2);
      uVar3 = FUN_805f628c(iVar1,param_1,DAT_80917700);
      return uVar3;
    }
    FUN_805f84f8(iVar1);
  }
  return 0xffffffff;
}


/* 0x805fe3b8 */

int FUN_805fe3b8(int param_1)

{
  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
  (**(code **)**(undefined4 **)(param_1 + 0xe4))(*(undefined4 **)(param_1 + 0xe4),0x100a,0);
  return param_1;
}


/* 0x805fe400 */

int FUN_805fe400(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xe0) + -1;
  *(int *)(param_1 + 0xe0) = iVar1;
  if (iVar1 == 0) {
    (**(code **)**(undefined4 **)(param_1 + 0xe4))(*(undefined4 **)(param_1 + 0xe4),0x100b,0);
  }
  return param_1;
}


/* 0x805fe44c */

int FUN_805fe44c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (param_2 == 4) {
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0xe4))(*(undefined4 **)(param_1 + 0xe4),0x1003);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0xe4))
                      (*(undefined4 **)(param_1 + 0xe4),param_2,param_3);
    if (iVar1 == 0x47) {
      iVar1 = FUN_805fe774(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


/* 0x805fe4e4 */

void FUN_805fe4e4(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xe4) + 4))();
  return;
}


/* 0x805fe510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fe510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  FUN_80604a5c(param_1,0xe4);
  iVar1 = FUN_80607920(param_3);
  *(int *)(param_1 + 0x50) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_80607920(param_2);
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = param_4;
      FUN_806110f4(param_1 + 0x14,1,0);
      FUN_806110f4(param_1 + 0x54,1,0);
      FUN_80612124(param_1 + 0x30,DAT_80917714);
      if (_DAT_8091dc58 != (code *)0x0) {
        (*_DAT_8091dc58)(param_1 + 0x88);
      }
      FUN_805fe5dc(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805fe5dc */

void FUN_805fe5dc(undefined4 param_1)

{
  FUN_805fe608();
  FUN_805fe6b8(param_1);
  return;
}


/* 0x805fe608 */

void FUN_805fe608(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;

  FUN_80621c94(param_1 + 0x30,0xffffffff);
  *(undefined1 *)(param_1 + 0x4f) = 1;
  FUN_806079bc(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (undefined4 *)FUN_805f2470();
  uVar3 = *puVar1;
  FUN_80621c94(param_1 + 0x14,0);
  piVar2 = (int *)FUN_805f2470();
  if (*piVar2 == 0x3d0002) {
    puVar1 = (undefined4 *)FUN_805f2470(param_1);
    *puVar1 = uVar3;
  }
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)(param_1 + 0x77) = 0;
  FUN_805ff394(param_1,0);
  *(undefined1 *)(param_1 + 0x4f) = 0;
  FUN_80621a38(param_1 + 0x30);
  return;
}


/* 0x805fe6b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805fe6b8(int param_1)

{
  FUN_80621c94(param_1 + 0x30,0xffffffff);
  *(undefined1 *)(param_1 + 0x74) = 1;
  FUN_806079bc(*(undefined4 *)(param_1 + 0x50));
  FUN_80621a38(param_1 + 0x54);
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_80621a38(param_1 + 0x30);
  if (_DAT_8091dd10 != (code *)0x0) {
    (*_DAT_8091dd10)(param_1 + 0x88,1);
  }
  return;
}


/* 0x805fe72c */

void FUN_805fe72c(undefined4 param_1)

{
  DAT_80917728 = param_1;
  return;
}


/* 0x805fe768 */

void FUN_805fe768(undefined1 param_1)

{
  DAT_80917719 = param_1;
  return;
}


/* 0x805fe774 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_805fe774(int param_1,undefined4 param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = 0;
  switch(param_2) {
  case 1:
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    goto LAB_805fe7c8;
  case 2:
    FUN_805fe5dc(param_1);
    uVar5 = 0;
    break;
  case 3:
    uVar1 = *(ushort *)(param_1 + 0x78);
    *(short *)(param_1 + 0x78) = (short)param_3;
    if ((uVar1 & 0x40) != ((uint)param_3 & 0x40)) {
      FUN_805fe608(param_1);
    }
    uVar5 = 0;
    if (((uVar1 & 4) != 0) && (uVar5 = 0, (*(ushort *)(param_1 + 0x78) & 4) == 0)) {
      FUN_805ff394(param_1,0);
      FUN_805ff408(param_1,0);
      uVar5 = 0;
    }
    break;
  default:
    FUN_805f24e0(0xc0002);
    uVar5 = 0xffffffff;
    break;
  case 0xc:
    uVar4 = *(undefined4 *)(param_1 + 0x50);
LAB_805fe7c8:
    uVar4 = FUN_80607c4c(uVar4);
    *param_3 = uVar4;
    break;
  case 0xe:
    FUN_80621c94(param_1 + 0x30,0xffffffff);
    *(undefined1 *)(param_1 + 0x4e) = 1;
    FUN_80621a38(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x73) = 1;
    FUN_80621a38(param_1 + 0x54);
    goto LAB_805fe93c;
  case 0x13:
    uVar5 = (uint)*(ushort *)(param_1 + 0x78);
    break;
  case 0x14:
    uVar5 = 1;
    break;
  case 0x16:
    *(undefined4 **)(param_1 + 0x80) = param_3;
    break;
  case 0x17:
    *(undefined4 **)(param_1 + 0x84) = param_3;
    break;
  case 0x18:
    FUN_80621c94(param_1 + 0x30,0xffffffff);
    *(undefined1 *)(param_1 + 0x4f) = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_8060798c();
    }
    iVar2 = FUN_80607920(param_3);
    *(int *)(param_1 + 0x10) = iVar2;
    if (iVar2 == 0) {
      uVar5 = 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x4f) = 0;
    goto LAB_805fe93c;
  case 0x19:
    FUN_80621c94(param_1 + 0x30,0xffffffff);
    *(undefined1 *)(param_1 + 0x74) = 1;
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_8060798c();
    }
    iVar2 = FUN_80607920(param_3);
    *(int *)(param_1 + 0x50) = iVar2;
    if (iVar2 == 0) {
      uVar5 = 0xffffffff;
    }
    *(undefined1 *)(param_1 + 0x74) = 0;
LAB_805fe93c:
    FUN_80621a38(param_1 + 0x30);
    break;
  case 0x1a:
    FUN_805fe608(param_1);
    uVar5 = 0;
    break;
  case 0x1b:
    FUN_805fe6b8(param_1);
    uVar5 = 0;
    break;
  case 0x1c:
    pcVar3 = _DAT_8091dcc8;
    goto LAB_805fe960;
  case 0x1d:
    pcVar3 = _DAT_8091dc8c;
LAB_805fe960:
    if (pcVar3 == (code *)0x0) {
      uVar5 = 0;
    }
    else {
      (*pcVar3)(param_1,param_3);
      uVar5 = 0;
    }
  }
  return uVar5;
}


/* 0x805fe9ac */

int FUN_805fe9ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined1 *)(param_1 + 0x73) = 0;
  if (0 < param_3) {
    iVar3 = param_1 + 0x30;
    iVar2 = param_3;
    do {
      FUN_80621c94(param_1 + 0x54,0xffffffff);
      FUN_80621c94(iVar3,0xffffffff);
      if (*(char *)(param_1 + 0x73) != '\0') {
        FUN_80621a38(iVar3);
        FUN_805f24e0(0xc0008);
        return param_3 - iVar2;
      }
      *(undefined1 *)(param_1 + 0x75) = 1;
      iVar1 = FUN_80607ac8(*(undefined4 *)(param_1 + 0x50),param_2,iVar2);
      *(undefined1 *)(param_1 + 0x75) = 0;
      FUN_805ff47c(param_1);
      iVar2 = iVar2 - iVar1;
      param_2 = param_2 + iVar1;
      iVar1 = FUN_80607c24(*(undefined4 *)(param_1 + 0x50));
      if (0 < iVar1) {
        FUN_80621a38(param_1 + 0x54);
      }
      FUN_80621a38(iVar3);
    } while (0 < iVar2);
  }
  return param_3;
}


/* 0x805feab0 */

uint FUN_805feab0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_1 + 0x30;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  while( true ) {
    FUN_80621c94(param_1 + 0x14,0xffffffff);
    FUN_80621c94(iVar3,0xffffffff);
    if (*(char *)(param_1 + 0x4e) != '\0') {
      FUN_80621a38(iVar3);
      FUN_805f24e0(0xc0008);
      return 0;
    }
    piVar4 = *(int **)(param_1 + 0x10);
    iVar1 = FUN_80607be0(piVar4);
    if (iVar1 == 0) break;
    FUN_80621a38(iVar3);
  }
  if ((*(ushort *)(param_1 + 0x78) & 0x40) == 0) {
    uVar2 = FUN_806079c8(piVar4,param_2,param_3);
  }
  else {
    if ((*(char *)(param_1 + 0x77) == '\0') && (iVar3 = piVar4[1], *piVar4 != iVar3)) {
      *(undefined1 *)(param_1 + 0x77) = *(undefined1 *)(piVar4[3] + iVar3);
      piVar4[1] = iVar3 + 1U & -(uint)(iVar3 + 1U != piVar4[2]);
    }
    uVar2 = (uint)*(byte *)(param_1 + 0x77);
    if ((int)param_3 < (int)(uint)*(byte *)(param_1 + 0x77)) {
      uVar2 = param_3;
    }
    FUN_806079c8(piVar4,param_2,uVar2);
    *(char *)(param_1 + 0x77) = *(char *)(param_1 + 0x77) - (char)uVar2;
  }
  if (((*(ushort *)(param_1 + 0x78) & 4) != 0) && (*(char *)(param_1 + 0x4c) != '\0')) {
    iVar3 = FUN_80607c24(piVar4);
    if ((*(ushort *)(param_1 + 0x78) & 0x40) != 0) {
      iVar3 = (iVar3 + -1) - (uint)*(byte *)(param_1 + 0x76);
    }
    if (DAT_80917720 < iVar3) {
      FUN_805ff394(param_1,0);
    }
  }
  iVar3 = FUN_80607be0(piVar4);
  if (iVar3 == 0) {
    FUN_80621a38(param_1 + 0x14);
  }
  FUN_80621a38(param_1 + 0x30);
  return uVar2;
}


/* 0x805fec7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805fec7c(int param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x50);
  if (*(char *)(param_1 + 0x4d) == '\0') {
    if (*(char *)(param_1 + 0x71) == '\0') {
      if (*(char *)(param_1 + 0x74) == '\0') {
        if (*(char *)(param_1 + 0x72) == '\0') {
          iVar1 = piVar2[1];
          if (*piVar2 == iVar1) {
            *(undefined1 *)(param_1 + 0x70) = 0;
          }
          else {
            *param_2 = *(byte *)(piVar2[3] + iVar1);
            piVar2[1] = iVar1 + 1U & -(uint)(iVar1 + 1U != piVar2[2]);
            *(undefined1 *)(param_1 + 0x70) = 1;
            if (((*(ushort *)(param_1 + 0x78) & 2) != 0) && (*param_2 == 10)) {
              *(undefined1 *)(param_1 + 0x72) = 1;
            }
            iVar1 = FUN_80607c24();
            if (iVar1 == DAT_80917724) {
              FUN_80621a38(param_1 + 0x54);
              if (_DAT_8091dd10 != (code *)0x0) {
                (*_DAT_8091dd10)(param_1 + 0x88,1);
              }
            }
          }
        }
        else {
          *param_2 = 0xd;
          *(undefined1 *)(param_1 + 0x72) = 0;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x70) = 0;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x70) = 0;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x4d) = 0;
    *param_2 = -(*(char *)(param_1 + 0x4c) != '\0') & 0x13U | 0x11;
    if (*(char *)(param_1 + 0x4c) != '\0') {
      if (DAT_80917730 < DAT_8091772c) {
        DAT_80917730 = DAT_8091772c;
      }
      DAT_8091772c = 0;
    }
  }
  return -(uint)(*(char *)(param_1 + 0x70) == '\0');
}


/* 0x805fedd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805fedd8(int param_1,byte param_2)

{
  ushort uVar1;
  bool bVar2;
  char *pcVar3;
  code *pcVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;

  bVar2 = false;
  uVar1 = *(ushort *)(param_1 + 0x78);
  uVar11 = 0;
  if (*(char *)(param_1 + 0x4f) != '\0') {
    return 0xffffffff;
  }
  if ((*(code **)(param_1 + 0x80) != (code *)0x0) &&
     (iVar5 = (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 0x84),param_2), iVar5 == 1)) {
    return 0;
  }
  if ((uVar1 & 8) != 0) {
    param_2 = param_2 & 0x7f;
  }
  if (((param_2 == DAT_80917718) && ((uVar1 & 0x20) != 0)) && (DAT_80917728 != (code *)0x0)) {
    (*DAT_80917728)();
    return 0;
  }
  if ((param_2 == DAT_80917719) && ((uVar1 & 0x10) != 0)) {
    if (_DAT_8091dd08 == (code *)0x0) {
      FUN_805f9a80(0);
      return 0;
    }
    pcVar8 = FUN_805f9a80;
    pcVar4 = _DAT_8091dd08;
    goto LAB_805ff364;
  }
  if ((param_2 == 0x13 || param_2 == 0x11) && ((uVar1 & 4) != 0)) {
    FUN_805ff408(param_1);
    return 0;
  }
  if (*(char *)(param_1 + 0x4c) != '\0') {
    DAT_8091772c = DAT_8091772c + 1;
  }
  if ((uVar1 >> 1 & 1 & (ushort)(param_2 == 0xd)) != 0) {
    param_2 = 10;
  }
  if (((uVar1 & 1) != 0) && ((*(uint *)(param_1 + 0x74) & 0xffff0000) == 0)) {
    piVar10 = *(int **)(param_1 + 0x50);
    if ((uVar1 & 0x40) == 0) {
      iVar7 = piVar10[1];
      iVar5 = *piVar10;
      bVar2 = true;
      if (iVar5 != iVar7 + -1) {
        if (iVar5 != piVar10[2] + -1) {
LAB_805ff13c:
          *(byte *)(piVar10[3] + iVar5) = param_2;
LAB_805ff148:
          *piVar10 = *piVar10 + 1;
          goto LAB_805ff154;
        }
LAB_805ff120:
        bVar2 = true;
        if (iVar7 != 0) {
          *(byte *)(piVar10[3] + iVar5) = param_2;
          *piVar10 = 0;
        }
      }
    }
    else if (param_2 == DAT_80917711) {
      iVar5 = *piVar10;
      if (iVar5 == piVar10[1] + -1) {
        bVar2 = true;
        goto LAB_805ff158;
      }
      if (iVar5 != piVar10[2] + -1) {
        *(undefined1 *)(piVar10[3] + iVar5) = 10;
        goto LAB_805ff148;
      }
      bVar2 = true;
      if (piVar10[1] == 0) goto LAB_805ff158;
      pcVar3 = (char *)(piVar10[3] + iVar5);
      cVar6 = '\n';
LAB_805fefb8:
      *pcVar3 = cVar6;
      *piVar10 = 0;
LAB_805ff154:
      bVar2 = true;
    }
    else if (param_2 == DAT_80917710) {
      if (*(char *)(param_1 + 0x76) != '\0') {
        FUN_80607ac8(piVar10,&DAT_806b8144,3);
        bVar2 = true;
      }
    }
    else if (param_2 < 0x20 && param_2 != 10) {
      iVar5 = *piVar10;
      bVar2 = true;
      if (iVar5 != piVar10[1] + -1) {
        if (iVar5 == piVar10[2] + -1) {
          iVar7 = 0;
          if (piVar10[1] != 0) {
            *(undefined1 *)(piVar10[3] + iVar5) = 0x5e;
            *piVar10 = 0;
            goto LAB_805ff080;
          }
        }
        else {
          *(undefined1 *)(piVar10[3] + iVar5) = 0x5e;
          *piVar10 = *piVar10 + 1;
LAB_805ff080:
          iVar7 = piVar10[1];
          iVar5 = *piVar10;
        }
        bVar2 = true;
        if (iVar5 != iVar7 + -1) {
          if (iVar5 != piVar10[2] + -1) {
            *(byte *)(piVar10[3] + iVar5) = param_2 + 0x40;
            goto LAB_805ff148;
          }
          if (iVar7 != 0) {
            pcVar3 = (char *)(piVar10[3] + iVar5);
            cVar6 = param_2 + 0x40;
            goto LAB_805fefb8;
          }
        }
      }
    }
    else {
      iVar7 = piVar10[1];
      iVar5 = *piVar10;
      bVar2 = true;
      if (iVar5 != iVar7 + -1) {
        if (iVar5 == piVar10[2] + -1) goto LAB_805ff120;
        goto LAB_805ff13c;
      }
    }
LAB_805ff158:
    if (bVar2) {
      FUN_805ff47c(param_1);
    }
  }
  piVar10 = *(int **)(param_1 + 0x10);
  bVar2 = false;
  if ((uVar1 & 0x40) == 0) {
    iVar5 = *piVar10;
    if (iVar5 == piVar10[1] + -1) {
      uVar11 = 0xffffffff;
    }
    else if (iVar5 == piVar10[2] + -1) {
      if (piVar10[1] == 0) {
        uVar11 = 0xffffffff;
      }
      else {
        *(byte *)(piVar10[3] + iVar5) = param_2;
        *piVar10 = 0;
      }
    }
    else {
      *(byte *)(piVar10[3] + iVar5) = param_2;
      *piVar10 = *piVar10 + 1;
    }
    iVar5 = FUN_80607c4c(piVar10);
    if (iVar5 == 1) {
      bVar2 = true;
    }
  }
  else {
    iVar5 = FUN_80607c24(piVar10);
    if (param_2 == DAT_80917710) {
      if (*(char *)(param_1 + 0x76) != '\0') {
        *(char *)(param_1 + 0x76) = *(char *)(param_1 + 0x76) + -1;
      }
    }
    else if (param_2 == DAT_80917711) {
      *(undefined1 *)(param_1 + 0x76) = 0;
    }
    else if (param_2 == DAT_80917712) {
      if (0 < iVar5) {
LAB_805ff24c:
        bVar2 = true;
      }
    }
    else if (iVar5 < 2) {
      uVar11 = 0xffffffff;
    }
    else {
      if (iVar5 < (int)(*(byte *)(param_1 + 0x76) + 2)) {
        uVar11 = 0xffffffff;
      }
      else {
        *(byte *)(param_1 + 0x76) = *(byte *)(param_1 + 0x76) + 1;
      }
      FUN_80607c70(piVar10,param_2,*(undefined1 *)(param_1 + 0x76));
      if (param_2 == 10) goto LAB_805ff24c;
      if (*(char *)(param_1 + 0x76) == -1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      FUN_80607c70(piVar10,*(undefined1 *)(param_1 + 0x76),0);
      FUN_80607c98(piVar10,*(byte *)(param_1 + 0x76) + 1);
      *(undefined1 *)(param_1 + 0x76) = 0;
    }
  }
  if ((uVar1 & 4) != 0) {
    iVar5 = FUN_80607c24(piVar10);
    if ((*(ushort *)(param_1 + 0x78) & 0x40) != 0) {
      iVar5 = (iVar5 + -1) - (uint)*(byte *)(param_1 + 0x76);
    }
    if (*(char *)(param_1 + 0x4c) == '\0') {
      if (iVar5 < DAT_8091771c) {
        uVar9 = 1;
LAB_805ff33c:
        FUN_805ff394(param_1,uVar9);
      }
    }
    else if (DAT_80917720 < iVar5) {
      uVar9 = 0;
      goto LAB_805ff33c;
    }
  }
  if (!bVar2) {
    return uVar11;
  }
  FUN_80621a38(param_1 + 0x14);
  pcVar8 = (code *)(param_1 + 0x88);
  pcVar4 = _DAT_8091dd10;
  if (_DAT_8091dd10 == (code *)0x0) {
    return uVar11;
  }
LAB_805ff364:
  (*pcVar4)(pcVar8,0);
  return uVar11;
}


/* 0x805ff394 */

void FUN_805ff394(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  if (*(byte *)(param_1 + 0x4c) != param_2) {
    *(char *)(param_1 + 0x4c) = (char)param_2;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    if (*(char *)(param_1 + 0x70) == '\0') {
      *(undefined1 *)(param_1 + 0x70) = 1;
      FUN_806215c4(uVar1);
      (**(code **)(param_1 + 0x7c))(param_1);
      return;
    }
  }
  FUN_806215c4(uVar1);
  return;
}


/* 0x805ff408 */

void FUN_805ff408(int param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_806215d0();
  if (((*(byte *)(param_1 + 0x71) == param_2) ||
      (*(char *)(param_1 + 0x71) = (char)param_2, param_2 != 0)) ||
     (*(char *)(param_1 + 0x70) != '\0')) {
    FUN_806215c4(uVar1);
  }
  else {
    *(undefined1 *)(param_1 + 0x70) = 1;
    FUN_806215c4(uVar1);
    (**(code **)(param_1 + 0x7c))(param_1);
  }
  return;
}


/* 0x805ff47c */

void FUN_805ff47c(int param_1)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x70) == '\0') {
    uVar1 = FUN_806215d0();
    if (*(char *)(param_1 + 0x70) == '\0') {
      *(undefined1 *)(param_1 + 0x70) = 1;
      FUN_806215c4(uVar1);
      (**(code **)(param_1 + 0x7c))(param_1);
    }
    else {
      FUN_806215c4(uVar1);
    }
  }
  return;
}


/* 0x805ff4f0 */

undefined4 FUN_805ff4f0(void)

{
  undefined4 uVar1;

  if (DAT_80917748 == 0) {
    DAT_8091779c = FUN_80611ff8(4);
    FUN_806065a4(&DAT_80917794);
    DAT_809177a0 = FUN_80611ff8(4);
    DAT_80917788 = FUN_80611ff8(4);
    FUN_806065a4(&DAT_80917780);
    DAT_809177a4 = FUN_805ffb3c;
    DAT_8091778c = 1;
    uVar1 = FUN_805e8f68(PTR_DAT_80917740,0x1b0,0,FUN_805ff5c0,FUN_805ff664,FUN_805ff914);
    DAT_80917748 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805ff5c0 */

int FUN_805ff5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_805f86c0(PTR_DAT_80917740);
  if (iVar1 == 0) {
    uVar2 = FUN_805f247c();
    FUN_805f2918(s_errno___x_806b8150,uVar2);
    iVar1 = 0;
  }
  else {
    iVar3 = FUN_805ff664(iVar1,param_1,param_2,param_3);
    if (iVar3 != 0) {
      FUN_805f86e0(PTR_DAT_80917740,iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805ff664 */

undefined4 FUN_805ff664(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  FUN_805f8f78(param_2,param_1 + 0x6f,param_1 + 0xc);
  FUN_80621c94(DAT_8091779c,0xffffffff);
  iVar2 = FUN_80600054(param_1 + 0xc);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x170) = *(uint *)(iVar2 + 0x170) | 0x10000;
  }
  iVar2 = 0;
  if (DAT_80917798 != 0) {
    iVar2 = DAT_80917798 + -4;
  }
  if (iVar2 != 0) {
    DAT_809177a8 = *(short *)(iVar2 + 0x180) + 1;
  }
  if (DAT_809177a8 == -1) {
    iVar2 = FUN_805ff820(param_1);
    if (iVar2 != 0) {
      FUN_805f2918(s_No_free_group_number__Abort_load_806b815c);
      FUN_805f24e0(0x560004);
      return 0xffffffff;
    }
  }
  else {
    sVar1 = DAT_809177a8 + 1;
    *(short *)(param_1 + 0x180) = DAT_809177a8;
    DAT_809177a8 = sVar1;
    FUN_80620204(&DAT_80917794,param_1 + 4);
  }
  FUN_80621a38(DAT_8091779c);
  *(undefined4 *)(param_1 + 0x170) = param_4;
  *(undefined4 *)(param_1 + 0x17c) = param_3;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  iVar2 = FUN_806065a4(param_1 + 0x174);
  uVar3 = 0xffffffff;
  if (iVar2 == 0) {
    FUN_805f8768(param_1,PTR_DAT_80917740);
    FUN_80621c94(DAT_80917788,0xffffffff);
    for (piVar4 = (int *)DAT_80917780; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      (*(code *)piVar4[2])(param_1);
    }
    FUN_80621a38(DAT_80917788);
    uVar3 = 0;
    if (DAT_80917790 != 0) {
      FUN_805f2918(s_Module__s__group__d_added_806b818c,param_1 + 0xc,
                   *(undefined2 *)(param_1 + 0x180));
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x805ff820 */

int FUN_805ff820(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_s1;
  int iVar4;

  iVar3 = 0;
  if (DAT_80917794 != 0) {
    iVar3 = DAT_80917794 + -4;
  }
  uVar1 = (uint)(unaff_s1 == 0);
  if (iVar3 != 0) {
    do {
      iVar2 = *(int *)(iVar3 + 4);
      iVar4 = 0;
      if (iVar2 != 0) {
        iVar4 = iVar2 + -4;
      }
      uVar1 = (uint)(iVar4 == 0);
      if (iVar4 == 0) goto LAB_805ff8c0;
      if (*(ushort *)(iVar3 + 0x180) + 1 < (uint)*(ushort *)(iVar4 + 0x180)) {
        FUN_806201c0(&DAT_80917794,iVar3 + 4,param_1 + 4);
        *(short *)(param_1 + 0x180) = *(short *)(iVar3 + 0x180) + 1;
        break;
      }
      iVar3 = 0;
      if (iVar2 != 0) {
        iVar3 = iVar2 + -4;
      }
    } while (iVar3 != 0);
    uVar1 = (uint)(iVar4 == 0);
  }
LAB_805ff8c0:
  return -uVar1;
}


/* 0x805ff8dc */

void FUN_805ff8dc(undefined4 param_1)

{
  FUN_805ff914(param_1,0);
  return;
}


/* 0x805ff8f8 */

void FUN_805ff8f8(undefined4 param_1)

{
  FUN_805ff914(param_1,1);
  return;
}


/* 0x805ff914 */

undefined4 FUN_805ff914(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80917740) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    FUN_805f877c(param_1);
    FUN_80621c94(DAT_8091779c,0xffffffff);
    FUN_80620250(&DAT_80917794,param_1 + 1);
    FUN_80621a38(DAT_8091779c);
    while (iVar3 = FUN_805ffd40(param_1), iVar3 != 0) {
      FUN_805f84f8(iVar3);
    }
    uVar2 = 0;
    if (param_2 != 0) {
      iVar3 = FUN_805f86e0(PTR_DAT_80917740,param_1);
      uVar2 = 0xffffffff;
      if (iVar3 == 0) {
        uVar2 = 0;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805ff9f8 */

undefined4 * FUN_805ff9f8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  if (param_1 != (undefined4 *)0x0) {
    puVar2 = (undefined *)*param_1;
    if (puVar2 == PTR_DAT_80917740) {
      return param_1;
    }
    if ((puVar2 != (undefined *)0x0) && (puVar2 == *(undefined **)(PTR_DAT_80917740 + 0x24))) {
      return param_1;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    puVar1 = (undefined4 *)FUN_80600054(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      return puVar1;
    }
    FUN_805f24e0(0x560001);
  }
  return (undefined4 *)0x0;
}


/* 0x805ffa74 */

undefined4 FUN_805ffa74(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_805ff9f8();
    if (iVar1 == 0) {
      FUN_805f2918(s_Module_not_found_806b8238);
      return 0xffffffff;
    }
  }
  FUN_805f2918(&DAT_806b824c,PTR_s_MODULE_NAME_MODULE_ID_GROUP___TE_80917744);
  if (iVar1 == 0) {
    FUN_80621c94(DAT_8091779c,0xffffffff);
    FUN_806065fc(&DAT_80917794,FUN_805ffb3c,param_2 | 2);
    FUN_80621a38(DAT_8091779c);
  }
  else {
    uVar2 = 1;
    if (param_2 != 0) {
      uVar2 = param_2;
    }
    FUN_805ffb3c(iVar1,uVar2);
  }
  return 0;
}


/* 0x805ffb3c */

undefined4 FUN_805ffb3c(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;

  iVar1 = param_1;
  if (((param_2 & 2) != 0) && (iVar1 = 0, param_1 != 0)) {
    iVar1 = param_1 + -4;
  }
  uVar2 = 1;
  if ((*(uint *)(iVar1 + 0x170) & 0x10) == 0) {
    iVar3 = FUN_806003bc(iVar1,&local_28);
    if (iVar3 == 0) {
      FUN_805f2918(s__15s___10x__10d___10x___10x___10_809177ac,iVar1 + 0xc,iVar1,
                   *(undefined2 *)(iVar1 + 0x180),local_28,local_24,local_20);
      uVar2 = 1;
      if ((param_2 & 1) != 0) {
        FUN_805f2918(s_Size_of_text_segment___8d_806b8278,local_1c);
        FUN_805f2918(s_Size_of_data_segment___8d_806b8298,local_18);
        FUN_805f2918(s_Size_of_bss_segment___8d_806b82b8,local_14);
        FUN_805f2918(s_Total_size____8d_806b82d8,local_1c + local_18 + local_14);
        uVar2 = 1;
      }
    }
    else {
      FUN_805f2958(s_Can_t_get_information_about_modu_806b8250,iVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x805ffc48 */

undefined4
FUN_805ffc48(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined *puVar5;

  puVar5 = (undefined *)*param_1;
  if ((puVar5 == PTR_DAT_80917740) ||
     ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    iVar3 = FUN_805f84d4(0x1c);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = param_3;
      *(undefined4 *)(iVar3 + 0xc) = param_4;
      *(undefined4 *)(iVar3 + 0x10) = param_2;
      *(undefined4 *)(iVar3 + 0x14) = param_5;
      uVar4 = FUN_80606490();
      uVar1 = DAT_809177a0;
      *(undefined2 *)(iVar3 + 0x18) = uVar4;
      FUN_80621c94(uVar1,0xffffffff);
      FUN_80620204(param_1 + 0x5d,iVar3);
      FUN_80621a38(DAT_809177a0);
      return 0;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
  }
  return 0xffffffff;
}


/* 0x805ffd40 */

undefined4 FUN_805ffd40(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917740) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    FUN_80621c94(DAT_809177a0,0xffffffff);
    uVar2 = FUN_80620294(param_1 + 0x5d);
    FUN_80621a38(DAT_809177a0);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805ffdd0 */

undefined4 FUN_805ffdd0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917740) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917740 + 0x24))))) {
    FUN_80621c94(DAT_809177a0,0xffffffff);
    uVar2 = param_1[0x5d];
    FUN_80621a38(DAT_809177a0);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805ffe58 */

undefined4 FUN_805ffe58(undefined4 *param_1)

{
  undefined4 uVar1;

  FUN_80621c94(DAT_809177a0,0xffffffff);
  uVar1 = *param_1;
  FUN_80621a38(DAT_809177a0);
  return uVar1;
}


/* 0x805ffe9c */

int FUN_805ffe9c(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(DAT_809177a0,0xffffffff);
  iVar1 = FUN_805ffdd0(param_1);
  while( true ) {
    if (iVar1 == 0) {
      FUN_80621a38(DAT_809177a0);
      return 0;
    }
    iVar2 = (*param_2)(iVar1,param_1,param_3);
    if (iVar2 == 0) break;
    iVar1 = FUN_805ffe58(iVar1);
  }
  FUN_80621a38(DAT_809177a0);
  return iVar1;
}


/* 0x805fff4c */

undefined4 FUN_805fff4c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (DAT_8091778c == 0) {
    FUN_806065a4(&DAT_80917780);
    DAT_8091778c = 1;
  }
  iVar1 = FUN_805f84d4(0xc);
  uVar2 = DAT_80917788;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = param_1;
    FUN_80621c94(uVar2,0xffffffff);
    FUN_80620204(&DAT_80917780,iVar1);
    FUN_80621a38(DAT_80917788);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805fffe4 */

undefined4 FUN_805fffe4(int param_1)

{
  int *piVar1;

  piVar1 = (int *)DAT_80917780;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_805f24e0(0x560002);
      return 0xffffffff;
    }
    if (piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  FUN_80620250(&DAT_80917780,piVar1);
  FUN_805f84f8(piVar1);
  return 0;
}

