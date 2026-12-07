/* Ghidra pseudocode, grouped by entry address. */

/* 0x80350380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350380(int param_1,int param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  uVar1 = *(undefined2 *)(param_2 + 0xcc);
  iVar3 = FUN_8034ff04(param_2);
  if (iVar3 == 0) {
    _DAT_80ae268e = _DAT_80ae268e + 1;
    _DAT_80ae2688 = _DAT_80ae2688 + 1;
  }
  else {
    _DAT_80ae2684 = _DAT_80ae2684 + 1;
    sVar2 = *(short *)(*(int *)(iVar3 + 4) + 0xc);
    if (sVar2 == 0x800) {
      FUN_803602ac(iVar3,0xfffffff2);
      (**(code **)(param_1 + 0x10))(iVar3,param_1);
      iVar3 = 0;
    }
    else if (sVar2 == 0x806) {
      FUN_80367910(uVar1,param_1,*puVar4,iVar3);
    }
  }
  FUN_800e8ac4(param_2);
  if (iVar3 != 0) {
    FUN_8036036c(iVar3);
  }
  return;
}


/* 0x803504a0 */

undefined4 FUN_803504a0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = (int *)FUN_805f84d4(4);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5050(piVar1,0,4);
    *(int **)(param_1 + 0x1c) = piVar1;
    *(undefined1 *)(param_1 + 0x2a) = 0x77;
    *(undefined1 *)(param_1 + 0x2b) = 0x69;
    *(code **)(param_1 + 0x10) = FUN_8035efc4;
    *(code **)(param_1 + 0x14) = FUN_8034ffd4;
    *(code **)(param_1 + 0x18) = FUN_8034fe18;
    *piVar1 = param_1 + 0x21;
    FUN_8034fd04();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80350550 */

bool FUN_80350550(undefined2 param_1)

{
  int iVar1;

  iVar1 = FUN_80359bc8(param_1);
  return iVar1 - 1U < 2;
}


/* 0x80350574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80350574(undefined2 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 3;
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar1 = FUN_80359bc8(param_1);
  if (1 < iVar1 - 1U) {
    iVar5 = 4;
    goto switchD_80350698_default;
  }
  iVar2 = FUN_80359e90(param_1);
  if (iVar2 == 0) goto switchD_80350698_caseD_8;
  uVar3 = FUN_80359b18(iVar1,param_1,param_2,local_28);
  switch(uVar3) {
  case 0:
    if (iVar1 == 1) {
      uVar4 = FUN_80359960(param_3);
      if (3 < uVar4) goto switchD_80350698_caseD_8;
      uVar3 = 0x2470001;
    }
    else {
      iVar5 = 3;
      if (iVar1 != 2) goto switchD_80350698_default;
      uVar3 = 0x2470002;
    }
    break;
  case 1:
    switch(*(byte *)(local_28[0] + 0x24) >> 2 & 0xf) {
    case 1:
      if (iVar1 == 1) {
LAB_803506e0:
        iVar5 = FUN_80350fd8(local_28[0],param_3);
        goto switchD_80350698_default;
      }
      iVar5 = 3;
      if (iVar1 != 2) goto switchD_80350698_default;
      uVar3 = 0x2470003;
      goto LAB_803507a4;
    case 2:
    case 3:
    case 5:
    case 6:
      if (iVar1 == 1) goto LAB_803506e0;
      iVar5 = 3;
      if (iVar1 != 2) goto switchD_80350698_default;
      break;
    case 4:
    case 7:
      iVar5 = 0;
      if ((*(short *)(local_28[0] + 0x1e) == *(short *)(param_3 + 0xec)) ||
         (iVar5 = 1, *(short *)(param_3 + 0xec) == 0)) goto switchD_80350698_default;
      if (*(ushort *)(param_3 + 0xec) < 0xfff) {
        FUN_80349294(param_2,param_1,*(undefined2 *)(local_28[0] + 0x1e),1,0);
        FUN_80348fe8(param_2,param_1,*(undefined2 *)(param_3 + 0xec),1);
        *(undefined2 *)(local_28[0] + 0x1e) = *(undefined2 *)(param_3 + 0xec);
        iVar5 = 0;
        goto switchD_80350698_default;
      }
      break;
    case 8:
      break;
    default:
      goto switchD_80350698_default;
    }
switchD_80350698_caseD_8:
    iVar5 = 1;
    goto switchD_80350698_default;
  case 2:
    if (iVar1 == 1) {
      uVar3 = 0x2470004;
    }
    else {
      iVar5 = 3;
      if (iVar1 != 2) goto switchD_80350698_default;
      uVar3 = 0x2470005;
    }
    break;
  default:
    iVar5 = 3;
    goto switchD_80350698_default;
  }
LAB_803507a4:
  iVar5 = 2;
  FUN_80359f98(param_3,uVar3);
switchD_80350698_default:
  FUN_80621a38(_DAT_80ae25e4);
  if (iVar5 != 2) {
    FUN_80349c58(param_1,1);
  }
  return iVar5;
}


/* 0x80350808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350808(ushort param_1)

{
  undefined4 uVar1;

  if (param_1 != 0 && param_1 < 0x31) {
    FUN_80621c94(DAT_806e098c,0xffffffff);
    FUN_80621c94(_DAT_80ae25e4,0xffffffff);
    uVar1 = FUN_803cb818(0,0,0xffffffff,0xa0,param_1);
    FUN_80356c14(uVar1);
    FUN_80621a38(_DAT_80ae25e4);
    FUN_80621a38(DAT_806e098c);
  }
  return;
}


/* 0x803508a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803508a8(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined2 *puVar4;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2470009;
  FUN_800ecd04(iVar1,3);
  puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
  *puVar2 = param_1;
  uVar3 = FUN_800ecd24(iVar1,2,6);
  FUN_805e4eb0(uVar3,param_2,6);
  puVar4 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar4 = param_3;
  FUN_800f06d4(_DAT_80ae25e0,iVar1);
  return;
}


/* 0x80350974 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350974(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x2470008;
  FUN_800ecd04(iVar1,4);
  uVar2 = FUN_800ecd24(iVar1,1,6);
  FUN_805e4eb0(uVar2,param_1,6);
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,2,2);
  *puVar3 = param_2;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,3,2);
  *puVar3 = param_3;
  puVar3 = (undefined2 *)FUN_800ecd24(iVar1,4,2);
  *puVar3 = param_4;
  FUN_800f06d4(_DAT_80ae25e0,iVar1);
  return;
}


/* 0x80350a64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80350a64(undefined2 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = 0;
  bVar3 = false;
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar1 = FUN_80359bc8(param_1);
  if (((iVar1 != 0) && (iVar2 = FUN_8035b0f0(iVar1,param_1), iVar2 != 0)) &&
     (iVar1 = FUN_8035ac94(iVar1,param_1), iVar1 != 0)) {
    bVar3 = *(char *)(iVar2 + 0x10) == '\x03';
  }
  if (((bVar3 == false) && (param_3 != 0 && param_2 == 1)) &&
     ((iVar2 != 0 && ((*(char *)(iVar2 + 0xe) != '\0' && (*(char *)(iVar2 + 0xf) == '\x01')))))) {
    iVar1 = FUN_8035b268(2,param_3,param_1);
    bVar3 = iVar1 != 0;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return bVar3;
}


/* 0x80350b84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350b84(undefined2 param_1)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar1 = FUN_80359bc8(param_1);
  if (((iVar1 != 0) && (iVar2 = FUN_8035b0f0(iVar1,param_1), iVar2 != 0)) &&
     (iVar1 = FUN_8035ac94(iVar1,param_1), iVar1 != 0)) {
    FUN_8035a36c(iVar2,iVar1,1);
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80350c20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80350c20(void)

{
  undefined4 uVar1;

  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  uVar1 = _DAT_80ae2628;
  FUN_80621a38(_DAT_80ae25e4);
  return uVar1;
}


/* 0x80350c68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80350c68(undefined4 param_1,undefined2 *param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar1 = FUN_8035b48c(1,param_1,param_2);
  if (iVar1 == 0) {
    FUN_80621a38(_DAT_80ae25e4);
    uVar2 = 0;
  }
  else {
    FUN_805e4eb0(param_3,iVar1 + 0x18,6);
    iVar1 = FUN_8035ac94(1,*param_2);
    if (iVar1 == 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = (uint)(*(char *)(iVar1 + 0x34) == '\x02');
    }
    FUN_80621a38(_DAT_80ae25e4);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80350d48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350d48(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x8047000a;
  FUN_800ecd04(iVar1,5);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  uVar4 = FUN_800ecd24(iVar1,3,6);
  FUN_805e4eb0(uVar4,param_3,6);
  iVar1 = FUN_800f06a8(_DAT_80ae25e0,iVar1);
  if (iVar1 == 0) {
    *param_4 = 0;
    param_4[1] = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,1);
    *param_4 = *puVar3;
    param_4[1] = puVar3[1];
    iVar5 = FUN_805e5490(puVar3 + 2);
    if (iVar5 != 0) {
      FUN_805e5570(param_4 + 2,puVar3 + 2,0x80);
    }
    param_4[0x22] = puVar3[0x22];
    param_4[0x23] = puVar3[0x23];
    FUN_800e8ac4(iVar1);
  }
  return;
}


/* 0x80350e9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80350e9c(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x247000b;
  FUN_800ecd04(iVar1,5);
  puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
  *puVar2 = param_1;
  puVar3 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
  *puVar3 = param_2;
  uVar4 = FUN_800ecd24(iVar1,3,6);
  FUN_805e4eb0(uVar4,param_3,6);
  iVar5 = FUN_800ecd24(iVar1,4,0x29);
  FUN_805e5570(iVar5,param_4,0x28);
  *(undefined1 *)(iVar5 + 0x28) = 0;
  iVar5 = FUN_800ecd24(iVar1,5,0x29);
  FUN_805e5570(iVar5,param_5,0x28);
  *(undefined1 *)(iVar5 + 0x28) = 0;
  FUN_800f06d4(_DAT_80ae25e0,iVar1);
  return;
}


/* 0x80350fd8 */

undefined4 FUN_80350fd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_2 + 0xbc);
  iVar2 = FUN_80359960(param_2);
  if ((iVar2 != 4) && (*(short *)(param_2 + iVar1 + 0xc) == 0x800)) {
    FUN_805e4eb0(param_1 + 0x14,param_2 + *(int *)(param_2 + 0xbc) + 0x1a,4);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  switch(iVar2) {
  case 0:
  case 1:
    FUN_80350380(DAT_80835390,param_2);
    FUN_80349c58(*(undefined2 *)(param_2 + 0xcc),1);
    return 2;
  case 2:
    uVar3 = 0x2470006;
    break;
  case 3:
    uVar3 = 0x2470007;
    break;
  case 4:
  default:
    return 1;
  }
  FUN_80359f98(param_2,uVar3);
  return 2;
}


/* 0x803510f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803510f0(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_120 [244];
  int local_2c;

  uVar6 = 10;
  local_2c = 1;
  uVar7 = *(ushort *)(param_2 + 0x24) >> 7 & 7;
  uVar3 = param_1;
joined_r0x80351144:
  if (uVar3 == 0) {
    if ((*(ushort *)(param_2 + 0x24) >> 7 & 7) != uVar7) {
      *(undefined2 *)(param_2 + 0x22) = 0;
      *(ushort *)(param_2 + 0x24) = *(ushort *)(param_2 + 0x24) & 0xfc7f | uVar7 << 7;
    }
    return uVar6;
  }
  uVar8 = 0;
  if (uVar7 == 0) {
    if (uVar3 != 3) {
      if (3 < uVar3) {
        if (uVar3 != 5) goto LAB_80351254;
        goto LAB_803512a8;
      }
      if (uVar3 != 1) {
LAB_80351254:
        uVar9 = 0x11;
        uVar5 = 0x89;
        uVar3 = param_1;
        goto LAB_80351580;
      }
      uVar3 = FUN_803515fc(param_2,param_3,param_4);
      if (uVar3 != 10) {
        if (uVar3 < 0xb) {
          if (uVar3 == 3) {
            if (local_2c != 0) {
              *(byte *)(param_2 + 0x25) = *(byte *)(param_2 + 0x25) & 0xe1;
            }
            uVar7 = 1;
            uVar6 = 3;
            goto switchD_803512e4_caseD_4;
          }
        }
        else if (uVar3 == 0x12) goto LAB_80351210;
        uVar9 = 1;
        uVar5 = 0x7c;
        uVar3 = param_1;
        goto LAB_80351580;
      }
LAB_80351210:
      if (*(short *)(param_4 + 0x32) == 0) goto switchD_803512e4_caseD_4;
      iVar4 = FUN_8035b7e0(param_2,param_3,param_4,3,*(undefined2 *)(param_4 + 0x32));
      if (iVar4 == 0) {
        uVar6 = 6;
        goto switchD_803512e4_caseD_4;
      }
      uVar3 = 0;
      goto joined_r0x80351144;
    }
LAB_803512a8:
    uVar6 = 0;
  }
  else {
    if (uVar7 != 1) {
      uVar9 = 1;
      uVar5 = 0xd4;
LAB_80351580:
      FUN_8035662c(uVar5,2,uVar3,uVar7,uVar9);
      goto switchD_803512e4_caseD_4;
    }
    if (uVar3 == 3) {
      FUN_8035189c(param_2,param_3,1);
      goto LAB_803512a8;
    }
    if (uVar3 < 4) {
      if (uVar3 != 2) {
LAB_80351568:
        uVar9 = 0x11;
        uVar5 = 0xd0;
        uVar3 = param_1;
        goto LAB_80351580;
      }
      uVar6 = FUN_803518f8(param_2,param_3,param_4,param_5);
      switch(uVar6) {
      case 4:
        goto switchD_803512e4_caseD_4;
      case 5:
      case 6:
      case 7:
      case 8:
      case 10:
      case 0x13:
      case 0x14:
        uVar7 = 0;
        *(byte *)(param_2 + 0x25) = *(byte *)(param_2 + 0x25) & 0xe1;
        uVar3 = 0;
        break;
      default:
        uVar9 = 1;
        uVar5 = 0xab;
        uVar3 = param_1;
        goto LAB_80351580;
      }
      goto joined_r0x80351144;
    }
    if (uVar3 != 5) goto LAB_80351568;
    uVar2 = *(ushort *)(param_2 + 0x22);
    *(ushort *)(param_2 + 0x22) = uVar2 + 1;
    if ((uint)uVar2 < *(uint *)(param_4 + 0x20)) {
      uVar6 = 0;
    }
    else {
      bVar1 = *(byte *)(param_2 + 0x25);
      *(byte *)(param_2 + 0x25) =
           *(byte *)(param_2 + 0x25) & 0xe1 |
           ((*(byte *)(param_2 + 0x25) >> 1 & 0xf) + 1 & 0xf) << 1;
      if ((bVar1 >> 1 & 0xf) < *(uint *)(param_4 + 0x24)) {
        iVar4 = _DAT_809d75ac + 0x270;
        if ((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) {
          iVar4 = _DAT_809d75ac + 0x23c;
        }
        if ((*(int *)(iVar4 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_120,0xf0);
          FUN_805f2cf0(auStack_120,s_Port___s_MAC___02x_02x_02x__02x__808348c0,
                       &DAT_8098ecfa + (uint)*(ushort *)(param_3 + 8) * 6,
                       *(undefined1 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x19),
                       *(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1b),
                       *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d));
          uVar5 = 0xc;
          if ((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) {
            uVar5 = 0xb;
          }
          FUN_802923d0(uVar5,auStack_120);
        }
        FUN_8032734c(0,0);
        FUN_8035189c(param_2,param_3,1);
        local_2c = 0;
        uVar7 = 0;
        uVar8 = 1;
      }
      else {
        iVar4 = _DAT_809d75ac + 0x270;
        if ((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) {
          iVar4 = _DAT_809d75ac + 0x23c;
        }
        if ((*(int *)(iVar4 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_120,0xf0);
          FUN_805f2cf0(auStack_120,s_Port___s_MAC___02x_02x_02x__02x__80834870,
                       &DAT_8098ecfa + (uint)*(ushort *)(param_3 + 8) * 6,
                       *(undefined1 *)(param_2 + 0x18),*(undefined1 *)(param_2 + 0x19),
                       *(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 0x1b),
                       *(undefined1 *)(param_2 + 0x1c),*(undefined1 *)(param_2 + 0x1d));
          uVar6 = 0xc;
          if ((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) {
            uVar6 = 0xb;
          }
          FUN_802923d0(uVar6,auStack_120);
        }
        FUN_8032734c(0,0);
        FUN_8035189c(param_2,param_3,0);
        uVar6 = FUN_80351d24(param_2,param_3,param_4,0,4);
        uVar7 = 0;
      }
    }
  }
switchD_803512e4_caseD_4:
  uVar3 = uVar8;
  goto joined_r0x80351144;
}


/* 0x803515fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803515fc(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_108 [240];

  iVar2 = FUN_805f84d4(0x14);
  if (iVar2 == 0) {
    return 0x12;
  }
  bVar1 = *(byte *)(param_1 + 0x24) >> 6;
  if (bVar1 == 1) {
    uVar4 = 5;
  }
  else {
    uVar4 = 6;
    if (bVar1 != 2) goto LAB_8035174c;
  }
  uVar4 = FUN_8027092c(param_1,uVar4,0,*(undefined4 *)(param_1 + 4),0);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  if (*(int *)(param_1 + 0x10) != 0) {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0x9f | 0x20;
    FUN_805e5050(iVar2,0,0x14);
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 0x10);
    *(int *)(iVar2 + 8) = param_1;
    *(int *)(iVar2 + 0xc) = param_2;
    *(undefined4 *)(iVar2 + 0x10) = param_3;
    FUN_8035abc4();
    iVar2 = _DAT_809d75ac + 0x270;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      iVar2 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar2 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_108,0xf0);
      FUN_805f2cf0(auStack_108,s_Port___s_MAC___02x_02x_02x__02x__80834964,
                   &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                   *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                   *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                   *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                   *(undefined4 *)(param_1 + 0x10));
      uVar4 = 0xc;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        uVar4 = 0xb;
      }
      FUN_802923d0(uVar4,auStack_108);
    }
    FUN_8032734c(0,0);
    return 3;
  }
  iVar3 = _DAT_809d75ac + 0x270;
  if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
    iVar3 = _DAT_809d75ac + 0x23c;
  }
  if ((*(int *)(iVar3 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_108,0xf0);
    FUN_805f2cf0(auStack_108,s_Port___s_MAC___02x_02x_02x__02x__80834904,
                 &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,*(undefined1 *)(param_1 + 0x18),
                 *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
                 *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
                 *(undefined1 *)(param_1 + 0x1d));
    uVar4 = 0xc;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      uVar4 = 0xb;
    }
    FUN_802923d0(uVar4,auStack_108);
  }
  FUN_8032734c(0,0);
LAB_8035174c:
  FUN_805f84f8(iVar2);
  return 10;
}


/* 0x8035189c */

void FUN_8035189c(int param_1,undefined4 param_2,int param_3)

