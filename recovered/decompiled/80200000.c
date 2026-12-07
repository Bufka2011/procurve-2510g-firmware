/* Ghidra pseudocode, grouped by entry address. */

/* 0x802000cc */

void FUN_802000cc(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  ushort uVar11;

  iVar3 = (param_3 & 0xffff) * 4;
  iVar10 = *(int *)(iVar3 + -0x7f6614d4);
  iVar3 = *(int *)(iVar3 + -0x7f66185c);
  uVar8 = 0;
  if (iVar10 != -0x14) {
    uVar8 = *(uint *)(iVar10 + 0x14) & 0x10;
  }
  uVar4 = 0;
  if (iVar10 != -0x14) {
    uVar4 = *(uint *)(iVar10 + 0x14) & 0x100000;
  }
  param_2 = param_2 & 0xffff;
  if (param_2 == 0) {
    uVar5 = 0;
    if (iVar3 != -0xac) {
      uVar5 = *(uint *)(iVar3 + 0xac) & 0x80;
    }
    bVar1 = uVar5 != 0;
    if ((uVar4 != 0 && 1 < DAT_8099ecbe) &&
       ((*(byte *)(param_1 + *(int *)(param_1 + 0xbc) + 0x15) & 0x40) != 0)) {
      bVar2 = true;
      *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 0x8000;
      uVar4 = *(uint *)(iVar3 + 0xac);
      bVar1 = false;
      uVar5 = 0xffffff7f;
    }
    else {
      uVar4 = *(uint *)(iVar3 + 0xac);
      uVar5 = 0xffff7fff;
      bVar2 = false;
    }
    *(uint *)(iVar3 + 0xac) = uVar4 & uVar5;
    uVar11 = 1;
    if (uVar8 != 0) {
      return;
    }
    uVar8 = 1;
    do {
      piVar9 = (int *)(uVar8 * 4 + -0x7f661518);
      if ((*piVar9 != 0) && (*(char *)(*piVar9 + 0x278) != '\0')) {
        iVar3 = *(int *)((param_3 & 0xffff) * 4 + *piVar9);
        if (bVar2) {
          uVar8 = *(uint *)(iVar3 + 0x74) | 0x8000;
        }
        else {
          uVar8 = *(uint *)(iVar3 + 0x74) & 0xffff7fff;
        }
        *(uint *)(iVar3 + 0x74) = uVar8;
        if (bVar1) {
          uVar8 = *(uint *)(iVar3 + 0x74) | 0x80;
        }
        else {
          uVar8 = *(uint *)(iVar3 + 0x74) & 0xffffff7f;
        }
        *(uint *)(iVar3 + 0x74) = uVar8;
      }
      uVar11 = uVar11 + 1;
      uVar8 = (uint)uVar11;
    } while (uVar11 < 0x11);
    return;
  }
  pbVar6 = (byte *)FUN_802066f0(param_1,param_2);
  bVar1 = false;
  if (pbVar6 == (byte *)0x0) {
    return;
  }
  iVar10 = *(int *)((param_3 & 0xffff) * 4 + *(int *)(param_2 * 4 + -0x7f661518));
  if (*(short *)(iVar3 + 0x44) == *(short *)(iVar3 + 0x74)) {
    iVar7 = FUN_805e4e60(iVar3 + 0x46,iVar3 + 0x76,6);
    bVar1 = false;
    if (((iVar7 != 0) || (bVar1 = false, *(int *)(iVar3 + 0x4c) != *(int *)(iVar3 + 0x7c))) ||
       (bVar1 = false, *(short *)(iVar3 + 0x50) != *(short *)(iVar3 + 0x80))) goto LAB_80200358;
    iVar3 = FUN_805e4e60(iVar3 + 0x52,iVar3 + 0x82,6);
    bVar1 = iVar3 == 0;
  }
  bVar1 = (bool)(bVar1 & uVar4 != 0);
LAB_80200358:
  if ((bVar1) && ((*pbVar6 & 0x40) != 0)) {
    *(uint *)(iVar10 + 0x74) = *(uint *)(iVar10 + 0x74) | 0x8000;
    uVar8 = *(uint *)(iVar10 + 0x74);
    uVar4 = 0xffffff7f;
  }
  else {
    uVar8 = *(uint *)(iVar10 + 0x74);
    uVar4 = 0xffff7fff;
  }
  *(uint *)(iVar10 + 0x74) = uVar8 & uVar4;
  return;
}


/* 0x802003c8 */

void FUN_802003c8(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;

  iVar3 = *(int *)((param_3 & 0xffff) * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (iVar3 != -0x14) {
    uVar1 = *(uint *)(iVar3 + 0x14) & 0x10;
  }
  if ((param_2 & 0xffff) == 0) {
    iVar6 = (param_3 & 0xffff) * 4;
    iVar3 = *(int *)(iVar6 + -0x7f66185c);
    if ((*(byte *)(param_1 + *(int *)(param_1 + 0xbc) + 0x15) & 0x10) != 0) {
      *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 2;
      *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) & 0xffff7fff;
    }
    uVar5 = 1;
    if (uVar1 == 0) {
      uVar1 = 1;
      do {
        piVar4 = (int *)(uVar1 * 4 + -0x7f661518);
        if ((*piVar4 != 0) && (*(char *)(*piVar4 + 0x278) != '\0')) {
          iVar3 = *(int *)(iVar6 + *piVar4);
          *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 2;
          *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xffff7fff;
        }
        uVar5 = uVar5 + 1;
        uVar1 = (uint)uVar5;
      } while (uVar5 < 0x11);
    }
  }
  else {
    iVar3 = *(int *)((param_3 & 0xffff) * 4 + *(int *)((param_2 & 0xffff) * 4 + -0x7f661518));
    pbVar2 = (byte *)FUN_802066f0();
    if ((*pbVar2 & 0x10) != 0) {
      *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 2;
      *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) & 0xffff7fff;
    }
  }
  return;
}


/* 0x80200550 */

void FUN_80200550(undefined4 param_1,uint param_2,uint param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;

  iVar5 = (param_3 & 0xffff) * 4;
  iVar6 = *(int *)(iVar5 + -0x7f6614d4);
  if ((param_2 & 0xffff) == 0) {
    uVar3 = 0;
    if (iVar6 != -0x14) {
      uVar3 = *(uint *)(iVar6 + 0x14) & 0x10;
    }
    uVar4 = 1;
    if (uVar3 == 0) {
      uVar3 = 1;
      do {
        piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
        if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
          iVar5 = *(int *)((param_3 & 0xffff) * 4 + *piVar2);
          *(uint *)(iVar5 + 0x74) = *(uint *)(iVar5 + 0x74) & 0xfff7ffff;
        }
        uVar4 = uVar4 + 1;
        uVar3 = (uint)uVar4;
      } while (uVar4 < 0x11);
    }
  }
  else {
    iVar5 = *(int *)(iVar5 + *(int *)((param_2 & 0xffff) * 4 + -0x7f661518));
    pbVar1 = (byte *)FUN_802066f0();
    uVar3 = 0;
    if (iVar6 != -0x14) {
      uVar3 = *(uint *)(iVar6 + 0x14) & 0x100000;
    }
    if ((uVar3 == 0) || ((*pbVar1 & 0x80) == 0)) {
      uVar3 = *(uint *)(iVar5 + 0x74) & 0xfff7ffff;
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0x74) | 0x80000;
    }
    *(uint *)(iVar5 + 0x74) = uVar3;
  }
  return;
}


/* 0x802006a0 */

void FUN_802006a0(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  int iVar7;

  iVar4 = *(int *)((param_3 & 0xffff) * 4 + -0x7f6614d4);
  iVar7 = param_1 + *(int *)(param_1 + 0xbc);
  uVar2 = 0;
  if (iVar4 != -0x14) {
    uVar2 = *(uint *)(iVar4 + 0x14) & 0x10;
  }
  param_2 = param_2 & 0xffff;
  if (param_2 == 0) {
    iVar4 = *(int *)((param_3 & 0xffff) * 4 + -0x7f66185c);
    bVar1 = false;
    if (((*(byte *)(iVar7 + 0x15) & 0xc) == 0xc) && ((*(byte *)(iVar7 + 0x15) & 2) != 0)) {
      bVar1 = true;
      *(uint *)(iVar4 + 0xac) = *(uint *)(iVar4 + 0xac) | 0x40;
    }
    uVar6 = 1;
    if (uVar2 == 0) {
      uVar2 = 1;
      do {
        piVar5 = (int *)(uVar2 * 4 + -0x7f661518);
        if ((*piVar5 != 0) && (*(char *)(*piVar5 + 0x278) != '\0')) {
          iVar4 = *(int *)((param_3 & 0xffff) * 4 + *piVar5);
          if (bVar1) {
            uVar2 = *(uint *)(iVar4 + 0x74) | 0x40;
          }
          else {
            uVar2 = *(uint *)(iVar4 + 0x74) & 0xffffffbf;
          }
          *(uint *)(iVar4 + 0x74) = uVar2;
        }
        uVar6 = uVar6 + 1;
        uVar2 = (uint)uVar6;
      } while (uVar6 < 0x11);
    }
  }
  else {
    pbVar3 = (byte *)FUN_802066f0(param_1,param_2);
    if (((pbVar3 != (byte *)0x0) && ((*pbVar3 & 0xc) == 0xc)) && ((*pbVar3 & 2) != 0)) {
      iVar4 = *(int *)((param_3 & 0xffff) * 4 + *(int *)(param_2 * 4 + -0x7f661518));
      *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 0x40;
    }
  }
  return;
}


/* 0x80200854 */

void FUN_80200854(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 & 0xffff) == 0) {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    uVar3 = 0x24;
    iVar1 = iVar2 + 0x74;
    iVar2 = iVar2 + 0x44;
  }
  else {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    uVar3 = 0x18;
    iVar1 = iVar2 + 0x50;
    iVar2 = iVar2 + 0x34;
  }
  FUN_805e4eb0(iVar1,iVar2,uVar3);
  return;
}


/* 0x802008d4 */

void FUN_802008d4(uint param_1,uint param_2)

{
  int iVar1;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    *(undefined2 *)(iVar1 + 0x98) = *(undefined2 *)(iVar1 + 0x68);
    *(undefined2 *)(iVar1 + 0x9a) = *(undefined2 *)(iVar1 + 0x6a);
    *(undefined2 *)(iVar1 + 0x9c) = *(undefined2 *)(iVar1 + 0x6c);
    *(undefined2 *)(iVar1 + 0xa0) = *(undefined2 *)(iVar1 + 0x70);
    *(undefined2 *)(iVar1 + 0x9e) = *(undefined2 *)(iVar1 + 0x6e);
    if (*(short *)(iVar1 + 0x9e) == 0) {
      *(undefined2 *)(iVar1 + 0x9e) = 1;
    }
    else if (10 < *(ushort *)(iVar1 + 0x9e)) {
      *(undefined2 *)(iVar1 + 0x9e) = 10;
    }
  }
  else {
    iVar1 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    *(undefined2 *)(iVar1 + 0x68) = *(undefined2 *)(iVar1 + 0x4c);
  }
  return;
}


/* 0x80200984 */

/* WARNING: Removing unreachable block (ram,0x80200a30) */
/* WARNING: Removing unreachable block (ram,0x80200db8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80200984(int param_1,ushort param_2)

{
  bool bVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 uVar13;
  undefined1 auStack_58 [24];
  undefined4 local_40;
  undefined4 local_3c [2];
  undefined1 *local_34;
  int local_2c;

  uVar9 = (uint)param_2;
  iVar10 = *(int *)(uVar9 * 4 + -0x7f6614d4);
  iVar8 = *(int *)(uVar9 * 4 + -0x7f66185c);
  *(uint *)(iVar8 + 0xac) = *(uint *)(iVar8 + 0xac) | 0x100;
  iVar4 = FUN_80206a08(param_1);
  _DAT_8091d6e8 = _DAT_8091d6e8 + 1;
  if ((DAT_8091d6ec != '\0') && (DAT_8091d6d6 != '\0')) {
    if (uVar9 == 0 || 0x60 < uVar9) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(uint *)((uVar9 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar9 - 1 & 0x1f);
    }
    if (uVar9 != 0) {
      local_40 = FUN_80405e80(0);
      FUN_80406340(&local_40,auStack_58);
      if (iVar4 == 4) {
        uVar13 = 0;
      }
      else {
        uVar13 = *(undefined1 *)(param_1 + *(int *)(param_1 + 0xbc) + 0x15);
      }
      FUN_80408034(0x8099ecf0,0x50,s___17s_RX_MSTI__2d_F_0x__2x____3s_8079ca20,auStack_58,0,uVar13,
                   &DAT_8079ca60,(&PTR_DAT_8079cea8)[iVar4],_DAT_8091d6e8,param_2);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
      if (DAT_8091d6f1 != '\0') {
        FUN_8021383c(param_1);
      }
    }
  }
  if (iVar4 == 1) {
    *(int *)(iVar8 + 0xd0) = *(int *)(iVar8 + 0xd0) + 1;
    uVar5 = FUN_80405e80(0);
    *(undefined4 *)(iVar8 + 0xd4) = uVar5;
  }
  else if (iVar4 == 2) {
    *(int *)(iVar8 + 0xe0) = *(int *)(iVar8 + 0xe0) + 1;
    uVar5 = FUN_80405e80(0);
    *(undefined4 *)(iVar8 + 0xe4) = uVar5;
  }
  else if (iVar4 == 3) {
    *(int *)(iVar8 + 0xf0) = *(int *)(iVar8 + 0xf0) + 1;
    uVar5 = FUN_80405e80(0);
    *(undefined4 *)(iVar8 + 0xf4) = uVar5;
  }
  else if (iVar4 == 4) {
    *(int *)(iVar8 + 0x100) = *(int *)(iVar8 + 0x100) + 1;
    uVar5 = FUN_80405e80(0);
    *(undefined4 *)(iVar8 + 0x104) = uVar5;
  }
  uVar9 = 0;
  if (iVar10 != -0x14) {
    uVar9 = *(uint *)(iVar10 + 0x14) & 0x10;
  }
  if (uVar9 != 0) {
    iVar10 = param_1 + *(int *)(param_1 + 0xbc);
    iVar8 = *(ushort *)(iVar10 + 0x35) - 0x40;
    puVar11 = (undefined1 *)(iVar10 + 0x77);
    if ((iVar8 != 0) && (local_34 = puVar11 + iVar8, puVar11 < local_34)) {
      uVar9 = (uint)param_2;
      local_2c = uVar9 << 2;
      do {
        uVar2 = *(ushort *)(puVar11 + 1);
        uVar12 = uVar2 & 0xfff;
        bVar1 = (uVar2 & 0xfff) == 0;
        if (((!bVar1 && uVar12 < 0x11) && (piVar6 = (int *)(uVar12 * 4 + -0x7f661518), *piVar6 != 0)
            ) && (*(char *)(*piVar6 + 0x278) != '\0')) {
          iVar8 = *(int *)(local_2c + *piVar6);
          *(uint *)(iVar8 + 0x74) = *(uint *)(iVar8 + 0x74) | 0x100;
          *(int *)(iVar8 + 0x98) = *(int *)(iVar8 + 0x98) + 1;
          uVar5 = FUN_80405e80(0);
          cVar3 = DAT_8091d6ec;
          *(undefined4 *)(iVar8 + 0x9c) = uVar5;
          if (cVar3 != '\0') {
            if (((uVar2 & 0xfff) != 0) || (DAT_8091d6d6 == '\0')) {
              if (bVar1 || 0x10 < uVar12) {
                uVar7 = 0;
              }
              else {
                uVar7 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar12 - 1 & 0x1f);
              }
              if (uVar7 == 0) goto LAB_80200eec;
            }
            if (uVar9 == 0 || 0x60 < uVar9) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(uint *)((uVar9 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar9 - 1 & 0x1f);
            }
            if (uVar7 != 0) {
              local_3c[0] = FUN_80405e80(0);
              FUN_80406340(local_3c,auStack_58);
              FUN_80408034(0x8099ecf0,0x50,s___17s_RX_MSTI__2d_F_0x__2x____3s_8079ca64,auStack_58,
                           uVar12,*puVar11,&DAT_8079caa4,(&PTR_DAT_8079cea8)[iVar4],_DAT_8091d6e8,
                           uVar9);
              if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                FUN_802923d0(9,0x8099ecf0);
              }
              FUN_8032734c(0,0);
              if (DAT_8091d6f1 != '\0') {
                FUN_8021383c(param_1);
              }
            }
          }
        }
LAB_80200eec:
        puVar11 = puVar11 + 0x10;
      } while (puVar11 < local_34);
    }
  }
  return;
}


/* 0x80200f34 */

void FUN_80200f34(uint param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  if ((param_1 & 0xffff) == 0) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x400;
      }
      uVar3 = uVar3 + 1;
      uVar1 = (uint)uVar3;
    } while (uVar3 < 0x61);
  }
  else {
    do {
      iVar2 = *(int *)((uint)uVar3 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x400;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x61);
  }
  return;
}


/* 0x80200fdc */

void FUN_80200fdc(uint param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  bVar1 = false;
  if ((param_1 & 0xffff) == 0) {
    uVar4 = 1;
    uVar2 = 1;
    do {
      iVar3 = *(int *)(uVar2 * 4 + -0x7f66185c);
      if (iVar3 != 0) {
        uVar2 = 0;
        if (iVar3 != -0xac) {
          uVar2 = *(uint *)(iVar3 + 0xac) & 0x800;
        }
        bVar1 = uVar2 != 0;
      }
      if (bVar1) {
        return;
      }
      uVar4 = uVar4 + 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 < 0x61);
    uVar4 = 1;
    uVar2 = 1;
    do {
      iVar3 = *(int *)(uVar2 * 4 + -0x7f66185c);
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0xac) = *(uint *)(iVar3 + 0xac) | 0x1000;
      }
      uVar4 = uVar4 + 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 < 0x61);
  }
  else {
    uVar4 = 1;
    do {
      iVar3 = *(int *)((uint)uVar4 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar3 != 0) {
        uVar2 = 0;
        if (iVar3 != -0x74) {
          uVar2 = *(uint *)(iVar3 + 0x74) & 0x800;
        }
        bVar1 = uVar2 != 0;
      }
      if (bVar1) {
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x61);
    uVar4 = 1;
    do {
      iVar3 = *(int *)((uint)uVar4 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x74) = *(uint *)(iVar3 + 0x74) | 0x1000;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x61);
  }
  return;
}


/* 0x80201150 */

void FUN_80201150(uint param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  if ((param_1 & 0xffff) == 0) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x10000;
      }
      uVar3 = uVar3 + 1;
      uVar1 = (uint)uVar3;
    } while (uVar3 < 0x61);
  }
  else {
    do {
      iVar2 = *(int *)((uint)uVar3 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x10000;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x61);
  }
  return;
}


/* 0x80201200 */

/* WARNING: Removing unreachable block (ram,0x802013d4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80201200(int param_1,uint param_2,ushort param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  iVar6 = *(int *)((uint)param_3 * 4 + -0x7f6614d4);
  uVar2 = 0;
  if (iVar6 != -0x14) {
    uVar2 = *(uint *)(iVar6 + 0x14) & 0x10;
  }
  if ((param_2 & 0xffff) == 0) {
    uVar9 = (uint)param_3;
    iVar7 = *(int *)(uVar9 * 4 + -0x7f66185c);
    param_1 = param_1 + *(int *)(param_1 + 0xbc);
    if ((*(byte *)(param_1 + 0x15) & 0x80) != 0) {
      *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) | 0x2000;
      *(int *)(iVar7 + 0x138) = *(int *)(iVar7 + 0x138) + 1;
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(iVar7 + 0x13c) = uVar3;
    }
    if (uVar2 == 0) {
      if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
        *(uint *)(iVar7 + 0xac) = *(uint *)(iVar7 + 0xac) | 0x200;
        uVar8 = 1;
        *(int *)(iVar7 + 0x128) = *(int *)(iVar7 + 0x128) + 1;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(iVar7 + 300) = uVar3;
        uVar2 = 1;
        do {
          piVar5 = (int *)(uVar2 * 4 + -0x7f661518);
          if ((*piVar5 != 0) && (*(char *)(*piVar5 + 0x278) != '\0')) {
            iVar6 = *(int *)(uVar9 * 4 + *piVar5);
            *(uint *)(iVar6 + 0x74) = *(uint *)(iVar6 + 0x74) | 0x200;
            *(int *)(iVar6 + 0xb8) = *(int *)(iVar6 + 0xb8) + 1;
            uVar3 = FUN_80405e80(0);
            cVar1 = DAT_8091d6f0;
            *(undefined4 *)(iVar6 + 0xbc) = uVar3;
            if (cVar1 != '\0') {
              if (uVar9 == 0 || 0x60 < uVar9) {
                uVar2 = 0;
              }
              else {
                uVar2 = *(uint *)((uVar9 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar9 - 1 & 0x1f);
              }
              if (uVar2 != 0) {
                local_28[0] = FUN_80405e80(0);
                FUN_80406340(local_28,auStack_40);
                FUN_80408034(0x8099ecf0,0x50,s___17s___4s___13s__>___13s_MST____8079caa8,auStack_40,
                             &DAT_8079cad8,(&PTR_s_UNKNOW_8079d0f0)[*(int *)(iVar6 + 0x80)],
                             &DAT_8079cae0,uVar8,uVar9);
                if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
                  FUN_802923d0(9,0x8099ecf0);
                }
                FUN_8032734c(0,0);
              }
            }
            FUN_801f45b0(uVar8,param_3);
          }
          uVar8 = uVar8 + 1;
          uVar2 = (uint)uVar8;
        } while (uVar8 < 0x11);
      }
    }
    else if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
      *(uint *)(iVar7 + 0xac) = *(uint *)(iVar7 + 0xac) | 0x200;
      *(int *)(iVar7 + 0x128) = *(int *)(iVar7 + 0x128) + 1;
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(iVar7 + 300) = uVar3;
    }
  }
  else {
    iVar6 = *(int *)((uint)param_3 * 4 + *(int *)((param_2 & 0xffff) * 4 + -0x7f661518));
    pbVar4 = (byte *)FUN_802066f0();
    if ((pbVar4 != (byte *)0x0) && ((*pbVar4 & 1) != 0)) {
      *(uint *)(iVar6 + 0x74) = *(uint *)(iVar6 + 0x74) | 0x200;
      *(int *)(iVar6 + 0xb8) = *(int *)(iVar6 + 0xb8) + 1;
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(iVar6 + 0xbc) = uVar3;
    }
  }
  return;
}


/* 0x802015a0 */

void FUN_802015a0(ushort param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;

  iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f6614d4);
  if (iVar2 == -0x14) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(iVar2 + 0x14) & 0x40;
  }
  uVar3 = (uint)param_1;
  if (uVar1 == 0) {
    uVar4 = 1;
    if (uVar3 == 0) {
      uVar1 = 1;
      do {
        if ((uVar1 != (param_2 & 0xffff)) && (iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c), iVar2 != 0)
           ) {
          *(uint *)(iVar2 + 0xac) = *(uint *)(iVar2 + 0xac) | 0x2000;
          FUN_801f45b0(param_1);
        }
        uVar4 = uVar4 + 1;
        uVar1 = (uint)uVar4;
      } while (uVar4 < 0x61);
    }
    else {
      uVar1 = 1;
      do {
        if ((uVar1 != (param_2 & 0xffff)) &&
           (iVar2 = *(int *)(uVar1 * 4 + *(int *)(uVar3 * 4 + -0x7f661518)), iVar2 != 0)) {
          *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x2000;
          FUN_801f45b0(uVar3);
        }
        uVar4 = uVar4 + 1;
        uVar1 = (uint)uVar4;
      } while (uVar4 < 0x61);
    }
  }
  return;
}


/* 0x802016e0 */

void FUN_802016e0(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  ushort uVar5;

  uVar5 = 1;
  uVar1 = 1;
  while( true ) {
    iVar2 = *(int *)(uVar1 * 4 + -0x7f6614d4);
    if (iVar2 != 0) {
      uVar1 = 0;
      if (iVar2 != -0x14) {
        uVar1 = *(uint *)(iVar2 + 0x14) & 8;
      }
      if (uVar1 != 0) {
        uVar4 = 1;
        uVar1 = 1;
        do {
          piVar3 = (int *)(uVar1 * 4 + -0x7f661518);
          if ((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) {
            iVar2 = *(int *)((uint)uVar5 * 4 + *piVar3);
            *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffffffe;
            *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xffff7fff;
            *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) & 0xfffdffff;
            *(uint *)(iVar2 + 0x74) = *(uint *)(iVar2 + 0x74) | 0x10000;
          }
          uVar4 = uVar4 + 1;
          uVar1 = (uint)uVar4;
        } while (uVar4 < 0x11);
      }
    }
    uVar5 = uVar5 + 1;
    if (0x60 < uVar5) break;
    uVar1 = (uint)uVar5;
  }
  return;
}


/* 0x802017d4 */

/* WARNING: Removing unreachable block (ram,0x802018ec) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802017d4(ushort param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  iVar2 = FUN_800e8f68();
  uVar5 = (uint)param_1;
  if (iVar2 != 0) {
    iVar6 = *(int *)(uVar5 * 4 + -0x7f66185c);
    FUN_805e5050(iVar2 + 0x134,0,0x15);
    uVar3 = FUN_80105db0(uVar5);
    *(undefined4 *)(iVar2 + 0xe4) = 9;
    FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(uVar5,iVar2 + 0x13a);
    FUN_80404940(iVar2 + 0x140,7);
    *(undefined1 *)(iVar2 + 0x142) = 0x42;
    *(undefined1 *)(iVar2 + 0x143) = 0x42;
    *(undefined1 *)(iVar2 + 0x144) = 3;
    *(undefined1 *)(iVar2 + 0x145) = 0;
    *(undefined1 *)(iVar2 + 0x146) = 0;
    *(undefined1 *)(iVar2 + 0x147) = 0;
    *(undefined1 *)(iVar2 + 0x148) = 0x80;
    cVar1 = DAT_8091d6dc;
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(undefined4 *)(iVar2 + 0x34) = 0x149;
    if ((cVar1 != '\0') && (DAT_8091d6d6 != '\0')) {
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_28[0] = FUN_80405e80(0);
        FUN_80406340(local_28,auStack_40);
        FUN_80408034(0x8099ecf0,0x50,s___17s_TX_MSTI__2d_F_0x__2x____3s_8079cae8,auStack_40,0,0,
                     &DAT_8079cb28,&DAT_8079cb2c,_DAT_8091d6d8,param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
        if (DAT_8091d6f1 != '\0') {
          FUN_8021383c(iVar2);
        }
      }
    }
    *(int *)(iVar6 + 0xf8) = *(int *)(iVar6 + 0xf8) + 1;
    _DAT_8091d6d8 = _DAT_8091d6d8 + 1;
    uVar4 = FUN_80405e80(0);
    *(undefined4 *)(iVar6 + 0xfc) = uVar4;
    FUN_800ab90c(iVar2,0,uVar3,0);
  }
  return;
}


/* 0x80201a84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80201a84(ushort param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  iVar2 = FUN_800e8f68();
  if (iVar2 != 0) {
    uVar5 = (uint)param_1;
    iVar7 = *(int *)(uVar5 * 4 + -0x7f6614d4);
    iVar6 = *(int *)(uVar5 * 4 + -0x7f66185c);
    FUN_805e5050(iVar2 + 0x134,0,0x34);
    uVar3 = FUN_80105db0(uVar5);
    *(undefined4 *)(iVar2 + 0xe4) = 9;
    FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(uVar5,iVar2 + 0x13a);
    FUN_80404940(iVar2 + 0x140,0x26);
    *(undefined1 *)(iVar2 + 0x142) = 0x42;
    *(undefined1 *)(iVar2 + 0x143) = 0x42;
    *(undefined1 *)(iVar2 + 0x144) = 3;
    *(undefined1 *)(iVar2 + 0x145) = 0;
    *(undefined1 *)(iVar2 + 0x146) = 0;
    *(undefined1 *)(iVar2 + 0x147) = 0;
    *(undefined1 *)(iVar2 + 0x148) = 0;
    FUN_805e4eb0(iVar2 + 0x14c,iVar6 + 0x1a,6);
    FUN_80404940(iVar2 + 0x14a,*(undefined2 *)(iVar6 + 0x18));
    FUN_80404954(iVar2 + 0x152,*(undefined4 *)(iVar6 + 0x20));
    FUN_805e4eb0(iVar2 + 0x158,iVar6 + 0x32,6);
    FUN_80404940(iVar2 + 0x156,*(undefined2 *)(iVar6 + 0x30));
    FUN_80404940(iVar2 + 0x15e,*(undefined2 *)(iVar6 + 0x38));
    if (*(char *)(iVar6 + 0xb3) != '\0') {
      *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 1;
      *(int *)(iVar6 + 0x120) = *(int *)(iVar6 + 0x120) + 1;
      uVar4 = FUN_80405e80(0);
      *(undefined4 *)(iVar6 + 0x124) = uVar4;
    }
    uVar5 = 0;
    if (iVar7 != -0x14) {
      uVar5 = *(uint *)(iVar7 + 0x14) & 0x10000;
    }
    if (uVar5 != 0) {
      *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x80;
      *(int *)(iVar6 + 0x130) = *(int *)(iVar6 + 0x130) + 1;
      uVar4 = FUN_80405e80(0);
      *(undefined4 *)(iVar6 + 0x134) = uVar4;
    }
    FUN_80404940(iVar2 + 0x166,(*(ushort *)(iVar6 + 0x3c) & 0xff) << 8);
    FUN_80404940(iVar2 + 0x162,(*(ushort *)(iVar6 + 0x3e) & 0xff) << 8);
    FUN_80404940(iVar2 + 0x160,(*(ushort *)(iVar6 + 0x40) & 0xff) << 8);
    FUN_80404940(iVar2 + 0x164,(*(ushort *)(iVar6 + 0x9e) & 0xff) << 8);
    cVar1 = DAT_8091d6dc;
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(undefined4 *)(iVar2 + 0x34) = 0x168;
    if ((cVar1 != '\0') && (DAT_8091d6d6 != '\0')) {
      uVar5 = (uint)param_1;
      if (uVar5 == 0 || 0x60 < uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(uint *)((uVar5 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar5 - 1 & 0x1f);
      }
      if (uVar5 != 0) {
        local_28[0] = FUN_80405e80(0);
        FUN_80406340(local_28,auStack_40);
        FUN_80408034(0x8099ecf0,0x50,s___17s_TX_MSTI__2d_F_0x__2x____3s_8079cb30,auStack_40,0,
                     *(undefined1 *)(iVar2 + 0x149),&DAT_8079cb70,&DAT_8079cb74,_DAT_8091d6d8,
                     param_1);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
        if (DAT_8091d6f1 != '\0') {
          FUN_8021383c(iVar2);
        }
      }
    }
    *(int *)(iVar6 + 0xe8) = *(int *)(iVar6 + 0xe8) + 1;
    _DAT_8091d6d8 = _DAT_8091d6d8 + 1;
    uVar4 = FUN_80405e80(0);
    *(undefined4 *)(iVar6 + 0xec) = uVar4;
    FUN_800ab90c(iVar2,0,uVar3,0);
  }
  return;
}


/* 0x80201e60 */