{
  FUN_80270874(*(undefined4 *)(param_1 + 0x10));
  if (param_3 != 0) {
    FUN_8035ac0c(*(undefined4 *)(param_1 + 0x10));
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0x9f;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* 0x803518f8 */

undefined4 FUN_803518f8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  FUN_800ece90(param_4,1);
  piVar1 = (int *)FUN_800ece90(param_4,8);
  iVar5 = *piVar1;
  uVar3 = *(uint *)(param_4 + 0x38);
  if (uVar3 == 0x330002) {
    return 4;
  }
  if (uVar3 < 0x330003) {
    if ((uVar3 == 0x330001) && (iVar5 == 6)) {
      uVar6 = FUN_80351a5c(param_1,param_2);
      return uVar6;
    }
  }
  else if (uVar3 == 0x330003) {
    puVar2 = (undefined4 *)FUN_800ece90(param_4,4);
    uVar6 = *puVar2;
    if (iVar5 == 6) {
      piVar1 = (int *)FUN_800ece90(param_4,7);
      uVar4 = 0;
      if (*piVar1 == 2) {
        uVar4 = FUN_800ece90(param_4,2);
      }
      goto LAB_80351a2c;
    }
  }
  FUN_80270874(*(undefined4 *)(param_1 + 0x10));
  uVar4 = 0;
  uVar6 = 4;
LAB_80351a2c:
  uVar6 = FUN_80351d24(param_1,param_2,param_3,uVar4,uVar6);
  return uVar6;
}


/* 0x80351a5c */

undefined4 FUN_80351a5c(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar5;
  uint local_220 [57];
  ushort local_13a;
  undefined1 auStack_138 [18];
  undefined1 auStack_126 [18];
  undefined1 local_114;
  undefined1 auStack_113 [64];
  char local_d3;
  undefined1 auStack_d2 [16];
  undefined1 auStack_c2 [40];
  undefined1 auStack_9a [76];
  undefined1 auStack_4e [22];
  uint local_38;
  int local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 auStack_28 [16];

  FUN_805e5050(local_220,0,0x1e4);
  local_220[0] = (uint)*(ushort *)(param_2 + 8);
  FUN_800d7698(*(undefined2 *)(param_2 + 8),auStack_9a);
  local_220[1] = 0xf;
  FUN_805e5570(auStack_c2,s_CONNECT_Ethernet_808349b0,0x28);
  local_13a = FUN_8011c024(*(undefined2 *)(param_2 + 8));
  if (0xc00 < local_13a) {
    local_13a = 0xc00;
  }
  if (local_13a != 0) {
    local_13a = local_13a - 0x22;
  }
  local_220[2] = 2;
  iVar1 = FUN_800d8c00(*(undefined2 *)(param_2 + 8),&local_38);
  if (iVar1 != 0) {
    if (local_38 == 2) {
      uVar5 = 100;
    }
    else if (local_38 < 3) {
      uVar5 = 0;
      if (local_38 == 1) {
        uVar5 = 10;
      }
    }
    else if (local_38 == 3) {
      uVar5 = 1000;
    }
    else {
      uVar5 = 0;
      if (local_38 == 4) {
        uVar5 = 10000;
      }
    }
    if (local_34 == 1) {
      puVar2 = &DAT_808349d8;
    }
    else {
      puVar2 = &DAT_808349e0;
    }
    FUN_805f2cf0(auStack_c2,s__s__dMbps__s_duplex_808349c4,auStack_c2,uVar5,puVar2);
  }
  uVar3 = FUN_800d832c(*(undefined2 *)(param_2 + 8));
  sVar4 = FUN_800b4bf8(uVar3);
  if (sVar4 != 0) {
    FUN_805f2cf0(auStack_4e,&DAT_808349e8);
  }
  FUN_805f2cf0(auStack_126,s__02x__02x__02x__02x__02x__02x_806af718,*(undefined1 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
               *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
               *(undefined1 *)(param_1 + 0x1d));
  FUN_800d8490(*(undefined2 *)(param_2 + 8),&local_30);
  FUN_805f2cf0(auStack_138,s__02x__02x__02x__02x__02x__02x_806af718,local_30,local_2f,local_2e,
               local_2d,local_2c,local_2b);
  local_114 = 0x10;
  FUN_8005dcc0(auStack_113,0x10);
  uVar5 = FUN_8004a344();
  FUN_8004a3c8(auStack_28,uVar5);
  FUN_8004a4b8(auStack_28,&DAT_80ae25f0,1);
  uVar5 = FUN_805e5490(*(undefined4 *)(param_1 + 8));
  FUN_8004a4b8(auStack_28,*(undefined4 *)(param_1 + 8),uVar5);
  FUN_8004a4b8(auStack_28,auStack_113,0x10);
  FUN_8004a4e0(auStack_28,auStack_d2,0);
  local_d3 = DAT_80ae25f0;
  DAT_80ae25f0 = DAT_80ae25f0 + '\x01';
  iVar1 = FUN_802706d8(*(undefined4 *)(param_1 + 0x10),local_220,0x1e4);
  uVar5 = 4;
  if (iVar1 == 0) {
    uVar5 = 10;
  }
  return uVar5;
}


/* 0x80351d24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80351d24(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar10;
  uint uVar9;
  byte bVar12;
  undefined2 uVar11;
  undefined1 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined1 uVar19;
  undefined1 auStack_220 [240];
  undefined1 auStack_130 [16];
  undefined4 local_120;
  undefined4 local_11c;
  undefined1 auStack_118 [240];

  bVar5 = true;
  FUN_8035ac0c(*(undefined4 *)(param_1 + 0x10));
  uVar11 = 0;
  bVar6 = false;
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0x9f;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (param_5 < 4) {
    if (*(byte *)(param_3 + 0x18) <= *(byte *)(param_2 + 0xe)) {
      return 0x13;
    }
    uVar10 = FUN_8035b7ac(*(byte *)(param_1 + 0x24) >> 6);
    local_11c = CONCAT22(local_11c._0_2_,uVar10);
    FUN_805e4eb0(&local_120,param_1 + 0x18,6);
    iVar7 = FUN_80290430(*(undefined2 *)(param_2 + 8),param_4,local_120,local_11c);
    if (iVar7 == 0) {
      return 0x14;
    }
    iVar7 = _DAT_809d75ac + 0x270;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      iVar7 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834ba0,
                   &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                   *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                   *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                   *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d));
      uVar14 = 0xc;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        uVar14 = 0xb;
      }
      FUN_802923d0(uVar14,auStack_118);
    }
    FUN_8032734c(0,0);
    iVar8 = param_4 + 0x1d2;
    iVar7 = FUN_805e5490(iVar8);
    if (iVar7 != 0) {
      uVar9 = FUN_805e5490(iVar8);
      bVar12 = 0xc;
      if (uVar9 < 0xd) {
        bVar12 = FUN_805e5490(iVar8);
      }
      if (bVar12 != 0) {
        *(undefined1 *)(param_4 + (uint)bVar12 + 0x1d2) = 0;
        do {
          uVar9 = (uint)bVar12;
          bVar12 = bVar12 - 1;
          if ((PTR_PTR_80916aa0[*(byte *)(param_4 + uVar9 + 0x1d1)] & 4) == 0) {
            bVar5 = false;
            break;
          }
        } while (bVar12 != 0);
        if (bVar5) {
          uVar11 = FUN_805e34d0(param_4 + 0x1d2);
          iVar7 = _DAT_809d75ac + 0x270;
          if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
            iVar7 = _DAT_809d75ac + 0x23c;
          }
          if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_118,0xf0);
            FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834bf0,
                         &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                         *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                         *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                         *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),uVar11);
            goto LAB_80352558;
          }
        }
        else {
          uVar11 = FUN_800ad394(param_4 + 0x1d2);
          iVar7 = _DAT_809d75ac + 0x270;
          if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
            iVar7 = _DAT_809d75ac + 0x23c;
          }
          if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_118,0xf0);
            FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834c3c,
                         &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                         *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                         *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                         *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                         param_4 + 0x1d2,uVar11);
LAB_80352558:
            uVar14 = 0xc;
            if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
              uVar14 = 0xb;
            }
            FUN_802923d0(uVar14,auStack_118);
          }
        }
        FUN_8032734c(0,0);
        bVar6 = true;
      }
    }
    if ((*(int *)(param_4 + 0xc) == 0) || (*(int *)(param_4 + 0xc) != 1)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      bVar12 = *(byte *)(param_1 + 0x25) & 0x9f;
LAB_80352814:
      *(byte *)(param_1 + 0x25) = bVar12;
    }
    else {
      if (*(int *)(param_4 + 0x10) < 0x3c) {
        if (*(int *)(param_4 + 0x10) == 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          bVar12 = *(byte *)(param_1 + 0x25) & 0x9f;
        }
        else {
          FUN_800d7698(*(undefined2 *)(param_2 + 8),auStack_130);
          FUN_805f2cf0(auStack_220,*(undefined4 *)(_DAT_80969430 + 4),auStack_130,
                       *(undefined4 *)(param_4 + 0x10));
          FUN_800cfcf0(0x248,auStack_220);
          iVar7 = _DAT_809d75ac + 0x270;
          if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
            iVar7 = _DAT_809d75ac + 0x23c;
          }
          if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_80604a5c(auStack_118,0xf0);
            FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834cf4,
                         &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                         *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                         *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                         *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                         *(undefined4 *)(param_4 + 0x10),0x3c);
            uVar14 = 0xc;
            if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
              uVar14 = 0xb;
            }
            FUN_802923d0(uVar14,auStack_118);
          }
          FUN_8032734c(0,0);
          *(undefined4 *)(param_1 + 0x10) = 0x3c;
          bVar12 = *(byte *)(param_1 + 0x25) & 0x9f | 0x40;
        }
        goto LAB_80352814;
      }
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_4 + 0x10);
      *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0x9f | 0x40;
      iVar7 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar7 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_118,0xf0);
        FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834c9c,
                     &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                     *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                     *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                     *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                     *(undefined4 *)(param_4 + 0x10));
        uVar14 = 0xc;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          uVar14 = 0xb;
        }
        FUN_802923d0(uVar14,auStack_118);
      }
      FUN_8032734c(0,0);
    }
    if (*(int *)(param_4 + 0x18) != 0) {
      iVar7 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar7 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_118,0xf0);
        FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834d68,
                     &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                     *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                     *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                     *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                     *(undefined4 *)(param_4 + 0x18));
        uVar14 = 0xc;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          uVar14 = 0xb;
        }
        FUN_802923d0(uVar14,auStack_118);
      }
      FUN_8032734c(0,0);
    }
    uVar14 = 4;
    if (bVar6) {
      iVar7 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar7 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_118,0xf0);
        uVar9 = (uint)*(ushort *)(param_2 + 8);
        uVar17 = *(undefined1 *)(param_1 + 0x18);
        uVar19 = *(undefined1 *)(param_1 + 0x19);
        uVar13 = *(undefined1 *)(param_1 + 0x1a);
        pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834dac;
        iVar7 = uVar9 << 1;
        goto LAB_80352a8c;
      }
    }
    else {
      uVar14 = 2;
      if (*(short *)(param_3 + 0x30) == 0) {
        uVar14 = 1;
        uVar11 = FUN_800b4c1c(*(undefined2 *)(param_2 + 8));
        iVar7 = _DAT_809d75ac + 0x270;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          iVar7 = _DAT_809d75ac + 0x23c;
        }
        if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          uVar9 = (uint)*(ushort *)(param_2 + 8);
          uVar17 = *(undefined1 *)(param_1 + 0x18);
          uVar19 = *(undefined1 *)(param_1 + 0x19);
          uVar13 = *(undefined1 *)(param_1 + 0x1a);
          pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834e58;
          iVar7 = uVar9 << 1;
          goto LAB_80352a8c;
        }
      }
      else {
        uVar11 = *(undefined2 *)(param_3 + 0x30);
        iVar7 = _DAT_809d75ac + 0x270;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          iVar7 = _DAT_809d75ac + 0x23c;
        }
        if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          uVar9 = (uint)*(ushort *)(param_2 + 8);
          uVar17 = *(undefined1 *)(param_1 + 0x18);
          uVar19 = *(undefined1 *)(param_1 + 0x19);
          uVar13 = *(undefined1 *)(param_1 + 0x1a);
          pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834e04;
          iVar7 = uVar9 << 1;
LAB_80352a8c:
          FUN_805f2cf0(auStack_118,pcVar16,&DAT_8098ecfa + (iVar7 + uVar9) * 2,uVar17,uVar19,uVar13,
                       *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
                       *(undefined1 *)(param_1 + 0x1d),uVar11);
          uVar15 = 0xc;
          if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
            uVar15 = 0xb;
          }
          FUN_802923d0(uVar15,auStack_118);
        }
      }
    }
    FUN_8032734c(0,0);
    iVar7 = FUN_8035b7e0(param_1,param_2,param_3,uVar14,uVar11);
    if (iVar7 == 0) {
      iVar7 = 5;
      iVar8 = param_4 + 0x191;
      uVar9 = FUN_805e5490(iVar8);
      if (uVar9 == 0) {
        uVar9 = FUN_805e5490(*(undefined4 *)(param_1 + 4));
        uVar18 = 0x40;
        if (uVar9 < 0x41) {
          uVar18 = FUN_805e5490(*(undefined4 *)(param_1 + 4));
        }
        iVar8 = *(int *)(param_1 + 4);
      }
      else {
        uVar18 = 0x40;
        if (uVar9 < 0x41) {
          uVar18 = uVar9;
        }
      }
      FUN_805e4eb0(param_1 + 0x48,iVar8,uVar18);
      *(undefined1 *)(param_1 + uVar18 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_4 + 0x1e0);
      if (200 < *(byte *)(param_4 + 0xe4)) {
        *(undefined1 *)(param_4 + 0xe4) = 200;
      }
      if (*(char *)(param_4 + 0xe4) == '\0') {
        *(undefined1 *)(param_1 + 0x151) = 0;
      }
      else {
        FUN_805e4eb0(param_1 + 0x89,param_4 + 0x1c,*(undefined1 *)(param_4 + 0xe4));
        *(undefined1 *)(param_1 + 0x151) = *(undefined1 *)(param_4 + 0xe4);
      }
      FUN_80352eb0(param_1,*(undefined2 *)(param_2 + 8));
      iVar8 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar8 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar8 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80352d40;
      FUN_80604a5c(auStack_118,0xf0);
      uVar4 = *(ushort *)(param_2 + 8);
      uVar17 = *(undefined1 *)(param_1 + 0x18);
      uVar19 = *(undefined1 *)(param_1 + 0x19);
      uVar13 = *(undefined1 *)(param_1 + 0x1a);
      pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834ea8;
    }
    else {
      iVar8 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar8 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar8 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80352d40;
      FUN_80604a5c(auStack_118,0xf0);
      uVar4 = *(ushort *)(param_2 + 8);
      uVar17 = *(undefined1 *)(param_1 + 0x18);
      uVar19 = *(undefined1 *)(param_1 + 0x19);
      uVar13 = *(undefined1 *)(param_1 + 0x1a);
      pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834ef8;
    }
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    uVar2 = *(undefined1 *)(param_1 + 0x1c);
    uVar3 = *(undefined1 *)(param_1 + 0x1d);
  }
  else {
    FUN_8032734c(0x16,0);
    iVar7 = _DAT_809d75ac + 0x270;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      iVar7 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__808349ec,
                   &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                   *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                   *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                   *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d));
      uVar14 = 0xc;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        uVar14 = 0xb;
      }
      FUN_802923d0(uVar14,auStack_118);
    }
    FUN_8032734c(0,0);
    if (7 < *(byte *)(param_2 + 0xd)) {
      return 0x13;
    }
    if (*(short *)(param_3 + 0x32) == 0) {
      iVar7 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar7 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_118,0xf0);
        FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834b40,
                     &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                     *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                     *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                     *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d));
        uVar14 = 0xc;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          uVar14 = 0xb;
        }
        FUN_802923d0(uVar14,auStack_118);
      }
      FUN_8032734c(0,0);
      return 7;
    }
    iVar7 = _DAT_809d75ac + 0x270;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      iVar7 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834a3c,
                   &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                   *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                   *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                   *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                   *(undefined2 *)(param_3 + 0x32));
      uVar14 = 0xc;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        uVar14 = 0xb;
      }
      FUN_802923d0(uVar14,auStack_118);
    }
    FUN_8032734c(0,0);
    iVar7 = FUN_8035b7e0(param_1,param_2,param_3,3,*(undefined2 *)(param_3 + 0x32));
    if (iVar7 == 0) {
      iVar7 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar7 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar7 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_118,0xf0);
        FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__80834a94,
                     &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,
                     *(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
                     *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
                     *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
                     *(undefined2 *)(param_3 + 0x32));
        uVar14 = 0xc;
        if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
          uVar14 = 0xb;
        }
        FUN_802923d0(uVar14,auStack_118);
      }
      FUN_8032734c(0,0);
      return 6;
    }
    iVar8 = _DAT_809d75ac + 0x270;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      iVar8 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar8 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80352d40;
    FUN_80604a5c(auStack_118,0xf0);
    uVar4 = *(ushort *)(param_2 + 8);
    uVar17 = *(undefined1 *)(param_1 + 0x18);
    uVar19 = *(undefined1 *)(param_1 + 0x19);
    uVar13 = *(undefined1 *)(param_1 + 0x1a);
    uVar1 = *(undefined1 *)(param_1 + 0x1b);
    pcVar16 = s_Port___s_MAC___02x_02x_02x__02x__80834aec;
    uVar2 = *(undefined1 *)(param_1 + 0x1c);
    uVar3 = *(undefined1 *)(param_1 + 0x1d);
    uVar11 = *(undefined2 *)(param_3 + 0x32);
  }
  FUN_805f2cf0(auStack_118,pcVar16,&DAT_8098ecfa + (uint)uVar4 * 6,uVar17,uVar19,uVar13,uVar1,uVar2,
               uVar3,uVar11);
  uVar14 = 0xc;
  if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
    uVar14 = 0xb;
  }
  FUN_802923d0(uVar14,auStack_118);
LAB_80352d40:
  FUN_8032734c(0,0);
  return iVar7;
}


/* 0x80352d7c */

void FUN_80352d7c(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint local_a0 [4];
  undefined1 auStack_90 [4];
  int local_8c;
  int local_7c;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  undefined1 auStack_5c [32];
  undefined1 auStack_3c [36];

  uVar2 = 0;
  puVar1 = local_a0;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  param_2 = param_2 & 0xffff;
  if (param_2 != 0 && param_2 < 0x61) {
    puVar1 = local_a0 + (param_2 - 1 >> 5);
    *puVar1 = *puVar1 | 1 << (param_2 - 1 & 0x1f);
  }
  FUN_805e5050(auStack_90,0,0x74);
  FUN_8011d1c8(param_2,1,local_a0,auStack_90,500);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_805e4eb0(param_1 + 0x2c,auStack_5c,8);
  FUN_805e4eb0(param_1 + 0x34,auStack_3c,8);
  *(int *)(param_1 + 0x3c) = local_8c + local_6c + local_68;
  *(int *)(param_1 + 0x40) = local_7c + local_64 + local_60;
  return;
}


/* 0x80352eb0 */

void FUN_80352eb0(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_220;
  undefined1 auStack_21c [68];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined2 local_1c8;
  undefined1 auStack_1c6 [6];
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined2 local_1a8;
  undefined1 auStack_1a0 [200];
  undefined1 local_d8;

  iVar1 = FUN_8027483c(1);
  if (iVar1 != 0) {
    FUN_805e5050(&local_220,0,0x210);
    FUN_804087d0(auStack_21c,param_1 + 0x48,0x41);
    FUN_805e4eb0(auStack_1c6,param_1 + 0x18,6);
    local_1d0 = *(undefined4 *)(param_1 + 0x44);
    local_220 = 3;
    *(undefined4 *)(param_1 + 0xc) = 0;
    local_1d4 = *(undefined4 *)(param_1 + 0xc);
    uVar2 = FUN_802748a4();
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    local_1cc = *(undefined4 *)(param_1 + 0x28);
    local_1bc = 0;
    local_1c0 = 0;
    local_1b4 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    local_1ac = 0;
    FUN_80352d7c(param_1,param_2);
    local_1d8 = 0;
    local_1c8 = param_2;
    local_1a8 = FUN_8035b7ac(*(byte *)(param_1 + 0x24) >> 6);
    if (200 < *(byte *)(param_1 + 0x151)) {
      *(undefined1 *)(param_1 + 0x151) = 200;
    }
    if (*(char *)(param_1 + 0x151) != '\0') {
      FUN_805e4eb0(auStack_1a0,param_1 + 0x89,*(undefined1 *)(param_1 + 0x151));
      local_d8 = *(undefined1 *)(param_1 + 0x151);
    }
    FUN_80274740(0x350002,1,&local_220,0x210);
  }
  return;
}


/* 0x80352fe0 */

int FUN_80352fe0(uint param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint local_38;
  uint local_34;
  int local_30 [2];

  local_30[0] = 0;
  uVar4 = *(byte *)(param_2 + 0x24) >> 2 & 0xf;
  uVar2 = param_1;
  if (param_1 == 9) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  }
  do {
    if (uVar2 == 0) {
      if ((*(byte *)(param_2 + 0x24) >> 2 & 0xf) != uVar4) {
        *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) & 0xc3 | (byte)((uVar4 & 0xf) << 2);
        *(undefined4 *)(param_2 + 0xc) = 0;
      }
      return local_30[0];
    }
    local_34 = 0;
    local_38 = uVar4;
    switch(uVar4) {
    case 0:
      if (uVar2 == 2) {
        iVar5 = FUN_80353928(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) {
LAB_803536d0:
          *(char *)(param_3 + 0xc) = *(char *)(param_3 + 0xc) + '\x01';
          local_38 = 1;
        }
        else {
          uVar3 = 0xa4;
          if (iVar5 != 0x13) break;
        }
      }
      else if (uVar2 < 3) {
        if (uVar2 != 1) goto LAB_80353124;
        iVar5 = FUN_803538e4(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) {
          *(char *)(param_3 + 0xc) = *(char *)(param_3 + 0xc) + '\x01';
          local_38 = 1;
        }
        else {
          uVar3 = 0x93;
          if (iVar5 != 0x13) break;
        }
      }
      else if (uVar2 != 8) {
LAB_80353124:
        iVar5 = 0x11;
        uVar3 = 0xac;
        break;
      }
      goto switchD_803532ac_caseD_3;
    case 1:
      if (uVar2 == 6) {
        local_38 = 2;
        local_34 = 6;
      }
      else if (uVar2 < 7) {
        if (uVar2 != 3) {
LAB_80353288:
          iVar5 = 0x11;
          uVar3 = 0xeb;
          break;
        }
        uVar2 = FUN_803510f0(1,param_2,param_3,param_4,0);
        if (uVar2 == 3) {
          local_38 = 2;
        }
        else if (uVar2 < 4) {
          if (uVar2 != 1) goto LAB_80353238;
          *(char *)(param_3 + 0xc) = *(char *)(param_3 + 0xc) + -1;
          *(char *)(param_3 + 0xd) = *(char *)(param_3 + 0xd) + '\x01';
          local_38 = 6;
        }
        else {
          if (uVar2 != 6) {
LAB_80353238:
            iVar5 = 1;
            uVar3 = 0xd5;
            break;
          }
          *(char *)(param_3 + 0xc) = *(char *)(param_3 + 0xc) + -1;
          *(char *)(param_3 + 0xd) = *(char *)(param_3 + 0xd) + '\x01';
          local_38 = 5;
        }
      }
      else {
        if (uVar2 == 8) {
          iVar5 = FUN_80353c38(param_2,param_3,param_4);
          local_30[0] = iVar5;
          if (iVar5 == 0) goto LAB_803532cc;
          uVar3 = 0xbb;
          break;
        }
        if (uVar2 != 9) goto LAB_80353288;
        if (*(uint *)(param_2 + 0xc) < *(uint *)(param_4 + 0x28)) {
          if ((*(int *)(param_4 + 0x2c) != 0) &&
             (*(uint *)(param_4 + 0x2c) <= *(uint *)(param_2 + 0xc))) {
            local_30[0] = 2;
          }
        }
        else {
          local_30[0] = 2;
        }
      }
      goto switchD_803532ac_caseD_3;
    case 2:
      switch(uVar2) {
      case 3:
        break;
      case 4:
        iVar5 = FUN_803510f0(2,param_2,param_3,param_4,*param_5);
LAB_803533f4:
        FUN_80353978(param_2,param_3,uVar2,iVar5,&local_38,&local_34,local_30);
        break;
      default:
        iVar5 = 0x11;
        uVar3 = 0x144;
        goto LAB_80353810;
      case 6:
        iVar5 = FUN_8035b7e0(param_2,param_3,param_4,param_5[1],*(undefined2 *)(param_5 + 2));
        uVar3 = 5;
        if ((iVar5 != 0) && (uVar3 = 8, iVar5 != 8)) {
          FUN_8035662c(0x114,1,param_1,uVar4,iVar5);
          uVar3 = 8;
        }
        FUN_80353978(param_2,param_3,4,uVar3,&local_38,&local_34,local_30);
        if (iVar5 == 0) {
          local_34 = 7;
        }
        break;
      case 8:
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 != 0) {
          uVar3 = 0xfa;
          goto LAB_80353810;
        }
LAB_803532cc:
        *(char *)(param_3 + 0xc) = *(char *)(param_3 + 0xc) + -1;
        local_38 = 0;
        break;
      case 9:
        iVar5 = FUN_803510f0(5,param_2,param_3,param_4,0);
        switch(iVar5) {
        case 0:
        case 3:
          break;
        default:
          uVar3 = 0x136;
          goto LAB_80353810;
        case 6:
        case 7:
        case 8:
        case 0x13:
        case 0x14:
          goto LAB_803533f4;
        }
      }
      goto switchD_803532ac_caseD_3;
    case 3:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) {
LAB_803534ec:
          *(char *)(param_3 + 0xe) = *(char *)(param_3 + 0xe) + -1;
          local_38 = 0;
          goto switchD_803532ac_caseD_3;
        }
        uVar3 = 0x157;
      }
      else {
        if (uVar2 < 9) {
          if (uVar2 == 7) goto LAB_80353498;
        }
        else if (uVar2 == 9) {
          if (*(uint *)(param_2 + 0xc) < 10) goto switchD_803532ac_caseD_3;
LAB_80353498:
          iVar5 = FUN_80353b90(param_2,param_3);
          if (iVar5 == 0) {
            local_38 = 4;
          }
          else {
            local_34 = 8;
          }
          goto switchD_803532ac_caseD_3;
        }
        iVar5 = 0x11;
        uVar3 = 0x177;
      }
      break;
    case 4:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) goto LAB_803534ec;
        uVar3 = 0x19f;
      }
      else {
        if (uVar2 == 9) {
          if (*(int *)(param_4 + 0x2c) != 0) {
            bVar1 = *(uint *)(param_2 + 0xc) < *(uint *)(param_4 + 0x2c);
            goto LAB_803537ec;
          }
LAB_803537f4:
          *(undefined4 *)(param_2 + 0x14) = 0;
          goto switchD_803532ac_caseD_3;
        }
        iVar5 = 0x11;
        uVar3 = 0x1ad;
      }
      break;
    case 5:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) {
LAB_80353654:
          *(char *)(param_3 + 0xd) = *(char *)(param_3 + 0xd) + -1;
          local_38 = 0;
          goto switchD_803532ac_caseD_3;
        }
        uVar3 = 0x1bb;
        break;
      }
      if (uVar2 < 9) {
        if (uVar2 != 7) goto LAB_80353600;
        if (((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) &&
           ((*(byte *)(param_2 + 0x26) >> 3 & 0xf) < *(uint *)(param_4 + 0x3c))) {
          iVar5 = FUN_80353c38(param_2,param_3,param_4);
          local_30[0] = iVar5;
          if (iVar5 == 0) {
LAB_803536c0:
            *(char *)(param_3 + 0xd) = *(char *)(param_3 + 0xd) + -1;
            goto LAB_803536d0;
          }
          uVar3 = 0x1ca;
          break;
        }
        iVar5 = FUN_80353b90(param_2,param_3);
        if (iVar5 == 0) {
          local_38 = 7;
        }
        else {
          local_34 = 8;
        }
      }
      else {
        if (uVar2 != 9) {
LAB_80353600:
          iVar5 = 0x11;
          uVar3 = 0x1e1;
          break;
        }
LAB_80353700:
        if (9 < *(uint *)(param_2 + 0xc)) {
          local_34 = 7;
        }
      }
      goto switchD_803532ac_caseD_3;
    case 6:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) goto LAB_80353654;
        uVar3 = 0x1ef;
      }
      else {
        if (uVar2 < 9) {
          if (uVar2 == 7) {
            if ((*(uint *)(param_2 + 0x24) & 0xc0000000) == 0x40000000) {
              if ((*(byte *)(param_2 + 0x26) >> 3 & 0xf) < *(uint *)(param_4 + 0x3c)) {
                iVar5 = FUN_80353c38(param_2,param_3,param_4);
                local_30[0] = iVar5;
                if (iVar5 == 0) goto LAB_803536c0;
                uVar3 = 0x1fe;
                break;
              }
              local_38 = 8;
            }
            else {
              local_38 = 8;
            }
            goto switchD_803532ac_caseD_3;
          }
        }
        else if (uVar2 == 9) goto LAB_80353700;
        iVar5 = 0x11;
        uVar3 = 0x20d;
      }
      break;
    case 7:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) {
LAB_803537b0:
          *(char *)(param_3 + 0xd) = *(char *)(param_3 + 0xd) + -1;
          *(byte *)(param_2 + 0x26) = *(byte *)(param_2 + 0x26) & 0x87;
          local_38 = 0;
          goto switchD_803532ac_caseD_3;
        }
        uVar3 = 0x22a;
      }
      else {
        if (uVar2 == 9) {
          if (*(int *)(param_4 + 0x2c) == 0) goto LAB_803537f4;
          bVar1 = *(uint *)(param_2 + 0xc) < *(uint *)(param_4 + 0x2c);
LAB_803537ec:
          if (!bVar1) {
            local_30[0] = 2;
          }
          goto LAB_803537f4;
        }
        iVar5 = 0x11;
        uVar3 = 0x238;
      }
      break;
    case 8:
      if (uVar2 == 8) {
        iVar5 = FUN_80353c38(param_2,param_3,param_4);
        local_30[0] = iVar5;
        if (iVar5 == 0) goto LAB_803537b0;
        uVar3 = 0x247;
      }
      else {
        if (uVar2 == 9) {
          bVar1 = *(uint *)(param_2 + 0xc) < *(uint *)(param_4 + 0x1c);
          goto LAB_803537ec;
        }
        iVar5 = 0x11;
        uVar3 = 0x254;
      }
      break;
    default:
      iVar5 = 0x11;
      uVar3 = 0x259;
    }
LAB_80353810:
    FUN_8035662c(uVar3,1,param_1,uVar4,iVar5);
switchD_803532ac_caseD_3:
    uVar4 = local_38;
    uVar2 = local_34;
  } while( true );
}


/* 0x80353898 */

undefined4 FUN_80353898(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0x13;
  if ((*(byte *)(param_2 + 0xe) < *(byte *)(param_3 + 0x18)) &&
     (uVar1 = 0x13, *(byte *)(param_2 + 0xc) < *(byte *)(param_3 + 0x18))) {
    FUN_8035b59c();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803538e4 */

int FUN_803538e4(int param_1)

{
  int iVar1;

  iVar1 = FUN_80353898();
  if (iVar1 == 0) {
    iVar1 = 0;
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x3f | 0x40;
  }
  return iVar1;
}


/* 0x80353928 */

void FUN_80353928(int param_1)

{
  int iVar1;

  iVar1 = FUN_80353898();
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x3f | 0x80;
    FUN_8035a498(param_1,DAT_80ae2661);
  }
  return;
}


/* 0x80353978 */

void FUN_80353978(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = false;
  switch(param_4) {
  case 4:
    break;
  case 5:
    *param_5 = 3;
    *(char *)(param_2 + 0xe) = *(char *)(param_2 + 0xe) + '\x01';
    *(char *)(param_2 + 0xc) = *(char *)(param_2 + 0xc) + -1;
    *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0x87;
    goto LAB_80353b18;
  case 6:
    *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + '\x01';
    *(char *)(param_2 + 0xc) = *(char *)(param_2 + 0xc) + -1;
    *(byte *)(param_1 + 0x26) =
         *(byte *)(param_1 + 0x26) & 0x87 | ((*(byte *)(param_1 + 0x26) >> 3 & 0xf) + 1 & 0xf) << 3;
    uVar2 = 5;
    goto LAB_80353b14;
  case 7:
  case 8:
  case 10:
  case 0x14:
    *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + '\x01';
    *(char *)(param_2 + 0xc) = *(char *)(param_2 + 0xc) + -1;
    *(byte *)(param_1 + 0x26) =
         *(byte *)(param_1 + 0x26) & 0x87 | ((*(byte *)(param_1 + 0x26) >> 3 & 0xf) + 1 & 0xf) << 3;
    uVar2 = 6;
LAB_80353b14:
    *param_5 = uVar2;
LAB_80353b18:
    bVar1 = true;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x80000000) {
      *param_6 = 7;
      bVar1 = true;
    }
    break;
  default:
    FUN_8035662c(0x329,1,param_3,2,param_4);
    break;
  case 0x13:
    *param_7 = 0x13;
    *(char *)(param_2 + 0xd) = *(char *)(param_2 + 0xd) + '\x01';
    *(char *)(param_2 + 0xc) = *(char *)(param_2 + 0xc) + -1;
    *(byte *)(param_1 + 0x26) =
         *(byte *)(param_1 + 0x26) & 0x87 | ((*(byte *)(param_1 + 0x26) >> 3 & 0xf) + 1 & 0xf) << 3;
    bVar1 = true;
    *param_5 = 6;
  }
  if ((bVar1) && (*(int *)(param_1 + 8) != 0)) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


/* 0x80353b90 */

undefined1 FUN_80353b90(int param_1,int param_2)

{
  undefined2 uVar2;
  short sVar3;
  int iVar1;
  undefined1 uVar4;

  if ((*(short *)(param_1 + 0x1e) == 0xfff) || (*(char *)(param_2 + 0x10) == '\x03')) {
    uVar2 = FUN_800b4bf8(*(undefined2 *)(param_2 + 8));
    *(undefined2 *)(param_1 + 0x1e) = uVar2;
  }
  uVar4 = 0xd;
  if ((*(short *)(param_1 + 0x1e) != 0) && (uVar4 = 0xd, *(ushort *)(param_1 + 0x1e) < 0xfff)) {
    sVar3 = FUN_800addbc(*(undefined2 *)(param_1 + 0x1e));
    uVar4 = 0xd;
    if (sVar3 != 0) {
      iVar1 = FUN_80348fe8(param_1 + 0x18,*(undefined2 *)(param_2 + 8),
                           *(undefined2 *)(param_1 + 0x1e),1);
      uVar4 = iVar1 == 0;
    }
  }
  return uVar4;
}


/* 0x80353c38 */

int FUN_80353c38(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_803510f0(3,param_1,param_2,param_3,0);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_80353cfc(param_1,*(undefined2 *)(param_2 + 8));
    }
    FUN_80349294(param_1 + 0x18,*(undefined2 *)(param_2 + 8),0,1,1);
    iVar1 = FUN_8035b7e0(param_1,param_2,param_3,0,0);
    FUN_80290440(*(undefined2 *)(param_2 + 8));
  }
  return iVar1;
}


/* 0x80353cfc */

void FUN_80353cfc(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 local_220;
  undefined1 auStack_21c [68];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined2 local_1c8;
  undefined1 auStack_1c6 [30];
  undefined2 local_1a8;
  undefined1 auStack_1a0 [200];
  undefined1 local_d8;

  iVar1 = FUN_8027483c(1);
  if (iVar1 != 0) {
    FUN_805e5050(&local_220,0,0x210);
    iVar1 = FUN_805e5490(param_1 + 0x48);
    if (iVar1 != 0) {
      FUN_804087d0(auStack_21c,param_1 + 0x48,0x41);
    }
    FUN_805e4eb0(auStack_1c6,param_1 + 0x18,6);
    local_1d0 = *(undefined4 *)(param_1 + 0x44);
    local_220 = 3;
    local_1d4 = *(undefined4 *)(param_1 + 0xc);
    local_1d8 = 0;
    if (*(int *)(param_1 + 0x28) == 0) {
      local_1cc = FUN_802748a4();
    }
    else {
      local_1cc = *(undefined4 *)(param_1 + 0x28);
    }
    FUN_80353e34(&local_220,param_2,param_1);
    local_1c8 = param_2;
    local_1a8 = FUN_8035b7ac(*(byte *)(param_1 + 0x24) >> 6);
    if (200 < *(byte *)(param_1 + 0x151)) {
      *(undefined1 *)(param_1 + 0x151) = 200;
    }
    if (*(char *)(param_1 + 0x151) != '\0') {
      FUN_805e4eb0(auStack_1a0,param_1 + 0x89,*(undefined1 *)(param_1 + 0x151));
      local_d8 = *(undefined1 *)(param_1 + 0x151);
    }
    FUN_80274740(0x350003,1,&local_220,0x210);
  }
  return;
}


/* 0x80353e34 */

void FUN_80353e34(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint local_a8 [4];
  undefined1 auStack_98 [4];
  int local_94;
  int local_84;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 auStack_64 [32];
  undefined1 auStack_44 [36];
  uint local_20;
  int local_1c;

  uVar2 = 0;
  puVar1 = local_a8;
  do {
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar2 < 3);
  param_2 = param_2 & 0xffff;
  if (param_2 != 0 && param_2 < 0x61) {
    puVar1 = local_a8 + (param_2 - 1 >> 5);
    *puVar1 = *puVar1 | 1 << (param_2 - 1 & 0x1f);
  }
  FUN_805e5050(auStack_98,0,0x74);
  FUN_8011d1c8(param_2,1,local_a8,auStack_98,500);
  local_20 = ~*(uint *)(param_3 + 0x2c);
  local_1c = ~*(uint *)(param_3 + 0x30) + 1;
  if (local_1c == 0) {
    local_20 = local_20 + 1;
  }
  FUN_80404880(auStack_64,&local_20,param_1 + 0x60);
  local_20 = ~*(uint *)(param_3 + 0x34);
  local_1c = ~*(uint *)(param_3 + 0x38) + 1;
  if (local_1c == 0) {
    local_20 = local_20 + 1;
  }
  FUN_80404880(auStack_44,&local_20,param_1 + 0x68);
  *(int *)(param_1 + 0x70) = (local_94 + local_70 + local_74) - *(int *)(param_3 + 0x3c);
  *(int *)(param_1 + 0x74) = (local_84 + local_68 + local_6c) - *(int *)(param_3 + 0x40);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  return;
}


/* 0x80353fc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80353fc8(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;

  if (((*(short *)(param_1 + 0x78) == 5) || (uVar2 = 0, *(short *)(param_1 + 0x78) == 6)) &&
     (uVar2 = 0, param_1 != 0)) {
    uVar1 = *(ushort *)(param_1 + 0x58);
    uVar2 = 0;
    if (uVar1 != 0 && uVar1 < 0x31) {
      FUN_80621c94(_DAT_80ae25e4,0xffffffff);
      uVar2 = FUN_8035b7c4(*(undefined2 *)(param_1 + 0x78));
      iVar3 = FUN_8035b268(uVar2,param_1 + 0x5a,uVar1);
      if (iVar3 == 0) {
        FUN_80621a38(_DAT_80ae25e4);
        uVar2 = 0;
      }
      else {
        FUN_80353e34(param_1,uVar1,iVar3);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar3 + 0xc);
        FUN_80353e34(param_1,uVar1,iVar3);
        FUN_80621a38(_DAT_80ae25e4);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x803540e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803540e0(int param_1)

{
  uint uVar1;
  undefined2 uVar2;

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  uVar1 = *(uint *)(param_1 + 0x38);
  if (uVar1 == 0x2470004) {
    _DAT_80ae2600 = _DAT_80ae2600 + -1;
    uVar2 = *(undefined2 *)(param_1 + 0xcc);
    FUN_80355190(param_1);
    goto LAB_80354340;
  }
  if (uVar1 < 0x2470005) {
    if (uVar1 == 0x2200012) {
      FUN_80355fe4(param_1);
    }
    else {
      if (0x2200012 < uVar1) {
        if (uVar1 == 0x2470001) {
          _DAT_80ae2600 = _DAT_80ae2600 + -1;
          uVar2 = *(undefined2 *)(param_1 + 0xcc);
          FUN_80354828();
        }
        else {
          if (uVar1 < 0x2470002) {
            if (uVar1 == 0x2200013) {
              FUN_803561c8(param_1);
            }
            goto LAB_803543d4;
          }
          if (uVar1 == 0x2470002) {
            _DAT_80ae2600 = _DAT_80ae2600 + -1;
            uVar2 = *(undefined2 *)(param_1 + 0xcc);
            FUN_80354970(param_1);
          }
          else {
            if (uVar1 != 0x2470003) goto LAB_803543d4;
            _DAT_80ae2600 = _DAT_80ae2600 + -1;
            uVar2 = *(undefined2 *)(param_1 + 0xcc);
            FUN_80354a10(param_1);
          }
LAB_80354340:
          FUN_800e8ac4(param_1);
        }
        FUN_80349c58(uVar2,1);
        goto LAB_803543dc;
      }
      if (uVar1 == 0x330002) {
LAB_803543ac:
        FUN_80355640(param_1);
      }
      else if (uVar1 < 0x330003) {
        if (uVar1 == 0x330001) goto LAB_803543ac;
      }
      else if (uVar1 == 0x330003) goto LAB_803543ac;
    }
  }
  else if (uVar1 == 0x2470008) {
    FUN_803559a0(param_1);
  }
  else {
    if (uVar1 < 0x2470009) {
      if (uVar1 == 0x2470006) {
        _DAT_80ae2600 = _DAT_80ae2600 + -1;
        uVar2 = *(undefined2 *)(param_1 + 0xcc);
        FUN_803551f0(param_1);
      }
      else if (uVar1 < 0x2470007) {
        _DAT_80ae2600 = _DAT_80ae2600 + -1;
        uVar2 = *(undefined2 *)(param_1 + 0xcc);
        FUN_803551c0();
      }
      else {
        _DAT_80ae2600 = _DAT_80ae2600 + -1;
        uVar2 = *(undefined2 *)(param_1 + 0xcc);
        FUN_803553b8(param_1);
      }
      goto LAB_80354340;
    }
    if (uVar1 == 0x247000b) {
      FUN_80355bac(param_1);
    }
    else if (uVar1 < 0x247000c) {
      if (uVar1 == 0x2470009) {
        FUN_80355930(param_1);
      }
    }
    else {
      if (uVar1 == 0x247000c) {
        FUN_80355ea4();
        goto LAB_803543dc;
      }
      if (uVar1 == 0x8047000a) {
        FUN_80355a30(param_1);
        goto LAB_803543dc;
      }
    }
  }
LAB_803543d4:
  FUN_800e8ac4(param_1);
LAB_803543dc:
  FUN_80621a38(_DAT_80ae25e4);
  FUN_80621a38(DAT_806e098c);
  return 0;
}


/* 0x80354418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80354418(undefined1 *param_1,undefined4 param_2,ushort param_3,undefined2 param_4,
                int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [32];
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [240];
  ushort local_30 [4];

  iVar1 = FUN_80359bc8(param_3);
  if (iVar1 != param_5) {
    return 0;
  }
  iVar1 = FUN_80359e90(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_80359b18(param_5,param_3,param_1,auStack_128);
  if (iVar1 == 1) {
    return 0;
  }
  if (iVar1 != 0) {
    return 0;
  }
  if (param_5 == 1) {
    iVar1 = _DAT_809d75ac + 0x23c;
  }
  else {
    iVar1 = _DAT_809d75ac + 0x270;
  }
  if ((*(int *)(iVar1 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_120,0xf0);
    FUN_805f2cf0(auStack_120,s_Port___s_MAC___02x_02x_02x__02x__80834f50,
                 &DAT_8098ecfa + (uint)param_3 * 6,*param_1,param_1[1],param_1[2],param_1[3],
                 param_1[4],param_1[5]);
    uVar4 = 0xc;
    if (param_5 == 1) {
      uVar4 = 0xb;
    }
    FUN_802923d0(uVar4,auStack_120);
  }
  FUN_8032734c(0,0);
  if (param_5 == 1) {
    iVar1 = FUN_8035b540(param_2,local_30,auStack_150);
    if ((iVar1 == 0) || (iVar1 = FUN_805e4e60(auStack_150,param_1,6), iVar1 == 0))
    goto LAB_8035464c;
    if ((*(int *)(_DAT_809d75ac + 0x26c) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80354784;
    FUN_80604a5c(auStack_120,0xf0);
    FUN_805f2cf0(auStack_120,s_Port___s_MAC___02x_02x_02x__02x__80834f8c,
                 &DAT_8098ecfa + (uint)param_3 * 6,*param_1,param_1[1],param_1[2],param_1[3],
                 param_1[4],param_1[5],param_2,&DAT_8098ecfa + (uint)local_30[0] * 6);
    uVar4 = 0xb;
  }
  else {
LAB_8035464c:
    iVar1 = FUN_8035aa6c(param_1,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    uVar4 = FUN_8035b0f0(param_5,param_3);
    uVar2 = FUN_8035ac94(param_5,param_3);
    if (param_5 == 1) {
      uVar5 = 1;
    }
    else {
      if (param_5 != 2) {
        return 0;
      }
      uVar5 = 2;
    }
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    iVar3 = FUN_80352fe0(uVar5,iVar1,uVar4,uVar2,0);
    if (iVar3 == 0) {
      if (param_6 != 0 || param_5 != 2) {
        return iVar1;
      }
      iVar3 = FUN_80352fe0(3,iVar1,uVar4,uVar2,0);
      if (iVar3 == 0) {
        return iVar1;
      }
      FUN_80408034(auStack_148,0x20,s_reason__i_8083503c,iVar3);
      FUN_800edcbc(s_wma_ctrl_c_80835048,0x194,0x102,PTR_s_internal_error_8072c904);
      return iVar1;
    }
    FUN_8035ab04(iVar1);
    iVar1 = _DAT_809d75ac + 0x270;
    if (param_5 == 1) {
      iVar1 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar1 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80354784;
    FUN_80604a5c(auStack_120,0xf0);
    FUN_805f2cf0(auStack_120,s_Port___s_MAC___02x_02x_02x__02x__80834fe8,
                 &DAT_8098ecfa + (uint)param_3 * 6,*param_1,param_1[1],param_1[2],param_1[3],
                 param_1[4],param_1[5]);
    uVar4 = 0xc;
    if (param_5 == 1) {
      uVar4 = 0xb;
    }
  }
  FUN_802923d0(uVar4,auStack_120);
LAB_80354784:
  FUN_8032734c(0,0);
  return 0;
}


/* 0x80354828 */

void FUN_80354828(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_18 [2];

  uVar1 = *(undefined2 *)(param_1 + 0xcc);
  local_18[0] = 0;
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  if (*(short *)(iVar4 + 0xc) == 0x800) {
    FUN_805e4eb0(local_18,param_1 + *(int *)(param_1 + 0xbc) + 0x1a,4);
  }
  iVar4 = FUN_80354418(iVar4 + 6,local_18[0],uVar1,*(undefined2 *)(param_1 + 0xec),1,0);
  if (iVar4 != 0) {
    uVar2 = FUN_80359960(param_1);
    switch(uVar2) {
    case 0:
    case 1:
      FUN_80350380(DAT_80835390,param_1);
      return;
    case 2:
      FUN_803551f0(param_1);
      break;
    case 3:
      FUN_803553b8(param_1);
      break;
    case 4:
      uVar2 = FUN_8035b0f0(1,*(undefined2 *)(param_1 + 0xcc));
      uVar3 = FUN_8035ac94(1,*(undefined2 *)(param_1 + 0xcc));
      FUN_8035a190(iVar4,uVar2,uVar3,1);
      break;
    default:
      goto switchD_803548dc_default;
    }
  }
  FUN_800e8ac4(param_1);
switchD_803548dc_default:
  return;
}


/* 0x80354970 */

void FUN_80354970(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  uVar1 = *(undefined2 *)(param_1 + 0xcc);
  local_18[0] = 0;
  iVar2 = param_1 + *(int *)(param_1 + 0xbc);
  if (*(short *)(iVar2 + 0xc) == 0x800) {
    FUN_805e4eb0(local_18,param_1 + *(int *)(param_1 + 0xbc) + 0x1a,4);
  }
  FUN_80354418(iVar2 + 6,local_18[0],uVar1,*(undefined2 *)(param_1 + 0xec),2,0);
  return;
}


/* 0x80354a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80354a10(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_110 [8];
  undefined1 auStack_108 [240];

  uVar1 = *(undefined2 *)(param_1 + 0xcc);
  iVar2 = FUN_80359bc8(uVar1);
  if ((iVar2 == 2) && (iVar2 = FUN_80359e90(uVar1), iVar2 != 0)) {
    iVar2 = FUN_80359b18(2,uVar1,param_1 + 0x13a,auStack_110);
    if ((iVar2 == 1) &&
       (iVar2 = FUN_8035b268(2,param_1 + 0x13a,uVar1),
       (*(uint *)(iVar2 + 0x24) & 0x3c000000) == 0x4000000)) {
      iVar3 = FUN_8035b0f0(2,uVar1);
      uVar4 = FUN_8035ac94(2,uVar1);
      iVar5 = _DAT_809d75ac + 0x270;
      if ((*(uint *)(iVar2 + 0x24) & 0xc0000000) == 0x40000000) {
        iVar5 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar5 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_108,0xf0);
        FUN_805f2cf0(auStack_108,s_Port___s_MAC___02x_02x_02x__02x__80835054,
                     &DAT_8098ecfa + (uint)*(ushort *)(iVar3 + 8) * 6,*(undefined1 *)(iVar2 + 0x18),
                     *(undefined1 *)(iVar2 + 0x19),*(undefined1 *)(iVar2 + 0x1a),
                     *(undefined1 *)(iVar2 + 0x1b),*(undefined1 *)(iVar2 + 0x1c),
                     *(undefined1 *)(iVar2 + 0x1d));
        uVar6 = 0xc;
        if ((*(uint *)(iVar2 + 0x24) & 0xc0000000) == 0x40000000) {
          uVar6 = 0xb;
        }
        FUN_802923d0(uVar6,auStack_108);
      }
      FUN_8032734c(0,0);
      iVar5 = FUN_8035a498(iVar2,DAT_80ae2661);
      if (iVar5 == 0) {
        FUN_80352fe0(3,iVar2,iVar3,uVar4,0);
      }
    }
  }
  return;
}


/* 0x80354be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80354be0(undefined1 *param_1,ushort param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_148 [4];
  undefined4 local_144;
  undefined2 local_140;
  ushort local_138 [4];
  undefined1 auStack_130 [246];
  ushort local_3a;
  int local_34;
  int local_2c;

  iVar6 = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  local_3a = param_2;
  iVar1 = FUN_8035b394(param_3,param_1,local_138);
  if (iVar1 == 0) {
    return;
  }
  if (local_138[0] == local_3a) {
    return;
  }
  iVar2 = FUN_80359bc8();
  if (iVar2 != param_3) {
    return;
  }
  local_34 = FUN_8035b0f0(param_3,local_138[0]);
  local_2c = FUN_8035ac94(param_3,local_138[0]);
  iVar2 = _DAT_809d75ac + 0x270;
  if (param_3 == 1) {
    iVar2 = _DAT_809d75ac + 0x23c;
  }
  if ((*(int *)(iVar2 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_130,0xf0);
    FUN_805f2cf0(auStack_130,s_Port___s_MAC___02x_02x_02x__02x__80835098,
                 &DAT_8098ecfa + (uint)local_3a * 6,*param_1,param_1[1],param_1[2],param_1[3],
                 param_1[4],param_1[5],&DAT_8098ecfa + (uint)local_138[0] * 6);
    uVar3 = 0xc;
    if (param_3 == 1) {
      uVar3 = 0xb;
    }
    FUN_802923d0(uVar3,auStack_130);
  }
  FUN_8032734c(0,0);
  if ((*(uint *)(iVar1 + 0x24) & 0x3c000000) != 0x10000000) goto LAB_803550ec;
  uVar4 = (uint)local_3a;
  iVar7 = FUN_8035b0f0(param_3,uVar4);
  iVar8 = FUN_8035ac94(param_3,uVar4);
  if (param_3 == 1) {
    if ((*(char *)(local_2c + 0x19) != '\x01') && (*(char *)(iVar8 + 0x19) != '\x01')) {
LAB_80354f08:
      if (*(short *)(local_34 + 0x12) != *(short *)(iVar7 + 0x12)) {
        if (*(char *)(iVar7 + 0xe) != '\0') {
          iVar2 = _DAT_809d75ac + 0x270;
          if (param_3 == 1) {
            iVar2 = _DAT_809d75ac + 0x23c;
          }
          if ((*(int *)(iVar2 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80354fd8;
          FUN_80604a5c(auStack_130,0xf0);
          FUN_805f2cf0(auStack_130,s_Port___s_MAC___02x_02x_02x__02x__80835184,
                       &DAT_8098ecfa + (uint)local_3a * 6,*param_1,param_1[1],param_1[2],param_1[3],
                       param_1[4],param_1[5]);
          uVar3 = 0xc;
          if (param_3 == 1) {
            uVar3 = 0xb;
          }
          goto LAB_80354fcc;
        }
        FUN_8035a36c(iVar7,iVar8,1);
      }
      if (*(int *)(iVar1 + 4) != 0) {
        uVar4 = FUN_805e5490(*(undefined4 *)(iVar1 + 4));
        if (0x28 < uVar4) {
          uVar4 = 0x28;
        }
        iVar9 = FUN_805f84d4(uVar4 + 1);
        if (iVar9 == 0) goto LAB_803550ec;
        FUN_805e5570(iVar9,*(undefined4 *)(iVar1 + 4),uVar4);
        *(undefined1 *)(iVar9 + uVar4) = 0;
      }
      uVar3 = *(undefined4 *)(iVar1 + 0x14);
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
      local_144 = 2;
      local_140 = *(undefined2 *)(local_34 + 0x12);
      FUN_8035a190(iVar1,local_34,local_2c,1);
      iVar6 = FUN_80354418(param_1,uVar3,*(undefined2 *)(iVar7 + 8),local_140,param_3,1);
      iVar1 = 0;
      if (iVar6 != 0) {
        iVar2 = FUN_80352fe0(6,iVar6,iVar7,iVar8,auStack_148);
        if (iVar2 == 0) {
          FUN_805e4eb0(iVar6 + 0x18,param_1,6);
          *(int *)(iVar6 + 4) = iVar9;
          *(undefined4 *)(iVar6 + 0x14) = uVar3;
          *(undefined4 *)(iVar6 + 0xc) = uVar5;
          return;
        }
      }
      goto LAB_803550ec;
    }
    if ((*(int *)(_DAT_809d75ac + 0x26c) == 0) || (_DAT_809d75a0 == 0)) goto LAB_80354fd8;
    FUN_80604a5c(auStack_130,0xf0);
    FUN_805f2cf0(auStack_130,s_Port___s_MAC___02x_02x_02x__02x__808350dc,&DAT_8098ecfa + uVar4 * 6,
                 *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
    uVar3 = 0xb;
LAB_80354fcc:
    FUN_802923d0(uVar3,auStack_130);
  }
  else {
    if (param_3 != 2) goto LAB_803550ec;
    if ((*(char *)(local_2c + 0x19) != '\x01') && (*(char *)(iVar8 + 0x19) != '\x01'))
    goto LAB_80354f08;
    if ((*(int *)(_DAT_809d75ac + 0x2a0) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_130,0xf0);
      FUN_805f2cf0(auStack_130,s_Port___s_MAC___02x_02x_02x__02x__80835130,&DAT_8098ecfa + uVar4 * 6
                   ,*param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
      uVar3 = 0xc;
      goto LAB_80354fcc;
    }
  }
LAB_80354fd8:
  FUN_8032734c(0,0);
LAB_803550ec:
  if ((iVar1 != 0 && local_34 != 0) && (local_2c != 0)) {
    FUN_8035a190(iVar1,local_34,local_2c,1);
  }
  if ((iVar6 != 0 && iVar7 != 0) && (iVar8 != 0)) {
    FUN_8035a190(iVar6,iVar7,iVar8,1);
  }
  if (iVar9 != 0) {
    FUN_805f84f8(iVar9);
  }
  return;
}


/* 0x80355190 */

void FUN_80355190(int param_1)

{
  FUN_80354be0(param_1 + *(int *)(param_1 + 0xbc) + 6,*(undefined2 *)(param_1 + 0xcc),1);
  return;
}


/* 0x803551c0 */

void FUN_803551c0(int param_1)

{
  FUN_80354be0(param_1 + *(int *)(param_1 + 0xbc) + 6,*(undefined2 *)(param_1 + 0xcc),2);
  return;
}


/* 0x803551f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803551f0(int param_1)

{
  short sVar2;
  int iVar1;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_138 [8];
  byte local_130 [24];
  undefined1 auStack_118 [240];
  undefined4 local_28 [2];

  uVar6 = (uint)*(ushort *)(param_1 + 0xcc);
  iVar5 = param_1 + *(int *)(param_1 + 0xbc);
  sVar2 = FUN_80359a48(1,iVar5 + 6,uVar6);
  if (sVar2 != 0) {
    if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_118,0xf0);
      FUN_805f2cf0(auStack_118,s_Port___s_MAC___02x_02x_02x__02x__808351fc,&DAT_8098ecfa + uVar6 * 6
                   ,*(undefined1 *)(iVar5 + 6),*(undefined1 *)(iVar5 + 7),*(undefined1 *)(iVar5 + 8)
                   ,*(undefined1 *)(iVar5 + 9),*(undefined1 *)(iVar5 + 10),
                   *(undefined1 *)(iVar5 + 0xb));
      FUN_802923d0(0xb,auStack_118);
    }
    FUN_8032734c(0,0);
    pbVar3 = (byte *)(param_1 + *(int *)(param_1 + 0xbc) + 0xe);
    pbVar4 = pbVar3;
    if (((uint)pbVar3 & 3) != 0) {
      pbVar4 = local_130;
      FUN_805e4eb0(pbVar4,pbVar3,0x14);
    }
    pbVar3 = pbVar3 + (*pbVar4 & 0xf) * 4 + 8;
    iVar1 = FUN_80312540(&DAT_80ae2630,pbVar3);
    if (iVar1 != 0) {
      FUN_803137e0(&DAT_80ae2630,pbVar3,local_28,auStack_138);
      FUN_8035a87c(0x80ae2622,_DAT_80ae2628,0x43,auStack_138,local_28[0],0x44,
                   *(undefined2 *)(pbVar4 + 4),iVar5 + 6,uVar6,pbVar3,0x224);
    }
  }
  return;
}


/* 0x803553b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803553b8(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  byte local_40 [24];

  uVar2 = *(undefined2 *)(param_1 + 0xcc);
  uVar7 = 0;
  iVar11 = param_1 + *(int *)(param_1 + 0xbc);
  sVar3 = FUN_80359a48(1,iVar11 + 6,uVar2);
  if (sVar3 != 0) {
    pbVar8 = (byte *)(param_1 + *(int *)(param_1 + 0xbc) + 0xe);
    pbVar9 = pbVar8;
    if (((uint)pbVar8 & 3) != 0) {
      FUN_805e4eb0(local_40,pbVar8,0x14);
      pbVar9 = local_40;
    }
    uVar5 = 0;
    pbVar8 = pbVar8 + (*pbVar9 & 0xf) * 4;
    pbVar10 = pbVar8 + 8;
    pbVar4 = pbVar10;
    do {
      uVar5 = uVar5 + 1;
      *(undefined2 *)pbVar4 = *(undefined2 *)pbVar4;
      pbVar4 = pbVar4 + 2;
    } while (uVar5 < 6);
    pbVar4 = pbVar8 + 10;
    if (((((*(ushort *)(pbVar8 + 10) & 0x8000) == 0) && (*(ushort *)(pbVar8 + 0xc) < 2)) &&
        (*(short *)(pbVar8 + 0xe) == 0)) &&
       ((*(short *)(pbVar8 + 0x12) == 0 && (*(short *)(pbVar8 + 0x10) == 0)))) {
      bVar1 = pbVar8[0x14];
      pbVar6 = pbVar8 + 0x15;
      while( true ) {
        uVar5 = (uint)bVar1;
        uVar7 = uVar7 + 1 + uVar5;
        if (uVar5 == 0) break;
        if (0xff < uVar7) {
          return;
        }
        bVar1 = pbVar6[uVar5];
        pbVar6 = pbVar6 + uVar5 + 1;
      }
      if ((*(short *)pbVar6 == 1) && (*(short *)(pbVar6 + 2) == 1)) {
        pbVar6 = pbVar8 + uVar7 + 0x18;
        FUN_80404940(pbVar6,0xc00c);
        FUN_80404940(pbVar6 + 2,1);
        FUN_80404940(pbVar6 + 4,1);
        FUN_80404954(pbVar6 + 6,0);
        FUN_80404940(pbVar6 + 10,4);
        FUN_80404954(pbVar6 + 0xc,_DAT_80ae2628);
        pbVar4[0] = 0;
        pbVar4[1] = 0;
        *pbVar4 = *pbVar4 | 0x80;
        uVar5 = 0;
        *pbVar4 = *pbVar4 | 4;
        pbVar8[0xe] = 0;
        pbVar8[0xf] = 1;
        pbVar4 = pbVar10;
        do {
          uVar5 = uVar5 + 1;
          *(undefined2 *)pbVar4 = *(undefined2 *)pbVar4;
          pbVar4 = pbVar4 + 2;
        } while (uVar5 < 6);
        FUN_8035a87c(iVar11,*(undefined4 *)(pbVar9 + 0x10),*(undefined2 *)(pbVar8 + 2),iVar11 + 6,
                     *(undefined4 *)(pbVar9 + 0xc),*(undefined2 *)pbVar8,*(undefined2 *)(pbVar9 + 4)
                     ,iVar11 + 6,uVar2,pbVar10,uVar7 + 0x20);
      }
    }
  }
  return;
}


/* 0x80355640 */

void FUN_80355640(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_28 [4];

  puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
  uVar4 = *puVar1;
  piVar2 = (int *)FUN_800ece90(param_1,3);
  iVar5 = *piVar2;
  iVar3 = FUN_8035abdc(uVar4);
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
    uVar6 = *(undefined4 *)(iVar3 + 0x10);
    if (iVar5 != *(int *)(iVar3 + 8)) {
      return;
    }
    local_28[0] = param_1;
    iVar3 = FUN_80352fe0(4,iVar5,uVar4,uVar6,local_28);
    if ((iVar3 != 0) && (iVar3 == 0x13)) {
      FUN_8035a190(iVar5,uVar4,uVar6,1);
    }
  }
  piVar2 = (int *)FUN_800ece90(param_1,7);
  if (*piVar2 == 2) {
    iVar3 = FUN_800ece90(param_1,2);
    if (*(int *)(iVar3 + 0x14) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar3 + 0x14));
      *(undefined4 *)(iVar3 + 0x14) = 0;
    }
    if (*(int *)(iVar3 + 0x18) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar3 + 0x18));
      *(undefined4 *)(iVar3 + 0x18) = 0;
    }
  }
  return;
}


/* 0x80355768 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80355768(undefined4 param_1,ushort param_2,int param_3,undefined4 param_4,short param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int local_118 [2];
  undefined1 auStack_110 [240];

  bVar2 = false;
  iVar3 = FUN_80359bc8(param_2);
LAB_803557a4:
  uVar4 = FUN_80359b18(iVar3,param_2,param_1,local_118);
  switch(uVar4) {
  case 0:
  case 3:
    break;
  case 1:
    if ((param_3 == 0) || (*(short *)(local_118[0] + 0x1e) == param_5)) {
      iVar5 = _DAT_809d75ac + 0x270;
      if (iVar3 == 1) {
        iVar5 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar5 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        FUN_805f2cf0(auStack_110,s_Port___s_MAC___02x_02x_02x__02x__80835248,
                     &DAT_8098ecfa + (uint)param_2 * 6,*(undefined1 *)(local_118[0] + 0x18),
                     *(undefined1 *)(local_118[0] + 0x19),*(undefined1 *)(local_118[0] + 0x1a),
                     *(undefined1 *)(local_118[0] + 0x1b),*(undefined1 *)(local_118[0] + 0x1c),
                     *(undefined1 *)(local_118[0] + 0x1d));
        uVar4 = 0xc;
        if (iVar3 == 1) {
          uVar4 = 0xb;
        }
        FUN_802923d0(uVar4,auStack_110);
      }
      FUN_8032734c(0,0);
      uVar4 = FUN_8035b0f0(iVar3,param_2);
      uVar6 = FUN_8035ac94(iVar3,param_2);
      FUN_8035a190(local_118[0],uVar4,uVar6,1);
    }
  default:
    return;
  }
  if (bVar2) {
    return;
  }
  bVar1 = iVar3 == 1;
  bVar2 = true;
  iVar3 = 1;
  if (bVar1) {
    iVar3 = 2;
  }
  goto LAB_803557a4;
}


/* 0x80355930 */

void FUN_80355930(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  undefined1 auStack_10 [8];

  FUN_800ece90(param_1,1);
  uVar1 = FUN_800ece90(param_1,2);
  FUN_805e4eb0(auStack_10,uVar1,6);
  puVar2 = (undefined2 *)FUN_800ece90(param_1,3);
  FUN_80355768(auStack_10,*puVar2,0,0,0);
  return;
}


/* 0x803559a0 */

void FUN_803559a0(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined1 auStack_18 [8];

  uVar3 = FUN_800ece90(param_1,1);
  FUN_805e4eb0(auStack_18,uVar3,6);
  puVar4 = (undefined2 *)FUN_800ece90(param_1,2);
  uVar1 = *puVar4;
  puVar4 = (undefined2 *)FUN_800ece90(param_1,3);
  uVar2 = *puVar4;
  puVar4 = (undefined2 *)FUN_800ece90(param_1,4);
  FUN_80355768(auStack_18,*puVar4,1,uVar1,uVar2);
  return;
}


/* 0x80355a30 */

void FUN_80355a30(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_20 [8];

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_800ece90(param_1,2);
  iVar8 = *piVar3;
  uVar4 = FUN_800ece90(param_1,3);
  FUN_805e4eb0(auStack_20,uVar4,6);
  puVar5 = (uint *)FUN_800ecd24(param_1,1,4);
  iVar6 = FUN_80359bc8(uVar1);
  if ((((iVar6 == 1) && (iVar6 = FUN_80359e90(uVar1), iVar6 != 0)) &&
      (iVar6 = FUN_8035b268(1,auStack_20,uVar1), iVar6 != 0)) &&
     ((*(int *)(iVar6 + 0x14) == iVar8 && (iVar8 = FUN_8035ac94(1,uVar1), iVar8 != 0)))) {
    *puVar5 = *(byte *)(iVar6 + 0x24) >> 2 & 0xf;
    puVar5[1] = *(int *)(iVar8 + 0x3c) - (*(byte *)(iVar6 + 0x26) >> 3 & 0xf);
    puVar5[0x22] = (uint)DAT_80ae2621 * 2 + 10;
    FUN_805e5570(puVar5 + 2,*(undefined4 *)(iVar8 + 0x38),0x80);
    uVar7 = *(uint *)(iVar8 + 0x1c);
  }
  else {
    *puVar5 = 0;
    puVar5[1] = 3;
    puVar5[0x22] = (uint)DAT_80ae2621;
    uVar7 = 0x3c;
    *(undefined1 *)(puVar5 + 2) = 0;
  }
  puVar5[0x23] = uVar7;
  FUN_800f0824(param_1);
  return;
}


/* 0x80355bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80355bac(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [240];

  puVar2 = (undefined2 *)FUN_800ece90(param_1,1);
  uVar1 = *puVar2;
  piVar3 = (int *)FUN_800ece90(param_1,2);
  iVar10 = *piVar3;
  uVar4 = FUN_800ece90(param_1,3);
  FUN_805e4eb0(auStack_118,uVar4,6);
  uVar4 = FUN_800ece90(param_1,4);
  uVar5 = FUN_800ece90(param_1,5);
  iVar6 = FUN_80359bc8(uVar1);
  if ((((iVar6 == 1) && (iVar6 = FUN_80359e90(uVar1), iVar6 != 0)) &&
      (iVar6 = FUN_8035b268(1,auStack_118,uVar1), iVar6 != 0)) && (*(int *)(iVar6 + 0x14) == iVar10)
     ) {
    if (*(int *)(iVar6 + 4) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar6 + 4));
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar6 + 8));
      *(undefined4 *)(iVar6 + 8) = 0;
    }
    uVar7 = FUN_805e5490(uVar4);
    if (0x28 < uVar7) {
      uVar7 = 0x28;
    }
    uVar8 = FUN_805f84d4(uVar7 + 1);
    *(undefined4 *)(iVar6 + 4) = uVar8;
    if (*(int *)(iVar6 + 4) != 0) {
      FUN_805e5570(*(undefined4 *)(iVar6 + 4),uVar4,uVar7);
      *(undefined1 *)(*(int *)(iVar6 + 4) + uVar7) = 0;
      uVar7 = FUN_805e5490(uVar5);
      if (0x28 < uVar7) {
        uVar7 = 0x28;
      }
      uVar4 = FUN_805f84d4(uVar7 + 1);
      *(undefined4 *)(iVar6 + 8) = uVar4;
      if (*(int *)(iVar6 + 8) != 0) {
        FUN_805e5570(*(undefined4 *)(iVar6 + 8),uVar5,uVar7);
        *(undefined1 *)(*(int *)(iVar6 + 8) + uVar7) = 0;
        iVar10 = FUN_8035ac94(1,uVar1);
        if (iVar10 == 0) {
          return;
        }
        iVar9 = FUN_8035b0f0(1,uVar1);
        if (iVar9 == 0) {
          return;
        }
        if ((*(int *)(_DAT_809d75ac + 0x26c) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_110,0xf0);
          FUN_805f2cf0(auStack_110,s_Port___s_MAC___02x_02x_02x__02x__808352a8,
                       &DAT_8098ecfa + (uint)*(ushort *)(iVar9 + 8) * 6,
                       *(undefined1 *)(iVar6 + 0x18),*(undefined1 *)(iVar6 + 0x19),
                       *(undefined1 *)(iVar6 + 0x1a),*(undefined1 *)(iVar6 + 0x1b),
                       *(undefined1 *)(iVar6 + 0x1c),*(undefined1 *)(iVar6 + 0x1d),
                       *(undefined4 *)(iVar6 + 4));
          FUN_802923d0(0xb,auStack_110);
        }
        FUN_8032734c(0,0);
        FUN_80352fe0(3,iVar6,iVar9,iVar10,0);
        return;
      }
    }
    if (*(int *)(iVar6 + 4) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar6 + 4));
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    if (*(int *)(iVar6 + 8) != 0) {
      FUN_805f84f8(*(undefined4 *)(iVar6 + 8));
      *(undefined4 *)(iVar6 + 8) = 0;
    }
  }
  return;
}


/* 0x80355ea4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80355ea4(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  DAT_808352f4 = DAT_808352f4 + 1;
  do {
    piVar2 = _DAT_80ae2674;
    if (iVar6 == 0) {
      piVar2 = _DAT_80ae2618;
    }
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      for (piVar4 = (int *)piVar2[5]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        piVar5 = (int *)piVar4[1];
        while (piVar1 = piVar5, piVar1 != (int *)0x0) {
          piVar5 = (int *)*piVar1;
          uVar3 = FUN_80352fe0(9,piVar1,piVar4,piVar2,0);
          if ((uVar3 == 2) || ((2 < uVar3 && (uVar3 == 0x13)))) {
            FUN_8035a190(piVar1,piVar4,piVar2,1);
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  FUN_803575d0();
  return;
}


/* 0x80355fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80355fe4(undefined4 param_1)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  undefined1 auStack_118 [240];

  iVar8 = 0;
  puVar2 = (ushort *)FUN_800ece90(param_1,1);
  uVar9 = (uint)puVar2[1];
  bVar1 = false;
  uVar10 = 0;
  uVar5 = uVar9;
  do {
    if ((0x30 < uVar5) || (*puVar2 <= uVar10)) {
      return;
    }
    if ((puVar2 + 2 == (ushort *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(puVar2 + 2 + (uVar5 - 1 >> 5) * 2) & 1 << (uVar5 - 1 & 0x1f);
    }
    uVar7 = uVar9 & 0xffff;
    if (uVar5 != 0) {
      FUN_80359f04(uVar7,1);
      iVar3 = FUN_80359bc8(uVar7);
      if (iVar3 == 1) {
        uVar6 = 1;
LAB_803560dc:
        iVar8 = FUN_8035b0f0(uVar6,uVar7);
        FUN_8035ab80(iVar8);
        bVar1 = true;
      }
      else if ((iVar3 != 0) && (iVar3 == 2)) {
        uVar6 = 2;
        goto LAB_803560dc;
      }
      if (bVar1) {
        if (iVar3 == 1) {
          iVar4 = _DAT_809d75ac + 0x23c;
        }
        else {
          iVar4 = _DAT_809d75ac + 0x270;
        }
        if ((*(int *)(iVar4 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          FUN_805f2cf0(auStack_118,s_Port___s_now_on_line_808352f8,
                       &DAT_8098ecfa + (uint)*(ushort *)(iVar8 + 8) * 6);
          uVar6 = 0xc;
          if (iVar3 == 1) {
            uVar6 = 0xb;
          }
          FUN_802923d0(uVar6,auStack_118);
        }
        FUN_8032734c(0,0);
        uVar10 = uVar10 + 1;
      }
      else {
        uVar10 = uVar10 + 1;
      }
    }
    uVar9 = uVar9 + 1;
    uVar5 = uVar9 & 0xffff;
  } while( true );
}


/* 0x803561c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803561c8(undefined4 param_1)

{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  int iVar9;
  undefined1 auStack_118 [240];

  iVar9 = 0;
  puVar2 = (ushort *)FUN_800ece90(param_1,1);
  uVar7 = (uint)puVar2[1];
  bVar1 = false;
  uVar8 = 0;
  uVar5 = uVar7;
  while ((uVar5 < 0x31 && (uVar8 < *puVar2))) {
    if ((puVar2 + 2 == (ushort *)0x0) || (uVar5 == 0 || 0x60 < uVar5)) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(puVar2 + 2 + (uVar5 - 1 >> 5) * 2) & 1 << (uVar5 - 1 & 0x1f);
    }
    uVar6 = uVar7 & 0xffff;
    if (uVar5 != 0) {
      FUN_80359f04(uVar6,0);
      uVar5 = FUN_80359bc8(uVar6);
      if ((uVar5 != 0) && (uVar5 < 3)) {
        uVar3 = FUN_8035ac94(uVar5,uVar6);
        iVar9 = FUN_8035b0f0(uVar5,uVar6);
        FUN_8035a36c(iVar9,uVar3,1);
        bVar1 = true;
      }
      if (bVar1) {
        if (uVar5 == 1) {
          iVar4 = _DAT_809d75ac + 0x23c;
        }
        else {
          iVar4 = _DAT_809d75ac + 0x270;
        }
        if ((*(int *)(iVar4 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_80604a5c(auStack_118,0xf0);
          FUN_805f2cf0(auStack_118,s_Port___s_now_off_line_80835310,
                       &DAT_8098ecfa + (uint)*(ushort *)(iVar9 + 8) * 6);
          uVar3 = 0xc;
          if (uVar5 == 1) {
            uVar3 = 0xb;
          }
          FUN_802923d0(uVar3,auStack_118);
        }
        FUN_8032734c(0,0);
        uVar8 = uVar8 + 1;
      }
      else {
        uVar8 = uVar8 + 1;
      }
    }
    uVar7 = uVar7 + 1;
    uVar5 = uVar7 & 0xffff;
  }
  return;
}


/* 0x803563c0 */