/* WARNING: Removing unreachable block (ram,0x802024b0) */
/* WARNING: Removing unreachable block (ram,0x8020267c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80201e60(ushort param_1)

{
  char cVar1;
  int iVar2;
  byte bVar5;
  undefined4 uVar3;
  int *piVar4;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  undefined *puVar13;
  undefined1 auStack_70 [24];
  undefined4 local_58;
  undefined4 local_54 [2];
  ushort local_4a;
  undefined4 local_44;
  uint local_3c;
  ushort local_32;
  int local_2c;

  uVar6 = (uint)param_1;
  iVar10 = *(int *)(uVar6 * 4 + -0x7f66185c);
  if (*(int *)(iVar10 + 0xa4) == 1) {
    return;
  }
  local_4a = param_1;
  iVar2 = FUN_800e8f68(*(undefined4 *)(uVar6 * 4 + -0x7f6614d4));
  if (iVar2 == 0) {
    return;
  }
  FUN_805e5050(iVar2 + 0x134,0,0x78);
  local_44 = FUN_80105db0(uVar6);
  *(undefined4 *)(iVar2 + 0xe4) = 9;
  FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff60,6);
  FUN_800d8490(uVar6,iVar2 + 0x13a);
  *(undefined1 *)(iVar2 + 0x142) = 0x42;
  *(undefined1 *)(iVar2 + 0x143) = 0x42;
  *(undefined1 *)(iVar2 + 0x144) = 3;
  *(undefined1 *)(iVar2 + 0x145) = 0;
  *(undefined1 *)(iVar2 + 0x146) = 0;
  *(undefined1 *)(iVar2 + 0x148) = 2;
  FUN_805e4eb0(iVar2 + 0x14c,iVar10 + 0x1a,6);
  FUN_80404940(iVar2 + 0x14a,*(undefined2 *)(iVar10 + 0x18));
  FUN_80404954(iVar2 + 0x152,*(undefined4 *)(iVar10 + 0x20));
  FUN_805e4eb0(iVar2 + 0x158,iVar10 + 0x26,6);
  FUN_80404940(iVar2 + 0x156,*(undefined2 *)(iVar10 + 0x24));
  FUN_80404940(iVar2 + 0x15e,*(undefined2 *)(iVar10 + 0x72));
  uVar6 = *(uint *)(iVar10 + 0xa4);
  local_3c = 0x27;
  if (uVar6 == 3) {
    bVar5 = *(byte *)(iVar2 + 0x149) | 0xc;
  }
  else if (uVar6 < 4) {
    if (uVar6 != 2) goto LAB_8020200c;
    bVar5 = *(byte *)(iVar2 + 0x149) | 8;
  }
  else {
    if (5 < uVar6) goto LAB_8020200c;
    bVar5 = *(byte *)(iVar2 + 0x149) | 4;
  }
  *(byte *)(iVar2 + 0x149) = bVar5;
LAB_8020200c:
  uVar6 = 0;
  if (iVar10 != -0xac) {
    uVar6 = *(uint *)(iVar10 + 0xac) & 1;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x40;
  }
  uVar6 = 0;
  if (iVar10 != -0xac) {
    uVar6 = *(uint *)(iVar10 + 0xac) & 0x80;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 2;
  }
  if (*(char *)(iVar10 + 0xb3) != '\0') {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 1;
    *(int *)(iVar10 + 0x120) = *(int *)(iVar10 + 0x120) + 1;
    uVar3 = FUN_80405e80(0);
    *(undefined4 *)(iVar10 + 0x124) = uVar3;
  }
  uVar6 = 0;
  if (iVar10 != -0xac) {
    uVar6 = *(uint *)(iVar10 + 0xac) & 0x20;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x10;
  }
  uVar6 = 0;
  if (iVar10 != -0xac) {
    uVar6 = *(uint *)(iVar10 + 0xac) & 8;
  }
  if (uVar6 != 0) {
    *(byte *)(iVar2 + 0x149) = *(byte *)(iVar2 + 0x149) | 0x20;
  }
  FUN_80404940(iVar2 + 0x160,(*(ushort *)(iVar10 + 0x40) & 0xff) << 8);
  FUN_80404940(iVar2 + 0x162,(*(ushort *)(iVar10 + 0x3e) & 0xff) << 8);
  FUN_80404940(iVar2 + 0x166,(*(ushort *)(iVar10 + 0x3c) & 0xff) << 8);
  FUN_80404940(iVar2 + 0x164,(*(ushort *)(iVar10 + 0x9e) & 0xff) << 8);
  if (DAT_8099ecbe < 3) {
    *(undefined1 *)(iVar2 + 0x147) = 2;
    *(int *)(iVar10 + 0xd8) = *(int *)(iVar10 + 0xd8) + 1;
    uVar3 = FUN_80405e80(0);
    *(undefined4 *)(iVar10 + 0xdc) = uVar3;
  }
  else {
    local_3c = local_3c + 2;
    *(undefined1 *)(iVar2 + 0x147) = 3;
    FUN_805e4eb0(iVar2 + 0x16b,&DAT_8099e771,0x33);
    pbVar8 = (byte *)(iVar2 + 0x1ab);
    local_32 = 0x40;
    FUN_80404954(iVar2 + 0x19e,*(undefined4 *)(iVar10 + 0x2c));
    FUN_805e4eb0(iVar2 + 0x1a4,iVar10 + 0x32,6);
    uVar12 = (uint)local_4a;
    local_2c = uVar12 << 2;
    FUN_80404940(iVar2 + 0x1a2,*(undefined2 *)(iVar10 + 0x30));
    uVar11 = 1;
    *(char *)(iVar2 + 0x1aa) = (char)*(undefined2 *)(iVar10 + 0x42);
    uVar6 = 1;
    do {
      piVar4 = (int *)(uVar6 * 4 + -0x7f661518);
      iVar9 = *piVar4;
      if (((iVar9 != 0) && (iVar7 = *(int *)(local_2c + *piVar4), *(int *)(iVar7 + 0x6c) != 0)) &&
         (*(int *)(iVar7 + 0x6c) != 1)) {
        FUN_805e5050(pbVar8,0,0x10);
        FUN_805e4eb0(pbVar8 + 3,iVar7 + 0x1a,6);
        FUN_80404940(pbVar8 + 1,*(undefined2 *)(iVar7 + 0x18));
        FUN_80404954(pbVar8 + 9,*(undefined4 *)(iVar7 + 0x20));
        pbVar8[0xd] = (byte)((ushort)*(undefined2 *)(iVar9 + 0x18c) >> 8) & 0xf0;
        pbVar8[0xe] = (byte)((ushort)*(undefined2 *)(iVar7 + 0x4e) >> 8) & 0xf0;
        pbVar8[0xf] = (byte)*(undefined2 *)(iVar7 + 0x30);
        switch(*(undefined4 *)(iVar7 + 0x6c)) {
        case 2:
          bVar5 = *pbVar8 | 8;
          break;
        case 3:
          bVar5 = *pbVar8 | 0xc;
          break;
        case 4:
        case 5:
          bVar5 = *pbVar8 | 4;
          break;
        case 6:
          bVar5 = *pbVar8;
          break;
        default:
          goto switchD_802022b0_default;
        }
        *pbVar8 = bVar5;
switchD_802022b0_default:
        uVar6 = 0;
        if (iVar7 != -0x74) {
          uVar6 = *(uint *)(iVar7 + 0x74) & 1;
        }
        if (uVar6 != 0) {
          *pbVar8 = *pbVar8 | 0x40;
        }
        uVar6 = 0;
        if (iVar7 != -0x74) {
          uVar6 = *(uint *)(iVar7 + 0x74) & 0x80;
        }
        if (uVar6 != 0) {
          *pbVar8 = *pbVar8 | 2;
        }
        if (*(char *)(iVar7 + 0x7b) != '\0') {
          *pbVar8 = *pbVar8 | 1;
          *(int *)(iVar7 + 0xb0) = *(int *)(iVar7 + 0xb0) + 1;
          uVar3 = FUN_80405e80(0);
          *(undefined4 *)(iVar7 + 0xb4) = uVar3;
        }
        uVar6 = 0;
        if (iVar7 != -0x74) {
          uVar6 = *(uint *)(iVar7 + 0x74) & 0x20;
        }
        if (uVar6 != 0) {
          *pbVar8 = *pbVar8 | 0x10;
        }
        uVar6 = 0;
        if (iVar7 != -0x74) {
          uVar6 = *(uint *)(iVar7 + 0x74) & 8;
        }
        if (uVar6 != 0) {
          *pbVar8 = *pbVar8 | 0x20;
        }
        uVar6 = 0;
        if (iVar7 != -0x74) {
          uVar6 = *(uint *)(iVar7 + 0x74) & 0x40000;
        }
        if (uVar6 != 0) {
          *pbVar8 = *pbVar8 | 0x80;
        }
        *(int *)(iVar7 + 0x90) = *(int *)(iVar7 + 0x90) + 1;
        uVar3 = FUN_80405e80(0);
        cVar1 = DAT_8091d6dc;
        local_32 = local_32 + 0x10;
        *(undefined4 *)(iVar7 + 0x94) = uVar3;
        uVar6 = (uint)uVar11;
        if (cVar1 == '\0') {
LAB_802025dc:
          pbVar8 = pbVar8 + 0x10;
        }
        else {
          if ((uVar6 != 0) || (DAT_8091d6d6 == '\0')) {
            if (uVar6 == 0 || 0x10 < uVar6) {
              uVar6 = 0;
            }
            else {
              uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f6e290c) & 1 << (uVar6 - 1 & 0x1f);
            }
            if (uVar6 == 0) {
              pbVar8 = pbVar8 + 0x10;
              goto LAB_802025e4;
            }
          }
          if (uVar12 == 0 || 0x60 < uVar12) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(uint *)((uVar12 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar12 - 1 & 0x1f);
          }
          if (uVar6 == 0) {
            pbVar8 = pbVar8 + 0x10;
          }
          else {
            local_58 = FUN_80405e80(0);
            FUN_80406340(&local_58,auStack_70);
            FUN_80408034(0x8099ecf0,0x50,s___17s_TX_MSTI__2d_F_0x__2x____3s_8079cb78,auStack_70,
                         uVar11,*pbVar8,&DAT_8079cbb8,&DAT_8079cbbc,_DAT_8091d6d8,uVar12);
            if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
              FUN_802923d0(9,0x8099ecf0);
            }
            FUN_8032734c(0,0);
            if (DAT_8091d6f1 != '\0') {
              FUN_8021383c(iVar2);
              goto LAB_802025dc;
            }
            pbVar8 = pbVar8 + 0x10;
          }
        }
      }
LAB_802025e4:
      uVar11 = uVar11 + 1;
      uVar6 = (uint)uVar11;
    } while (uVar11 < 0x11);
    uVar6 = (uint)local_32;
    FUN_80404940(iVar2 + 0x169,uVar6);
    local_3c = local_3c + uVar6;
    *(int *)(iVar10 + 200) = *(int *)(iVar10 + 200) + 1;
    uVar3 = FUN_80405e80(0);
    *(undefined4 *)(iVar10 + 0xcc) = uVar3;
  }
  FUN_80404940(iVar2 + 0x140,local_3c & 0xffff);
  *(undefined4 *)(iVar2 + 0xbc) = 0x134;
  cVar1 = DAT_8091d6dc;
  *(uint *)(iVar2 + 0x34) = local_3c + 0x142;
  if ((cVar1 != '\0') && (DAT_8091d6d6 != '\0')) {
    uVar6 = (uint)local_4a;
    if (uVar6 == 0 || 0x60 < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((uVar6 - 1 >> 5) * 4 + -0x7f663b10) & 1 << (uVar6 - 1 & 0x1f);
    }
    if (uVar6 != 0) {
      local_54[0] = FUN_80405e80(0);
      FUN_80406340(local_54,auStack_70);
      if (*(char *)(iVar2 + 0x147) == '\x02') {
        puVar13 = &DAT_8079cc04;
      }
      else {
        puVar13 = &DAT_8079cc08;
      }
      FUN_80408034(0x8099ecf0,0x50,s___17s_TX_MSTI__2d_F_0x__2x____3s_8079cbc0,auStack_70,0,
                   *(undefined1 *)(iVar2 + 0x149),&DAT_8079cc00,puVar13,_DAT_8091d6d8,local_4a);
      if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
        FUN_802923d0(9,0x8099ecf0);
      }
      FUN_8032734c(0,0);
      if (DAT_8091d6f1 != '\0') {
        FUN_8021383c(iVar2);
      }
    }
  }
  _DAT_8091d6d8 = _DAT_8091d6d8 + 1;
  FUN_800ab90c(iVar2,0,local_44,0);
  return;
}


/* 0x8020282c */

/* WARNING: Removing unreachable block (ram,0x802028b4) */
/* WARNING: Removing unreachable block (ram,0x802028c4) */
/* WARNING: Removing unreachable block (ram,0x802028cc) */

void FUN_8020282c(ushort param_1,uint param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = 0;
  iVar5 = (param_2 & 0xffff) * 4;
  iVar7 = *(int *)(iVar5 + -0x7f6614d4);
  iVar8 = *(int *)(iVar5 + -0x7f66185c);
  uVar6 = (uint)param_1;
  if (uVar6 != 0) {
    iVar9 = *(int *)(iVar5 + *(int *)(uVar6 * 4 + -0x7f661518));
  }
  if (*(char *)(iVar7 + 0xd) == '\0') {
    uVar6 = 0;
    if (iVar7 != -0x14) {
      uVar6 = *(uint *)(iVar7 + 0x14) & 0x10;
    }
    bVar2 = uVar6 != 0;
    if (param_1 == 0) {
      uVar1 = *(ushort *)(iVar8 + 0xa0);
    }
    else {
      uVar1 = *(ushort *)(iVar9 + 0x68);
    }
    iVar5 = uVar1 - 1;
    if (((ushort)(*(short *)(iVar8 + 0x98) + 1U) <= *(ushort *)(iVar8 + 0x9a) && !bVar2) ||
       (cVar4 = '\0', 0 < iVar5 * 0x10000 && bVar2)) {
      cVar4 = (char)*(undefined2 *)(iVar8 + 0x9e) * '\x03';
    }
    if (param_1 == 0) {
      *(char *)(iVar8 + 0xb4) = cVar4;
      if (!bVar2 && *(ushort *)(iVar8 + 0x9a) < (ushort)(*(short *)(iVar8 + 0x98) + 1U)) {
        *(int *)(iVar8 + 0x108) = *(int *)(iVar8 + 0x108) + 1;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(iVar8 + 0x10c) = uVar3;
      }
      if (bVar2 && iVar5 * 0x10000 < 1) {
        *(int *)(iVar8 + 0x110) = *(int *)(iVar8 + 0x110) + 1;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(iVar8 + 0x114) = uVar3;
      }
    }
    else {
      *(char *)(iVar9 + 0x7c) = cVar4;
      if (iVar5 * 0x10000 < 1) {
        *(int *)(iVar9 + 0xa0) = *(int *)(iVar9 + 0xa0) + 1;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(iVar9 + 0xa4) = uVar3;
      }
    }
  }
  else if (uVar6 == 0) {
    iVar5 = FUN_805e4410();
    *(char *)(iVar8 + 0xb4) = (char)(iVar5 % 0x15) + '\n';
  }
  else {
    *(undefined1 *)(iVar9 + 0x7c) = *(undefined1 *)(iVar8 + 0xb4);
  }
  return;
}


/* 0x80202a48 */

void FUN_80202a48(short param_1)

{
  if (param_1 == 0) {
    FUN_80202a80();
  }
  else {
    FUN_802032c4();
  }
  return;
}


/* 0x80202a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80202a80(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  undefined4 local_78;
  int local_74 [2];
  undefined4 local_6c;
  undefined4 local_68 [4];
  undefined4 local_58 [2];
  undefined4 local_50 [2];
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 auStack_36 [6];
  undefined4 auStack_30 [2];

  puVar10 = &local_78;
  puVar9 = (undefined4 *)&DAT_8099e938;
  bVar1 = _DAT_8099e970 == 0;
  do {
    uVar6 = puVar9[1];
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar10 = *puVar9;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    puVar10[3] = uVar8;
    puVar9 = puVar9 + 4;
    puVar10 = puVar10 + 4;
  } while (puVar9 != (undefined4 *)&DAT_8099e958);
  *puVar10 = _DAT_8099e958;
  uVar14 = 0;
  uVar13 = 1;
  uVar3 = 1;
  do {
    iVar12 = *(int *)(uVar3 * 4 + -0x7f6614d4);
    iVar11 = *(int *)(uVar3 * 4 + -0x7f66185c);
    if (iVar12 != 0 && iVar11 != 0) {
      uVar3 = 0;
      if (iVar12 != -0x14) {
        uVar3 = *(uint *)(iVar12 + 0x14) & 2;
      }
      if ((uVar3 != 0) && (*(int *)(iVar11 + 0x10) == 2)) {
        FUN_805e4eb0(local_50,iVar11 + 0x74,0x24);
        iVar4 = FUN_805e4e60(auStack_36,0x8099e952,6);
        if (iVar4 != 0) {
          uVar3 = 0;
          if (iVar12 != -0x14) {
            uVar3 = *(uint *)(iVar12 + 0x14) & 0x20;
          }
          if (uVar3 == 0) {
            uVar3 = 0;
            if (iVar12 != -0x14) {
              uVar3 = *(uint *)(iVar12 + 0x14) & 0x10;
            }
            if (uVar3 == 0) {
              local_48 = local_48 + *(int *)(iVar12 + 8);
              local_44 = _DAT_8099e930;
              local_40 = _DAT_8099e934;
            }
            else {
              local_3c = local_3c + *(int *)(iVar11 + 8);
            }
            iVar12 = FUN_802061a0(local_50,&local_78);
            if ((iVar12 < 0) ||
               ((iVar12 = FUN_802061a0(local_50,&local_78), iVar12 == 0 &&
                (*(ushort *)(iVar11 + 0x72) < uVar14)))) {
              puVar10 = &local_78;
              puVar9 = local_50;
              do {
                uVar6 = puVar9[1];
                uVar7 = puVar9[2];
                uVar8 = puVar9[3];
                *puVar10 = *puVar9;
                puVar10[1] = uVar6;
                puVar10[2] = uVar7;
                puVar10[3] = uVar8;
                puVar9 = puVar9 + 4;
                puVar10 = puVar10 + 4;
              } while (puVar9 != auStack_30);
              *puVar10 = *puVar9;
              uVar14 = (uint)*(ushort *)(iVar11 + 0x72);
            }
          }
        }
      }
    }
    uVar13 = uVar13 + 1;
    uVar3 = (uint)uVar13;
  } while (uVar13 < 0x61);
  bVar2 = false;
  if (_DAT_8099e974 == local_6c._0_2_) {
    iVar11 = FUN_805e4e60(&DAT_8099e976,(int)&local_6c + 2,6);
    bVar2 = iVar11 == 0;
  }
  iVar11 = FUN_802061a0(&DAT_8099e968,&local_78);
  if (((iVar11 != 0) && ((bool)(bVar2 ^ 1U))) && ((bVar1 || (local_74[1] != 0)))) {
    FUN_802016e0();
  }
  if ((_DAT_8099e968 != local_78._0_2_) ||
     (iVar11 = FUN_805e4e60(&DAT_8099e96a,(int)&local_78 + 2,6), iVar11 != 0)) {
    FUN_80203f28(local_78,local_74[0]);
    FUN_8020418c(CONCAT22(_DAT_8099e968,_DAT_8099e96a),CONCAT22(_DAT_8099e96c,_DAT_8099e96e),
                 local_78,local_74[0],1,0);
  }
  if ((bool)(bVar2 ^ 1U)) {
    FUN_80203fe4(local_6c,local_68[0]);
    FUN_8020418c(CONCAT22(_DAT_8099e974,_DAT_8099e976),CONCAT22(_DAT_8099e978,_DAT_8099e97a),
                 local_6c,local_68[0],0,0);
  }
  _DAT_8099e964 = (short)uVar14;
  puVar10 = (undefined4 *)&DAT_8099e968;
  puVar9 = &local_78;
  do {
    uVar6 = puVar9[1];
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar10 = *puVar9;
    puVar10[1] = uVar6;
    puVar10[2] = uVar7;
    puVar10[3] = uVar8;
    puVar9 = puVar9 + 4;
    puVar10 = puVar10 + 4;
  } while (puVar9 != local_58);
  *puVar10 = *puVar9;
  if (uVar14 == 0) {
    _DAT_8099e98c = _DAT_8099e95c;
    _DAT_8099e990 = _DAT_8099e960;
    _DAT_8099e994 = 0;
  }
  else {
    iVar11 = (uVar14 & 0xfff) * 4;
    iVar12 = *(int *)(iVar11 + -0x7f6614d4);
    iVar11 = *(int *)(iVar11 + -0x7f66185c);
    _DAT_8099e98c = CONCAT22(*(undefined2 *)(iVar11 + 0x9c),*(undefined2 *)(iVar11 + 0x9a));
    _DAT_8099e994 = *(short *)(iVar11 + 0x9e);
    uVar3 = 0;
    if (iVar12 != -0x14) {
      uVar3 = *(uint *)(iVar12 + 0x14) & 0x10;
    }
    if (uVar3 == 0) {
      _DAT_8099e990 = CONCAT22(*(short *)(iVar11 + 0x98) + 1,*(undefined2 *)(iVar11 + 0xa0));
    }
    else {
      if (*(short *)(iVar11 + 0xa0) == 0) {
        sVar5 = 0;
      }
      else {
        sVar5 = *(short *)(iVar11 + 0xa0) + -1;
      }
      _DAT_8099e990 = CONCAT22(*(undefined2 *)(iVar11 + 0x98),sVar5);
    }
  }
  uVar13 = 1;
  uVar3 = 1;
  do {
    iVar12 = *(int *)(uVar3 * 4 + -0x7f6614d4);
    iVar11 = *(int *)(uVar3 * 4 + -0x7f66185c);
    puVar9 = (undefined4 *)(iVar11 + 0x18);
    if (iVar12 != 0 && iVar11 != 0) {
      puVar10 = (undefined4 *)&DAT_8099e968;
      do {
        uVar6 = puVar10[1];
        uVar7 = puVar10[2];
        uVar8 = puVar10[3];
        *puVar9 = *puVar10;
        puVar9[1] = uVar6;
        puVar9[2] = uVar7;
        puVar9[3] = uVar8;
        puVar10 = puVar10 + 4;
        puVar9 = puVar9 + 4;
      } while (puVar10 != (undefined4 *)&DAT_8099e988);
      *puVar9 = _DAT_8099e988;
      uVar6 = _DAT_8099e934;
      *(undefined4 *)(iVar11 + 0x30) = _DAT_8099e930;
      *(undefined4 *)(iVar11 + 0x34) = uVar6;
      *(undefined2 *)(iVar11 + 0x38) = *(undefined2 *)(iVar11 + 0x72);
      uVar6 = _DAT_8099e934;
      uVar3 = 0;
      if (iVar12 != -0x14) {
        uVar3 = *(uint *)(iVar12 + 0x14) & 0x8000;
      }
      if (uVar3 == 0) {
        *(undefined4 *)(iVar11 + 0x24) = _DAT_8099e930;
        *(undefined4 *)(iVar11 + 0x28) = uVar6;
      }
      uVar6 = _DAT_8099e990;
      *(undefined4 *)(iVar11 + 0x3c) = _DAT_8099e98c;
      *(undefined4 *)(iVar11 + 0x40) = uVar6;
      if (*(int *)(iVar11 + 0x10) == 1) {
        *(undefined4 *)(iVar11 + 0xa8) = 1;
      }
      else if (*(int *)(iVar11 + 0x10) == 4) {
        *(undefined4 *)(iVar11 + 0xa8) = 3;
        uVar3 = *(uint *)(iVar11 + 0xac) | 0x4000;
LAB_80203278:
        *(uint *)(iVar11 + 0xac) = uVar3;
      }
      else if (*(int *)(iVar11 + 0x10) == 3) {
        *(undefined4 *)(iVar11 + 0xa8) = 3;
        bVar1 = false;
        if (((*(short *)(iVar11 + 0x3c) == *(short *)(iVar11 + 0x9c)) &&
            (*(short *)(iVar11 + 0x3e) == *(short *)(iVar11 + 0x9a))) &&
           (*(short *)(iVar11 + 0x40) == *(short *)(iVar11 + 0x98))) {
          bVar1 = *(short *)(iVar11 + 0xa0) == *(short *)(iVar11 + 0x42);
        }
        if ((bVar1) && (_DAT_8099e964 != 0)) {
          bVar1 = *(short *)(iVar11 + 0x9e) == _DAT_8099e994;
        }
        iVar12 = FUN_802061a0(iVar11 + 0x74,iVar11 + 0x18);
        if ((iVar12 != 0) || (!bVar1)) {
          uVar3 = *(uint *)(iVar11 + 0xac) | 0x4000;
          goto LAB_80203278;
        }
      }
      else if (*(int *)(iVar11 + 0x10) == 2) {
        uVar6 = 5;
        if (*(char *)(iVar12 + 0xd) == '\0') {
          if (*(short *)(iVar11 + 0x72) != _DAT_8099e964) {
            iVar12 = FUN_802061a0(iVar11 + 0x18,iVar11 + 0x74);
            if (iVar12 < 0) {
              *(undefined4 *)(iVar11 + 0xa8) = 3;
              uVar3 = *(uint *)(iVar11 + 0xac) | 0x4000;
              goto LAB_80203278;
            }
            uVar6 = 4;
            if (*(short *)(iVar11 + 0x8c) == _DAT_8099e930) {
              iVar12 = FUN_805e4e60(iVar11 + 0x8e,0x8099e932,6);
              uVar6 = 4;
              if ((iVar12 == 0) &&
                 (uVar6 = 5, *(short *)(iVar11 + 0x94) == *(short *)(iVar11 + 0x72))) {
                uVar6 = 4;
              }
            }
            goto LAB_8020326c;
          }
          *(undefined4 *)(iVar11 + 0xa8) = 2;
        }
        else {
LAB_8020326c:
          *(undefined4 *)(iVar11 + 0xa8) = uVar6;
        }
        uVar3 = *(uint *)(iVar11 + 0xac) & 0xffffbfff;
        goto LAB_80203278;
      }
    }
    uVar13 = uVar13 + 1;
    uVar3 = (uint)uVar13;
    if (0x60 < uVar13) {
      return;
    }
  } while( true );
}


/* 0x802032c4 */

void FUN_802032c4(uint param_1)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar14 = 0;
  uVar13 = 1;
  piVar4 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  FUN_805e4eb0(&local_58,*piVar4 + 0x194,0x18);
  uVar5 = 1;
  do {
    iVar11 = *(int *)(uVar5 * 4 + -0x7f6614d4);
    iVar10 = *(int *)(uVar5 * 4 + *piVar4);
    if (iVar11 != 0 && iVar10 != 0) {
      uVar5 = 0;
      if (iVar11 != -0x14) {
        uVar5 = *(uint *)(iVar11 + 0x14) & 2;
      }
      if ((uVar5 != 0) && (*(int *)(iVar10 + 0x10) == 2)) {
        FUN_805e4eb0(&local_40,iVar10 + 0x50,0x18);
        iVar12 = FUN_805e4e60((int)&local_34 + 2,*piVar4 + 0x1a2,6);
        if (iVar12 != 0) {
          uVar5 = 0;
          if (iVar11 != -0x14) {
            uVar5 = *(uint *)(iVar11 + 0x14) & 0x20;
          }
          if (uVar5 == 0) {
            local_38 = local_38 + *(int *)(iVar10 + 8);
            iVar11 = FUN_80206504(&local_40,&local_58);
            if ((iVar11 < 0) ||
               ((iVar11 = FUN_80206504(&local_40,&local_58), iVar11 == 0 &&
                (*(ushort *)(iVar10 + 0x4e) < uVar14)))) {
              local_58 = local_40;
              local_54 = local_3c;
              local_50 = local_38;
              local_4c = local_34;
              local_48 = local_30;
              local_44 = local_2c;
              uVar14 = (uint)*(ushort *)(iVar10 + 0x4e);
            }
          }
        }
      }
    }
    uVar13 = uVar13 + 1;
    uVar5 = (uint)uVar13;
  } while (uVar13 < 0x61);
  uVar5 = param_1 & 0xffff;
  piVar4 = (int *)(uVar5 * 4 + -0x7f661518);
  if ((*(short *)(*piVar4 + 0x1b0) != local_58._0_2_) ||
     (iVar10 = FUN_805e4e60(*piVar4 + 0x1b2,(int)&local_58 + 2,6), iVar10 != 0)) {
    FUN_802040a0(uVar5,local_58,local_54);
    FUN_8020418c(*(undefined4 *)(*piVar4 + 0x1b0),*(undefined4 *)(*piVar4 + 0x1b4),local_58,local_54
                 ,0,uVar5);
  }
  piVar4 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  *(short *)(*piVar4 + 0x1ae) = (short)uVar14;
  iVar10 = *piVar4;
  *(undefined4 *)(iVar10 + 0x1b0) = local_58;
  *(undefined4 *)(iVar10 + 0x1b4) = local_54;
  *(int *)(iVar10 + 0x1b8) = local_50;
  *(undefined4 *)(iVar10 + 0x1bc) = local_4c;
  *(undefined4 *)(iVar10 + 0x1c0) = local_48;
  *(undefined4 *)(iVar10 + 0x1c4) = local_44;
  if (uVar14 == 0) {
    *(undefined2 *)(*piVar4 + 0x1c8) = *(undefined2 *)(*piVar4 + 0x1ac);
  }
  else {
    iVar10 = *(int *)((uVar14 & 0xfff) * 4 + -0x7f6614d4);
    uVar5 = 0;
    if (iVar10 != -0x14) {
      uVar5 = *(uint *)(iVar10 + 0x14) & 0x10;
    }
    if (uVar5 != 0) {
      piVar4 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar10 = *(int *)((uVar14 & 0xfff) * 4 + *piVar4);
      if (*(short *)(iVar10 + 0x68) == 0) {
        sVar3 = 0;
      }
      else {
        sVar3 = *(short *)(iVar10 + 0x68) + -1;
      }
      *(short *)(*piVar4 + 0x1c8) = sVar3;
    }
  }
  uVar13 = 1;
  piVar4 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  uVar5 = 1;
  do {
    iVar10 = uVar5 * 4;
    iVar12 = *(int *)(iVar10 + -0x7f6614d4);
    iVar11 = *(int *)(iVar10 + *piVar4);
    if (iVar12 != 0 && iVar11 != 0) {
      iVar9 = *(int *)(iVar10 + -0x7f66185c);
      iVar10 = *piVar4;
      uVar6 = *(undefined4 *)(iVar10 + 0x1b4);
      uVar7 = *(undefined4 *)(iVar10 + 0x1b8);
      uVar8 = *(undefined4 *)(iVar10 + 0x1bc);
      *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar10 + 0x1b0);
      *(undefined4 *)(iVar11 + 0x1c) = uVar6;
      *(undefined4 *)(iVar11 + 0x20) = uVar7;
      *(undefined4 *)(iVar11 + 0x24) = uVar8;
      uVar6 = *(undefined4 *)(iVar10 + 0x1c4);
      *(undefined4 *)(iVar11 + 0x28) = *(undefined4 *)(iVar10 + 0x1c0);
      *(undefined4 *)(iVar11 + 0x2c) = uVar6;
      uVar6 = *(undefined4 *)(*piVar4 + 400);
      *(undefined4 *)(iVar11 + 0x24) = *(undefined4 *)(*piVar4 + 0x18c);
      *(undefined4 *)(iVar11 + 0x28) = uVar6;
      *(undefined2 *)(iVar11 + 0x2c) = *(undefined2 *)(iVar11 + 0x4e);
      *(undefined2 *)(iVar11 + 0x30) = *(undefined2 *)(*piVar4 + 0x1c8);
      if (*(int *)(iVar11 + 0x10) == 1) {
        *(undefined4 *)(iVar11 + 0x70) = 1;
      }
      else {
        if (*(int *)(iVar9 + 0x10) == 2) {
          uVar5 = 0;
          if (iVar12 != -0x14) {
            uVar5 = *(uint *)(iVar12 + 0x14) & 0x10;
          }
          if (uVar5 != 0) goto LAB_802037c8;
          if (*(int *)(iVar9 + 0xa8) == 2) {
            *(undefined4 *)(iVar11 + 0x70) = 6;
LAB_8020377c:
            bVar2 = true;
          }
          else {
            iVar10 = *(int *)(iVar9 + 0xa8);
            if (iVar10 == 4) {
LAB_80203774:
              *(int *)(iVar11 + 0x70) = iVar10;
              goto LAB_8020377c;
            }
            iVar10 = *(int *)(iVar9 + 0xa8);
            bVar2 = false;
            if (iVar10 == 5) goto LAB_80203774;
          }
          if (!bVar2) goto LAB_802038f0;
          sVar3 = *(short *)(iVar11 + 0x30);
          sVar1 = *(short *)(iVar11 + 0x68);
          iVar10 = FUN_80206504(iVar11 + 0x50,iVar11 + 0x18);
          if ((iVar10 == 0) && (sVar1 == sVar3)) goto LAB_802038f0;
          uVar5 = *(uint *)(iVar11 + 0x74) | 0x4000;
        }
        else {
LAB_802037c8:
          if (*(int *)(iVar11 + 0x10) != 4) {
            if (*(int *)(iVar11 + 0x10) == 3) {
              sVar3 = *(short *)(iVar11 + 0x30);
              sVar1 = *(short *)(iVar11 + 0x68);
              *(undefined4 *)(iVar11 + 0x70) = 3;
              iVar10 = FUN_80206504(iVar11 + 0x50,iVar11 + 0x18);
              if ((iVar10 != 0) || (sVar1 != sVar3)) {
                uVar5 = *(uint *)(iVar11 + 0x74) | 0x4000;
                goto LAB_802038e8;
              }
            }
            else if (*(int *)(iVar11 + 0x10) == 2) {
              uVar6 = 5;
              if (*(char *)(iVar12 + 0xd) == '\0') {
                if (*(short *)(iVar11 + 0x4e) != *(short *)(*piVar4 + 0x1ae)) {
                  iVar10 = FUN_80206504(iVar11 + 0x18,iVar11 + 0x50);
                  if (iVar10 < 0) {
                    *(undefined4 *)(iVar11 + 0x70) = 3;
                    uVar5 = *(uint *)(iVar11 + 0x74) | 0x4000;
                    goto LAB_802038e8;
                  }
                  uVar6 = 4;
                  if (*(short *)(iVar11 + 0x5c) == *(short *)(*piVar4 + 0x18c)) {
                    iVar10 = FUN_805e4e60(iVar11 + 0x5e,*piVar4 + 0x18e,6);
                    uVar6 = 4;
                    if ((iVar10 == 0) &&
                       (uVar6 = 5, *(short *)(iVar11 + 100) == *(short *)(iVar11 + 0x4e))) {
                      uVar6 = 4;
                    }
                  }
                  goto LAB_802038dc;
                }
                *(undefined4 *)(iVar11 + 0x70) = 2;
              }
              else {
LAB_802038dc:
                *(undefined4 *)(iVar11 + 0x70) = uVar6;
              }
              uVar5 = *(uint *)(iVar11 + 0x74) & 0xffffbfff;
              goto LAB_802038e8;
            }
            goto LAB_802038f0;
          }
          *(undefined4 *)(iVar11 + 0x70) = 3;
          uVar5 = *(uint *)(iVar11 + 0x74) | 0x4000;
        }
LAB_802038e8:
        *(uint *)(iVar11 + 0x74) = uVar5;
      }
    }