undefined1 FUN_803563c0(int param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  uVar3 = 0;
  iVar5 = param_1;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined1 *)(param_3 + 10);
  }
joined_r0x80356418:
  iVar1 = iVar5;
  if (iVar1 == 0) {
    if (param_3 != 0) {
      *(undefined1 *)(param_3 + 10) = uVar4;
      *(undefined1 *)(param_3 + 0xb) = uVar3;
    }
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 10) = uVar4;
      *(undefined1 *)(iVar6 + 0xb) = uVar3;
    }
    return uVar3;
  }
  iVar5 = 0;
  switch(uVar4) {
  case 0:
    if (param_1 == 1) {
      iVar6 = FUN_80356704(param_2,param_4);
      if (iVar6 == 0) {
        uVar3 = 0x12;
      }
      else {
        uVar4 = 1;
        iVar5 = 1;
      }
      goto joined_r0x80356418;
    }
    if (param_1 == 2) {
      iVar6 = FUN_80356768(param_2,param_4);
      if (iVar6 == 0) {
        uVar3 = 0x12;
      }
      else {
        uVar4 = 4;
        iVar5 = 2;
      }
      goto joined_r0x80356418;
    }
    uVar2 = 0x79;
    break;
  case 1:
    if (param_1 == 1) {
      FUN_80359cbc(param_2,1);
      uVar4 = 3;
      goto joined_r0x80356418;
    }
    uVar2 = 0x84;
    break;
  case 2:
    uVar2 = 0x8e;
    if (param_1 == 3) {
LAB_80356574:
      uVar4 = 0;
      goto joined_r0x80356418;
    }
    break;
  case 3:
    if (param_1 == 3) {
      FUN_803567fc(param_3,param_4);
      param_3 = 0;
      FUN_80359cbc(param_2,0);
      uVar4 = 2;
      iVar5 = 3;
      goto joined_r0x80356418;
    }
    uVar2 = 0x9c;
    break;
  case 4:
    if (param_1 == 2) {
      FUN_80359cbc(param_2,2);
      uVar4 = 6;
      goto joined_r0x80356418;
    }
    uVar2 = 0xa7;
    break;
  case 5:
    if (param_1 == 4) goto LAB_80356574;
    uVar2 = 0xb1;
    break;
  case 6:
    if (param_1 == 4) {
      FUN_8035684c(param_3,param_4);
      param_3 = 0;
      FUN_80359cbc(param_2,0);
      uVar4 = 5;
      iVar5 = 4;
      goto joined_r0x80356418;
    }
    uVar2 = 0xbf;
    break;
  default:
    goto joined_r0x80356418;
  }
  uVar3 = 0x11;
  FUN_8035662c(uVar2,0,iVar1,uVar4,0x11);
  goto joined_r0x80356418;
}


/* 0x8035662c */

void FUN_8035662c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char *pcVar1;
  undefined1 auStack_68 [80];

  if (param_2 == 1) {
    pcVar1 = s_CLIENT_SM_80835338;
  }
  else if (param_2 == 0) {
    pcVar1 = s_CTRL_SM_80835330;
  }
  else {
    if (param_2 != 2) goto LAB_803566a8;
    pcVar1 = s_BAUTH_SM_80835344;
  }
  FUN_805f2cf0(auStack_68,pcVar1);
LAB_803566a8:
  FUN_805f2cf0(auStack_68,s__s__line___i_event___u__state____80835350,auStack_68,param_1,param_3,
               param_4,param_5);
  FUN_800edcbc(s_wma_ctrl_sm_c_80835380,0xfa,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x80356704 */

int FUN_80356704(undefined2 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80356768(param_1);
  iVar2 = 0;
  if ((iVar1 != 0) && (iVar2 = iVar1, DAT_80ae262c == '\0')) {
    FUN_8024a898();
    DAT_80ae262c = '\x01';
  }
  return iVar2;
}


/* 0x80356768 */

int FUN_80356768(undefined2 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;

  iVar1 = FUN_805f84d4(0x14);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x14);
    *(undefined2 *)(iVar1 + 8) = param_1;
    *(undefined1 *)(iVar1 + 10) = 0;
    FUN_8035b138(iVar1,param_2);
    uVar2 = FUN_800d832c(param_1);
    FUN_80112c28(uVar2,1,*(undefined4 *)(param_2 + 0x28));
  }
  return iVar1;
}


/* 0x803567fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803567fc(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8035684c();
  if (_DAT_80ae2608 == 0) {
    FUN_8024a934();
    DAT_80ae262c = 0;
  }
  return uVar1;
}


/* 0x8035684c */

undefined4 FUN_8035684c(int param_1,int param_2)

{
  FUN_8035a36c(param_1,param_2,1);
  FUN_8035a094(param_2 + 4,*(undefined2 *)(param_1 + 8));
  FUN_80112c28(*(undefined2 *)(param_1 + 8),0,0);
  FUN_8035b194(param_1,param_2);
  return 1;
}


/* 0x803568b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803568b0(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort local_28;
  ushort local_26;
  uint local_24 [3];

  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  bVar1 = false;
  if (((param_1[4] & 0x1000000) != 0) && (_DAT_80ae261c != *param_1)) {
    _DAT_80ae261c = *param_1;
    bVar1 = true;
  }
  if (((param_1[4] & 0x2000000) != 0) && ((uint)DAT_80ae2620 != param_1[1])) {
    bVar1 = true;
    DAT_80ae2620 = FUN_8035a3d8(param_1[1]);
  }
  if (((param_1[4] & 0x4000000) != 0) && ((uint)DAT_80ae2621 != param_1[2])) {
    bVar1 = true;
    DAT_80ae2621 = (byte)param_1[2];
  }
  if (((param_1[4] & 0x8000000) != 0) && ((uint)DAT_80ae2661 != param_1[3])) {
    DAT_80ae2661 = (byte)param_1[3];
    FUN_8035a628();
  }
  if (bVar1) {
    uVar6 = 1;
    FUN_8034f768();
    FUN_8035a6b0();
    FUN_805e5050(&local_28,0,0x10);
    uVar4 = 1;
    do {
      iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,uVar4);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 4) == 1)) {
        if (local_26 == 0) {
          local_26 = uVar6;
        }
        if (uVar4 != 0 && uVar4 < 0x61) {
          local_24[uVar4 - 1 >> 5] = local_24[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
        }
        local_28 = local_28 + 1;
        *(undefined4 *)(iVar2 + 4) = 2;
        iVar2 = FUN_80356c14();
        if (iVar2 != 0) {
          uVar3 = 0xe;
          goto LAB_80356bcc;
        }
      }
      uVar6 = uVar6 + 1;
      uVar4 = (uint)uVar6;
    } while (uVar6 < 0x31);
    uVar4 = FUN_8035a404(DAT_80ae2620);
    iVar2 = (_DAT_80ae261c & uVar4) + 1;
    _DAT_80ae2628 = iVar2;
    uVar3 = FUN_8035a404(DAT_80ae2620);
    FUN_8034f5fc(iVar2,iVar2,uVar3);
    iVar2 = FUN_8035a700();
    uVar3 = 0xd;
    if (iVar2 == 0) goto LAB_80356bcc;
    uVar5 = 0;
    uVar6 = local_26;
    if (local_28 != 0) {
      do {
        uVar4 = (uint)uVar6;
        if (uVar4 == 0 || 0x60 < uVar4) {
          uVar4 = 0;
        }
        else {
          uVar4 = local_24[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
        }
        if (uVar4 != 0) {
          uVar5 = uVar5 + 1;
          iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,uVar6);
          *(undefined4 *)(iVar2 + 4) = 1;
          iVar2 = FUN_80356c14();
          if (iVar2 != 0) {
            uVar3 = 0xe;
            goto LAB_80356bcc;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar5 < local_28);
      uVar3 = 0;
      goto LAB_80356bcc;
    }
  }
  uVar3 = 0;
LAB_80356bcc:
  FUN_80621a38(_DAT_80ae25e4);
  FUN_80621a38(DAT_806e098c);
  return uVar3;
}


/* 0x80356c14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80356c14(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar6;
  int iVar5;
  int iVar7;
  uint uVar8;

  iVar7 = 0;
  uVar1 = *param_1;
  FUN_80621c94(DAT_806e098c,0xffffffff);
  bVar6 = false;
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  uVar2 = FUN_80359bc8(uVar1 & 0xffff);
  uVar8 = 0;
  if ((param_1[4] & 0x2000000) != 0) {
    if (param_1[1] == 1) {
      uVar8 = 1;
    }
    else if (param_1[1] != 2) {
      uVar3 = 0xc;
      goto LAB_80356ecc;
    }
    if (uVar8 != uVar2) {
      bVar6 = true;
    }
  }
  if ((param_1[4] & 0x4000000) != 0) {
    if (param_1[2] == 1) {
      uVar8 = 2;
    }
    else {
      if (param_1[2] != 2) {
        uVar3 = 0xc;
        goto LAB_80356ecc;
      }
      uVar8 = uVar8 & -(uint)(uVar8 == 1);
    }
    if (uVar8 != uVar2) {
      bVar6 = true;
    }
  }
  if (((((param_1[4] & 0x8000000) != 0) && (param_1[3] == 1)) && (uVar2 != 0)) &&
     (uVar8 == 3 || uVar2 == uVar8)) {
    bVar6 = true;
    uVar8 = uVar2;
  }
  if (bVar6) {
    if (uVar2 == 1) {
      iVar5 = 3;
    }
    else if (uVar2 == 0) {
      iVar5 = 0;
    }
    else {
      uVar3 = 0xd;
      if (uVar2 != 2) goto LAB_80356ecc;
      iVar5 = 4;
    }
    if (iVar5 != 0) {
      uVar4 = uVar1 & 0xffff;
      iVar7 = FUN_8035ac94(uVar2,uVar4);
      uVar3 = FUN_8035b0f0(uVar2,uVar4);
      iVar5 = FUN_803563c0(iVar5,uVar4,uVar3,iVar7);
      if (iVar5 != 0) {
        uVar3 = 0xd;
        goto LAB_80356ecc;
      }
      if (*(short *)(iVar7 + 4) == 0) {
        FUN_8035aff0(uVar2,iVar7);
      }
    }
    iVar5 = 1;
    if (uVar8 == 1) {
      iVar7 = FUN_8035ac94(1,uVar1 & 0xffff);
      if (iVar7 == 0) {
        iVar7 = FUN_803cbbf0(0,0,0xffffffff,0xa0,uVar1 & 0xffff);
        uVar3 = 0xd;
        if (iVar7 == 0) goto LAB_80356ecc;
        iVar7 = FUN_80357b1c(iVar7);
LAB_80356e94:
        uVar3 = 0xd;
        if (iVar7 == 0) goto LAB_80356ecc;
      }
    }
    else if (uVar8 == 0) {
      iVar5 = 0;
    }
    else {
      uVar3 = 0xd;
      if (uVar8 != 2) goto LAB_80356ecc;
      iVar5 = 2;
      iVar7 = FUN_8035ac94(2,uVar1 & 0xffff);
      if (iVar7 == 0) {
        iVar7 = FUN_803cc488(0,0,0xffffffff,0xa0,uVar1 & 0xffff);
        uVar3 = 0xd;
        if (iVar7 == 0) goto LAB_80356ecc;
        iVar7 = FUN_80357c8c(iVar7);
        goto LAB_80356e94;
      }
    }
    if (iVar5 != 0) {
      iVar7 = FUN_803563c0(iVar5,uVar1 & 0xffff,0,iVar7);
      uVar3 = 0xd;
      if (iVar7 != 0) goto LAB_80356ecc;
    }
    FUN_80349834(uVar1 & 0xffff,uVar8);
  }
  uVar3 = 0;
LAB_80356ecc:
  FUN_80621a38(_DAT_80ae25e4);
  FUN_80621a38(DAT_806e098c);
  return uVar3;
}


/* 0x80356f18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80356f18(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar2 = param_1[0xc];
  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar3 = FUN_8035ac94(1,uVar2 & 0xffff);
  bVar1 = false;
  if (((param_1[0xd] & 0x1000000) != 0) && (iVar3 != 0)) {
    bVar1 = (uint)*(byte *)(iVar3 + 0x18) != *param_1;
  }
  if ((((param_1[0xd] & 0x2000000) != 0) && (iVar3 != 0)) &&
     ((uint)*(byte *)(iVar3 + 0x19) != param_1[1])) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x4000000) != 0) && (iVar3 != 0)) &&
     ((uint)*(byte *)(iVar3 + 0x34) != param_1[2])) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x8000000) != 0) && (iVar3 != 0)) &&
     (iVar4 = FUN_805e5520(*(undefined4 *)(iVar3 + 0x38),*(undefined4 *)param_1[3],0x7f), iVar4 != 0
     )) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x10000000) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x1c) != param_1[4])) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x20000000) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x20) != param_1[5])) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x40000000) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x24) != param_1[6])) {
    bVar1 = true;
  }
  if ((((param_1[0xd] & 0x80000000) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x3c) != param_1[7])) {
    bVar1 = true;
  }
  if ((((*(byte *)((int)param_1 + 0x35) & 1) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x28) != param_1[8])) {
    bVar1 = true;
  }
  if ((((*(byte *)((int)param_1 + 0x35) & 2) != 0) && (iVar3 != 0)) &&
     (*(uint *)(iVar3 + 0x2c) != param_1[9])) {
    bVar1 = true;
  }
  if ((((*(byte *)((int)param_1 + 0x35) & 4) != 0) && (iVar3 != 0)) &&
     ((uint)*(ushort *)(iVar3 + 0x30) != param_1[10])) {
    bVar1 = true;
  }
  if ((((*(byte *)((int)param_1 + 0x35) & 8) != 0) && (iVar3 != 0)) &&
     ((uint)*(ushort *)(iVar3 + 0x32) != param_1[0xb])) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = FUN_803cb818(0,0,0xffffffff,0xa0,uVar2 & 0xffff);
    uVar5 = 0xd;
    if ((iVar3 == 0) || (uVar5 = 0, *(int *)(iVar3 + 4) != 1)) goto LAB_803571c0;
    *(undefined4 *)(iVar3 + 0xc) = 1;
    iVar3 = FUN_80356c14(iVar3);
    uVar5 = 0xd;
    if (iVar3 != 0) goto LAB_803571c0;
  }
  uVar5 = 0;
LAB_803571c0:
  FUN_80621a38(_DAT_80ae25e4);
  FUN_80621a38(DAT_806e098c);
  return uVar5;
}


/* 0x80357204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80357204(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar2 = param_1[9];
  FUN_80621c94(DAT_806e098c,0xffffffff);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  iVar3 = FUN_8035ac94(2,uVar2 & 0xffff);
  bVar1 = false;
  if (((param_1[10] & 0x1000000) != 0) && (iVar3 != 0)) {
    bVar1 = (uint)*(byte *)(iVar3 + 0x18) != *param_1;
  }
  if ((((param_1[10] & 0x2000000) != 0) && (iVar3 != 0)) &&
     ((uint)*(byte *)(iVar3 + 0x19) != param_1[1])) {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x4000000) != 0) && (iVar3 != 0)) && (*(uint *)(iVar3 + 0x1c) != param_1[2]))
  {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x8000000) != 0) && (iVar3 != 0)) && (*(uint *)(iVar3 + 0x20) != param_1[3]))
  {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x10000000) != 0) && (iVar3 != 0)) && (*(uint *)(iVar3 + 0x24) != param_1[4])
     ) {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x20000000) != 0) && (iVar3 != 0)) && (*(uint *)(iVar3 + 0x28) != param_1[5])
     ) {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x40000000) != 0) && (iVar3 != 0)) && (*(uint *)(iVar3 + 0x2c) != param_1[6])
     ) {
    bVar1 = true;
  }
  if ((((param_1[10] & 0x80000000) != 0) && (iVar3 != 0)) &&
     ((uint)*(ushort *)(iVar3 + 0x30) != param_1[7])) {
    bVar1 = true;
  }
  if ((((*(byte *)((int)param_1 + 0x29) & 1) != 0) && (iVar3 != 0)) &&
     ((uint)*(ushort *)(iVar3 + 0x32) != param_1[8])) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = FUN_803cb818(0,0,0xffffffff,0xa0,uVar2 & 0xffff);
    uVar4 = 0xd;
    if ((iVar3 == 0) || (uVar4 = 0, *(int *)(iVar3 + 8) != 1)) goto LAB_80357420;
    *(undefined4 *)(iVar3 + 0xc) = 1;
    iVar3 = FUN_80356c14(iVar3);
    uVar4 = 0xd;
    if (iVar3 != 0) goto LAB_80357420;
  }
  uVar4 = 0;
LAB_80357420:
  FUN_80621a38(_DAT_80ae25e4);
  FUN_80621a38(DAT_806e098c);
  return uVar4;
}


/* 0x80357460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80357460(void)

{
  undefined4 uVar1;

  FUN_805e5050(&DAT_80ae25e0,0,0x98);
  _DAT_80ae25e4 = FUN_80611ff8(0xd);
  if (_DAT_80ae25e4 == 0) {
    FUN_800edcbc(s_wma_init_c_8083549c,0x2b,0x101,s_ASSERT0__failed_808354a8);
  }
  FUN_800f4ddc(_DAT_80ae25e4,s_Web_MAC_Auth_global_Sem_808354bc,0);
  uVar1 = FUN_800f2fb0(0xa8);
  FUN_800efb20(s_WebAuth_808354d4,FUN_803540e0,uVar1);
  _DAT_80ae25e0 = FUN_800effe8(s_WebAuth_808354dc);
  FUN_800d0920(&DAT_806af7d0);
  FUN_80357570();
  _DAT_80ae25e8 = FUN_800f2304();
  if (_DAT_80ae25e8 == 0) {
    FUN_800edcbc(s_wma_init_c_808354e4,0x46,0x101,s_ASSERT0__failed_808354f0);
  }
  *(undefined4 *)(_DAT_80ae25e8 + 0x38) = 0x247000c;
  FUN_803575d0();
  FUN_80359480();
  return;
}


/* 0x80357570 */

void FUN_80357570(void)

{
  undefined4 uVar1;
  int iVar2;

  FUN_804045d0(0x80ae2622);
  uVar1 = FUN_803cb468(0,0,0xffffffff);
  iVar2 = FUN_803568b0(uVar1);
  if (iVar2 != 0) {
    FUN_800edcbc(s_wma_init_c_80835504,0x68,0x101,s_ASSERT0__failed_80835510);
  }
  return;
}


/* 0x803575d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803575d0(void)

{
  FUN_800f24ec(_DAT_80ae25e8,1,_DAT_80ae25e0,*(undefined4 *)(_DAT_80ae25e8 + 0x38));
  return;
}


/* 0x80357610 */

ushort FUN_80357610(int param_1,ushort param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar4;
  uint uVar3;
  char *pcVar5;
  ushort uVar6;
  ushort uVar7;
  undefined1 auStack_40 [24];
  int local_28 [2];

  uVar7 = param_2;
  if (param_1 != 0xa0) {
    if (param_1 != 0xa1) {
      return 0;
    }
    uVar7 = 0x30;
  }
  uVar6 = 0;
  if (param_2 <= uVar7) {
    do {
      iVar1 = FUN_800ddf64(param_2);
      if (iVar1 != 0) {
        uVar2 = FUN_802ce764(param_2);
        uVar4 = FUN_802ce6fc(param_2);
        uVar3 = FUN_802dc150(uVar4);
        if ((uVar2 & 0xffff) <= uVar3) {
          FUN_805f2cf0(auStack_40,&DAT_80835530,param_2);
          if (param_3 == 2) {
            pcVar5 = s_MAC_AUTH_80748654;
LAB_80357710:
            iVar1 = FUN_80135840(pcVar5,s_ADMIN_STATUS__s_8074701c,auStack_40,local_28);
            if ((iVar1 == 0) || (local_28[0] != 1)) goto LAB_80357740;
          }
          else {
            if (param_3 < 3) {
              if (param_3 != 1) {
                return 0;
              }
              pcVar5 = s_WEB_AUTH_80748688;
              goto LAB_80357710;
            }
            if (param_3 != 3) {
              return 0;
            }
          }
          uVar6 = param_2;
        }
      }
LAB_80357740:
      param_2 = param_2 + 1;
    } while (param_2 <= uVar7 && uVar6 == 0);
  }
  return uVar6;
}


/* 0x80357794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80357794(int param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  if (param_1 == 0xa0) {
    iVar1 = FUN_8035b268(1,param_3,param_2);
    if (iVar1 == 0) goto LAB_80357928;
  }
  else {
    if ((param_1 != 0xa1) || (iVar1 = FUN_8035b2c8(1,param_3,param_2), iVar1 == 0))
    goto LAB_80357928;
    FUN_805e4eb0(*(undefined4 *)*param_4,iVar1 + 0x18,6);
    *(undefined4 *)(*param_4 + 4) = 6;
  }
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 1;
  if ((*(int *)(iVar1 + 4) == 0) || (iVar2 = FUN_805e5490(*(undefined4 *)(iVar1 + 4)), iVar2 == 0))
  {
    **(undefined1 **)param_4[1] = 0;
    *(undefined4 *)(param_4[1] + 4) = 0;
  }
  else {
    FUN_805e5570(*(undefined4 *)param_4[1],*(undefined4 *)(iVar1 + 4),0x28);
    *(undefined1 *)(*(int *)param_4[1] + 0x28) = 0;
    *(int *)(param_4[1] + 4) = iVar2;
  }
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 2;
  iVar2 = FUN_80357ab8(*(byte *)(iVar1 + 0x24) >> 2 & 0xf,*(byte *)(iVar1 + 0x25) >> 1 & 0xf);
  param_4[2] = iVar2;
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 4;
  param_4[3] = *(int *)(iVar1 + 0xc);
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 8;
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 0x10;
  uVar3 = 1;
  *(byte *)(param_4 + 7) = *(byte *)(param_4 + 7) | 0x20;
LAB_80357928:
  FUN_80621a38(_DAT_80ae25e4);
  return uVar3;
}


/* 0x80357960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80357960(int param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  if (param_1 == 0xa0) {
    iVar1 = FUN_8035b268(2,param_3,param_2);
    if (iVar1 == 0) goto LAB_80357a80;
  }
  else {
    if ((param_1 != 0xa1) || (iVar1 = FUN_8035b2c8(2,param_3,param_2), iVar1 == 0))
    goto LAB_80357a80;
    FUN_805e4eb0(*(undefined4 *)*param_4,iVar1 + 0x18,6);
    *(undefined4 *)(*param_4 + 4) = 6;
  }
  *(byte *)(param_4 + 6) = *(byte *)(param_4 + 6) | 1;
  iVar2 = FUN_80357ab8(*(byte *)(iVar1 + 0x24) >> 2 & 0xf,*(byte *)(iVar1 + 0x25) >> 1 & 0xf);
  param_4[1] = iVar2;
  *(byte *)(param_4 + 6) = *(byte *)(param_4 + 6) | 2;
  param_4[2] = *(int *)(iVar1 + 0xc);
  *(byte *)(param_4 + 6) = *(byte *)(param_4 + 6) | 4;
  *(byte *)(param_4 + 6) = *(byte *)(param_4 + 6) | 8;
  uVar3 = 1;
  *(byte *)(param_4 + 6) = *(byte *)(param_4 + 6) | 0x10;
LAB_80357a80:
  FUN_80621a38(_DAT_80ae25e4);
  return uVar3;
}


/* 0x80357ab8 */

byte FUN_80357ab8(undefined4 param_1,int param_2)

{
  byte bVar1;

  switch(param_1) {
  default:
    bVar1 = 2;
    break;
  case 2:
    bVar1 = 3;
    break;
  case 3:
  case 4:
    bVar1 = 1;
    break;
  case 5:
  case 7:
    bVar1 = -(param_2 != 0) & 7U | 5;
    break;
  case 6:
  case 8:
    bVar1 = -(param_2 != 0) & 6U | 4;
  }
  return bVar1;
}


/* 0x80357b1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80357b1c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar1 = FUN_805f84d4(0x40);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x40);
    if (*(uint *)(param_1[3] + 4) < 0x80) {
      iVar4 = *(uint *)(param_1[3] + 4) + 1;
      uVar2 = FUN_805f84d4(iVar4);
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
      if (*(int *)(iVar1 + 0x38) != 0) {
        **(undefined1 **)(iVar1 + 0x38) = 0;
        FUN_80621c94(_DAT_80ae25e4,0xffffffff);
        *(char *)(iVar1 + 0x18) = (char)*param_1;
        *(char *)(iVar1 + 0x19) = (char)param_1[1];
        *(undefined4 *)(iVar1 + 0x1c) = param_1[4];
        *(undefined4 *)(iVar1 + 0x20) = param_1[5];
        *(undefined4 *)(iVar1 + 0x24) = param_1[6];
        *(undefined4 *)(iVar1 + 0x28) = param_1[8];
        *(undefined4 *)(iVar1 + 0x2c) = param_1[9];
        *(short *)(iVar1 + 0x30) = (short)param_1[10];
        *(short *)(iVar1 + 0x32) = (short)param_1[0xb];
        *(char *)(iVar1 + 0x34) = (char)param_1[2];
        *(undefined4 *)(iVar1 + 0x3c) = param_1[7];
        FUN_805e5570(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)param_1[3],iVar4);
        iVar3 = FUN_8035ae40(1,param_1[0xc] & 0xffff,iVar1);
        if (iVar3 == iVar1) goto LAB_80357c58;
      }
    }
  }
  if (*(int *)(iVar1 + 0x38) != 0) {
    FUN_805f84f8(*(undefined4 *)(iVar1 + 0x38));
  }
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
LAB_80357c58:
  FUN_80621a38(_DAT_80ae25e4);
  return iVar3;
}


/* 0x80357c8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80357c8c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = FUN_805f84d4(0x40);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x40);
    FUN_80621c94(_DAT_80ae25e4,0xffffffff);
    *(char *)(iVar1 + 0x18) = (char)*param_1;
    *(char *)(iVar1 + 0x19) = (char)param_1[1];
    *(undefined4 *)(iVar1 + 0x1c) = param_1[2];
    *(undefined4 *)(iVar1 + 0x20) = param_1[3];
    *(undefined4 *)(iVar1 + 0x24) = param_1[4];
    *(undefined4 *)(iVar1 + 0x28) = param_1[5];
    *(undefined4 *)(iVar1 + 0x2c) = param_1[6];
    *(short *)(iVar1 + 0x30) = (short)param_1[7];
    *(short *)(iVar1 + 0x32) = (short)param_1[8];
    iVar2 = FUN_8035ae40(2,param_1[9] & 0xffff,iVar1);
    if (iVar2 == iVar1) goto LAB_80357d68;
  }
  if (*(int *)(iVar1 + 0x38) != 0) {
    FUN_805f84f8(*(undefined4 *)(iVar1 + 0x38));
  }
  if (iVar1 != 0) {
    FUN_805f84f8(iVar1);
  }
LAB_80357d68:
  FUN_80621a38(_DAT_80ae25e4);
  return iVar2;
}


/* 0x80357d98 */

undefined4 FUN_80357d98(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined1 auStack_28 [16];
  uint local_18;
  uint local_14;

  local_14 = 2;
  local_18 = 2;
  FUN_805f2cf0(auStack_28,&DAT_80835534,param_2 & 0xffff);
  FUN_80135840(s_WEB_AUTH_80748688,s_ADMIN_STATUS__s_8074701c,auStack_28,&local_18);
  FUN_80135840(s_MAC_AUTH_80748654,s_ADMIN_STATUS__s_8074701c,auStack_28,&local_14);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if (((code *)*param_1 == FUN_803b3bc0) &&
       (puVar2 = (uint *)param_1[7], *puVar2 == (param_2 & 0xffff))) {
      if ((puVar2[4] & 0x2000000) != 0) {
        local_18 = puVar2[1];
      }
      if ((puVar2[4] & 0x4000000) != 0) {
        local_14 = puVar2[2];
      }
    }
  }
  uVar1 = 1;
  if ((local_14 != 1) && (uVar1 = 0, local_18 == 1)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x80357ed0 */

void FUN_80357ed0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined4 local_res0 [4];

  DAT_80835544 = DAT_80835544 + 1;
  local_res0[0] = param_1;
  iVar1 = FUN_80407ffc(DAT_80835548 + -0x7f6bef50,0x50 - DAT_80835548,param_1,(uint)local_res0 | 4);
  DAT_80835548 = DAT_80835548 + iVar1;
  iVar1 = FUN_805e50d0(0x809410b0,10);
  if (iVar1 == 0) {
    if (DAT_80835548 < 0x4f) {
      return;
    }
    FUN_800f5450(s_following_string_cut_80835550,0,0,0,0,0,0);
    FUN_805e5570(DAT_80835540 * 0x50 + -0x7f520220,0x809410b0,0x50);
    puVar2 = &DAT_80835568;
  }
  else {
    FUN_805e5570(DAT_80835540 * 0x50 + -0x7f520220,0x809410b0,0x50);
    puVar2 = &DAT_8083554c;
  }
  FUN_800f5450(puVar2,DAT_80835540 * 0x50 + -0x7f520220,0,0,0,0,0);
  DAT_80835548 = 0;
  DAT_80835540 = DAT_80835540 + 1;
  if (0x7f < DAT_80835540) {
    DAT_80835540 = 0;
  }
  return;
}


/* 0x8035805c */

void FUN_8035805c(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f520220;
  do {
    FUN_805e5050(iVar1,0,0x80);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x50;
  } while (iVar2 < 0x80);
  DAT_80835540 = 0;
  return;
}


/* 0x803580b8 */

void FUN_803580b8(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (-1 < DAT_80835540) {
    iVar2 = -0x7f520220;
    do {
      FUN_805f2918(s__i___s_8083556c,iVar1,iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x50;
    } while (iVar1 <= DAT_80835540);
  }
  return;
}


/* 0x80358130 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358130(void)

{
  short sVar4;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined *puVar6;
  undefined *puVar7;

  FUN_805f2918(s_MAC_auth_is_enabled_on_the_follo_808356bc);
  FUN_805f2918(s_Port_access_MAC_based_Configurat_80835704);
  FUN_805f2918(s___Addr_Addr_Logoff_Re_auth_Unaut_8083572c);
  FUN_805f2918(s_Port___Enabled_Limit_Moves_Perio_8083576c);
  FUN_805f2918(s__________________________________808357b0);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  sVar4 = 1;
  while( true ) {
    puVar1 = (undefined4 *)FUN_803cc488(0,0,0xffffffff,0xa0,sVar4);
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,sVar4);
    uVar3 = FUN_802ce6fc(puVar1[9] & 0xffff);
    uVar5 = FUN_802ce764(puVar1[9] & 0xffff);
    puVar6 = (undefined *)0x8083583c;
    if (*(int *)(iVar2 + 8) == 1) {
      puVar6 = &DAT_80835838;
    }
    if (puVar1[1] == 2) {
      puVar7 = &DAT_80835840;
    }
    else {
      puVar7 = &DAT_80835844;
    }
    FUN_805f2918(s__s_d____3s__2d__s__7d__7d__2d__5_808357f4,(&PTR_DAT_80835580)[uVar3 & 0xff],uVar5
                 ,puVar6,*puVar1,puVar7,puVar1[5],puVar1[6],puVar1[4],puVar1[2],puVar1[3],puVar1[8],
                 puVar1[7]);
    sVar4 = sVar4 + 1;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358300(void)

{
  short sVar4;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined *puVar6;
  undefined *puVar7;

  FUN_805f2918(s_Web_auth_is_enabled_on_the_follo_80835848);
  FUN_805f2918(s_Port_access_Web_based_Configurat_80835890);
  FUN_805f2918(s___Client_Client_Logoff_Re_auth_U_808358b8);
  FUN_805f2918(s_Port___Enabled_Limit_Moves_Perio_808358f8);
  FUN_805f2918(s__________________________________8083593c);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  sVar4 = 1;
  while( true ) {
    puVar1 = (undefined4 *)FUN_803cbbf0(0,0,0xffffffff,0xa0,sVar4);
    if (puVar1 == (undefined4 *)0x0) break;
    iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,sVar4);
    uVar3 = FUN_802ce6fc(puVar1[0xc] & 0xffff);
    uVar5 = FUN_802ce764(puVar1[0xc] & 0xffff);
    puVar6 = (undefined *)0x808359c8;
    if (*(int *)(iVar2 + 4) == 1) {
      puVar6 = &DAT_808359c4;
    }
    if (puVar1[1] == 2) {
      puVar7 = &DAT_808359cc;
    }
    else {
      puVar7 = &DAT_808359d0;
    }
    FUN_805f2918(s__s_d____3s__2d__s__7d__7d__2d__5_80835980,(&PTR_DAT_80835580)[uVar3 & 0xff],uVar5
                 ,puVar6,*puVar1,puVar7,puVar1[8],puVar1[9],puVar1[6],puVar1[4],puVar1[5],
                 puVar1[0xb],puVar1[10]);
    sVar4 = sVar4 + 1;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x803584d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803584d0(void)

{
  short sVar4;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar5;
  undefined *puVar6;
  undefined *puVar7;

  FUN_805f2918(s_Port_access_Web_based_Web_Server_808359d4);
  FUN_805f2918(s___Max_Pass_SSL_Redirect_80835a08);
  FUN_805f2918(s_Port___Enabled_Retries_Enabled_U_80835a38);
  FUN_805f2918(s___________________________________80835a60);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  sVar4 = 1;
  while( true ) {
    iVar1 = FUN_803cbbf0(0,0,0xffffffff,0xa0,sVar4);
    if (iVar1 == 0) break;
    iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,sVar4);
    uVar3 = FUN_802ce6fc(*(uint *)(iVar1 + 0x30) & 0xffff);
    uVar5 = FUN_802ce764(*(uint *)(iVar1 + 0x30) & 0xffff);
    puVar6 = (undefined *)0x80835aec;
    if (*(int *)(iVar2 + 4) == 1) {
      puVar6 = &DAT_80835ae8;
    }
    if (*(int *)(iVar1 + 8) == 2) {
      puVar7 = &DAT_80835af0;
    }
    else {
      puVar7 = &DAT_80835af4;
    }
    FUN_805f2918(s__s_d____3s__2d__3s__s_80835abc,(&PTR_DAT_80835580)[uVar3 & 0xff],uVar5,puVar6,
                 *(undefined4 *)(iVar1 + 0x1c),puVar7,**(undefined4 **)(iVar1 + 0xc));
    sVar4 = sVar4 + 1;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358664 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358664(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  int *piVar5;

  FUN_805f2918(s_Port_access_MAC_based_Port_Statu_80835af8);
  FUN_805f2918(s___Authorized_Unauthorized_Curren_80835b20);
  FUN_805f2918(s_Port___Clients_Clients_VLAN_ID_80835b4c);
  FUN_805f2918(s___________________________________80835b78);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  for (piVar5 = (int *)_DAT_80ae2674; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    for (piVar4 = (int *)piVar5[5]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar1 = FUN_802ce6fc(*(undefined2 *)(piVar4 + 2));
      uVar2 = FUN_802ce764(*(undefined2 *)(piVar4 + 2));
      uVar3 = FUN_800b4bf8(*(undefined2 *)(piVar4 + 2));
      FUN_805f2918(s__s_d____2d__2d__4d_80835ba4,(&PTR_DAT_80835580)[uVar1 & 0xff],uVar2,
                   *(undefined1 *)((int)piVar4 + 0xe),
                   (uint)*(byte *)(piVar4 + 3) + (uint)*(byte *)((int)piVar4 + 0xd),uVar3);
    }
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358798(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  int aiStack_38 [4];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  FUN_805f2918(s_Port_access_Web_based_Port_Statu_80835bd0);
  uVar4 = 1;
  FUN_805f2918(s___Authenticated_Unauthenticated_A_80835bf8);
  FUN_805f2918(s_Port___Clients_Clients_Clients_R_80835c4c);
  FUN_805f2918(s__________________________________80835ca0);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  local_48 = auStack_40;
  local_44 = 6;
  FUN_805e5050(local_48,0,6);
  FUN_805e5050(aiStack_38,0,0x18);
  sVar6 = 1;
  while( true ) {
    iVar1 = FUN_803cca74(0,0,0xffffffff,0xa1,sVar6,&local_48);
    if (iVar1 == 0) break;
    uVar5 = uVar4 & 0xffff;
    if (uVar5 != *(uint *)(iVar1 + 0x18)) {
      uVar4 = FUN_802ce6fc(uVar5);
      uVar2 = FUN_802ce764(uVar5);
      uVar3 = FUN_800b4bf8(uVar5);
      FUN_805f2918(s__s_d____2d__2i__2i__2i__2i__4d_80835cf4,(&PTR_DAT_80835580)[uVar4 & 0xff],uVar2
                   ,aiStack_38[1],aiStack_38[2],aiStack_38[3],local_28 + local_24,
                   local_20 + local_1c,uVar3);
      FUN_805e5050(aiStack_38,0,0x18);
      uVar4 = *(uint *)(iVar1 + 0x18);
    }
    aiStack_38[*(int *)(iVar1 + 8)] = aiStack_38[*(int *)(iVar1 + 8)] + 1;
    sVar6 = sVar6 + 1;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358964 */

undefined * FUN_80358964(undefined4 param_1)

{
  undefined *puVar1;

  switch(param_1) {
  case 0:
  case 1:
    puVar1 = PTR_s_unauthenticated_808355cc;
    break;
  case 2:
    puVar1 = PTR_s_authenticating_808355d0;
    break;
  case 3:
  case 4:
    puVar1 = PTR_s_authenticated_808355c8;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar1 = PTR_s_authReqRejected_808355d4;
    break;
  default:
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* 0x803589d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803589d0(void)

{
  uint uVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  int *piVar4;
  int *piVar5;
  int *piVar6;

  FUN_805f2918(s_Port_access_MAC_based_Client_Sta_80835d3c);
  FUN_805f2918(s_Port___MAC_Address_Session_State_80835d64);
  FUN_805f2918(s__________________________________80835da0);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  for (piVar6 = (int *)_DAT_80ae2674; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    for (piVar5 = (int *)piVar6[5]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
      for (piVar4 = (int *)piVar5[1]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        uVar1 = FUN_802ce6fc(*(undefined2 *)(piVar5 + 2));
        uVar3 = FUN_802ce764(*(undefined2 *)(piVar5 + 2));
        uVar2 = FUN_80358964(*(byte *)(piVar4 + 9) >> 2 & 0xf);
        FUN_805f2918(s__s_d____02x_02x_02x__02x_02x_02x_80835ddc,(&PTR_DAT_80835580)[uVar1 & 0xff],
                     uVar3,*(undefined1 *)(piVar4 + 6),*(undefined1 *)((int)piVar4 + 0x19),
                     *(undefined1 *)((int)piVar4 + 0x1a),*(undefined1 *)((int)piVar4 + 0x1b),
                     *(undefined1 *)(piVar4 + 7),*(undefined1 *)((int)piVar4 + 0x1d),uVar2,piVar4[3]
                    );
      }
    }
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358b38(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [24];

  FUN_805f2918(s_Port_access_Web_based_Client_Sta_80835e10);
  FUN_805f2918(s_Port___Client_Username_MAC_Addre_80835e38);
  FUN_805f2918(s__________________________________80835e88);
  FUN_80621c94(_DAT_80ae25e4,0xffffffff);
  local_38 = auStack_30;
  local_34 = 6;
  FUN_805e5050(local_38,0,6);
  FUN_805e5050(auStack_28,0,0x18);
  sVar4 = 1;
  while( true ) {
    puVar1 = (undefined4 *)FUN_803cca74(0,0,0xffffffff,0xa1,sVar4,&local_38);
    if (puVar1 == (undefined4 *)0x0) break;
    uVar2 = FUN_802ce6fc(puVar1[6] & 0xffff);
    uVar3 = FUN_802ce764(puVar1[6] & 0xffff);
    FUN_805f2918(s__s_d____20s__02x_02x_02x__02x_02_80835ed8,(&PTR_DAT_80835580)[uVar2 & 0xff],uVar3
                 ,*(undefined4 *)puVar1[1],**(undefined1 **)*puVar1,
                 *(undefined1 *)(*(int *)*puVar1 + 1),*(undefined1 *)(*(int *)*puVar1 + 2),
                 *(undefined1 *)(*(int *)*puVar1 + 3),*(undefined1 *)(*(int *)*puVar1 + 4),
                 *(undefined1 *)(*(int *)*puVar1 + 5),&DAT_80835f10,puVar1[3]);
    sVar4 = sVar4 + 1;
  }
  FUN_80621a38(_DAT_80ae25e4);
  return;
}


/* 0x80358cdc */

undefined4 FUN_80358cdc(undefined2 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_2 - 0x3cU < 0x989644) {
    iVar1 = FUN_803cc488(0,0,0xffffffff,0xa0,param_1);
    if (iVar1 == 0) {
      pcVar2 = s_Unable_to_get_configuration_80835f34;
    }
    else {
      *(int *)(iVar1 + 0x14) = param_2;
      iVar1 = FUN_803cc85c(iVar1,0,0);
      if (iVar1 == 0) {
        return 1;
      }
      pcVar2 = s_Unable_to_set_configuration_80835f54;
    }
  }
  else {
    pcVar2 = s_logoff_time_out_of_range__80835f18;
  }
  FUN_805f2918(pcVar2);
  return 0;
}


/* 0x80358d88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80358d88(int param_1,ushort param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;

  uVar4 = (uint)param_2;
  bVar1 = uVar4 == 0;
  if (param_1 == 1) {
    if (!bVar1) {
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f51d9f4) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        pcVar3 = s_pport__i_not_in_active_web_auth_p_80835f74;
        goto LAB_80358ee4;
      }
    }
    piVar2 = _DAT_80ae2618;
  }
  else {
    if (param_1 != 2) {
      FUN_805f2918(s_unsupported_mode_entered_80835fcc);
      return;
    }
    if (!bVar1) {
      if (uVar4 == 0 || 0x60 < uVar4) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f51d998) & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        pcVar3 = s_pport__i_not_in_active_mac_auth_p_80835fa0;
LAB_80358ee4:
        FUN_805f2918(pcVar3,param_2);
        return;
      }
    }
    piVar2 = _DAT_80ae2674;
  }
  for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    for (piVar6 = (int *)piVar2[5]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      if ((bVar1) || (param_2 == *(ushort *)(piVar6 + 2))) {
        FUN_805f2918(s__________________________________80835fe8);
        FUN_805f2918(s_Port_Ctx_pport___i_state___i_aut_8083603c,*(undefined2 *)(piVar6 + 2),
                     *(undefined1 *)((int)piVar6 + 10),*(undefined1 *)(piVar6 + 3),
                     *(undefined1 *)((int)piVar6 + 0xd),*(undefined1 *)((int)piVar6 + 0xe));
        for (piVar5 = (int *)piVar6[1]; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
          FUN_805f2918(s_state___i_bauthstate___i_mac___0_8083607c,*(byte *)(piVar5 + 9) >> 2 & 0xf,
                       *(ushort *)(piVar5 + 9) >> 7 & 7,*(undefined1 *)(piVar5 + 6),
                       *(undefined1 *)((int)piVar5 + 0x19),*(undefined1 *)((int)piVar5 + 0x1a),
                       *(undefined1 *)((int)piVar5 + 0x1b),*(undefined1 *)(piVar5 + 7),
                       *(undefined1 *)((int)piVar5 + 0x1d),piVar5[5]);
        }
      }
    }
  }
  return;
}


/* 0x8035902c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035902c(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;

  FUN_805f2918(s_WMA_DHCP_Status_808360bc);
  FUN_805f2918(s_srvAddr__0x_08x_startAddr__0x_08_808360d0,_DAT_80ae2630,_DAT_80ae2634,_DAT_80ae2638
              );
  FUN_805f2918(s_offerTime___i_leaseTime___i_minT_80836104,_DAT_80ae2644,_DAT_80ae2648,_DAT_80ae264c
               ,_DAT_80ae2650);
  FUN_805f2918(s_subnet__0x_08x_gw__0x_08x_dnsAdd_80836140,_DAT_80ae2654,_DAT_80ae2658,_DAT_80ae265c
              );
  FUN_805f2918(s_maxLeases__i_leases__8083616c,_DAT_80ae2640);
  uVar3 = 0;
  if (_DAT_80ae2640 != 0) {
    iVar2 = 0;
    do {
      puVar1 = (undefined1 *)(iVar2 + _DAT_80ae263c);
      if (*(int *)(puVar1 + 0x10) != 0) {
        FUN_805f2918(s_idx___lu_ch___02x_02x_02x__02x_0_80836184,uVar3,*puVar1,puVar1[1],puVar1[2],
                     *(undefined1 *)(iVar2 + _DAT_80ae263c + 3),
                     *(undefined1 *)(iVar2 + _DAT_80ae263c + 4),
                     *(undefined1 *)(iVar2 + _DAT_80ae263c + 5),
                     *(undefined4 *)(iVar2 + _DAT_80ae263c + 0x10),
                     *(undefined4 *)(iVar2 + _DAT_80ae263c + 0x14));
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar3 < _DAT_80ae2640);
  }
  return;
}


/* 0x80359180 */

void FUN_80359180(int param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  int iVar16;

  puVar12 = (undefined2 *)0x0;
  puVar15 = (undefined2 *)0x0;
  puVar14 = (undefined2 *)0x0;
  puVar13 = (undefined2 *)0x0;
  iVar16 = param_1;
  if (param_1 == 9) {
    param_1 = 0;
    iVar16 = 8;
  }
  for (; param_1 <= iVar16; param_1 = param_1 + 1) {
    FUN_805f2918(&DAT_808361c0,(&PTR_s_Link_level_8083562c)[param_1]);
    switch(param_1) {
    case 0:
      puVar12 = (undefined2 *)&DAT_80ae2680;
      uVar7 = 1;
      break;
    case 1:
      puVar12 = (undefined2 *)&DAT_80ae26b4;
      uVar7 = 1;
      break;
    case 2:
      puVar12 = (undefined2 *)&DAT_80ae26ce;
      uVar7 = 1;
      break;
    case 3:
      puVar12 = (undefined2 *)0x80ae26e8;
      uVar7 = 1;
      break;
    case 4:
      puVar12 = (undefined2 *)&DAT_80ae2702;
      uVar7 = 1;
      break;
    case 5:
      puVar15 = (undefined2 *)&DAT_80ae271c;
      uVar7 = 2;
      break;
    case 6:
      puVar14 = (undefined2 *)0x80ae2728;
      uVar7 = 3;
      break;
    case 7:
      puVar14 = (undefined2 *)0x80ae2730;
      uVar7 = 4;
      break;
    case 8:
      puVar13 = (undefined2 *)&DAT_80ae2780;
      uVar7 = 5;
      break;
    default:
      goto switchD_80359220_default;
    }
    switch(uVar7) {
    case 1:
      FUN_805f2918(s_xmit__5u_rexmit__5u_recv__5u_fwd_808361c4,*puVar12,puVar12[1],puVar12[2],
                   puVar12[3],puVar12[4]);
      FUN_805f2918(s_chkerr__5u_lenerr__5u_memerr__5u_80836200,puVar12[5],puVar12[6],puVar12[7],
                   puVar12[8],puVar12[9]);
      pcVar8 = s_opterr__5u_err__5u_cachehit__5u_8083623c;
      uVar4 = puVar12[10];
      uVar5 = puVar12[0xb];
      uVar6 = puVar12[0xc];
      goto LAB_80359428;
    case 2:
      FUN_805f2918(s_avail__5u_used__5u_max__5u_err___80836260,*puVar15,puVar15[1],puVar15[2],
                   puVar15[3]);
      FUN_805f2918(s_alloc_locked__5u_refresh_locked___80836290,puVar15[4],puVar15[5]);
      break;
    case 3:
      FUN_805f2918(s_avail__5u_used__5u_max__5u_err___808362b8,*puVar14,puVar14[1],puVar14[2],
                   puVar14[3]);
      break;
    case 4:
      puVar9 = puVar14;
      iVar10 = 0;
      do {
        uVar4 = *puVar9;
        puVar1 = puVar9 + 1;
        puVar2 = puVar9 + 2;
        iVar11 = iVar10 + 1;
        puVar3 = puVar9 + 3;
        puVar9 = puVar9 + 4;
        FUN_805f2918(s_idx__i_avail__5u_used__5u_max__5_808362e8,iVar10,uVar4,*puVar1,*puVar2,
                     *puVar3);
        iVar10 = iVar11;
      } while (iVar11 < 10);
      break;
    case 5:
      FUN_805f2918(s_Sem_stats___used__5u_max__5u_err_80836320,*puVar13,puVar13[1],puVar13[2]);
      pcVar8 = s_Mbox_stats___used__5u_max__5u_er_80836348;
      uVar4 = puVar13[3];
      uVar5 = puVar13[4];
      uVar6 = puVar13[5];
LAB_80359428:
      FUN_805f2918(pcVar8,uVar4,uVar5,uVar6);
      break;
    default:
      goto switchD_80359220_default;
    }
    FUN_805f2918(s__________________________80836370);
  }
switchD_80359220_default:
  return;
}


/* 0x80359480 */

void FUN_80359480(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (DAT_8083661b == '\0') {
    if (PTR_s_wmatraceenable_80836390 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_wmatraceenable_80836390;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_wmatracedisable_808363a0 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    DAT_8083661b = '\x01';
  }
  return;
}


/* 0x803594fc */

undefined4 FUN_803594fc(void)

{
  FUN_805f2918(s_WEBMACAUTH_DEBUG_not_enabled_8083661c);
  return 0;
}


/* 0x80359524 */

undefined4 FUN_80359524(void)

{
  FUN_805f2918(s_WEBMACAUTH_DEBUG_not_enabled_8083663c);
  return 0;
}


/* 0x8035954c */

undefined4 FUN_8035954c(void)

{
  int iVar1;
  char *pcVar2;
  ushort uVar3;
  undefined1 auStack_28 [16];

  uVar3 = 1;
  do {
    FUN_805f2cf0(auStack_28,&DAT_8083665c,uVar3);
    iVar1 = FUN_80135704(s_WEB_AUTH_80748688,auStack_28);
    if (iVar1 != 0) {
      iVar1 = FUN_801362e8(s_WEB_AUTH_80748688,s_ROW_STATUS__s_807470f0,auStack_28,6);
      pcVar2 = s_unable_web_auth_config_rec_port___80836688;
      if (iVar1 != 0) {
        pcVar2 = s_web_auth_config_rec_port__i_dele_80836660;
      }
      FUN_805f2918(pcVar2,uVar3);
    }
    iVar1 = FUN_80135704(s_MAC_AUTH_80748654,auStack_28);
    if (iVar1 != 0) {
      iVar1 = FUN_801362e8(s_MAC_AUTH_80748654,s_ROW_STATUS__s_807470f0,auStack_28,6);
      pcVar2 = s_unable_mac_auth_config_rec_port___808366dc;
      if (iVar1 != 0) {
        pcVar2 = s_mac_auth_config_rec_port__i_dele_808366b4;
      }
      FUN_805f2918(pcVar2,uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x31);
  return 0;
}


/* 0x80359658 */

undefined4 FUN_80359658(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar1;
  int iVar2;
  char *pcVar5;

  if (param_2 == 3) {
    uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar4 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
    if ((uVar3 == 0 || 0x30 < uVar3) || (uVar4 == 0 || 0x30 < uVar4)) {
      FUN_805f2918(s_One_of_the_two_port_args_is_inva_80836748);
    }
    else {
      puVar1 = (undefined4 *)FUN_8026f580(0,0,0xffffffff,0xa0,7);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_805f2918(s_Unable_to_get_auth_config_to_set_8083677c);
        FUN_805f2918(s_Attempting_backdoor_using_802_1x_808367b0);
        puVar1 = (undefined4 *)FUN_8026f580(0,0,0xffffffff,0xa0,3);
        if (puVar1 == (undefined4 *)0x0) {
          FUN_805f2918(s_Backdoor_didn_t_work_either__bai_808367d8);
          return 0;
        }
      }
      *puVar1 = 7;
      puVar1[3] = 5;
      puVar1[1] = 5;
      iVar2 = FUN_8026f8a0(puVar1,0,0);
      if (iVar2 != 0) {
        FUN_805f2918(s_Unable_to_set_auth_config_error__80836804,iVar2);
        FUN_805f2918(s_Attempting_a_direct_set__8083682c);
        iVar2 = FUN_80271998(puVar1);
        if (iVar2 != 0) {
          FUN_805f2918(s_Direct_set_didn_t_work_either__b_80836848);
          return 0;
        }
      }
      FUN_805f2918(s_Auth_method_to_radius_chap_succe_80836878);
      for (; uVar3 <= uVar4; uVar3 = uVar3 + 1) {
        FUN_80349834(uVar3,2);
        iVar2 = FUN_803cb818(0,0,0xffffffff,0xa0,uVar3);
        if (iVar2 == 0) {
          pcVar5 = s_Unable_to_get_mac_auth_config_fo_808368a4;
LAB_8035988c:
          FUN_805f2918(pcVar5,uVar3);
        }
        else {
          *(undefined4 *)(iVar2 + 8) = 1;
          iVar2 = FUN_803cbb34(iVar2,0,0);
          if (iVar2 == 0) {
            pcVar5 = s_port_sec_set_and_mac_auth_enable_808368fc;
            goto LAB_8035988c;
          }
          FUN_805f2918(s_Unable_to_set_mac_auth_config_fo_808368cc,uVar3,iVar2);
        }
      }
    }
  }
  else {
    FUN_805f2918(s_Invalid_number_of_arguments__nee_80836708);
  }
  return 0;
}


/* 0x803598d0 */

undefined4 FUN_803598d0(void)

{
  FUN_80358130();
  return 0;
}


/* 0x803598f0 */

undefined4 FUN_803598f0(void)

{
  FUN_80358664();
  FUN_803589d0();
  return 0;
}


/* 0x80359918 */

undefined4 FUN_80359918(void)

{
  FUN_80359180(9);
  return 0;
}


/* 0x80359938 */

undefined4 FUN_80359938(void)

{
  FUN_8035902c();
  return 0;
}


/* 0x80359960 */

undefined4 FUN_80359960(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [24];
  ushort local_10 [4];

  uVar1 = 4;
  if (*(int *)(param_1 + 0xe4) != 4) {
    FUN_805e4eb0(local_10,param_1 + *(int *)(param_1 + 0xbc) + 0xc,2);
    uVar1 = 4;
    if (0x5ee < local_10[0]) {
      if (local_10[0] == 0x800) {
        puVar3 = (undefined1 *)(param_1 + *(int *)(param_1 + 0xbc) + 0xe);
        if (((uint)puVar3 & 3) != 0) {
          FUN_805e4eb0(auStack_28,puVar3,0x14);
          puVar3 = auStack_28;
        }
        if (puVar3[9] == '\x06') {
          uVar1 = 0;
        }
        else {
          uVar1 = 4;
          if (puVar3[9] == '\x11') {
            sVar2 = FUN_8021f9a4(puVar3);
            if (sVar2 == 0x35) {
              uVar1 = 3;
            }
            else {
              uVar1 = 4;
              if (sVar2 == 0x43) {
                uVar1 = 2;
              }
            }
          }
        }
      }
      else {
        uVar1 = 4;
        if (local_10[0] == 0x806) {
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80359a48 */

undefined2 FUN_80359a48(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int local_20 [2];

  iVar1 = FUN_80359bc8(param_3);
  if (iVar1 == param_1) {
    iVar1 = FUN_80359b18(iVar1,param_3,param_2,local_20);
    uVar2 = 0;
    if (iVar1 == 1) {
      switch(*(byte *)(local_20[0] + 0x24) >> 2 & 0xf) {
      default:
        uVar2 = 0;
        break;
      case 1:
      case 2:
      case 3:
      case 5:
      case 6:
        uVar2 = FUN_800d832c(param_3);
        uVar2 = FUN_800b4bf8(uVar2);
        uVar2 = FUN_800addbc(uVar2);
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80359b18 */

int FUN_80359b18(int param_1,undefined2 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [8];

  *param_4 = 0;
  iVar1 = FUN_80359bc8(param_2);
  iVar2 = 4;
  if ((iVar1 - 1U < 2) && (iVar2 = 3, iVar1 == param_1)) {
    iVar1 = FUN_8035b268(param_1,param_3,param_2);
    *param_4 = iVar1;
    iVar2 = 1;
    if (*param_4 == 0) {
      iVar1 = FUN_8035b394(param_1,param_3,auStack_20);
      *param_4 = iVar1;
      iVar2 = (uint)(*param_4 != 0) << 1;
    }
  }
  return iVar2;
}


/* 0x80359bc8 */

int FUN_80359bc8(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 & 0xffff;
  if (uVar2 == 0 || 0x60 < uVar2) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((uVar2 - 1 >> 5) * 4 + -0x7f51d9f4) & 1 << (uVar2 - 1 & 0x1f);
  }
  iVar1 = 1;
  if (uVar2 == 0) {
    param_1 = param_1 & 0xffff;
    if (param_1 == 0 || 0x60 < param_1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)((param_1 - 1 >> 5) * 4 + -0x7f51d998) & 1 << (param_1 - 1 & 0x1f);
    }
    iVar1 = (uint)(uVar2 != 0) << 1;
  }
  return iVar1;
}


/* 0x80359cbc */

void FUN_80359cbc(ushort param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = (uint)param_1;
  if (uVar4 == 0 || 0x60 < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f51d9f4) & 1 << (uVar4 - 1 & 0x1f);
  }
  iVar1 = 1;
  if (uVar4 == 0) {
    uVar4 = (uint)param_1;
    if (uVar4 == 0 || 0x60 < uVar4) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((uVar4 - 1 >> 5) * 4 + -0x7f51d998) & 1 << (uVar4 - 1 & 0x1f);
    }
    iVar1 = (uint)(uVar4 != 0) << 1;
  }
  if (param_2 == 1) {
    FUN_8035a014(&DAT_80ae2608,param_1);
    iVar1 = FUN_800d7f7c(param_1);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 1;
  }
  else {
    if (param_2 == 0) {
      if (iVar1 == 1) {
        puVar2 = &DAT_80ae2608;
      }
      else {
        if (iVar1 == 0) {
          return;
        }
        if (iVar1 != 2) {
          return;
        }
        puVar2 = (undefined1 *)0x80ae2664;
      }
      FUN_8035a094(puVar2,param_1);
      return;
    }
    if (param_2 != 2) {
      return;
    }
    FUN_8035a014(0x80ae2664,param_1);
    iVar1 = FUN_800d7f7c(param_1);
    if (iVar1 == 0) {
      return;
    }
    uVar3 = 2;
  }
  FUN_80359f04(param_1,uVar3);
  return;
}


/* 0x80359e90 */

bool FUN_80359e90(uint param_1)

{
  uint uVar1;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)((param_1 - 1 >> 5) * 4 + -0x7f51da0c) & 1 << (param_1 - 1 & 0x1f);
  }
  return uVar1 != 0;
}


/* 0x80359f04 */

void FUN_80359f04(uint param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  param_1 = param_1 & 0xffff;
  if (param_2 == 0) {
    if (param_1 == 0 || 0x60 < param_1) {
      return;
    }
    puVar2 = (uint *)((param_1 - 1 >> 5) * 4 + -0x7f51da0c);
    uVar1 = *puVar2 & ~(1 << (param_1 - 1 & 0x1f));
  }
  else {
    if (param_1 == 0 || 0x60 < param_1) {
      return;
    }
    puVar2 = (uint *)((param_1 - 1 >> 5) * 4 + -0x7f51da0c);
    uVar1 = *puVar2 | 1 << (param_1 - 1 & 0x1f);
  }
  *puVar2 = uVar1;
  return;
}


/* 0x80359f98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80359f98(int param_1,undefined4 param_2)

{
  bool bVar1;

  bVar1 = 100 < _DAT_80ae2600;
  if (bVar1) {
    FUN_80349c58(*(undefined2 *)(param_1 + 0xcc),1);
    FUN_800e8ac4(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x38) = param_2;
    FUN_800f0700(_DAT_80ae25e0,param_1);
    _DAT_80ae2600 = _DAT_80ae2600 + 1;
  }
  return !bVar1;
}


/* 0x8035a014 */

void FUN_8035a014(short *param_1,ushort param_2)

{
  uint uVar1;

  uVar1 = (uint)param_2;
  if (uVar1 != 0 && uVar1 < 0x61) {
    *(uint *)(param_1 + (uVar1 - 1 >> 5) * 2 + 2) =
         *(uint *)(param_1 + (uVar1 - 1 >> 5) * 2 + 2) | 1 << (uVar1 - 1 & 0x1f);
  }
  *param_1 = *param_1 + 1;
  if ((param_1[1] == 0) || (uVar1 < (ushort)param_1[1])) {
    param_1[1] = param_2;
  }
  return;
}


/* 0x8035a094 */

void FUN_8035a094(short *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  param_2 = param_2 & 0xffff;
  piVar2 = (int *)(param_1 + 2);
  if (param_2 != 0 && param_2 < 0x61) {
    piVar2[param_2 - 1 >> 5] = piVar2[param_2 - 1 >> 5] & ~(1 << (param_2 - 1 & 0x1f));
  }
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    param_1[1] = 0;
  }
  else {
    if (piVar2 != (int *)0x0) {
      uVar3 = 0;
      do {
        if (*piVar2 != 0) {
          iVar1 = FUN_800eed0c(*piVar2);
          uVar3 = uVar3 * 0x20 + iVar1 + 1;
          if (0x60 < uVar3) {
            uVar3 = 0xffffffff;
          }
          goto LAB_8035a164;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar3 < 3);
    }
    uVar3 = 0xffffffff;
LAB_8035a164:
    param_1[1] = (short)uVar3;
  }
  return;
}


/* 0x8035a190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035a190(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_100 [240];

  iVar1 = FUN_80352fe0(8,param_1,param_2,param_3,0);
  if (iVar1 != 0) {
    FUN_800edcbc(s_wma_util_c_80836930,0x1fa,0x101,s_ASSERT0__failed_8083693c);
  }
  iVar1 = _DAT_809d75ac + 0x270;
  if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
    iVar1 = _DAT_809d75ac + 0x23c;
  }
  if ((*(int *)(iVar1 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
    FUN_80604a5c(auStack_100,0xf0);
    FUN_805f2cf0(auStack_100,s_Port___s_MAC___02x_02x_02x__02x__80836950,
                 &DAT_8098ecfa + (uint)*(ushort *)(param_2 + 8) * 6,*(undefined1 *)(param_1 + 0x18),
                 *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
                 *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
                 *(undefined1 *)(param_1 + 0x1d));
    uVar2 = 0xc;
    if ((*(uint *)(param_1 + 0x24) & 0xc0000000) == 0x40000000) {
      uVar2 = 0xb;
    }
    FUN_802923d0(uVar2,auStack_100);
  }
  FUN_8032734c(0,0);
  if (param_4 != 0) {
    FUN_8035b648(param_1,param_2);
    FUN_8035ab04(param_1);
  }
  return;
}


/* 0x8035a2f0 */

void FUN_8035a2f0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*(int *)(param_1 + 4);
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar1 != (int *)param_4) {
      FUN_8035a190(piVar1,param_1,param_2,param_3);
    }
  }
  return;
}


/* 0x8035a36c */

void FUN_8035a36c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*(int *)(param_1 + 4);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_8035a190(piVar1,param_1,param_2,param_3);
    piVar1 = (int *)iVar2;
  }
  return;
}


/* 0x8035a3d8 */

int FUN_8035a3d8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  uVar2 = 0x1f;
  do {
    uVar1 = uVar2 & 0x1f;
    uVar2 = uVar2 - 1;
    iVar3 = iVar3 + (uint)((param_1 & 1 << uVar1) != 0);
  } while (uVar2 != 0);
  return iVar3;
}


/* 0x8035a404 */

uint FUN_8035a404(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar1 = 0x1f;
    do {
      uVar3 = uVar3 | 1 << (uVar1 & 0x1f);
      uVar2 = uVar2 + 1;
      uVar1 = 0x1f - uVar2;
    } while (uVar2 < param_1);
  }
  return uVar3;
}


/* 0x8035a448 */

void FUN_8035a448(uint param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    uVar1 = 0x1f;
    do {
      uVar2 = uVar2 + 1;
      *param_4 = *param_4 | 1 << (uVar1 & 0x1f);
      uVar1 = 0x1f - uVar2;
    } while (uVar2 < param_2);
  }
  *param_3 = param_1 & *param_4;
  return;
}


/* 0x8035a498 */

undefined4 FUN_8035a498(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_805f84d4(0x12);
    *(undefined4 *)(param_1 + 4) = uVar1;
    if (*(int *)(param_1 + 4) == 0) {
      return 0x12;
    }
  }
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_805f84d4(0x12);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (*(int *)(param_1 + 8) == 0) {
      return 0x12;
    }
  }
  switch(param_2) {
  default:
    pcVar2 = s__02x_02x_02x_02x_02x_02x_806af6e0;
    break;
  case 2:
    pcVar2 = s__02x_02x_02x__02x_02x_02x_806af6fc;
    break;
  case 3:
    pcVar2 = s__02x__02x__02x__02x__02x__02x_806af718;
    break;
  case 4:
    pcVar2 = s__02x__02x__02x__02x__02x__02x_806af738;
    break;
  case 5:
    pcVar2 = s__02X_02X_02X_02X_02X_02X_806af758;
    break;
  case 6:
    pcVar2 = s__02X_02X_02X__02X_02X_02X_806af774;
    break;
  case 7:
    pcVar2 = s__02X__02X__02X__02X__02X__02X_806af790;
    break;
  case 8:
    pcVar2 = s__02X__02X__02X__02X__02X__02X_806af7b0;
  }
  FUN_80408034(*(undefined4 *)(param_1 + 4),0x12,pcVar2,*(undefined1 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
               *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
               *(undefined1 *)(param_1 + 0x1d));
  FUN_80408034(*(undefined4 *)(param_1 + 8),0x12,pcVar2,*(undefined1 *)(param_1 + 0x18),
               *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
               *(undefined1 *)(param_1 + 0x1b),*(undefined1 *)(param_1 + 0x1c),
               *(undefined1 *)(param_1 + 0x1d));
  return 0;
}