LAB_802038f0:
    uVar13 = uVar13 + 1;
    uVar5 = (uint)uVar13;
    if (0x60 < uVar13) {
      return;
    }
  } while( true );
}


/* 0x80203930 */

void FUN_80203930(uint param_1)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;

  uVar3 = 1;
  if ((param_1 & 0xffff) == 0) {
    uVar1 = 1;
    do {
      iVar2 = *(int *)(uVar1 * 4 + -0x7f66185c);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0xa8) = 1;
      }
      uVar3 = uVar3 + 1;
      uVar1 = (uint)uVar3;
    } while (uVar3 < 0x61);
  }
  else {
    do {
      iVar2 = *(int *)((uint)uVar3 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x70) = 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x61);
  }
  return;
}


/* 0x802039c8 */

uint FUN_802039c8(uint param_1,ushort param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  uVar7 = 1;
  uVar8 = 1;
  if ((param_1 & 0xffff) == 0) {
    iVar4 = *(int *)((uint)param_2 * 4 + -0x7f66185c);
    iVar6 = *(int *)(iVar4 + 0xa4);
    bVar1 = iVar6 == *(int *)(iVar4 + 0xa8);
    uVar3 = 0;
    if (iVar4 != -0xac) {
      uVar3 = *(uint *)(iVar4 + 0xac) & 0x4000;
    }
    bVar2 = uVar3 != 0;
    if (bVar1 && !bVar2) {
      uVar5 = 1;
      uVar3 = 1;
      do {
        iVar4 = *(int *)(uVar3 * 4 + -0x7f66185c);
        if (iVar4 != 0) {
          uVar3 = 0;
          if (iVar4 != -0xac) {
            uVar3 = *(uint *)(iVar4 + 0xac) & 0x1000;
          }
          if (uVar3 == 0) {
            uVar8 = 0;
            break;
          }
          if (iVar6 == 4) {
            if (*(int *)(iVar4 + 0xa4) != 2) {
              uVar3 = 0;
              if (iVar4 != -0xac) {
                uVar3 = *(uint *)(iVar4 + 0xac) & 0x20000;
              }
              if (uVar3 == 0) {
                uVar7 = 0;
                break;
              }
            }
          }
          else if ((iVar6 - 2U < 2 || iVar6 == 6) && (uVar5 != param_2)) {
            uVar3 = 0;
            if (iVar4 != -0xac) {
              uVar3 = *(uint *)(iVar4 + 0xac) & 0x20000;
            }
            if (uVar3 == 0) {
              uVar7 = 0;
              break;
            }
          }
        }
        uVar5 = uVar5 + 1;
        uVar3 = (uint)uVar5;
      } while (uVar5 < 0x61);
    }
  }
  else {
    iVar4 = *(int *)((uint)param_2 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    iVar6 = *(int *)(iVar4 + 0x6c);
    bVar1 = iVar6 == *(int *)(iVar4 + 0x70);
    if (iVar4 == -0x74) {
      bVar2 = false;
    }
    else {
      bVar2 = (*(uint *)(iVar4 + 0x74) & 0x4000) != 0;
    }
    if ((bool)(bVar1 & (bVar2 ^ 1U))) {
      uVar5 = 1;
      do {
        iVar4 = *(int *)((uint)uVar5 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
        if (iVar4 != 0) {
          uVar3 = 0;
          if (iVar4 != -0x74) {
            uVar3 = *(uint *)(iVar4 + 0x74) & 0x1000;
          }
          if (uVar3 == 0) {
            uVar8 = 0;
            break;
          }
          if (iVar6 == 4) {
            if (*(int *)(iVar4 + 0x6c) != 2) {
              uVar3 = 0;
              if (iVar4 != -0x74) {
                uVar3 = *(uint *)(iVar4 + 0x74) & 0x20000;
              }
              if (uVar3 == 0) {
                uVar7 = 0;
                break;
              }
            }
          }
          else if ((iVar6 - 2U < 2 || iVar6 == 6) && (uVar5 != param_2)) {
            uVar3 = 0;
            if (iVar4 != -0x74) {
              uVar3 = *(uint *)(iVar4 + 0x74) & 0x20000;
            }
            if (uVar3 == 0) {
              uVar7 = 0;
              break;
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x61);
    }
  }
  uVar3 = 0;
  if ((bool)(bVar1 & (bVar2 ^ 1U))) {
    uVar3 = uVar7 & uVar8;
  }
  return uVar3;
}


/* 0x80203c6c */

bool FUN_80203c6c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  bool bVar6;

  iVar3 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar1 = 0;
  if (iVar3 != -0xac) {
    uVar1 = *(uint *)(iVar3 + 0xac) & 0x1000;
  }
  uVar2 = 0;
  if (iVar3 != -0xac) {
    uVar2 = *(uint *)(iVar3 + 0xac) & 0x4000;
  }
  bVar6 = uVar1 != 0 && uVar2 == 0;
  if ((uVar1 != 0 && uVar2 == 0) && (1 < DAT_8099ecbf)) {
    uVar5 = 1;
    uVar1 = 1;
    while( true ) {
      piVar4 = (int *)(uVar1 * 4 + -0x7f661518);
      if ((*piVar4 != 0) && (*(char *)(*piVar4 + 0x278) != '\0')) {
        iVar3 = *(int *)((param_1 & 0xffff) * 4 + *piVar4);
        uVar1 = 0;
        if (iVar3 != -0x74) {
          uVar1 = *(uint *)(iVar3 + 0x74) & 0x1000;
        }
        uVar2 = 0;
        if (iVar3 != -0x74) {
          uVar2 = *(uint *)(iVar3 + 0x74) & 0x4000;
        }
        bVar6 = uVar1 != 0 && uVar2 == 0;
      }
      if ((bVar6 == false) || (uVar5 = uVar5 + 1, 0x10 < uVar5)) break;
      uVar1 = (uint)uVar5;
    }
  }
  return bVar6;
}


/* 0x80203d7c */

byte FUN_80203d7c(uint param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;

  bVar4 = 1;
  uVar5 = 1;
  uVar2 = 1;
  do {
    if (uVar2 != (param_2 & 0xffff)) {
      if ((param_1 & 0xffff) == 0) {
        iVar3 = *(int *)(uVar2 * 4 + -0x7f66185c);
        if (iVar3 != 0) {
          cVar1 = *(char *)(iVar3 + 0xb1);
LAB_80203df4:
          bVar4 = bVar4 & -(cVar1 == '\0');
        }
      }
      else {
        iVar3 = *(int *)(uVar2 * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
        if (iVar3 != 0) {
          cVar1 = *(char *)(iVar3 + 0x79);
          goto LAB_80203df4;
        }
      }
      if (bVar4 == 0) {
        return 0;
      }
    }
    uVar5 = uVar5 + 1;
    if (0x60 < uVar5) {
      return bVar4;
    }
    uVar2 = (uint)uVar5;
  } while( true );
}


/* 0x80203e20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_80203e20(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  uVar2 = 0;
  if (iVar3 != -0x14) {
    uVar2 = *(uint *)(iVar3 + 0x14) & 0x8000;
  }
  if (uVar2 == 0) {
    uVar1 = _DAT_8099e98c;
  }
  else {
    uVar1 = *(undefined2 *)(iVar3 + 4);
  }
  return uVar1;
}


/* 0x80203e70 */

undefined4 FUN_80203e70(uint param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uVar5;

  piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar5 = 0;
  if ((*piVar2 == 0) || (*(int *)(*piVar2 + 0xa4) != param_2)) {
    uVar4 = 1;
    iVar3 = (param_1 & 0xffff) * 4;
    uVar1 = 1;
    while( true ) {
      piVar2 = (int *)(uVar1 * 4 + -0x7f661518);
      if ((((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) &&
          (*(int *)(iVar3 + *piVar2) != 0)) &&
         (*(int *)(*(int *)(iVar3 + *piVar2) + 0x6c) == param_2)) goto LAB_80203ea0;
      uVar4 = uVar4 + 1;
      if (0x10 < uVar4) break;
      uVar1 = (uint)uVar4;
    }
  }
  else {
LAB_80203ea0:
    uVar5 = 1;
  }
  return uVar5;
}


/* 0x80203f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80203f28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 9;
  iVar2 = -0x7f6615e0;
  iVar1 = -0x7f6615d0;
  _DAT_8099e99c = _DAT_8099e99c + 1;
  do {
    FUN_805e4eb0(iVar1,iVar2,0x10);
    iVar2 = iVar2 + -0x10;
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + -0x10;
  } while (0 < iVar3);
  _DAT_8099e9a8 = param_1;
  _DAT_8099e9ac = param_2;
  _DAT_8099e9a4 = FUN_80405e80(0);
  _DAT_8099e9a0 = 1;
  return;
}


/* 0x80203fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80203fe4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 9;
  iVar2 = -0x7f66153c;
  iVar1 = -0x7f66152c;
  _DAT_8099ea40 = _DAT_8099ea40 + 1;
  do {
    FUN_805e4eb0(iVar1,iVar2,0x10);
    iVar2 = iVar2 + -0x10;
    iVar3 = iVar3 + -1;
    iVar1 = iVar1 + -0x10;
  } while (0 < iVar3);
  _DAT_8099ea4c = param_1;
  _DAT_8099ea50 = param_2;
  _DAT_8099ea48 = FUN_80405e80(0);
  _DAT_8099ea44 = 1;
  return;
}


/* 0x802040a0 */

void FUN_802040a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined4 local_res8;

  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  iVar4 = 9;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 1;
  local_res4 = param_2;
  local_res8 = param_3;
  do {
    iVar2 = iVar4 * 0x10;
    iVar4 = iVar4 + -1;
    FUN_805e4eb0(iVar2 + *piVar1 + 0x1d8,*piVar1 + iVar2 + 0x1c8,0x10);
  } while (0 < iVar4);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
  FUN_805e4eb0(*piVar1 + 0x1e0,(uint)auStackX_0 | 4,8);
  uVar3 = FUN_80405e80(0);
  *(undefined4 *)(*piVar1 + 0x1dc) = uVar3;
  *(undefined4 *)(*piVar1 + 0x1d8) = 1;
  return;
}


/* 0x8020418c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020418c(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,short param_6)

{
  undefined1 auStack_108 [240];
  undefined1 auStack_18 [16];

  if (param_5 == 1) {
    FUN_805e52d0(auStack_18,&DAT_8079cc0c);
  }
  else if (param_6 == 0) {
    FUN_805e52d0(auStack_18,&DAT_8079cc14);
  }
  else {
    FUN_805f2cf0(auStack_18,s_MSTI__d_8079cc1c);
  }
  FUN_80408034(auStack_108,0xf0,*(undefined4 *)(_DAT_8096982c + 4),auStack_18,
               param_1 >> 0x10 & 0xf000,param_1 >> 8 & 0xff,param_1 & 0xff,param_2 >> 0x18,
               param_2 >> 0x10 & 0xff,param_2 >> 8 & 0xff,param_2 & 0xff,param_3 >> 0x10 & 0xf000,
               param_3 >> 8 & 0xff,param_3 & 0xff,param_4 >> 0x18,param_4 >> 0x10 & 0xff,
               param_4 >> 8 & 0xff,param_4 & 0xff);
  FUN_800cfcf0(0x347,auStack_108);
  return;
}


/* 0x802042b0 */

int FUN_802042b0(short param_1)

{
  int iVar1;

  iVar1 = FUN_800ef550(0x8099e738);
  while ((iVar1 != 0 && (*(short *)(iVar1 + 8) != param_1))) {
    iVar1 = FUN_800ef568(0x8099e738);
  }
  return iVar1;
}


/* 0x8020431c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020431c(uint param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) == 0) {
joined_r0x80204388:
    if (cVar1 != '\0') {
      uVar5 = 0;
      puVar4 = (undefined4 *)(&DAT_8099c500 + (param_1 & 0xffff) * 0x200);
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 + 1;
        *param_2 = uVar2;
        param_2 = param_2 + 1;
      } while (uVar5 < 0x80);
      goto LAB_802043e8;
    }
  }
  else {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 != 0) {
      cVar1 = *(char *)(*piVar3 + 0x278);
      goto joined_r0x80204388;
    }
  }
  uVar5 = 0;
  do {
    *param_2 = 0;
    uVar5 = uVar5 + 1;
    param_2 = param_2 + 1;
  } while (uVar5 < 0x80);
LAB_802043e8:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80204410 */

void FUN_80204410(short param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  undefined **ppuVar6;
  uint *puVar7;
  ushort uVar8;
  undefined1 auStack_228 [16];
  uint local_218 [128];

  uVar5 = 0;
  puVar2 = param_2;
  do {
    *puVar2 = 0;
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 1;
  } while (uVar5 < 0x80);
  if (param_1 == 0) {
    FUN_805e5050(param_2,0xff,0x200);
    param_2[0x7f] = param_2[0x7f] & 0xbfffffff;
    uVar8 = 1;
    param_2[0x7f] = param_2[0x7f] & 0x7fffffff;
    do {
      uVar5 = 0;
      puVar2 = local_218;
      do {
        *puVar2 = 0;
        uVar5 = uVar5 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar5 < 0x80);
      FUN_805f2cf0(auStack_228,&DAT_8079cc28,uVar8);
      pcVar4 = s_MSTP_INSTANCE_80747a2c;
      if (param_3 != 0) {
        pcVar4 = s_MSTP_PINSTANCE_80747b9c;
      }
      ppuVar6 = &PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0;
      if (param_3 != 0) {
        ppuVar6 = &PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4;
      }
      iVar1 = FUN_80135b10(pcVar4,ppuVar6,auStack_228,local_218);
      if (iVar1 != 0) {
        FUN_8020482c(local_218);
        uVar5 = 0;
        puVar2 = local_218;
        do {
          uVar5 = uVar5 + 1;
          *puVar2 = ~*puVar2;
          puVar2 = puVar2 + 1;
        } while (uVar5 < 0x80);
        uVar5 = 0;
        puVar7 = local_218;
        puVar2 = param_2;
        do {
          uVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar5 = uVar5 + 1;
          *puVar2 = *puVar2 & uVar3;
          puVar2 = puVar2 + 1;
        } while (uVar5 < 0x80);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x11);
  }
  else {
    FUN_805f2cf0(auStack_228,&DAT_8079cc2c);
    pcVar4 = s_MSTP_INSTANCE_80747a2c;
    if (param_3 != 0) {
      pcVar4 = s_MSTP_PINSTANCE_80747b9c;
    }
    ppuVar6 = &PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0;
    if (param_3 != 0) {
      ppuVar6 = &PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4;
    }
    iVar1 = FUN_80135b10(pcVar4,ppuVar6,auStack_228,param_2);
    if (iVar1 != 0) {
      FUN_8020482c(param_2);
    }
  }
  return;
}


/* 0x802045f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_802045f4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar3 = 0;
  param_1 = param_1 & 0xffff;
  uVar1 = 0;
  do {
    uVar2 = 0;
    if (&DAT_8099c500 + uVar1 * 0x200 != (undefined1 *)0x0) {
      if (param_1 == 0 || 0x1000 < param_1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(&DAT_8099c500 + uVar1 * 0x200 + (param_1 - 1 >> 5) * 4) &
                1 << (param_1 - 1 & 0x1f);
      }
    }
    uVar4 = uVar3;
    if (uVar2 != 0) break;
    uVar3 = uVar3 + 1;
    uVar1 = (uint)uVar3;
    uVar4 = 0xff;
  } while (uVar3 < 0x11);
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x802046dc */

ushort FUN_802046dc(uint param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  undefined **ppuVar5;
  ushort uVar6;
  undefined1 auStack_230 [16];
  uint local_220 [128];

  uVar6 = 1;
  param_1 = param_1 & 0xffff;
  do {
    uVar3 = 0;
    puVar2 = local_220;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 0x80);
    FUN_805f2cf0(auStack_230,&DAT_8079cc30,uVar6);
    pcVar4 = s_MSTP_INSTANCE_80747a2c;
    if (param_2 != 0) {
      pcVar4 = s_MSTP_PINSTANCE_80747b9c;
    }
    ppuVar5 = &PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0;
    if (param_2 != 0) {
      ppuVar5 = &PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4;
    }
    iVar1 = FUN_80135b10(pcVar4,ppuVar5,auStack_230,local_220);
    if (iVar1 != 0) {
      FUN_8020482c(local_220);
      if (param_1 == 0 || 0x1000 < param_1) {
        uVar3 = 0;
      }
      else {
        uVar3 = local_220[param_1 - 1 >> 5] & 1 << (param_1 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        return uVar6;
      }
    }
    uVar6 = uVar6 + 1;
    if (0x10 < uVar6) {
      return 0;
    }
  } while( true );
}


/* 0x8020482c */

void FUN_8020482c(uint *param_1)

{
  int iVar1;

  FUN_80402918(param_1,0x200);
  iVar1 = 0x200;
  do {
    iVar1 = iVar1 + -4;
    *param_1 = *param_1 << 0x18 | (*param_1 & 0xff00) << 8 | (*param_1 & 0xff0000) >> 8 |
               *param_1 >> 0x18;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}


/* 0x802048ac */

void FUN_802048ac(uint *param_1)

{
  uint *puVar1;
  int iVar2;

  iVar2 = 0x200;
  puVar1 = param_1;
  do {
    iVar2 = iVar2 + -4;
    *puVar1 = *puVar1 << 0x18 | (*puVar1 & 0xff00) << 8 | (*puVar1 & 0xff0000) >> 8 |
              *puVar1 >> 0x18;
    puVar1 = puVar1 + 1;
  } while (iVar2 != 0);
  FUN_80402918(param_1,0x200);
  return;
}


/* 0x8020492c */

void FUN_8020492c(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  piVar2 = param_2;
  do {
    *piVar2 = 0;
    uVar3 = uVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar3 < 0x80);
  if (param_1[1] != 0) {
    FUN_805e4eb0(param_2,*param_1,param_1[1]);
  }
  if (param_1[3] != 0) {
    FUN_805e4eb0(param_2 + 0x20,param_1[2],param_1[3]);
  }
  if (param_1[5] != 0) {
    FUN_805e4eb0(param_2 + 0x40,param_1[4],param_1[5]);
  }
  if (param_1[7] != 0) {
    FUN_805e4eb0(param_2 + 0x60,param_1[6],param_1[7]);
  }
  uVar3 = 0;
  if (param_2 == (int *)0x0) {
    bVar1 = false;
  }
  else {
    piVar2 = param_2;
    do {
      uVar3 = uVar3 + 1;
      if (*piVar2 != 0) {
        bVar1 = true;
        goto LAB_80204a08;
      }
      piVar2 = piVar2 + 1;
    } while (uVar3 < 0x80);
    bVar1 = false;
  }
LAB_80204a08:
  if (bVar1) {
    FUN_8020482c(param_2);
  }
  return;
}


/* 0x80204a30 */

void FUN_80204a30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_210 [128];

  uVar3 = 0;
  puVar2 = local_210;
  do {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = uVar3 + 1;
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 0x80);
  FUN_802048ac(local_210);
  FUN_805e4eb0(*param_2,local_210,0x80);
  param_2[1] = 0x80;
  iVar4 = (int)local_210 + param_2[1];
  FUN_805e4eb0(param_2[2],iVar4,0x80);
  param_2[3] = 0x80;
  iVar4 = iVar4 + param_2[3];
  FUN_805e4eb0(param_2[4],iVar4,0x80);
  param_2[5] = 0x80;
  FUN_805e4eb0(param_2[6],iVar4 + param_2[5],0x80);
  param_2[7] = 0x80;
  return;
}


/* 0x80204afc */

void FUN_80204afc(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined **ppuVar6;
  uint uVar7;
  uint local_248 [128];
  undefined1 local_48 [16];
  uint local_38;
  uint local_34;
  undefined1 auStack_30 [16];

  uVar7 = 1;
  do {
    uVar4 = 0;
    puVar3 = local_248;
    do {
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 0x80);
    local_48[0] = 0;
    while (iVar2 = FUN_801370e8(&DAT_80746770,local_48), iVar2 != 0) {
      FUN_805f3c44(local_48,&DAT_8079cc34,&local_38);
      pcVar5 = s_VLAN_MSTP_INST__s_80747a4c;
      if (param_1 != 0) {
        pcVar5 = s_VLAN_MSTP_PINST__s_80747bd4;
      }
      iVar2 = FUN_80135840(&DAT_80746770,pcVar5,local_48,&local_34);
      if ((iVar2 != 0) && (local_34 == uVar7)) {
        if (local_38 != 0 && local_38 < 0x1001) {
          local_248[local_38 - 1 >> 5] = local_248[local_38 - 1 >> 5] | 1 << (local_38 - 1 & 0x1f);
        }
        pcVar5 = s_VLAN_MSTP_INST__s_80747a4c;
        if (param_1 != 0) {
          pcVar5 = s_VLAN_MSTP_PINST__s_80747bd4;
        }
        FUN_801362e8(&DAT_80746770,pcVar5,local_48,0);
      }
    }
    uVar4 = 0;
    bVar1 = true;
    puVar3 = local_248;
    do {
      if (*puVar3 != 0) goto LAB_80204c58;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < 0x80);
    bVar1 = false;
LAB_80204c58:
    if (bVar1) {
      FUN_805f2cf0(auStack_30,&DAT_8079cc38,uVar7);
      pcVar5 = s_MSTP_INSTANCE_80747a2c;
      if (param_1 != 0) {
        pcVar5 = s_MSTP_PINSTANCE_80747b9c;
      }
      FUN_801362e8(pcVar5,s_ROW_STATUS__s_807470f0,auStack_30,5);
      pcVar5 = s_MSTP_INSTANCE_80747a2c;
      if (param_1 != 0) {
        pcVar5 = s_MSTP_PINSTANCE_80747b9c;
      }
      FUN_801362e8(pcVar5,s_ROW_STATUS__s_807470f0,auStack_30,1);
      FUN_802048ac(local_248);
      pcVar5 = s_MSTP_INSTANCE_80747a2c;
      if (param_1 != 0) {
        pcVar5 = s_MSTP_PINSTANCE_80747b9c;
      }
      ppuVar6 = &PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0;
      if (param_1 != 0) {
        ppuVar6 = &PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4;
      }
      FUN_80135c24(pcVar5,ppuVar6,auStack_30,local_248);
    }
    uVar7 = uVar7 + 1;
    if (0x10 < uVar7) {
      return;
    }
  } while( true );
}


/* 0x80204d44 */

void FUN_80204d44(uint *param_1,ushort param_2,undefined2 param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint local_258 [128];
  undefined1 auStack_58 [16];
  int local_48 [3];
  ushort local_3a;
  undefined2 local_32;
  uint *local_2c;

  uVar11 = 0;
  bVar2 = false;
  iVar10 = 0;
  local_48[0] = 0;
  local_3a = param_2;
  local_32 = param_3;
  if (param_1 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    uVar7 = 0;
    puVar6 = param_1;
    do {
      uVar7 = uVar7 + 1;
      if (*puVar6 != 0) {
        bVar1 = true;
        goto LAB_80204dc8;
      }
      puVar6 = puVar6 + 1;
    } while (uVar7 < 0x80);
    bVar1 = false;
  }
LAB_80204dc8:
  uVar7 = 0;
  if (bVar1) {
    puVar6 = local_258;
    do {
      *puVar6 = 0;
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 0x80);
    uVar7 = 0;
    puVar6 = local_258;
    do {
      uVar3 = *param_1;
      param_1 = param_1 + 1;
      uVar7 = uVar7 + 1;
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 0x80);
    uVar7 = 1;
    local_2c = local_258;
    uVar3 = 0;
    bVar1 = true;
    puVar9 = auStack_58;
    do {
      if ((bool)(bVar1 & uVar7 < 0x1001)) {
        uVar5 = local_2c[uVar3 >> 5] & 1 << (uVar3 & 0x1f);
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (bVar2) {
          if (uVar7 == uVar11 + 1) {
            uVar5 = 0;
            puVar6 = local_258;
            do {
              uVar5 = uVar5 + 1;
              if (*puVar6 != 0) {
                bVar2 = true;
                goto LAB_80204f40;
              }
              puVar6 = puVar6 + 1;
            } while (uVar5 < 0x80);
            bVar2 = false;
LAB_80204f40:
            if (bVar2) {
              puVar8 = &DAT_8079cc4c;
LAB_80204fcc:
              FUN_805f2cf0(puVar9,puVar8,&DAT_8079cc3c,local_48);
            }
          }
          else {
            puVar8 = &DAT_8079cc3c;
            if (1 < (int)(uVar7 - (uVar11 + 1))) {
              puVar8 = &DAT_8079cc40;
            }
            FUN_805f2cf0(puVar9,s__s_d_n_8079cc54,puVar8,uVar3,local_48);
            uVar5 = 0;
            puVar6 = local_258;
            puVar9 = puVar9 + local_48[0];
            do {
              uVar5 = uVar5 + 1;
              if (*puVar6 != 0) {
                bVar2 = true;
                goto LAB_80204fb8;
              }
              puVar6 = puVar6 + 1;
            } while (uVar5 < 0x80);
            bVar2 = false;
LAB_80204fb8:
            if (bVar2) {
              puVar8 = &DAT_8079cc5c;
              goto LAB_80204fcc;
            }
          }
          iVar4 = FUN_805e5490(auStack_58);
          bVar2 = false;
          if ((uint)local_3a < (uint)(iVar10 + iVar4)) {
            iVar10 = 0;
            FUN_805f2918(&DAT_8079cc64);
            FUN_805f2918(&DAT_8079cc68,local_32,&DAT_8079cc6c);
          }
          FUN_805f2918(&DAT_8079cc70,auStack_58,local_48);
          iVar10 = iVar10 + local_48[0];
          puVar9 = auStack_58;
        }
      }
      else {
        if (!bVar2) {
          FUN_805f2cf0(puVar9,&DAT_8079cc44,uVar7,local_48);
          bVar2 = true;
          puVar9 = puVar9 + local_48[0];
          uVar11 = uVar7;
        }
        if (uVar7 != 0 && uVar7 < 0x1001) {
          local_258[uVar3 >> 5] = local_258[uVar3 >> 5] & ~(1 << (uVar3 & 0x1f));
        }
      }
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + 1;
      bVar1 = uVar7 != 0;
    } while ((int)uVar7 < 0x1002);
  }
  return;
}


/* 0x80205084 */

uint FUN_80205084(uint *param_1,int param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  ushort uVar10;
  uint local_280 [128];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [22];
  ushort local_4a;
  ushort local_42;
  ushort local_3a;
  uint *local_34;
  undefined1 *local_2c;

  bVar1 = false;
  uVar7 = 0;
  puVar6 = local_280;
  local_4a = param_3;
  local_42 = 0;
  local_3a = 0;
  do {
    *puVar6 = 0;
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 0x80);
  uVar7 = 0;
  puVar6 = local_280;
  do {
    uVar3 = *param_1;
    param_1 = param_1 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar3;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 0x80);
  uVar10 = 1;
  local_34 = local_280;
  local_2c = auStack_70;
  uVar7 = 1;
  iVar5 = param_2;
  do {
    if (uVar7 == 0 || 0x1000 < uVar7) {
      uVar7 = 0;
    }
    else {
      uVar7 = local_34[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
    }
    if (uVar7 == 0) {
      if (bVar1) {
        uVar7 = (uint)local_42;
        uVar3 = (uint)local_3a;
        if (uVar7 == uVar3) {
          FUN_80404530(uVar7,auStack_80);
          iVar4 = FUN_805e5490(auStack_80);
          if ((int)(uint)local_4a < (iVar5 - param_2) + iVar4) break;
          FUN_805f2cf0(iVar5,&DAT_8079cc80,auStack_80);
          iVar5 = iVar5 + iVar4;
          if (uVar7 != 0 && uVar7 < 0x1001) {
            local_280[uVar7 - 1 >> 5] = local_280[uVar7 - 1 >> 5] & ~(1 << (uVar7 - 1 & 0x1f));
          }
        }
        else {
          puVar9 = &DAT_8079cc78;
          if (1 < (int)(uVar3 - uVar7)) {
            puVar9 = (undefined *)0x8079cc7c;
          }
          FUN_80404530(uVar7,local_2c);
          FUN_80404530(uVar3,auStack_60);
          FUN_805f2cf0(auStack_80,s__s_s_s_8079cc84,local_2c,puVar9,auStack_60);
          iVar4 = FUN_805e5490(auStack_80);
          if ((int)(uint)local_4a < (iVar5 - param_2) + iVar4) break;
          FUN_805f2cf0(iVar5,&DAT_8079cc8c,auStack_80);
          uVar8 = (uint)local_42;
          iVar5 = iVar5 + iVar4;
          if (uVar7 <= uVar3) {
            uVar7 = uVar8;
            do {
              if (uVar8 != 0 && uVar8 < 0x1001) {
                local_280[uVar8 - 1 >> 5] = local_280[uVar8 - 1 >> 5] & ~(1 << (uVar8 - 1 & 0x1f));
              }
              uVar7 = uVar7 + 1;
              uVar8 = uVar7 & 0xffff;
            } while ((uVar7 & 0xffff) <= uVar3);
          }
        }
        bVar1 = false;
        uVar7 = 0;
        puVar6 = local_280;
        do {
          uVar7 = uVar7 + 1;
          if (*puVar6 != 0) {
            bVar2 = true;
            goto LAB_80205370;
          }
          puVar6 = puVar6 + 1;
        } while (uVar7 < 0x80);
        bVar2 = false;
LAB_80205370:
        if (bVar2) {
          iVar4 = FUN_805e5490(&DAT_8079cc78);
          if ((int)(uint)local_4a < (iVar5 - param_2) + iVar4) break;
          FUN_805f2cf0(iVar5,&DAT_8079cc90,&DAT_8079cc78);
          iVar5 = iVar5 + iVar4;
        }
      }
    }
    else if (bVar1) {
      local_3a = uVar10;
    }
    else {
      bVar1 = true;
      local_42 = uVar10;
      local_3a = uVar10;
    }
    uVar10 = uVar10 + 1;
    uVar7 = (uint)uVar10;
  } while (uVar10 < 0x1002);
  uVar7 = 0;
  puVar6 = local_280;
  do {
    if (*puVar6 != 0) {
      iVar5 = FUN_800eed0c(*puVar6);
      uVar7 = uVar7 * 0x20 + iVar5 + 1;
      uVar3 = uVar7 & 0xffff;
      if (uVar7 < 0x1001) goto LAB_8020542c;
      break;
    }
    uVar7 = uVar7 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 0x80);
  uVar3 = 0xffff;
LAB_8020542c:
  return uVar3 & -(uint)(uVar3 != 0 && uVar3 < 0xfff);
}


/* 0x80205474 */

void FUN_80205474(undefined2 param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;

  puVar2 = (undefined4 *)FUN_802042b0(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_800ee708(1,0x54);
    *(undefined2 *)(puVar2 + 2) = param_1;
    *puVar2 = 0;
    puVar2[1] = 0;
    FUN_800ef498(0x8099e738,puVar2);
  }
  switch(param_3) {
  case 1:
  case 5:
    param_2 = param_2 & 0xffff;
    if (param_2 == 0 || 0x60 < param_2) {
      return;
    }
    puVar2[(param_2 - 1 >> 5) + 3] = puVar2[(param_2 - 1 >> 5) + 3] & ~(1 << (param_2 - 1 & 0x1f));
    puVar2[(param_2 - 1 >> 5) + 6] = puVar2[(param_2 - 1 >> 5) + 6] & ~(1 << (param_2 - 1 & 0x1f));
    puVar2[(param_2 - 1 >> 5) + 9] = puVar2[(param_2 - 1 >> 5) + 9] | 1 << (param_2 - 1 & 0x1f);
    puVar2[(param_2 - 1 >> 5) + 0xc] =
         puVar2[(param_2 - 1 >> 5) + 0xc] & ~(1 << (param_2 - 1 & 0x1f));
    puVar4 = puVar2 + (param_2 - 1 >> 5) + 0xf;
    uVar3 = *puVar4 | 1 << (param_2 - 1 & 0x1f);
    goto LAB_802057f0;
  case 2:
  case 4:
    uVar3 = param_2 & 0xffff;
    bVar1 = uVar3 != 0 && uVar3 < 0x61;
    if (uVar3 != 0 && uVar3 < 0x61) {
      puVar2[(uVar3 - 1 >> 5) + 3] = puVar2[(uVar3 - 1 >> 5) + 3] | 1 << (uVar3 - 1 & 0x1f);
      puVar2[(uVar3 - 1 >> 5) + 6] = puVar2[(uVar3 - 1 >> 5) + 6] & ~(1 << (uVar3 - 1 & 0x1f));
      puVar2[(uVar3 - 1 >> 5) + 9] = puVar2[(uVar3 - 1 >> 5) + 9] & ~(1 << (uVar3 - 1 & 0x1f));
      puVar4 = puVar2 + (uVar3 - 1 >> 5) + 0xc;
      uVar3 = *puVar4 | 1 << (uVar3 - 1 & 0x1f);
LAB_802057bc:
      *puVar4 = uVar3;
    }
    break;
  case 3:
    uVar3 = param_2 & 0xffff;
    bVar1 = uVar3 != 0 && uVar3 < 0x61;
    if (uVar3 != 0 && uVar3 < 0x61) {
      puVar2[(uVar3 - 1 >> 5) + 3] = puVar2[(uVar3 - 1 >> 5) + 3] & ~(1 << (uVar3 - 1 & 0x1f));
      puVar2[(uVar3 - 1 >> 5) + 6] = puVar2[(uVar3 - 1 >> 5) + 6] | 1 << (uVar3 - 1 & 0x1f);
      puVar2[(uVar3 - 1 >> 5) + 9] = puVar2[(uVar3 - 1 >> 5) + 9] & ~(1 << (uVar3 - 1 & 0x1f));
      puVar4 = puVar2 + (uVar3 - 1 >> 5) + 0xc;
      uVar3 = *puVar4 & ~(1 << (uVar3 - 1 & 0x1f));
      goto LAB_802057bc;
    }
    break;
  default:
    goto switchD_802054f8_default;
  }
  if (bVar1) {
    uVar3 = (param_2 & 0xffff) - 1;
    puVar4 = puVar2 + (uVar3 >> 5) + 0xf;
    uVar3 = *puVar4 & ~(1 << (uVar3 & 0x1f));
LAB_802057f0:
    *puVar4 = uVar3;
  }
switchD_802054f8_default:
  return;
}


/* 0x80205814 */

bool FUN_80205814(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  bool bVar5;

  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar1 = 0;
  if (iVar2 != -0xac) {
    uVar1 = *(uint *)(iVar2 + 0xac) & 8;
  }
  if (uVar1 != 0) {
    return true;
  }
  uVar4 = 1;
  uVar1 = 1;
  bVar5 = false;
  do {
    piVar3 = (int *)(uVar1 * 4 + -0x7f661518);
    if ((*piVar3 != 0) && (*(char *)(*piVar3 + 0x278) != '\0')) {
      iVar2 = *(int *)((param_1 & 0xffff) * 4 + *piVar3);
      uVar1 = 0;
      if (iVar2 != -0x74) {
        uVar1 = *(uint *)(iVar2 + 0x74) & 8;
      }
      bVar5 = uVar1 != 0;
      if (bVar5) {
        return true;
      }
    }
    uVar4 = uVar4 + 1;
    if (0x10 < uVar4) {
      return bVar5;
    }
    uVar1 = (uint)uVar4;
  } while( true );
}


/* 0x802058d0 */

void FUN_802058d0(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint local_10 [4];

  puVar4 = local_10;
  puVar7 = local_10;
  puVar2 = local_10;
  puVar6 = local_10;
  puVar5 = local_10;
  puVar3 = local_10;
  puVar8 = local_10;
  uVar9 = 0;
  do {
    *puVar4 = 0;
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar9 < 3);
  uVar9 = 0;
  if (param_2 == 2) {
    puVar5 = (uint *)&DAT_8099e720;
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar9 = uVar9 + 1;
      *puVar5 = *puVar5 | uVar1;
      puVar5 = puVar5 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar9 = uVar9 + 1;
      *puVar7 = uVar1;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    do {
      uVar9 = uVar9 + 1;
      *puVar2 = ~*puVar2;
      puVar2 = puVar2 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    puVar4 = (uint *)&DAT_8099e72c;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar9 = uVar9 + 1;
      *puVar4 = *puVar4 & uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar9 < 3);
  }
  else {
    puVar7 = (uint *)&DAT_8099e72c;
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar9 = uVar9 + 1;
      *puVar7 = *puVar7 | uVar1;
      puVar7 = puVar7 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      uVar9 = uVar9 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    do {
      uVar9 = uVar9 + 1;
      *puVar3 = ~*puVar3;
      puVar3 = puVar3 + 1;
    } while (uVar9 < 3);
    uVar9 = 0;
    puVar4 = (uint *)&DAT_8099e720;
    do {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 1;
      uVar9 = uVar9 + 1;
      *puVar4 = *puVar4 & uVar1;
      puVar4 = puVar4 + 1;
    } while (uVar9 < 3);
  }
  return;
}


/* 0x80205a68 */

void FUN_80205a68(uint *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_28 [4];

  uVar6 = 0;
  puVar4 = param_2;
  do {
    *puVar4 = 0;
    uVar6 = uVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar6 < 3);
  if (param_3 == 2) {
    uVar6 = 0;
    puVar5 = local_28;
    puVar4 = (uint *)&DAT_8099e720;
    do {
      uVar2 = *puVar4;
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 + 1;
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_28;
    do {
      uVar6 = uVar6 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_28;
    do {
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar6 = uVar6 + 1;
      *puVar4 = *puVar4 & uVar2;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    uVar6 = 0;
    puVar4 = local_28;
    do {
      uVar6 = uVar6 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_80205b4c;
      }
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    bVar1 = false;
LAB_80205b4c:
    uVar6 = 0;
    if (bVar1) {
      puVar5 = local_28;
      puVar4 = param_2;
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = uVar2;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = (uint *)&DAT_8099e720;
      do {
        uVar2 = *param_2;
        param_2 = param_2 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 | uVar2;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = local_28;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = (uint *)&DAT_8099e72c;
      puVar5 = local_28;
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 & uVar2;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
    }
  }
  else {
    uVar6 = 0;
    puVar4 = param_2;
    do {
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar6 = uVar6 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (uVar6 < 3);
    if (param_2 != (uint *)0x0) {
      uVar6 = 0;
      puVar4 = param_2;
      do {
        if (*puVar4 != 0) {
          iVar3 = FUN_800eed0c(*puVar4);
          uVar6 = uVar6 * 0x20 + iVar3 + 1;
          if (uVar6 < 0x61) goto joined_r0x80205c98;
          break;
        }
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
    }
    uVar6 = 0xffffffff;
joined_r0x80205c98:
    for (; uVar2 = uVar6 & 0xffff, uVar2 < 0x61; uVar6 = uVar6 + 1) {
      if ((param_2 == (uint *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = param_2[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
      }
      uVar7 = uVar6 & 0xffff;
      if (uVar2 != 0) {
        iVar3 = FUN_80205814(uVar7);
        if ((iVar3 != 0) && (uVar7 != 0 && uVar7 < 0x61)) {
          param_2[uVar7 - 1 >> 5] = param_2[uVar7 - 1 >> 5] & ~(1 << (uVar7 - 1 & 0x1f));
        }
      }
    }
    uVar6 = 0;
    if (param_2 == (uint *)0x0) {
      bVar1 = false;
    }
    else {
      puVar4 = param_2;
      do {
        uVar6 = uVar6 + 1;
        if (*puVar4 != 0) {
          bVar1 = true;
          goto LAB_80205d98;
        }
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      bVar1 = false;
    }
LAB_80205d98:
    uVar6 = 0;
    if (bVar1) {
      puVar5 = local_28;
      puVar4 = (uint *)&DAT_8099e72c;
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        uVar6 = uVar6 + 1;
        *puVar5 = uVar2;
        puVar5 = puVar5 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar4 = local_28;
      do {
        uVar6 = uVar6 + 1;
        *puVar4 = ~*puVar4;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      uVar6 = 0;
      puVar5 = local_28;
      puVar4 = param_2;
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar4 & uVar2;
        puVar4 = puVar4 + 1;
      } while (uVar6 < 3);
      if (param_2 == (uint *)0x0) {
        bVar1 = false;
      }
      else {
        uVar6 = 0;
        puVar4 = param_2;
        do {
          uVar6 = uVar6 + 1;
          if (*puVar4 != 0) {
            bVar1 = true;
            goto LAB_80205e54;
          }
          puVar4 = puVar4 + 1;
        } while (uVar6 < 3);
        bVar1 = false;
      }
LAB_80205e54:
      uVar6 = 0;
      if (bVar1) {
        puVar5 = (uint *)&DAT_8099e72c;
        puVar4 = param_2;
        do {
          uVar2 = *puVar4;
          puVar4 = puVar4 + 1;
          uVar6 = uVar6 + 1;
          *puVar5 = *puVar5 | uVar2;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        uVar6 = 0;
        puVar4 = local_28;
        do {
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          uVar6 = uVar6 + 1;
          *puVar4 = uVar2;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 3);
        uVar6 = 0;
        puVar4 = local_28;
        do {
          uVar6 = uVar6 + 1;
          *puVar4 = ~*puVar4;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 3);
        uVar6 = 0;
        puVar4 = (uint *)&DAT_8099e720;
        puVar5 = local_28;
        do {
          uVar2 = *puVar5;
          puVar5 = puVar5 + 1;
          uVar6 = uVar6 + 1;
          *puVar4 = *puVar4 & uVar2;
          puVar4 = puVar4 + 1;
        } while (uVar6 < 3);
      }
    }
  }
  return;
}


/* 0x80205f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80205f30(uint *param_1)

{
  uint uVar1;

  if (_DAT_8099ecc8 != 1) {
    if (_DAT_8099ecc8 == 2) {
      uVar1 = *param_1;
      if (uVar1 == 2) {
        return 200000;
      }
      if (2 < uVar1) {
        if (uVar1 == 3) {
          return 20000;
        }
        if (uVar1 == 4) {
          return 2000;
        }
        return 2000000;
      }
    }
    return 2000000;
  }
  uVar1 = *param_1;
  if (uVar1 == 2) {
    return 10;
  }
  if (uVar1 < 3) {
    return 100;
  }
  if (uVar1 == 3) {
    return 5;
  }
  if (uVar1 == 4) {
    return 1;
  }
  return 100;
}


/* 0x80205ff0 */

bool FUN_80205ff0(int param_1)

{
  int iVar1;
  bool bVar2;
  char local_78;
  undefined1 auStack_77 [32];
  short local_57;
  undefined1 auStack_55 [21];
  char local_40;
  undefined1 auStack_3f [32];
  short local_1f;
  undefined1 auStack_1d [21];

  FUN_805e4eb0(&local_78,param_1 + *(int *)(param_1 + 0xbc) + 0x37,0x33);
  FUN_801febac(&local_40);
  bVar2 = false;
  if (local_40 == local_78) {
    iVar1 = FUN_805e4e60(auStack_3f,auStack_77,0x20);
    bVar2 = false;
    if ((iVar1 == 0) && (bVar2 = false, local_1f == local_57)) {
      iVar1 = FUN_805e4e60(auStack_1d,auStack_55,0x10);
      bVar2 = iVar1 == 0;
    }
  }
  return bVar2;
}


/* 0x8020609c */

void FUN_8020609c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_88;
  undefined1 auStack_87 [32];
  short local_67;
  undefined1 auStack_65 [21];
  char local_50;
  undefined1 auStack_4f [32];
  short local_2f;
  undefined1 auStack_2d [21];

  iVar4 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
  FUN_805e4eb0(&local_88,param_1 + 0x37,0x33);
  FUN_801febac(&local_50);
  iVar1 = FUN_805e4e60(auStack_4f,auStack_87,0x20);
  iVar2 = FUN_805e4e60(auStack_2d,auStack_65,0x10);
  if ((local_50 == local_88 && iVar1 == 0) && (local_2f == local_67 && iVar2 != 0)) {
    *(int *)(iVar4 + 0x158) = *(int *)(iVar4 + 0x158) + 1;
    uVar3 = FUN_80405e80(0);
    *(undefined4 *)(iVar4 + 0x15c) = uVar3;
  }
  return;
}


/* 0x802061a0 */

undefined4 FUN_802061a0(ushort *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((((*param_1 != *param_2) || (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 != 0)) ||
       (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) ||
      ((((param_1[6] != param_2[6] || (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 != 0))
        || ((*(int *)(param_1 + 10) != *(int *)(param_2 + 10) ||
            ((param_1[0xc] != param_2[0xc] ||
             (iVar1 = FUN_805e4e60(param_1 + 0xd,param_2 + 0xd,6), iVar1 != 0)))))) ||
       (uVar2 = 0, param_1[0x10] != param_2[0x10])))) && (uVar2 = 0xffffffff, *param_2 <= *param_1))
  {
    if ((*param_1 == *param_2) && (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 < 0)) {
      return 0xffffffff;
    }
    if (((*param_1 != *param_2) || (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 != 0)) ||
       (uVar2 = 0xffffffff, *(uint *)(param_2 + 4) <= *(uint *)(param_1 + 4))) {
      if (((*param_1 == *param_2) && (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 == 0))
         && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
        if (param_1[6] < param_2[6]) {
          return 0xffffffff;
        }
        if ((param_1[6] == param_2[6]) &&
           (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 < 0)) {
          return 0xffffffff;
        }
      }
      if (((((*param_1 != *param_2) || (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 != 0)
            ) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) ||
          ((param_1[6] != param_2[6] ||
           (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 != 0)))) ||
         (uVar2 = 0xffffffff, *(uint *)(param_2 + 10) <= *(uint *)(param_1 + 10))) {
        if (((*param_1 == *param_2) && (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 == 0)
            ) && ((*(int *)(param_1 + 4) == *(int *)(param_2 + 4) &&
                  (((param_1[6] == param_2[6] &&
                    (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 == 0)) &&
                   (*(int *)(param_1 + 10) == *(int *)(param_2 + 10))))))) {
          if (param_1[0xc] < param_2[0xc]) {
            return 0xffffffff;
          }
          if ((param_1[0xc] == param_2[0xc]) &&
             (iVar1 = FUN_805e4e60(param_1 + 0xd,param_2 + 0xd,6), iVar1 < 0)) {
            return 0xffffffff;
          }
        }
        uVar2 = 1;
        if (*param_1 == *param_2) {
          iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6);
          uVar2 = 1;
          if (((iVar1 == 0) && (uVar2 = 1, *(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
             (uVar2 = 1, param_1[6] == param_2[6])) {
            iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6);
            uVar2 = 1;
            if (((iVar1 == 0) && (uVar2 = 1, *(int *)(param_1 + 10) == *(int *)(param_2 + 10))) &&
               (uVar2 = 1, param_1[0xc] == param_2[0xc])) {
              iVar1 = FUN_805e4e60(param_1 + 0xd,param_2 + 0xd,6);
              uVar2 = 1;
              if ((iVar1 == 0) && (uVar2 = 0xffffffff, param_2[0x10] <= param_1[0x10])) {
                uVar2 = 1;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x80206504 */

undefined4 FUN_80206504(ushort *param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((((*param_1 != *param_2) || (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 != 0)) ||
       (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) ||
      (((param_1[6] != param_2[6] || (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 != 0))
       || (uVar2 = 0, param_1[10] != param_2[10])))) && (uVar2 = 0xffffffff, *param_2 <= *param_1))
  {
    if ((*param_1 == *param_2) && (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 < 0)) {
      return 0xffffffff;
    }
    if (((*param_1 != *param_2) || (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 != 0)) ||
       (uVar2 = 0xffffffff, *(uint *)(param_2 + 4) <= *(uint *)(param_1 + 4))) {
      if (((*param_1 == *param_2) && (iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6), iVar1 == 0))
         && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) {
        if (param_1[6] < param_2[6]) {
          return 0xffffffff;
        }
        if ((param_1[6] == param_2[6]) &&
           (iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6), iVar1 < 0)) {
          return 0xffffffff;
        }
      }
      uVar2 = 1;
      if (*param_1 == *param_2) {
        iVar1 = FUN_805e4e60(param_1 + 1,param_2 + 1,6);
        uVar2 = 1;
        if (((iVar1 == 0) && (uVar2 = 1, *(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
           (uVar2 = 1, param_1[6] == param_2[6])) {
          iVar1 = FUN_805e4e60(param_1 + 7,param_2 + 7,6);
          uVar2 = 1;
          if ((iVar1 == 0) && (uVar2 = 0xffffffff, param_2[10] <= param_1[10])) {
            uVar2 = 1;
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x802066f0 */

uint FUN_802066f0(int param_1,ushort param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  iVar1 = FUN_8020692c();
  uVar2 = 0;
  if (iVar1 != 0) {
    param_1 = param_1 + *(int *)(param_1 + 0xbc);
    iVar1 = *(ushort *)(param_1 + 0x35) - 0x40;
    uVar2 = param_1 + 0x77;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar4 = uVar2 + iVar1;
      uVar3 = 0;
      if (uVar2 < uVar4) {
        do {
          if ((*(ushort *)(uVar2 + 1) & 0xfff) == param_2) {
            iVar5 = 1;
            break;
          }
          uVar2 = uVar2 + 0x10;
        } while (uVar2 < uVar4);
        uVar3 = -iVar5;
      }
      uVar2 = uVar2 & uVar3;
    }
  }
  return uVar2;
}


/* 0x802067ac */

bool FUN_802067ac(int param_1)

{
  bool bVar1;

  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  bVar1 = false;
  if (((*(short *)(param_1 + 0x11) == 0) && (*(byte *)(param_1 + 0x13) < 2)) &&
     (*(char *)(param_1 + 0x14) == '\0')) {
    bVar1 = 0x22 < *(ushort *)(param_1 + 0xc) - 3;
  }
  return bVar1;
}


/* 0x8020680c */

bool FUN_8020680c(int param_1)

{
  bool bVar1;

  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  bVar1 = false;
  if (((*(short *)(param_1 + 0x11) == 0) && (*(byte *)(param_1 + 0x13) < 2)) &&
     (*(char *)(param_1 + 0x14) == -0x80)) {
    bVar1 = 3 < *(ushort *)(param_1 + 0xc) - 3;
  }
  return bVar1;
}


/* 0x80206870 */

bool FUN_80206870(int param_1)

{
  bool bVar1;

  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  bVar1 = false;
  if (*(short *)(param_1 + 0x11) == 0) {
    if (*(char *)(param_1 + 0x13) == '\x02') {
      if (*(char *)(param_1 + 0x14) == '\x02') {
        bVar1 = 0x23 < *(ushort *)(param_1 + 0xc) - 3;
      }
    }
    else if ((2 < *(byte *)(param_1 + 0x13)) && (*(char *)(param_1 + 0x14) == '\x02')) {
      if (*(ushort *)(param_1 + 0xc) - 0x26 < 0x44) {
        bVar1 = true;
      }
      else if (*(char *)(param_1 + 0x34) == '\0') {
        if (0x40 < *(ushort *)(param_1 + 0x35) - 0x40 >> 4) {
          bVar1 = true;
        }
      }
      else {
        bVar1 = true;
      }
    }
  }
  return bVar1;
}


/* 0x8020692c */

bool FUN_8020692c(int param_1)

{
  bool bVar1;

  param_1 = param_1 + *(int *)(param_1 + 0xbc);
  bVar1 = false;
  if ((((*(short *)(param_1 + 0x11) == 0) && (2 < *(byte *)(param_1 + 0x13))) &&
      (*(char *)(param_1 + 0x14) == '\x02')) &&
     ((0x65 < *(ushort *)(param_1 + 0xc) - 3 && (*(char *)(param_1 + 0x34) == '\0')))) {
    bVar1 = *(ushort *)(param_1 + 0x35) - 0x40 >> 4 < 0x41;
  }
  return bVar1;
}


/* 0x802069bc */

bool FUN_802069bc(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  FUN_800d8490(*(undefined2 *)(param_1 + 0xce),auStack_10);
  iVar1 = FUN_805e4e60(param_1 + *(int *)(param_1 + 0xbc) + 6,auStack_10,6);
  return iVar1 == 0;
}


/* 0x80206a08 */

int FUN_80206a08(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8020692c();
  iVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = FUN_80206870(param_1);
    iVar2 = 2;
    if (iVar1 == 0) {
      iVar1 = FUN_802067ac(param_1);
      iVar2 = 3;
      if (iVar1 == 0) {
        iVar1 = FUN_8020680c(param_1);
        iVar2 = (uint)(iVar1 != 0) << 2;
      }
    }
  }
  return iVar2;
}


/* 0x80206a68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80206a68(uint param_1,uint param_2,uint param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((DAT_80797470 != '\x01') || (DAT_8079789b != '\x03')) {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80206ba0;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if ((cVar1 != '\0') && (param_3 < 10)) {
    if (param_2 == 2) {
      uVar3 = *(undefined4 *)(&DAT_8099ea44 + param_3 * 0x10);
    }
    else if (param_2 < 3) {
      if (param_2 == 1) {
        uVar3 = *(undefined4 *)(&DAT_8099e9a0 + param_3 * 0x10);
      }
    }
    else if (param_2 == 3) {
      uVar3 = *(undefined4 *)
               (*(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + param_3 * 0x10 + 0x1d8);
    }
  }
LAB_80206ba0:
  FUN_80621a38(_DAT_8099e718);
  return uVar3;
}


/* 0x80206bd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80206bd4(uint param_1,uint param_2,int param_3,undefined4 param_4,ushort *param_5,
                undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  ushort local_28;
  undefined1 auStack_26 [6];

  iVar5 = 0;
  if (DAT_80797470 != '\x01') {
    return 0;
  }
  if (DAT_8079789b != '\x03') {
    return 0;
  }
  if ((param_1 & 0xffff) == 0) {
    cVar1 = DAT_8099eae4;
  }
  else {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 == 0) {
      return 0;
    }
    cVar1 = *(char *)(*piVar3 + 0x278);
  }
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  iVar2 = FUN_80206a68(param_1 & 0xffff,param_2,param_3);
  if (iVar2 == 0) goto LAB_80206d48;
  iVar5 = 1;
  if (param_2 == 2) {
    puVar4 = &DAT_8099ea44 + param_3 * 0x10;
  }
  else if (param_2 < 3) {
    if (param_2 != 1) goto LAB_80206d48;
    puVar4 = &DAT_8099e9a0 + param_3 * 0x10;
  }
  else {
    if (param_2 != 3) goto LAB_80206d48;
    puVar4 = (undefined1 *)(param_3 * 0x10 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + 0x1d8)
    ;
  }
  FUN_805e4eb0(auStack_30,puVar4,0x10);
LAB_80206d48:
  FUN_80621a38(_DAT_8099e718);
  if (iVar5 != 0) {
    FUN_805e4eb0(param_4,auStack_26,6);
    *param_5 = local_28 & 0xf000;
    *param_6 = local_2c;
  }
  return iVar5;
}


/* 0x80206db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80206db0(uint param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (DAT_80797470 == '\x01') {
    if (DAT_8079789b != '\x03') {
      return 0;
    }
    if ((param_1 & 0xffff) == 0) {
      cVar1 = DAT_8099eae4;
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      if (*piVar2 == 0) {
        return 0;
      }
      cVar1 = *(char *)(*piVar2 + 0x278);
    }
    if (cVar1 != '\0') {
      FUN_80621c94(_DAT_8099e718,0xffffffff);
      if ((param_1 & 0xffff) == 0) {
        if (param_2 == 1) {
          uVar3 = _DAT_8099e99c;
        }
        else if (param_2 == 2) {
          uVar3 = _DAT_8099ea40;
        }
      }
      else {
        uVar3 = *(undefined4 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + 0x1d4);
      }
      FUN_80621a38(_DAT_8099e718);
      return uVar3;
    }
  }
  return 0;
}


/* 0x80206ed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80206ed4(uint param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  if (DAT_80797470 != '\x01') {
    return;
  }
  if (DAT_8079789b != '\x03') {
    return;
  }
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 == 0) {
      return;
    }
    cVar1 = *(char *)(*piVar3 + 0x278);
  }
  if (cVar1 == '\0') {
    return;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((param_1 & 0xffff) == 0) {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    iVar4 = iVar2 + 200;
    if (iVar2 == 0) goto LAB_80206fd8;
    uVar5 = 0xa0;
  }
  else {
    iVar2 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    iVar4 = iVar2 + 0x90;
    if (iVar2 == 0) goto LAB_80206fd8;
    uVar5 = 0x38;
  }
  FUN_805e5050(iVar4,0,uVar5);
LAB_80206fd8:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80207000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80207000(ushort param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    cVar1 = DAT_8099eae4;
    if (param_1 != 0) {
      piVar2 = (int *)((uint)param_1 * 4 + -0x7f661518);
      if (*piVar2 == 0) {
        return;
      }
      cVar1 = *(char *)(*piVar2 + 0x278);
    }
    if (cVar1 != '\0') {
      uVar4 = 1;
      FUN_80621c94(_DAT_8099e718,0xffffffff);
      uVar3 = 1;
      do {
        if (*(int *)(uVar3 * 4 + -0x7f6614d4) != 0) {
          FUN_80206ed4(param_1);
        }
        uVar4 = uVar4 + 1;
        uVar3 = (uint)uVar4;
      } while (uVar4 < 0x61);
      FUN_80621a38(_DAT_8099e718);
    }
  }
  return;
}


/* 0x80207100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80207100(void)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;

  if ((DAT_80797470 == '\x01') && (uVar4 = 1, DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    FUN_80207000(0);
    uVar2 = 1;
    do {
      cVar1 = DAT_8099eae4;
      if (uVar2 == 0) {
joined_r0x80207190:
        if (cVar1 != '\0') {
          FUN_80207000(uVar4);
        }
      }
      else {
        piVar3 = (int *)(uVar2 * 4 + -0x7f661518);
        if (*piVar3 != 0) {
          cVar1 = *(char *)(*piVar3 + 0x278);
          goto joined_r0x80207190;
        }
      }
      uVar4 = uVar4 + 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 < 0x11);
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x802071dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802071dc(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  if (DAT_80797470 != '\x01') {
    return 0;
  }
  if (DAT_8079789b != '\x03') {
    return 0;
  }
  if ((param_1 & 0xffff) == 0) {
    cVar1 = DAT_8099eae4;
  }
  else {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 == 0) {
      return 0;
    }
    cVar1 = *(char *)(*piVar3 + 0x278);
  }
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((param_1 & 0xffff) == 0) {
    iVar4 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
    if (iVar4 == 0) goto switchD_802072d0_default;
    switch(param_3) {
    case 1:
      uVar5 = *(undefined4 *)(iVar4 + 0x148);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x14c);
      break;
    case 2:
      uVar5 = *(undefined4 *)(iVar4 + 0x150);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x154);
      break;
    case 3:
      uVar5 = *(undefined4 *)(iVar4 + 0x158);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x15c);
      break;
    case 4:
      uVar5 = *(undefined4 *)(iVar4 + 0x160);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x164);
      break;
    case 5:
      uVar5 = *(undefined4 *)(iVar4 + 0x140);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x144);
      break;
    case 6:
      uVar5 = *(undefined4 *)(iVar4 + 0x108);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x10c);
      break;
    case 7:
      uVar5 = *(undefined4 *)(iVar4 + 0x110);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x114);
      break;
    case 8:
      uVar5 = *(undefined4 *)(iVar4 + 0x118);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x11c);
      break;
    case 9:
      uVar5 = *(undefined4 *)(iVar4 + 0x120);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x124);
      break;
    case 10:
      uVar5 = *(undefined4 *)(iVar4 + 0x128);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 300);
      break;
    case 0xb:
      uVar5 = *(undefined4 *)(iVar4 + 0x130);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x134);
      break;
    case 0xc:
      uVar5 = *(undefined4 *)(iVar4 + 0x138);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x13c);
      break;
    case 0xd:
      uVar5 = *(undefined4 *)(iVar4 + 0xf8);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xfc);
      break;
    case 0xe:
      uVar5 = *(undefined4 *)(iVar4 + 0x100);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x104);
      break;
    case 0xf:
      uVar5 = *(undefined4 *)(iVar4 + 0xe8);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xec);
      break;
    case 0x10:
      uVar5 = *(undefined4 *)(iVar4 + 0xf0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xf4);
      break;
    case 0x11:
      uVar5 = *(undefined4 *)(iVar4 + 0xd8);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xdc);
      break;
    case 0x12:
      uVar5 = *(undefined4 *)(iVar4 + 0xe0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xe4);
      break;
    case 0x13:
      uVar5 = *(undefined4 *)(iVar4 + 200);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xcc);
      break;
    case 0x14:
      uVar5 = *(undefined4 *)(iVar4 + 0xd0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xd4);
      break;
    default:
      goto switchD_802072d0_default;
    }
  }
  else {
    iVar4 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
    if (iVar4 == 0) goto switchD_802072d0_default;
    switch(param_3) {
    case 1:
      uVar5 = *(undefined4 *)(iVar4 + 0xc0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xc4);
      break;
    case 2:
      uVar5 = *(undefined4 *)(iVar4 + 0xa0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xa4);
      break;
    case 3:
      uVar5 = *(undefined4 *)(iVar4 + 0xa8);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xac);
      break;
    case 4:
      uVar5 = *(undefined4 *)(iVar4 + 0xb0);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xb4);
      break;
    case 5:
      uVar5 = *(undefined4 *)(iVar4 + 0xb8);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0xbc);
      break;
    case 6:
      uVar5 = *(undefined4 *)(iVar4 + 0x90);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x94);
      break;
    case 7:
      uVar5 = *(undefined4 *)(iVar4 + 0x98);
      if (param_4 == (undefined4 *)0x0) goto switchD_802072d0_default;
      uVar2 = *(undefined4 *)(iVar4 + 0x9c);
      break;
    default:
      goto switchD_802072d0_default;
    }
  }
  *param_4 = uVar2;
switchD_802072d0_default:
  FUN_80621a38(_DAT_8099e718);
  return uVar5;
}


/* 0x802075dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802075dc(ushort param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;

  iVar6 = 0;
  if (DAT_80797470 == '\x01') {
    if (DAT_8079789b != '\x03') {
      return 0;
    }
    if (param_1 == 0) {
      cVar1 = DAT_8099eae4;
    }
    else {
      piVar3 = (int *)((uint)param_1 * 4 + -0x7f661518);
      if (*piVar3 == 0) {
        return 0;
      }
      cVar1 = *(char *)(*piVar3 + 0x278);
    }
    if (cVar1 != '\0') {
      uVar5 = 1;
      FUN_80621c94(_DAT_8099e718,0xffffffff);
      uVar4 = 1;
      do {
        if (*(int *)(uVar4 * 4 + -0x7f6614d4) != 0) {
          iVar2 = FUN_802071dc(param_1,uVar4,param_2,0);
          iVar6 = iVar6 + iVar2;
        }
        uVar5 = uVar5 + 1;
        uVar4 = (uint)uVar5;
      } while (uVar5 < 0x61);
      FUN_80621a38(_DAT_8099e718);
      return iVar6;
    }
  }
  return 0;
}


/* 0x80207700 */

undefined4 FUN_80207700(ushort param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;

  if (DAT_80797470 == '\x01') {
    if (DAT_8079789b != '\x03') {
      return 0;
    }
    if (param_1 == 0) {
      cVar1 = DAT_8099eae4;
    }
    else {
      piVar3 = (int *)((uint)param_1 * 4 + -0x7f661518);
      if (*piVar3 == 0) {
        return 0;
      }
      cVar1 = *(char *)(*piVar3 + 0x278);
    }
    if (cVar1 != '\0') {
      uVar2 = FUN_802075dc(param_1);
      return uVar2;
    }
  }
  return 0;
}


/* 0x80207790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80207790(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;

  iVar6 = 0;
  if ((DAT_80797470 != '\x01') || (DAT_8079789b != '\x03')) {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  switch(param_1) {
  case 1:
    uVar4 = 1;
    break;
  case 2:
    uVar4 = 2;
    break;
  case 3:
    uVar4 = 3;
    break;
  case 4:
    uVar4 = 4;
    break;
  case 5:
    iVar6 = FUN_802075dc(0,5);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,1);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 6:
    uVar4 = 6;
    break;
  case 7:
    iVar6 = FUN_802075dc(0,7);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,2);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 8:
    iVar6 = FUN_802075dc(0,8);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,3);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 9:
    iVar6 = FUN_802075dc(0,9);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,4);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 10:
    iVar6 = FUN_802075dc(0,10);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,5);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 0xb:
    uVar4 = 0xb;
    break;
  case 0xc:
    uVar4 = 0xc;
    break;
  case 0xd:
    uVar4 = 0xd;
    break;
  case 0xe:
    uVar4 = 0xe;
    break;
  case 0xf:
    uVar4 = 0xf;
    break;
  case 0x10:
    uVar4 = 0x10;
    break;
  case 0x11:
    uVar4 = 0x11;
    break;
  case 0x12:
    uVar4 = 0x12;
    break;
  case 0x13:
    iVar6 = FUN_802075dc(0,0x13);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,6);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
    goto switchD_80207804_default;
  case 0x14:
    iVar6 = FUN_802075dc(0,0x14);
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
      if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
        iVar1 = FUN_802075dc(uVar3,7);
        iVar6 = iVar6 + iVar1;
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x11);
  default:
    goto switchD_80207804_default;
  }
  iVar6 = FUN_802075dc(0,uVar4);
switchD_80207804_default:
  FUN_80621a38(_DAT_8099e718);
  return iVar6;
}


/* 0x80207bd0 */

undefined4 FUN_80207bd0(short param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 == 0xff) {
    switch(param_2) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
      uVar1 = 2;
      break;
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0x13:
    case 0x14:
      uVar1 = 4;
    }
  }
  else {
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x80207c24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80207c24(uint param_1,int param_2,undefined4 param_3,ushort *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  ushort local_40;
  undefined1 auStack_3e [2];
  undefined4 local_3c [2];
  ushort local_34;
  undefined1 auStack_32 [2];
  undefined4 auStack_30 [6];

  FUN_805e5050(param_3,0,6);
  *param_4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((param_1 & 0xffff) == 0) {
    puVar5 = &local_40;
    puVar4 = (undefined4 *)&DAT_8099e968;
    do {
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)puVar5 = *puVar4;
      *(undefined4 *)(puVar5 + 2) = uVar1;
      *(undefined4 *)(puVar5 + 4) = uVar2;
      *(undefined4 *)(puVar5 + 6) = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 8;
    } while (puVar4 != (undefined4 *)&DAT_8099e988);
    *(undefined4 *)puVar5 = _DAT_8099e988;
    if (param_2 == 1) goto LAB_80207d0c;
    if (param_2 != 2) goto LAB_80207d28;
    FUN_805e4eb0(param_3,auStack_32,6);
  }
  else {
    FUN_805e4eb0(&local_40,*(int *)((param_1 & 0xffff) * 4 + -0x7f661518) + 0x1b0,0x18);
LAB_80207d0c:
    FUN_805e4eb0(param_3,auStack_3e,6);
    local_34 = local_40;
  }
  *param_4 = local_34 & 0xf000;
LAB_80207d28:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80207d58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80207d58(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  bVar4 = false;
  if (*piVar2 != 0) {
    iVar3 = *piVar2;
    uVar1 = 0;
    if (iVar3 != -0x14) {
      uVar1 = *(uint *)(iVar3 + 0x14) & 0x10;
    }
    bVar4 = uVar1 == 0;
  }
  FUN_80621a38(_DAT_8099e718);
  return bVar4;
}


/* 0x80207de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80207de4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x7c);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80207e64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80207e64(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 200);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80207ee4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80207ee4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xd0);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80207f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80207f64(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xe8);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80207fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80207fe4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xf0);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80208064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208064(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0xf8);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x802080e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802080e4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x100);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80208164 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208164(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x130);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x802081e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802081e4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x138);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80208264 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208264(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x160);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x802082e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802082e4(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x108);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80208364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80208364(uint param_1,uint param_2,undefined4 param_3,undefined2 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;

  FUN_805e5050(param_3,0,6);
  *param_4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 == 0) goto LAB_80208478;
    cVar1 = *(char *)(*piVar3 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      iVar4 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (iVar4 == 0) goto LAB_80208478;
      FUN_805e4eb0(param_3,iVar4 + 0x82,6);
      uVar2 = *(undefined2 *)(iVar4 + 0x80);
    }
    else {
      iVar4 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar4 == 0) goto LAB_80208478;
      FUN_805e4eb0(param_3,iVar4 + 0x52,6);
      uVar2 = *(undefined2 *)(iVar4 + 0x50);
    }
    *param_4 = uVar2;
  }
LAB_80208478:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x802084a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802084a8(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80208594;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined4 *)(*piVar2 + 0x88);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + *piVar2) + 0x58);
      }
    }
  }
LAB_80208594:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x802085c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802085c4(uint param_1,uint param_2,undefined4 param_3,undefined2 *param_4)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;

  FUN_805e5050(param_3,0,6);
  *param_4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar3 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar3 == 0) goto LAB_802086d8;
    cVar1 = *(char *)(*piVar3 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      iVar4 = *(int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (iVar4 == 0) goto LAB_802086d8;
      FUN_805e4eb0(param_3,iVar4 + 0x8e,6);
      uVar2 = *(undefined2 *)(iVar4 + 0x8c);
    }
    else {
      iVar4 = *(int *)((param_2 & 0xffff) * 4 + *(int *)((param_1 & 0xffff) * 4 + -0x7f661518));
      if (iVar4 == 0) goto LAB_802086d8;
      FUN_805e4eb0(param_3,iVar4 + 0x5e,6);
      uVar2 = *(undefined2 *)(iVar4 + 0x5c);
    }
    *param_4 = uVar2;
  }
LAB_802086d8:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80208708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_80208708(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_802087f4;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined2 *)(*piVar2 + 0x94);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined2 *)(*(int *)(iVar3 + *piVar2) + 100);
      }
    }
  }
LAB_802087f4:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x80208824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208824(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80208910;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined4 *)(*piVar2 + 0x118);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + *piVar2) + 0xa8);
      }
    }
  }
LAB_80208910:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x80208940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208940(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80208a2c;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined4 *)(*piVar2 + 0x120);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + *piVar2) + 0xb0);
      }
    }
  }
LAB_80208a2c:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x80208a5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208a5c(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80208b48;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined4 *)(*piVar2 + 0x128);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + *piVar2) + 0xb8);
      }
    }
  }
LAB_80208b48:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x80208b78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80208b78(uint param_1,uint param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  cVar1 = DAT_8099eae4;
  if ((param_1 & 0xffff) != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
    if (*piVar2 == 0) goto LAB_80208c64;
    cVar1 = *(char *)(*piVar2 + 0x278);
  }
  if (cVar1 != '\0') {
    if ((param_1 & 0xffff) == 0) {
      piVar2 = (int *)((param_2 & 0xffff) * 4 + -0x7f66185c);
      if (*piVar2 != 0) {
        uVar4 = *(undefined4 *)(*piVar2 + 0x110);
      }
    }
    else {
      piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f661518);
      iVar3 = (param_2 & 0xffff) * 4;
      if (*(int *)(iVar3 + *piVar2) != 0) {
        uVar4 = *(undefined4 *)(*(int *)(iVar3 + *piVar2) + 0xa0);
      }
    }
  }
LAB_80208c64:
  FUN_80621a38(_DAT_8099e718);
  return uVar4;
}


/* 0x80208c94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80208c94(uint param_1)

{
  uint uVar1;
  int iVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  iVar2 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4);
  uVar1 = 0;
  if (iVar2 != -0x14) {
    uVar1 = *(uint *)(iVar2 + 0x14) & 1;
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar1 != 0;
}


/* 0x80208d08 */

undefined4
FUN_80208d08(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  puVar1 = (undefined4 *)0x0;
  if (param_4 != 0) {
    puVar1 = &local_10;
    local_10 = param_5;
    local_c = param_4;
  }
  local_18 = param_3;
  local_14 = param_2;
  uVar2 = FUN_800c3ee4(&local_18,puVar1,param_7,param_6);
  FUN_800c42c8(param_1,uVar2);
  return uVar2;
}


/* 0x80208d74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80208d74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;

  iVar1 = _DAT_8099e710;
  iVar2 = FUN_800c3e10(&DAT_8066d5b8,0x10);
  if (iVar2 == 0) {
    FUN_800c4fa8(param_1);
  }
  else if (((iVar1 == 0) || (iVar3 = FUN_800f0888(iVar1), iVar3 == 0)) ||
          (iVar3 = FUN_800e8e34(), iVar3 == 0)) {
    FUN_800c4fa8(param_1);
    FUN_800c4d50(iVar2);
  }
  else {
    *(undefined4 *)(iVar3 + 0x38) = 0x2000022;
    FUN_800ecd04(iVar3,3);
    puVar4 = (undefined4 *)FUN_800ecd24(iVar3,0,4);
    *puVar4 = param_1;
    piVar5 = (int *)FUN_800ecd24(iVar3,1,4);
    *piVar5 = iVar2;
    puVar4 = (undefined4 *)FUN_800ecd24(iVar3,2,4);
    *puVar4 = 0;
    FUN_800f06d4(iVar1,iVar3);
  }
  return;
}


/* 0x80208e94 */

void FUN_80208e94(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint local_res0 [4];
  undefined1 auStack_60 [32];
  undefined4 local_40;
  undefined1 auStack_38 [8];
  undefined1 local_30;
  undefined1 local_2f;
  uint local_28;
  undefined4 local_24;
  undefined2 local_20;

  local_res0[0] = param_1;
  local_24 = FUN_802093e0(param_1 & 0xffff);
  iVar2 = *(int *)(local_res0[0] * 4 + -0x7f6614d4);
  local_28 = local_res0[0];
  if (iVar2 != 0) {
    FUN_805e5050(auStack_60,0,0x28);
    FUN_80208d08(auStack_60,&DAT_8066e18c,0x12,&local_28,1,local_res0,2);
    FUN_80208d08(auStack_60,&DAT_8066e3cc,0x12,&local_28,1,&local_24,0x41);
    FUN_80208d08(auStack_60,&DAT_80668770,0xb,&local_28,1,iVar2 + 0x44,2);
    *(undefined4 *)(iVar2 + 0x44) = 0;
    FUN_802085c4(0,local_res0[0] & 0xffff,auStack_38,&local_20);
    uVar1 = FUN_800c3ad0(auStack_38,6);
    FUN_80208d08(auStack_60,&DAT_8066884c,0xb,&local_28,1,uVar1,4);
    local_20 = FUN_80208708(0,local_res0[0] & 0xffff);
    local_30 = (undefined1)((ushort)local_20 >> 8);
    local_2f = (undefined1)local_20;
    uVar1 = FUN_800c3ad0(&local_30,2);
    FUN_80208d08(auStack_60,&DAT_80668878,0xb,&local_28,1,uVar1,4);
    local_28 = 0;
    uVar1 = FUN_800c3ad0(iVar2 + 0x3c,6);
    FUN_80208d08(auStack_60,&DAT_8079c4e4,0x11,&local_28,1,uVar1,4);
    FUN_80208d08(auStack_60,&DAT_8079c4a0,0x11,&local_28,1,iVar2 + 0x38,2);
    FUN_80208d74(local_40);
  }
  return;
}


/* 0x802090a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802090a8(uint param_1)

{
  uint uVar1;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar1 = (uint)DAT_8099eccc;
  FUN_80621a38(_DAT_8099e718);
  return (uVar1 & 0x80 >> (param_1 & 0x1f)) != 0;
}


/* 0x8020910c */

/* WARNING: Removing unreachable block (ram,0x8020913c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8020910c(uint param_1)

{
  uint uVar1;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  param_1 = param_1 & 0xffff;
  if (param_1 == 0 || 0x60 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(&DAT_8099ecd0 + (param_1 - 1 >> 5) * 4) & 1 << (param_1 - 1 & 0x1f);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar1 != 0;
}


/* 0x802091cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802091cc(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar4 = 0;
  piVar2 = (int *)&DAT_8099ecd0;
  do {
    if (*piVar2 != 0) {
      iVar1 = FUN_800eed0c(*piVar2);
      uVar4 = uVar4 * 0x20 + iVar1 + 1;
      if (uVar4 < 0x61) goto LAB_80209258;
      break;
    }
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar4 < 3);
  uVar4 = 0xffffffff;
LAB_80209258:
  uVar3 = uVar4 & 0xffff;
  if (uVar3 != 0) {
    while (uVar3 < 0x61) {
      if (uVar3 == 0 || 0x60 < uVar3) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(&DAT_8099ecd0 + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
      }
      iVar5 = iVar5 + (uint)(uVar3 != 0);
      uVar4 = uVar4 + 1;
      uVar3 = uVar4 & 0xffff;
    }
  }
  FUN_80621a38(_DAT_8099e718);
  return iVar5;
}


/* 0x80209310 */

void FUN_80209310(uint param_1,byte param_2,char param_3)

{
  int iVar1;

  iVar1 = FUN_802090a8(0);
  if ((iVar1 == 1) && (iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0x31) == '\x01') {
      if ((param_3 == '\x01') && (*(byte *)(iVar1 + 0x30) < param_2)) {
        *(byte *)(iVar1 + 0x30) = *(char *)(iVar1 + 0x30) + (param_2 - *(char *)(iVar1 + 0x30));
      }
    }
    else {
      *(byte *)(iVar1 + 0x30) = param_2;
      *(undefined1 *)(iVar1 + 0x31) = 1;
    }
  }
  return;
}


/* 0x802093e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802093e0(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f66185c);
  uVar2 = 0;
  if (*piVar1 != 0) {
    uVar2 = *(undefined4 *)(*piVar1 + 0x150);
  }
  FUN_80621a38(_DAT_8099e718);
  return uVar2;
}


/* 0x80209460 */

byte FUN_80209460(uint param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  iVar3 = (param_1 & 0xffff) * 4;
  iVar4 = *(int *)(iVar3 + -0x7f6614d4);
  iVar3 = *(int *)(iVar3 + -0x7f66185c);
  bVar2 = 6;
  if (iVar4 != 0 && iVar3 != 0) {
    if (*(char *)(iVar4 + 0x32) == '\x01') {
      bVar2 = 7;
    }
    else {
      uVar1 = 0;
      if (iVar4 != -0x14) {
        uVar1 = *(uint *)(iVar4 + 0x14) & 2;
      }
      bVar2 = 1;
      if (((uVar1 != 0) && (bVar2 = 4, *(int *)(iVar3 + 0xc0) != 2)) &&
         (bVar2 = 5, *(int *)(iVar3 + 0xc0) != 3)) {
        if (*(int *)(iVar3 + 0xc0) == 1) {
          bVar2 = -(*(int *)(iVar3 + 0xbc) == 0x1b) & 3U | 2;
        }
        else {
          bVar2 = 6;
        }
      }
    }
  }
  return bVar2;
}


/* 0x80209518 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80209518(ushort param_1,char param_2)

{
  if ((param_1 < 0x31) || (param_1 == 0x30)) {
    if (param_2 == '\0') {
      FUN_8034b6e8(param_1,_DAT_8099e714);
    }
    else {
      FUN_8034b644(param_1,_DAT_8099e714);
    }
  }
  return;
}


/* 0x8020957c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_8020957c(uint param_1)

{
  undefined1 uVar1;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  uVar1 = *(undefined1 *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6614d4) + 0x32);
  FUN_80621a38(_DAT_8099e718);
  return uVar1;
}


/* 0x802095f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802095f0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;

  piVar8 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  iVar5 = *piVar8;
  piVar6 = piVar8;
  while (iVar5 != 0) {
    piVar6 = piVar6 + 1;
    uVar7 = (uint)*(ushort *)(iVar5 + 0xce);
    iVar2 = *(int *)(uVar7 * 4 + -0x7f6614d4);
    if (iVar2 != 0) {
      FUN_805e4eb0(iVar2 + 0x3c,iVar5 + *(int *)(iVar5 + 0xbc) + 6,6);
      if (uVar7 == 0 || 0x60 < uVar7) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(uint *)(&DAT_8099ecdc + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
      }
      if (uVar4 == 0) {
        if (uVar7 == 0 || 0x60 < uVar7) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(uint *)(&DAT_8099ecd0 + (uVar7 - 1 >> 5) * 4) & 1 << (uVar7 - 1 & 0x1f);
        }
        if (uVar7 == 0) {
          uVar3 = 0x450002;
        }
        else {
          uVar3 = 0x450004;
        }
      }
      else {
        uVar3 = 0x450005;
      }
      *(undefined4 *)(iVar5 + 0x38) = uVar3;
      FUN_800f0700(_DAT_8099e700,iVar5);
    }
    iVar5 = *piVar6;
  }
  *param_1 = (int)piVar8;
  return;
}


/* 0x802097d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802097d4(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  uVar1 = *(ushort *)(param_1 + 0xce);
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    iVar5 = (uint)uVar1 * 4;
    iVar4 = *(int *)(iVar5 + -0x7f6614d4);
    if (iVar4 != 0) {
      iVar2 = FUN_801fed80(param_1);
      if (iVar2 == 0) {
        iVar4 = *(int *)(iVar5 + -0x7f66185c);
        *(int *)(iVar4 + 0x148) = *(int *)(iVar4 + 0x148) + 1;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(iVar4 + 0x14c) = uVar3;
      }
      else {
        *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x400;
        FUN_801fea1c();
        FUN_801e2200(param_1,(uint)uVar1);
        FUN_801fafe4(0);
        FUN_801fea30();
      }
    }
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x802098f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802098f8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  uVar2 = (uint)*(ushort *)(param_1 + 0xce);
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    iVar4 = *(int *)(uVar2 * 4 + -0x7f6614d4);
    if (iVar4 != 0) {
      piVar3 = (int *)(uVar2 * 4 + -0x7f66185c);
      *(undefined4 *)(iVar4 + 0x38) = 1;
      *(int *)(*piVar3 + 0x150) = *(int *)(*piVar3 + 0x150) + 1;
      uVar1 = FUN_80405e80(0);
      *(undefined4 *)(*piVar3 + 0x154) = uVar1;
      if (*(int *)(iVar4 + 0x44) == 0) {
        uVar1 = FUN_80209460(uVar2);
        *(undefined4 *)(iVar4 + 0x44) = uVar1;
      }
      FUN_80209310(uVar2,0x1e,0);
    }
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x802099fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802099fc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_138 [240];
  undefined1 auStack_48 [16];
  undefined1 local_38 [32];

  uVar5 = (uint)*(ushort *)(param_1 + 0xce);
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) &&
      (iVar4 = *(int *)(uVar5 * 4 + -0x7f6614d4), iVar4 != 0)) && (*(char *)(iVar4 + 0x32) == '\0'))
  {
    iVar1 = FUN_800d7d6c(uVar5);
    if (iVar1 == 0) {
      FUN_800dcd7c(uVar5,0,0);
      *(undefined2 *)(iVar4 + 0x34) = _DAT_8099ece8;
      FUN_800d7698(uVar5,auStack_48);
      if (*(short *)(iVar4 + 0x34) == 0) {
        local_38[0] = 0;
      }
      else {
        FUN_80408034(local_38,0x1e,s_for__d_seconds_8079cca0,*(undefined2 *)(iVar4 + 0x34));
      }
      FUN_80408034(auStack_138,0xf0,*(undefined4 *)(_DAT_80969830 + 4),auStack_48,local_38);
      FUN_800cfcf0(0x348,auStack_138);
    }
    *(undefined4 *)(iVar4 + 0x38) = 2;
    uVar2 = FUN_80209460(uVar5);
    *(undefined4 *)(iVar4 + 0x44) = uVar2;
    *(undefined1 *)(iVar4 + 0x32) = 1;
    piVar3 = (int *)(uVar5 * 4 + -0x7f66185c);
    *(int *)(*piVar3 + 0x150) = *(int *)(*piVar3 + 0x150) + 1;
    uVar2 = FUN_80405e80(0);
    *(undefined4 *)(*piVar3 + 0x154) = uVar2;
    FUN_80209310(uVar5,(_DAT_8099ecb8 & 0x7f) << 1,1);
  }
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x80209be0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80209be0(undefined4 param_1,ushort param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20 [2];

  if (((DAT_80797474 != 0) && (DAT_80797470 == '\x01')) && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    uVar3 = (uint)param_2;
    if (*(int *)(uVar3 * 4 + -0x7f6614d4) == 0) {
      uVar1 = FUN_803bd998(0xffffffff,0,0xffffffff,0xa0,uVar3);
      FUN_801f8d44(uVar1,1);
      FUN_801f8bcc(uVar3,1);
      uVar4 = 1;
      uVar3 = 1;
      while( true ) {
        if (*(int *)(uVar3 * 4 + -0x7f661518) != 0) {
          FUN_801f8a64(uVar3,param_2,1);
        }
        uVar4 = uVar4 + 1;
        if (0x10 < uVar4) break;
        uVar3 = (uint)uVar4;
      }
      DAT_8099ecc4 = 0;
      DAT_8099e770 = 1;
      FUN_801e15a0(param_2);
      FUN_801f7230(param_2);
      FUN_801e2200(0,param_2);
      FUN_801e3220(param_2);
      FUN_801f31b0(param_2);
      FUN_801dc8a0(0,0,param_2);
      FUN_801e57e0(0,param_2);
      FUN_801f1ee0(0,param_2);
      FUN_801f45b0(0,param_2);
      uVar4 = 1;
      uVar3 = 1;
      do {
        piVar2 = (int *)(uVar3 * 4 + -0x7f661518);
        if ((*piVar2 != 0) && (*(char *)(*piVar2 + 0x278) != '\0')) {
          FUN_801dc8a0(0,uVar3,param_2);
          FUN_801e57e0(uVar3,param_2);
          FUN_801f1ee0(uVar3,param_2);
          FUN_801f45b0(uVar3,param_2);
        }
        uVar4 = uVar4 + 1;
        uVar3 = (uint)uVar4;
      } while (uVar4 < 0x11);
      DAT_8099e770 = 0;
      FUN_80621a38(_DAT_8099e718);
      if (DAT_8091d6d4 != '\0') {
        local_20[0] = FUN_80405e80(0);
        FUN_80406340(local_20,auStack_38);
        FUN_80408034(0x8099ecf0,0x50,s___17s__ADDED_NEW_PORT__d_8079ccb0,auStack_38,param_2);
        if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
          FUN_802923d0(9,0x8099ecf0);
        }
        FUN_8032734c(0,0);
      }
    }
    else {
      FUN_80621a38(_DAT_8099e718);
    }
  }
  return;
}


/* 0x80209e94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80209e94(ushort *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_48 [24];
  undefined4 local_30 [2];

  if (((DAT_80797474 != 0) && (DAT_80797470 == '\x01')) && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    uVar5 = (uint)param_1[1];
    iVar6 = 0;
    uVar2 = uVar5;
    while ((uVar2 < 0x61 && (iVar6 < (int)(uint)*param_1))) {
      if ((param_1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(param_1 + 2 + (uVar2 - 1 >> 5) * 2) & 1 << (uVar2 - 1 & 0x1f);
      }
      uVar3 = uVar5 & 0xffff;
      if (uVar2 != 0) {
        FUN_801fd6c0(uVar3);
        uVar4 = 1;
        uVar2 = 1;
        do {
          piVar1 = (int *)(uVar2 * 4 + -0x7f661518);
          if ((*piVar1 != 0) && (*(int *)(uVar3 * 4 + *piVar1) != 0)) {
            FUN_801f8e50(uVar2,uVar3);
            FUN_8020d57c(uVar2,uVar3);
          }
          uVar4 = uVar4 + 1;
          uVar2 = (uint)uVar4;
        } while (uVar4 < 0x11);
        uVar2 = uVar5 & 0xffff;
        if (*(int *)(uVar2 * 4 + -0x7f66185c) != 0) {
          FUN_801f8eb4(uVar2);
        }
        if (*(int *)(uVar2 * 4 + -0x7f6614d4) != 0) {
          FUN_801f8ef8(uVar2);
        }
        iVar6 = iVar6 + 1;
        if (DAT_8091d6d4 != '\0') {
          local_30[0] = FUN_80405e80(0);
          FUN_80406340(local_30,auStack_48);
          FUN_80408034(0x8099ecf0,0x50,s___17s__REMOVED_PORT__d_8079cccc,auStack_48,uVar2);
          if ((*(int *)(_DAT_809d75ac + 0x204) != 0) && (_DAT_809d75a0 != 0)) {
            FUN_802923d0(9,0x8099ecf0);
          }
          FUN_8032734c(0,0);
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = uVar5 & 0xffff;
    }
    FUN_801f8fcc(param_1 + 2);
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x8020a120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020a120(int param_1)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int local_18 [4];

  if (DAT_80797470 == '\0' && param_1 == 1) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    DAT_80797470 = 1;
    puVar5 = (undefined4 *)&DAT_8099e720;
    FUN_801f8644();
    FUN_801f8a2c(1);
    uVar2 = 0;
    DAT_8099ecc4 = 0;
    do {
      *puVar5 = 0;
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar5 = (undefined4 *)&DAT_8099e72c;
    do {
      *puVar5 = 0;
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 3);
    FUN_801f86ec();
    DAT_80797474 = 1;
    FUN_801fd94c();
    FUN_803092f0(&DAT_806dff60,0,1,2);
    FUN_801096b8(4,1,0);
    FUN_800abff0(9,2,FUN_802095f0);
    if (_DAT_8099e71c == 0) {
      _DAT_8099e71c = FUN_800f2304();
      if (_DAT_8099e71c == 0) {
        FUN_800edcbc(s_mstp_dyn_reconfig_c_8079cce4,0x18a,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_800f24ec(_DAT_8099e71c,1,_DAT_8099e700,0x450001);
    }
    FUN_80621a38(_DAT_8099e718);
    uVar4 = 0x38;
  }
  else {
    if (DAT_80797470 != '\x01' || param_1 != 2) {
      return;
    }
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    FUN_801fcf24(local_18);
    FUN_801f8e28();
    DAT_80797470 = 0;
    FUN_801f8f7c();
    uVar2 = 0;
    piVar3 = local_18;
    do {
      uVar2 = uVar2 + 1;
      if (*piVar3 != 0) {
        bVar1 = true;
        goto LAB_8020a2f8;
      }
      piVar3 = piVar3 + 1;
    } while (uVar2 < 3);
    bVar1 = false;
LAB_8020a2f8:
    if (bVar1) {
      FUN_801fd090(local_18);
    }
    uVar2 = 0;
    puVar5 = (undefined4 *)&DAT_8099e720;
    do {
      *puVar5 = 0;
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar5 = (undefined4 *)&DAT_8099e72c;
    do {
      *puVar5 = 0;
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 < 3);
    FUN_80309b88(&DAT_806dff60,0);
    FUN_801096b8(4,0,0);
    FUN_800ac0a4(9,2);
    FUN_80621a38(_DAT_8099e718);
    uVar4 = 0x39;
  }
  FUN_800cfcf0(uVar4,0);
  return;
}


/* 0x8020a3a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020a3a4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [32];

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    if ((*(byte *)(param_1 + 0x18) & 2) != 0) {
      if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
        FUN_805e5050(auStack_58,0,0x20);
        FUN_805f2cf0(auStack_58,s__02x_02x_02x_02x_02x_02x_8079ccf8,DAT_80967216,DAT_80967217,
                     DAT_80967218,DAT_80967219,DAT_8096721a,DAT_8096721b);
        iVar1 = FUN_805e4e60(0x8099e772,auStack_58,0x20);
        if (iVar1 != 0) {
          FUN_805e4eb0(0x8099e772,auStack_58,0x20);
          DAT_8099ecc4 = 1;
        }
      }
      else {
        FUN_805e5050(auStack_38,0,0x20);
        FUN_805e4eb0(auStack_38,**(undefined4 **)(param_1 + 4),(*(undefined4 **)(param_1 + 4))[1]);
        iVar1 = FUN_805e4e60(0x8099e772,auStack_38,0x20);
        if (iVar1 != 0) {
          FUN_805e4eb0(0x8099e772,auStack_38,0x20);
          DAT_8099ecc4 = 1;
        }
      }
    }
    if (((*(byte *)(param_1 + 0x18) & 4) != 0) && ((uint)_DAT_8099e792 != *(uint *)(param_1 + 8))) {
      DAT_8099ecc4 = 1;
      _DAT_8099e792 = (ushort)*(undefined4 *)(param_1 + 8);
    }
    if (((*(byte *)(param_1 + 0x18) & 0x10) != 0) &&
       ((uint)DAT_8099ecbd != *(uint *)(param_1 + 0x10))) {
      DAT_8099ecbd = (byte)*(undefined4 *)(param_1 + 0x10);
      if (DAT_8099eae4 != '\0') {
        _DAT_8099e962 = (ushort)*(undefined4 *)(param_1 + 0x10) & 0xff;
        iVar1 = FUN_801fce7c(0);
        if (iVar1 != 0) {
          uVar6 = 1;
          uVar2 = 1;
          do {
            piVar4 = (int *)(uVar2 * 4 + -0x7f66185c);
            if (*piVar4 != 0) {
              *(ushort *)(*piVar4 + 0xa0) = (ushort)DAT_8099ecbd;
              *(ushort *)(*piVar4 + 0x42) = (ushort)DAT_8099ecbd;
            }
            uVar6 = uVar6 + 1;
            uVar2 = (uint)uVar6;
          } while (uVar6 < 0x61);
          _DAT_8099e992 = (ushort)DAT_8099ecbd;
        }
      }
      uVar6 = 1;
      uVar2 = 1;
      do {
        piVar4 = (int *)(uVar2 * 4 + -0x7f661518);
        if ((*piVar4 != 0) && (*(char *)(*piVar4 + 0x278) != '\0')) {
          *(ushort *)(*piVar4 + 0x1ac) = (ushort)DAT_8099ecbd;
          iVar1 = FUN_801fce7c();
          if (iVar1 != 0) {
            uVar5 = 1;
            do {
              iVar1 = *(int *)((uint)uVar5 * 4 + *piVar4);
              if (iVar1 != 0) {
                *(ushort *)(iVar1 + 0x68) = (ushort)DAT_8099ecbd;
                *(ushort *)(iVar1 + 0x30) = (ushort)DAT_8099ecbd;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < 0x61);
            *(ushort *)(*(int *)((uint)uVar6 * 4 + -0x7f661518) + 0x1c8) = (ushort)DAT_8099ecbd;
          }
        }
        uVar6 = uVar6 + 1;
        uVar2 = (uint)uVar6;
      } while (uVar6 < 0x11);
    }
    if (((*(byte *)(param_1 + 0x18) & 0x20) != 0) && (_DAT_8099ecc8 != *(int *)(param_1 + 0x14))) {
      uVar6 = 1;
      _DAT_8099ecc8 = *(int *)(param_1 + 0x14);
      uVar2 = 1;
      do {
        if ((((uVar2 != 0) && (iVar1 = *(int *)(uVar2 * 4 + -0x7f6614d4), iVar1 != 0)) &&
            (*(char *)(iVar1 + 0xc) == '\0')) &&
           (iVar3 = FUN_801fb4c0(), *(int *)(iVar1 + 8) != iVar3)) {
          *(int *)(iVar1 + 8) = iVar3;
          DAT_8099ecc4 = 1;
        }
        uVar6 = uVar6 + 1;
        uVar2 = (uint)uVar6;
      } while (uVar6 < 0x61);
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return 0;
}


/* 0x8020a760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020a760(uint *param_1)

{
  if ((param_1[4] & 0x8000000) != 0) {
    FUN_8020a120(param_1[3]);
  }
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    if (((param_1[4] & 0x1000000) != 0) && ((uint)DAT_8099ecbe != *param_1)) {
      DAT_8099ecc4 = 1;
      DAT_8099ecbe = (byte)*param_1;
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return 0;
}


/* 0x8020a824 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020a824(int param_1)

{
  uint uVar1;
  int *piVar2;
  ushort uVar3;

  if ((*(byte *)(param_1 + 0x18) & 2) != 0) {
    FUN_8020a120(*(undefined4 *)(param_1 + 4));
  }
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    if (((*(byte *)(param_1 + 0x18) & 4) != 0) &&
       ((_DAT_8099e930 & 0xf000) != (*(uint *)(param_1 + 8) & 0xffff))) {
      DAT_8099ecc4 = 1;
      _DAT_8099e930 = (ushort)*(undefined4 *)(param_1 + 8) & 0xf000 | _DAT_8099e930 & 0xfff;
    }
    if (((*(byte *)(param_1 + 0x18) & 0x20) != 0) &&
       (_DAT_8099ecb4 != *(int *)(param_1 + 0x14) / 100)) {
      _DAT_8099ecb4 = *(int *)(param_1 + 0x14) / 100;
      _DAT_8099e95c = _DAT_8099ecb6;
      if (_DAT_8099e964 == 0) {
        uVar3 = 1;
        uVar1 = 1;
        do {
          piVar2 = (int *)(uVar1 * 4 + -0x7f66185c);
          if (*piVar2 != 0) {
            *(undefined2 *)(*piVar2 + 0x9c) = _DAT_8099ecb6;
            *(undefined2 *)(*piVar2 + 0x3c) = _DAT_8099ecb6;
          }
          uVar3 = uVar3 + 1;
          uVar1 = (uint)uVar3;
        } while (uVar3 < 0x61);
        _DAT_8099e98c = _DAT_8099ecb6;
      }
    }
    if (((*(byte *)(param_1 + 0x18) & 0x10) != 0) &&
       ((uint)_DAT_8099ecb8 != *(int *)(param_1 + 0x10) / 100)) {
      _DAT_8099ecb8 = (ushort)(*(int *)(param_1 + 0x10) / 100);
      if (_DAT_8099e964 == 0) {
        _DAT_8099e994 = _DAT_8099ecb8;
      }
      uVar3 = 1;
      uVar1 = 1;
      do {
        piVar2 = (int *)(uVar1 * 4 + -0x7f6614d4);
        if (((*piVar2 != 0) && (*(char *)(*piVar2 + 3) != '\0')) &&
           (*(ushort *)(*piVar2 + 4) = _DAT_8099ecb8, _DAT_8099e964 == 0)) {
          *(ushort *)(*(int *)(uVar1 * 4 + -0x7f66185c) + 0x9e) = _DAT_8099ecb8;
        }
        uVar3 = uVar3 + 1;
        uVar1 = (uint)uVar3;
      } while (uVar3 < 0x61);
    }
    if ((((*(byte *)(param_1 + 0x18) & 8) != 0) &&
        ((uint)_DAT_8099ecba != *(int *)(param_1 + 0xc) / 100)) &&
       (_DAT_8099e95e = (ushort)(*(int *)(param_1 + 0xc) / 100), _DAT_8099ecba = _DAT_8099e95e,
       _DAT_8099e964 == 0)) {
      uVar3 = 1;
      uVar1 = 1;
      do {
        piVar2 = (int *)(uVar1 * 4 + -0x7f66185c);
        if (*piVar2 != 0) {
          *(ushort *)(*piVar2 + 0x9a) = _DAT_8099ecba;
          *(ushort *)(*piVar2 + 0x3e) = _DAT_8099ecba;
        }
        uVar3 = uVar3 + 1;
        uVar1 = (uint)uVar3;
      } while (uVar3 < 0x61);
      _DAT_8099e98e = _DAT_8099ecba;
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return 0;
}


/* 0x8020aba4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020aba4(int param_1,int param_2)

{
  if (((((*(byte *)(param_1 + 0x38) & 2) == 0) || (*(int *)(param_1 + 4) != 2)) &&
      (DAT_80797470 == '\x01')) && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    if (param_2 == 2) {
      FUN_8020cd10(param_1);
    }
    else if (param_2 == 3) {
      FUN_8020d198(param_1);
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return 0;
}


/* 0x8020ac70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020ac70(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;

  uVar1 = *param_1;
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    if (param_2 != 2) {
      piVar7 = (int *)((uVar1 & 0xffff) * 4 + -0x7f6614d4);
      if (*piVar7 == 0) {
        iVar2 = FUN_800ee6b8(0x48);
        *piVar7 = iVar2;
        FUN_805e5050(*piVar7,0,0x48);
      }
      iVar2 = *piVar7;
      if ((param_1[0xe] & 0x2000000) != 0) {
        iVar5 = *(int *)(*param_1 * 4 + -0x7f66185c);
        if ((iVar5 != 0) && ((*(ushort *)(iVar5 + 0x72) >> 8 & 0xf0) != (param_1[3] & 0xffff))) {
          *(ushort *)(iVar5 + 0x72) =
               (ushort)(((param_1[3] & 0xffff) >> 4) << 0xc) | *(ushort *)(iVar5 + 0x72) & 0xfff;
          DAT_8099ecc4 = 1;
        }
      }
      if ((*(byte *)((int)param_1 + 0x39) & 2) != 0) {
        if (param_1[9] == 0) {
          *(undefined2 *)(iVar2 + 4) = _DAT_8099ecb8;
          *(undefined1 *)(iVar2 + 3) = 1;
        }
        else {
          *(short *)(iVar2 + 4) = (short)((int)param_1[9] / 100);
          *(undefined1 *)(iVar2 + 3) = 0;
        }
        if (_DAT_8099e964 == 0) {
          iVar5 = (uVar1 & 0xffff) * 4;
          piVar7 = (int *)(iVar5 + -0x7f66185c);
          if (*piVar7 != 0) {
            *(undefined2 *)(*piVar7 + 0x9e) = *(undefined2 *)(*(int *)(iVar5 + -0x7f6614d4) + 4);
          }
        }
      }
      if ((*(byte *)((int)param_1 + 0x39) & 8) != 0) {
        uVar3 = 0;
        if (iVar2 != -0x14) {
          uVar3 = *(uint *)(iVar2 + 0x14) & 0x20;
        }
        uVar4 = 2;
        if (uVar3 != 0) {
          uVar4 = 1;
        }
        if (uVar4 != param_1[0xb]) {
          if (param_1[0xb] == 1) {
            uVar6 = 2;
            uVar3 = *(uint *)(iVar2 + 0x14) | 0x20;
          }
          else {
            uVar6 = 4;
            uVar3 = *(uint *)(iVar2 + 0x14) & 0xffffffdf;
          }
          *(uint *)(iVar2 + 0x14) = uVar3;
          iVar5 = FUN_80203e70(uVar1 & 0xffff,uVar6);
          if (iVar5 != 0) {
            DAT_8099ecc4 = 1;
          }
        }
      }
      if ((*(byte *)((int)param_1 + 0x39) & 0x10) != 0) {
        uVar3 = 0;
        if (iVar2 != -0x14) {
          uVar3 = *(uint *)(iVar2 + 0x14) & 0x40;
        }
        uVar4 = 2;
        if (uVar3 != 0) {
          uVar4 = 1;
        }
        if (uVar4 != param_1[0xc]) {
          if (param_1[0xc] == 1) {
            uVar3 = *(uint *)(iVar2 + 0x14) | 0x40;
          }
          else {
            uVar3 = *(uint *)(iVar2 + 0x14) & 0xffffffbf;
          }
          *(uint *)(iVar2 + 0x14) = uVar3;
        }
      }
      if ((param_1[0xe] & 0x40000000) != 0) {
        if (param_1[6] == 1) {
          uVar3 = uVar1 & 0xffff;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(&DAT_8099ecd0 + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
          }
          uVar4 = uVar1 & 0xffff;
          if (uVar3 == 0) {
            if (uVar4 != 0 && uVar4 < 0x61) {
              *(uint *)(&DAT_8099ecd0 + (uVar4 - 1 >> 5) * 4) =
                   *(uint *)(&DAT_8099ecd0 + (uVar4 - 1 >> 5) * 4) | 1 << (uVar4 - 1 & 0x1f);
            }
            piVar7 = (int *)(uVar4 * 4 + -0x7f66185c);
            if (*piVar7 != 0) {
              *(undefined4 *)(*piVar7 + 0x150) = 0;
            }
            uVar3 = 0;
            if (iVar2 != -0x14) {
              uVar3 = *(uint *)(iVar2 + 0x14) & 2;
            }
            if (uVar3 != 0) {
              DAT_8099e770 = 1;
              FUN_801f7230(uVar1 & 0xffff);
              DAT_8099e770 = 0;
            }
          }
        }
        else {
          uVar3 = uVar1 & 0xffff;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(&DAT_8099ecd0 + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
          }
          uVar4 = uVar1 & 0xffff;
          if (uVar3 != 0) {
            if (uVar4 != 0 && uVar4 < 0x61) {
              *(uint *)(&DAT_8099ecd0 + (uVar4 - 1 >> 5) * 4) =
                   *(uint *)(&DAT_8099ecd0 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
            }
            piVar7 = (int *)(uVar4 * 4 + -0x7f66185c);
            if (*piVar7 != 0) {
              *(undefined4 *)(*piVar7 + 0x150) = 0;
            }
            uVar3 = 0;
            if (iVar2 != -0x14) {
              uVar3 = *(uint *)(iVar2 + 0x14) & 2;
            }
            if (uVar3 != 0) {
              DAT_8099e770 = 1;
              FUN_801f7230(uVar1 & 0xffff);
              DAT_8099e770 = 0;
              FUN_801e3220(uVar1 & 0xffff);
            }
          }
        }
      }
      if ((param_1[0xe] & 0x80000000) != 0) {
        if (param_1[7] == 1) {
          uVar3 = uVar1 & 0xffff;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(&DAT_8099ecdc + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
          }
          uVar1 = uVar1 & 0xffff;
          if (uVar3 == 0) {
            if (uVar1 != 0 && uVar1 < 0x61) {
              *(uint *)(&DAT_8099ecdc + (uVar1 - 1 >> 5) * 4) =
                   *(uint *)(&DAT_8099ecdc + (uVar1 - 1 >> 5) * 4) | 1 << (uVar1 - 1 & 0x1f);
            }
            piVar7 = (int *)(uVar1 * 4 + -0x7f66185c);
            if (*piVar7 != 0) {
              *(undefined4 *)(*piVar7 + 0x150) = 0;
            }
          }
        }
        else {
          uVar3 = uVar1 & 0xffff;
          if (uVar3 == 0 || 0x60 < uVar3) {
            uVar3 = 0;
          }
          else {
            uVar3 = *(uint *)(&DAT_8099ecdc + (uVar3 - 1 >> 5) * 4) & 1 << (uVar3 - 1 & 0x1f);
          }
          uVar1 = uVar1 & 0xffff;
          if (uVar3 != 0) {
            if (uVar1 != 0 && uVar1 < 0x61) {
              *(uint *)(&DAT_8099ecdc + (uVar1 - 1 >> 5) * 4) =
                   *(uint *)(&DAT_8099ecdc + (uVar1 - 1 >> 5) * 4) & ~(1 << (uVar1 - 1 & 0x1f));
            }
            piVar7 = (int *)(uVar1 * 4 + -0x7f66185c);
            if (*piVar7 != 0) {
              *(undefined4 *)(*piVar7 + 0x150) = 0;
            }
            iVar2 = *(int *)(uVar1 * 4 + -0x7f6614d4);
            if (*(char *)(iVar2 + 0x32) == '\x01') {
              *(undefined1 *)(iVar2 + 0x32) = 0;
              *(undefined2 *)(iVar2 + 0x34) = 0;
              FUN_800d9230(uVar1,1,5,s_BPDU_protect_8079cd14);
            }
          }
        }
      }
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return 0;
}


/* 0x8020b388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020b388(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar1 = *param_1;
  if (DAT_80797470 != '\x01') {
    return 0;
  }
  if (DAT_8079789b != '\x03') {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  iVar5 = *(int *)((uVar1 & 0xffff) * 4 + -0x7f6614d4);
  if (iVar5 == 0) goto LAB_8020b688;
  if ((param_1[9] & 0x2000000) != 0) {
    uVar3 = 0;
    if (iVar5 != -0x14) {
      uVar3 = *(uint *)(iVar5 + 0x14) & 0x40000;
    }
    uVar4 = 2;
    if (uVar3 != 0) {
      uVar4 = 1;
    }
    if (uVar4 != param_1[1]) {
      uVar3 = param_1[1];
      if (uVar3 != 1) {
        *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) & 0xfffbffff;
        uVar4 = *(uint *)(iVar5 + 0x14) & 0xfffffffe;
      }
      else {
        *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x40000;
        uVar4 = *(uint *)(iVar5 + 0x14) | 1;
      }
      *(uint *)(iVar5 + 0x14) = uVar4;
      FUN_80209518(uVar1 & 0xffff,uVar3 == 1);
    }
  }
  if ((param_1[9] & 0x80000000) != 0) {
    uVar3 = 0;
    if (iVar5 != -0x14) {
      uVar3 = *(uint *)(iVar5 + 0x14) & 0x80000;
    }
    uVar4 = 2;
    if (uVar3 != 0) {
      uVar4 = 1;
    }
    if (uVar4 != param_1[7]) {
      if (param_1[7] == 1) {
        uVar3 = *(uint *)(iVar5 + 0x14) | 0x80000;
      }
      else {
        uVar3 = *(uint *)(iVar5 + 0x14) & 0xfff7ffff;
      }
      *(uint *)(iVar5 + 0x14) = uVar3;
    }
  }
  if ((param_1[9] & 0x8000000) == 0) goto LAB_8020b5c8;
  uVar3 = param_1[3];
  if (uVar3 == 2) {
    *(undefined4 *)(iVar5 + 0x18) = 2;
LAB_8020b5b4:
    uVar3 = *(uint *)(iVar5 + 0x14) & 0xffefffff;
LAB_8020b5c4:
    *(uint *)(iVar5 + 0x14) = uVar3;
  }
  else if ((int)uVar3 < 3) {
    if (uVar3 == 1) {
      *(undefined4 *)(iVar5 + 0x18) = 1;
      uVar3 = *(uint *)(iVar5 + 0x14) | 0x100000;
      goto LAB_8020b5c4;
    }
  }
  else if (uVar3 == 3) {
    *(undefined4 *)(iVar5 + 0x18) = 3;
    iVar2 = FUN_801fb4f4(uVar1 & 0xffff);
    if (iVar2 != 2) goto LAB_8020b5b4;
    uVar3 = *(uint *)(iVar5 + 0x14) | 0x100000;
    goto LAB_8020b5c4;
  }
LAB_8020b5c8:
  if (((param_1[9] & 0x40000000) != 0) && (1 < DAT_8099ecbe)) {
    uVar3 = 0;
    if (iVar5 != -0x14) {
      uVar3 = *(uint *)(iVar5 + 0x14) & 2;
    }
    if ((uVar3 != 0) && (param_1[6] == 1)) {
      *(uint *)(iVar5 + 0x14) = *(uint *)(iVar5 + 0x14) | 0x200;
      FUN_801e15a0(uVar1 & 0xffff);
    }
  }
  if ((param_1[9] & 0x20000000) != 0) {
    *(char *)(iVar5 + 0xc) = (char)param_1[8];
    if (param_1[8] == 0) {
      uVar1 = FUN_801fb4c0(uVar1 & 0xffff);
    }
    else {
      uVar1 = param_1[5];
    }
    if (*(uint *)(iVar5 + 8) != uVar1) {
      *(uint *)(iVar5 + 8) = uVar1;
      DAT_8099ecc4 = 1;
    }
  }
LAB_8020b688:
  FUN_80621a38(_DAT_8099e718);
  return 0;
}


/* 0x8020b6b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020b6b4(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  uVar1 = *param_1;
  iVar5 = 0;
  uVar3 = param_1[10];
  if (DAT_80797470 != '\x01') {
    return 0;
  }
  if (DAT_8079789b != '\x03') {
    return 0;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((uVar3 & 0xffff) == 0) {
    piVar4 = (int *)((uVar1 & 0xffff) * 4 + -0x7f66185c);
    if (*piVar4 == 0) {
      iVar6 = FUN_800ee708(1,0x168);
      *piVar4 = iVar6;
    }
    iVar6 = *piVar4;
  }
  else {
    piVar4 = (int *)((uVar3 & 0xffff) * 4 + -0x7f661518);
    iVar5 = (uVar1 & 0xffff) * 4;
    if (*(int *)(iVar5 + *piVar4) == 0) {
      uVar2 = FUN_800ee708(1,200);
      *(undefined4 *)(iVar5 + *piVar4) = uVar2;
    }
    iVar5 = *(int *)(iVar5 + *piVar4);
  }
  if ((param_1[0xc] & 0x1000000) != 0) {
    if ((uVar3 & 0xffff) == 0) {
      *(ushort *)(iVar6 + 0x72) = (ushort)*param_1 & 0xfff | *(ushort *)(iVar6 + 0x72) & 0xf000;
    }
    else {
      *(ushort *)(iVar5 + 0x4e) = (ushort)*param_1 & 0xfff | *(ushort *)(iVar5 + 0x4e) & 0xf000;
    }
  }
  if ((param_1[0xc] & 0x4000000) != 0) {
    if ((uVar3 & 0xffff) == 0) {
      if ((*(ushort *)(iVar6 + 0x72) >> 8 & 0xf0) != (param_1[2] & 0xffff)) {
        *(ushort *)(iVar6 + 0x72) =
             (ushort)(((param_1[2] & 0xffff) >> 4) << 0xc) | *(ushort *)(iVar6 + 0x72) & 0xfff;
LAB_8020b89c:
        DAT_8099ecc4 = 1;
      }
    }
    else if ((*(ushort *)(iVar5 + 0x4e) >> 8 & 0xf0) != (param_1[2] & 0xffff)) {
      *(ushort *)(iVar5 + 0x4e) =
           (ushort)(((param_1[2] & 0xffff) >> 4) << 0xc) | *(ushort *)(iVar5 + 0x4e) & 0xfff;
      goto LAB_8020b89c;
    }
  }
  if ((param_1[0xc] & 0x8000000) != 0) {
    if (param_1[0xb] == 0) {
      uVar1 = FUN_801fb4c0(uVar1 & 0xffff);
    }
    else {
      uVar1 = param_1[3];
    }
    if ((uVar3 & 0xffff) == 0) {
      *(char *)(iVar6 + 0xc) = (char)param_1[0xb];
      if (*(uint *)(iVar6 + 8) == uVar1) goto LAB_8020b924;
      *(uint *)(iVar6 + 8) = uVar1;
    }
    else {
      *(char *)(iVar5 + 0xc) = (char)param_1[0xb];
      if (*(uint *)(iVar5 + 8) == uVar1) goto LAB_8020b924;
      *(uint *)(iVar5 + 8) = uVar1;
    }
    DAT_8099ecc4 = 1;
  }
LAB_8020b924:
  FUN_80621a38(_DAT_8099e718);
  return 0;
}


/* 0x8020b960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020b960(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined2 local_28;
  undefined1 auStack_26 [6];
  undefined2 local_20 [4];

  uVar1 = *param_1;
  if (DAT_80797470 != '\x01') {
    return;
  }
  if (DAT_8079789b != '\x03') {
    return;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if (DAT_8099eae4 == '\0') goto LAB_8020bc64;
  iVar5 = (uVar1 & 0xffff) * 4;
  iVar6 = *(int *)(iVar5 + -0x7f6614d4);
  puVar7 = *(uint **)(iVar5 + -0x7f66185c);
  if (iVar6 == 0 || puVar7 == (uint *)0x0) goto LAB_8020bc64;
  param_1[4] = *(uint *)(iVar6 + 8);
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x10;
  uVar2 = 0;
  if (iVar6 != -0x14) {
    uVar2 = *(uint *)(iVar6 + 0x14) & 2;
  }
  uVar3 = 1;
  if (uVar2 == 0) {
    uVar3 = 2;
  }
  param_1[3] = uVar3;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 8;
  param_1[9] = *puVar7;
  *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) | 2;
  uVar1 = FUN_80209460(uVar1 & 0xffff);
  param_1[2] = uVar1;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 4;
  param_1[1] = *(ushort *)((int)puVar7 + 0x72) >> 8 & 0xf0;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 2;
  local_28 = *(undefined2 *)(puVar7 + 0x1d);
  FUN_805e4eb0(auStack_26,(int)puVar7 + 0x76,6);
  FUN_805e4eb0(*(undefined4 *)param_1[5],&local_28,8);
  *(undefined4 *)(param_1[5] + 4) = 8;
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x20;
  param_1[6] = puVar7[0x1f];
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x40;
  if (puVar7[0x29] == 3) {
    local_28 = *(undefined2 *)(puVar7 + 0xc);
    FUN_805e4eb0(auStack_26,(int)puVar7 + 0x32,6);
    FUN_805e4eb0(*(undefined4 *)param_1[7],&local_28,8);
    *(undefined4 *)(param_1[7] + 4) = 8;
  }
  else if (((puVar7[0x29] == 2) || (puVar7[0x29] == 4)) || (puVar7[0x29] == 5)) {
    local_28 = *(undefined2 *)(puVar7 + 0x17);
    FUN_805e4eb0(auStack_26,(int)puVar7 + 0x5e,6);
    FUN_805e4eb0(*(undefined4 *)param_1[7],&local_28,8);
    *(undefined4 *)(param_1[7] + 4) = 8;
  }
  else {
    *(undefined4 *)(param_1[7] + 4) = 0;
  }
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) | 0x80;
  if (puVar7[0x29] == 3) {
    puVar4 = (undefined4 *)param_1[8];
    local_20[0] = *(undefined2 *)(puVar7 + 0xe);
LAB_8020bc20:
    FUN_805e4eb0(*puVar4,local_20,2);
    *(undefined4 *)(param_1[8] + 4) = 2;
  }
  else {
    if (((puVar7[0x29] == 2) || (puVar7[0x29] == 4)) || (puVar7[0x29] == 5)) {
      puVar4 = (undefined4 *)param_1[8];
      local_20[0] = *(undefined2 *)(puVar7 + 0x19);
      goto LAB_8020bc20;
    }
    *(undefined4 *)(param_1[8] + 4) = 0;
  }
  *(byte *)((int)param_1 + 0x29) = *(byte *)((int)param_1 + 0x29) | 1;
LAB_8020bc64:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x8020bc8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020bc8c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  uVar1 = *param_1;
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    iVar3 = *(int *)((uVar1 & 0xffff) * 4 + -0x7f6614d4);
    if (iVar3 != 0) {
      if (param_1[8] == 0) {
        param_1[5] = *(uint *)(iVar3 + 8);
        *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x20;
      }
      uVar1 = 0;
      if (iVar3 != -0x14) {
        uVar1 = *(uint *)(iVar3 + 0x14) & 1;
      }
      uVar2 = 1;
      if (uVar1 == 0) {
        uVar2 = 2;
      }
      param_1[2] = uVar2;
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 4;
      if (iVar3 == -0x14) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)(iVar3 + 0x14) & 0x100000;
      }
      uVar2 = 2;
      if (uVar1 != 0) {
        uVar2 = 1;
      }
      param_1[4] = uVar2;
      *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) | 0x10;
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x8020bdc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020bdc8(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_20;
  undefined1 auStack_1e [6];

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    uVar1 = _DAT_8099e964;
    if (DAT_8099eae4 != '\0') {
      uVar3 = (uint)_DAT_8099e964;
      *param_1 = 3;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 1;
      iVar2 = FUN_800eee08(3);
      param_1[2] = iVar2 - _DAT_8099e928;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 4;
      param_1[3] = _DAT_8099e92c;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 8;
      local_20 = _DAT_8099e968;
      FUN_805e4eb0(auStack_1e,&DAT_8099e96a,6);
      FUN_805e4eb0(*(undefined4 *)param_1[4],&local_20,8);
      *(undefined4 *)(param_1[4] + 4) = 8;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x10;
      param_1[5] = _DAT_8099e970;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x20;
      param_1[6] = uVar3 & 0xfff;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x40;
      param_1[7] = (uint)_DAT_8099e98e * 100;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x80;
      if ((uVar1 & 0xfff) == 0) {
        uVar1 = _DAT_8099ecb8;
      }
      else {
        uVar1 = *(ushort *)(*(int *)((uVar3 & 0xfff) * 4 + -0x7f66185c) + 0x9e);
      }
      param_1[8] = (uint)uVar1 * 100;
      *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 1;
      param_1[9] = (uint)DAT_8099ecbc * 100;
      *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 2;
      param_1[10] = (uint)_DAT_8099e98c * 100;
      *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 4;
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x8020bff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020bff4(uint *param_1)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined2 local_18;
  undefined1 auStack_16 [6];

  uVar3 = *param_1;
  if (DAT_80797470 != '\x01') {
    return;
  }
  if (DAT_8079789b != '\x03') {
    return;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((uVar3 & 0xffff) == 0) {
    cVar1 = DAT_8099eae4;
  }
  else {
    piVar6 = (int *)((uVar3 & 0xffff) * 4 + -0x7f661518);
    if (*piVar6 == 0) goto LAB_8020c28c;
    cVar1 = *(char *)(*piVar6 + 0x278);
  }
  if (cVar1 == '\0') goto LAB_8020c28c;
  if ((uVar3 & 0xffff) == 0) {
    iVar4 = FUN_800eee08(3);
    uVar5 = iVar4 - _DAT_8099e928;
  }
  else {
    iVar4 = FUN_800eee08(3);
    uVar5 = iVar4 - *(int *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f661518) + 0x184);
  }
  param_1[7] = uVar5;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) | 0x80;
  if ((uVar3 & 0xffff) == 0) {
    uVar5 = _DAT_8099e92c;
  }
  else {
    uVar5 = *(uint *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f661518) + 0x188);
  }
  param_1[8] = uVar5;
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 1;
  if ((uVar3 & 0xffff) == 0) {
    puVar7 = &DAT_8099e976;
    local_18 = _DAT_8099e974;
  }
  else {
    piVar6 = (int *)((uVar3 & 0xffff) * 4 + -0x7f661518);
    local_18 = *(undefined2 *)(*piVar6 + 0x1b0);
    puVar7 = (undefined1 *)(*piVar6 + 0x1b2);
  }
  FUN_805e4eb0(auStack_16,puVar7,6);
  FUN_805e4eb0(*(undefined4 *)param_1[9],&local_18,8);
  *(undefined4 *)(param_1[9] + 4) = 8;
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 2;
  if ((uVar3 & 0xffff) == 0) {
    uVar5 = _DAT_8099e97c;
  }
  else {
    uVar5 = *(uint *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f661518) + 0x1b8);
  }
  param_1[10] = uVar5;
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 4;
  if ((uVar3 & 0xffff) == 0) {
    iVar4 = FUN_801fce7c(0);
    if (iVar4 == 0) {
      uVar2 = _DAT_8099e964;
      goto LAB_8020c238;
    }
    param_1[0xb] = 0;
  }
  else {
    uVar2 = *(ushort *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f661518) + 0x1ae);
LAB_8020c238:
    param_1[0xb] = uVar2 & 0xfff;
  }
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 8;
  if ((uVar3 & 0xffff) == 0) {
    uVar2 = _DAT_8099e992;
  }
  else {
    uVar2 = *(ushort *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f661518) + 0x1c8);
  }
  param_1[0xc] = (uint)uVar2;
  *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 0x10;
LAB_8020c28c:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x8020c2b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020c2b8(uint *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 local_28;
  undefined1 auStack_26 [6];
  undefined2 local_20 [4];

  iVar12 = 0;
  uVar2 = *param_1;
  iVar11 = 0;
  uVar5 = param_1[10];
  if (DAT_80797470 != '\x01') {
    return;
  }
  if (DAT_8079789b != '\x03') {
    return;
  }
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((uVar5 & 0xffff) == 0) {
    cVar1 = DAT_8099eae4;
  }
  else {
    piVar6 = (int *)((uVar5 & 0xffff) * 4 + -0x7f661518);
    if (*piVar6 == 0) goto LAB_8020c63c;
    cVar1 = *(char *)(*piVar6 + 0x278);
  }
  if (cVar1 == '\0') goto LAB_8020c63c;
  iVar7 = (uVar2 & 0xffff) * 4;
  iVar10 = *(int *)(iVar7 + -0x7f6614d4);
  if (iVar10 == 0) goto LAB_8020c63c;
  if ((uVar5 & 0xffff) == 0) {
    iVar12 = *(int *)(iVar7 + -0x7f66185c);
    iVar7 = iVar12;
  }
  else {
    iVar11 = *(int *)(iVar7 + *(int *)((uVar5 & 0xffff) * 4 + -0x7f661518));
    iVar7 = iVar11;
  }
  if (iVar7 == 0) goto LAB_8020c63c;
  if ((uVar5 & 0xffff) == 0) {
    if (*(char *)(iVar12 + 0xc) == '\0') {
      uVar2 = 0;
      if (*(int *)(iVar12 + 0x10) != 1) {
        uVar2 = *(uint *)(iVar12 + 8);
      }
LAB_8020c414:
      param_1[3] = uVar2;
    }
  }
  else if (*(char *)(iVar11 + 0xc) == '\0') {
    uVar2 = 0;
    if (*(int *)(iVar11 + 0x10) != 1) {
      uVar2 = *(uint *)(iVar11 + 8);
    }
    goto LAB_8020c414;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 8;
  if ((uVar5 & 0xffff) == 0) {
    uVar2 = *(uint *)(iVar12 + 0xa4);
  }
  else {
    uVar2 = *(uint *)(iVar11 + 0x6c);
  }
  param_1[4] = uVar2;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x10;
  piVar6 = (int *)(iVar11 + 0x88);
  if ((uVar5 & 0xffff) == 0) {
    piVar6 = (int *)(iVar12 + 0xc0);
    piVar8 = (int *)(iVar12 + 0xbc);
  }
  else {
    piVar8 = (int *)(iVar11 + 0x84);
  }
  uVar2 = 0;
  if (iVar10 != -0x14) {
    uVar2 = *(uint *)(iVar10 + 0x14) & 2;
  }
  uVar3 = 1;
  if ((((uVar2 == 0) || (uVar3 = 4, *piVar6 == 2)) || (uVar3 = 5, *piVar6 == 3)) ||
     (uVar3 = 6, *piVar6 != 1)) {
    param_1[5] = uVar3;
  }
  else if ((*piVar8 == 0x1b) || (*piVar8 == 0xb)) {
    param_1[5] = 3;
  }
  else {
    param_1[5] = 2;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x20;
  if ((uVar5 & 0xffff) == 0) {
    uVar9 = *(undefined4 *)param_1[6];
    iVar7 = iVar12 + 0x80;
  }
  else {
    uVar9 = *(undefined4 *)param_1[6];
    iVar7 = iVar11 + 0x50;
  }
  FUN_805e4eb0(uVar9,iVar7,8);
  *(undefined4 *)(param_1[6] + 4) = 8;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x40;
  if ((uVar5 & 0xffff) == 0) {
    uVar2 = *(uint *)(iVar12 + 8);
  }
  else {
    uVar2 = *(uint *)(iVar11 + 8);
  }
  param_1[7] = uVar2;
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  if ((uVar5 & 0xffff) == 0) {
    if (*(int *)(iVar12 + 0xa4) != 1) {
      local_28 = *(undefined2 *)(iVar12 + 0x8c);
      iVar7 = iVar12 + 0x8e;
LAB_8020c5b4:
      FUN_805e4eb0(auStack_26,iVar7,6);
      FUN_805e4eb0(*(undefined4 *)param_1[8],&local_28,8);
      *(undefined4 *)(param_1[8] + 4) = 8;
      *(byte *)((int)param_1 + 0x31) = *(byte *)((int)param_1 + 0x31) | 1;
    }
  }
  else if (*(int *)(iVar11 + 0x6c) != 1) {
    local_28 = *(undefined2 *)(iVar11 + 0x5c);
    iVar7 = iVar11 + 0x5e;
    goto LAB_8020c5b4;
  }
  if ((uVar5 & 0xffff) == 0) {
    puVar4 = (undefined4 *)param_1[9];
    local_20[0] = *(undefined2 *)(iVar12 + 0x94);
  }
  else {
    puVar4 = (undefined4 *)param_1[9];
    local_20[0] = *(undefined2 *)(iVar11 + 100);
  }
  FUN_805e4eb0(*puVar4,local_20,2);
  *(undefined4 *)(param_1[9] + 4) = 2;
  *(byte *)((int)param_1 + 0x31) = *(byte *)((int)param_1 + 0x31) | 2;
LAB_8020c63c:
  FUN_80621a38(_DAT_8099e718);
  return;
}


/* 0x8020c670 */

undefined4 FUN_8020c670(ushort param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint local_830 [32];
  undefined1 auStack_7b0 [128];
  undefined1 auStack_730 [128];
  undefined1 auStack_6b0 [128];
  uint local_630 [128];
  uint local_430 [128];
  uint local_230 [130];
  uint local_28 [4];

  uVar5 = 0;
  puVar6 = local_830;
  do {
    *puVar6 = 0;
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 1;
  } while (uVar5 < 0x80);
  FUN_805e4eb0(local_830,**(undefined4 **)(param_2 + 0xc),(*(undefined4 **)(param_2 + 0xc))[1]);
  FUN_805e4eb0(auStack_7b0,**(undefined4 **)(param_2 + 0x10),(*(undefined4 **)(param_2 + 0x10))[1]);
  FUN_805e4eb0(auStack_730,**(undefined4 **)(param_2 + 0x14),(*(undefined4 **)(param_2 + 0x14))[1]);
  FUN_805e4eb0(auStack_6b0,**(undefined4 **)(param_2 + 0x18),(*(undefined4 **)(param_2 + 0x18))[1]);
  FUN_8020482c(local_830);
  puVar8 = (uint *)(&DAT_8099c500 + (uint)param_1 * 0x200);
  puVar6 = local_830;
  if (puVar8 == (uint *)0x0) {
    bVar1 = false;
  }
  else {
    uVar5 = 0;
    puVar7 = puVar8;
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      if (*puVar6 != uVar3) {
        bVar1 = false;
        goto LAB_8020c788;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    bVar1 = true;
  }
LAB_8020c788:
  uVar2 = 0;
  if (!bVar1) {
    uVar5 = 0;
    puVar7 = local_430;
    puVar6 = local_830;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + 1;
      *puVar7 = uVar3;
      puVar7 = puVar7 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar6 = local_430;
    do {
      uVar5 = uVar5 + 1;
      *puVar6 = ~*puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar7 = local_430;
    puVar6 = puVar8;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + 1;
      *puVar7 = *puVar7 & uVar3;
      puVar7 = puVar7 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar7 = local_630;
    puVar6 = puVar8;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + 1;
      *puVar7 = uVar3;
      puVar7 = puVar7 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar6 = local_630;
    do {
      uVar5 = uVar5 + 1;
      *puVar6 = ~*puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar6 = local_630;
    puVar7 = local_830;
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar5 = uVar5 + 1;
      *puVar6 = *puVar6 & uVar3;
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    uVar5 = 0;
    puVar6 = local_430;
    do {
      uVar5 = uVar5 + 1;
      if (*puVar6 != 0) {
        bVar1 = true;
        goto LAB_8020c8ac;
      }
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    bVar1 = false;
LAB_8020c8ac:
    uVar5 = 0;
    if (bVar1) {
      puVar6 = local_230;
      do {
        *puVar6 = 0;
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 2);
      uVar5 = 0;
      puVar6 = local_430;
      do {
        if (*puVar6 != 0) {
          iVar4 = FUN_800eed0c(*puVar6);
          uVar5 = uVar5 * 0x20 + iVar4 + 1;
          if (uVar5 < 0x1001) goto LAB_8020c924;
          break;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 0x80);
      uVar5 = 0xffffffff;
LAB_8020c924:
      if ((uVar5 & 0xffff) != 0 && (uVar5 & 0xffff) < 0xfff) {
        do {
          uVar3 = FUN_800addbc();
          uVar3 = uVar3 & 0xffff;
          if ((uVar3 != 0) && (uVar3 != 0 && uVar3 < 0x41)) {
            local_230[uVar3 - 1 >> 5] = local_230[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
          }
          for (uVar3 = uVar5 & 0xffff; uVar3 < 0x1000; uVar3 = uVar3 + 1) {
            uVar5 = uVar3 + 1;
            if ((1 << (uVar3 & 0x1f) & local_430[uVar3 >> 5]) != 0) {
              if (uVar5 < 0x1001) goto LAB_8020c9f8;
              break;
            }
          }
          uVar5 = 0xffffffff;
LAB_8020c9f8:
        } while ((uVar5 & 0xffff) != 0 && (uVar5 & 0xffff) < 0xfff);
      }
      uVar5 = 0;
      puVar6 = local_230;
      do {
        uVar5 = uVar5 + 1;
        if (*puVar6 != 0) {
          bVar1 = true;
          goto LAB_8020ca34;
        }
        puVar6 = puVar6 + 1;
      } while (uVar5 < 2);
      bVar1 = false;
LAB_8020ca34:
      if (bVar1) {
        FUN_801fcbf8(param_1,local_230,2);
      }
      uVar5 = 0;
      puVar6 = (uint *)&DAT_8099c500;
      puVar7 = local_430;
      do {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar5 = uVar5 + 1;
        *puVar6 = *puVar6 | uVar3;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 0x80);
    }
    uVar5 = 0;
    puVar6 = local_630;
    do {
      uVar5 = uVar5 + 1;
      if (*puVar6 != 0) {
        bVar1 = true;
        goto LAB_8020caa0;
      }
      puVar6 = puVar6 + 1;
    } while (uVar5 < 0x80);
    bVar1 = false;
LAB_8020caa0:
    puVar6 = local_28;
    if (bVar1) {
      uVar5 = 0;
      do {
        *puVar6 = 0;
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 2);
      uVar5 = 0;
      puVar6 = local_630;
      do {
        if (*puVar6 != 0) {
          iVar4 = FUN_800eed0c(*puVar6);
          uVar5 = uVar5 * 0x20 + iVar4 + 1;
          if (uVar5 < 0x1001) goto LAB_8020cb18;
          break;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 0x80);
      uVar5 = 0xffffffff;
LAB_8020cb18:
      if ((uVar5 & 0xffff) != 0 && (uVar5 & 0xffff) < 0xfff) {
        do {
          uVar3 = FUN_800addbc();
          uVar3 = uVar3 & 0xffff;
          if ((uVar3 != 0) && (uVar3 != 0 && uVar3 < 0x41)) {
            local_28[uVar3 - 1 >> 5] = local_28[uVar3 - 1 >> 5] | 1 << (uVar3 - 1 & 0x1f);
          }
          for (uVar3 = uVar5 & 0xffff; uVar3 < 0x1000; uVar3 = uVar3 + 1) {
            uVar5 = uVar3 + 1;
            if ((1 << (uVar3 & 0x1f) & local_630[uVar3 >> 5]) != 0) {
              if (uVar5 < 0x1001) goto LAB_8020cbec;
              break;
            }
          }
          uVar5 = 0xffffffff;
LAB_8020cbec:
        } while ((uVar5 & 0xffff) != 0 && (uVar5 & 0xffff) < 0xfff);
      }
      uVar5 = 0;
      puVar6 = local_28;
      do {
        uVar5 = uVar5 + 1;
        if (*puVar6 != 0) {
          bVar1 = true;
          goto LAB_8020cc28;
        }
        puVar6 = puVar6 + 1;
      } while (uVar5 < 2);
      bVar1 = false;
LAB_8020cc28:
      if (bVar1) {
        FUN_801fcbf8(param_1,local_28,3);
      }
      uVar5 = 0;
      puVar7 = local_230 + 2;
      puVar6 = local_630;
      do {
        uVar3 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar5 = uVar5 + 1;
        *puVar7 = uVar3;
        puVar7 = puVar7 + 1;
      } while (uVar5 < 0x80);
      uVar5 = 0;
      puVar6 = local_230 + 2;
      do {
        uVar5 = uVar5 + 1;
        *puVar6 = ~*puVar6;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 0x80);
      uVar5 = 0;
      puVar6 = (uint *)&DAT_8099c500;
      puVar7 = local_230 + 2;
      do {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar5 = uVar5 + 1;
        *puVar6 = *puVar6 & uVar3;
        puVar6 = puVar6 + 1;
      } while (uVar5 < 0x80);
    }
    uVar5 = 0;
    puVar6 = local_830;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar5 = uVar5 + 1;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 1;
    } while (uVar5 < 0x80);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8020cd10 */

void FUN_8020cd10(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  int *piVar10;
  undefined1 auStack_38 [24];
  uint local_20 [2];

  uVar2 = *param_1;
  uVar7 = uVar2 & 0xffff;
  if (uVar7 == 0) {
    FUN_80402718(auStack_38,2,0x60);
    uVar9 = 1;
    uVar2 = 1;
    do {
      if (*(int *)(uVar2 * 4 + -0x7f66185c) != 0) {
        FUN_801f8eb4(uVar2);
        FUN_804025c0(auStack_38,uVar2,0,2,0x60);
      }
      uVar9 = uVar9 + 1;
      uVar2 = (uint)uVar9;
    } while (uVar9 < 0x61);
    FUN_8010d1d0(auStack_38,0);
    uVar2 = 0;
    puVar4 = (undefined4 *)&DAT_8099c500;
    do {
      *puVar4 = 0;
      uVar2 = uVar2 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar2 < 0x80);
    FUN_805e5050(0x8099e7a4,0,0x344);
    DAT_8099eae4 = 0;
    DAT_8099ecbf = DAT_8099ecbf + -1;
  }
  else {
    piVar10 = (int *)(uVar7 * 4 + -0x7f661518);
    if (*piVar10 != 0) {
      FUN_80402718(auStack_38,2,0x60);
      uVar9 = 1;
      do {
        uVar8 = (uint)uVar9;
        if (*(int *)(uVar8 * 4 + *piVar10) != 0) {
          FUN_801f8e50(uVar7,uVar8);
          FUN_804025c0(auStack_38,uVar8,0,2,0x60);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x61);
      FUN_8010d1d0(auStack_38,*(undefined1 *)(*(int *)((uVar2 & 0xffff) * 4 + -0x7f661518) + 0x1d0))
      ;
      uVar7 = 0;
      puVar5 = local_20;
      do {
        *puVar5 = 0;
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 2);
      piVar10 = (int *)(&DAT_8099c500 + (uVar2 & 0xffff) * 0x200);
      if (piVar10 != (int *)0x0) {
        uVar7 = 0;
        do {
          if (*piVar10 != 0) {
            iVar3 = FUN_800eed0c(*piVar10);
            uVar7 = uVar7 * 0x20 + iVar3 + 1;
            if (uVar7 < 0x1001) goto LAB_8020cf40;
            break;
          }
          uVar7 = uVar7 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar7 < 0x80);
      }
      uVar7 = 0xffffffff;
LAB_8020cf40:
      if ((uVar7 & 0xffff) != 0 && (uVar7 & 0xffff) < 0xfff) {
        do {
          uVar8 = FUN_800addbc();
          uVar8 = uVar8 & 0xffff;
          if ((uVar8 != 0) && (uVar8 != 0 && uVar8 < 0x41)) {
            local_20[uVar8 - 1 >> 5] = local_20[uVar8 - 1 >> 5] | 1 << (uVar8 - 1 & 0x1f);
          }
          for (uVar8 = uVar7 & 0xffff; uVar8 < 0x1000; uVar8 = uVar8 + 1) {
            uVar7 = uVar8 + 1;
            if ((1 << (uVar8 & 0x1f) &
                *(uint *)(&DAT_8099c500 + (uVar8 >> 5) * 4 + (uVar2 & 0xffff) * 0x200)) != 0) {
              if (uVar7 < 0x1001) goto LAB_8020d020;
              break;
            }
          }
          uVar7 = 0xffffffff;
LAB_8020d020:
        } while ((uVar7 & 0xffff) != 0 && (uVar7 & 0xffff) < 0xfff);
      }
      uVar7 = 0;
      puVar5 = local_20;
      do {
        uVar7 = uVar7 + 1;
        if (*puVar5 != 0) {
          bVar1 = true;
          goto LAB_8020d05c;
        }
        puVar5 = puVar5 + 1;
      } while (uVar7 < 2);
      bVar1 = false;
LAB_8020d05c:
      if (bVar1) {
        FUN_801fcbf8(uVar2 & 0xffff,local_20,2);
      }
      uVar7 = 0;
      puVar5 = (uint *)&DAT_8099c500;
      puVar6 = (uint *)(&DAT_8099c500 + (uVar2 & 0xffff) * 0x200);
      do {
        uVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar7 = uVar7 + 1;
        *puVar5 = *puVar5 | uVar8;
        puVar5 = puVar5 + 1;
      } while (uVar7 < 0x80);
      uVar7 = 0;
      puVar4 = (undefined4 *)(&DAT_8099c500 + (uVar2 & 0xffff) * 0x200);
      do {
        *puVar4 = 0;
        uVar7 = uVar7 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar7 < 0x80);
      FUN_801fead0(&DAT_8099e794);
      DAT_8099ecbf = DAT_8099ecbf + -1;
      if (DAT_8099ecbf == '\x01') {
        FUN_801096b8(5,0,0);
      }
      uVar2 = uVar2 & 0xffff;
      FUN_801fce18(uVar2);
      iVar3 = FUN_802042b0(uVar2);
      if (iVar3 != 0) {
        FUN_800ef598(0x8099e738,iVar3);
        FUN_805f84f8(iVar3);
      }
      puVar4 = (undefined4 *)(uVar2 * 4 + -0x7f661518);
      FUN_805f84f8(*puVar4);
      *puVar4 = 0;
      DAT_8099ecc4 = 1;
    }
  }
  return;
}


/* 0x8020d198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020d198(uint *param_1)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  int *piVar4;
  uint uVar5;
  ushort uVar6;

  uVar1 = *param_1;
  uVar5 = uVar1 & 0xffff;
  if (uVar5 == 0) {
    if (DAT_8099eae4 == '\0') {
      FUN_805e5050(0x8099e7a4,0,0x344);
      uVar6 = 1;
      DAT_8099eae4 = '\x01';
      DAT_8099ecbf = DAT_8099ecbf + '\x01';
      uVar5 = 1;
      do {
        if (*(int *)(uVar5 * 4 + -0x7f6614d4) != 0) {
          FUN_801f8bcc(uVar5,1);
        }
        uVar6 = uVar6 + 1;
        uVar5 = (uint)uVar6;
      } while (uVar6 < 0x61);
    }
  }
  else {
    piVar4 = (int *)(uVar5 * 4 + -0x7f661518);
    if (*piVar4 == 0) {
      iVar2 = FUN_800ee708(1,0x27c);
      *piVar4 = iVar2;
      if (DAT_8099ecbf == '\x01') {
        FUN_801096b8(5,1,0);
      }
      *(undefined1 *)(*piVar4 + 0x278) = 1;
      DAT_8099ecbf = DAT_8099ecbf + '\x01';
      uVar3 = FUN_801fcda4(uVar5);
      uVar6 = 1;
      *(undefined1 *)(*piVar4 + 0x1d0) = uVar3;
      uVar5 = 1;
      do {
        if (*(int *)(uVar5 * 4 + -0x7f6614d4) != 0) {
          FUN_801f8a64(uVar1 & 0xffff,uVar5,1);
        }
        uVar6 = uVar6 + 1;
        uVar5 = (uint)uVar6;
      } while (uVar6 < 0x61);
      DAT_8099ecc4 = 1;
    }
  }
  if ((param_1[0xe] & 0x4000000) != 0) {
    if ((uVar1 & 0xffff) == 0) {
      if ((_DAT_8099e930 & 0xf000) != (param_1[2] & 0xffff)) {
        DAT_8099ecc4 = 1;
        _DAT_8099e930 = (ushort)param_1[2] & 0xf000 | _DAT_8099e930 & 0xfff;
      }
    }
    else {
      piVar4 = (int *)((uVar1 & 0xffff) * 4 + -0x7f661518);
      if ((*(ushort *)(*piVar4 + 0x18c) & 0xf000) != (param_1[2] & 0xffff)) {
        *(ushort *)(*piVar4 + 0x18c) =
             (ushort)param_1[2] & 0xf000 | *(ushort *)(*piVar4 + 0x18c) & 0xfff;
        DAT_8099ecc4 = 1;
      }
    }
  }
  if ((((((param_1[0xe] & 0x8000000) != 0) || ((param_1[0xe] & 0x10000000) != 0)) ||
       ((param_1[0xe] & 0x20000000) != 0)) || ((param_1[0xe] & 0x40000000) != 0)) &&
     (((uVar1 & 0xffff) != 0 && (iVar2 = FUN_8020c670(uVar1 & 0xffff,param_1), iVar2 != 0)))) {
    FUN_801fead0(&DAT_8099e794);
    DAT_8099ecc4 = 1;
  }
  return;
}


/* 0x8020d430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020d430(int *param_1)

{
  int iVar1;

  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    FUN_80621c94(_DAT_8099e718,0xffffffff);
    iVar1 = *(int *)(*param_1 * 4 + -0x7f66185c);
    if (iVar1 != 0) {
      param_1[10] = (uint)*(ushort *)(iVar1 + 0x9e) * 100;
      *(byte *)((int)param_1 + 0x39) = *(byte *)((int)param_1 + 0x39) | 4;
    }
    FUN_80621a38(_DAT_8099e718);
  }
  return;
}


/* 0x8020d4ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020d4ec(undefined4 *param_1)

{
  FUN_80621c94(_DAT_8099e718,0xffffffff);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    DAT_8099eccc = **(undefined1 **)*param_1;
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    _DAT_8099ece8 = (undefined2)param_1[1];
  }
  FUN_80621a38(_DAT_8099e718);
  return 0;
}


/* 0x8020d57c */

void FUN_8020d57c(undefined2 param_1,short param_2)

{
  int iVar1;
  undefined1 auStack_20 [24];

  if ((ushort)(param_2 - 0x31U) < 0x30) {
    FUN_805f2cf0(auStack_20,s__ld__ld_8079cd24,param_1,param_2);
    iVar1 = FUN_80135704(s_MSTI_PORT_80747b64,auStack_20);
    if (iVar1 != 0) {
      FUN_801362e8(s_MSTI_PORT_80747b64,s_ROW_STATUS__s_807470f0,auStack_20,6);
    }
  }
  return;
}


/* 0x8020d600 */

undefined4 FUN_8020d600(void)

{
  return 0;
}


/* 0x8020d608 */

undefined4 FUN_8020d608(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  undefined1 auStack_438 [16];
  int local_428 [128];
  int local_228 [128];
  int local_28;
  int local_24;

  FUN_805e5050(auStack_438,0,0xc);
  FUN_805e5050(local_428,0,0x200);
  bVar3 = false;
  iVar11 = 1;
  local_28 = 0;
  local_24 = 0;
  do {
    FUN_805f2cf0(auStack_438,&DAT_8079cd30,iVar11);
    iVar4 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_438);
    bVar1 = iVar4 != 0;
    iVar4 = FUN_80135704(s_MSTP_PINSTANCE_80747b9c,auStack_438);
    bVar2 = iVar4 != 0;
    if (!bVar2 || bVar1) {
      if (bVar1 && !bVar2) {
        FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_438,5);
        FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_438,1);
        FUN_80135b10(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_438,
                     local_428);
        FUN_80135c24(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,auStack_438,
                     local_428);
        FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_438,6);
        goto LAB_8020d890;
      }
      if (bVar1 && bVar2) {
        FUN_80135b10(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_438,
                     local_428);
        piVar7 = local_228;
        FUN_80135b10(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,auStack_438,
                     piVar7);
        bVar1 = false;
        if (local_428 != (int *)0x0 && piVar7 != (int *)0x0) {
          uVar9 = 0;
          piVar8 = local_428;
          do {
            iVar4 = *piVar7;
            piVar7 = piVar7 + 1;
            if (*piVar8 != iVar4) {
              bVar1 = false;
              goto LAB_8020d84c;
            }
            uVar9 = uVar9 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar9 < 0x80);
          bVar1 = true;
        }
LAB_8020d84c:
        if (!bVar1) {
          FUN_80135c24(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_438,
                       local_228);
          FUN_80135c24(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,auStack_438,
                       local_428);
          goto LAB_8020d890;
        }
      }
    }
    else {
      FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_438,5);
      FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_438,1);
      FUN_80135b10(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,auStack_438,
                   local_428);
      FUN_80135c24(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_438,
                   local_428);
      FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_438,6);
LAB_8020d890:
      bVar3 = true;
    }
    iVar11 = iVar11 + 1;
    if (0x10 < iVar11) {
      uVar10 = 1;
      if (bVar3) {
        uVar9 = 1;
        do {
          piVar7 = (int *)(uVar9 * 4 + -0x7f661518);
          if ((*piVar7 != 0) && (*(char *)(*piVar7 + 0x278) != '\0')) {
            FUN_801f91f4();
          }
          uVar10 = uVar10 + 1;
          uVar9 = (uint)uVar10;
        } while (uVar10 < 0x11);
      }
      uVar5 = FUN_801361a0(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_8079cd34);
      uVar6 = FUN_801361a0(&DAT_807468ac,s_MSTP_PREG_NAME___s__80747bac,&DAT_8079cd38);
      iVar11 = thunk_FUN_805e5124(uVar5,uVar6);
      if (iVar11 != 0) {
        FUN_80136c58(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_8079cd3c,uVar6);
        FUN_80136c58(&DAT_807468ac,s_MSTP_PREG_NAME___s__80747bac,&DAT_8079cd40,uVar5);
        bVar3 = true;
      }
      FUN_80135840(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_8079cd44,&local_28);
      FUN_80135840(&DAT_807468ac,s_MSTP_PREG_REV__s_80747bc0,&DAT_8079cd48,&local_24);
      if (local_28 != local_24) {
        FUN_801362e8(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_8079cd4c);
        bVar3 = true;
        FUN_801362e8(&DAT_807468ac,s_MSTP_PREG_REV__s_80747bc0,&DAT_8079cd50,local_28);
      }
      if (bVar3) {
        DAT_8099ecc4 = 1;
      }
      return 0;
    }
  } while( true );
}


/* 0x8020da38 */

undefined4 FUN_8020da38(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [512];
  undefined4 local_28 [2];

  FUN_805e5050(auStack_238,0,0xc);
  FUN_805e5050(auStack_228,0,0x200);
  iVar5 = 1;
  local_28[0] = 0;
  do {
    FUN_805f2cf0(auStack_238,&DAT_8079cd54,iVar5);
    iVar3 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_238);
    bVar1 = iVar3 != 0;
    iVar3 = FUN_80135704(s_MSTP_PINSTANCE_80747b9c,auStack_238);
    bVar2 = iVar3 != 0;
    if (!bVar2 || bVar1) {
      if (!bVar1 || bVar2) {
        if (!bVar1 || !bVar2) goto LAB_8020db84;
      }
      else {
        FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_238,5);
        FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_238,1);
      }
      FUN_80135b10(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_238,
                   auStack_228);
      FUN_80135c24(s_MSTP_PINSTANCE_80747b9c,&PTR_s_MSTP_PMSTI_VID_MAP0__s_8079c2d4,auStack_238,
                   auStack_228);
    }
    else {
      FUN_801362e8(s_MSTP_PINSTANCE_80747b9c,s_ROW_STATUS__s_807470f0,auStack_238,6);
    }
LAB_8020db84:
    iVar5 = iVar5 + 1;
    if (0x10 < iVar5) {
      uVar4 = FUN_801361a0(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_8079cd58);
      FUN_80136c58(&DAT_807468ac,s_MSTP_PREG_NAME___s__80747bac,&DAT_8079cd5c,uVar4);
      FUN_80135840(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_8079cd60,local_28);
      FUN_801362e8(&DAT_807468ac,s_MSTP_PREG_REV__s_80747bc0,&DAT_8079cd64,local_28[0]);
      return 0;
    }
  } while( true );
}


/* 0x8020dc30 */

undefined4 FUN_8020dc30(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined1 auStack_4c0 [8];
  undefined1 auStack_4b8 [8];
  undefined1 auStack_4b0 [8];
  undefined1 auStack_4a8 [8];
  uint local_4a0 [128];
  int aiStack_2a0 [18];
  undefined1 local_258 [16];
  uint local_248 [2];
  uint local_240 [2];
  undefined1 auStack_238 [8];
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  uint local_220 [128];

  FUN_805e5050(aiStack_2a0,0,0x44);
  if (param_1[1] == 6) {
    uVar2 = 1;
  }
  else {
    uVar8 = *param_1;
    FUN_805e4eb0(auStack_4c0,param_1[3],8);
    FUN_805e4eb0(auStack_4b8,param_1[4],8);
    FUN_805e4eb0(auStack_4b0,param_1[5],8);
    FUN_805e4eb0(auStack_4a8,param_1[6],8);
    puVar7 = local_4a0;
    FUN_8020492c(auStack_4c0,puVar7);
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      if (*puVar7 != 0) {
        bVar1 = true;
        goto LAB_8020dcf8;
      }
      puVar7 = puVar7 + 1;
    } while (uVar4 < 0x80);
    bVar1 = false;
LAB_8020dcf8:
    if (bVar1) {
      local_258[0] = 0;
      while (iVar3 = FUN_801370e8(s_MSTP_INSTANCE_80747a2c,local_258), iVar3 != 0) {
        FUN_805f3c44(local_258,&DAT_8079cd68,local_248);
        aiStack_2a0[local_248[0]] = 1;
      }
      if (param_2 != (undefined4 *)0x0) {
        do {
          if (((code *)*param_2 == FUN_803b6e8c) && (puVar7 = (uint *)param_2[7], uVar8 != *puVar7))
          {
            if (puVar7[1] == 6) {
              aiStack_2a0[*puVar7] = 0;
            }
            else if (aiStack_2a0[*puVar7] == 0) {
              FUN_805e4eb0(local_240,puVar7[3],8);
              FUN_805e4eb0(auStack_238,puVar7[4],8);
              FUN_805e4eb0(auStack_230,puVar7[5],8);
              FUN_805e4eb0(auStack_228,puVar7[6],8);
              FUN_8020492c(local_240,local_220);
              uVar4 = 0;
              puVar6 = local_4a0;
              puVar7 = local_220;
              do {
                uVar5 = *puVar6;
                puVar6 = puVar6 + 1;
                uVar4 = uVar4 + 1;
                *puVar7 = *puVar7 & uVar5;
                puVar7 = puVar7 + 1;
              } while (uVar4 < 0x80);
              uVar4 = 0;
              puVar7 = local_220;
              do {
                uVar4 = uVar4 + 1;
                if (*puVar7 != 0) {
                  bVar1 = true;
                  goto LAB_8020de78;
                }
                puVar7 = puVar7 + 1;
              } while (uVar4 < 0x80);
              bVar1 = false;
LAB_8020de78:
              if (bVar1) {
                return 0;
              }
            }
          }
          param_2 = (undefined4 *)param_2[9];
        } while (param_2 != (undefined4 *)0x0);
      }
      local_248[0] = 1;
      do {
        if ((local_248[0] != uVar8) && (aiStack_2a0[local_248[0]] != 0)) {
          FUN_80204410(local_248[0] & 0xffff,local_240,0);
          uVar4 = 0;
          puVar6 = local_4a0;
          puVar7 = local_240;
          do {
            uVar5 = *puVar6;
            puVar6 = puVar6 + 1;
            uVar4 = uVar4 + 1;
            *puVar7 = *puVar7 & uVar5;
            puVar7 = puVar7 + 1;
          } while (uVar4 < 0x80);
          uVar4 = 0;
          puVar7 = local_240;
          do {
            uVar4 = uVar4 + 1;
            if (*puVar7 != 0) {
              bVar1 = true;
              goto LAB_8020df14;
            }
            puVar7 = puVar7 + 1;
          } while (uVar4 < 0x80);
          bVar1 = false;
LAB_8020df14:
          if (bVar1) {
            return 0;
          }
        }
        local_248[0] = local_248[0] + 1;
        uVar2 = 1;
      } while ((int)local_248[0] < 0x11);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8020df6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8020df6c(void)

{
  int iVar1;
  int iVar2;
  int local_18 [2];

  if (DAT_8079789b == '\x03') {
    FUN_805e5050(&DAT_80939920,0,0x1c);
    _DAT_80939920 = 0x10;
    DAT_80939938 = DAT_80939938 | 1;
    FUN_80604a5c(0x80939968,0x20);
    iVar1 = FUN_801361a0(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_8079cd7c);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    iVar2 = FUN_805e5490(iVar1);
    if (iVar2 == 0) {
      local_18[0] = 0;
      FUN_805e5050(0x80939968,0,0x20);
      FUN_805f2cf0(0x80939968,s__02x_02x_02x_02x_02x_02x__n_8079cd80,DAT_80967216,DAT_80967217,
                   DAT_80967218,DAT_80967219,DAT_8096721a,DAT_8096721b,local_18);
      DAT_8079cd78 = local_18[0];
    }
    else {
      FUN_805e5570(0x80939968,iVar1,0x20);
      DAT_8079cd78 = FUN_805e5490(iVar1);
      if (0x20 < DAT_8079cd78) {
        DAT_8079cd78 = 0x20;
      }
    }
    _DAT_80939924 = &DAT_8079cd74;
    DAT_80939938 = DAT_80939938 | 2;
    iVar1 = FUN_80135840(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_8079cd9c,0x80939928);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    DAT_80939938 = DAT_80939938 | 4;
    if (DAT_80797470 == '\0') {
      DAT_80939940 = 0;
      DAT_8079cd70 = 0;
    }
    else {
      FUN_801fec24(&DAT_80939940,0x23);
      DAT_8079cd70 = 0x23;
    }
    _DAT_8093992c = &DAT_8079cd6c;
    DAT_80939938 = DAT_80939938 | 8;
    iVar1 = FUN_80135840(&DAT_807468ac,s_MSTP_MAX_HOPS__s_80747994,&DAT_8079cda0,0x80939930);
    if (iVar1 != 0) {
      DAT_80939938 = DAT_80939938 | 0x10;
      iVar1 = FUN_80135840(&DAT_807468ac,s_MSTP_DFLT_PATHCOST__s_807479bc,&DAT_8079cda4,0x80939934);
      if (iVar1 != 0) {
        DAT_80939938 = DAT_80939938 | 0x20;
        return &DAT_80939920;
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0x8020e1ec */

undefined4 FUN_8020e1ec(void)

{
  return 0;
}


/* 0x8020e1f4 */

undefined4 FUN_8020e1f4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8020e204 */

undefined4 FUN_8020e204(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [40];

  if ((*(byte *)(param_1 + 0x18) & 2) != 0) {
    FUN_80604a5c(auStack_38,0x21);
    puVar2 = *(undefined4 **)(param_1 + 4);
    uVar3 = 0x20;
    if ((int)puVar2[1] < 0x20) {
      uVar3 = puVar2[1];
    }
    FUN_805e5570(auStack_38,*puVar2,uVar3);
    iVar1 = FUN_80136c58(&DAT_807468ac,s_MSTP_REG_NAME___s__80747970,&DAT_8079cda8,auStack_38);
    if (iVar1 == 0) {
      return 5;
    }
  }
  if (((*(byte *)(param_1 + 0x18) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_MSTP_REG_REV__s_80747984,&DAT_8079cdac,
                           *(undefined4 *)(param_1 + 8)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x18) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_MSTP_MAX_HOPS__s_80747994,&DAT_8079cdb0,
                           *(undefined4 *)(param_1 + 0x10)), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0x18) & 0x20) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_MSTP_DFLT_PATHCOST__s_807479bc,&DAT_8079cdb4,
                           *(undefined4 *)(param_1 + 0x14)), iVar1 != 0)) {
    uVar3 = FUN_8020a3a4(param_1,param_3);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8020e35c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8020e35c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 auStack_220 [16];
  undefined4 local_210 [32];
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [128];

  _DAT_809399ac = &DAT_8079cdd8;
  if (DAT_8079789b != '\x03') {
    return (undefined1 *)0x0;
  }
  do {
    FUN_805f2cf0(auStack_220,&DAT_8079cde0,param_5);
    iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_220);
    if (iVar1 == 0) {
      if (param_4 == 0xa0) {
        return (undefined1 *)0x0;
      }
      iVar1 = FUN_801370e8(s_MSTP_INSTANCE_80747a2c,auStack_220);
      if (iVar1 == 0) {
        return (undefined1 *)0x0;
      }
    }
    FUN_805e5050(&DAT_809399c0,0,2);
    FUN_805f3c44(auStack_220,&DAT_8079cde4,&param_5);
    DAT_809399c0 = DAT_809399c0 | 1;
    _DAT_80939988 = param_5;
    iVar1 = FUN_80135840(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_220,0x8093998c);
    if (iVar1 != 0) {
      DAT_809399c0 = DAT_809399c0 | 2;
    }
    if (param_5 == 0) {
      iVar1 = FUN_80135840(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,&DAT_8079cde8,&DAT_80939990);
      if (iVar1 == 0) {
        if (param_5 != 0) goto LAB_8020e4b8;
      }
      else {
        if (_DAT_80939990 < 0) {
          _DAT_80939990 = _DAT_80939990 + 0xfff;
        }
        _DAT_80939990 = (_DAT_80939990 >> 0xc) << 0xc;
        DAT_809399c0 = DAT_809399c0 | 4;
      }
    }
    else {
LAB_8020e4b8:
      iVar1 = FUN_80135840(s_MSTP_INSTANCE_80747a2c,s_MSTP_IPRIORITY__s_80747a60,auStack_220,
                           &DAT_80939990);
      if (iVar1 != 0) {
        DAT_809399c0 = DAT_809399c0 | 4;
      }
    }
    FUN_80604a5c(0x809399c8,0x80);
    FUN_80604a5c(0x80939a48,0x80);
    FUN_80604a5c(0x80939ac8,0x80);
    FUN_80604a5c(0x80939b48,0x80);
    uVar3 = 0;
    puVar2 = local_210;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 0x80);
    iVar1 = FUN_80135b10(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,auStack_220,
                         local_210);
    if (iVar1 != 0) {
      FUN_805e4eb0(0x809399c8,local_210,0x80);
      FUN_805e4eb0(0x80939a48,auStack_190,0x80);
      FUN_805e4eb0(0x80939ac8,auStack_110,0x80);
      FUN_805e4eb0(0x80939b48,auStack_90,0x80);
      _DAT_80939998 = &DAT_8079cdc0;
      _DAT_80939994 = &DAT_8079cdb8;
      _DAT_8093999c = &DAT_8079cdc8;
      _DAT_809399a0 = &DAT_8079cdd0;
      DAT_809399c0 = DAT_809399c0 | 0x78;
    }
    FUN_8020bff4(&DAT_80939988);
    if (param_3 == -1) {
LAB_8020e68c:
      return &DAT_80939988;
    }
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809399c0)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) goto LAB_8020e68c;
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x8020e6a8 */

undefined4 FUN_8020e6a8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 0xc;
  if ((((DAT_8079789b == '\x03') &&
       ((((0 < *piVar2 && (*piVar2 < 0x11)) || (uVar1 = 0xc, *piVar2 == 0)) &&
        ((*piVar2 != 0 || (uVar1 = 0xc, *(int *)(param_2 + 4) == 1)))))) &&
      ((*(char *)(param_1 + 10) != '\x02' || (uVar1 = 10, (*(uint *)(param_2 + 4) & 0xfff) == 0))))
     && (((uVar1 = 0, *piVar2 == 0 && (uVar1 = 0xc, *(char *)(param_1 + 10) != '\x03')) &&
         ((uVar1 = 0xc, *(char *)(param_1 + 10) != '\x04' &&
          ((uVar1 = 0xc, *(char *)(param_1 + 10) != '\x05' &&
           (uVar1 = 0, *(char *)(param_1 + 10) == '\x06')))))))) {
    uVar1 = 0xc;
  }
  return uVar1;
}


/* 0x8020e77c */

undefined4 FUN_8020e77c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar3;
  int iVar2;
  int iVar4;

  iVar4 = *(int *)(param_4 + 0x1c);
  if (*(int *)(iVar4 + 4) == 6) {
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
    if (*(int *)(iVar4 + 4) != 0) {
      if (*(int *)(iVar4 + 4) == 4) {
        *(undefined4 *)(iVar4 + 4) = 1;
      }
      bVar1 = true;
      if ((*(int *)(iVar4 + 4) == 1) || (*(int *)(iVar4 + 4) == 2)) {
        iVar4 = FUN_8020dc30(iVar4,param_3);
        bVar1 = iVar4 != 0;
      }
      else if ((*(int *)(iVar4 + 4) == 5) || (*(int *)(iVar4 + 4) == 3)) {
        iVar2 = FUN_8020dc30(iVar4,param_3);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar4 + 4) = 3;
        }
        else {
          *(undefined4 *)(iVar4 + 4) = 2;
        }
      }
      uVar3 = 3;
      if (!bVar1) {
        uVar3 = 1;
      }
    }
  }
  *(undefined2 *)(param_4 + 0x14) = uVar3;
  return 0;
}


/* 0x8020e878 */

undefined4 FUN_8020e878(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_8079cdec);
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 0xc) != 0) {
    *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 8;
    uVar1 = FUN_800c42fc(&DAT_8079cdf0);
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
    uVar1 = 0xd;
    if (*(int *)(iVar2 + 0x10) != 0) {
      *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 0x10;
      uVar1 = FUN_800c42fc(&DAT_8079cdf4);
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      uVar1 = 0xd;
      if (*(int *)(iVar2 + 0x14) != 0) {
        *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 0x20;
        uVar1 = FUN_800c42fc(&DAT_8079cdf8);
        *(undefined4 *)(iVar2 + 0x18) = uVar1;
        uVar1 = 0xd;
        if (*(int *)(iVar2 + 0x18) != 0) {
          *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 0x40;
          *(undefined4 *)(iVar2 + 8) = 0x8000;
          uVar1 = 0;
          *(byte *)(iVar2 + 0x38) = *(byte *)(iVar2 + 0x38) | 4;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8020e968 */

undefined4 FUN_8020e968(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_220 [16];
  undefined4 local_210 [32];
  undefined1 auStack_190 [128];
  undefined1 auStack_110 [128];
  undefined1 auStack_90 [128];

  FUN_805f2cf0(auStack_220,&DAT_8079cdfc,*param_1);
  if (param_1[1] == 1) {
    iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_220,auStack_220);
    if (iVar1 == 0) {
      FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_220,5);
    }
    if (((*(byte *)(param_1 + 0xe) & 2) != 0) &&
       (iVar1 = FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_220,
                             param_1[1]), iVar1 == 0)) {
      return 5;
    }
    if ((*(byte *)(param_1 + 0xe) & 4) != 0) {
      if ((*param_1 != 0) &&
         (iVar1 = FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_MSTP_IPRIORITY__s_80747a60,auStack_220,
                               param_1[2]), iVar1 == 0)) {
        return 5;
      }
      if ((*param_1 == 0) &&
         (iVar1 = FUN_801362e8(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,&DAT_8079ce00,param_1[2]),
         iVar1 == 0)) {
        return 5;
      }
    }
    if (((((*(byte *)(param_1 + 0xe) & 8) != 0) && ((*(byte *)(param_1 + 0xe) & 0x10) != 0)) &&
        ((*(byte *)(param_1 + 0xe) & 0x20) != 0)) &&
       (uVar4 = 0, (*(byte *)(param_1 + 0xe) & 0x40) != 0)) {
      puVar3 = local_210;
      do {
        *puVar3 = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 0x80);
      FUN_805e4eb0(local_210,*(undefined4 *)param_1[3],((undefined4 *)param_1[3])[1]);
      FUN_805e4eb0(auStack_190,*(undefined4 *)param_1[4],((undefined4 *)param_1[4])[1]);
      FUN_805e4eb0(auStack_110,*(undefined4 *)param_1[5],((undefined4 *)param_1[5])[1]);
      FUN_805e4eb0(auStack_90,*(undefined4 *)param_1[6],((undefined4 *)param_1[6])[1]);
      iVar1 = FUN_80135c24(s_MSTP_INSTANCE_80747a2c,&PTR_s_MSTP_MSTI_VID_MAP0__s_8079c2c0,
                           auStack_220,local_210);
      if (iVar1 == 0) {
        return 5;
      }
    }
  }
  else {
    FUN_801362e8(s_MSTP_INSTANCE_80747a2c,s_ROW_STATUS__s_807470f0,auStack_220,6);
  }
  uVar2 = FUN_8020aba4(param_1,param_3);
  return uVar2;
}


/* 0x8020eb98 */

/* WARNING: Removing unreachable block (ram,0x8020ed18) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8020eb98(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_50 [24];
  undefined1 local_38 [16];
  undefined1 auStack_28 [16];

  if (DAT_8079789b != '\x03') {
    return (undefined1 *)0x0;
  }
  _DAT_80939be8 = &DAT_8079ce04;
  _DAT_80939bf0 = &DAT_8079ce0c;
  _DAT_80939bf4 = &DAT_8079ce14;
  do {
    while( true ) {
      FUN_805f2cf0(auStack_50,&DAT_8079ce1c,param_5);
      FUN_805f2cf0(local_38,&DAT_8079ce20,param_6);
      if (param_4 == 0xa0) break;
      iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_50);
      if (iVar1 == 0) {
        iVar1 = FUN_801370e8(s_MSTP_INSTANCE_80747a2c,auStack_50);
        if (iVar1 == 0) {
          return (undefined1 *)0x0;
        }
        local_38[0] = 0;
      }
      else {
        iVar1 = FUN_80135704(s_STP_PORT_807468b0,local_38);
        if (iVar1 != 0) goto LAB_8020ece8;
      }
      iVar1 = FUN_801370e8(s_STP_PORT_807468b0,local_38);
      if (iVar1 != 0) goto LAB_8020ece8;
      param_6 = 0;
      param_5 = param_5 + 1;
    }
    iVar1 = FUN_80135704(s_MSTP_INSTANCE_80747a2c,auStack_50);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
    iVar1 = FUN_80135704(s_STP_PORT_807468b0,local_38);
    if (iVar1 == 0) {
      return (undefined1 *)0x0;
    }
LAB_8020ece8:
    FUN_805f3c44(auStack_50,&DAT_8079ce24,&param_5);
    FUN_805f3c44(local_38,&DAT_8079ce28,&param_6);
    if (param_6 == 0 || 0x60 < param_6) {
      uVar3 = 0;
    }
    else {
      uVar3 = (&DAT_8073578c)[param_6 - 1 >> 5] & 1 << (param_6 - 1 & 0x1f);
    }
    if ((uVar3 != 0) && (iVar1 = FUN_800adb5c(param_6), iVar1 != 0)) {
      FUN_805f2cf0(auStack_50,s__ld__ld_8079ce2c,param_5,param_6);
      FUN_805e5050(&DAT_80939c00,0,2);
      _DAT_80939bf8 = param_5;
      DAT_80939c00 = DAT_80939c00 | 3;
      _DAT_80939bd4 = 1;
      _DAT_80939bd0 = param_6;
      if (param_5 == 0) {
        FUN_805f2cf0(auStack_28,&DAT_8079ce34);
        iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_STP_PRIORITY__s_8074787c,auStack_28,&DAT_80939bd8
                            );
        if (iVar1 == 0) {
          _DAT_80939bd8 = 0x80;
        }
        else {
          if (_DAT_80939bd8 < 0) {
            _DAT_80939bd8 = _DAT_80939bd8 + 0xf;
          }
          iVar2 = (_DAT_80939bd8 >> 4) << 4;
LAB_8020ee78:
          _DAT_80939bd8 = iVar2;
        }
      }
      else {
        iVar1 = FUN_80135840(s_MSTI_PORT_80747b64,s_MSTI_PORT_PRORITY__s_80747b70,auStack_50,
                             &DAT_80939bd8);
        iVar2 = 0x80;
        if (iVar1 == 0) goto LAB_8020ee78;
      }
      DAT_80939c00 = DAT_80939c00 | 4;
      iVar1 = FUN_80135840(s_MSTI_PORT_80747b64,s_MSTI_PORT_PCOST__s_80747b88,auStack_50,
                           &DAT_80939bdc);
      if ((iVar1 == 0) || (_DAT_80939bdc < 1)) {
        _DAT_80939bdc = 0;
        _DAT_80939bfc = 0;
      }
      else {
        _DAT_80939bfc = 1;
      }
      DAT_80939c00 = DAT_80939c00 | 8;
      FUN_8020c2b8(&DAT_80939bd0);
      if (param_3 == -1) {
LAB_8020ef34:
        return &DAT_80939bd0;
      }
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80939c00)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) goto LAB_8020ef34;
    }
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    param_6 = param_6 + 1;
  } while( true );
}


/* 0x8020ef84 */

void FUN_8020ef84(void)

{
  return;
}


/* 0x8020ef8c */

void FUN_8020ef8c(void)

{
  return;
}


/* 0x8020ef94 */

byte FUN_8020ef94(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x1c);
  bVar1 = 0xc;
  if (*(int *)(iVar2 + 4) != 2) {
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    if (*(char *)(param_1 + 10) == '\x03') {
      *(uint *)(iVar2 + 0x2c) = (uint)(*(int *)(param_2 + 4) != 0);
    }
    bVar1 = 0;
    if (*(char *)(param_1 + 10) == '\x02') {
      bVar1 = -((*(uint *)(param_2 + 4) & 0xffffff0f) != 0) & 10;
    }
  }
  return bVar1;
}


/* 0x8020eff8 */

undefined4 FUN_8020eff8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined2 *)(param_4 + 0x14) = 3;
  if ((*(int *)(*(int *)(param_4 + 0x1c) + 4) == 2) && (*(char *)(param_1 + 10) != '\x01')) {
    *(undefined2 *)(param_4 + 0x14) = 1;
  }
  return 0;
}


/* 0x8020f034 */

undefined4 FUN_8020f034(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [16];

  FUN_805f2cf0(auStack_48,s__ld__ld_8079ce38,param_1[10],*param_1);
  bVar2 = false;
  bVar1 = false;
  if ((param_1[10] == 0) || ((*(byte *)(param_1 + 0xc) & 4) == 0)) {
    if ((param_1[10] == 0) && ((*(byte *)(param_1 + 0xc) & 4) != 0)) {
      FUN_805f2cf0(auStack_30,&DAT_8079ce40,*param_1);
      iVar3 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_PRIORITY__s_8074787c,auStack_30,param_1[2]);
      if (iVar3 == 0) {
        return 5;
      }
    }
  }
  else {
    bVar2 = true;
    bVar1 = param_1[2] != 0x80;
  }
  if (param_1[0xb] == 0) {
    if (!bVar1) {
      FUN_801362e8(s_MSTI_PORT_80747b64,s_ROW_STATUS__s_807470f0,auStack_48,6);
      goto LAB_8020f1c0;
    }
    param_1[3] = 0;
  }
  FUN_801362e8(s_MSTI_PORT_80747b64,s_ROW_STATUS__s_807470f0,auStack_48,5);
  if ((bVar2) &&
     (iVar3 = FUN_801362e8(s_MSTI_PORT_80747b64,s_MSTI_PORT_PRORITY__s_80747b70,auStack_48,
                           param_1[2]), iVar3 == 0)) {
    return 5;
  }
  iVar3 = FUN_801362e8(s_MSTI_PORT_80747b64,s_MSTI_PORT_PCOST__s_80747b88,auStack_48,param_1[3]);
  if (iVar3 == 0) {
    return 5;
  }
LAB_8020f1c0:
  uVar4 = FUN_8020b6b4(param_1,param_3);
  return uVar4;
}


/* 0x8020f1f0 */

/* WARNING: Removing unreachable block (ram,0x8020f2c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8020f1f0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [16];

  FUN_805e5050(&DAT_80939c20,0,0x2c);
  _DAT_80939c34 = &DAT_8079ce44;
  _DAT_80939c3c = &DAT_8079ce4c;
  _DAT_80939c40 = &DAT_8079ce54;
  do {
    FUN_805f2cf0(auStack_20,&DAT_8079ce5c,param_5);
    iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_20);
    if ((iVar1 == 0) &&
       ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_20), iVar1 == 0)))) {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_20,&DAT_8079ce60,&param_5);
    _DAT_80939c20 = param_5;
    if (param_5 == 0 || 0x60 < param_5) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_8073578c)[param_5 - 1 >> 5] & 1 << (param_5 - 1 & 0x1f);
    }
    if ((uVar2 != 0) && (iVar1 = FUN_800adb5c(param_5), iVar1 != 0)) {
      DAT_80939c48 = DAT_80939c48 | 1;
      FUN_8020b960();
      if (param_3 == -1) {
LAB_8020f398:
        return &DAT_80939c20;
      }
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80939c48)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) != 0) goto LAB_8020f398;
    }
    if (param_4 == 0xa0) {
      return (undefined1 *)0x0;
    }
    param_5 = param_5 + 1;
  } while( true );
}


/* 0x8020f3e4 */

undefined4 FUN_8020f3e4(void)

{
  return 0;
}


/* 0x8020f3ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8020f3ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 auStack_26 [14];

  local_28 = DAT_8079ce64;
  local_27 = DAT_8079ce65;
  FUN_805e5050(auStack_26,0,10);
  FUN_805e5050(0x80939c68,0,0x3c);
  _DAT_80939c78 = &DAT_8079ce68;
  iVar1 = FUN_80135840(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,&local_28,&DAT_80939c6c);
  if (iVar1 != 0) {
    if (_DAT_80939c6c < 0) {
      _DAT_80939c6c = _DAT_80939c6c + 0xfff;
    }
    _DAT_80939c6c = (_DAT_80939c6c >> 0xc) << 0xc;
    DAT_80939ca0 = DAT_80939ca0 | 2;
    iVar1 = FUN_80135840(&DAT_807468ac,s_MAXV__s_8074786c,&local_28,0x80939c94);
    if (iVar1 != 0) {
      DAT_80939ca1 = DAT_80939ca1 | 8;
      iVar1 = FUN_80135840(&DAT_807468ac,s_T3__s_80747864,&local_28,0x80939c98);
      if (iVar1 != 0) {
        DAT_80939ca1 = DAT_80939ca1 | 0x10;
        iVar1 = FUN_80135840(&DAT_807468ac,s_LISTEN__s_807476d0,&local_28,0x80939c9c);
        if (iVar1 != 0) {
          DAT_80939ca1 = DAT_80939ca1 | 0x20;
          FUN_8020bdc8();
          if (param_3 != -1) {
            iVar1 = param_3;
            if (param_3 < 0) {
              iVar1 = param_3 + 7;
            }
            if (((int)(uint)(byte)(&DAT_80939ca0)[iVar1 >> 3] >>
                 (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U) == 0) {
              return 0;
            }
          }
          return 0x80939c68;
        }
      }
    }
  }
  return 0;
}


/* 0x8020f598 */

undefined4 FUN_8020f598(void)

{
  return 0;
}


/* 0x8020f5a0 */

void FUN_8020f5a0(void)

{
  FUN_800f4d4c(s_mstpShow_806a1be0,s_Display_MSTP_info__use__help__to_806a1bec);
  FUN_80162440(s_mstpShow_806a1be0,s_Display_MSTP_info__use__help__to_806a1bec,s_mstpShow_806a1c1c,
               FUN_8020f6ac);
  FUN_80212e70();
  return;
}


/* 0x8020f608 */

void FUN_8020f608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  char **ppcVar1;
  int iVar2;
  int iVar3;
  char *local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  iVar2 = 0;
  iVar3 = 0;
  local_38[0] = s_mstpShow_806a1be0;
  local_38[1] = (char *)param_1;
  local_38[2] = (char *)param_2;
  local_38[3] = (char *)param_3;
  local_28 = param_4;
  local_c = 0;
  local_24 = param_5;
  local_20 = param_6;
  local_1c = param_7;
  local_18 = param_8;
  local_14 = param_9;
  local_10 = param_10;
  ppcVar1 = local_38;
  do {
    iVar2 = iVar2 + 1;
    if (*ppcVar1 == (char *)0x0) break;
    iVar3 = iVar3 + 1;
    ppcVar1 = ppcVar1 + 1;
  } while (iVar2 < 0xb);
  FUN_8020f6ac(0,iVar3,local_38);
  return;
}


/* 0x8020f6ac */

void FUN_8020f6ac(undefined4 param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  bVar2 = false;
  bVar1 = false;
  if (param_2 != 1) {
    if (param_2 == 2) {
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4d8);
      if (iVar3 == 0) goto LAB_8020fbf0;
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4e0);
      if (iVar3 == 0) {
        FUN_8020ff7c();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4e8);
      if (iVar3 == 0) {
        FUN_80210530();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4f0);
      if (iVar3 == 0) {
        FUN_80210954();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4f8);
      if (iVar3 == 0) {
        FUN_80112130();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d4fc);
      if (iVar3 == 0) {
        FUN_80111ff0();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d500);
      if (iVar3 == 0) {
        FUN_8010d56c();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d508);
      if (iVar3 == 0) {
        FUN_8010d268();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d50c);
      if (iVar3 == 0) {
        FUN_801098f4();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],s_pname_8079d510);
      if (iVar3 == 0) {
        FUN_802129e4(0,1);
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d518);
      if (iVar3 == 0) {
        FUN_80212ad0(0,1);
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[1],s_filter_8079d520);
      if (iVar3 == 0) {
        FUN_80212d58();
        bVar1 = false;
        goto LAB_8020fbf4;
      }
    }
    else if (param_2 == 3) {
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d528);
      if (iVar3 == 0) {
        uVar4 = FUN_8020fcfc(param_3[2]);
        if ((int)uVar4 < 1) {
          FUN_805f2918(s_wrong_MSTI_ID__s_8079d530,param_3[2]);
          bVar1 = false;
        }
        else {
          FUN_80210af4(uVar4 & 0xffff);
          bVar1 = false;
        }
        goto LAB_8020fbf4;
      }
    }
    else if (param_2 == 4) {
      iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d544);
      if (iVar3 == 0) {
        iVar3 = thunk_FUN_805e5124(param_3[2],&DAT_8079d54c);
        if (iVar3 == 0) {
          uVar4 = FUN_8020fc44(param_3[3]);
          if ((int)uVar4 < 0) {
            FUN_805f2918(s_wrong_port_number__s_8079d550,param_3[3]);
            bVar1 = false;
          }
          else {
            FUN_80210fa0(uVar4 & 0xffff);
            bVar1 = false;
          }
          goto LAB_8020fbf4;
        }
      }
      else {
        iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d568);
        if (iVar3 == 0) {
          iVar3 = thunk_FUN_805e5124(param_3[2],&DAT_8079d570);
          if (iVar3 == 0) {
            uVar4 = FUN_8020fc44(param_3[3]);
            if ((int)uVar4 < 0) {
              FUN_805f2918(s_wrong_port_number__s_8079d574,param_3[3]);
              bVar1 = false;
            }
            else {
              FUN_802123c8(uVar4 & 0xffff);
              bVar1 = false;
            }
            goto LAB_8020fbf4;
          }
        }
        else {
          iVar3 = thunk_FUN_805e5124(param_3[1],s_pname_8079d58c);
          if (iVar3 == 0) {
            iVar3 = thunk_FUN_805e5124(param_3[2],&DAT_8079d594);
            if (iVar3 == 0) {
              uVar4 = FUN_8020fc44(param_3[3]);
              if ((int)uVar4 < 0) {
                FUN_805f2918(s_wrong_port_number__s_8079d598,param_3[3]);
                bVar1 = false;
              }
              else {
                FUN_802129e4(uVar4 & 0xffff,0);
                bVar1 = false;
              }
              goto LAB_8020fbf4;
            }
          }
          else {
            iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d5b0);
            if ((iVar3 == 0) && (iVar3 = thunk_FUN_805e5124(param_3[2],&DAT_8079d5b8), iVar3 == 0))
            {
              uVar4 = FUN_8020fdb0(param_3[3]);
              if ((int)uVar4 < 0) {
                FUN_805f2918(s_wrong_vid__s_8079d5bc,param_3[3]);
                bVar1 = false;
              }
              else {
                FUN_80212ad0(uVar4 & 0xffff,0);
                bVar1 = false;
              }
              goto LAB_8020fbf4;
            }
          }
        }
      }
    }
    else if ((param_2 == 5) && (iVar3 = thunk_FUN_805e5124(param_3[1],&DAT_8079d5cc), iVar3 == 0)) {
      uVar4 = FUN_8020fcfc(param_3[2]);
      if ((int)uVar4 < 1) {
        FUN_805f2918(s_wrong_MSTI_ID__s_8079d5d4,param_3[2]);
        bVar1 = false;
        goto LAB_8020fbf4;
      }
      iVar3 = thunk_FUN_805e5124(param_3[3],&DAT_8079d5e8);
      if (iVar3 == 0) {
        uVar5 = FUN_8020fc44(param_3[4]);
        if ((int)uVar5 < 0) {
          FUN_805f2918(s_wrong_port_number__s_8079d5ec,param_3[4]);
          bVar1 = false;
        }
        else {
          FUN_80211a94(uVar4 & 0xffff,uVar5 & 0xffff);
          bVar1 = false;
        }
        goto LAB_8020fbf4;
      }
    }
    bVar1 = true;
  }
LAB_8020fbf0:
  bVar2 = true;
LAB_8020fbf4:
  if (bVar1) {
    FUN_805f2918(s____Unknown_or_incomplete_cmd_8079d604);
  }
  if (bVar2) {
    FUN_8020fe68(*param_3);
  }
  return;
}


/* 0x8020fc44 */

int FUN_8020fc44(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;

  bVar1 = true;
  iVar2 = FUN_805e5490();
  if (iVar2 < 1) {
    bVar1 = true;
  }
  else {
    pbVar4 = param_1;
    do {
      if ((PTR_PTR_80916aa0[*pbVar4] & 4) == 0) {
        bVar1 = false;
        break;
      }
      pbVar4 = pbVar4 + 1;
    } while ((int)pbVar4 < (int)(param_1 + iVar2));
  }
  iVar2 = -1;
  if (bVar1) {
    iVar3 = FUN_805e34d0(param_1);
    iVar2 = -1;
    if (iVar3 - 1U < 0x60) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


/* 0x8020fcfc */

uint FUN_8020fcfc(byte *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  bVar1 = true;
  iVar2 = FUN_805e5490();
  if (iVar2 < 1) {
    bVar1 = true;
  }
  else {
    pbVar5 = param_1;
    do {
      if ((PTR_PTR_80916aa0[*pbVar5] & 4) == 0) {
        bVar1 = false;
        break;
      }
      pbVar5 = pbVar5 + 1;
    } while ((int)pbVar5 < (int)(param_1 + iVar2));
  }
  uVar3 = 0xffffffff;
  if (bVar1) {
    uVar4 = FUN_805e34d0(param_1);
    uVar3 = 0xffffffff;
    if (uVar4 < 0x11) {
      uVar3 = uVar4;
    }
  }
  return uVar3;
}


/* 0x8020fdb0 */

int FUN_8020fdb0(byte *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;

  bVar1 = true;
  iVar2 = FUN_805e5490();
  if (iVar2 < 1) {
    bVar1 = true;
  }
  else {
    pbVar4 = param_1;
    do {
      if ((PTR_PTR_80916aa0[*pbVar4] & 4) == 0) {
        bVar1 = false;
        break;
      }
      pbVar4 = pbVar4 + 1;
    } while ((int)pbVar4 < (int)(param_1 + iVar2));
  }
  iVar2 = -1;
  if (bVar1) {
    iVar3 = FUN_805e34d0(param_1);
    iVar2 = -1;
    if (iVar3 - 1U < 0xffe) {
      iVar2 = iVar3;
    }
  }
  return iVar2;
}


/* 0x8020fe68 */

void FUN_8020fe68(undefined4 param_1)

{
  FUN_805f2918(&DAT_8079d624);
  FUN_805f2918(s_Usage___8079d628);
  FUN_805f2918(s__s_cist__p_<p>____show_info_for_C_8079d634,param_1);
  FUN_805f2918(s__s_msti_<i>__p_<p>____show_info_f_8079d674,param_1);
  FUN_805f2918(s__s_comm__p_<p>____show_common_in_8079d6b8,param_1);
  FUN_805f2918(s__s_imap___show_VLANs_to_MSTIs_ma_8079d700,param_1);
  FUN_805f2918(s__s_vgi___show__addrmgr__info_on_V_8079d73c,param_1);
  FUN_805f2918(s__s_vi___show__addrmgr__info_on_V_8079d77c,param_1);
  FUN_805f2918(s__s_pvgi___show__addrmgr__port_da_8079d7b4,param_1);
  FUN_805f2918(s__s_pi___show__addrmgr__port_data_8079d7f8,param_1);
  FUN_805f2918(s__s_fts___show__addrmgr__info_on_f_8079d82c,param_1);
  FUN_805f2918(s__s_pname__p_<p>____show_port_num_8079d868,param_1);
  FUN_805f2918(s__s_vlan__v_<vid>____show_VLAN_in_8079d8a8,param_1);
  FUN_805f2918(s__s_filter___show_BPDU_filter_con_8079d8d4,param_1);
  FUN_805f2918(&DAT_8079d914);
  return;
}


/* 0x8020ff7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8020ff7c(void)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined *puVar7;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  ushort local_28;
  undefined4 local_20;
  uint local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;

  FUN_80621c94(_DAT_8099e718,0xffffffff);
  puVar7 = &DAT_8079d934;
  if ((DAT_80797470 == '\x01') && (DAT_8079789b == '\x03')) {
    puVar7 = &DAT_8079d930;
  }
  FUN_805f2918(s_mstpEnabled____s_8079d918,puVar7);
  puVar7 = &DAT_8079d954;
  if (DAT_8099eae4 != '\0') {
    puVar7 = &DAT_8079d950;
  }
  FUN_805f2918(s_valid____s_8079d938,puVar7);
  FUN_805f2918(s_cistRootPortID___port___d__prior_8079d958,_DAT_8099e964 & 0xfff,
               _DAT_8099e964 >> 8 & 0xf0);
  FUN_805f2918(s_CistBridgeTimes___8079d984);
  FUN_805e4eb0(&local_18,&DAT_8099e95c,8);
  FUN_805f2918(s__fwdDelay__d_maxAge__d_messageAg_8079d99c,local_18,local_16,local_14,local_12);
  FUN_805f2918(s_cistRootTimes___8079d9cc);
  FUN_805e4eb0(&local_18,&DAT_8099e98c,8);
  FUN_805f2918(s__fwdDelay__d_maxAge__d_messageAg_8079d9e4,local_18,local_16,local_14,local_12);
  FUN_805f2918(s_cistRootHelloTime____d_8079da14,_DAT_8099e994);
  FUN_805f2918(s_BridgeIdentifier___8079da2c);
  FUN_805e4eb0(&local_20,&DAT_8099e930,8);
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079da44,local_20._2_1_,local_20 & 0xff,
               local_1c._0_1_,local_1c >> 0x10 & 0xff,local_1c >> 8 & 0xff,local_1c & 0xff,
               local_20._0_2_ & 0xf000,local_20._0_2_ & 0xfff);
  FUN_805f2918(s_CistBridgePriority__8079da80);
  FUN_805e4eb0(&local_48,&DAT_8099e938,0x24);
  FUN_805f2918(s_rootID_8079da98);
  local_20 = local_48;
  uVar1 = local_20;
  local_1c = local_44;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_48 >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_44 >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_48 >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079daa8,uVar2,local_48 & 0xff,uVar3,
               local_44 >> 0x10 & 0xff,local_44 >> 8 & 0xff,local_44 & 0xff,uVar5,uVar6);
  FUN_805f2918(s_extRootPathCost__ld_8079dae4,local_40);
  FUN_805f2918(s_rgnRootID_8079dafc);
  local_20 = local_3c;
  uVar1 = local_20;
  local_1c = local_38;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_3c >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_38 >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_3c >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079db0c,uVar2,local_3c & 0xff,uVar3,
               local_38 >> 0x10 & 0xff,local_38 >> 8 & 0xff,local_38 & 0xff,uVar5,uVar6);
  FUN_805f2918(s_intRootPathCost__ld_8079db48,local_34);
  FUN_805f2918(s_dsnBridgeID_8079db60);
  local_20 = local_30;
  uVar1 = local_20;
  local_1c = local_2c;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_30 >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_2c >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_30 >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079db70,uVar2,local_30 & 0xff,uVar3,
               local_2c >> 0x10 & 0xff,local_2c >> 8 & 0xff,local_2c & 0xff,uVar5,uVar6);
  FUN_805f2918(s_dsnPortID___d__d__8079dbac,local_28 >> 8 & 0xf0,local_28 & 0xfff);
  FUN_805f2918(s_cistRootPriority___8079dbc0);
  FUN_805e4eb0(&local_48,&DAT_8099e968,0x24);
  FUN_805f2918(s_rootID_8079dbd8);
  local_20 = local_48;
  uVar1 = local_20;
  local_1c = local_44;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_48 >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_44 >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_48 >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079dbe8,uVar2,local_48 & 0xff,uVar3,
               local_44 >> 0x10 & 0xff,local_44 >> 8 & 0xff,local_44 & 0xff,uVar5,uVar6);
  FUN_805f2918(s_extRootPathCost__ld_8079dc24,local_40);
  FUN_805f2918(s_rgnRootID_8079dc3c);
  local_20 = local_3c;
  uVar1 = local_20;
  local_1c = local_38;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_3c >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_38 >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_3c >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079dc4c,uVar2,local_3c & 0xff,uVar3,
               local_38 >> 0x10 & 0xff,local_38 >> 8 & 0xff,local_38 & 0xff,uVar5,uVar6);
  FUN_805f2918(s_intRootPathCost__ld_8079dc88,local_34);
  FUN_805f2918(s_dsnBridgeID_8079dca0);
  local_20 = local_30;
  uVar1 = local_20;
  local_1c = local_2c;
  uVar4 = local_1c;
  local_20._2_1_ = (undefined1)(local_30 >> 8);
  uVar2 = local_20._2_1_;
  local_1c._0_1_ = (undefined1)(local_2c >> 0x18);
  uVar3 = local_1c._0_1_;
  local_20._0_2_ = (ushort)(local_30 >> 0x10);
  uVar5 = local_20._0_2_ & 0xf000;
  uVar6 = local_20._0_2_ & 0xfff;
  local_20 = uVar1;
  local_1c = uVar4;
  FUN_805f2918(s__mac__02x__02x__02x__02x__02x__0_8079dcb0,uVar2,local_30 & 0xff,uVar3,
               local_2c >> 0x10 & 0xff,local_2c >> 8 & 0xff,local_2c & 0xff,uVar5,uVar6);
  FUN_805f2918(s_dsnPortID___d__d__8079dcec,local_28 >> 8 & 0xf0,local_28 & 0xfff);
  FUN_805f2918(s_SM_states___PRS___13s_8079dd00,(&PTR_s_UNKNOWN_8079d194)[_DAT_8099e998]);
  FUN_805f2918(&DAT_8079dd20);
  FUN_80621a38(_DAT_8099e718);
  return;
}