/* 0x8035a628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035a628(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  for (piVar3 = (int *)_DAT_80ae2674; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    for (piVar2 = (int *)piVar3[5]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      for (piVar1 = (int *)piVar2[1]; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        FUN_8035a498(piVar1,DAT_80ae2661);
      }
    }
  }
  return;
}


/* 0x8035a6b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035a6b0(void)

{
  DAT_80ae2660 = 0;
  if (_DAT_80ae263c != 0) {
    FUN_805f84f8(_DAT_80ae263c);
  }
  FUN_805e5050(&DAT_80ae2630,0,0x30);
  return;
}


/* 0x8035a700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8035a700(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = 1 << (0x20 - DAT_80ae2620 & 0x1f);
  _DAT_80ae263c = FUN_805f84d4(iVar2 * 0x18);
  bVar1 = _DAT_80ae263c != 0;
  if (bVar1) {
    FUN_805e5050(_DAT_80ae263c,0,iVar2 * 0x18);
    _DAT_80ae2644 = (uint)DAT_80ae2621;
    _DAT_80ae2630 = _DAT_80ae2628;
    _DAT_80ae2634 = _DAT_80ae2628 + 1;
    _DAT_80ae2638 = _DAT_80ae261c + iVar2;
    _DAT_80ae2640 = iVar2;
    _DAT_80ae2648 = _DAT_80ae2644;
    _DAT_80ae264c = _DAT_80ae2644;
    _DAT_80ae2650 = _DAT_80ae2644;
    _DAT_80ae2654 = FUN_8035a404(DAT_80ae2620);
    DAT_80ae2660 = 1;
    _DAT_80ae2658 = _DAT_80ae2628;
    _DAT_80ae265c = _DAT_80ae2628;
  }
  return bVar1;
}


/* 0x8035a7e8 */

bool FUN_8035a7e8(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 auStack_18 [8];

  iVar1 = FUN_80313904(&DAT_80ae2630);
  bVar2 = true;
  if (iVar1 == 0) {
    iVar1 = FUN_8035b394(1,param_1,auStack_18);
    bVar2 = true;
    if (iVar1 != 0) {
      if (((*(byte *)(iVar1 + 0x24) >> 2 & 0xf) < 2) && (*(uint *)(iVar1 + 0xc) < 5)) {
        bVar2 = true;
      }
      else {
        bVar2 = *(int *)(iVar1 + 0x14) == param_2;
      }
    }
  }
  return bVar2;
}


/* 0x8035a87c */

bool FUN_8035a87c(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined4 param_8,
                 undefined2 param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  int iVar2;
  undefined1 local_60 [2];
  short local_5e;
  undefined2 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined2 local_56;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [4];
  undefined2 local_48;
  undefined2 local_46;
  short local_44;
  undefined2 local_42 [4];
  undefined2 local_3a;
  undefined2 local_32;
  undefined2 local_2a;

  local_32 = param_6;
  local_2a = param_9;
  local_3a = param_3;
  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    iVar2 = iVar1 + *(int *)(iVar1 + 0xbc);
    FUN_805e5050(iVar2,0,(param_11 + 0x2a) - param_11);
    FUN_805e5050(local_60,0,0x14);
    FUN_805e5050(&local_48,0,8);
    FUN_805e4eb0(iVar2 + 0x2a,param_10,param_11);
    FUN_805e4eb0(iVar2 + 6,param_1,6);
    FUN_805e4eb0(iVar2,param_4,6);
    *(undefined2 *)(iVar2 + 0xc) = 0x800;
    local_60[0] = 0x45;
    local_5e = (short)param_11 + 0x1c;
    local_5c = param_7;
    local_58 = 0x40;
    local_57 = 0x11;
    local_50 = param_5;
    local_54 = param_2;
    local_56 = FUN_80232260(local_60);
    local_46 = local_32;
    local_44 = (short)param_11 + 8;
    local_48 = local_3a;
    FUN_805e4eb0(iVar2 + 0xe,local_60,0x14);
    FUN_805e4eb0(iVar2 + 0x22,&local_48,8);
    local_42[0] = FUN_802322d8(local_60,auStack_4c);
    FUN_805e4eb0(&local_46,local_42,2);
    FUN_8034fd50(iVar1,param_11 + 0x2a,param_8,local_2a);
  }
  return iVar1 != 0;
}


/* 0x8035aa6c */

int FUN_8035aa6c(undefined4 param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x154);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x154);
    *(byte *)(iVar1 + 0x24) = *(byte *)(iVar1 + 0x24) & 0xc3;
    *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) & 0xfc7f;
    FUN_805e4eb0(iVar1 + 0x18,param_1,6);
    *(undefined2 *)(iVar1 + 0x1e) = param_2;
  }
  return iVar1;
}


/* 0x8035ab04 */

void FUN_8035ab04(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      uVar1 = FUN_805e5490(*(undefined4 *)(param_1 + 8));
      FUN_805e5050(*(undefined4 *)(param_1 + 8),0,uVar1);
      FUN_805f84f8(*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_805f84f8(*(undefined4 *)(param_1 + 4));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x8035ab80 */

void FUN_8035ab80(int param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_8035ab04();
  }
  return;
}


/* 0x8035abc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035abc4(undefined4 *param_1)

{
  *param_1 = _DAT_80ae2604;
  _DAT_80ae2604 = param_1;
  return;
}


/* 0x8035abdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8035abdc(int param_1)

{
  int *piVar1;
  int *piVar2;

  for (piVar2 = (int *)_DAT_80ae2604;
      (piVar1 = (int *)0, piVar2 != (int *)0x0 && (piVar1 = piVar2, piVar2[1] != param_1));
      piVar2 = (int *)*piVar2) {
  }
  return (int)piVar1;
}


/* 0x8035ac0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8035ac0c(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (undefined4 *)0x0;
  piVar2 = (int *)_DAT_80ae2604;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2[1] == param_1) break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 == (int *)_DAT_80ae2604) {
    _DAT_80ae2604 = *piVar2;
  }
  else if (piVar1 != (undefined4 *)0x0) {
    *piVar1 = *piVar2;
  }
  FUN_805f84f8();
  return 1;
}


/* 0x8035ac94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8035ac94(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  if (param_1 == 1) {
    piVar2 = _DAT_80ae2618;
  }
  else {
    if (param_1 != 2) {
      return (int *)0x0;
    }
    piVar2 = _DAT_80ae2674;
  }
  if (piVar2 != (int *)0x0) {
    param_2 = param_2 & 0xffff;
    do {
      if (piVar2 + 2 == (int *)0x0) {
        uVar1 = 0;
      }
      else if (param_2 == 0 || 0x60 < param_2) {
        uVar1 = 0;
      }
      else {
        uVar1 = (piVar2 + 2)[param_2 - 1 >> 5] & 1 << (param_2 - 1 & 0x1f);
      }
      if (uVar1 != 0) {
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return (int *)0x0;
}


/* 0x8035ad50 */

undefined4 FUN_8035ad50(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (((((*(char *)(param_2 + 0x18) == *(char *)(param_3 + 0x18)) &&
        (uVar1 = 0, *(char *)(param_2 + 0x19) == *(char *)(param_3 + 0x19))) &&
       (uVar1 = 0, *(int *)(param_2 + 0x1c) == *(int *)(param_3 + 0x1c))) &&
      ((((uVar1 = 0, *(int *)(param_2 + 0x20) == *(int *)(param_3 + 0x20) &&
         (uVar1 = 0, *(int *)(param_2 + 0x24) == *(int *)(param_3 + 0x24))) &&
        ((uVar1 = 0, *(int *)(param_2 + 0x28) == *(int *)(param_3 + 0x28) &&
         ((uVar1 = 0, *(int *)(param_2 + 0x2c) == *(int *)(param_3 + 0x2c) &&
          (uVar1 = 0, *(short *)(param_2 + 0x30) == *(short *)(param_3 + 0x30))))))) &&
       (uVar1 = 0, *(short *)(param_2 + 0x32) == *(short *)(param_3 + 0x32))))) &&
     (((uVar1 = 0, *(char *)(param_2 + 0x34) == *(char *)(param_3 + 0x34) &&
       (uVar1 = 0, *(int *)(param_2 + 0x3c) == *(int *)(param_3 + 0x3c))) &&
      (uVar1 = 1, param_1 == 1)))) {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_3 + 0x38));
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8035ae40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8035ae40(int param_1,ushort param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)0x0;
  if (param_1 == 1) {
    piVar3 = _DAT_80ae2618;
  }
  else {
    if (param_1 != 2) {
      return (int *)0x0;
    }
    piVar3 = _DAT_80ae2674;
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = (uint)param_2;
    do {
      if (piVar3 + 2 == (int *)0x0) {
        uVar2 = 0;
      }
      else if (uVar4 == 0 || 0x60 < uVar4) {
        uVar2 = 0;
      }
      else {
        uVar2 = (piVar3 + 2)[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
      }
      if (uVar2 != 0) {
        FUN_800edcbc(s_wma_util_c_80836990,0x51f,0x101,s_ASSERT0__failed_8083699c);
      }
      if (piVar5 == (int *)0x0) {
        iVar1 = FUN_8035ad50(param_1,piVar3,param_3);
        if (iVar1 != 0) {
          FUN_8035a014(piVar3 + 1,param_2);
          piVar5 = piVar3;
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if (piVar5 != (int *)0x0) {
    return piVar5;
  }
  if (param_1 == 1) {
    piVar5 = (int *)&DAT_80ae2618;
  }
  else {
    if (param_1 != 2) goto LAB_8035afb0;
    piVar5 = (int *)&DAT_80ae2674;
  }
  *param_3 = *piVar5;
  *piVar5 = (int)param_3;
LAB_8035afb0:
  FUN_8035a014(param_3 + 1,param_2);
  return param_3;
}


/* 0x8035aff0 */

undefined4 FUN_8035aff0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 1) {
    piVar3 = (int *)&DAT_80ae2618;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    piVar3 = (int *)&DAT_80ae2674;
  }
  piVar1 = (undefined4 *)0x0;
  piVar2 = (int *)*piVar3;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (piVar2 == (int *)param_2) break;
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2 == (int *)*piVar3) {
    *piVar3 = *piVar2;
  }
  else if (piVar1 != (undefined4 *)0x0) {
    *piVar1 = *piVar2;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_2 + 0x38));
  }
  FUN_805f84f8(param_2);
  return 1;
}


/* 0x8035b0c0 */

int FUN_8035b0c0(int param_1,short param_2)

{
  int *piVar1;
  int *piVar2;

  for (piVar2 = *(int **)(param_1 + 0x14);
      (piVar1 = (int *)0, piVar2 != (int *)0x0 &&
      (piVar1 = piVar2, *(short *)(piVar2 + 2) != param_2)); piVar2 = (int *)*piVar2) {
  }
  return (int)piVar1;
}


/* 0x8035b0f0 */

undefined4 FUN_8035b0f0(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8035ac94(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8035b0c0(iVar1,param_2);
  }
  return uVar2;
}


/* 0x8035b138 */

void FUN_8035b138(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = *(undefined4 **)(param_2 + 0x14);
  puVar2 = (undefined4 *)0x0;
  while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 &&
         (*(ushort *)(puVar1 + 2) <= *(ushort *)(param_1 + 2)))) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)*puVar1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = *(int *)(param_2 + 0x14);
    *(int **)(param_2 + 0x14) = param_1;
  }
  else {
    *param_1 = (int)puVar1;
    *puVar2 = param_1;
  }
  return;
}


/* 0x8035b194 */

undefined4 FUN_8035b194(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)*(int *)(param_2 + 0x14);
  piVar2 = (undefined4 *)0x0;
  while( true ) {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1 == (int *)param_1) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  if (piVar1 == (int *)*(int *)(param_2 + 0x14)) {
    *(int *)(param_2 + 0x14) = *piVar1;
  }
  else if (piVar2 != (undefined4 *)0x0) {
    *piVar2 = *piVar1;
  }
  FUN_805f84f8();
  return 1;
}


/* 0x8035b20c */

int FUN_8035b20c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_805e4e60(piVar2 + 6,param_2,6);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}


/* 0x8035b268 */

undefined4 FUN_8035b268(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8035ac94(param_1,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8035b0c0(iVar1,param_3);
    uVar2 = FUN_8035b20c(uVar2,param_2);
  }
  return uVar2;
}


/* 0x8035b2c8 */

int * FUN_8035b2c8(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar1 = FUN_8035ac94(param_1,param_3);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    iVar1 = FUN_8035b0c0(iVar1,param_3);
    iVar3 = FUN_805e4e60(param_2,&DAT_806b1850,6);
    if (iVar3 == 0) {
      piVar2 = *(int **)(iVar1 + 4);
    }
    else {
      piVar2 = (int *)FUN_8035b20c(iVar1,param_2);
      if ((piVar2 == (int *)0x0) &&
         (piVar4 = *(int **)(iVar1 + 4), piVar2 = (int *)0x0, piVar4 != (int *)0x0)) {
        do {
          iVar1 = FUN_805e4e60(piVar4 + 6,param_2,6);
          if (0 < iVar1) {
            return piVar4;
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}


/* 0x8035b394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8035b394(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (param_1 == 1) {
    piVar1 = _DAT_80ae2618;
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    piVar1 = _DAT_80ae2674;
  }
  do {
    if (piVar1 == (int *)0x0) {
      *param_3 = 0;
      return 0;
    }
    for (piVar4 = (int *)piVar1[5]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      for (piVar3 = (int *)piVar4[1]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar2 = FUN_805e4e60(param_2,piVar3 + 6,6);
        if (iVar2 == 0) {
          *param_3 = *(undefined2 *)(piVar4 + 2);
          return (int)piVar3;
        }
      }
    }
    piVar1 = (int *)*piVar1;
  } while( true );
}


/* 0x8035b48c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8035b48c(int param_1,int param_2,undefined2 *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_2 != 0) {
    piVar1 = _DAT_80ae2618;
    if ((param_1 != 1) && (piVar1 = _DAT_80ae2674, param_1 != 2)) {
      return 0;
    }
    for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      for (piVar2 = (int *)piVar1[5]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        for (piVar3 = (int *)piVar2[1]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (piVar3[5] == param_2) {
            *param_3 = *(undefined2 *)(piVar2 + 2);
            return (int)piVar3;
          }
        }
      }
    }
    *param_3 = 0;
  }
  return 0;
}


/* 0x8035b540 */

bool FUN_8035b540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8035b48c(1,param_1,param_2);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_3,iVar1 + 0x18,6);
  }
  return iVar1 != 0;
}


/* 0x8035b59c */

void FUN_8035b59c(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = *(undefined4 **)(param_2 + 4);
  puVar2 = (undefined4 *)0x0;
  while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 &&
         (iVar4 = FUN_805e4e60(param_1 + 6,puVar1 + 6,6), -1 < iVar4))) {
    puVar3 = (undefined4 *)*puVar1;
    puVar2 = puVar1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    *param_1 = *(int *)(param_2 + 4);
    *(int **)(param_2 + 4) = param_1;
  }
  else {
    *param_1 = (int)puVar1;
    *puVar2 = param_1;
  }
  return;
}


/* 0x8035b648 */

undefined4 FUN_8035b648(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)*(int *)(param_2 + 4);
  piVar2 = (undefined4 *)0x0;
  while( true ) {
    piVar1 = piVar3;
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1 == (int *)param_1) break;
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  if (piVar1 == (int *)*(int *)(param_2 + 4)) {
    *(int *)(param_2 + 4) = *piVar1;
    return 1;
  }
  if (piVar2 == (undefined4 *)0x0) {
    return 1;
  }
  *piVar2 = *piVar1;
  return 1;
}


/* 0x8035b6a8 */

undefined4 FUN_8035b6a8(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  iVar1 = FUN_805e5490();
  uVar2 = 0;
  if (param_1 != (byte *)0x0 && iVar1 != 0) {
    iVar3 = FUN_805f3c44(param_1,s__lu__lu__lu__lu_808369b0,auStack_20,auStack_1c,auStack_18,
                         auStack_14);
    uVar2 = 0;
    if ((iVar3 != 4) && (uVar2 = 1, 0 < iVar1)) {
      pbVar4 = param_1 + iVar1;
      do {
        if (((((PTR_PTR_80916aa0[*param_1] & 3) == 0) && (*param_1 != 0x2d)) && (*param_1 != 0x5f))
           && (((PTR_PTR_80916aa0[*param_1] & 4) == 0 && (*param_1 != 0x2e)))) {
          return 0;
        }
        param_1 = param_1 + 1;
        uVar2 = 1;
      } while ((int)param_1 < (int)pbVar4);
    }
  }
  return uVar2;
}


/* 0x8035b7ac */

undefined4 FUN_8035b7ac(int param_1)

{
  undefined4 uVar1;

  uVar1 = 6;
  if (param_1 == 1) {
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x8035b7c4 */

undefined4 FUN_8035b7c4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 2;
  if (param_1 == 5) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8035b7e0 */

int FUN_8035b7e0(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x24) >> 6;
  if ((param_4 != 0) &&
     (iVar2 = FUN_8035bed0(param_5,*(undefined2 *)(param_2 + 8),bVar1,1), iVar2 != 0)) {
    return 8;
  }
  switch(*(undefined1 *)(param_2 + 0x10)) {
  case 0:
    if (param_4 == 0) {
      return 0;
    }
    if (param_4 < 5) {
      uVar3 = param_4 ^ 3;
      iVar2 = FUN_800b3874(*(undefined2 *)(param_2 + 8),param_5,uVar3 != 0,2,0);
      if (iVar2 != 0) {
        iVar2 = FUN_8035bd68(bVar1,*(undefined2 *)(param_2 + 8),param_5,uVar3 == 0,uVar3 != 0);
        if (iVar2 != 0) {
          if (iVar2 != 0xb) {
            return 8;
          }
          param_4 = 1;
        }
        FUN_8035ba00(param_1,param_2,param_5,param_4);
        return 0;
      }
    }
    return 8;
  case 1:
    if (param_4 == 1) {
      FUN_8035ba00(param_1,param_2,param_5,1);
      return 0;
    }
  case 2:
  case 4:
    if (param_4 == 0) {
switchD_8035b914_caseD_0:
      FUN_8035ba40(param_1,param_2);
      return 0;
    }
    if (4 < param_4) {
      return 8;
    }
    iVar2 = FUN_8035bc1c(param_1,param_2,param_4,param_5);
    break;
  case 3:
    switch(param_4) {
    case 0:
      goto switchD_8035b914_caseD_0;
    case 1:
    case 2:
    case 4:
      iVar2 = FUN_8035bab0(param_1,param_2,param_3,param_4,param_5);
      break;
    case 3:
      iVar2 = FUN_8035bc1c(param_1,param_2,param_4,param_5);
      if (iVar2 == 0) {
        return 0;
      }
      return iVar2;
    default:
      goto LAB_8035b9d0;
    }
    break;
  default:
LAB_8035b9d0:
    return 8;
  }
  if (iVar2 == 0) {
    return 0;
  }
  return iVar2;
}


/* 0x8035ba00 */

void FUN_8035ba00(int param_1,int param_2,undefined2 param_3,undefined1 param_4)

{
  if ((*(uint *)(param_1 + 0x24) & 0x10000) == 0) {
    *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + '\x01';
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
  }
  *(undefined2 *)(param_2 + 0x12) = param_3;
  *(undefined1 *)(param_2 + 0x10) = param_4;
  return;
}


/* 0x8035ba40 */

void FUN_8035ba40(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x24) & 0x10000) != 0) {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfe;
    *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + -1;
    if (*(char *)(param_2 + 0xf) == '\0') {
      FUN_800b3e08(*(undefined2 *)(param_2 + 8),2);
      *(undefined1 *)(param_2 + 0x10) = 0;
      *(undefined2 *)(param_2 + 0x12) = 0;
    }
  }
  return;
}


/* 0x8035bab0 */

undefined4 FUN_8035bab0(int param_1,int param_2,undefined4 param_3,uint param_4,short param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = *(uint *)(param_1 + 0x24);
  if (*(short *)(param_2 + 0x12) == param_5) {
    *(char *)(param_2 + 0x10) = (char)param_4;
    if (((uVar1 >> 0x10 ^ 1) & 1) != 0) {
      *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + '\x01';
    }
LAB_8035bbe4:
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_800b3874(*(undefined2 *)(param_2 + 8),param_5,1,2,0);
    if (iVar2 != 0) {
      *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + '\x01';
      FUN_8035a2f0(param_2,param_3,1,param_1);
      *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + -1;
      if (param_4 != 0) {
        if ((2 < param_4) && (param_4 != 4)) {
          return 8;
        }
        iVar2 = FUN_8035bd68(*(byte *)(param_1 + 0x24) >> 6,*(undefined2 *)(param_2 + 8),param_5,0,1
                            );
        if (iVar2 != 0) {
          if (iVar2 != 0xb) {
            return 8;
          }
          param_4 = 1;
        }
        *(char *)(param_2 + 0x10) = (char)param_4;
        *(short *)(param_2 + 0x12) = param_5;
        *(undefined1 *)(param_2 + 0xf) = 1;
        goto LAB_8035bbe4;
      }
    }
    uVar3 = 8;
  }
  return uVar3;
}


/* 0x8035bc1c */

undefined4 FUN_8035bc1c(int param_1,int param_2,uint param_3,short param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (*(short *)(param_2 + 0x12) == param_4) {
    if ((*(uint *)(param_1 + 0x24) & 0x10000) == 0) {
      *(char *)(param_2 + 0xf) = *(char *)(param_2 + 0xf) + '\x01';
    }
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 8;
    if (*(byte *)(param_2 + 0xf) < 2) {
      if ((*(uint *)(param_1 + 0x24) & 0x10000) != 0) {
        uVar3 = param_3 ^ 3;
        iVar2 = FUN_800b3874(*(undefined2 *)(param_2 + 8),param_4,uVar3 != 0,2,0);
        if (iVar2 != 0) {
          if (4 < param_3) {
            return 8;
          }
          if (param_3 == 0) {
            return 8;
          }
          iVar2 = FUN_8035bd68(*(byte *)(param_1 + 0x24) >> 6,*(undefined2 *)(param_2 + 8),param_4,
                               uVar3 == 0,uVar3 != 0);
          if (iVar2 != 0) {
            if (iVar2 != 0xb) {
              return 8;
            }
            param_3 = 1;
          }
          *(char *)(param_2 + 0x10) = (char)param_3;
          *(short *)(param_2 + 0x12) = param_4;
          return 0;
        }
      }
      uVar1 = 8;
    }
  }
  return uVar1;
}


/* 0x8035bd68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8035bd68(int param_1,ushort param_2,short param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined2 uVar3;
  int iVar2;
  short sVar4;
  undefined4 uVar5;
  undefined1 auStack_110 [240];

  uVar1 = FUN_8035bed0(param_3,param_2,param_1,1);
  if (uVar1 == 0) {
    uVar3 = FUN_800b4bf8(param_2);
    iVar2 = FUN_800b3a54(param_2,param_3,param_4,param_5,2);
    if (iVar2 == 0) {
      sVar4 = FUN_800b4bf8(param_2);
      uVar1 = -(uint)(sVar4 == param_3) & 0xb | 1;
    }
    else {
      iVar2 = _DAT_809d75ac + 0x270;
      if (param_1 == 1) {
        iVar2 = _DAT_809d75ac + 0x23c;
      }
      if ((*(int *)(iVar2 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_80604a5c(auStack_110,0xf0);
        FUN_805f2cf0(auStack_110,s_Port___s_VLAN_successfully_chang_808369c0,
                     &DAT_8098ecfa + (uint)param_2 * 6,uVar3,param_3);
        uVar5 = 0xc;
        if (param_1 == 1) {
          uVar5 = 0xb;
        }
        FUN_802923d0(uVar5,auStack_110);
      }
      FUN_8032734c(0,0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8035bed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8035bed0(undefined2 param_1,ushort param_2,int param_3,int param_4)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_218 [240];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [240];

  uVar5 = 0;
  iVar1 = FUN_800d7c1c(param_2);
  if ((iVar1 != 0) && (uVar5 = 0xc, param_4 != 0)) {
    FUN_800d7698(param_2,auStack_128);
    FUN_805f2cf0(auStack_218,*(undefined4 *)(_DAT_80969434 + 4),auStack_128);
    FUN_800cfcf0(0x249,auStack_218);
    iVar1 = _DAT_809d75ac + 0x270;
    if (param_3 == 1) {
      iVar1 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar1 + 0x30) != 0) && (_DAT_809d75a0 != 0)) {
      FUN_80604a5c(auStack_110,0xf0);
      FUN_805f2cf0(auStack_110,s_Port__s__Temporary_VID__d_cannot_808369fc,
                   &DAT_8098ecfa + (uint)param_2 * 6,param_1);
      uVar3 = 0xc;
      if (param_3 == 1) {
        uVar3 = 0xb;
      }
      FUN_802923d0(uVar3,auStack_110);
    }
    FUN_8032734c(0,0);
  }
  sVar2 = FUN_800addbc(param_1);
  if ((sVar2 == 0) && (uVar5 = 0xd, param_4 != 0)) {
    iVar1 = _DAT_809d75ac + 0x270;
    if (param_3 == 1) {
      iVar1 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar1 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_8035c110;
    FUN_80604a5c(auStack_110,0xf0);
    pcVar4 = s_Port__s__Temporary_VID__d_invali_80836a40;
  }
  else {
    iVar1 = FUN_800aca74(sVar2);
    if (iVar1 == 0) {
      return uVar5;
    }
    iVar1 = FUN_8034b79c();
    if (iVar1 != 0) {
      return uVar5;
    }
    uVar5 = 0xe;
    if (param_4 == 0) {
      return 0xe;
    }
    iVar1 = _DAT_809d75ac + 0x270;
    if (param_3 == 1) {
      iVar1 = _DAT_809d75ac + 0x23c;
    }
    if ((*(int *)(iVar1 + 0x30) == 0) || (_DAT_809d75a0 == 0)) goto LAB_8035c110;
    FUN_80604a5c(auStack_110,0xf0);
    pcVar4 = s_Port__s__Temporary_VID__d_invali_80836a7c;
  }
  FUN_805f2cf0(auStack_110,pcVar4,&DAT_8098ecfa + (uint)param_2 * 6,param_1);
  uVar3 = 0xc;
  if (param_3 == 1) {
    uVar3 = 0xb;
  }
  FUN_802923d0(uVar3,auStack_110);
LAB_8035c110:
  FUN_8032734c(0,0);
  FUN_800d7698(param_2,auStack_128);
  FUN_805f2cf0(auStack_118,&DAT_80836ab0,param_1);
  FUN_805f2cf0(auStack_218,*(undefined4 *)(_DAT_80969424 + 4),auStack_118,auStack_128);
  FUN_800cfcf0(0x245,auStack_218);
  return uVar5;
}


/* 0x8035c1a0 */

undefined4 * FUN_8035c1a0(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_8035f73c(5);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}


/* 0x8035c1d8 */

void FUN_8035c1d8(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      FUN_8036036c(*param_1);
      param_1[1] = 0;
      *param_1 = param_1[1];
    }
    FUN_8035f810(5,param_1);
  }
  return;
}


/* 0x8035c230 */

undefined4 FUN_8035c230(int *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 != 0) {
    FUN_8036036c(*param_1);
  }
  iVar1 = FUN_8035ff98(0,param_2,0);
  *param_1 = iVar1;
  uVar2 = 0;
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    uVar2 = *(undefined4 *)(*param_1 + 4);
  }
  return uVar2;
}


/* 0x8035c2a4 */

void FUN_8035c2a4(int *param_1)

{
  if (*param_1 != 0) {
    FUN_8036036c(*param_1);
  }
  param_1[1] = 0;
  *param_1 = param_1[1];
  return;
}


/* 0x8035c2ec */

void FUN_8035c2ec(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;

  if (*param_1 != 0) {
    FUN_8036036c(*param_1);
  }
  iVar1 = FUN_8035ff98(0,0,2);
  *param_1 = iVar1;
  *(undefined4 *)(*param_1 + 4) = param_2;
  iVar1 = *param_1;
  *(undefined2 *)(iVar1 + 8) = param_3;
  *(undefined2 *)(iVar1 + 10) = *(undefined2 *)(iVar1 + 8);
  param_1[1] = *param_1;
  return;
}


/* 0x8035c370 */

void FUN_8035c370(undefined4 *param_1,undefined4 *param_2)

{
  FUN_80360508(*param_1,*param_2);
  param_1[1] = *param_1;
  FUN_8035f810(5,param_2);
  return;
}


/* 0x8035c3c8 */

undefined2 FUN_8035c3c8(int *param_1)

{
  return *(undefined2 *)(*param_1 + 8);
}


/* 0x8035c444 */

void FUN_8035c444(undefined4 *param_1,int param_2,ushort param_3,ushort param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  ushort uVar4;

  uVar4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    param_1 = (undefined4 *)*param_1;
    bVar2 = param_3 != 0;
    while ((bool)(bVar2 & param_1 != (undefined4 *)0x0)) {
      if ((param_4 == 0) || (param_4 < *(ushort *)((int)param_1 + 10))) {
        uVar1 = *(ushort *)((int)param_1 + 10);
        for (; uVar3 = (uint)uVar4, param_4 < uVar1; param_4 = param_4 + 1) {
          uVar4 = uVar4 + 1;
          *(undefined1 *)(param_2 + uVar3) = *(undefined1 *)(param_1[1] + (uint)param_4);
          if (param_3 <= uVar4) {
            return;
          }
          uVar1 = *(ushort *)((int)param_1 + 10);
        }
        param_4 = 0;
      }
      else {
        param_4 = param_4 - *(short *)((int)param_1 + 10);
      }
      param_1 = (undefined4 *)*param_1;
      bVar2 = uVar4 < param_3;
    }
  }
  return;
}


/* 0x8035c4fc */

void FUN_8035c4fc(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  FUN_8035c444(param_1,param_2,param_3,0);
  return;
}


/* 0x8035c520 */

undefined4 FUN_8035c520(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 0x8035c52c */

undefined2 FUN_8035c52c(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}


/* 0x8035c538 */

undefined4 * FUN_8035c538(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_8035f73c(6);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[2] = 0;
    uVar2 = FUN_80367324();
    puVar1[4] = uVar2;
    if (puVar1[4] == 0) {
      FUN_8035f810(6,puVar1);
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[1] = 0;
      puVar1[8] = 0;
      puVar1[10] = 0;
      *(undefined2 *)(puVar1 + 9) = 0;
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x8035c5cc */

void FUN_8035c5cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8035c538();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = param_2;
  }
  return;
}


/* 0x8035c5fc */

undefined4 FUN_8035c5fc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_18 [2];

  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)FUN_8035f73c(7);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = 1;
    puVar1[1] = param_1;
    FUN_8035db68(puVar1);
    FUN_803607b0(param_1[4],0);
    FUN_8035f810(7,puVar1);
    if (param_1[5] != 0) {
      while (iVar2 = FUN_80367524(param_1[5],local_18,1), iVar2 != -1) {
        if (*param_1 == 0) {
          FUN_8036036c(local_18[0]);
        }
        else {
          FUN_8035c1d8(local_18[0]);
        }
      }
      FUN_803673ac(param_1[5]);
      param_1[5] = 0;
    }
    if (param_1[6] != 0) {
      while (iVar2 = FUN_80367524(param_1[6],local_18,1), iVar2 != -1) {
        FUN_8035c5fc(local_18[0]);
      }
      FUN_803673ac(param_1[6]);
      param_1[6] = 0;
    }
    FUN_803673ac(param_1[4]);
    param_1[4] = 0;
    if (param_1[7] != 0) {
      FUN_80367800(param_1[7]);
    }
    FUN_8035f78c(6,param_1);
  }
  return 0;
}


/* 0x8035c75c */

undefined4 FUN_8035c75c(undefined4 *param_1)

{
  return *param_1;
}


/* 0x8035c768 */

undefined4 FUN_8035c768(uint *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 uVar1;

  if (*param_1 == 0) {
    if (param_1[2] == 0) {
      return 0xfffffffa;
    }
    FUN_805e4eb0(param_2,param_1[2] + 0x18,4);
    uVar1 = *(undefined2 *)(param_1[2] + 0x1c);
  }
  else {
    if (3 < *param_1) goto LAB_8035c7fc;
    if (param_1[2] == 0) {
      return 0xfffffffa;
    }
    if ((*(byte *)(param_1[2] + 0x10) & 4) == 0) {
      return 0xfffffffa;
    }
    FUN_805e4eb0(param_2,param_1[2] + 8,4);
    uVar1 = *(undefined2 *)(param_1[2] + 0xe);
  }
  *param_3 = uVar1;
LAB_8035c7fc:
  *(undefined1 *)(param_1 + 3) = 0;
  return 0;
}


/* 0x8035c81c */

undefined4 FUN_8035c81c(uint *param_1,int *param_2,undefined2 *param_3)

{
  undefined2 uVar1;

  if (*param_1 == 0) {
    *param_2 = param_1[2] + 0xc;
    uVar1 = *(undefined2 *)(param_1[2] + 0x10);
  }
  else {
    if (3 < *param_1) goto LAB_8035c868;
    *param_2 = param_1[2] + 4;
    uVar1 = *(undefined2 *)(param_1[2] + 0xc);
  }
  *param_3 = uVar1;
LAB_8035c868:
  *(undefined1 *)(param_1 + 3) = 0;
  return 0;
}


/* 0x8035c874 */

int FUN_8035c874(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = -7;
  }
  else {
    if ((*param_1 != 0) && (param_1[5] == 0)) {
      iVar1 = FUN_80367324();
      param_1[5] = iVar1;
      if (param_1[5] == 0) {
        return -1;
      }
    }
    puVar2 = (undefined4 *)FUN_8035f73c(7);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_1 + 3) = 0xff;
      iVar1 = -1;
    }
    else {
      *puVar2 = 2;
      puVar2[1] = param_1;
      puVar2[3] = param_2;
      *(undefined2 *)(puVar2 + 4) = param_3;
      FUN_8035db68(puVar2);
      FUN_803607b0(param_1[4],0);
      FUN_8035f810(7,puVar2);
      iVar1 = (int)*(char *)(param_1 + 3);
    }
  }
  return iVar1;
}


/* 0x8035c958 */

int FUN_8035c958(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    iVar1 = -7;
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar2 = FUN_80367324();
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      if (*(int *)(param_1 + 0x14) == 0) {
        return -1;
      }
    }
    puVar3 = (undefined4 *)FUN_8035f73c(7);
    if (puVar3 == (undefined4 *)0x0) {
      iVar1 = -1;
    }
    else {
      *puVar3 = 3;
      puVar3[1] = param_1;
      puVar3[3] = param_2;
      *(undefined2 *)(puVar3 + 4) = param_3;
      FUN_8035db68(puVar3);
      FUN_803607b0(*(undefined4 *)(param_1 + 0x10),0);
      FUN_8035f810(7,puVar3);
      iVar1 = (int)*(char *)(param_1 + 0xc);
    }
  }
  return iVar1;
}


/* 0x8035ca28 */

int FUN_8035ca28(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    iVar1 = -7;
  }
  else {
    puVar2 = (undefined4 *)FUN_8035f73c(7);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = -1;
    }
    else {
      *puVar2 = 4;
      puVar2[1] = param_1;
      FUN_8035db68(puVar2);
      FUN_803607b0(*(undefined4 *)(param_1 + 0x10),0);
      FUN_8035f810(7,puVar2);
      iVar1 = (int)*(char *)(param_1 + 0xc);
    }
  }
  return iVar1;
}


/* 0x8035cab4 */

int FUN_8035cab4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    iVar1 = -7;
  }
  else {
    if (*(int *)(param_1 + 0x18) == 0) {
      uVar2 = FUN_80367324();
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      if (*(int *)(param_1 + 0x18) == 0) {
        return -1;
      }
    }
    puVar3 = (undefined4 *)FUN_8035f73c(7);
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined1 *)(param_1 + 0xc) = 0xff;
      iVar1 = -1;
    }
    else {
      *puVar3 = 5;
      puVar3[1] = param_1;
      FUN_8035db68(puVar3);
      FUN_803607b0(*(undefined4 *)(param_1 + 0x10),0);
      FUN_8035f810(7,puVar3);
      iVar1 = (int)*(char *)(param_1 + 0xc);
    }
  }
  return iVar1;
}


/* 0x8035cb6c */

undefined4 FUN_8035cb6c(int param_1)

{
  undefined4 local_10 [2];

  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    FUN_803607b0(*(undefined4 *)(param_1 + 0x18),local_10);
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x28))(param_1,1,0);
    }
  }
  return local_10[0];
}


/* 0x8035cbc8 */

int * FUN_8035cbc8(int *param_1)

{
  undefined1 uVar3;
  undefined4 *puVar1;
  undefined2 uVar2;
  short sVar4;
  int local_18;
  int *local_14;

  if (param_1 != (int *)0x0) {
    uVar3 = 0xfa;
    if (param_1[5] != 0) {
      if (*(char *)(param_1 + 3) != '\0') {
        return (int *)0x0;
      }
      if (*param_1 != 0) {
        FUN_803607b0(param_1[5],&local_14);
        *(short *)(param_1 + 9) = *(short *)(param_1 + 9) - *(short *)(*local_14 + 8);
        if (param_1[10] != 0) {
          (*(code *)param_1[10])(param_1,1,*(undefined2 *)(*local_14 + 8));
        }
        return local_14;
      }
      uVar3 = 0xfa;
      if (*(int *)(param_1[2] + 0x14) != 1) {
        local_14 = (int *)FUN_8035f73c(5);
        if (local_14 != (int *)0x0) {
          FUN_803607b0(param_1[5],&local_18);
          if (local_18 == 0) {
            sVar4 = 0;
          }
          else {
            sVar4 = *(short *)(local_18 + 8);
            *(short *)(param_1 + 9) = *(short *)(param_1 + 9) - sVar4;
          }
          if (param_1[10] != 0) {
            (*(code *)param_1[10])(param_1,1,sVar4);
          }
          if (local_18 == 0) {
            FUN_8035f810(5,local_14);
            FUN_803673ac(param_1[5]);
            param_1[5] = 0;
            return (int *)0x0;
          }
          *local_14 = local_18;
          local_14[1] = local_18;
          *(undefined2 *)(local_14 + 3) = 0;
          local_14[2] = 0;
          puVar1 = (undefined4 *)FUN_8035f73c(7);
          if (puVar1 == (undefined4 *)0x0) {
            *(undefined1 *)(param_1 + 3) = 0xff;
            return local_14;
          }
          *puVar1 = 8;
          puVar1[1] = param_1;
          uVar2 = 1;
          if (local_14 != (int *)0x0) {
            uVar2 = *(undefined2 *)(*local_14 + 8);
          }
          *(undefined2 *)(puVar1 + 3) = uVar2;
          FUN_8035db68(puVar1);
          FUN_803607b0(param_1[4],0);
          FUN_8035f810(7,puVar1);
          return local_14;
        }
        uVar3 = 0xff;
      }
    }
    *(undefined1 *)(param_1 + 3) = uVar3;
  }
  return (int *)0x0;
}


/* 0x8035cd90 */

int FUN_8035cd90(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    iVar1 = -7;
  }
  else {
    if (*(char *)(param_1 + 0xc) == '\0') {
      puVar2 = (undefined4 *)FUN_8035f73c(7);
      if (puVar2 == (undefined4 *)0x0) {
        *(undefined1 *)(param_1 + 0xc) = 0xff;
        return -1;
      }
      *puVar2 = 7;
      puVar2[1] = param_1;
      puVar2[3] = *param_2;
      FUN_8035db68(puVar2);
      FUN_803607b0(*(undefined4 *)(param_1 + 0x10),0);
      FUN_8035f810(7,puVar2);
    }
    iVar1 = (int)*(char *)(param_1 + 0xc);
  }
  return iVar1;
}


/* 0x8035ce44 */

int FUN_8035ce44(int *param_1,int param_2,ushort param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  ushort uVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = -7;
  }
  else {
    if (*(char *)(param_1 + 3) == '\0') {
      if (param_1[7] == 0) {
        iVar1 = FUN_80367658(0);
        param_1[7] = iVar1;
        if (param_1[7] == 0) {
          return -1;
        }
      }
      puVar2 = (undefined4 *)FUN_8035f73c(7);
      if (puVar2 == (undefined4 *)0x0) {
        *(undefined1 *)(param_1 + 3) = 0xff;
        return -1;
      }
      *puVar2 = 9;
      puVar2[1] = param_1;
      param_1[1] = 1;
      while ((*(char *)(param_1 + 3) == '\0' && (param_3 != 0))) {
        puVar2[3] = param_2;
        *(undefined1 *)((int)puVar2 + 0x12) = param_4;
        if (*param_1 == 0) {
          if ((*(short *)(param_1[2] + 0x6a) == 0) &&
             (FUN_803608b8(param_1[7]), *(char *)(param_1 + 3) != '\0')) break;
          if (param_3 <= *(ushort *)(param_1[2] + 0x6a)) goto LAB_8035cf5c;
          uVar3 = *(ushort *)(param_1[2] + 0x6a);
        }
        else {
LAB_8035cf5c:
          uVar3 = param_3;
        }
        *(ushort *)(puVar2 + 4) = uVar3;
        FUN_8035db68(puVar2);
        FUN_803607b0(param_1[4],0);
        if (*(char *)(param_1 + 3) == '\0') {
          param_2 = param_2 + (uint)uVar3;
          param_3 = param_3 - uVar3;
        }
        else {
          if (*(char *)(param_1 + 3) != -1) break;
          *(undefined1 *)(param_1 + 3) = 0;
          FUN_803608b8(param_1[7]);
        }
      }
      FUN_8035f810(7,puVar2);
      param_1[1] = 0;
      if (param_1[7] != 0) {
        FUN_80367800(param_1[7]);
        param_1[7] = 0;
      }
    }
    iVar1 = (int)*(char *)(param_1 + 3);
  }
  return iVar1;
}


/* 0x8035d020 */

int FUN_8035d020(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    iVar1 = -7;
  }
  else {
    puVar2 = (undefined4 *)FUN_8035f73c(7);
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined1 *)(param_1 + 0xc) = 0xff;
      iVar1 = -1;
    }
    else {
      *(undefined4 *)(param_1 + 4) = 5;
      while( true ) {
        *puVar2 = 10;
        puVar2[1] = param_1;
        FUN_8035db68(puVar2);
        FUN_803607b0(*(undefined4 *)(param_1 + 0x10),0);
        if ((*(char *)(param_1 + 0xc) != -1) || (*(int *)(param_1 + 0x1c) == 0)) break;
        FUN_803608b8(*(undefined4 *)(param_1 + 0x1c));
      }
      *(undefined4 *)(param_1 + 4) = 0;
      FUN_8035f810(7,puVar2);
      iVar1 = (int)*(char *)(param_1 + 0xc);
    }
  }
  return iVar1;
}


/* 0x8035d110 */

undefined4 FUN_8035d110(int param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  undefined4 uVar1;
  short sVar2;

  if (param_1 == 0) {
    FUN_8036036c(param_3);
    uVar1 = 0xfffffff9;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined1 *)(param_1 + 0xc) = param_4;
      sVar2 = 0;
      if (param_3 != 0) {
        sVar2 = *(short *)(param_3 + 8);
        *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + sVar2;
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        (**(code **)(param_1 + 0x28))(param_1,0,sVar2);
      }
      FUN_80367424(*(undefined4 *)(param_1 + 0x14),param_3);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8035d1a4 */

undefined4 FUN_8035d1a4(int param_1)

{
  if ((param_1 != 0) &&
     (((*(int *)(param_1 + 4) == 1 || (*(int *)(param_1 + 4) == 5)) &&
      (*(int *)(param_1 + 0x1c) != 0)))) {
    FUN_803677e0(*(undefined4 *)(param_1 + 0x1c));
  }
  return 0;
}


/* 0x8035d1fc */

undefined4 FUN_8035d1fc(int param_1,undefined4 param_2,undefined2 param_3)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_803677e0(*(undefined4 *)(param_1 + 0x1c));
    }
    if ((*(int *)(param_1 + 0x28) != 0) && (0x400 < *(ushort *)(*(int *)(param_1 + 8) + 0x6a))) {
      (**(code **)(param_1 + 0x28))(param_1,2,param_3);
    }
  }
  return 0;
}


/* 0x8035d280 */

void FUN_8035d280(int param_1,undefined1 param_2)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = param_2;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x28))(param_1,0,0);
    }
    FUN_80367424(*(undefined4 *)(param_1 + 0x14),0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_80367424(*(undefined4 *)(param_1 + 0x10),0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    if (*(int *)(param_1 + 0x28) != 0) {
      (**(code **)(param_1 + 0x28))(param_1,0,0);
    }
    FUN_80367424(*(undefined4 *)(param_1 + 0x18),0);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_803677e0(*(undefined4 *)(param_1 + 0x1c));
  }
  return;
}


/* 0x8035d344 */

void FUN_8035d344(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 8);
  FUN_80361e5c(uVar1,param_1);
  FUN_80361e68(uVar1,FUN_8035d110);
  FUN_80361e74(uVar1,FUN_8035d1fc);
  FUN_80361e8c(uVar1,FUN_8035d1a4,4);
  FUN_80361e80(uVar1,FUN_8035d280);
  return;
}


/* 0x8035d3b8 */

undefined4 FUN_8035d3b8(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_8035f73c(6);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[2] = param_2;
    FUN_8035d344(puVar1);
    uVar2 = FUN_80367324();
    puVar1[5] = uVar2;
    if (puVar1[5] != 0) {
      uVar2 = FUN_80367324(6);
      puVar1[4] = uVar2;
      if (puVar1[4] == 0) {
        uVar3 = puVar1[5];
      }
      else {
        uVar2 = FUN_80367658(0);
        puVar1[7] = uVar2;
        if (puVar1[7] != 0) {
          puVar1[6] = 0;
          *(undefined1 *)(puVar1 + 3) = param_3;
          if (*(int *)(param_1 + 0x28) != 0) {
            (**(code **)(param_1 + 0x28))(param_1,0,0);
            puVar1[10] = *(undefined4 *)(param_1 + 0x28);
            puVar1[8] = 0xffffffff;
          }
          FUN_80367424(uVar3,puVar1);
          return 0;
        }
        FUN_803673ac(puVar1[5]);
        uVar3 = puVar1[4];
      }
      FUN_803673ac(uVar3);
    }
    FUN_8035f78c(6,puVar1);
  }
  return 0xffffffff;
}


/* 0x8035d504 */

void FUN_8035d504(int *param_1)

{
  char cVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if ((piVar2[2] != 0) && (*piVar2 == 0)) {
    if (*(int *)(piVar2[2] + 0x14) == 1) {
      FUN_80361e5c(piVar2[2],0);
      FUN_80361e9c(*(undefined4 *)(*param_1 + 8),0);
      FUN_80360d60(*(undefined4 *)(*param_1 + 8));
    }
    else {
      FUN_80361e5c(piVar2[2],0);
      FUN_80361e74(*(undefined4 *)(*param_1 + 8),0);
      FUN_80361e68(*(undefined4 *)(*param_1 + 8),0);
      FUN_80361e8c(*(undefined4 *)(*param_1 + 8),0,0);
      FUN_80361e80(*(undefined4 *)(*param_1 + 8),0);
      cVar1 = FUN_80360d60(*(undefined4 *)(*param_1 + 8));
      if (cVar1 != '\0') {
        FUN_80360e9c(*(undefined4 *)(*param_1 + 8));
      }
    }
  }
  if (*(int *)(*param_1 + 0x28) != 0) {
    (**(code **)(*param_1 + 0x28))(*param_1,0,0);
    (**(code **)(*param_1 + 0x28))(*param_1,2,0);
  }
  if (*(int *)(*param_1 + 0x10) != 0) {
    FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  }
  return;
}


/* 0x8035d660 */

void FUN_8035d660(int *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;

  if ((((int *)*param_1)[2] == 0) && (*(int *)*param_1 == 0)) {
    uVar1 = FUN_80361e3c();
    *(undefined4 *)(*param_1 + 8) = uVar1;
    FUN_8035d344(*param_1);
  }
  if (*(int *)*param_1 == 0) {
    uVar2 = FUN_80361098(((int *)*param_1)[2],param_1[2],*(undefined2 *)(param_1 + 3));
    *(undefined1 *)(*param_1 + 0xc) = uVar2;
  }
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035d6f8 */

undefined4 FUN_8035d6f8(int *param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0xfffffff9;
  }
  else {
    *(char *)(param_1 + 3) = param_3;
    if ((*param_1 == 0) && (param_3 == '\0')) {
      FUN_8035d344(param_1);
    }
    FUN_80367424(param_1[4],0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8035d75c */

void FUN_8035d75c(int *param_1)

{
  undefined4 uVar1;

  if ((((int *)*param_1)[2] == 0) && (*(int *)*param_1 == 0)) {
    uVar1 = FUN_80361e3c();
    *(undefined4 *)(*param_1 + 8) = uVar1;
    if (*(int *)(*param_1 + 8) == 0) {
      *(undefined1 *)(*param_1 + 0xc) = 0xff;
      FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
      return;
    }
  }
  if (*(int *)*param_1 == 0) {
    FUN_8035d344(*param_1);
    FUN_80361594(*(undefined4 *)(*param_1 + 8),param_1[2],*(undefined2 *)(param_1 + 3),FUN_8035d6f8)
    ;
  }
  return;
}


/* 0x8035d814 */

void FUN_8035d814(int *param_1)

{
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035d840 */

void FUN_8035d840(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if ((piVar2[2] == 0) || (*piVar2 != 0)) goto LAB_8035d8f4;
  uVar1 = FUN_80361320(piVar2[2]);
  *(undefined4 *)(*param_1 + 8) = uVar1;
  iVar3 = *param_1;
  if (*(int *)(iVar3 + 8) == 0) {
LAB_8035d8bc:
    *(undefined1 *)(iVar3 + 0xc) = 0xff;
  }
  else {
    if (*(int *)(iVar3 + 0x18) == 0) {
      uVar1 = FUN_80367324();
      *(undefined4 *)(*param_1 + 0x18) = uVar1;
      iVar3 = *param_1;
      if (*(int *)(iVar3 + 0x18) == 0) goto LAB_8035d8bc;
    }
    FUN_80361e5c(*(undefined4 *)(*param_1 + 8),*param_1);
    FUN_80361e9c(*(undefined4 *)(*param_1 + 8),FUN_8035d3b8);
  }
LAB_8035d8f4:
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035d934 */

void FUN_8035d934(int *param_1)

{
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035d96c */

void FUN_8035d96c(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if ((piVar1[2] != 0) && (*piVar1 == 0)) {
    FUN_8036142c(piVar1[2],*(undefined2 *)(param_1 + 2));
  }
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035d9cc */

void FUN_8035d9cc(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)*param_1;
  if ((piVar2[2] != 0) && (*piVar2 == 0)) {
    cVar1 = FUN_8036457c(piVar2[2],param_1[2],*(undefined2 *)(param_1 + 3),
                         *(undefined1 *)((int)param_1 + 0xe));
    if ((cVar1 == '\0') && (*(int *)(*(int *)(*param_1 + 8) + 0x74) == 0)) {
      FUN_80364bf8(*(undefined4 *)(*param_1 + 8));
    }
    *(char *)(*param_1 + 0xc) = cVar1;
    iVar3 = *param_1;
    if (((*(int *)(iVar3 + 0x28) != 0) && (cVar1 == '\0')) &&
       (*(ushort *)(*(int *)(iVar3 + 8) + 0x6a) < 0x401)) {
      (**(code **)(iVar3 + 0x28))(*param_1,3,*(undefined2 *)(param_1 + 3));
    }
  }
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035dab4 */

void FUN_8035dab4(int *param_1)

{
  undefined1 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  uVar1 = 0;
  if ((piVar2[2] != 0) && (*piVar2 == 0)) {
    if (*(int *)(piVar2[2] + 0x14) == 1) {
      uVar1 = FUN_80360d60(piVar2[2]);
    }
    *(undefined1 *)(*param_1 + 0xc) = uVar1;
  }
  FUN_80367424(*(undefined4 *)(*param_1 + 0x10),0);
  return;
}


/* 0x8035db30 */

void FUN_8035db30(int *param_1)

{
  (*(code *)(&PTR_LAB_80836ac0)[*param_1])(param_1 + 1);
  return;
}


/* 0x8035db68 */

void FUN_8035db68(void)

{
  FUN_8035f0a4();
  return;
}


/* 0x8035db90 */

void FUN_8035db90(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f6beeec;
  do {
    FUN_805e5050(&DAT_80941100,0,0x6c);
    FUN_805fa414(iVar1);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x6c;
  } while (iVar2 < 0x14);
  return;
}


/* 0x8035dbf8 */

int * FUN_8035dbf8(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;

  if ((0x13 < param_1) || (piVar2 = (int *)(&DAT_80941100 + param_1 * 0x6c), *piVar2 == 0)) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 9;
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


/* 0x8035dc58 */

int FUN_8035dc58(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (DAT_80836af0 == 0) {
    DAT_80836af0 = FUN_80367658(1);
  }
  iVar4 = 0;
  FUN_803608b8(DAT_80836af0);
  iVar1 = DAT_80836af0;
  piVar3 = (int *)&DAT_80941100;
  iVar2 = 0;
  do {
    if (*piVar3 == 0) {
      *piVar3 = param_1;
      *(undefined4 *)(iVar2 + -0x7f6beefc) = 0;
      *(undefined2 *)(iVar2 + -0x7f6beef8) = 0;
      *(undefined2 *)(iVar2 + -0x7f6beef6) = 0;
      *(undefined2 *)(iVar2 + -0x7f6beef4) = 1;
      *(undefined2 *)(iVar2 + -0x7f6beef2) = 0;
      *(undefined4 *)(iVar2 + -0x7f6beef0) = 0;
      FUN_803677e0(iVar1);
      return iVar4;
    }
    piVar3 = piVar3 + 0x1b;
    iVar4 = iVar4 + 1;
    iVar2 = iVar2 + 0x6c;
  } while (iVar4 < 0x14);
  FUN_803677e0(DAT_80836af0);
  return -1;
}


/* 0x8035dd54 */

int FUN_8035dd54(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  undefined1 local_30;
  undefined1 local_2f;
  undefined2 local_2e;
  uint local_2c;
  undefined2 local_20 [4];

  puVar2 = (undefined4 *)FUN_8035dbf8();
  iVar7 = -1;
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = FUN_8035cb6c(*puVar2);
    FUN_8035c768(iVar3,&local_38,local_20);
    FUN_805e5050(&local_30,0,0x10);
    local_30 = 0x10;
    local_2f = 2;
    local_2e = local_20[0];
    local_2c = (uint)local_35 |
               (uint)local_36 << 8 | (uint)local_37 << 0x10 | (uint)local_38 << 0x18;
    if (0x10 < *param_3) {
      *param_3 = 0x10;
    }
    FUN_805e4eb0(param_2,&local_30,*param_3);
    iVar4 = FUN_8035dc58(iVar3);
    if (iVar4 == -1) {
      FUN_8035c5fc(iVar3);
      puVar2[4] = 0x37;
      puVar5 = (undefined4 *)FUN_805f2470();
      *puVar5 = puVar2[4];
      iVar7 = -1;
    }
    else {
      *(code **)(iVar3 + 0x28) = FUN_8035e810;
      iVar6 = FUN_8035dbf8(iVar4);
      iVar7 = -1;
      if (iVar6 != 0) {
        FUN_803608b8(DAT_80836af0);
        uVar1 = DAT_80836af0;
        *(short *)(iVar6 + 10) = *(short *)(iVar6 + 10) - ((short)*(undefined4 *)(iVar3 + 0x20) + 1)
        ;
        *(int *)(iVar3 + 0x20) = iVar4;
        FUN_803677e0(uVar1);
        *(undefined4 *)(iVar6 + 0x10) = 0;
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = *(undefined4 *)(iVar6 + 0x10);
        iVar7 = iVar4;
      }
    }
  }
  return iVar7;
}


/* 0x8035defc */

undefined4 FUN_8035defc(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar4;
  undefined4 *puVar3;
  int iVar5;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_2 + 4);
    local_18 = (undefined1)((uint)uVar2 >> 0x18);
    local_17 = (undefined1)((uint)uVar2 >> 0x10);
    local_16 = (undefined1)((uint)uVar2 >> 8);
    local_15 = (undefined1)uVar2;
    cVar4 = FUN_8035c874(*puVar1,&local_18,*(undefined2 *)(param_2 + 2));
    iVar5 = (int)cVar4;
    if (iVar5 == 0) {
      puVar1[4] = 0;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0;
    }
    else {
      if (iVar5 < 0xb) {
        uVar2 = *(undefined4 *)(iVar5 * -4 + -0x7f7c9508);
      }
      else {
        uVar2 = 5;
      }
      puVar1[4] = uVar2;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8035dfd0 */

undefined4 FUN_8035dfd0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  if (DAT_80836af0 == 0) {
    DAT_80836af0 = FUN_80367658(1);
  }
  FUN_803608b8(DAT_80836af0);
  puVar2 = (undefined4 *)FUN_8035dbf8(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_803677e0(DAT_80836af0);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_8035c5fc(*puVar2);
    if (puVar2[1] != 0) {
      FUN_8035c1d8(puVar2[1]);
    }
    iVar1 = DAT_80836af0;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    FUN_803677e0(iVar1);
    puVar2[4] = 0;
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = puVar2[4];
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8035e0a4 */

undefined4 FUN_8035e0a4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar4;
  undefined4 *puVar3;
  int iVar5;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(param_2 + 1) == '\0') {
      cVar4 = FUN_8035ca28(*puVar1);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 4);
      local_18 = (undefined1)((uint)uVar2 >> 0x18);
      local_17 = (undefined1)((uint)uVar2 >> 0x10);
      local_16 = (undefined1)((uint)uVar2 >> 8);
      local_15 = (undefined1)uVar2;
      cVar4 = FUN_8035c958(*puVar1,&local_18,*(undefined2 *)(param_2 + 2));
    }
    iVar5 = (int)cVar4;
    if (iVar5 == 0) {
      puVar1[4] = 0;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0;
    }
    else {
      if (iVar5 < 0xb) {
        uVar2 = *(undefined4 *)(iVar5 * -4 + -0x7f7c9508);
      }
      else {
        uVar2 = 5;
      }
      puVar1[4] = uVar2;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8035e198 */

undefined4 FUN_8035e198(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar4;
  undefined4 *puVar3;
  int iVar5;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    cVar4 = FUN_8035cab4(*puVar1);
    iVar5 = (int)cVar4;
    if (iVar5 == 0) {
      puVar1[4] = 0;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0;
    }
    else {
      if (iVar5 < 0xb) {
        uVar2 = *(undefined4 *)(iVar5 * -4 + -0x7f7c9508);
      }
      else {
        uVar2 = 5;
      }
      puVar1[4] = uVar2;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = puVar1[4];
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x8035e23c */

uint FUN_8035e23c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 int *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  undefined2 uVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  undefined1 local_38;
  undefined1 local_37;
  undefined2 local_36;
  uint local_34;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[1] == 0) {
    if ((((param_4 & 0x80) != 0) || ((*(ushort *)((int)puVar1 + 0xe) & 0x4000) != 0)) &&
       (*(short *)((int)puVar1 + 10) == 0)) {
      puVar1[4] = 0x46;
      puVar4 = (undefined4 *)FUN_805f2470();
      *puVar4 = puVar1[4];
      return 0xffffffff;
    }
    iVar6 = FUN_8035cbc8(*puVar1);
    if (iVar6 == 0) {
      puVar1[4] = 0;
      puVar4 = (undefined4 *)FUN_805f2470();
      *puVar4 = puVar1[4];
      return 0;
    }
  }
  else {
    iVar6 = puVar1[1];
  }
  iVar2 = FUN_8035c3c8(iVar6);
  uVar7 = iVar2 - (uint)*(ushort *)(puVar1 + 2);
  if ((int)(uVar7 & 0xffff) < (int)param_3) {
    param_3 = uVar7;
  }
  FUN_8035c444(iVar6,param_2,param_3 & 0xffff,*(undefined2 *)(puVar1 + 2));
  if (param_5 != 0 && param_6 != (int *)0x0) {
    pbVar3 = (byte *)FUN_8035c520(iVar6);
    uVar5 = FUN_8035c52c(iVar6);
    FUN_805e5050(&local_38,0,0x10);
    local_38 = 0x10;
    local_37 = 2;
    local_34 = (uint)pbVar3[3] |
               (uint)pbVar3[2] << 8 | (uint)pbVar3[1] << 0x10 | (uint)*pbVar3 << 0x18;
    if (0x10 < *param_6) {
      *param_6 = 0x10;
    }
    local_36 = uVar5;
    FUN_805e4eb0(param_5,&local_38,*param_6);
  }
  iVar2 = FUN_8035c75c(*puVar1);
  if ((iVar2 == 0) && (0 < (int)((uVar7 & 0xffff) - (param_3 & 0xffff)))) {
    puVar1[1] = iVar6;
    *(short *)(puVar1 + 2) = *(short *)(puVar1 + 2) + (short)param_3;
  }
  else {
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    FUN_8035c1d8(iVar6);
  }
  puVar1[4] = 0;
  puVar4 = (undefined4 *)FUN_805f2470();
  *puVar4 = puVar1[4];
  return param_3 & 0xffff;
}


/* 0x8035e48c */

void FUN_8035e48c(void)

{
  FUN_8035e23c();
  return;
}


/* 0x8035e4b4 */

void FUN_8035e4b4(void)

{
  FUN_8035e23c();
  return;
}


/* 0x8035e4d8 */

uint FUN_8035e4d8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar5;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_8035c75c(*puVar1);
  if (iVar2 == 0) {
    if (0xfffe < (int)param_3) {
      param_3 = 0xffff;
    }
    cVar5 = FUN_8035ce44(*puVar1,param_2,param_3 & 0xffff,1);
  }
  else if (iVar2 == 1) {
    iVar2 = FUN_8035c1a0();
    if (iVar2 == 0) {
      uVar3 = 0x37;
      goto LAB_8035e5cc;
    }
    FUN_8035c2ec(iVar2,param_2,param_3 & 0xffff);
    cVar5 = FUN_8035cd90(*puVar1,iVar2);
    FUN_8035c1d8(iVar2);
  }
  else {
    cVar5 = -8;
  }
  iVar2 = (int)cVar5;
  if (iVar2 == 0) {
    puVar1[4] = 0;
    puVar4 = (undefined4 *)FUN_805f2470();
    *puVar4 = puVar1[4];
    return param_3;
  }
  if (iVar2 < 0xb) {
    uVar3 = *(undefined4 *)(iVar2 * -4 + -0x7f7c9508);
  }
  else {
    uVar3 = 5;
  }
LAB_8035e5cc:
  puVar1[4] = uVar3;
  puVar4 = (undefined4 *)FUN_805f2470();
  *puVar4 = puVar1[4];
  return 0xffffffff;
}


/* 0x8035e620 */

undefined4
FUN_8035e620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 auStack_30 [8];
  undefined2 local_28 [4];

  puVar1 = (undefined4 *)FUN_8035dbf8();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    cVar3 = FUN_8035c768(*puVar1,auStack_30,local_28);
    uVar2 = *(undefined4 *)(param_5 + 4);
    local_38 = (undefined1)((uint)uVar2 >> 0x18);
    local_37 = (undefined1)((uint)uVar2 >> 0x10);
    local_36 = (undefined1)((uint)uVar2 >> 8);
    local_35 = (undefined1)uVar2;
    FUN_8035c958(*puVar1,&local_38,*(undefined2 *)(param_5 + 2));
    uVar2 = FUN_8035e4d8(param_1,param_2,param_3,param_4);
    if (cVar3 == '\0') {
      FUN_8035c958(*puVar1,auStack_30,local_28[0]);
    }
    else {
      FUN_8035ca28(*puVar1);
    }
  }
  return uVar2;
}


/* 0x8035e724 */

int FUN_8035e724(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if (param_2 == 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if (param_2 != 2) {
      puVar3 = (undefined4 *)FUN_805f2470(1);
      uVar4 = 0x16;
      goto LAB_8035e7d0;
    }
  }
  iVar1 = FUN_8035c5cc(uVar4,FUN_8035e810);
  if (iVar1 != 0) {
    iVar2 = FUN_8035dc58(iVar1);
    if (iVar2 != -1) {
      *(int *)(iVar1 + 0x20) = iVar2;
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 0;
      return iVar2;
    }
    FUN_8035c5fc(iVar1);
  }
  puVar3 = (undefined4 *)FUN_805f2470();
  uVar4 = 0x37;
LAB_8035e7d0:
  *puVar3 = uVar4;
  return -1;
}


/* 0x8035e7f0 */

void FUN_8035e7f0(void)

{
  FUN_8035e4d8();
  return;
}


/* 0x8035e810 */

void FUN_8035e810(int param_1,int param_2)

{
  int iVar1;
  short sVar3;
  int iVar2;
  int iVar4;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) < 0) {
    if (param_2 == 0) {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      return;
    }
    return;
  }
  iVar1 = FUN_8035dbf8(*(int *)(param_1 + 0x20));
  if (iVar1 == 0) {
    return;
  }
  if (DAT_80836af4 == 0) {
    DAT_80836af4 = FUN_80367658(1);
  }
  FUN_803608b8(DAT_80836af4);
  if (param_2 == 1) {
    sVar3 = *(short *)(iVar1 + 10) + -1;
  }
  else {
    if (param_2 != 0) {
      if (param_2 == 2) {
        *(undefined2 *)(iVar1 + 0xc) = 1;
      }
      else if (param_2 == 3) {
        *(undefined2 *)(iVar1 + 0xc) = 0;
      }
      goto LAB_8035e900;
    }
    sVar3 = *(short *)(iVar1 + 10) + 1;
  }
  *(short *)(iVar1 + 10) = sVar3;
LAB_8035e900:
  iVar4 = iVar1 + 0x14;
  FUN_803677e0(DAT_80836af4);
  iVar2 = FUN_805fa44c(iVar4);
  if (iVar2 != 0) {
    if (*(short *)(iVar1 + 10) != 0) {
      FUN_805fa1b4(iVar4,0);
    }
    if (*(short *)(iVar1 + 0xc) != 0) {
      FUN_805fa1b4(iVar4,1);
    }
  }
  return;
}


/* 0x8035e960 */

void FUN_8035e960(int param_1)

{
  if (DAT_80836af4 == 0) {
    DAT_80836af4 = FUN_80367658(1);
  }
  if (param_1 == 0) {
    FUN_803677e0(DAT_80836af4);
  }
  else {
    FUN_803608b8(DAT_80836af4);
  }
  return;
}


/* 0x8035e9d0 */

void FUN_8035e9d0(void)

{
  FUN_8035dfd0();
  return;
}


/* 0x8035e9f0 */

undefined4 FUN_8035e9f0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26 [2];
  uint local_24;
  byte local_18;
  byte local_17;
  byte local_16;
  byte local_15;

  puVar1 = (undefined4 *)FUN_8035dbf8();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5050(&local_28,0,0x10);
    local_28 = 0x10;
    local_27 = 2;
    FUN_8035c768(*puVar1,&local_18,local_26);
    local_24 = (uint)local_15 |
               (uint)local_16 << 8 | (uint)local_17 << 0x10 | (uint)local_18 << 0x18;
    if (0x10 < *param_3) {
      *param_3 = 0x10;
    }
    FUN_805e4eb0(param_2,&local_28,*param_3);
    puVar1[4] = 0;
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = puVar1[4];
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8035eadc */

undefined4 FUN_8035eadc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26 [2];
  uint local_24;
  byte *local_18 [2];

  puVar1 = (undefined4 *)FUN_8035dbf8();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5050(&local_28,0,0x10);
    local_28 = 0x10;
    local_27 = 2;
    FUN_8035c81c(*puVar1,local_18,local_26);
    local_24 = (uint)local_18[0][3] |
               (uint)local_18[0][2] << 8 | (uint)local_18[0][1] << 0x10 | (uint)*local_18[0] << 0x18
    ;
    if (0x10 < *param_3) {
      *param_3 = 0x10;
    }
    FUN_805e4eb0(param_2,&local_28,*param_3);
    puVar1[4] = 0;
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = puVar1[4];
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8035ebcc */

int FUN_8035ebcc(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0x47;
  iVar1 = FUN_8035dbf8();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    if ((((param_2 == 0xffff) && (param_3 == 0x1007)) &&
        (iVar3 = 0x16, param_4 != (undefined4 *)0x0 && param_5 != (int *)0x0)) &&
       (iVar3 = 0x16, *param_5 == 4)) {
      iVar3 = 0;
      *param_4 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    *(int *)(iVar1 + 0x10) = iVar3;
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = -(uint)(iVar3 != 0);
  }
  return iVar1;
}


/* 0x8035ec9c */

int FUN_8035ec9c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  iVar1 = FUN_8035dbf8();
  uVar3 = 0x47;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    if (param_2 == 0xffff) {
      uVar3 = -(uint)(param_3 != 4) & 0x47;
    }
    *(uint *)(iVar1 + 0x10) = uVar3;
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = *(undefined4 *)(iVar1 + 0x10);
    iVar1 = -(uint)(uVar3 != 0);
  }
  return iVar1;
}


/* 0x8035ed28 */

undefined4 FUN_8035ed28(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  ushort uVar4;
  int *piVar3;

  piVar1 = (int *)FUN_8035dbf8();
  if (piVar1 != (int *)0x0) {
    if (param_2 == 1) {
      if (param_3 != (int *)0x0) {
        *(undefined2 *)param_3 = *(undefined2 *)(*piVar1 + 0x24);
        goto LAB_8035edbc;
      }
      iVar2 = 0x16;
    }
    else {
      iVar2 = 0x47;
      if (param_2 == 0x10) {
        if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
          uVar4 = *(ushort *)((int)piVar1 + 0xe) & 0xbfff;
        }
        else {
          uVar4 = *(ushort *)((int)piVar1 + 0xe) | 0x4000;
        }
        *(ushort *)((int)piVar1 + 0xe) = uVar4;
LAB_8035edbc:
        piVar1[4] = 0;
        piVar3 = (int *)FUN_805f2470();
        *piVar3 = piVar1[4];
        return 0;
      }
    }
    piVar1[4] = iVar2;
    piVar3 = (int *)FUN_805f2470();
    *piVar3 = piVar1[4];
  }
  return 0xffffffff;
}


/* 0x8035ee10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035ee10(void)

{
  FUN_8035f490();
  FUN_80360cd8();
  if ((_DAT_8091da8c == 0) && (_DAT_8091daa0 == 0)) {
    DAT_80836b34 = 0;
  }
  else {
    FUN_803609ac(100,FUN_8035ee10,0);
  }
  FUN_8035f4b8();
  return;
}


/* 0x8035ee80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035ee80(void)

{
  if ((DAT_80836b34 == 0) && ((_DAT_8091da8c != 0 || (_DAT_8091daa0 != 0)))) {
    DAT_80836b34 = 1;
    FUN_803609ac(100,FUN_8035ee10,0);
  }
  return;
}


/* 0x8035eee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035eee0(void)

{
  int iVar1;
  int *local_10 [2];

  FUN_80365590();
  FUN_80360ca0();
  if (DAT_80836b30 != (code *)0x0) {
    (*DAT_80836b30)(_DAT_80941970);
  }
  do {
    FUN_803607b0(_DAT_80941974,local_10);
    FUN_8035f490();
    iVar1 = *local_10[0];
    if (iVar1 == 1) {
      FUN_80365674(local_10[0][2],local_10[0][3]);
    }
    else if (iVar1 == 0) {
      FUN_8035db30(local_10[0][2]);
    }
    else if (iVar1 == 2) {
      (*(code *)local_10[0][2])(local_10[0][3]);
    }
    FUN_8035f810(8,local_10[0]);
    FUN_8035f4b8();
  } while( true );
}


/* 0x8035efc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8035efc4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_8035f73c(8);
  uVar2 = _DAT_80941974;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8036036c(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 1;
    puVar1[2] = param_1;
    puVar1[3] = param_2;
    FUN_80367424(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8035f038 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8035f038(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_8035f73c(8);
  uVar2 = _DAT_80941974;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = 2;
    puVar1[2] = param_1;
    puVar1[3] = param_2;
    FUN_80367424(uVar2);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8035f0a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035f0a4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_8035f73c(8);
  uVar1 = _DAT_80941974;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_8035f78c(7,param_1);
  }
  else {
    *puVar2 = 0;
    puVar2[2] = param_1;
    FUN_80367424(uVar1);
  }
  return;
}


/* 0x8035f104 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035f104(undefined4 param_1,undefined4 param_2)

{
  DAT_80836b30 = param_1;
  _DAT_80941970 = param_2;
  _DAT_80941974 = FUN_80367324();
  FUN_80367270(FUN_8035eee0,0,1);
  return;
}


/* 0x8035f150 */

uint FUN_8035f150(ushort *param_1,int param_2)

{
  uint uVar1;

  uVar1 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    uVar1 = *param_1 + uVar1;
    param_1 = param_1 + 1;
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (uint)*(byte *)param_1 * 0x100;
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  if ((uVar1 & 0xffff0000) != 0) {
    uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  }
  return uVar1 & 0xffff;
}


/* 0x8035f1b8 */

uint FUN_8035f1b8(int *param_1,byte *param_2,byte *param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;

  uVar2 = 0;
  cVar3 = '\0';
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    uVar1 = FUN_8035f150(param_1[1],*(undefined2 *)((int)param_1 + 10));
    for (uVar2 = uVar2 + (uVar1 & 0xffff); uVar2 >> 0x10 != 0;
        uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10)) {
    }
    if ((*(ushort *)((int)param_1 + 10) & 1) != 0) {
      cVar3 = '\x01' - cVar3;
      uVar2 = (uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8;
    }
  }
  if (cVar3 != '\0') {
    uVar2 = (uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8;
  }
  for (uVar2 = (uint)param_5 +
               uVar2 + *(ushort *)(param_2 + 2) +
               (((uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18) >> 0x10) +
               (uint)*(ushort *)(param_3 + 2) +
               (((uint)param_3[1] << 0x10 | (uint)*param_3 << 0x18) >> 0x10) + (param_4 & 0xff);
      uVar2 >> 0x10 != 0; uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10)) {
  }
  return ~uVar2 & 0xffff;
}


/* 0x8035f380 */

ushort FUN_8035f380(undefined4 param_1,undefined2 param_2)

{
  ushort uVar1;

  uVar1 = FUN_8035f150(param_1,param_2);
  return ~uVar1;
}


/* 0x8035f3c0 */

uint FUN_8035f3c0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;

  uVar2 = 0;
  cVar3 = '\0';
  for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
    uVar1 = FUN_8035f150(param_1[1],*(undefined2 *)((int)param_1 + 10));
    for (uVar2 = uVar2 + (uVar1 & 0xffff); uVar2 >> 0x10 != 0;
        uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10)) {
    }
    if ((*(ushort *)((int)param_1 + 10) & 1) != 0) {
      cVar3 = '\x01' - cVar3;
      uVar2 = uVar2 & 0xffff;
    }
  }
  if (cVar3 != '\0') {
    uVar2 = (uVar2 & 0xff) << 8 | (uVar2 & 0xff00) >> 8;
  }
  return ~uVar2 & 0xffff;
}


/* 0x8035f490 */

void FUN_8035f490(void)

{
  FUN_80621c94(DAT_80836b40,0xffffffff);
  return;
}


/* 0x8035f4b8 */

void FUN_8035f4b8(void)

{
  FUN_80621a38(DAT_80836b40);
  return;
}


/* 0x8035f4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035f4e0(void)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int *piVar7;
  int *piVar8;

  uVar6 = 0;
  uVar2 = 0;
  do {
    iVar4 = uVar2 * 8;
    *(undefined2 *)(iVar4 + -0x7f51d8ca) = 0;
    *(undefined2 *)(iVar4 + -0x7f51d8cc) = 0;
    *(undefined2 *)(iVar4 + -0x7f51d8ce) = 0;
    uVar6 = uVar6 + 1;
    *(undefined2 *)(iVar4 + -0x7f51d8d0) = (&DAT_806af944)[uVar2];
    uVar2 = (uint)uVar6;
  } while (uVar6 < 10);
  piVar7 = (int *)&DAT_809419a8;
  uVar6 = 0;
  uVar2 = 0;
  do {
    uVar1 = (&DAT_806af930)[uVar2];
    puVar3 = &DAT_806af944 + uVar2;
    if (*puVar3 == 0) {
      *(undefined4 *)(uVar2 * 4 + -0x7f6be680) = 0;
    }
    else {
      *(int **)(uVar2 * 4 + -0x7f6be680) = piVar7;
      uVar5 = 0;
      piVar8 = piVar7;
      if (*puVar3 != 0) {
        while( true ) {
          *piVar8 = (int)piVar8 + (uVar1 + 4 & 0xffff);
          piVar7 = (int *)*piVar8;
          uVar5 = uVar5 + 1;
          if (*puVar3 <= uVar5) break;
          piVar8 = piVar7;
        }
      }
      *piVar8 = 0;
    }
    uVar6 = uVar6 + 1;
    uVar2 = (uint)uVar6;
  } while (uVar6 < 10);
  _DAT_80943dfc = FUN_80367658(1);
  DAT_80836b40 = FUN_80611ff8(0xd);
  return;
}


/* 0x8035f63c */

undefined4 * FUN_8035f63c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  FUN_8035f490();
  puVar1 = (undefined4 *)(param_1 * 4 + -0x7f6be680);
  puVar3 = (undefined4 *)*puVar1;
  if (puVar3 == (undefined4 *)0x0) {
    *(short *)(param_1 * 8 + -0x7f51d8ca) = *(short *)(param_1 * 8 + -0x7f51d8ca) + 1;
    FUN_8035f4b8();
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = *puVar3;
    iVar2 = param_1 * 8;
    *puVar3 = 0;
    *(short *)(iVar2 + -0x7f51d8ce) = *(short *)(iVar2 + -0x7f51d8ce) + 1;
    if (*(ushort *)(iVar2 + -0x7f51d8cc) < *(ushort *)(iVar2 + -0x7f51d8ce)) {
      *(ushort *)(iVar2 + -0x7f51d8cc) = *(ushort *)(iVar2 + -0x7f51d8ce);
    }
    puVar3 = puVar3 + 1;
    FUN_8035f4b8();
    FUN_805e5050(puVar3,0,(&DAT_806af930)[param_1]);
  }
  return puVar3;
}


/* 0x8035f73c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8035f73c(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_803608b8(_DAT_80943dfc);
  uVar1 = FUN_8035f63c(param_1);
  FUN_803677e0(_DAT_80943dfc);
  return uVar1;
}


/* 0x8035f78c */

void FUN_8035f78c(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 != 0) {
    FUN_8035f490();
    *(short *)(param_1 * 8 + -0x7f51d8ce) = *(short *)(param_1 * 8 + -0x7f51d8ce) + -1;
    piVar1 = (int *)(param_1 * 4 + -0x7f6be680);
    *(int *)(param_2 + -4) = *piVar1;
    *piVar1 = param_2 + -4;
    FUN_8035f4b8();
  }
  return;
}


/* 0x8035f810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035f810(undefined4 param_1,undefined4 param_2)

{
  FUN_803608b8(_DAT_80943dfc);
  FUN_8035f78c(param_1,param_2);
  FUN_803677e0(_DAT_80943dfc);
  return;
}


/* 0x8035f870 */

undefined4 *
FUN_8035f870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            code *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  char cVar4;

  puVar2 = (undefined4 *)FUN_805f84d4(0x30);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[7] = param_4;
    uVar3 = (undefined1)DAT_80836b58;
    DAT_80836b58 = DAT_80836b58 + 1;
    *(undefined1 *)(puVar2 + 0xb) = uVar3;
    puVar2[4] = param_6;
    FUN_8035f95c(puVar2,param_1,param_2,param_3);
    cVar4 = (*param_5)(puVar2);
    if (cVar4 == '\0') {
      puVar1 = puVar2;
      *puVar2 = DAT_80836b50;
      DAT_80836b50 = puVar1;
      return puVar2;
    }
    FUN_805f84f8(puVar2);
  }
  return (undefined4 *)0x0;
}


/* 0x8035f95c */

void FUN_8035f95c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8035fab8();
  FUN_8035fd74(param_1,param_3);
  FUN_8035fd04(param_1,param_4);
  return;
}


/* 0x8035f9b4 */

void FUN_8035f9b4(int *param_1)

{
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (DAT_80836b50 == param_1) {
    DAT_80836b50 = (int *)*param_1;
  }
  else {
    piVar1 = DAT_80836b50;
    if (DAT_80836b50 == (int *)0x0) {
      return;
    }
    do {
      if ((int *)*piVar1 == param_1) {
        *piVar1 = *param_1;
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    if (piVar1 == (int *)0x0) {
      return;
    }
  }
  if (DAT_80836b54 == param_1) {
    DAT_80836b54 = (int *)0x0;
  }
  FUN_805f84f8();
  return;
}


/* 0x8035fab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035fab8(int param_1,byte *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)_DAT_8091da8c;
  if (((uint)param_2[3] | (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18)
      != ((uint)*(byte *)(param_1 + 7) |
         (uint)*(byte *)(param_1 + 6) << 8 |
         (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18)) {
    while (piVar2 != (int *)0x0) {
      if (((uint)*(byte *)((int)piVar2 + 0xf) |
          (uint)*(byte *)((int)piVar2 + 0xe) << 8 |
          (uint)*(byte *)((int)piVar2 + 0xd) << 0x10 | (uint)*(byte *)(piVar2 + 3) << 0x18) ==
          ((uint)*(byte *)(param_1 + 7) |
          (uint)*(byte *)(param_1 + 6) << 8 |
          (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18)) {
        iVar3 = *piVar2;
        FUN_80360e9c(piVar2);
        piVar2 = (int *)iVar3;
      }
      else {
        piVar2 = (int *)*piVar2;
      }
    }
    for (piVar2 = (int *)_DAT_8091da94; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      if (((uint)*(byte *)((int)piVar2 + 0xf) |
          (uint)*(byte *)((int)piVar2 + 0xe) << 8 |
          (uint)*(byte *)((int)piVar2 + 0xd) << 0x10 | (uint)*(byte *)(piVar2 + 3) << 0x18) ==
          ((uint)*(byte *)(param_1 + 7) |
          (uint)*(byte *)(param_1 + 6) << 8 |
          (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18)) {
        if (param_2 == (byte *)0x0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (uint)param_2[3] |
                  (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18;
        }
        *(char *)(piVar2 + 3) = (char)(uVar1 >> 0x18);
        *(char *)((int)piVar2 + 0xd) = (char)(uVar1 >> 0x10);
        *(char *)((int)piVar2 + 0xe) = (char)(uVar1 >> 8);
        *(char *)((int)piVar2 + 0xf) = (char)uVar1;
      }
    }
  }
  if (param_2 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)param_2[3] |
            (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18;
  }
  *(char *)(param_1 + 4) = (char)(uVar1 >> 0x18);
  *(char *)(param_1 + 5) = (char)(uVar1 >> 0x10);
  *(char *)(param_1 + 6) = (char)(uVar1 >> 8);
  *(char *)(param_1 + 7) = (char)uVar1;
  return;
}


/* 0x8035fd04 */

void FUN_8035fd04(int param_1,byte *param_2)

{
  uint uVar1;

  if (param_2 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)param_2[3] |
            (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18;
  }
  *(char *)(param_1 + 0xc) = (char)(uVar1 >> 0x18);
  *(char *)(param_1 + 0xd) = (char)(uVar1 >> 0x10);
  *(char *)(param_1 + 0xe) = (char)(uVar1 >> 8);
  *(char *)(param_1 + 0xf) = (char)uVar1;
  return;
}


/* 0x8035fd74 */

void FUN_8035fd74(int param_1,byte *param_2)

{
  uint uVar1;

  if (param_2 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)param_2[3] |
            (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18;
  }
  *(char *)(param_1 + 8) = (char)(uVar1 >> 0x18);
  *(char *)(param_1 + 9) = (char)(uVar1 >> 0x10);
  *(char *)(param_1 + 10) = (char)(uVar1 >> 8);
  *(char *)(param_1 + 0xb) = (char)uVar1;
  return;
}


/* 0x8035fde4 */

void FUN_8035fde4(undefined4 param_1)

{
  DAT_80836b54 = param_1;
  return;
}


/* 0x8035fdf4 */

void FUN_8035fdf4(void)

{
  DAT_80836b54 = 0;
  DAT_80836b50 = 0;
  return;
}


/* 0x8035fe10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8035fe10(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;

  uVar4 = 0;
  DAT_80836b60 = &DAT_80943e00;
  _DAT_80ae271c = 0x32;
  puVar2 = (undefined4 *)&DAT_80943e90;
  puVar1 = (undefined4 *)&DAT_80943e00;
  do {
    puVar3 = puVar1;
    *puVar3 = puVar2;
    *(undefined2 *)(puVar3 + 2) = 0x80;
    uVar4 = uVar4 + 1;
    *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(puVar3 + 2);
    puVar3[1] = puVar3 + 4;
    puVar2 = (undefined4 *)*puVar3 + 0x24;
    puVar1 = (undefined4 *)*puVar3;
  } while (uVar4 < 0x32);
  *puVar3 = 0;
  DAT_80945a21 = 0;
  DAT_80945a20 = 0;
  _DAT_80945a24 = FUN_80367658(1);
  return;
}


/* 0x8035feb0 */

/* WARNING: Removing unreachable block (ram,0x8035ff2c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_8035feb0(void)

{
  int *piVar1;

  FUN_8035f490();
  piVar1 = DAT_80836b60;
  if (DAT_80945a20 == '\0') {
    if (DAT_80836b60 != (int *)0x0) {
      DAT_80836b60 = (int *)*DAT_80836b60;
    }
    DAT_80945a21 = 0;
    if ((piVar1 != (int *)0x0) && (_DAT_80ae271e = _DAT_80ae271e + 1, _DAT_80ae2720 < _DAT_80ae271e)
       ) {
      _DAT_80ae2720 = _DAT_80ae271e;
    }
    FUN_8035f4b8();
  }
  else {
    piVar1 = (int *)0x0;
    _DAT_80ae2724 = _DAT_80ae2724 + 1;
  }
  return piVar1;
}


/* 0x8035ff98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_8035ff98(int param_1,ushort param_2,uint param_3)

{
  undefined4 *puVar1;
  ushort uVar4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar5;
  int iVar6;
  int iVar7;

  iVar7 = 0;
  if (param_1 == 1) {
LAB_8035ffec:
    iVar7 = iVar7 + 0x14;
  }
  else {
    if (param_1 == 0) {
      iVar7 = 0x14;
      goto LAB_8035ffec;
    }
    if (param_1 != 2) {
      if (param_1 != 3) {
        return (undefined4 *)0x0;
      }
      goto LAB_8035fff4;
    }
  }
  iVar7 = iVar7 + 0x10;
LAB_8035fff4:
  if (param_3 < 3) {
    if (param_3 == 0) {
      puVar3 = (undefined4 *)FUN_805f84d4((uint)param_2 + iVar7 + 0x10);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar3[1] = (int)puVar3 + iVar7 + 0x10;
      *(ushort *)(puVar3 + 2) = param_2;
      *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(puVar3 + 2);
      *puVar3 = 0;
      *(undefined2 *)(puVar3 + 3) = 0;
    }
    else {
      puVar3 = (undefined4 *)FUN_8035f73c(0);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar3[1] = 0;
      *(ushort *)(puVar3 + 2) = param_2;
      uVar5 = 4;
      *(undefined2 *)((int)puVar3 + 10) = *(undefined2 *)(puVar3 + 2);
      *puVar3 = 0;
      if (param_3 == 1) {
        uVar5 = 1;
      }
      *(undefined2 *)(puVar3 + 3) = uVar5;
    }
  }
  else {
    if (param_3 != 3) {
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)FUN_8035feb0();
    if (puVar3 == (undefined4 *)0x0) {
      _DAT_80ae2722 = _DAT_80ae2722 + 1;
      return (undefined4 *)0x0;
    }
    *puVar3 = 0;
    puVar3[1] = (int)puVar3 + iVar7 + 0x10;
    *(ushort *)(puVar3 + 2) = param_2;
    uVar4 = 0x80 - (short)iVar7;
    if ((int)(uint)param_2 <= 0x80 - iVar7) {
      uVar4 = param_2;
    }
    *(ushort *)((int)puVar3 + 10) = uVar4;
    *(undefined2 *)(puVar3 + 3) = 2;
    *(undefined2 *)((int)puVar3 + 0xe) = 1;
    puVar1 = puVar3;
    for (iVar7 = (uint)param_2 - (uint)*(ushort *)((int)puVar3 + 10); 0 < iVar7;
        iVar7 = iVar7 - (uint)*(ushort *)((int)puVar2 + 10)) {
      puVar2 = (undefined4 *)FUN_8035feb0();
      if (puVar2 == (undefined4 *)0x0) {
        _DAT_80ae2722 = _DAT_80ae2722 + 1;
        FUN_8036036c(puVar3);
        return (undefined4 *)0x0;
      }
      *puVar2 = 0;
      *puVar1 = puVar2;
      *(short *)(puVar2 + 2) = (short)iVar7;
      iVar6 = 0x80;
      if (iVar7 < 0x81) {
        iVar6 = iVar7;
      }
      *(short *)((int)puVar2 + 10) = (short)iVar6;
      *(undefined2 *)(puVar2 + 3) = 2;
      puVar2[1] = puVar2 + 4;
      *(undefined2 *)((int)puVar2 + 0xe) = 1;
      puVar1 = puVar2;
    }
  }
  *(undefined2 *)((int)puVar3 + 0xe) = 1;
  return puVar3;
}

