/* Ghidra pseudocode, grouped by entry address. */

/* 0x805e0060 */

void FUN_805e0060(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_80916c00) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xff9f;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return;
}


/* 0x805e00c0 */

undefined4 FUN_805e00c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    if (*(short *)(param_1 + 4) != 0) {
      uVar4 = 0;
      if ((*(ushort *)(param_1 + 4) & 8) != 0) {
        uVar4 = FUN_805e03c8(param_1);
      }
      iVar2 = FUN_805e285c(param_1);
      if (iVar2 < 0) {
        uVar4 = 0xffffffff;
      }
      if ((*(ushort *)(param_1 + 4) & 0x80) != 0) {
        FUN_805f84f8(param_1[5]);
      }
      if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
        if ((undefined4 *)param_1[8] == param_1 + 0xc) {
          param_1[8] = 0;
        }
        else {
          FUN_805f84f8();
          param_1[8] = 0;
        }
      }
      if (param_1[0xd] == 0) {
        *(undefined2 *)(param_1 + 4) = 0;
      }
      else {
        FUN_805f84f8();
        param_1[0xd] = 0;
        *(undefined2 *)(param_1 + 4) = 0;
      }
      FUN_805e2998(param_1);
      return uVar4;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 9;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x3d0001;
  }
  *puVar1 = uVar4;
  return 0xffffffff;
}


/* 0x805e01d0 */

int FUN_805e01d0(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint local_18 [2];

  iVar1 = FUN_805f64dc();
  if (iVar1 != -1) {
    iVar1 = FUN_805e07d0(param_2,local_18);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_805e28f8();
    if (iVar2 != 0) {
      *(ushort *)(iVar2 + 0x10) = (ushort)iVar1;
      if ((local_18[0] & 8) != 0) {
        *(ushort *)(iVar2 + 0x10) = (ushort)iVar1 | 0x100;
      }
      *(undefined2 *)(iVar2 + 0x12) = param_1;
      return iVar2;
    }
  }
  return 0;
}


/* 0x805e0260 */

ushort FUN_805e0260(undefined4 *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar2 = *(ushort *)(param_1 + 4) >> 5 & 1;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805e02d0 */

ushort FUN_805e02d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar2 = *(ushort *)(param_1 + 4) >> 6 & 1;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805e0340 */

undefined4 FUN_805e0340(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_80916c00) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    if ((param_1 != (undefined4 *)0x0) && ((*(ushort *)(param_1 + 4) & 8) != 0)) {
      uVar3 = FUN_805e03c8();
      return uVar3;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 9;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x3d0001;
  }
  *puVar1 = uVar3;
  return 0xffffffff;
}


/* 0x805e03c8 */

undefined4 FUN_805e03c8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar2 = 0;
    if (((*(ushort *)(param_1 + 4) & 8) != 0) && (iVar6 = param_1[5], iVar6 != 0)) {
      iVar5 = param_1[1] - iVar6;
      param_1[1] = iVar6;
      if ((*(ushort *)(param_1 + 4) & 3) == 0) {
        param_1[3] = param_1[6];
      }
      else {
        param_1[3] = 0;
      }
      uVar2 = 0;
      if (0 < iVar5) {
        do {
          iVar3 = FUN_805e2794(param_1,iVar6,iVar5);
          iVar5 = iVar5 - iVar3;
          if (iVar3 < 1) {
            *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x40;
            return 0xffffffff;
          }
          iVar6 = iVar6 + iVar3;
        } while (0 < iVar5);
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


/* 0x805e04c0 */

uint FUN_805e04c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  byte *pbVar5;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar2 = param_1[2];
    param_1[2] = iVar2 + -1;
    if (iVar2 + -1 < 0) {
      uVar3 = FUN_805e23e0();
    }
    else {
      pbVar5 = (byte *)param_1[1];
      param_1[1] = pbVar5 + 1;
      uVar3 = (uint)*pbVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x805e0550 */

uint FUN_805e0550(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar3 = FUN_805e1430();
    *param_2 = iVar3;
    uVar2 = (uint)(iVar3 == -1);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e05d0 */

undefined1 * FUN_805e05d0(undefined1 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;

  puVar5 = (undefined *)*param_3;
  if ((puVar5 == PTR_DAT_80916c00) ||
     ((puVar5 != (undefined *)0x0 && (puVar5 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    puVar2 = (undefined1 *)0x0;
    if (1 < param_2) {
      param_2 = param_2 - 1;
      puVar2 = param_1;
      do {
        uVar7 = param_3[2];
        if (uVar7 == 0) {
          iVar3 = FUN_805e21f0(param_3);
          if (iVar3 != 0) {
            puVar8 = puVar2;
            if (puVar2 == param_1) {
              return (undefined1 *)0x0;
            }
            break;
          }
          uVar7 = param_3[2];
        }
        iVar3 = param_3[1];
        if (param_2 < uVar7) {
          uVar7 = param_2;
        }
        iVar4 = FUN_805e4d90(iVar3,10,uVar7);
        if (iVar4 != 0) {
          iVar6 = (iVar4 + 1) - iVar3;
          param_3[1] = iVar4 + 1;
          param_3[2] = param_3[2] - iVar6;
          FUN_8061fd60(iVar3,puVar2,iVar6);
          puVar2[iVar6] = 0;
          return param_1;
        }
        puVar8 = puVar2 + uVar7;
        param_2 = param_2 - uVar7;
        param_3[2] = param_3[2] - uVar7;
        param_3[1] = param_3[1] + uVar7;
        FUN_8061fd60(iVar3,puVar2);
        puVar2 = puVar8;
      } while (param_2 != 0);
      *puVar8 = 0;
      puVar2 = param_1;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x805e0750 */

int FUN_805e0750(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     (((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))) &&
      ((puVar3 == PTR_DAT_80916c00 || (puVar3 != (undefined *)0x0)))))) {
    iVar2 = (int)*(short *)((int)param_1 + 0x12);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x805e07d0 */

byte FUN_805e07d0(byte *param_1,uint *param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;

  bVar1 = *param_1;
  pbVar5 = param_1 + 1;
  if (bVar1 == 0x72) {
    bVar8 = 4;
    uVar6 = 0;
    uVar7 = 0;
LAB_805e0858:
    if ((*pbVar5 == 0x2b) ||
       ((uVar3 = uVar6 | uVar7, *pbVar5 == 0x62 && (uVar3 = uVar6 | uVar7, param_1[2] == 0x2b)))) {
      bVar8 = 0x10;
      uVar3 = uVar7 | 2;
    }
    *param_2 = uVar3;
    bVar1 = *pbVar5;
    if ((((bVar1 == 0x2b || bVar1 == 0x62) || (bVar4 = 0, bVar1 == 0)) &&
        (bVar4 = bVar8, *pbVar5 != 0)) &&
       (((bVar1 = param_1[2], bVar1 == 0x2b || bVar1 == 0x62 || (bVar4 = 0, bVar1 == 0)) &&
        (bVar4 = bVar8, param_1[2] != 0)))) {
      bVar4 = bVar8 & -(param_1[3] == 0);
    }
  }
  else {
    if (bVar1 < 0x73) {
      bVar8 = 8;
      if (bVar1 == 0x61) {
        uVar6 = 1;
        uVar7 = 0x208;
        goto LAB_805e0858;
      }
    }
    else {
      bVar8 = 8;
      if (bVar1 == 0x77) {
        uVar6 = 1;
        uVar7 = 0x600;
        goto LAB_805e0858;
      }
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x16;
    bVar4 = 0;
  }
  return bVar4;
}


/* 0x805e0920 */

int FUN_805e0920(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint local_18 [2];

  iVar1 = FUN_805e07d0(param_2,local_18);
  if ((iVar1 != 0) && (iVar2 = FUN_805e28f8(), iVar2 != 0)) {
    iVar3 = FUN_805f5214(param_1,local_18[0],0x1b6);
    if (-1 < iVar3) {
      *(short *)(iVar2 + 0x12) = (short)iVar3;
      *(short *)(iVar2 + 0x10) = (short)iVar1;
      if ((local_18[0] & 8) != 0) {
        FUN_805e2804(iVar2,0,2);
      }
      return iVar2;
    }
    *(undefined2 *)(iVar2 + 0x10) = 0;
    FUN_805e2998(iVar2);
  }
  return 0;
}


/* 0x805e09d0 */

undefined4
FUN_805e09d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 local_res8;
  undefined4 local_resc;

  puVar3 = (undefined *)*param_1;
  local_res8 = param_3;
  local_resc = param_4;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar2 = FUN_805e3150(param_1,param_2,&local_res8);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e0a50 */

uint FUN_805e0a50(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;

  puVar3 = (undefined *)*param_2;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar4 = param_2[3] + -1;
    param_2[3] = iVar4;
    if (iVar4 < 0) {
      if ((int)param_2[7] <= iVar4) {
        *(char *)param_2[1] = (char)param_1;
        pbVar5 = (byte *)param_2[1];
        if (*pbVar5 != 10) {
          param_2[1] = pbVar5 + 1;
          return (uint)*pbVar5;
        }
        param_1 = 10;
      }
      uVar2 = FUN_805e2f80(param_1);
    }
    else {
      *(char *)param_2[1] = (char)param_1;
      pbVar5 = (byte *)param_2[1];
      param_2[1] = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e0b20 */

undefined4 FUN_805e0b20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;

  puVar3 = (undefined *)*param_2;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    local_10 = param_1;
    local_18 = FUN_805e5490();
    local_20 = &local_10;
    local_1c = 1;
    local_c = local_18;
    uVar2 = FUN_805e1520(param_2,&local_20);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e0bb0 */

uint FUN_805e0bb0(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;

  puVar4 = (undefined *)*param_4;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar1 = param_3 * param_2;
    if (uVar1 != 0) {
      if ((int)param_4[2] < 0) {
        param_4[2] = 0;
      }
      uVar5 = param_4[2];
      uVar6 = uVar1;
      iVar3 = param_1;
      if (uVar5 < uVar1) {
        do {
          param_1 = iVar3 + uVar5;
          FUN_8061fd60(param_4[1],iVar3,uVar5);
          uVar6 = uVar6 - uVar5;
          param_4[1] = param_4[1] + uVar5;
          iVar3 = FUN_805e21f0(param_4);
          if (iVar3 != 0) {
            if (param_2 == 0) {
              trap(0x1c00);
            }
            return (uVar1 - uVar6) / param_2;
          }
          uVar5 = param_4[2];
          iVar3 = param_1;
        } while (uVar5 < uVar6);
      }
      FUN_8061fd60(param_4[1],param_1,uVar6);
      param_4[2] = param_4[2] - uVar6;
      param_4[1] = param_4[1] + uVar6;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    param_3 = 0;
  }
  return param_3;
}


/* 0x805e0d20 */

undefined4 * FUN_805e0d20(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 local_20 [2];

  puVar6 = (undefined *)*param_3;
  if ((puVar6 == PTR_DAT_80916c00) ||
     ((puVar6 != (undefined *)0x0 && (puVar6 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar3 = FUN_805e07d0(param_2,local_20);
    if (iVar3 == 0) {
      FUN_805e00c0(param_3);
      param_3 = (undefined4 *)0x0;
    }
    else {
      if ((*(ushort *)(param_3 + 4) & 8) != 0) {
        FUN_805e03c8(param_3);
      }
      bVar1 = -1 < *(short *)((int)param_3 + 0x12);
      if (!bVar1) {
        FUN_805e285c(param_3);
      }
      uVar7 = (uint)bVar1;
      uVar4 = FUN_805f5214(param_1,local_20[0],0x1b6);
      if (((uVar4 >> 0x1f & uVar7) != 0) &&
         ((piVar5 = (int *)FUN_805f2470(), *piVar5 == 0x17 ||
          (piVar5 = (int *)FUN_805f2470(), *piVar5 == 0x18)))) {
        FUN_805e285c(param_3);
        uVar7 = 0;
        uVar4 = FUN_805f5214(param_1,local_20[0],0x1b6);
      }
      puVar2 = (undefined4 *)FUN_805f2470();
      uVar8 = *puVar2;
      if (uVar7 != 0) {
        FUN_805e285c(param_3);
      }
      if ((*(ushort *)(param_3 + 4) & 0x80) != 0) {
        FUN_805f84f8(param_3[5]);
      }
      param_3[3] = 0;
      param_3[2] = 0;
      param_3[1] = 0;
      param_3[5] = 0;
      param_3[6] = 0;
      param_3[7] = 0;
      if ((undefined4 *)param_3[8] != (undefined4 *)0x0) {
        if ((undefined4 *)param_3[8] == param_3 + 0xc) {
          param_3[8] = 0;
        }
        else {
          FUN_805f84f8();
          param_3[8] = 0;
        }
      }
      param_3[9] = 0;
      if (param_3[0xd] != 0) {
        FUN_805f84f8();
        param_3[0xd] = 0;
      }
      param_3[0xe] = 0;
      if (((int)uVar4 < 0) && (*(short *)(param_3 + 4) != 0)) {
        *(undefined2 *)(param_3 + 4) = 0;
        FUN_805e2998();
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = uVar8;
        param_3 = (undefined4 *)0x0;
      }
      else {
        *(short *)(param_3 + 4) = (short)iVar3;
        *(short *)((int)param_3 + 0x12) = (short)uVar4;
      }
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    param_3 = (undefined4 *)0x0;
  }
  return param_3;
}


/* 0x805e0f3c */

undefined4 FUN_805e0f3c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 auStackX_8 [8];
  int local_18 [2];

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    uVar2 = FUN_805f3cb4(param_2,FUN_805e04c0,param_1,local_18,auStackX_8);
    if (local_18[0] != -1) {
      FUN_805e2de8(local_18[0],param_1);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e0ff0 */

undefined4 FUN_805e0ff0(undefined4 *param_1,uint param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_68 [8];
  ushort local_60;
  int local_54;
  undefined4 local_44;

  puVar6 = (undefined *)*param_1;
  if ((puVar6 != PTR_DAT_80916c00) &&
     ((puVar6 == (undefined *)0x0 || (puVar6 != *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x3d0001;
    goto LAB_805e1130;
  }
  if (param_3 != 1) {
    if (param_3 < 2) {
      if (param_3 == 0) goto LAB_805e111c;
    }
    else if (param_3 == 2) {
LAB_805e111c:
      iVar5 = 0;
      bVar2 = false;
      goto LAB_805e113c;
    }
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x16;
LAB_805e1130:
    *puVar3 = uVar7;
    return 0xffffffff;
  }
  if ((*(ushort *)(param_1 + 4) & 0x1000) == 0) {
    iVar5 = FUN_805e2804(param_1,0,1);
    if (iVar5 == -1) {
      return 0xffffffff;
    }
  }
  else {
    iVar5 = param_1[0x10];
  }
  if ((*(ushort *)(param_1 + 4) & 4) == 0) {
    if ((*(ushort *)(param_1 + 4) & 8) == 0) {
      param_2 = param_2 + iVar5;
    }
    else {
      if (param_1[1] != 0) {
        iVar5 = iVar5 + (param_1[1] - param_1[5]);
        goto LAB_805e110c;
      }
      param_2 = param_2 + iVar5;
    }
  }
  else {
    iVar5 = iVar5 - param_1[2];
    if (param_1[8] != 0) {
      iVar5 = iVar5 - param_1[0xb];
    }
LAB_805e110c:
    param_2 = param_2 + iVar5;
  }
  param_3 = 0;
  bVar2 = true;
LAB_805e113c:
  if (param_1[5] == 0) {
    FUN_805e1cc0(param_1);
  }
  if ((*(ushort *)(param_1 + 4) & 0x81a) == 0) {
    iVar4 = FUN_805f54a4((int)*(short *)((int)param_1 + 0x12),0x26,auStack_68);
    if ((*(ushort *)(param_1 + 4) & 0x400) == 0) {
      if ((*(short *)((int)param_1 + 0x12) < 0 || iVar4 != 0) || ((local_60 & 0xf000) != 0x8000)) {
        *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x800;
        goto LAB_805e1380;
      }
      param_1[0xf] = local_44;
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x400;
    }
    uVar9 = param_2;
    if (param_3 != 0) {
      if (iVar4 != 0) goto LAB_805e1380;
      uVar9 = local_54 + param_2;
    }
    if (bVar2) {
LAB_805e1234:
      if (param_1[8] == 0) goto LAB_805e1254;
      iVar4 = param_1[0xb];
      iVar8 = param_1[10] - param_1[5];
    }
    else {
      if ((*(ushort *)(param_1 + 4) & 0x1000) == 0) {
        iVar5 = FUN_805e2804(param_1,0,1);
        if (iVar5 == -1) goto LAB_805e1380;
      }
      else {
        iVar5 = param_1[0x10];
      }
      iVar5 = iVar5 - param_1[2];
      if (param_1[8] != 0) {
        iVar5 = iVar5 - param_1[0xb];
        goto LAB_805e1234;
      }
LAB_805e1254:
      iVar4 = param_1[2];
      iVar8 = param_1[1] - param_1[5];
    }
    iVar5 = iVar5 - iVar8;
    if ((((*(ushort *)(param_1 + 4) >> 0xd ^ 1) & 1 & ((int)uVar9 < iVar5 ^ 1)) != 0) &&
       (uVar9 < (uint)(iVar5 + iVar8 + iVar4))) {
      puVar3 = (undefined4 *)param_1[8];
      param_1[2] = (iVar8 + iVar4) - (uVar9 - iVar5);
      param_1[1] = param_1[5] + (uVar9 - iVar5);
      if (puVar3 != (undefined4 *)0x0) {
        if (puVar3 == param_1 + 0xc) {
          param_1[8] = 0;
        }
        else {
          FUN_805f84f8(puVar3);
          param_1[8] = 0;
        }
      }
      uVar1 = *(ushort *)(param_1 + 4);
      goto LAB_805e13e4;
    }
    iVar5 = param_1[0xf];
    iVar4 = FUN_805e2804(param_1,uVar9 & -iVar5,0);
    if (iVar4 != -1) {
      param_1[2] = 0;
      if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
        if ((undefined4 *)param_1[8] == param_1 + 0xc) {
          param_1[8] = 0;
        }
        else {
          FUN_805f84f8();
          param_1[8] = 0;
        }
      }
      uVar9 = uVar9 - (uVar9 & -iVar5);
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xffdf;
      if (uVar9 == 0) {
        return 0;
      }
      iVar5 = FUN_805e21f0(param_1);
      if ((iVar5 == 0) && (uVar9 <= (uint)param_1[2])) {
        param_1[1] = param_1[1] + uVar9;
        param_1[2] = param_1[2] - uVar9;
        return 0;
      }
    }
  }
LAB_805e1380:
  iVar5 = FUN_805e03c8(param_1);
  if (iVar5 != 0) {
    return 0xffffffff;
  }
  iVar5 = FUN_805e2804(param_1,param_2,param_3);
  if (iVar5 == -1) {
    return 0xffffffff;
  }
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    if ((undefined4 *)param_1[8] == param_1 + 0xc) {
      param_1[8] = 0;
    }
    else {
      FUN_805f84f8();
      param_1[8] = 0;
    }
  }
  uVar1 = *(ushort *)(param_1 + 4);
  param_1[2] = 0;
  param_1[1] = param_1[5];
LAB_805e13e4:
  *(ushort *)(param_1 + 4) = uVar1 & 0xffdf;
  return 0;
}


/* 0x805e1410 */

void FUN_805e1410(undefined4 param_1,undefined4 *param_2)

{
  FUN_805e0ff0(param_1,*param_2,0);
  return;
}


/* 0x805e1430 */

int FUN_805e1430(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    if ((*(ushort *)(param_1 + 4) & 0x1000) == 0) {
      iVar2 = FUN_805e2804(param_1,0,1);
      if (iVar2 == -1) {
        return -1;
      }
    }
    else {
      iVar2 = param_1[0x10];
    }
    if ((*(ushort *)(param_1 + 4) & 4) == 0) {
      if ((*(ushort *)(param_1 + 4) & 8) == 0) {
        return iVar2;
      }
      if (param_1[1] == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + (param_1[1] - param_1[5]);
    }
    else {
      iVar2 = iVar2 - param_1[2];
      if (param_1[8] != 0) {
        iVar2 = iVar2 - param_1[0xb];
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x805e1520 */

undefined4 FUN_805e1520(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;

  if (param_2[2] != 0) {
    if ((((*(ushort *)(param_1 + 0x10) & 8) == 0) || (*(int *)(param_1 + 0x14) == 0)) &&
       (iVar3 = FUN_805e3070(param_1), iVar3 != 0)) {
      return 0xffffffff;
    }
    piVar11 = (int *)*param_2;
    iVar3 = *piVar11;
    uVar10 = piVar11[1];
    piVar11 = piVar11 + 2;
    if ((*(ushort *)(param_1 + 0x10) & 2) != 0) {
      while( true ) {
        while (uVar10 == 0) {
          puVar1 = (uint *)(piVar11 + 1);
          iVar3 = *piVar11;
          piVar11 = piVar11 + 2;
          uVar10 = *puVar1;
        }
        uVar8 = uVar10;
        if (0x400 < uVar10) {
          uVar8 = 0x400;
        }
        iVar4 = FUN_805e2794(param_1,iVar3,uVar8);
        iVar3 = iVar3 + iVar4;
        if (iVar4 < 1) break;
        iVar5 = param_2[2];
        uVar10 = uVar10 - iVar4;
        param_2[2] = iVar5 - iVar4;
        if (iVar5 - iVar4 == 0) {
          return 0;
        }
      }
LAB_805e186c:
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 0x40;
      return 0xffffffff;
    }
    bVar2 = false;
    if ((*(ushort *)(param_1 + 0x10) & 1) == 0) {
      do {
        while (uVar10 == 0) {
          puVar1 = (uint *)(piVar11 + 1);
          iVar3 = *piVar11;
          piVar11 = piVar11 + 2;
          uVar10 = *puVar1;
        }
        uVar8 = *(uint *)(param_1 + 0xc);
        if ((*(ushort *)(param_1 + 0x10) & 0x200) == 0) {
          uVar6 = *(uint *)(param_1 + 4);
          if (*(uint *)(param_1 + 0x14) < uVar6 && uVar8 < uVar10) {
            FUN_8061fd60(iVar3,uVar6,uVar8);
            *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar8;
            iVar4 = FUN_805e0340(param_1);
            if (iVar4 != 0) goto LAB_805e186c;
          }
          else {
            if (uVar10 < *(uint *)(param_1 + 0x18)) {
              FUN_8061fd60(iVar3,uVar6,uVar10);
              iVar4 = *(int *)(param_1 + 0xc) - uVar10;
              iVar5 = *(int *)(param_1 + 4) + uVar10;
              goto LAB_805e16fc;
            }
            uVar8 = FUN_805e2794(param_1,iVar3,*(uint *)(param_1 + 0x18));
            if ((int)uVar8 < 1) goto LAB_805e186c;
          }
        }
        else {
          if (uVar10 < uVar8) {
            uVar8 = uVar10;
          }
          FUN_8061fd60(iVar3,*(undefined4 *)(param_1 + 4),uVar8);
          iVar4 = *(int *)(param_1 + 0xc) - uVar8;
          iVar5 = *(int *)(param_1 + 4) + uVar8;
LAB_805e16fc:
          *(int *)(param_1 + 0xc) = iVar4;
          *(int *)(param_1 + 4) = iVar5;
          uVar8 = uVar10;
        }
        iVar4 = param_2[2];
        iVar3 = iVar3 + uVar8;
        uVar10 = uVar10 - uVar8;
        param_2[2] = iVar4 - uVar8;
        if (iVar4 - uVar8 == 0) {
          return 0;
        }
      } while( true );
    }
    uVar8 = 0;
    do {
      if (uVar10 == 0) {
        bVar2 = false;
        do {
          uVar10 = piVar11[1];
          iVar3 = *piVar11;
          piVar11 = piVar11 + 2;
        } while (uVar10 == 0);
      }
      if (!bVar2) {
        iVar4 = FUN_805e4d90(iVar3,10,uVar10);
        if (iVar4 == 0) {
          uVar8 = uVar10 + 1;
        }
        else {
          uVar8 = iVar4 - (iVar3 + -1);
        }
        bVar2 = true;
      }
      uVar6 = uVar8;
      if (uVar10 < uVar8) {
        uVar6 = uVar10;
      }
      uVar7 = *(uint *)(param_1 + 4);
      uVar9 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18);
      if (*(uint *)(param_1 + 0x14) < uVar7 && (int)uVar9 < (int)uVar6) {
        FUN_8061fd60(iVar3,uVar7,uVar9);
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar9;
        iVar4 = FUN_805e0340(param_1);
        uVar8 = uVar8 - uVar9;
        if (iVar4 != 0) goto LAB_805e186c;
      }
      else if ((int)uVar6 < *(int *)(param_1 + 0x18)) {
        FUN_8061fd60(iVar3,uVar7,uVar6);
        *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - uVar6;
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar6;
        uVar8 = uVar8 - uVar6;
        uVar9 = uVar6;
      }
      else {
        uVar9 = FUN_805e2794(param_1,iVar3);
        uVar8 = uVar8 - uVar9;
        if ((int)uVar9 < 1) goto LAB_805e186c;
      }
      if (uVar8 == 0) {
        iVar4 = FUN_805e0340(param_1);
        bVar2 = false;
        if (iVar4 != 0) goto LAB_805e186c;
      }
      iVar4 = param_2[2];
      iVar3 = iVar3 + uVar9;
      uVar10 = uVar10 - uVar9;
      param_2[2] = iVar4 - uVar9;
    } while (iVar4 - uVar9 != 0);
  }
  return 0;
}


/* 0x805e18b0 */

uint FUN_805e18b0(undefined4 param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_18;
  int local_14;

  puVar4 = (undefined *)*param_4;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar1 = param_3 * param_2;
    local_28 = &local_18;
    local_24 = 1;
    local_20 = iVar1;
    local_18 = param_1;
    local_14 = iVar1;
    iVar3 = FUN_805e1520(param_4,&local_28);
    if ((iVar3 != 0) && (param_3 = (uint)(iVar1 - local_20) / param_2, param_2 == 0)) {
      trap(0x1c00);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    param_3 = 0;
  }
  return param_3;
}


/* 0x805e1980 */

uint FUN_805e1980(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  byte *pbVar4;
  uint uVar5;

  puVar3 = (undefined *)*param_1;
  if (puVar3 != PTR_DAT_80916c00) {
    if ((puVar3 == (undefined *)0x0) || (puVar3 != *(undefined **)(PTR_DAT_80916c00 + 0x24))) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      return 0xffffffff;
    }
    if ((puVar3 != PTR_DAT_80916c00) && (puVar3 == (undefined *)0x0)) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      uVar5 = 0xffffffff;
      goto LAB_805e1a3c;
    }
  }
  iVar2 = param_1[2];
  param_1[2] = iVar2 + -1;
  if (iVar2 + -1 < 0) {
    uVar5 = FUN_805e23e0(param_1);
  }
  else {
    pbVar4 = (byte *)param_1[1];
    param_1[1] = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
  }
LAB_805e1a3c:
  if (uVar5 == 0xffffffff) {
    *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x20;
  }
  return uVar5;
}


/* 0x805e1a70 */

uint FUN_805e1a70(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;

  puVar1 = (undefined4 *)FUN_805e2b84();
  if ((*(undefined **)*puVar1 == PTR_DAT_80916c00) ||
     ((puVar1 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar1 != 0 &&
      (puVar1 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar1 == *(int *)(PTR_DAT_80916c00 + 0x24)))
     )) {
    piVar2 = (int *)FUN_805e2b84();
    iVar3 = *(int *)(*piVar2 + 8) + -1;
    *(int *)(*piVar2 + 8) = iVar3;
    if (iVar3 < 0) {
      puVar1 = (undefined4 *)FUN_805e2b84();
      uVar4 = FUN_805e23e0(*puVar1);
    }
    else {
      piVar2 = (int *)FUN_805e2b84();
      pbVar5 = *(byte **)(*piVar2 + 4);
      *(byte **)(*piVar2 + 4) = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x805e1b50 */

undefined1 * FUN_805e1b50(undefined1 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;

  puVar7 = param_1;
  while( true ) {
    puVar1 = (undefined4 *)FUN_805e2b84();
    if ((*(undefined **)*puVar1 == PTR_DAT_80916c00) ||
       ((puVar1 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar1 != 0 &&
        (puVar1 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar1 == *(int *)(PTR_DAT_80916c00 + 0x24)
        )))) {
      piVar2 = (int *)FUN_805e2b84();
      iVar3 = *(int *)(*piVar2 + 8) + -1;
      *(int *)(*piVar2 + 8) = iVar3;
      if (iVar3 < 0) {
        puVar1 = (undefined4 *)FUN_805e2b84();
        uVar5 = FUN_805e23e0(*puVar1);
      }
      else {
        piVar2 = (int *)FUN_805e2b84();
        pbVar6 = *(byte **)(*piVar2 + 4);
        *(byte **)(*piVar2 + 4) = pbVar6 + 1;
        uVar5 = (uint)*pbVar6;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      uVar5 = 0xffffffff;
    }
    if (uVar5 == 10) goto LAB_805e1c64;
    if (uVar5 == 0xffffffff) break;
    *puVar7 = (char)uVar5;
    puVar7 = puVar7 + 1;
  }
  puVar4 = (undefined1 *)0x0;
  if (puVar7 != param_1) {
LAB_805e1c64:
    *puVar7 = 0;
    puVar4 = param_1;
  }
  return puVar4;
}


/* 0x805e1c80 */

undefined4 FUN_805e1c80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_805e0bb0(local_10,4,1,param_1);
  uVar2 = 0xffffffff;
  if (iVar1 == 1) {
    uVar2 = local_10[0];
  }
  return uVar2;
}


/* 0x805e1cc0 */

void FUN_805e1cc0(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_58 [8];
  ushort local_50;
  int local_34;

  uVar1 = *(ushort *)(param_1 + 0x10);
  if ((uVar1 & 2) != 0) {
    *(int *)(param_1 + 0x14) = param_1 + 0x33;
    *(int *)(param_1 + 4) = param_1 + 0x33;
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  if (*(short *)(param_1 + 0x12) < 0) {
    bVar2 = false;
    iVar4 = 0x400;
  }
  else {
    iVar3 = FUN_805f54a4((int)*(short *)(param_1 + 0x12),0x26,auStack_58);
    iVar4 = 0x400;
    if (iVar3 < 0) {
      uVar1 = *(ushort *)(param_1 + 0x10);
      bVar2 = true;
    }
    else {
      bVar2 = (local_50 & 0xf000) == 0x2000;
      if (0 < local_34) {
        iVar4 = local_34;
      }
      if ((local_50 & 0xf000) == 0x8000) {
        *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 0x400;
        *(int *)(param_1 + 0x3c) = local_34;
        goto LAB_805e1d80;
      }
      uVar1 = *(ushort *)(param_1 + 0x10);
    }
  }
  *(ushort *)(param_1 + 0x10) = uVar1 | 0x800;
LAB_805e1d80:
  iVar3 = FUN_805f84d4(iVar4);
  if (iVar3 == 0) {
    *(int *)(param_1 + 4) = param_1 + 0x33;
    *(int *)(param_1 + 0x14) = param_1 + 0x33;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 2;
  }
  else {
    *(int *)(param_1 + 4) = iVar3;
    *(int *)(param_1 + 0x14) = iVar3;
    *(int *)(param_1 + 0x18) = iVar4;
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 0x80;
    if ((bVar2) && (iVar4 = FUN_805f5dc0((int)*(short *)(param_1 + 0x12)), iVar4 != 0)) {
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 1;
    }
  }
  return;
}


/* 0x805e1e10 */

void FUN_805e1e10(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    puVar1 = (undefined4 *)FUN_805e2bfc();
    FUN_805e09d0(*puVar1,&DAT_806b7000,param_1);
  }
  puVar1 = (undefined4 *)FUN_805e2bfc();
  puVar2 = (undefined4 *)FUN_805f2470();
  uVar3 = FUN_805e537c(*puVar2);
  FUN_805e09d0(*puVar1,&DAT_806b7008,uVar3);
  return;
}


/* 0x805e1e90 */

uint FUN_805e1e90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;

  puVar3 = (undefined *)*param_2;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    iVar4 = param_2[3] + -1;
    param_2[3] = iVar4;
    if (iVar4 < 0) {
      if ((int)param_2[7] <= iVar4) {
        *(char *)param_2[1] = (char)param_1;
        pbVar5 = (byte *)param_2[1];
        if (*pbVar5 != 10) {
          param_2[1] = pbVar5 + 1;
          return (uint)*pbVar5;
        }
        param_1 = 10;
      }
      uVar2 = FUN_805e2f80(param_1);
    }
    else {
      *(char *)param_2[1] = (char)param_1;
      pbVar5 = (byte *)param_2[1];
      param_2[1] = pbVar5 + 1;
      uVar2 = (uint)*pbVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e1f60 */

uint FUN_805e1f60(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;

  puVar1 = (undefined4 *)FUN_805e2bc0();
  if ((*(undefined **)*puVar1 == PTR_DAT_80916c00) ||
     ((puVar1 = (undefined4 *)FUN_805e2bc0(), *(int *)*puVar1 != 0 &&
      (puVar1 = (undefined4 *)FUN_805e2bc0(), *(int *)*puVar1 == *(int *)(PTR_DAT_80916c00 + 0x24)))
     )) {
    piVar2 = (int *)FUN_805e2bc0();
    iVar3 = *(int *)(*piVar2 + 0xc) + -1;
    *(int *)(*piVar2 + 0xc) = iVar3;
    if (iVar3 < 0) {
      piVar2 = (int *)FUN_805e2bc0();
      iVar3 = *piVar2;
      piVar2 = (int *)FUN_805e2bc0();
      if (*(int *)(iVar3 + 0xc) < *(int *)(*piVar2 + 0x1c)) {
        puVar1 = (undefined4 *)FUN_805e2bc0();
        uVar4 = FUN_805e2f80(param_1,*puVar1);
      }
      else {
        piVar2 = (int *)FUN_805e2bc0();
        **(undefined1 **)(*piVar2 + 4) = (char)param_1;
        piVar2 = (int *)FUN_805e2bc0();
        if (**(char **)(*piVar2 + 4) == '\n') {
          puVar1 = (undefined4 *)FUN_805e2bc0();
          uVar4 = FUN_805e2f80(10,*puVar1);
        }
        else {
          piVar2 = (int *)FUN_805e2bc0();
          pbVar5 = *(byte **)(*piVar2 + 4);
          *(byte **)(*piVar2 + 4) = pbVar5 + 1;
          uVar4 = (uint)*pbVar5;
        }
      }
    }
    else {
      piVar2 = (int *)FUN_805e2bc0();
      **(undefined1 **)(*piVar2 + 4) = (char)param_1;
      piVar2 = (int *)FUN_805e2bc0();
      pbVar5 = *(byte **)(*piVar2 + 4);
      *(byte **)(*piVar2 + 4) = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x805e2100 */

undefined4 FUN_805e2100(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_res0 [4];

  local_res0[0] = param_1;
  iVar1 = FUN_805e18b0(local_res0,4,1,param_2);
  uVar2 = 0xffffffff;
  if (iVar1 == 1) {
    uVar2 = local_res0[0];
  }
  return uVar2;
}


/* 0x805e2140 */

uint FUN_805e2140(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_18;
  int local_14;
  undefined *local_10;
  undefined4 local_c;

  local_14 = FUN_805e5490();
  local_10 = &DAT_806b7010;
  local_20 = local_14 + 1;
  local_28 = &local_18;
  local_c = 1;
  local_24 = 2;
  local_18 = param_1;
  puVar1 = (undefined4 *)FUN_805e2bc0();
  iVar2 = FUN_805e1520(*puVar1,&local_28);
  return -(uint)(iVar2 != 0) | 10;
}


/* 0x805e21c0 */

undefined4 FUN_805e21c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(ushort *)(param_1 + 0x10) & 9) == 9) {
    uVar1 = FUN_805e03c8();
  }
  return uVar1;
}


/* 0x805e21f0 */

undefined4 FUN_805e21f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;

  uVar4 = *(ushort *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 0;
  if ((uVar4 & 0x20) == 0) {
    if ((uVar4 & 4) == 0) {
      if ((uVar4 & 0x10) == 0) {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 9;
        return 0xffffffff;
      }
      if ((uVar4 & 8) != 0) {
        iVar2 = FUN_805e03c8(param_1);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xfff7;
      }
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 4;
    }
    else if (*(int *)(param_1 + 0x20) != 0) {
      if (*(int *)(param_1 + 0x20) != param_1 + 0x30) {
        FUN_805f84f8();
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x2c) != 0) {
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
        return 0;
      }
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_805e1cc0(param_1);
    }
    if ((*(ushort *)(param_1 + 0x10) & 3) != 0) {
      FUN_805e21c0(param_1);
    }
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x14);
    uVar3 = FUN_805e2740(param_1,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 8) = uVar3;
    uVar4 = *(ushort *)(param_1 + 0x10) & 0xdfff;
    *(ushort *)(param_1 + 0x10) = uVar4;
    if (0 < *(int *)(param_1 + 8)) {
      return 0;
    }
    uVar4 = uVar4 | 0x20;
    if (*(int *)(param_1 + 8) != 0) {
      *(undefined4 *)(param_1 + 8) = 0;
      uVar4 = *(ushort *)(param_1 + 0x10) | 0x40;
    }
    *(ushort *)(param_1 + 0x10) = uVar4;
  }
  return 0xffffffff;
}


/* 0x805e2340 */

void FUN_805e2340(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_80916c00) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    FUN_805e0ff0(param_1,0,0);
    puVar2 = (undefined *)*param_1;
    if ((puVar2 == PTR_DAT_80916c00) ||
       ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
      *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) & 0xff9f;
      return;
    }
  }
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0x3d0001;
  return;
}


/* 0x805e23e0 */

uint FUN_805e23e0(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  iVar1 = FUN_805e21f0();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    pbVar3 = *(byte **)(param_1 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
  }
  return uVar2;
}


/* 0x805e2440 */

undefined4 FUN_805e2440(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStackX_4 [12];
  int local_10 [2];

  puVar1 = (undefined4 *)FUN_805e2b84();
  uVar2 = FUN_805f3cb4(param_1,FUN_805e04c0,*puVar1,local_10,auStackX_4);
  if (local_10[0] != -1) {
    puVar1 = (undefined4 *)FUN_805e2b84();
    FUN_805e2de8(local_10[0],*puVar1);
  }
  return uVar2;
}


/* 0x805e24b0 */

void FUN_805e24b0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_80916c00) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    FUN_805e25e0(param_1,param_2,(uint)(param_2 == 0) << 1,0x400);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return;
}


/* 0x805e2510 */

void FUN_805e2510(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 == PTR_DAT_80916c00) ||
     ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    FUN_805e25e0(param_1,param_2,(uint)(param_2 == 0) << 1,param_3);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
  }
  return;
}


/* 0x805e2570 */

undefined4 FUN_805e2570(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80916c00) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    FUN_805e25e0(param_1,0,1,0);
    uVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e25e0 */

undefined4 FUN_805e25e0(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  ushort uVar3;

  puVar2 = (undefined *)*param_1;
  if ((puVar2 != PTR_DAT_80916c00) &&
     ((puVar2 == (undefined *)0x0 || (puVar2 != *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    return 0xffffffff;
  }
  if (2 < param_3) {
    return 0xffffffff;
  }
  if ((int)param_4 < 0) {
    return 0xffffffff;
  }
  FUN_805e03c8(param_1);
  param_1[2] = 0;
  param_1[7] = 0;
  if ((*(ushort *)(param_1 + 4) & 0x80) != 0) {
    FUN_805f84f8(param_1[5]);
  }
  uVar3 = *(ushort *)(param_1 + 4) & 0xff7c;
  *(ushort *)(param_1 + 4) = uVar3;
  if (param_3 == 1) {
    *(ushort *)(param_1 + 4) = uVar3 | 1;
    param_1[7] = -param_4;
    param_1[1] = param_2;
  }
  else {
    if (1 < (int)param_3) {
      if (param_3 == 2) {
        *(ushort *)(param_1 + 4) = uVar3 | 2;
        param_1[1] = (int)param_1 + 0x33;
        param_1[5] = (int)param_1 + 0x33;
        param_1[6] = 1;
      }
      goto LAB_805e2700;
    }
    if (param_3 != 0) goto LAB_805e2700;
    param_1[1] = param_2;
  }
  param_1[5] = param_2;
  param_1[6] = param_4;
LAB_805e2700:
  if ((*(ushort *)(param_1 + 4) & 8) != 0) {
    param_1[3] = param_4 & -(uint)((*(ushort *)(param_1 + 4) & 3) == 0);
  }
  return 0;
}


/* 0x805e2740 */

int FUN_805e2740(int param_1)

{
  int iVar1;

  iVar1 = FUN_805f546c((int)*(short *)(param_1 + 0x12));
  if (iVar1 < 0) {
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xefff;
  }
  else {
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + iVar1;
  }
  return iVar1;
}


/* 0x805e2794 */

void FUN_805e2794(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(ushort *)(param_1 + 0x10) & 0x100) != 0) {
    FUN_805f54c0((int)*(short *)(param_1 + 0x12),0,2);
  }
  *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xefff;
  FUN_805f5488((int)*(short *)(param_1 + 0x12),param_2,param_3);
  return;
}


/* 0x805e2804 */

int FUN_805e2804(int param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = FUN_805f54c0((int)*(short *)(param_1 + 0x12));
  if (iVar1 == -1) {
    uVar2 = *(ushort *)(param_1 + 0x10) & 0xefff;
  }
  else {
    *(int *)(param_1 + 0x40) = iVar1;
    uVar2 = *(ushort *)(param_1 + 0x10) | 0x1000;
  }
  *(ushort *)(param_1 + 0x10) = uVar2;
  return iVar1;
}


/* 0x805e285c */

int FUN_805e285c(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (2 < *(ushort *)(param_1 + 0x12)) {
    iVar1 = FUN_805f53c4();
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}


/* 0x805e2890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e2890(void)

{
  int iVar1;

  if (DAT_80916c38 == 0) {
    iVar1 = FUN_805e8f68(PTR_DAT_80916c00,0x48,0,0,0,0);
    if (iVar1 == 0) {
      _DAT_8091dccc = FUN_805e00c0;
      DAT_80916c38 = 1;
    }
  }
  return 0;
}


/* 0x805e28f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805e28f8(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = FUN_805e2890();
  iVar4 = 0;
  if (iVar3 == 0) {
    iVar4 = FUN_805f86c0(PTR_DAT_80916c00);
    uVar2 = _DAT_8091ddf8;
    puVar1 = PTR_DAT_80916c00;
    if (iVar4 != 0) {
      *(undefined2 *)(iVar4 + 0x10) = 1;
      *(undefined4 *)(iVar4 + 4) = 0;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined2 *)(iVar4 + 0x12) = 0xffff;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(undefined4 *)(iVar4 + 0x40) = 0;
      *(undefined4 *)(iVar4 + 0x44) = uVar2;
      FUN_805f8768(iVar4,puVar1);
    }
  }
  return iVar4;
}


/* 0x805e2998 */

void FUN_805e2998(undefined4 param_1)

{
  FUN_805f877c();
  FUN_805f86e0(PTR_DAT_80916c00,param_1);
  return;
}


/* 0x805e29cc */

void FUN_805e29cc(int param_1)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_805e00c0();
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_805e00c0();
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_805e00c0();
  }
  return;
}


/* 0x805e2a28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e2a28(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar5;
  int *piVar4;

  iVar3 = FUN_805e28f8();
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if (param_1 == 1) {
    uVar5 = 8;
  }
  else if (param_1 < 2) {
    uVar5 = 4;
    if (param_1 != 0) goto LAB_805e2a8c;
  }
  else {
    uVar5 = 10;
    if (param_1 != 2) goto LAB_805e2a8c;
  }
  *(undefined2 *)(iVar3 + 0x10) = uVar5;
LAB_805e2a8c:
  iVar2 = _DAT_8091ddf8;
  iVar1 = DAT_80916c3c;
  *(short *)(iVar3 + 0x12) = (short)param_1;
  *(int *)(param_1 * 4 + iVar2 + 0xc4) = iVar3;
  if (iVar1 == 0) {
    piVar4 = (int *)FUN_805e2bc0();
    if (((iVar3 != *piVar4) && (piVar4 = (int *)FUN_805e2b84(), iVar3 != *piVar4)) &&
       (piVar4 = (int *)FUN_805e2bfc(), iVar3 != *piVar4)) {
      return 0;
    }
    if (_DAT_8091dce8 == 0) {
      FUN_805fd440();
    }
    FUN_805fd984(FUN_805e29cc);
    DAT_80916c3c = 1;
  }
  return 0;
}


/* 0x805e2b34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e2b34(int param_1)

{
  if (*(int *)(param_1 * 4 + _DAT_8091ddf8 + 0xc4) == 0) {
    FUN_805e2a28();
  }
  return *(undefined4 *)(param_1 * 4 + _DAT_8091ddf8 + 0xc4);
}


/* 0x805e2b84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805e2b84(void)

{
  if (*(int *)(_DAT_8091ddf8 + 0xc4) == 0) {
    FUN_805e2a28(0);
  }
  return _DAT_8091ddf8 + 0xc4;
}


/* 0x805e2bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805e2bc0(void)

{
  if (*(int *)(_DAT_8091ddf8 + 200) == 0) {
    FUN_805e2a28(1);
  }
  return _DAT_8091ddf8 + 200;
}


/* 0x805e2bfc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805e2bfc(void)

{
  if (*(int *)(_DAT_8091ddf8 + 0xcc) == 0) {
    FUN_805e2a28(2);
  }
  return _DAT_8091ddf8 + 0xcc;
}


/* 0x805e2c40 */

undefined4 * FUN_805e2c40(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (undefined4 *)0x0) {
    param_1 = &DAT_80916c40;
  }
  *param_1 = DAT_806b7020;
  iVar1 = FUN_805e5490(param_1);
  pcVar2 = (char *)((int)param_1 + iVar1);
  pcVar2[5] = '\0';
  uVar3 = DAT_80916c80 + 1;
  DAT_80916c80 = (ushort)uVar3;
  uVar4 = uVar3 & 0xffff;
  pcVar2[4] = ((byte)uVar3 & 7) + 0x30;
  pcVar2[3] = ((byte)(uVar4 >> 3) & 7) + 0x30;
  pcVar2[2] = ((byte)(uVar4 >> 6) & 7) + 0x30;
  pcVar2[1] = ((byte)(uVar4 >> 9) & 7) + 0x30;
  *pcVar2 = ((byte)(uVar4 >> 0xc) & 7) + 0x30;
  return param_1;
}


/* 0x805e2d10 */

undefined4 FUN_805e2d10(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x20) == param_1 + 0x30) {
    iVar1 = FUN_805f84d4(0x400);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x20) = iVar1;
      *(undefined4 *)(param_1 + 0x24) = 0x400;
      *(undefined1 *)(iVar1 + 0x3ff) = *(undefined1 *)(param_1 + 0x32);
      *(undefined1 *)(iVar1 + 0x3fe) = *(undefined1 *)(param_1 + 0x31);
      *(undefined1 *)(iVar1 + 0x3fd) = *(undefined1 *)(param_1 + 0x30);
      *(undefined1 **)(param_1 + 4) = (undefined1 *)(iVar1 + 0x3fd);
      return 0;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar1 = FUN_805f7664(*(int *)(param_1 + 0x20),iVar2 << 1);
    if (iVar1 != 0) {
      FUN_8061fd60(iVar1,iVar1 + iVar2,iVar2);
      *(int *)(param_1 + 4) = iVar1 + iVar2;
      *(int *)(param_1 + 0x20) = iVar1;
      *(int *)(param_1 + 0x24) = iVar2 << 1;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x805e2de8 */

uint FUN_805e2de8(uint param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;

  puVar4 = (undefined *)*param_2;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    if (param_1 == 0xffffffff) {
      return 0xffffffff;
    }
    uVar1 = *(ushort *)(param_2 + 4);
    if ((uVar1 & 4) == 0) {
      if ((uVar1 & 0x10) == 0) goto LAB_805e2e38;
      if ((uVar1 & 8) != 0) {
        iVar3 = FUN_805e03c8(param_2);
        if (iVar3 != 0) {
          return 0xffffffff;
        }
        param_2[3] = 0;
        param_2[7] = 0;
        *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) & 0xfff7;
      }
      *(ushort *)(param_2 + 4) = *(ushort *)(param_2 + 4) | 4;
    }
    uVar8 = param_1 & 0xff;
    if (param_2[8] == 0) {
      if (((param_2[5] == 0) || (uVar5 = param_2[1], uVar5 <= (uint)param_2[5])) ||
         (*(byte *)(uVar5 - 1) != uVar8)) {
        uVar6 = param_2[2];
        uVar7 = param_2[1];
        param_2[8] = param_2 + 0xc;
        param_2[9] = 3;
        param_2[1] = (int)param_2 + 0x32;
        *(char *)((int)param_2 + 0x32) = (char)param_1;
        param_2[2] = 1;
        param_2[0xb] = uVar6;
        param_2[10] = uVar7;
      }
      else {
        param_2[1] = uVar5 - 1;
        param_2[2] = param_2[2] + 1;
      }
    }
    else {
      if (((int)param_2[9] <= (int)param_2[2]) && (iVar3 = FUN_805e2d10(param_2), iVar3 != 0)) {
        return 0xffffffff;
      }
      iVar3 = param_2[1];
      param_2[1] = iVar3 + -1;
      *(char *)(iVar3 + -1) = (char)param_1;
      param_2[2] = param_2[2] + 1;
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
LAB_805e2e38:
    uVar8 = 0xffffffff;
  }
  return uVar8;
}


/* 0x805e2f80 */

uint FUN_805e2f80(byte param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0x1c);
  if ((((*(ushort *)(param_2 + 0x10) & 8) == 0) || (*(int *)(param_2 + 0x14) == 0)) &&
     (iVar1 = FUN_805e3070(param_2), iVar1 != 0)) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_2 + 4) - *(int *)(param_2 + 0x14);
  uVar3 = (uint)param_1;
  if (*(int *)(param_2 + 0x18) <= iVar1) {
    iVar1 = FUN_805e0340(param_2);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = 0;
  }
  pbVar2 = *(byte **)(param_2 + 4);
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
  *(byte **)(param_2 + 4) = pbVar2 + 1;
  *pbVar2 = param_1;
  if (iVar1 + 1 != *(int *)(param_2 + 0x18)) {
    if ((*(ushort *)(param_2 + 0x10) & 1) == 0) {
      return uVar3;
    }
    if (uVar3 != 10) {
      return uVar3;
    }
  }
  iVar1 = FUN_805e0340(param_2);
  if (iVar1 == 0) {
    return uVar3;
  }
  return 0xffffffff;
}


/* 0x805e3070 */

undefined4 FUN_805e3070(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;

  uVar1 = *(ushort *)(param_1 + 0x10);
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x10) == 0) {
      return 0xffffffff;
    }
    if ((uVar1 & 4) != 0) {
      if (*(int *)(param_1 + 0x20) != 0) {
        if (*(int *)(param_1 + 0x20) == param_1 + 0x30) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        else {
          FUN_805f84f8();
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
      }
      *(undefined4 *)(param_1 + 8) = 0;
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xffdb;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x14);
    }
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 8;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_805e1cc0(param_1);
  }
  if ((*(ushort *)(param_1 + 0x10) & 1) == 0) {
    uVar2 = 0;
    if ((*(ushort *)(param_1 + 0x10) & 2) == 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
    }
    *(undefined4 *)(param_1 + 0xc) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 0x1c) = -*(int *)(param_1 + 0x18);
  }
  return 0;
}


/* 0x805e3150 */

int FUN_805e3150(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined1 auStack_460 [1024];
  undefined1 auStack_60 [4];
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  ushort local_50;
  undefined2 local_4e;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_2c;
  undefined4 local_28;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80916c00) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
    if ((((*(ushort *)(param_1 + 4) & 8) == 0) || (param_1[5] == 0)) &&
       (iVar2 = FUN_805e3070(param_1), iVar2 != 0)) {
      return -1;
    }
    if (((*(ushort *)(param_1 + 4) & 0x1a) == 10) &&
       (local_50 = *(ushort *)(param_1 + 4) & 0xfffd, -1 < *(short *)((int)param_1 + 0x12))) {
      local_4e = *(undefined2 *)((int)param_1 + 0x12);
      local_5c = auStack_460;
      local_54 = 0x400;
      local_48 = 0x400;
      local_44 = 0;
      local_58 = 0;
      local_40 = 0;
      local_3c = 0;
      local_2c = 0;
      local_28 = 0;
      local_4c = local_5c;
      FUN_805f8768(auStack_60,PTR_DAT_80916c00);
      iVar2 = FUN_805f2dc0(param_2,param_3,FUN_805e3338,auStack_60);
      if ((-1 < iVar2) && (iVar3 = FUN_805e0340(auStack_60), iVar3 != 0)) {
        iVar2 = -1;
      }
      if ((local_50 & 0x40) != 0) {
        *(ushort *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x40;
      }
      FUN_805f877c(auStack_60);
    }
    else {
      iVar2 = FUN_805f2dc0(param_2,param_3,FUN_805e3338,param_1);
      puVar4 = (undefined *)*param_1;
      if ((puVar4 == PTR_DAT_80916c00) ||
         ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
        if ((*(ushort *)(param_1 + 4) & 0x40) != 0) {
          iVar2 = -1;
        }
      }
      else {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x805e3338 */

undefined4 FUN_805e3338(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  undefined1 uVar5;
  undefined1 *puVar6;

  if (0 < param_2) {
    puVar6 = param_1;
    do {
      puVar2 = (undefined *)*param_3;
      if ((puVar2 == PTR_DAT_80916c00) ||
         ((puVar2 != (undefined *)0x0 && (puVar2 == *(undefined **)(PTR_DAT_80916c00 + 0x24))))) {
        iVar3 = param_3[3] + -1;
        param_3[3] = iVar3;
        if (iVar3 < 0) {
          if (iVar3 < (int)param_3[7]) {
            uVar5 = *puVar6;
          }
          else {
            *(undefined1 *)param_3[1] = *puVar6;
            pcVar4 = (char *)param_3[1];
            if (*pcVar4 != '\n') goto LAB_805e3414;
            uVar5 = 10;
          }
          FUN_805e2f80(uVar5,param_3);
        }
        else {
          *(undefined1 *)param_3[1] = *puVar6;
          pcVar4 = (char *)param_3[1];
LAB_805e3414:
          param_3[1] = pcVar4 + 1;
        }
      }
      else {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0x3d0001;
      }
      puVar6 = puVar6 + 1;
    } while ((int)puVar6 < (int)(param_1 + param_2));
  }
  return 0;
}


/* 0x805e3450 */

void FUN_805e3450(void)

{
  FUN_805fb410(6);
  FUN_806134cc(1);
  return;
}


/* 0x805e3480 */

int FUN_805e3480(int param_1)

{
  if (param_1 < 0) {
    param_1 = -param_1;
  }
  return param_1;
}


/* 0x805e34b0 */

void FUN_805e34b0(undefined4 param_1)

{
  FUN_805e4450(param_1,0);
  return;
}


/* 0x805e34d0 */

void FUN_805e34d0(undefined4 param_1)

{
  FUN_805e4980(param_1,0,10);
  return;
}


/* 0x805e34f0 */

void FUN_805e34f0(undefined4 param_1)

{
  FUN_805e4980(param_1,0,10);
  return;
}


/* 0x805e3510 */

int FUN_805e3510(undefined4 param_1,int param_2,int param_3,int param_4,code *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  while( true ) {
    iVar1 = param_3;
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = param_2 + (iVar1 >> 1) * param_4;
    iVar2 = (*param_5)(param_1,iVar3);
    if (iVar2 == 0) break;
    param_3 = iVar1 >> 1;
    if (0 < iVar2) {
      param_2 = iVar3 + param_4;
      param_3 = iVar1 + -1 >> 1;
    }
  }
  return iVar3;
}


/* 0x805e35c0 */

undefined4 * FUN_805e35c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_805e3614(param_2,param_3,&DAT_80916c90);
  uVar1 = DAT_80916c94;
  *param_1 = DAT_80916c90;
  param_1[1] = uVar1;
  return param_1;
}


/* 0x805e3614 */

void FUN_805e3614(int param_1,int param_2,int *param_3)

{
  if (param_2 == 0) {
    trap(0x1c00);
  }
  if ((param_2 == -1) && (param_1 == -0x80000000)) {
    trap(0x1800);
  }
  *param_3 = param_1 / param_2;
  param_1 = param_1 - param_2 * (param_1 / param_2);
  param_3[1] = param_1;
  if ((*param_3 < 0) && (0 < param_1)) {
    *param_3 = *param_3 + 1;
    param_3[1] = param_3[1] - param_2;
  }
  return;
}


/* 0x805e36b0 */

undefined4 * FUN_805e36b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_805e3704(param_2,param_3,&DAT_80916ca0);
  uVar1 = DAT_80916ca4;
  *param_1 = DAT_80916ca0;
  param_1[1] = uVar1;
  return param_1;
}


/* 0x805e3704 */

void FUN_805e3704(int param_1,int param_2,int *param_3)

{
  if (param_2 == 0) {
    trap(0x1c00);
  }
  if ((param_2 == -1) && (param_1 == -0x80000000)) {
    trap(0x1800);
  }
  *param_3 = param_1 / param_2;
  param_1 = param_1 - param_2 * (param_1 / param_2);
  param_3[1] = param_1;
  if ((*param_3 < 0) && (0 < param_1)) {
    *param_3 = *param_3 + 1;
    param_3[1] = param_3[1] - param_2;
  }
  return;
}


/* 0x805e3780 */

int FUN_805e3780(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_1,0);
  iVar2 = 0;
  if ((iVar1 == 0) && (param_2 == 0)) {
    iVar2 = -(uint)(*param_1 == '\0');
  }
  return iVar2;
}


/* 0x805e37d4 */

int FUN_805e37d4(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_2,0);
  iVar2 = 0;
  if ((iVar1 == 0) && (param_3 == 0)) {
    iVar2 = -(uint)(*param_2 == '\0');
  }
  return iVar2;
}


/* 0x805e382c */

int FUN_805e382c(undefined4 param_1)

{
  int iVar1;

  iVar1 = thunk_FUN_805e5124(param_1,0);
  return -(uint)(iVar1 == 0);
}


/* 0x805e3850 */

int FUN_805e3850(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_2,0);
  iVar2 = 0;
  if ((iVar1 == 0) && (param_3 == 0)) {
    iVar2 = -(uint)(*param_2 == '\0');
  }
  return iVar2;
}


/* 0x805e38a8 */

int FUN_805e38a8(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_2,0);
  iVar2 = 0;
  if ((iVar1 == 0) && (param_3 == 0)) {
    iVar2 = -(uint)(*param_2 == '\0');
  }
  return iVar2;
}


/* 0x805e3900 */

void FUN_805e3900(undefined4 param_1,uint param_2)

{
  if (1 < param_2) {
    if (param_2 < 4) {
      FUN_805e4198();
    }
    else {
      FUN_805e3940();
    }
  }
  return;
}


/* 0x805e3940 */

void FUN_805e3940(undefined1 *param_1,int param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;

LAB_805e397c:
  do {
    puVar11 = param_1 + (param_2 + -1) * param_3;
    puVar10 = param_1 + param_3 * (param_2 >> 1);
    if (5 < param_2) {
      uVar4 = (*param_4)(param_1,puVar10);
      uVar5 = (*param_4)(puVar10,puVar11);
      if ((uVar4 >> 0x1f & (uint)(0 < (int)uVar5)) == 0) {
        puVar8 = puVar10;
        if (((uint)(0 < (int)uVar4) & uVar5 >> 0x1f) != 0) {
          iVar6 = (*param_4)(param_1,puVar11);
          puVar8 = param_1;
          if (0 < iVar6) {
            puVar8 = puVar11;
          }
        }
      }
      else {
        iVar6 = (*param_4)(param_1,puVar11);
        puVar8 = param_1;
        if (iVar6 < 0) {
          puVar8 = puVar11;
        }
      }
      if (puVar8 != puVar10) {
        uVar4 = -param_3 & 3;
        iVar6 = param_3;
        if (param_3 < 1) {
LAB_805e3a80:
          uVar1 = *puVar8;
          iVar6 = iVar6 + -1;
          *puVar8 = *puVar10;
          puVar8 = puVar8 + 1;
          *puVar10 = uVar1;
          puVar10 = puVar10 + 1;
          goto joined_r0x805e3a98;
        }
        if (uVar4 != 0) {
          if (uVar4 < 3) {
            iVar6 = param_3;
            if (uVar4 < 2) {
              uVar1 = *puVar8;
              iVar6 = param_3 + -1;
              *puVar8 = *puVar10;
              puVar8 = puVar8 + 1;
              *puVar10 = uVar1;
              puVar10 = puVar10 + 1;
            }
            uVar1 = *puVar8;
            iVar6 = iVar6 + -1;
            *puVar8 = *puVar10;
            puVar8 = puVar8 + 1;
            *puVar10 = uVar1;
            puVar10 = puVar10 + 1;
          }
          goto LAB_805e3a80;
        }
        do {
          uVar1 = *puVar8;
          *puVar8 = *puVar10;
          *puVar10 = uVar1;
          uVar1 = puVar8[1];
          puVar8[1] = puVar10[1];
          puVar10[1] = uVar1;
          uVar1 = puVar8[2];
          puVar8[2] = puVar10[2];
          puVar10[2] = uVar1;
          uVar1 = puVar8[3];
          iVar6 = iVar6 + -4;
          puVar8[3] = puVar10[3];
          puVar8 = puVar8 + 4;
          puVar10[3] = uVar1;
          puVar10 = puVar10 + 4;
joined_r0x805e3a98:
        } while (iVar6 != 0);
        puVar10 = puVar10 + -param_3;
      }
    }
    bVar3 = false;
    puVar8 = param_1;
LAB_805e3b14:
    for (; puVar8 < puVar10; puVar8 = puVar8 + param_3) {
      iVar6 = (*param_4)(puVar8,puVar10);
      bVar2 = puVar10 < puVar11;
      if (0 < iVar6) goto LAB_805e3b50;
    }
    bVar2 = puVar10 < puVar11;
LAB_805e3b50:
    while (bVar2) {
      iVar6 = (*param_4)(puVar10,puVar11);
      if (0 < iVar6) {
        puVar9 = puVar8 + param_3;
        if (puVar8 == puVar10) {
          puVar10 = puVar11;
          puVar12 = puVar11;
        }
        else {
          puVar12 = puVar11 + -param_3;
        }
        goto LAB_805e3b6c;
      }
      puVar11 = puVar11 + -param_3;
      bVar2 = puVar10 < puVar11;
    }
    if (puVar8 != puVar10) {
      puVar12 = puVar11 + -param_3;
      puVar11 = puVar10;
      puVar9 = puVar8;
      puVar10 = puVar8;
LAB_805e3b6c:
      uVar4 = -param_3 & 3;
      iVar6 = param_3;
      if (0 < param_3) {
        if (uVar4 == 0) goto LAB_805e3bec;
        if (uVar4 < 3) {
          iVar6 = param_3;
          if (uVar4 < 2) {
            uVar1 = *puVar8;
            iVar6 = param_3 + -1;
            *puVar8 = *puVar11;
            puVar8 = puVar8 + 1;
            *puVar11 = uVar1;
            puVar11 = puVar11 + 1;
          }
          uVar1 = *puVar8;
          iVar6 = iVar6 + -1;
          *puVar8 = *puVar11;
          puVar8 = puVar8 + 1;
          *puVar11 = uVar1;
          puVar11 = puVar11 + 1;
        }
      }
      uVar1 = *puVar8;
      *puVar8 = *puVar11;
      puVar8 = puVar8 + 1;
      *puVar11 = uVar1;
      puVar11 = puVar11 + 1;
      for (iVar6 = iVar6 + -1; iVar6 != 0; iVar6 = iVar6 + -4) {
LAB_805e3bec:
        uVar1 = *puVar8;
        *puVar8 = *puVar11;
        *puVar11 = uVar1;
        uVar1 = puVar8[1];
        puVar8[1] = puVar11[1];
        puVar11[1] = uVar1;
        uVar1 = puVar8[2];
        puVar8[2] = puVar11[2];
        puVar11[2] = uVar1;
        uVar1 = puVar8[3];
        puVar8[3] = puVar11[3];
        puVar8 = puVar8 + 4;
        puVar11[3] = uVar1;
        puVar11 = puVar11 + 4;
      }
      bVar3 = true;
      puVar8 = puVar9;
      puVar11 = puVar12;
      goto LAB_805e3b14;
    }
    if (!bVar3) {
      puVar10 = param_1;
      goto LAB_805e4148;
    }
    iVar6 = ((int)puVar10 - (int)param_1) / param_3;
    if (param_3 == 0) {
      trap(0x1c00);
    }
    if ((param_3 == -1) && ((int)puVar10 - (int)param_1 == -0x80000000)) {
      trap(0x1800);
    }
    param_2 = (param_2 - iVar6) + -1;
    puVar10 = puVar10 + param_3;
    if (iVar6 <= param_2) {
      if (iVar6 < 4) {
        if (1 < iVar6) {
          if (iVar6 == 2) {
            puVar11 = param_1 + param_3;
            iVar6 = (*param_4)(puVar11,param_1);
            if (iVar6 < 0) {
              uVar4 = -param_3 & 3;
              iVar6 = param_3;
              if (param_3 < 1) {
LAB_805e3fb4:
                uVar1 = *puVar11;
                iVar6 = iVar6 + -1;
                *puVar11 = *param_1;
                puVar11 = puVar11 + 1;
                *param_1 = uVar1;
                param_1 = param_1 + 1;
                if (iVar6 == 0) goto LAB_805e4040;
              }
              else if (uVar4 != 0) {
                if (uVar4 < 3) {
                  iVar6 = param_3;
                  if (uVar4 < 2) {
                    uVar1 = *puVar11;
                    iVar6 = param_3 + -1;
                    *puVar11 = *param_1;
                    puVar11 = puVar11 + 1;
                    *param_1 = uVar1;
                    param_1 = param_1 + 1;
                  }
                  uVar1 = *puVar11;
                  iVar6 = iVar6 + -1;
                  *puVar11 = *param_1;
                  puVar11 = puVar11 + 1;
                  *param_1 = uVar1;
                  param_1 = param_1 + 1;
                }
                goto LAB_805e3fb4;
              }
              do {
                uVar1 = *puVar11;
                *puVar11 = *param_1;
                *param_1 = uVar1;
                uVar1 = puVar11[1];
                puVar11[1] = param_1[1];
                param_1[1] = uVar1;
                uVar1 = puVar11[2];
                puVar11[2] = param_1[2];
                param_1[2] = uVar1;
                uVar1 = puVar11[3];
                iVar6 = iVar6 + -4;
                puVar11[3] = param_1[3];
                puVar11 = puVar11 + 4;
                param_1[3] = uVar1;
                param_1 = param_1 + 4;
              } while (iVar6 != 0);
            }
          }
          else {
            FUN_805e4198(param_1,iVar6,param_3,param_4);
          }
        }
LAB_805e4040:
        if (param_2 < 4) {
          if (param_2 < 2) {
            return;
          }
          if (param_2 == 2) {
            puVar11 = puVar10 + param_3;
            iVar6 = (*param_4)(puVar11,puVar10);
            if (-1 < iVar6) {
              return;
            }
            uVar4 = -param_3 & 3;
            if (0 < param_3) {
              if (uVar4 == 0) goto LAB_805e40ec;
              if (uVar4 < 3) {
                if (uVar4 < 2) {
                  uVar1 = *puVar11;
                  param_3 = param_3 + -1;
                  *puVar11 = *puVar10;
                  puVar11 = puVar11 + 1;
                  *puVar10 = uVar1;
                  puVar10 = puVar10 + 1;
                }
                uVar1 = *puVar11;
                param_3 = param_3 + -1;
                *puVar11 = *puVar10;
                puVar11 = puVar11 + 1;
                *puVar10 = uVar1;
                puVar10 = puVar10 + 1;
              }
            }
            uVar1 = *puVar11;
            *puVar11 = *puVar10;
            puVar11 = puVar11 + 1;
            *puVar10 = uVar1;
            puVar10 = puVar10 + 1;
            for (param_3 = param_3 + -1; param_3 != 0; param_3 = param_3 + -4) {
LAB_805e40ec:
              uVar1 = *puVar11;
              *puVar11 = *puVar10;
              *puVar10 = uVar1;
              uVar1 = puVar11[1];
              puVar11[1] = puVar10[1];
              puVar10[1] = uVar1;
              uVar1 = puVar11[2];
              puVar11[2] = puVar10[2];
              puVar10[2] = uVar1;
              uVar1 = puVar11[3];
              puVar11[3] = puVar10[3];
              puVar11 = puVar11 + 4;
              puVar10[3] = uVar1;
              puVar10 = puVar10 + 4;
            }
            return;
          }
          goto LAB_805e4148;
        }
      }
      else {
        FUN_805e3940(param_1,iVar6,param_3,param_4);
      }
      param_1 = puVar10;
      goto LAB_805e397c;
    }
    if (param_2 < 4) {
      if (1 < param_2) {
        if (param_2 == 2) {
          puVar11 = puVar10 + param_3;
          iVar7 = (*param_4)(puVar11,puVar10);
          if (iVar7 < 0) {
            uVar4 = -param_3 & 3;
            iVar7 = param_3;
            if (param_3 < 1) {
LAB_805e3d60:
              uVar1 = *puVar11;
              iVar7 = iVar7 + -1;
              *puVar11 = *puVar10;
              puVar11 = puVar11 + 1;
              *puVar10 = uVar1;
              puVar10 = puVar10 + 1;
              if (iVar7 == 0) goto LAB_805e3dec;
            }
            else if (uVar4 != 0) {
              if (uVar4 < 3) {
                iVar7 = param_3;
                if (uVar4 < 2) {
                  uVar1 = *puVar11;
                  iVar7 = param_3 + -1;
                  *puVar11 = *puVar10;
                  puVar11 = puVar11 + 1;
                  *puVar10 = uVar1;
                  puVar10 = puVar10 + 1;
                }
                uVar1 = *puVar11;
                iVar7 = iVar7 + -1;
                *puVar11 = *puVar10;
                puVar11 = puVar11 + 1;
                *puVar10 = uVar1;
                puVar10 = puVar10 + 1;
              }
              goto LAB_805e3d60;
            }
            do {
              uVar1 = *puVar11;
              *puVar11 = *puVar10;
              *puVar10 = uVar1;
              uVar1 = puVar11[1];
              puVar11[1] = puVar10[1];
              puVar10[1] = uVar1;
              uVar1 = puVar11[2];
              puVar11[2] = puVar10[2];
              puVar10[2] = uVar1;
              uVar1 = puVar11[3];
              iVar7 = iVar7 + -4;
              puVar11[3] = puVar10[3];
              puVar11 = puVar11 + 4;
              puVar10[3] = uVar1;
              puVar10 = puVar10 + 4;
            } while (iVar7 != 0);
          }
        }
        else {
          FUN_805e4198(puVar10,param_2,param_3,param_4);
        }
      }
LAB_805e3dec:
      if (iVar6 < 4) {
        if (iVar6 < 2) {
          return;
        }
        if (iVar6 == 2) {
          puVar10 = param_1 + param_3;
          iVar6 = (*param_4)(puVar10,param_1);
          if (-1 < iVar6) {
            return;
          }
          uVar4 = -param_3 & 3;
          if (0 < param_3) {
            if (uVar4 == 0) goto LAB_805e3e98;
            if (uVar4 < 3) {
              if (uVar4 < 2) {
                uVar1 = *puVar10;
                param_3 = param_3 + -1;
                *puVar10 = *param_1;
                puVar10 = puVar10 + 1;
                *param_1 = uVar1;
                param_1 = param_1 + 1;
              }
              uVar1 = *puVar10;
              param_3 = param_3 + -1;
              *puVar10 = *param_1;
              puVar10 = puVar10 + 1;
              *param_1 = uVar1;
              param_1 = param_1 + 1;
            }
          }
          uVar1 = *puVar10;
          *puVar10 = *param_1;
          puVar10 = puVar10 + 1;
          *param_1 = uVar1;
          param_1 = param_1 + 1;
          for (param_3 = param_3 + -1; param_3 != 0; param_3 = param_3 + -4) {
LAB_805e3e98:
            uVar1 = *puVar10;
            *puVar10 = *param_1;
            *param_1 = uVar1;
            uVar1 = puVar10[1];
            puVar10[1] = param_1[1];
            param_1[1] = uVar1;
            uVar1 = puVar10[2];
            puVar10[2] = param_1[2];
            param_1[2] = uVar1;
            uVar1 = puVar10[3];
            puVar10[3] = param_1[3];
            puVar10 = puVar10 + 4;
            param_1[3] = uVar1;
            param_1 = param_1 + 4;
          }
          return;
        }
        puVar10 = param_1;
        param_2 = iVar6;
LAB_805e4148:
        FUN_805e4198(puVar10,param_2,param_3,param_4);
        return;
      }
      param_2 = iVar6;
    }
    else {
      FUN_805e3940(puVar10,param_2,param_3,param_4);
      param_2 = iVar6;
    }
  } while( true );
}


/* 0x805e4198 */

void FUN_805e4198(uint param_1,int param_2,int param_3,code *param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;

  puVar7 = (undefined1 *)(param_1 + param_3);
LAB_805e41d8:
  do {
    uVar8 = (int)puVar7 - param_3;
    if ((undefined1 *)(param_1 + param_2 * param_3) <= puVar7) {
      return;
    }
    if (uVar8 < param_1) {
      puVar9 = (undefined1 *)(uVar8 + param_3);
    }
    else {
      do {
        iVar2 = (*param_4)(puVar7,uVar8);
        if (-1 < iVar2) {
          puVar9 = (undefined1 *)(uVar8 + param_3);
          goto LAB_805e4214;
        }
        uVar8 = uVar8 - param_3;
      } while (param_1 <= uVar8);
      puVar9 = (undefined1 *)(uVar8 + param_3);
    }
LAB_805e4214:
    if (puVar7 != puVar9) {
      uVar8 = param_3 - 1;
      if (param_3 != 0) {
        uVar3 = ~uVar8 & 3;
        if (-1 < (int)uVar8) {
          if (uVar3 == 0) {
            puVar4 = puVar7 + -param_3;
            while( true ) {
              uVar1 = *puVar7;
              puVar6 = puVar7;
              while (puVar5 = puVar4, puVar9 <= puVar5) {
                *puVar6 = *puVar5;
                puVar6 = puVar5;
                puVar4 = puVar5 + -param_3;
              }
              *puVar6 = uVar1;
              uVar1 = puVar7[1];
              puVar4 = puVar7 + 1;
              for (puVar6 = puVar7 + 1 + -param_3; puVar9 <= puVar6; puVar6 = puVar6 + -param_3) {
                *puVar4 = *puVar6;
                puVar4 = puVar6;
              }
              *puVar4 = uVar1;
              uVar1 = puVar7[2];
              puVar6 = puVar7 + 2 + -param_3;
              puVar4 = puVar7 + 2;
              while (puVar5 = puVar6, puVar9 <= puVar5) {
                *puVar4 = *puVar5;
                puVar4 = puVar5;
                puVar6 = puVar5 + -param_3;
              }
              puVar6 = puVar7 + 3;
              *puVar4 = uVar1;
              uVar1 = puVar7[3];
              puVar4 = puVar6 + -param_3;
              if (puVar6 + -param_3 < puVar9) {
                *puVar6 = uVar1;
              }
              else {
                do {
                  puVar5 = puVar4;
                  *puVar6 = *puVar5;
                  puVar4 = puVar5 + -param_3;
                  puVar6 = puVar5;
                } while (puVar9 <= puVar5 + -param_3);
                *puVar5 = uVar1;
              }
              uVar8 = uVar8 - 4;
              puVar7 = puVar7 + 4;
              if (uVar8 == 0xffffffff) break;
LAB_805e4304:
              puVar4 = puVar7 + -param_3;
            }
            goto LAB_805e41d8;
          }
          if (uVar3 < 3) {
            if (uVar3 < 2) {
              uVar1 = *puVar7;
              puVar6 = puVar7 + -param_3;
              puVar4 = puVar7;
              while (puVar5 = puVar6, puVar9 <= puVar5) {
                *puVar4 = *puVar5;
                puVar4 = puVar5;
                puVar6 = puVar5 + -param_3;
              }
              *puVar4 = uVar1;
              puVar7 = puVar7 + 1;
              uVar8 = param_3 - 2;
            }
            uVar1 = *puVar7;
            puVar6 = puVar7 + -param_3;
            puVar4 = puVar7;
            while (puVar5 = puVar6, puVar9 <= puVar5) {
              *puVar4 = *puVar5;
              puVar4 = puVar5;
              puVar6 = puVar5 + -param_3;
            }
            *puVar4 = uVar1;
            puVar7 = puVar7 + 1;
            uVar8 = uVar8 - 1;
          }
        }
        uVar1 = *puVar7;
        puVar6 = puVar7 + -param_3;
        puVar4 = puVar7;
        while (puVar5 = puVar6, puVar9 <= puVar5) {
          *puVar4 = *puVar5;
          puVar4 = puVar5;
          puVar6 = puVar5 + -param_3;
        }
        *puVar4 = uVar1;
        uVar8 = uVar8 - 1;
        puVar7 = puVar7 + 1;
        if (uVar8 != 0xffffffff) goto LAB_805e4304;
      }
      goto LAB_805e41d8;
    }
    puVar7 = puVar7 + param_3;
  } while( true );
}


/* 0x805e4410 */

uint FUN_805e4410(void)

{
  DAT_80916cb0 = DAT_80916cb0 * 0x41c64e6d + 0x3039;
  return DAT_80916cb0 >> 0x10 & 0x7fff;
}


/* 0x805e4440 */

undefined4 FUN_805e4440(undefined4 param_1)

{
  DAT_80916cb0 = param_1;
  return 0;
}


/* 0x805e4450 */

/* WARNING: Removing unreachable block (ram,0x805e46d4) */

undefined4 FUN_805e4450(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 local_30;
  undefined4 local_2c;

  bVar10 = false;
  local_30 = 0;
  local_2c = 0;
  iVar8 = 0;
  iVar9 = 0;
  bVar1 = *param_1;
  pbVar6 = param_1;
  while (((uVar5 = (uint)bVar1, uVar5 == 0x20 || uVar5 == 9 || (uVar5 - 10 < 2)) ||
         (uVar5 - 0xc < 2))) {
    pbVar6 = pbVar6 + 1;
    bVar1 = *pbVar6;
  }
  bVar1 = *pbVar6;
  if (bVar1 != 0) {
    if (bVar1 == 0x2d || bVar1 == 0x2b) {
      bVar10 = bVar1 == 0x2d;
      pbVar6 = pbVar6 + 1;
      if (*pbVar6 == 0) goto LAB_805e4540;
    }
    bVar2 = false;
    bVar1 = 0;
    if ((*pbVar6 - 0x30 < 10) || (*pbVar6 == 0x2e)) {
      do {
        pbVar7 = pbVar6;
        if (*pbVar7 == 0x2e) {
          bVar1 = 1;
        }
        else {
          iVar3 = FUN_805e4718(&local_30,*pbVar7 - 0x30);
          iVar8 = (iVar8 + (uint)(iVar3 != 0)) - (uint)bVar1;
        }
        pbVar6 = pbVar7 + 1;
        uVar5 = (uint)*pbVar6;
      } while ((uVar5 - 0x30 < 10) || (uVar5 == 0x2e));
      if ((uVar5 == 0x65 || uVar5 == 0x45) || (uVar5 == 100 || uVar5 == 0x44)) {
        pbVar6 = pbVar7 + 2;
        uVar5 = (uint)*pbVar6;
        if (uVar5 != 0) {
          while (((uVar5 == 0x20 || uVar5 == 9 || (uVar5 - 10 < 2)) || (uVar5 - 0xc < 2))) {
            pbVar6 = pbVar6 + 1;
            uVar5 = (uint)*pbVar6;
          }
          bVar1 = *pbVar6;
          if (bVar1 != 0) {
            if ((bVar1 == 0x2d || bVar1 == 0x2b) && (pbVar6 = pbVar6 + 1, bVar1 == 0x2d)) {
              bVar2 = true;
            }
            uVar5 = (uint)*pbVar6;
            if (uVar5 != 0) {
              while (uVar5 - 0x30 < 10) {
                pbVar6 = pbVar6 + 1;
                if (iVar9 < 0x134) {
                  iVar9 = uVar5 + iVar9 * 10 + -0x30;
                }
                uVar5 = (uint)*pbVar6;
              }
              if (bVar2) {
                iVar8 = iVar8 - iVar9;
              }
              else {
                iVar8 = iVar8 + iVar9;
              }
            }
          }
        }
      }
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = pbVar6;
      }
      uVar4 = FUN_805e47a4(&local_30,iVar8,bVar10);
      return uVar4;
    }
  }
LAB_805e4540:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return 0;
}


/* 0x805e4718 */

undefined4 FUN_805e4718(undefined8 *param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;

  uVar1 = FUN_80643c64(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4),DAT_806b7030,
                       DAT_806b7034);
  *param_1 = uVar1;
  uVar2 = FUN_806443dc(param_2);
  uVar1 = FUN_80643710((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,(int)((ulonglong)uVar2 >> 0x20),
                       (int)uVar2);
  *param_1 = uVar1;
  return 0;
}


/* 0x805e47a4 */

undefined4 FUN_805e47a4(undefined8 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  if (param_2 < 0x135) {
    if (param_2 < -0x134) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x26;
      uVar2 = 0;
    }
    else {
      uVar3 = *param_1;
      if (param_3 != 0) {
        uVar3 = FUN_806445b4(*(undefined4 *)param_1,*(undefined4 *)((int)param_1 + 4));
      }
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      if (param_2 != 0) {
        if (param_2 < 0) {
          if (param_2 < 0) {
            param_2 = -param_2;
          }
          uVar4 = FUN_805e48d0(param_2);
          uVar2 = FUN_80643e98(uVar2,(int)uVar3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
        }
        else {
          uVar4 = FUN_805e48d0(param_2);
          uVar2 = FUN_80643c64(uVar2,(int)uVar3,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
        }
      }
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x26;
    if (param_3 == 0) {
      uVar2 = DAT_806b7040;
    }
    else {
      uVar2 = DAT_806b7038;
    }
  }
  return uVar2;
}


/* 0x805e48d0 */

undefined4 FUN_805e48d0(uint param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  if (param_1 < 5) {
    uVar1 = *(undefined4 *)(&DAT_80916cc0 + param_1 * 8);
  }
  else {
    if ((param_1 & 1) == 0) {
      uVar2 = FUN_805e48d0(param_1 >> 1);
      uVar3 = FUN_805e48d0(param_1 >> 1);
    }
    else {
      uVar2 = FUN_805e48d0(param_1 - 1);
      uVar3 = CONCAT44(DAT_806b7048,DAT_806b704c);
    }
    uVar1 = FUN_80643c64((int)((ulonglong)uVar2 >> 0x20),(int)uVar2,(int)((ulonglong)uVar3 >> 0x20),
                         (int)uVar3);
  }
  return uVar1;
}


/* 0x805e4980 */

uint FUN_805e4980(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;

  bVar7 = false;
  pbVar10 = param_1;
  do {
    pbVar9 = pbVar10;
    uVar4 = (uint)*pbVar9;
    pbVar10 = pbVar9 + 1;
  } while ((PTR_PTR_80916aa0[uVar4] & 0x28) != 0);
  if (uVar4 == 0x2d) {
    bVar7 = true;
  }
  else if (uVar4 != 0x2b) goto LAB_805e49f4;
  uVar4 = (uint)*pbVar10;
  pbVar10 = pbVar9 + 2;
LAB_805e49f4:
  if (((param_3 == 0 || param_3 == 0x10) && (uVar4 == 0x30)) &&
     (*pbVar10 == 0x78 || *pbVar10 == 0x58)) {
    uVar4 = (uint)pbVar10[1];
    pbVar10 = pbVar10 + 2;
    param_3 = 0x10;
  }
  if (param_3 == 0) {
    param_3 = -(uint)(uVar4 != 0x30) & 10 | 8;
  }
  uVar6 = 0x7fffffff;
  if (bVar7) {
    uVar6 = 0x80000000;
  }
  uVar8 = 0;
  iVar11 = 0;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  do {
    bVar1 = PTR_PTR_80916aa0[uVar4];
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 3) == 0) {
LAB_805e4b14:
        if (iVar11 < 0) {
          uVar8 = 0x7fffffff;
          if (bVar7) {
            uVar8 = 0x80000000;
          }
          puVar3 = (undefined4 *)FUN_805f2470();
          *puVar3 = 0x26;
        }
        else if (bVar7) {
          uVar8 = -uVar8;
        }
        if (param_2 != (undefined4 *)0x0) {
          if (iVar11 == 0) {
            *param_2 = param_1;
          }
          else {
            *param_2 = pbVar10 + -1;
          }
        }
        return uVar8;
      }
      iVar5 = uVar4 - 0x37;
      if ((bVar1 & 1) == 0) {
        iVar5 = uVar4 - 0x57;
      }
    }
    else {
      iVar5 = uVar4 - 0x30;
    }
    if ((int)param_3 <= iVar5) goto LAB_805e4b14;
    bVar2 = -1 < iVar11;
    iVar11 = -1;
    if ((bVar2 && uVar8 <= uVar6 / param_3) &&
       (uVar8 != uVar6 / param_3 || iVar5 <= (int)(uVar6 % param_3))) {
      iVar11 = 1;
      uVar8 = uVar8 * param_3 + iVar5;
    }
    uVar4 = (uint)*pbVar10;
    pbVar10 = pbVar10 + 1;
  } while( true );
}


/* 0x805e4b90 */

uint FUN_805e4b90(byte *param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;

  bVar3 = false;
  pbVar9 = param_1;
  do {
    pbVar8 = pbVar9;
    uVar5 = (uint)*pbVar8;
    pbVar9 = pbVar8 + 1;
  } while ((PTR_PTR_80916aa0[uVar5] & 0x28) != 0);
  if (uVar5 == 0x2d) {
    bVar3 = true;
  }
  else if (uVar5 != 0x2b) goto LAB_805e4c04;
  uVar5 = (uint)*pbVar9;
  pbVar9 = pbVar8 + 2;
LAB_805e4c04:
  if (((param_3 == 0 || param_3 == 0x10) && (uVar5 == 0x30)) && (*pbVar9 == 0x78 || *pbVar9 == 0x58)
     ) {
    uVar5 = (uint)pbVar9[1];
    pbVar9 = pbVar9 + 2;
    param_3 = 0x10;
  }
  uVar7 = 0;
  if (param_3 == 0) {
    param_3 = -(uint)(uVar5 != 0x30) & 10 | 8;
  }
  iVar10 = 0;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  do {
    bVar1 = PTR_PTR_80916aa0[uVar5];
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 3) == 0) {
LAB_805e4d18:
        if (iVar10 < 0) {
          uVar7 = 0xffffffff;
          puVar4 = (undefined4 *)FUN_805f2470();
          *puVar4 = 0x26;
        }
        else if (bVar3) {
          uVar7 = -uVar7;
        }
        if (param_2 != (undefined4 *)0x0) {
          if (iVar10 == 0) {
            *param_2 = param_1;
          }
          else {
            *param_2 = pbVar9 + -1;
          }
        }
        return uVar7;
      }
      iVar6 = uVar5 - 0x37;
      if ((bVar1 & 1) == 0) {
        iVar6 = uVar5 - 0x57;
      }
    }
    else {
      iVar6 = uVar5 - 0x30;
    }
    if ((int)param_3 <= iVar6) goto LAB_805e4d18;
    bVar2 = -1 < iVar10;
    iVar10 = -1;
    if ((bVar2 && uVar7 <= 0xffffffff / param_3) &&
       (uVar7 != 0xffffffff / param_3 || iVar6 <= (int)(0xffffffffU % param_3))) {
      iVar10 = 1;
      uVar7 = uVar7 * param_3 + iVar6;
    }
    uVar5 = (uint)*pbVar9;
    pbVar9 = pbVar9 + 1;
  } while( true );
}


/* 0x805e4d90 */

char * FUN_805e4d90(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;

  if (param_3 == 0) {
LAB_805e4e48:
    param_1 = (char *)0x0;
  }
  else {
    uVar3 = -param_3 & 3;
    if (param_3 < 1) {
LAB_805e4ddc:
      cVar2 = *param_1;
      param_1 = param_1 + 1;
      if (cVar2 != param_2) {
        param_3 = param_3 + -1;
        if (param_3 == 0) {
          return (char *)0x0;
        }
LAB_805e4df4:
        do {
          if (*param_1 == param_2) {
            return param_1;
          }
          if (param_1[1] == param_2) {
            return param_1 + 1;
          }
          if (param_1[2] == param_2) {
            return param_1 + 2;
          }
          pcVar1 = param_1 + 3;
          param_1 = param_1 + 4;
          if (*pcVar1 == param_2) goto LAB_805e4e34;
          param_3 = param_3 + -4;
        } while (param_3 != 0);
        goto LAB_805e4e48;
      }
    }
    else {
      if (uVar3 == 0) goto LAB_805e4df4;
      if (2 < uVar3) goto LAB_805e4ddc;
      if (uVar3 < 2) {
        cVar2 = *param_1;
        param_1 = param_1 + 1;
        if (cVar2 != param_2) {
          param_3 = param_3 + -1;
          goto LAB_805e4dcc;
        }
      }
      else {
LAB_805e4dcc:
        cVar2 = *param_1;
        param_1 = param_1 + 1;
        if (cVar2 != param_2) {
          param_3 = param_3 + -1;
          goto LAB_805e4ddc;
        }
      }
    }
LAB_805e4e34:
    param_1 = param_1 + -1;
  }
  return param_1;
}


/* 0x805e4e60 */

int FUN_805e4e60(byte *param_1,byte *param_2,int param_3)

{
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    if (*param_1 != *param_2) break;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


/* 0x805e4eb0 */

undefined4 FUN_805e4eb0(undefined4 param_1,undefined4 param_2)

{
  FUN_8061fd60(param_2,param_1);
  return param_1;
}


/* 0x805e4ee0 */

undefined1 * FUN_805e4ee0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;

  if ((param_1 <= param_2) || (puVar4 = param_2 + param_3, puVar4 <= param_1)) {
    if (param_3 == 0) {
      return param_1;
    }
    uVar5 = -param_3 & 3;
    puVar4 = param_1;
    if (0 < param_3) {
      if (uVar5 == 0) goto LAB_805e5008;
      if (uVar5 < 3) {
        puVar4 = param_1;
        if (uVar5 < 2) {
          uVar1 = *param_2;
          param_3 = param_3 + -1;
          param_2 = param_2 + 1;
          *param_1 = uVar1;
          puVar4 = param_1 + 1;
        }
        uVar1 = *param_2;
        param_3 = param_3 + -1;
        param_2 = param_2 + 1;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
    }
    uVar1 = *param_2;
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    *puVar4 = uVar1;
    puVar4 = puVar4 + 1;
    if (param_3 == 0) {
      return param_1;
    }
LAB_805e5008:
    do {
      *puVar4 = *param_2;
      puVar4[1] = param_2[1];
      puVar4[2] = param_2[2];
      puVar2 = param_2 + 3;
      param_3 = param_3 + -4;
      param_2 = param_2 + 4;
      puVar4[3] = *puVar2;
      puVar4 = puVar4 + 4;
    } while (param_3 != 0);
    return param_1;
  }
  puVar2 = param_1 + param_3;
  if (param_3 == 0) {
    return param_1;
  }
  uVar5 = -param_3 & 3;
  puVar3 = puVar4;
  if (0 < param_3) {
    if (uVar5 == 0) goto LAB_805e4f68;
    if (uVar5 < 3) {
      puVar3 = puVar4 + -1;
      if (uVar5 < 2) {
        puVar2 = puVar2 + -1;
        param_3 = param_3 + -1;
        *puVar2 = *puVar3;
        puVar3 = puVar4 + -2;
      }
      puVar2 = puVar2 + -1;
      param_3 = param_3 + -1;
      *puVar2 = *puVar3;
    }
  }
  puVar4 = puVar3 + -1;
  puVar2 = puVar2 + -1;
  param_3 = param_3 + -1;
  *puVar2 = *puVar4;
  if (param_3 == 0) {
    return param_1;
  }
LAB_805e4f68:
  do {
    puVar2[-1] = puVar4[-1];
    puVar2[-2] = puVar4[-2];
    puVar3 = puVar4 + -3;
    puVar4 = puVar4 + -4;
    puVar2[-3] = *puVar3;
    param_3 = param_3 + -4;
    puVar2 = puVar2 + -4;
    *puVar2 = *puVar4;
  } while (param_3 != 0);
  return param_1;
}


/* 0x805e5050 */

undefined4 FUN_805e5050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80620104(param_1,param_3,param_2);
  return param_1;
}


/* 0x805e5090 */

char * FUN_805e5090(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    cVar1 = pcVar2[1];
    pcVar2 = pcVar2 + 1;
  }
  cVar1 = *param_2;
  while( true ) {
    param_2 = param_2 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == '\0') break;
    cVar1 = *param_2;
  }
  return param_1;
}


/* 0x805e50d0 */

char * FUN_805e50d0(char *param_1,char param_2)

{
  char cVar1;

  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == param_2) {
      return param_1;
    }
    param_1 = param_1 + 1;
    if (cVar1 == '\0') break;
    cVar1 = *param_1;
  }
  return (char *)0x0;
}


/* 0x805e5110 */

int thunk_FUN_805e5124(byte *param_1,byte *param_2)

{
  byte bVar1;

  do {
    if (*param_1 != *param_2) {
      return (uint)*param_1 - (uint)*param_2;
    }
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  return 0;
}


/* 0x805e5124 */

int FUN_805e5124(byte *param_1,byte *param_2)

{
  byte bVar1;

  do {
    if (*param_1 != *param_2) {
      return (uint)*param_1 - (uint)*param_2;
    }
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar1 != 0);
  return 0;
}


/* 0x805e5150 */

int FUN_805e5150(int param_1)

{
  int iVar1;

  *(int *)(param_1 + 0x28) = param_1;
  while( true ) {
    iVar1 = FUN_805e5930(param_1,param_1 + 0x20,0x20,param_1 + 0x2c);
    if ((iVar1 != 0) && (*(char *)(param_1 + iVar1 + -1) == '\0')) {
      return iVar1 + -1;
    }
    if (**(char **)(param_1 + 0x20) == '\0') {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
    }
    if (iVar1 != 0) break;
    *(int *)(param_1 + 0x28) = param_1;
  }
  return iVar1;
}


/* 0x805e51c4 */

uint FUN_805e51c4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_70 [32];
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;

  uVar4 = 0;
  uVar3 = 0;
  local_44 = DAT_806b7050;
  local_14 = DAT_806b7050;
  local_50 = param_1;
  local_4c = param_1;
  local_20 = param_2;
  local_1c = param_2;
  while( true ) {
    if (uVar4 == 0) {
      uVar4 = FUN_805e5150(auStack_70);
    }
    if (uVar3 == 0) {
      uVar3 = FUN_805e5150(auStack_40);
    }
    uVar2 = uVar4;
    if (uVar3 < uVar4) {
      uVar2 = uVar3;
    }
    if (uVar2 == 0) break;
    uVar1 = FUN_805e4e60(local_48,local_18,uVar2);
    uVar4 = uVar4 - uVar2;
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar3 = uVar3 - uVar2;
    local_48 = local_48 + uVar2;
    local_18 = local_18 + uVar2;
  }
  if (uVar4 == uVar3) {
    uVar4 = 0;
  }
  else {
    uVar4 = -(uint)(uVar3 != 0) | 1;
  }
  return uVar4;
}


/* 0x805e52d0 */

char * FUN_805e52d0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_2;
  *param_1 = cVar1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
    cVar1 = *param_2;
    *pcVar2 = cVar1;
  }
  return param_1;
}


/* 0x805e5300 */

int FUN_805e5300(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  cVar1 = *param_1;
  pcVar3 = param_1 + 1;
  while (cVar1 != '\0') {
    cVar2 = *param_2;
    pcVar4 = param_2;
    while (cVar2 != '\0') {
      pcVar4 = pcVar4 + 1;
      if (cVar1 == cVar2) goto LAB_805e534c;
      cVar2 = *pcVar4;
    }
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  }
LAB_805e534c:
  return (int)pcVar3 - (int)(param_1 + 1);
}


/* 0x805e5360 */

void FUN_805e5360(void)

{
  FUN_805e53ac();
  return;
}


/* 0x805e537c */

undefined * FUN_805e537c(undefined4 param_1)

{
  FUN_805e5360(param_1,&DAT_80916cf0);
  return &DAT_80916cf0;
}


/* 0x805e53ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e53ac(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 auStack_80 [104];
  int local_18;
  undefined1 auStack_14 [4];

  uVar2 = DAT_806b7062;
  uVar1 = DAT_806b7061;
  if (param_2 == (undefined1 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else if (param_1 == 0) {
    *param_2 = DAT_806b7060;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    uVar3 = 0;
  }
  else if (((_DAT_8091dd1c == (code *)0x0) || (_DAT_8091d38c == 0)) ||
          ((*_DAT_8091dd1c)(_DAT_8091d38c,param_1,auStack_80,&local_18,auStack_14,0,0),
          local_18 != param_1)) {
    FUN_805f2cf0(param_2,s_errno_____x_806b7064,param_1);
    uVar3 = 0;
  }
  else {
    FUN_805e52d0(param_2,auStack_80);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x805e5490 */

int FUN_805e5490(char *param_1)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *param_1;
  pcVar2 = param_1 + 1;
  while (cVar1 != '\0') {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  }
  return (int)pcVar2 - (int)(param_1 + 1);
}


/* 0x805e54c0 */

char * FUN_805e54c0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;

  if (param_3 != 0) {
    cVar1 = *param_1;
    pcVar2 = param_1;
    while (cVar1 != '\0') {
      cVar1 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    }
    cVar1 = *param_2;
    while( true ) {
      param_2 = param_2 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == '\0') break;
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        *pcVar2 = '\0';
        return param_1;
      }
      cVar1 = *param_2;
    }
    if (param_3 == 0) {
      *pcVar2 = '\0';
    }
  }
  return param_1;
}


/* 0x805e5520 */

int FUN_805e5520(byte *param_1,byte *param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if (param_3 != 0) {
    while( true ) {
      if (*param_1 != *param_2) break;
      if (*param_1 == 0) {
        return 0;
      }
      param_3 = param_3 + -1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (param_3 == 0) {
        return 0;
      }
    }
    iVar1 = (uint)*param_1 - (uint)*param_2;
  }
  return iVar1;
}


/* 0x805e5570 */

char * FUN_805e5570(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;

  if (param_3 != 0) {
    cVar1 = *param_2;
    *param_1 = cVar1;
    pcVar2 = param_1;
    while (pcVar3 = pcVar2 + 1, cVar1 != '\0') {
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
      if (param_3 == 0) {
        return param_1;
      }
      cVar1 = *param_2;
      *pcVar3 = cVar1;
      pcVar2 = pcVar3;
    }
    iVar5 = param_3 + -1;
    if (iVar5 != 0) {
      uVar4 = -iVar5 & 3;
      if (0 < iVar5) {
        if (uVar4 == 0) {
          *pcVar3 = '\0';
          goto LAB_805e5608;
        }
        if (uVar4 < 3) {
          *pcVar3 = '\0';
          if (uVar4 < 2) {
            pcVar3 = pcVar2 + 2;
            iVar5 = param_3 + -2;
            *pcVar3 = '\0';
          }
          pcVar3 = pcVar3 + 1;
          iVar5 = iVar5 + -1;
        }
      }
      *pcVar3 = '\0';
      pcVar3 = pcVar3 + 1;
      for (iVar5 = iVar5 + -1; iVar5 != 0; iVar5 = iVar5 + -4) {
        *pcVar3 = '\0';
LAB_805e5608:
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        pcVar3 = pcVar3 + 4;
      }
    }
  }
  return param_1;
}


/* 0x805e5630 */

char * thunk_FUN_805e5660(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  do {
    pcVar3 = param_1;
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    cVar1 = *param_2;
    pcVar2 = param_2;
    while (param_1 = pcVar3 + 1, cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *pcVar3) {
        return pcVar3;
      }
      cVar1 = *pcVar2;
    }
  } while( true );
}


/* 0x805e5660 */

char * FUN_805e5660(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;

  do {
    pcVar3 = param_1;
    if (*pcVar3 == '\0') {
      return (char *)0x0;
    }
    cVar1 = *param_2;
    pcVar2 = param_2;
    while (param_1 = pcVar3 + 1, cVar1 != '\0') {
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *pcVar3) {
        return pcVar3;
      }
      cVar1 = *pcVar2;
    }
  } while( true );
}


/* 0x805e5680 */

char * FUN_805e5680(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  do {
    cVar1 = *param_1;
    if (cVar1 == param_2) {
      pcVar2 = param_1;
    }
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


/* 0x805e56b0 */

int FUN_805e56b0(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;

  cVar1 = *param_1;
  pcVar3 = param_1 + 1;
  while (cVar1 != '\0') {
    cVar2 = *param_2;
    pcVar4 = param_2;
    while (cVar2 != cVar1) {
      pcVar4 = pcVar4 + 1;
      if (cVar2 == '\0') goto LAB_805e56fc;
      cVar2 = *pcVar4;
    }
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  }
LAB_805e56fc:
  return (int)pcVar3 - (int)(param_1 + 1);
}


/* 0x805e5710 */

char * FUN_805e5710(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar4 = param_1;
  if (*param_2 != '\0') {
    do {
      cVar1 = *pcVar4;
      while ((pcVar4 = pcVar4 + 1, cVar1 != '\0' && (cVar1 != *param_2))) {
        cVar1 = *pcVar4;
      }
      if (cVar1 == '\0') {
        return (char *)0x0;
      }
      cVar1 = param_2[1];
      pcVar3 = param_2 + 2;
      pcVar5 = pcVar4;
      while ((cVar1 != '\0' && (cVar2 = *pcVar5, pcVar5 = pcVar5 + 1, cVar2 == cVar1))) {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      }
      param_1 = pcVar4 + -1;
    } while (cVar1 != '\0');
  }
  return param_1;
}


/* 0x805e5790 */

void FUN_805e5790(undefined4 param_1,undefined4 param_2)

{
  FUN_805e57b0(param_1,param_2,&DAT_80916d60);
  return;
}


/* 0x805e57b0 */

char * FUN_805e57b0(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;

  if ((param_1 == 0) && (param_1 = *param_3, param_1 == 0)) {
    pcVar1 = (char *)0x0;
  }
  else {
    iVar2 = FUN_805e56b0(param_1,param_2);
    pcVar1 = (char *)(param_1 + iVar2);
    if (*pcVar1 == '\0') {
      *param_3 = 0;
      pcVar1 = (char *)0x0;
    }
    else {
      puVar3 = (undefined1 *)thunk_FUN_805e5660(pcVar1,param_2);
      *param_3 = (int)puVar3;
      if (puVar3 != (undefined1 *)0x0) {
        *param_3 = (int)(puVar3 + 1);
        *puVar3 = 0;
      }
    }
  }
  return pcVar1;
}


/* 0x805e5850 */

int FUN_805e5850(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char acStack_51 [33];
  undefined1 local_30 [2];
  undefined2 local_2e;
  char *local_28 [4];

  uVar3 = 0;
  local_30[0] = 0;
  local_2e = 0;
  local_28[0] = param_2;
  pcVar1 = param_2;
  if (param_3 != 0) {
    do {
      iVar2 = FUN_805e5930(param_1,local_28,uVar3 - param_3,local_30);
      param_1 = param_1 + iVar2;
      uVar3 = uVar3 + iVar2;
      if ((iVar2 != 0) && (*(char *)(param_1 + -1) == '\0')) goto LAB_805e5914;
      if (*local_28[0] == '\0') {
        local_28[0] = param_2;
      }
      pcVar1 = local_28[0];
    } while (uVar3 < param_3);
  }
  while( true ) {
    local_28[0] = pcVar1;
    iVar2 = FUN_805e5930(acStack_51 + 1,local_28,0x20,local_30);
    uVar3 = uVar3 + iVar2;
    if ((iVar2 != 0) && (acStack_51[iVar2] == '\0')) break;
    pcVar1 = param_2;
    if (*local_28[0] != '\0') {
      pcVar1 = local_28[0];
    }
  }
LAB_805e5914:
  return uVar3 - 1;
}


/* 0x805e5930 */

uint FUN_805e5930(int param_1,undefined4 *param_2,uint param_3,byte *param_4)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;

  uVar9 = (uint)*param_4;
  bVar3 = false;
  uVar7 = 0;
  pbVar8 = (byte *)*param_2;
  uVar4 = (uint)*(ushort *)(param_4 + 2);
  while ((uVar9 < 0x10 && ((&PTR_DAT_80916d70)[uVar9] != (undefined *)0x0))) {
    uVar2 = *(ushort *)((&PTR_DAT_80916d70)[uVar9] + (uint)*pbVar8 * 2);
    uVar6 = (uint)uVar2;
    if (uVar6 == 0) break;
    uVar9 = (uVar6 & 0xf00) >> 8;
    if ((uVar2 & 0x8000) != 0) {
      uVar4 = uVar4 & 0xff00 | uVar6 & 0xff;
    }
    if ((uVar2 & 0x1000) != 0) {
      uVar4 = (uVar4 & 0xffff) >> 8 | uVar4 << 8;
    }
    if ((uVar2 & 0x2000) != 0) {
      pcVar5 = (char *)(param_1 + uVar7);
      uVar7 = uVar7 + 1;
      if ((uVar2 & 0xff) == 0) {
        *pcVar5 = (char)uVar4;
      }
      else {
        *pcVar5 = (char)uVar2;
      }
      cVar1 = *pcVar5;
      *pcVar5 = cVar1;
      if ((cVar1 == '\0') || (param_3 <= uVar7)) {
        bVar3 = true;
      }
    }
    if ((uVar2 & 0x4000) != 0) {
      if (*pbVar8 == 0) {
        bVar3 = true;
      }
      else {
        pbVar8 = pbVar8 + 1;
      }
    }
    if (bVar3) {
      *param_2 = pbVar8;
      *param_4 = (byte)((uVar6 & 0xf00) >> 8);
      *(short *)(param_4 + 2) = (short)uVar4;
      return uVar7;
    }
  }
  *(undefined1 *)(param_1 + uVar7) = 0;
  *param_2 = pbVar8;
  *param_4 = 0x10;
  return uVar7 + 1;
}


/* 0x805e5a50 */

undefined * FUN_805e5a50(undefined4 param_1)

{
  undefined4 local_10 [2];

  local_10[0] = 0x1b;
  FUN_805e5a8c(param_1,&DAT_80916db0,local_10);
  return &DAT_80916db0;
}


/* 0x805e5a8c */

void FUN_805e5a8c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  FUN_805e63c0(param_2,*param_3,s__a__b__d__H__M__S__Y_806b7280,param_1);
  return;
}


/* 0x805e5ad0 */

void FUN_805e5ad0(undefined4 param_1)

{
  undefined4 local_10 [2];

  local_10[0] = 0x1b;
  FUN_805e5afc(param_1,&DAT_80916dd0,local_10);
  return;
}


/* 0x805e5afc */

undefined4 FUN_805e5afc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5f20();
  FUN_805e5a8c(uVar1,param_2,param_3);
  return param_2;
}


/* 0x805e5b40 */

undefined8 FUN_805e5b40(uint param_1,uint param_2)

{
  undefined8 uVar1;

  uVar1 = FUN_806443dc(param_1 - param_2);
  if ((int)(param_1 - param_2) < 0) {
    uVar1 = FUN_80643710((int)((ulonglong)uVar1 >> 0x20),(int)uVar1,DAT_806b72a0,DAT_806b72a4);
  }
  if (param_1 < param_2) {
    uVar1 = FUN_806445b4();
  }
  return CONCAT44((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
}


/* 0x805e5bd0 */

undefined * FUN_805e5bd0(undefined4 param_1)

{
  FUN_805e5c00(param_1,&DAT_80916e20);
  return &DAT_80916e20;
}


/* 0x805e5c00 */

void FUN_805e5c00(undefined4 *param_1)

{
  FUN_805e5c1c(*param_1);
  return;
}


/* 0x805e5c1c */

/* WARNING: Removing unreachable block (ram,0x805e5c7c) */
/* WARNING: Removing unreachable block (ram,0x805e5d00) */

undefined4 FUN_805e5c1c(uint param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  undefined4 local_24;

  uVar5 = param_1 / 0x15180;
  uVar4 = uVar5 / 0x16d;
  while (iVar1 = FUN_805e5e0c(uVar4,0), (int)uVar5 < iVar1) {
    uVar4 = uVar4 - 1;
  }
  param_2[6] = (uVar5 + 4) % 7;
  iVar2 = FUN_805e5e0c(uVar4,0);
  iVar1 = 0;
  while( true ) {
    iVar3 = FUN_805e5e6c(uVar4 + 0x46,iVar1 + 1,0);
    if (((int)(uVar5 - iVar2) < iVar3) || (10 < iVar1)) break;
    iVar1 = iVar1 + 1;
  }
  param_2[5] = uVar4 + 0x46;
  param_2[4] = iVar1;
  iVar3 = FUN_805e5e6c(param_2[5],iVar1,0);
  param_2[3] = ((uVar5 - iVar2) - iVar3) + 1;
  iVar1 = FUN_805e5e6c(param_2[5],iVar1);
  param_2[7] = iVar1 + -1;
  param_2[2] = (param_1 % 0x15180) / 0xe10;
  FUN_805e3704((param_1 % 0x15180) % 0xe10,0x3c,&local_28);
  param_2[1] = local_28;
  *param_2 = local_24;
  return 0;
}


/* 0x805e5e0c */

int FUN_805e5e0c(int param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1 + 1;
  if (param_1 < 0) {
    iVar1 = param_1 + -2;
    if (iVar1 < 0) {
      iVar1 = param_1 + 1;
    }
  }
  else if (iVar1 < 0) {
    iVar1 = param_1 + 4;
  }
  return param_1 * 0x16d + (iVar1 >> 2) + param_2;
}


/* 0x805e5e6c */

int FUN_805e5e6c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1 + 0x76c;
  uVar2 = 0;
  if ((((uVar1 & 3) == 0) && (uVar1 != ((int)uVar1 / 100) * 100)) ||
     (uVar1 == ((int)uVar1 / 400) * 400)) {
    uVar2 = (uint)(1 < param_2);
  }
  return *(int *)(&DAT_80916df0 + param_2 * 4) + param_3 + uVar2;
}


/* 0x805e5f20 */

undefined * FUN_805e5f20(undefined4 param_1)

{
  FUN_805e5f50(param_1,&DAT_80916e50);
  return &DAT_80916e50;
}


/* 0x805e5f50 */

undefined4 FUN_805e5f50(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [32];

  FUN_805e6ea0(auStack_30,2,PTR_PTR_80919950);
  iVar1 = FUN_805e34d0(auStack_30);
  FUN_805e5c1c(*param_1 + iVar1 * -0x3c,param_2);
  iVar1 = FUN_805e6bf8(param_2,PTR_PTR_80919950);
  *(int *)(param_2 + 0x20) = iVar1;
  if (iVar1 != 0) {
    iVar2 = FUN_805e34d0(auStack_30);
    FUN_805e5c1c(*param_1 + iVar2 * -0x3c + iVar1 * 0xe10,param_2);
  }
  return 0;
}


/* 0x805e6020 */

int FUN_805e6020(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [32];

  FUN_805e6160();
  iVar3 = param_1[1];
  iVar5 = *param_1;
  iVar4 = param_1[2];
  iVar2 = FUN_805e5e6c(param_1[5],param_1[4],param_1[3]);
  param_1[7] = iVar2 + -1;
  if (param_1[5] + 0x76c < 0x7b2) {
    iVar3 = -1;
  }
  else {
    iVar2 = FUN_805e5e0c(param_1[5] + -0x46);
    puVar1 = PTR_PTR_80919950;
    iVar3 = iVar5 + iVar3 * 0x3c + iVar4 * 0xe10 + iVar2 * 0x15180;
    param_1[6] = (iVar2 + 4) % 7;
    iVar2 = FUN_805e6bf8(param_1,puVar1);
    param_1[8] = iVar2;
    if (iVar2 != 0) {
      iVar3 = iVar3 + -0xe10;
      FUN_805e6160(param_1);
    }
    FUN_805e6ea0(auStack_30,2,PTR_PTR_80919950);
    iVar2 = FUN_805e34d0(auStack_30);
    iVar3 = iVar3 + iVar2 * 0x3c;
  }
  return iVar3;
}


/* 0x805e6160 */

void FUN_805e6160(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_40 [10];

  piVar5 = local_40;
  piVar4 = param_1;
  do {
    iVar1 = piVar4[1];
    iVar2 = piVar4[2];
    iVar3 = piVar4[3];
    *piVar5 = *piVar4;
    piVar5[1] = iVar1;
    piVar5[2] = iVar2;
    piVar5[3] = iVar3;
    piVar4 = piVar4 + 4;
    piVar5 = piVar5 + 4;
  } while (piVar4 != param_1 + 8);
  *piVar5 = *piVar4;
  FUN_805e62e0(local_40 + 1,local_40,0x3c);
  FUN_805e62e0(local_40 + 2,local_40 + 1,0x3c);
  FUN_805e62e0(local_40 + 3,local_40 + 2,0x18);
  FUN_805e62e0(local_40 + 5,local_40 + 4,0xc);
  iVar1 = FUN_805e5e6c(local_40[5],local_40[4],local_40[3]);
  local_40[4] = 0;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x16d;
    local_40[5] = local_40[5] + -1;
  }
  while( true ) {
    iVar2 = FUN_805e5e6c(local_40[5],local_40[4] + 1,0);
    if ((iVar1 <= iVar2) || (10 < local_40[4])) break;
    local_40[4] = local_40[4] + 1;
  }
  iVar2 = FUN_805e5e6c(local_40[5],local_40[4],0);
  piVar4 = local_40;
  local_40[3] = iVar1 - iVar2;
  local_40[6] = 0;
  local_40[7] = 0;
  do {
    iVar1 = piVar4[1];
    iVar2 = piVar4[2];
    iVar3 = piVar4[3];
    *param_1 = *piVar4;
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    param_1[3] = iVar3;
    piVar4 = piVar4 + 4;
    param_1 = param_1 + 4;
  } while (piVar4 != local_40 + 8);
  *param_1 = *piVar4;
  return;
}


/* 0x805e62e0 */

void FUN_805e62e0(int *param_1,int *param_2,int param_3)

{
  int iVar1;

  if (param_3 == 0) {
    trap(0x1c00);
  }
  if ((param_3 == -1) && (*param_2 == -0x80000000)) {
    trap(0x1800);
  }
  *param_1 = *param_1 + *param_2 / param_3;
  iVar1 = *param_2 % param_3;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  if ((param_3 == -1) && (*param_2 == -0x80000000)) {
    trap(0x1800);
  }
  if (param_3 == 0) {
    trap(0x1c00);
  }
  if ((param_3 == -1) && (iVar1 == -0x80000000)) {
    trap(0x1800);
  }
  *param_2 = iVar1;
  if (iVar1 % param_3 < 0) {
    *param_1 = *param_1 + -1;
    *param_2 = *param_2 + param_3;
  }
  return;
}


/* 0x805e63c0 */

void FUN_805e63c0(void)

{
  FUN_805e63e4();
  return;
}


/* 0x805e63e4 */

uint FUN_805e63e4(char *param_1,uint param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_48 [32];
  int local_28 [2];

  uVar3 = 0;
  local_28[0] = 0;
  while( true ) {
    while( true ) {
      cVar1 = *param_3;
      while ((cVar1 != '%' && uVar3 != param_2 && (cVar1 != '\0'))) {
        param_3 = param_3 + 1;
        *param_1 = cVar1;
        uVar3 = uVar3 + 1;
        param_1 = param_1 + 1;
        cVar1 = *param_3;
      }
      if (uVar3 == param_2) {
        *param_1 = '\0';
        return uVar3;
      }
      if (*param_3 == '\0') goto LAB_805e652c;
      FUN_805e655c(auStack_48,param_4,param_5,local_28,param_3 + 1);
      if (-1 < local_28[0]) break;
      iVar2 = local_28[0];
      if (local_28[0] < 0) {
        iVar2 = -local_28[0];
      }
      auStack_48[iVar2] = 0;
      local_28[0] = FUN_805e63e4(param_1,param_2 - uVar3,auStack_48,param_4,param_5);
      param_1 = param_1 + local_28[0];
      uVar3 = uVar3 + local_28[0];
      param_3 = param_3 + 2;
    }
    if (param_2 <= uVar3 + local_28[0]) break;
    FUN_805e4eb0(param_1,auStack_48,local_28[0]);
    param_3 = param_3 + 2;
    uVar3 = uVar3 + local_28[0];
    param_1 = param_1 + local_28[0];
  }
  FUN_805e4eb0(param_1,auStack_48,param_2 - uVar3);
  param_1 = param_1 + (param_2 - uVar3);
  uVar3 = param_2;
LAB_805e652c:
  *param_1 = '\0';
  return uVar3;
}


/* 0x805e655c */

void FUN_805e655c(undefined1 *param_1,undefined4 *param_2,undefined4 param_3,int *param_4,
                 undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  switch(*param_5) {
  case 0x25:
    *param_1 = DAT_806b72b0;
    *param_4 = 1;
    break;
  default:
    *param_4 = 0;
    break;
  case 0x41:
    uVar2 = param_2[6];
    uVar4 = 0;
    goto LAB_805e65cc;
  case 0x42:
    uVar2 = param_2[4];
    uVar4 = 0;
    goto LAB_805e6600;
  case 0x48:
    *param_4 = 2;
    uVar2 = param_2[2];
    goto LAB_805e66e8;
  case 0x49:
    iVar6 = param_2[2];
    *param_4 = 2;
    iVar1 = (iVar6 / 6 + (iVar6 >> 0x1f) >> 1) - (iVar6 >> 0x1f);
    iVar3 = iVar1 * 2;
    goto LAB_805e67cc;
  case 0x4d:
    *param_4 = 2;
    uVar2 = param_2[1];
    goto LAB_805e66e8;
  case 0x53:
    *param_4 = 2;
    uVar2 = *param_2;
    goto LAB_805e66e8;
  case 0x55:
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    uVar2 = 0;
    goto LAB_805e6734;
  case 0x57:
    uVar4 = param_2[6];
    uVar5 = param_2[7];
    uVar2 = 1;
LAB_805e6734:
    uVar2 = FUN_805e6858(uVar2,uVar4,uVar5);
    *param_4 = 2;
    FUN_805e6970(param_1,uVar2,2);
    break;
  case 0x58:
    uVar2 = 2;
    goto LAB_805e6770;
  case 0x59:
    iVar1 = param_2[5];
    *param_4 = 4;
    FUN_805e6970(param_1,iVar1 + 0x76c,4);
    break;
  case 0x5a:
    uVar2 = 4;
    goto LAB_805e6814;
  case 0x61:
    uVar2 = param_2[6];
    uVar4 = 1;
LAB_805e65cc:
    FUN_805e6b30(param_1,uVar2,uVar4,param_3,param_4);
    break;
  case 0x62:
    uVar2 = param_2[4];
    uVar4 = 1;
LAB_805e6600:
    FUN_805e6b94(param_1,uVar2,uVar4,param_3,param_4);
    break;
  case 99:
    uVar2 = 0;
    goto LAB_805e6770;
  case 100:
    *param_4 = 2;
    uVar2 = param_2[3];
LAB_805e66e8:
    FUN_805e6970(param_1,uVar2,2);
    break;
  case 0x6a:
    iVar3 = param_2[7];
    uVar2 = 3;
    iVar1 = 3;
    goto LAB_805e66a0;
  case 0x6d:
    iVar3 = param_2[4];
    uVar2 = 2;
    iVar1 = 2;
LAB_805e66a0:
    *param_4 = iVar1;
    FUN_805e6970(param_1,iVar3 + 1,uVar2);
    break;
  case 0x70:
    uVar2 = 3;
LAB_805e6814:
    FUN_805e68b4(param_1,uVar2,param_2,param_3,param_4);
    break;
  case 0x77:
    *param_4 = 1;
    FUN_805e6970(param_1,param_2[6],1);
    break;
  case 0x78:
    uVar2 = 1;
LAB_805e6770:
    FUN_805e68b4(param_1,uVar2,param_2,param_3,param_4);
    *param_4 = -*param_4;
    break;
  case 0x79:
    iVar6 = param_2[5];
    *param_4 = 2;
    iVar1 = iVar6 / 100;
    iVar3 = iVar1 * 0x18;
LAB_805e67cc:
    FUN_805e6970(param_1,iVar6 + (iVar3 + iVar1) * -4,2);
  }
  return;
}


/* 0x805e6858 */

int FUN_805e6858(int param_1,int param_2,int param_3)

{
  return ((param_3 - ((param_2 - param_1) + 7) % 7) + 0xc) / 7 + -1;
}


/* 0x805e68b4 */

void FUN_805e68b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [32];

  puVar3 = (undefined1 *)0x0;
  switch(param_2) {
  case 0:
    puVar3 = *(undefined1 **)(param_4 + 0x98);
    break;
  case 1:
    puVar3 = *(undefined1 **)(param_4 + 0x9c);
    break;
  case 2:
    puVar3 = *(undefined1 **)(param_4 + 0xa0);
    break;
  case 3:
    piVar2 = (int *)(param_4 + 0xa4);
    if (0xc < *(int *)(param_3 + 8)) {
      piVar2 = (int *)(param_4 + 0xa8);
    }
    puVar3 = (undefined1 *)*piVar2;
    break;
  case 4:
    FUN_805e6ea0(auStack_30,0);
    puVar3 = auStack_30;
  }
  uVar1 = FUN_805e5490(puVar3);
  *param_5 = uVar1;
  FUN_805e52d0(param_1,puVar3);
  return;
}


/* 0x805e6970 */

void FUN_805e6970(int param_1,uint param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;

  pcVar8 = (char *)(param_1 + param_3);
  uVar6 = param_3 - 1;
  param_2 = param_2 & (int)~param_2 >> 0x1f;
  if (-1 < (int)uVar6) {
    uVar5 = ~uVar6 & 3;
    uVar7 = param_2;
    if (uVar5 != 0) {
      if (uVar5 < 3) {
        if (uVar5 < 2) {
          pcVar8 = pcVar8 + -1;
          uVar6 = param_3 - 2;
          uVar7 = (int)param_2 / 10;
          *pcVar8 = (char)param_2 + (char)uVar7 * -10 + '0';
        }
        pcVar8 = pcVar8 + -1;
        uVar6 = uVar6 - 1;
        param_2 = (int)uVar7 / 10;
        *pcVar8 = (char)uVar7 + (char)param_2 * -10 + '0';
      }
      pcVar8 = pcVar8 + -1;
      uVar6 = uVar6 - 1;
      uVar7 = (int)param_2 / 10;
      *pcVar8 = (char)param_2 + (char)uVar7 * -10 + '0';
      if ((int)uVar6 < 0) {
        return;
      }
    }
    do {
      cVar2 = (char)((int)uVar7 / 10);
      iVar1 = ((int)uVar7 / 10) / 10;
      cVar3 = (char)iVar1;
      iVar1 = iVar1 / 10;
      cVar4 = (char)iVar1;
      uVar6 = uVar6 - 4;
      pcVar8[-1] = (char)uVar7 + cVar2 * -10 + '0';
      pcVar8[-2] = cVar2 + cVar3 * -10 + '0';
      pcVar8[-3] = cVar3 + cVar4 * -10 + '0';
      pcVar8 = pcVar8 + -4;
      uVar7 = iVar1 / 10;
      *pcVar8 = cVar4 + (char)uVar7 * -10 + '0';
    } while (-1 < (int)uVar6);
  }
  return;
}


/* 0x805e6b30 */

void FUN_805e6b30(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 != 1) {
    param_2 = param_2 + 7;
  }
  uVar2 = *(undefined4 *)(param_2 * 4 + param_4);
  uVar1 = FUN_805e5490(uVar2);
  *param_5 = uVar1;
  FUN_805e52d0(param_1,uVar2);
  return;
}


/* 0x805e6b94 */

void FUN_805e6b94(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_3 != 1) {
    param_2 = param_2 + 0xc;
  }
  uVar2 = *(undefined4 *)(param_2 * 4 + param_4 + 0x38);
  uVar1 = FUN_805e5490(uVar2);
  *param_5 = uVar1;
  FUN_805e52d0(param_1,uVar2);
  return;
}


/* 0x805e6bf8 */

undefined4 FUN_805e6bf8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [32];
  undefined *local_28 [2];

  local_28[0] = &DAT_806b7424;
  iVar1 = FUN_805f20d0(s_TIMEZONE_806b7428);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0xb8);
    iVar2 = *(int *)(param_2 + 0xbc);
    iVar4 = thunk_FUN_805e5124(iVar1,&DAT_806b7424);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = thunk_FUN_805e5124(iVar2,&DAT_806b7424);
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    FUN_805e52d0(auStack_48,iVar1);
    FUN_805e57b0(auStack_48,&DAT_806b7434,local_28);
    FUN_805e57b0(0,&DAT_806b7434,local_28);
    iVar1 = FUN_805e57b0(0,&DAT_806b7434,local_28);
    iVar2 = FUN_805e57b0(0,&DAT_806b7434,local_28);
  }
  if (iVar1 == 0 || iVar2 == 0) {
    return 0;
  }
  uVar3 = FUN_805e5570(auStack_50,iVar1,2);
  iVar4 = FUN_805e34d0(uVar3);
  iVar4 = iVar4 + -1;
  uVar3 = FUN_805e5570(auStack_50,iVar2,2);
  iVar5 = FUN_805e34d0(uVar3);
  iVar7 = *(int *)(param_1 + 0x10);
  iVar5 = iVar5 + -1;
  if (iVar7 < iVar4) {
    return 0;
  }
  if (iVar5 < iVar7) {
    return 0;
  }
  if ((iVar7 != iVar4) && (iVar7 != iVar5)) {
    return 1;
  }
  uVar3 = FUN_805e5570(auStack_50,iVar1 + 2,2);
  iVar7 = FUN_805e34d0(uVar3);
  uVar3 = FUN_805e5570(auStack_50,iVar2 + 2,2);
  iVar6 = FUN_805e34d0(uVar3);
  if ((*(int *)(param_1 + 0x10) == iVar4) && (*(int *)(param_1 + 0xc) < iVar7)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) == iVar5) && (iVar6 < *(int *)(param_1 + 0xc))) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x10) != iVar4) || (*(int *)(param_1 + 0xc) != iVar7)) {
    if (*(int *)(param_1 + 0x10) != iVar5) {
      return 1;
    }
    if (*(int *)(param_1 + 0xc) != iVar6) {
      return 1;
    }
  }
  uVar3 = FUN_805e5570(auStack_50,iVar1 + 4,2);
  iVar1 = FUN_805e34d0(uVar3);
  uVar3 = FUN_805e5570(auStack_50,iVar2 + 4,2);
  iVar2 = FUN_805e34d0(uVar3);
  if (((*(int *)(param_1 + 0x10) == iVar4) && (*(int *)(param_1 + 0xc) == iVar7)) &&
     (*(int *)(param_1 + 8) < iVar1)) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) == iVar5) && (*(int *)(param_1 + 0xc) == iVar6)) &&
     (iVar2 < *(int *)(param_1 + 8))) {
    return 0;
  }
  return 1;
}


/* 0x805e6ea0 */

void FUN_805e6ea0(undefined1 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805f20d0(s_TIMEZONE_806b7428);
  if ((iVar1 == 0) || (iVar2 = thunk_FUN_805e5124(iVar1,&DAT_806b7424), iVar2 == 0)) {
    param_3 = param_2 * 4 + param_3;
    iVar1 = thunk_FUN_805e5124(*(undefined4 *)(param_3 + 0xac),&DAT_806b7424);
    if (iVar1 == 0) {
      *param_1 = 0;
      return;
    }
    FUN_805e52d0(param_1,*(undefined4 *)(param_3 + 0xac));
    return;
  }
  iVar2 = thunk_FUN_805e5660(iVar1,&DAT_806b7434);
  if (param_2 == 0) {
    FUN_805e52d0(param_1,iVar1);
    iVar2 = iVar2 - iVar1;
  }
  else {
    iVar2 = iVar2 + 1;
    iVar1 = thunk_FUN_805e5660(iVar2,&DAT_806b7434);
    if (param_2 == 1) {
      FUN_805e52d0(param_1,iVar2);
      iVar2 = iVar1 - iVar2;
    }
    else {
      iVar1 = iVar1 + 1;
      iVar3 = thunk_FUN_805e5660(iVar1,&DAT_806b7434);
      if (param_2 != 2) {
        return;
      }
      FUN_805e52d0(param_1,iVar1);
      iVar2 = iVar3 - iVar1;
      if (iVar3 == 0) {
        return;
      }
    }
  }
  param_1[iVar2] = 0;
  return;
}


/* 0x805e6fe0 */

undefined4 FUN_805e6fe0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_805e93e4(0,local_10);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = local_10[0];
    }
    uVar2 = local_10[0];
  }
  return uVar2;
}


/* 0x805e7030 */

undefined4 FUN_805e7030(uint param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if (((param_1 & 0x7fffffff) == 0) && (param_2 == 0)) {
    uVar2 = 0;
    if (param_3 != (uint *)0x0) {
      *param_3 = param_1;
      param_3[1] = 0;
    }
  }
  else {
    uVar3 = (param_1 & 0x7fffffff) >> 0x14;
    if (uVar3 == 0x7ff) {
      if (param_3 != (uint *)0x0) {
        *param_3 = param_1;
        param_3[1] = param_2;
      }
      uVar2 = 4;
      if (((param_1 & 0xfffff) == 0) && (param_2 == 0)) {
        uVar2 = 3;
      }
    }
    else {
      iVar4 = uVar3 - 0x3ff;
      if (param_3 != (uint *)0x0) {
        bVar1 = false;
        if (iVar4 < 0) {
          bVar1 = true;
          param_1 = param_1 & 0x80000000;
          param_2 = 0;
        }
        else if (iVar4 < 0x14) {
          if ((param_2 != 0) || ((*(uint *)(&DAT_80916e80 + (0x14 - iVar4) * 4) & param_1) != 0)) {
            bVar1 = true;
            param_2 = 0;
            param_1 = param_1 & *(uint *)(&DAT_80916e80 + (0x14 - iVar4) * 4);
          }
        }
        else if (iVar4 < 0x34) {
          if ((*(uint *)(&DAT_80916e80 + (0x34 - iVar4) * 4) & param_2) != 0) {
            bVar1 = true;
            param_2 = *(uint *)(&DAT_80916e80 + (0x34 - iVar4) * 4) & param_2;
          }
        }
        *param_3 = param_1;
        param_3[1] = param_2;
        if (!bVar1) {
          return 2;
        }
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x805e7170 */

void FUN_805e7170(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return;
}


/* 0x805e71ac */

void FUN_805e71ac(uint *param_1,undefined1 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint local_58 [16];

  uVar1 = *param_1;
  if (uVar1 + param_3 * 8 < uVar1) {
    param_1[1] = param_1[1] + 1;
  }
  iVar5 = param_3 - 1;
  *param_1 = *param_1 + param_3 * 8;
  param_1[1] = param_1[1] + (param_3 >> 0x1d);
  if (iVar5 != -1) {
    uVar1 = uVar1 >> 3 & 0x3f;
    do {
      uVar2 = uVar1 + 1;
      *(undefined1 *)((int)param_1 + uVar1 + 0x18) = *param_2;
      param_2 = param_2 + 1;
      if (uVar2 == 0x40) {
        uVar1 = 0;
        puVar3 = local_58;
        iVar4 = 0;
        do {
          uVar1 = uVar1 + 4;
          *puVar3 = (uint)*(byte *)((int)param_1 + iVar4 + 0x1b) << 0x18 |
                    (uint)*(byte *)((int)param_1 + iVar4 + 0x1a) << 0x10 |
                    (uint)*(byte *)((int)param_1 + iVar4 + 0x19) << 8 |
                    (uint)*(byte *)((int)param_1 + iVar4 + 0x18);
          puVar3[1] = (uint)*(byte *)((int)param_1 + iVar4 + 0x1f) << 0x18 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x1e) << 0x10 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x1d) << 8 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x1c);
          puVar3[2] = (uint)*(byte *)((int)param_1 + iVar4 + 0x23) << 0x18 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x22) << 0x10 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x21) << 8 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x20);
          puVar3[3] = (uint)*(byte *)((int)param_1 + iVar4 + 0x27) << 0x18 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x26) << 0x10 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x25) << 8 |
                      (uint)*(byte *)((int)param_1 + iVar4 + 0x24);
          puVar3 = puVar3 + 4;
          iVar4 = iVar4 + 0x10;
        } while (uVar1 < 0x10);
        FUN_805e7500(param_1 + 2,local_58);
        uVar2 = 0;
      }
      iVar5 = iVar5 + -1;
      uVar1 = uVar2;
    } while (iVar5 != -1);
  }
  return;
}


/* 0x805e736c */

void FUN_805e736c(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint local_50 [14];
  uint local_18;
  uint local_14;

  local_18 = *param_1;
  local_14 = param_1[1];
  uVar2 = *param_1 >> 3 & 0x3f;
  iVar1 = 0x38;
  if (0x37 < uVar2) {
    iVar1 = 0x78;
  }
  FUN_805e71ac(param_1,&DAT_80916f00,iVar1 - uVar2);
  uVar2 = 0;
  puVar3 = local_50;
  iVar1 = 0;
  do {
    uVar2 = uVar2 + 2;
    *puVar3 = (uint)*(byte *)((int)param_1 + iVar1 + 0x1b) << 0x18 |
              (uint)*(byte *)((int)param_1 + iVar1 + 0x1a) << 0x10 |
              (uint)*(byte *)((int)param_1 + iVar1 + 0x19) << 8 |
              (uint)*(byte *)((int)param_1 + iVar1 + 0x18);
    puVar3[1] = (uint)*(byte *)((int)param_1 + iVar1 + 0x1f) << 0x18 |
                (uint)*(byte *)((int)param_1 + iVar1 + 0x1e) << 0x10 |
                (uint)*(byte *)((int)param_1 + iVar1 + 0x1d) << 8 |
                (uint)*(byte *)((int)param_1 + iVar1 + 0x1c);
    puVar3 = puVar3 + 2;
    iVar1 = iVar1 + 8;
  } while (uVar2 < 0xe);
  FUN_805e7500(param_1 + 2,local_50);
  *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)((int)param_1 + 0xb);
  *(char *)((int)param_1 + 0x59) = (char)(param_1[2] >> 8);
  *(char *)((int)param_1 + 0x5a) = (char)*(undefined2 *)(param_1 + 2);
  *(undefined1 *)((int)param_1 + 0x5b) = *(undefined1 *)(param_1 + 2);
  *(undefined1 *)(param_1 + 0x17) = *(undefined1 *)((int)param_1 + 0xf);
  *(char *)((int)param_1 + 0x5d) = (char)(param_1[3] >> 8);
  *(char *)((int)param_1 + 0x5e) = (char)*(undefined2 *)(param_1 + 3);
  *(undefined1 *)((int)param_1 + 0x5f) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)((int)param_1 + 0x13);
  *(char *)((int)param_1 + 0x61) = (char)(param_1[4] >> 8);
  *(char *)((int)param_1 + 0x62) = (char)*(undefined2 *)(param_1 + 4);
  *(undefined1 *)((int)param_1 + 99) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)((int)param_1 + 0x17);
  *(char *)((int)param_1 + 0x65) = (char)(param_1[5] >> 8);
  *(char *)((int)param_1 + 0x66) = (char)*(undefined2 *)(param_1 + 5);
  *(undefined1 *)((int)param_1 + 0x67) = *(undefined1 *)(param_1 + 5);
  return;
}


/* 0x805e7500 */

void FUN_805e7500(int *param_1,int *param_2)

{
  int iVar1;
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
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;

  uVar18 = param_1[1];
  uVar17 = param_1[2];
  iVar9 = *param_2;
  uVar19 = *param_1 + -0x28955b88 + (uVar18 & uVar17 | ~uVar18 & param_1[3]) + iVar9;
  uVar20 = (uVar19 * 0x80 | uVar19 >> 0x19) + uVar18;
  iVar10 = param_2[1];
  uVar19 = param_1[3] + 0xe8c7b756U + (uVar20 & uVar18 | ~uVar20 & uVar17) + iVar10;
  uVar19 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar20;
  iVar11 = param_2[2];
  uVar17 = uVar17 + 0x242070db + (uVar19 & uVar20 | ~uVar19 & uVar18) + iVar11;
  uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar19;
  iVar12 = param_2[3];
  uVar18 = uVar18 + 0xc1bdceee + (uVar17 & uVar19 | ~uVar17 & uVar20) + iVar12;
  uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
  iVar13 = param_2[4];
  uVar20 = uVar20 + 0xf57c0faf + (uVar18 & uVar17 | ~uVar18 & uVar19) + iVar13;
  uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
  iVar14 = param_2[5];
  uVar19 = uVar19 + 0x4787c62a + (uVar20 & uVar18 | ~uVar20 & uVar17) + iVar14;
  uVar19 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar20;
  iVar15 = param_2[6];
  uVar17 = uVar17 + 0xa8304613 + (uVar19 & uVar20 | ~uVar19 & uVar18) + iVar15;
  uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar19;
  iVar4 = param_2[7];
  uVar18 = uVar18 + 0xfd469501 + (uVar17 & uVar19 | ~uVar17 & uVar20) + iVar4;
  uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
  iVar7 = param_2[8];
  iVar16 = param_2[9];
  uVar20 = uVar20 + 0x698098d8 + (uVar18 & uVar17 | ~uVar18 & uVar19) + iVar7;
  uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
  uVar19 = uVar19 + 0x8b44f7af + (uVar20 & uVar18 | ~uVar20 & uVar17) + iVar16;
  uVar19 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar20;
  iVar5 = param_2[10];
  iVar8 = param_2[0xb];
  iVar3 = param_2[0xc];
  iVar6 = param_2[0xd];
  iVar2 = param_2[0xe];
  iVar1 = param_2[0xf];
  uVar17 = (uVar17 - 0xa44f) + (uVar19 & uVar20 | ~uVar19 & uVar18) + iVar5;
  uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar19;
  uVar18 = uVar18 + 0x895cd7be + (uVar17 & uVar19 | ~uVar17 & uVar20) + iVar8;
  uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
  uVar20 = uVar20 + 0x6b901122 + (uVar18 & uVar17 | ~uVar18 & uVar19) + iVar3;
  uVar20 = (uVar20 * 0x80 | uVar20 >> 0x19) + uVar18;
  uVar19 = uVar19 + 0xfd987193 + (uVar20 & uVar18 | ~uVar20 & uVar17) + iVar6;
  uVar19 = (uVar19 * 0x1000 | uVar19 >> 0x14) + uVar20;
  uVar17 = uVar17 + 0xa679438e + (uVar19 & uVar20 | ~uVar19 & uVar18) + iVar2;
  uVar17 = (uVar17 * 0x20000 | uVar17 >> 0xf) + uVar19;
  uVar18 = uVar18 + 0x49b40821 + (uVar17 & uVar19 | ~uVar17 & uVar20) + iVar1;
  uVar18 = (uVar18 * 0x400000 | uVar18 >> 10) + uVar17;
  uVar20 = uVar20 + 0xf61e2562 + (uVar18 & uVar19 | uVar17 & ~uVar19) + iVar10;
  uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
  uVar19 = uVar19 + 0xc040b340 + (uVar20 & uVar17 | uVar18 & ~uVar17) + iVar15;
  uVar19 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar20;
  uVar17 = uVar17 + 0x265e5a51 + (uVar19 & uVar18 | uVar20 & ~uVar18) + iVar8;
  uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar18 = uVar18 + 0xe9b6c7aa + (uVar17 & uVar20 | uVar19 & ~uVar20) + iVar9;
  uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
  uVar20 = uVar20 + 0xd62f105d + (uVar18 & uVar19 | uVar17 & ~uVar19) + iVar14;
  uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
  uVar19 = uVar19 + 0x2441453 + (uVar20 & uVar17 | uVar18 & ~uVar17) + iVar5;
  uVar19 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar20;
  uVar17 = uVar17 + 0xd8a1e681 + (uVar19 & uVar18 | uVar20 & ~uVar18) + iVar1;
  uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar18 = uVar18 + 0xe7d3fbc8 + (uVar17 & uVar20 | uVar19 & ~uVar20) + iVar13;
  uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
  uVar20 = uVar20 + 0x21e1cde6 + (uVar18 & uVar19 | uVar17 & ~uVar19) + iVar16;
  uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
  uVar19 = uVar19 + 0xc33707d6 + (uVar20 & uVar17 | uVar18 & ~uVar17) + iVar2;
  uVar19 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar20;
  uVar17 = uVar17 + 0xf4d50d87 + (uVar19 & uVar18 | uVar20 & ~uVar18) + iVar12;
  uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar18 = uVar18 + 0x455a14ed + (uVar17 & uVar20 | uVar19 & ~uVar20) + iVar7;
  uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
  uVar20 = uVar20 + 0xa9e3e905 + (uVar18 & uVar19 | uVar17 & ~uVar19) + iVar6;
  uVar20 = (uVar20 * 0x20 | uVar20 >> 0x1b) + uVar18;
  uVar19 = uVar19 + 0xfcefa3f8 + (uVar20 & uVar17 | uVar18 & ~uVar17) + iVar11;
  uVar19 = (uVar19 * 0x200 | uVar19 >> 0x17) + uVar20;
  uVar17 = uVar17 + 0x676f02d9 + (uVar19 & uVar18 | uVar20 & ~uVar18) + iVar4;
  uVar17 = (uVar17 * 0x4000 | uVar17 >> 0x12) + uVar19;
  uVar18 = uVar18 + 0x8d2a4c8a + (uVar17 & uVar20 | uVar19 & ~uVar20) + iVar3;
  uVar18 = (uVar18 * 0x100000 | uVar18 >> 0xc) + uVar17;
  uVar20 = (uVar20 - 0x5c6be) + (uVar18 ^ uVar17 ^ uVar19) + iVar14;
  uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
  uVar19 = uVar19 + 0x8771f681 + (uVar20 ^ uVar18 ^ uVar17) + iVar7;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar20;
  uVar17 = uVar17 + 0x6d9d6122 + (uVar19 ^ uVar20 ^ uVar18) + iVar8;
  uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar19;
  uVar18 = uVar18 + 0xfde5380c + (uVar17 ^ uVar19 ^ uVar20) + iVar2;
  uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
  uVar20 = uVar20 + 0xa4beea44 + (uVar18 ^ uVar17 ^ uVar19) + iVar10;
  uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
  uVar19 = uVar19 + 0x4bdecfa9 + (uVar20 ^ uVar18 ^ uVar17) + iVar13;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar20;
  uVar17 = uVar17 + 0xf6bb4b60 + (uVar19 ^ uVar20 ^ uVar18) + iVar4;
  uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar19;
  uVar18 = uVar18 + 0xbebfbc70 + (uVar17 ^ uVar19 ^ uVar20) + iVar5;
  uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
  uVar20 = uVar20 + 0x289b7ec6 + (uVar18 ^ uVar17 ^ uVar19) + iVar6;
  uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
  uVar19 = uVar19 + 0xeaa127fa + (uVar20 ^ uVar18 ^ uVar17) + iVar9;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar20;
  uVar17 = uVar17 + 0xd4ef3085 + (uVar19 ^ uVar20 ^ uVar18) + iVar12;
  uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar19;
  uVar18 = uVar18 + 0x4881d05 + (uVar17 ^ uVar19 ^ uVar20) + iVar15;
  uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
  uVar20 = uVar20 + 0xd9d4d039 + (uVar18 ^ uVar17 ^ uVar19) + iVar16;
  uVar20 = (uVar20 * 0x10 | uVar20 >> 0x1c) + uVar18;
  uVar19 = uVar19 + 0xe6db99e5 + (uVar20 ^ uVar18 ^ uVar17) + iVar3;
  uVar19 = (uVar19 * 0x800 | uVar19 >> 0x15) + uVar20;
  uVar17 = uVar17 + 0x1fa27cf8 + (uVar19 ^ uVar20 ^ uVar18) + iVar1;
  uVar17 = (uVar17 * 0x10000 | uVar17 >> 0x10) + uVar19;
  uVar18 = uVar18 + 0xc4ac5665 + (uVar17 ^ uVar19 ^ uVar20) + iVar11;
  uVar18 = (uVar18 * 0x800000 | uVar18 >> 9) + uVar17;
  uVar20 = uVar20 + 0xf4292244 + (uVar17 ^ (uVar18 | ~uVar19)) + iVar9;
  uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
  uVar19 = uVar19 + 0x432aff97 + (uVar18 ^ (uVar20 | ~uVar17)) + iVar4;
  uVar19 = (uVar19 * 0x400 | uVar19 >> 0x16) + uVar20;
  uVar17 = uVar17 + 0xab9423a7 + (uVar20 ^ (uVar19 | ~uVar18)) + iVar2;
  uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar18 = uVar18 + 0xfc93a039 + (uVar19 ^ (uVar17 | ~uVar20)) + iVar14;
  uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
  uVar20 = uVar20 + 0x655b59c3 + (uVar17 ^ (uVar18 | ~uVar19)) + iVar3;
  uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
  uVar19 = uVar19 + 0x8f0ccc92 + (uVar18 ^ (uVar20 | ~uVar17)) + iVar12;
  uVar19 = (uVar19 * 0x400 | uVar19 >> 0x16) + uVar20;
  uVar17 = (uVar17 - 0x100b83) + (uVar20 ^ (uVar19 | ~uVar18)) + iVar5;
  uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar18 = uVar18 + 0x85845dd1 + (uVar19 ^ (uVar17 | ~uVar20)) + iVar10;
  uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
  uVar20 = uVar20 + 0x6fa87e4f + (uVar17 ^ (uVar18 | ~uVar19)) + iVar7;
  uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
  uVar19 = uVar19 + 0xfe2ce6e0 + (uVar18 ^ (uVar20 | ~uVar17)) + iVar1;
  uVar19 = (uVar19 * 0x400 | uVar19 >> 0x16) + uVar20;
  uVar17 = uVar17 + 0xa3014314 + (uVar20 ^ (uVar19 | ~uVar18)) + iVar15;
  uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar18 = uVar18 + 0x4e0811a1 + (uVar19 ^ (uVar17 | ~uVar20)) + iVar6;
  uVar18 = (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
  uVar20 = uVar20 + 0xf7537e82 + (uVar17 ^ (uVar18 | ~uVar19)) + iVar13;
  uVar20 = (uVar20 * 0x40 | uVar20 >> 0x1a) + uVar18;
  uVar19 = uVar19 + 0xbd3af235 + (uVar18 ^ (uVar20 | ~uVar17)) + iVar8;
  uVar19 = (uVar19 * 0x400 | uVar19 >> 0x16) + uVar20;
  uVar17 = uVar17 + 0x2ad7d2bb + (uVar20 ^ (uVar19 | ~uVar18)) + iVar11;
  uVar17 = (uVar17 * 0x8000 | uVar17 >> 0x11) + uVar19;
  uVar18 = uVar18 + 0xeb86d391 + (uVar19 ^ (uVar17 | ~uVar20)) + iVar16;
  *param_1 = *param_1 + uVar20;
  param_1[1] = param_1[1] + (uVar18 * 0x200000 | uVar18 >> 0xb) + uVar17;
  param_1[2] = param_1[2] + uVar17;
  param_1[3] = param_1[3] + uVar19;
  return;
}


/* 0x805e8420 */

void FUN_805e8420(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (DAT_80916ff4 == 0) {
    *(undefined4 *)PTR_DAT_80916ff0 = param_1;
    return;
  }
  *(undefined4 *)PTR_DAT_80916ff0 = param_1;
  iVar6 = DAT_80916ff8;
  iVar5 = 1;
  if (1 < DAT_80916ff8) {
    uVar3 = DAT_80916ff8 - 1U & 3;
    piVar2 = (int *)(PTR_DAT_80916ff0 + 4);
    if (uVar3 != 0) {
      if (1 < uVar3) {
        if (2 < uVar3) {
          piVar2 = (int *)(PTR_DAT_80916ff0 + 8);
          iVar5 = 2;
          *(int *)(PTR_DAT_80916ff0 + 4) = *(int *)PTR_DAT_80916ff0 * 0x41c64e6d + 0x3039;
        }
        iVar5 = iVar5 + 1;
        *piVar2 = piVar2[-1] * 0x41c64e6d + 0x3039;
        piVar2 = piVar2 + 1;
      }
      iVar5 = iVar5 + 1;
      *piVar2 = piVar2[-1] * 0x41c64e6d + 0x3039;
      piVar2 = piVar2 + 1;
      if (iVar6 <= iVar5) goto LAB_805e8560;
    }
    piVar4 = piVar2;
    do {
      *piVar4 = piVar2[-1] * 0x41c64e6d + 0x3039;
      piVar4[1] = *piVar2 * 0x41c64e6d + 0x3039;
      piVar4[2] = piVar2[1] * 0x41c64e6d + 0x3039;
      piVar1 = piVar2 + 2;
      iVar5 = iVar5 + 4;
      piVar2 = piVar2 + 4;
      piVar4[3] = *piVar1 * 0x41c64e6d + 0x3039;
      piVar4 = piVar4 + 4;
    } while (iVar5 < iVar6);
  }
LAB_805e8560:
  PTR_DAT_80916fe8 = PTR_DAT_80916ff0 + DAT_80916ffc * 4;
  PTR_DAT_80916fec = PTR_DAT_80916ff0;
  iVar6 = 0;
  if (0 < DAT_80916ff8 * 10) {
    do {
      iVar6 = iVar6 + 1;
      FUN_805e8934();
    } while (iVar6 < DAT_80916ff8 * 10);
  }
  return;
}


/* 0x805e85dc */

undefined * FUN_805e85dc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = PTR_DAT_80916ff0 + -4;
  if (DAT_80916ff4 == 0) {
    *(undefined4 *)(PTR_DAT_80916ff0 + -4) = 0;
  }
  else {
    *(int *)(PTR_DAT_80916ff0 + -4) =
         ((int)PTR_DAT_80916fec - (int)PTR_DAT_80916ff0 >> 2) * 5 + DAT_80916ff4;
  }
  if (param_3 < 8) {
    puVar1 = (undefined4 *)FUN_805e2bfc();
    FUN_805e09d0(*puVar1,s_random__not_enough_state___d_byt_806b7440,param_3);
    return (undefined *)0x0;
  }
  if (param_3 < 0x20) {
    DAT_80916ff4 = 0;
    DAT_80916ff8 = 0;
    DAT_80916ffc = 0;
  }
  else if (param_3 < 0x40) {
    DAT_80916ff4 = 1;
    DAT_80916ff8 = 7;
    DAT_80916ffc = 3;
  }
  else {
    if (param_3 < 0x80) {
      DAT_80916ff4 = 2;
      DAT_80916ff8 = 0xf;
    }
    else {
      if (param_3 < 0x100) {
        DAT_80916ff4 = 3;
        DAT_80916ff8 = 0x1f;
        DAT_80916ffc = 3;
        goto LAB_805e8714;
      }
      DAT_80916ff4 = 4;
      DAT_80916ff8 = 0x3f;
    }
    DAT_80916ffc = 1;
  }
LAB_805e8714:
  PTR_DAT_80916ff0 = (undefined *)(param_2 + 4);
  PTR_PTR_80917000 = PTR_DAT_80916ff0 + DAT_80916ff8 * 4;
  FUN_805e8420();
  if (DAT_80916ff4 == 0) {
    *(undefined4 *)(PTR_DAT_80916ff0 + -4) = 0;
  }
  else {
    *(int *)(PTR_DAT_80916ff0 + -4) =
         ((int)PTR_DAT_80916fec - (int)PTR_DAT_80916ff0 >> 2) * 5 + DAT_80916ff4;
  }
  return puVar2;
}


/* 0x805e879c */

undefined * FUN_805e879c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;

  iVar1 = *param_1 / 5;
  iVar3 = *param_1 % 5;
  puVar4 = PTR_DAT_80916ff0 + -4;
  if (DAT_80916ff4 == 0) {
    *(undefined4 *)(PTR_DAT_80916ff0 + -4) = 0;
  }
  else {
    *(int *)(PTR_DAT_80916ff0 + -4) =
         ((int)PTR_DAT_80916fec - (int)PTR_DAT_80916ff0 >> 2) * 5 + DAT_80916ff4;
  }
  if ((iVar3 < 5) && (-1 < iVar3)) {
    DAT_80916ff8 = *(int *)(&DAT_80916f40 + iVar3 * 4);
    DAT_80916ffc = *(int *)(&DAT_80916f54 + iVar3 * 4);
    DAT_80916ff4 = iVar3;
  }
  else {
    puVar2 = (undefined4 *)FUN_805e2bfc();
    FUN_805e09d0(*puVar2,s_random__state_info_corrupted__no_806b7470);
  }
  PTR_DAT_80916ff0 = (undefined *)(param_1 + 1);
  if (DAT_80916ff4 != 0) {
    iVar3 = iVar1 + DAT_80916ffc;
    if (DAT_80916ff8 == 0) {
      trap(0x1c00);
    }
    if ((DAT_80916ff8 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    PTR_DAT_80916fec = (undefined *)((int)PTR_DAT_80916ff0 + iVar1 * 4);
    PTR_DAT_80916fe8 = (undefined *)((int)PTR_DAT_80916ff0 + (iVar3 % DAT_80916ff8) * 4);
  }
  PTR_PTR_80917000 = (undefined *)((int)PTR_DAT_80916ff0 + DAT_80916ff8 * 4);
  return puVar4;
}


/* 0x805e8934 */

uint FUN_805e8934(void)

{
  uint uVar1;

  if (DAT_80916ff4 == 0) {
    uVar1 = *(int *)PTR_DAT_80916ff0 * 0x41c64e6d + 0x3039U & 0x7fffffff;
    *(uint *)PTR_DAT_80916ff0 = uVar1;
  }
  else {
    *(int *)PTR_DAT_80916fe8 = *(int *)PTR_DAT_80916fe8 + *(int *)PTR_DAT_80916fec;
    uVar1 = *(uint *)PTR_DAT_80916fe8;
    PTR_DAT_80916fe8 = PTR_DAT_80916fe8 + 4;
    uVar1 = uVar1 >> 1;
    if (PTR_DAT_80916fe8 < PTR_PTR_80917000) {
      if (PTR_DAT_80916fec + 4 < PTR_PTR_80917000) {
        PTR_DAT_80916fec = PTR_DAT_80916fec + 4;
        return uVar1;
      }
      PTR_DAT_80916fec = PTR_DAT_80916ff0;
    }
    else {
      PTR_DAT_80916fe8 = PTR_DAT_80916ff0;
      PTR_DAT_80916fec = PTR_DAT_80916fec + 4;
    }
  }
  return uVar1;
}


/* 0x805e8a20 */

undefined4 FUN_805e8a20(void)

{
  undefined4 uVar1;

  if (PTR_FUN_806c0418 == (undefined *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*(code *)PTR_FUN_806c0418)();
  }
  return uVar1;
}


/* 0x805e8a54 */

undefined4 FUN_805e8a54(void)

{
  undefined4 uVar1;

  if (DAT_80917454 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_80917454)();
  }
  return uVar1;
}


/* 0x805e8a88 */

undefined4 FUN_805e8a88(void)

{
  undefined4 uVar1;

  if (DAT_80917458 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_80917458)();
  }
  return uVar1;
}


/* 0x805e8abc */

undefined4 FUN_805e8abc(void)

{
  undefined4 uVar1;

  if (DAT_8091745c == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_8091745c)();
  }
  return uVar1;
}


/* 0x805e8af0 */

undefined4 FUN_805e8af0(void)

{
  undefined4 uVar1;

  if (DAT_80917460 == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_80917460)();
  }
  return uVar1;
}


/* 0x805e8b24 */

undefined4 FUN_805e8b24(void)

{
  undefined4 uVar1;

  if (DAT_80917464 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80917464)();
  }
  return uVar1;
}


/* 0x805e8b58 */

undefined4 FUN_805e8b58(void)

{
  undefined4 uVar1;

  if (DAT_80917468 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80917468)();
  }
  return uVar1;
}


/* 0x805e8b8c */

undefined4 FUN_805e8b8c(void)

{
  undefined4 uVar1;

  if (DAT_8091746c == (code *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (*DAT_8091746c)();
  }
  return uVar1;
}


/* 0x805e8bc0 */

undefined4 FUN_805e8bc0(void)

{
  undefined4 uVar1;

  if (DAT_80917474 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80917474)();
  }
  return uVar1;
}


/* 0x805e8bf4 */

undefined4 FUN_805e8bf4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 != -1) {
    if (DAT_80917470 == (code *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (*DAT_80917470)();
    }
  }
  return uVar1;
}


/* 0x805e8c28 */

void FUN_805e8c28(void)

{
  if (DAT_80917010 == (code *)0x0) {
    FUN_805f84d4();
  }
  else {
    (*DAT_80917010)();
  }
  return;
}


/* 0x805e8c60 */

undefined4 FUN_805e8c60(void)

{
  undefined4 uVar1;

  if (DAT_80917014 == (code *)0x0) {
    FUN_805f84f8();
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_80917014)();
  }
  return uVar1;
}


/* 0x805e8c98 */

void FUN_805e8c98(void)

{
  if ((DAT_8091701c == 0) || ((DAT_80917018 & 0x10) != 0)) {
    DAT_809174a8 = DAT_80917488;
    DAT_809174ac = DAT_8091748c;
    DAT_809174b0 = DAT_80917490;
    DAT_809174b4 = DAT_80917494;
  }
  else {
    DAT_809174ac = DAT_80917468;
    if ((DAT_80917018 & 1) == 0) {
      DAT_809174a8 = DAT_80917464;
    }
    else {
      DAT_809174a8 = 0;
    }
    if (DAT_80917020 != 0) {
      DAT_80917010 = DAT_80917478;
      DAT_80917014 = DAT_8091747c;
      DAT_80917498 = 0;
      DAT_8091749c = 0;
      DAT_809174a0 = DAT_80917480;
      DAT_809174a4 = DAT_80917484;
      DAT_809174ac = DAT_80917468;
      return;
    }
  }
  DAT_809174a4 = DAT_809174b4;
  DAT_809174a0 = DAT_809174b0;
  DAT_8091749c = DAT_809174ac;
  DAT_80917498 = DAT_809174a8;
  DAT_80917014 = 0;
  DAT_80917010 = 0;
  return;
}


/* 0x805e8de8 */

undefined4 FUN_805e8de8(undefined4 *param_1)

{
  undefined4 uVar1;

  if ((code *)*param_1 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code *)*param_1)(1);
  }
  return uVar1;
}


/* 0x805e8e10 */

undefined4 FUN_805e8e10(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 4) == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 4))(1);
  }
  return uVar1;
}


/* 0x805e8e38 */

void FUN_805e8e38(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(param_2);
  }
  return;
}


/* 0x805e8e60 */

void FUN_805e8e60(int param_1,undefined4 param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  return;
}


/* 0x805e8e90 */

undefined4 FUN_805e8e90(void)

{
  FUN_805e8f68(PTR_DAT_80917030,0x34,0,FUN_805e8edc,FUN_805e8f68,FUN_805e8fcc);
  return 0;
}


/* 0x805e8edc */

int FUN_805e8edc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;

  iVar1 = FUN_805f86c0(PTR_DAT_80917030);
  if (iVar1 != 0) {
    FUN_805e8f68(iVar1,param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}


/* 0x805e8f68 */

undefined4
FUN_805e8f68(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined *puVar1;
  undefined *puVar2;

  *(undefined4 *)(param_1 + 8) = param_2;
  puVar2 = PTR_DAT_80917584;
  puVar1 = PTR_DAT_80917030;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined **)(param_1 + 4) = puVar2;
  *(undefined4 *)(param_1 + 0x24) = param_5;
  *(undefined4 *)(param_1 + 0x28) = param_6;
  FUN_805f8768(param_1,puVar1);
  return 0;
}


/* 0x805e8fcc */

undefined4 FUN_805e8fcc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0x420002;
  return 0xffffffff;
}


/* 0x805e8ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e8ff8(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;

  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80917030) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
    bVar1 = _DAT_8091dcb8 != 0;
    param_1[0xb] = param_2;
    if ((bVar1) && (param_1[9] != 0)) {
      *(undefined4 *)(param_1[9] + 0x2c) = param_2;
    }
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x805e9070 */

undefined4 FUN_805e9070(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;

  puVar2 = (undefined *)*param_1;
  if (puVar2 == PTR_DAT_80917030) {
    param_1[0xc] = param_2;
  }
  else {
    if ((puVar2 == (undefined *)0x0) || (puVar2 != *(undefined **)(PTR_DAT_80917030 + 0x24))) {
      puVar1 = (undefined4 *)FUN_805f2470();
      *puVar1 = 0x3d0001;
      return 0xffffffff;
    }
    param_1[0xc] = param_2;
  }
  return 0;
}


/* 0x805e90cc */

undefined4 FUN_805e90cc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;

  puVar3 = (undefined *)*param_1;
  if ((puVar3 == PTR_DAT_80917030) ||
     ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
    puVar3 = (undefined *)*param_2;
    if (puVar3 == PTR_DAT_8091757c) {
      param_1[1] = param_2;
    }
    else {
      if ((puVar3 == (undefined *)0x0) || (puVar3 != *(undefined **)(PTR_DAT_8091757c + 0x24)))
      goto LAB_805e9124;
      param_1[1] = param_2;
    }
    uVar2 = 0;
  }
  else {
LAB_805e9124:
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x3d0001;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e9150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e9150(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;

  puVar1 = PTR_DAT_80917030;
  puVar4 = (undefined *)*param_1;
  if ((puVar4 == PTR_DAT_80917030) ||
     ((puVar4 != (undefined *)0x0 && (puVar4 == *(undefined **)(PTR_DAT_80917030 + 0x24))))) {
    *(undefined **)(param_2 + 4) = PTR_DAT_80917584;
    uVar3 = param_1[2];
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 8) = uVar3;
    *(undefined4 *)(param_2 + 0x1c) = param_1[7];
    uVar3 = param_1[8];
    *(undefined4 **)(param_2 + 0x24) = param_1;
    *(undefined4 *)(param_2 + 0x20) = uVar3;
    uVar3 = _DAT_8091dd20;
    uVar5 = param_1[10];
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = uVar3;
    *(undefined4 *)(param_2 + 0x28) = uVar5;
    FUN_805f8768(param_2,puVar1);
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x3d0001;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x805e9210 */

/* WARNING: Removing unreachable block (ram,0x805e928c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e9210(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((DAT_80917070 == 0) && (iVar1 = FUN_80003e5c(), 0 < iVar1)) {
    DAT_80917070 = 1;
    FUN_80604a5c(&DAT_80ae8cc0,0x14);
    _DAT_80ae8cc0 = FUN_80003e5c();
    _DAT_80ae8cc4 = 1000000000 / _DAT_80ae8cc0;
    if (_DAT_80ae8cc0 == 0) {
      trap(0x1c00);
    }
    uVar2 = 0;
    _DAT_80ae8cc8 = _DAT_8091de08;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e92c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e92c4(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  FUN_805e9210();
  if (param_1 == 0) {
    uVar2 = 0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
      param_2[1] = _DAT_80ae8cc4;
      uVar2 = 0;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805e9330 */

/* WARNING: Removing unreachable block (ram,0x805e93b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e9330(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_805e9210();
  if (param_1 == 0) {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if ((*param_2 == 0) && (iVar2 = param_2[1], iVar2 != 0)) {
      if (iVar2 == 0) {
        trap(0x1c00);
      }
      _DAT_80ae8cc0 = 1000000000 / iVar2;
      _DAT_80ae8cc4 = iVar2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0x16;
  return 0xffffffff;
}


/* 0x805e93e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e93e4(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  FUN_805e9210();
  iVar2 = _DAT_8091de08;
  if (param_1 == 0) {
    if (param_2 != (uint *)0x0) {
      if (_DAT_80ae8cc0 == 0) {
        trap(0x1c00);
      }
      *param_2 = (uint)(_DAT_8091de08 - _DAT_80ae8cc8) / _DAT_80ae8cc0;
      if (_DAT_80ae8cc0 == 0) {
        trap(0x1c00);
      }
      param_2[1] = ((uint)(iVar2 - _DAT_80ae8cc8) % _DAT_80ae8cc0) * _DAT_80ae8cc4;
      *param_2 = *param_2 + _DAT_80ae8ccc;
      uVar5 = param_2[1] + _DAT_80ae8cd0;
      param_2[1] = uVar5;
      if ((int)uVar5 < 1000000000) {
        if (-1 < (int)uVar5) {
          return 0;
        }
        uVar4 = param_2[1];
        iVar2 = 1000000000;
        uVar5 = *param_2 - 1;
      }
      else {
        uVar4 = param_2[1];
        iVar2 = -1000000000;
        uVar5 = *param_2 + 1;
      }
      *param_2 = uVar5;
      param_2[1] = uVar4 + iVar2;
      return 0;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0xe;
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x16;
  }
  *puVar1 = uVar3;
  return 0xffffffff;
}


/* 0x805e9528 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e9528(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  FUN_805e9210();
  if (((param_1 == 0) && (param_2 != (undefined4 *)0x0)) && ((uint)param_2[1] < 1000000000)) {
    uVar1 = 0;
    _DAT_80ae8cc8 = _DAT_8091de08;
    _DAT_80ae8ccc = *param_2;
    _DAT_80ae8cd0 = param_2[1];
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x16;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805e95bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_805e95bc(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_10;
  undefined4 local_c;

  FUN_805e9210();
  if (param_1 == 0) {
    FUN_805e93e4(0,&local_10);
    FUN_805f2918(PTR_s_seconds_nanosecs_freq__hz__resol_80917074);
    FUN_805f2918(PTR_s__________________________________80917078);
    FUN_805f2918(s__8_8d__9_9d__8_8d__8_8d__8_8d__8_806b7548,local_10,local_c,_DAT_80ae8cc0,
                 _DAT_80ae8cc4,_DAT_80ae8cc8,_DAT_80ae8ccc,_DAT_80ae8cd0);
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470(0);
    *puVar2 = 0x16;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805e9670 */

int * FUN_805e9670(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_50 [8];
  ushort local_48;

  iVar1 = FUN_805f5214(param_1,0,0);
  if (iVar1 != -1) {
    iVar2 = FUN_805e9794(iVar1,auStack_50);
    if (iVar2 == 0) {
      if ((local_48 & 0xf000) == 0x4000) {
        piVar3 = (int *)FUN_805f7610(0x6c,1);
        if (piVar3 != (int *)0x0) {
          *piVar3 = iVar1;
          piVar3[1] = 0;
          return piVar3;
        }
      }
      else {
        FUN_805f24e0(0x14);
      }
    }
    FUN_805f53c4(iVar1);
  }
  return (int *)0x0;
}


/* 0x805e9704 */

undefined4 * FUN_805e9704(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_805f54a4(*param_1,0x25,param_1);
  puVar2 = (undefined4 *)0x0;
  if (iVar1 == 0) {
    puVar2 = param_1 + 2;
  }
  return puVar2;
}


/* 0x805e9748 */

int FUN_805e9748(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_805f53c4(*param_1);
  if (iVar1 != -1) {
    FUN_805f84f8(param_1);
  }
  return iVar1;
}


/* 0x805e9794 */

void FUN_805e9794(undefined4 param_1,undefined4 param_2)

{
  FUN_805f54a4(param_1,0x26,param_2);
  return;
}


/* 0x805e97b4 */

uint FUN_805e97b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_805f5214(param_1,0,0);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = FUN_805e9794(iVar1,param_2);
    uVar3 = FUN_805f53c4(iVar1);
    uVar2 = uVar2 | uVar3;
  }
  return uVar2;
}


/* 0x805e9810 */

void FUN_805e9810(undefined4 param_1,undefined4 param_2)

{
  FUN_805f54a4(param_1,0x2e,param_2);
  return;
}


/* 0x805e9830 */

uint FUN_805e9830(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_805f5214(param_1,0,0);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = FUN_805e9810(iVar1,param_2);
    uVar3 = FUN_805f53c4(iVar1);
    uVar2 = uVar2 | uVar3;
  }
  return uVar2;
}


/* 0x805e988c */

undefined4 FUN_805e988c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f5214(param_1,0,0x1b6);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = FUN_805f54a4(iVar1,0x2c,param_2);
    FUN_805f53c4(iVar1);
  }
  return uVar2;
}


/* 0x805e98f0 */

int FUN_805e98f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;

  FUN_80621c94(DAT_8091715c + 0xc,0xffffffff);
  iVar1 = FUN_805f7e88(DAT_8091715c,param_1);
  if ((iVar1 == 0) && ((uint)(*(int *)(DAT_8091715c + 0x28) << 1) < DAT_8091716c)) {
    uVar4 = DAT_80917168 + 0x40U;
    if (DAT_80917168 + 0x40U <= param_1 + 0x40U) {
      uVar4 = param_1 + 0x40U;
    }
    iVar2 = FUN_805f7e88(PTR_DAT_80917584,uVar4);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_805f7988(DAT_8091715c,iVar2,uVar4);
      if (iVar1 == -1) {
        iVar1 = 0;
        FUN_805f7efc(PTR_DAT_80917584,iVar2);
      }
      else {
        iVar1 = FUN_805f7e88(DAT_8091715c,param_1);
        if (iVar1 != 0) {
          puVar3 = (undefined4 *)FUN_805f2470();
          *puVar3 = 0;
        }
      }
    }
  }
  FUN_80621a38(DAT_8091715c + 0xc);
  return iVar1;
}


/* 0x805e9a18 */

int FUN_805e9a18(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_805e98f0(param_1 * param_2);
  if (iVar1 != 0) {
    FUN_80604a5c(iVar1,param_1 * param_2);
  }
  return iVar1;
}


/* 0x805e9a64 */

void FUN_805e9a64(undefined4 param_1)

{
  FUN_805f7efc(DAT_8091715c,param_1);
  return;
}


/* 0x805e9a8c */

undefined4 FUN_805e9a8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x10);
  uVar3 = *(uint *)(iVar4 + 0x28);
  FUN_80621c94(*(undefined4 *)(param_1 + 8),0xffffffff);
  if (*(short *)(param_1 + 0xc) == 2) {
    FUN_805e9a64(*(undefined4 *)(param_1 + 0x3c));
    FUN_805ed004(param_1);
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar2 = 0x380015;
  }
  else {
    if (*(short *)(param_1 + 0xc) != 1) {
      if (*(int *)(param_1 + 0x34) != 0) {
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        iVar1 = *(uint *)(param_1 + 0x28) - *(uint *)(param_1 + 0x20);
        if (*(uint *)(param_1 + 0x20) / uVar3 == *(uint *)(param_1 + 0x28) / uVar3) {
          FUN_80604a5c(*(int *)(param_1 + 0x3c) + iVar1,uVar3 - iVar1);
        }
      }
      FUN_80621c94(*(undefined4 *)(iVar4 + 0x1c),0xffffffff);
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar2 = FUN_805edb38(param_1);
      FUN_805e9a64(*(undefined4 *)(param_1 + 0x3c));
      if (*(int *)(param_1 + 0x2c) == 0) {
        if (*(int *)(param_1 + 0x38) != 0) {
          FUN_805eb130(iVar1);
          *(byte *)(iVar1 + 0x3b) = *(byte *)(iVar1 + 0x3b) | 0x20;
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54) = 1;
        }
        iVar1 = FUN_805eb8e0(iVar4,*(undefined4 *)(iVar1 + 8));
        if (iVar1 != 0) {
          uVar2 = 0xffffffff;
        }
        iVar1 = FUN_805ece48(iVar4);
        if (iVar1 != 0) {
          uVar2 = 0xffffffff;
        }
      }
      else {
        FUN_805e9a64(iVar1);
      }
      FUN_80621a38(*(undefined4 *)(iVar4 + 0x1c));
      FUN_805ed004(param_1);
      FUN_80621a38(*(undefined4 *)(param_1 + 8));
      return uVar2;
    }
    FUN_805e9a64(*(undefined4 *)(param_1 + 0x3c));
    FUN_805ed004(param_1);
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar2 = 0x380014;
  }
  FUN_805f24e0(uVar2);
  return 0xffffffff;
}


/* 0x805e9c64 */

int FUN_805e9c64(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805ecc7c();
  iVar2 = 0xffff;
  if (*(int *)(param_1 + 0x34) != 0) {
    iVar2 = 0xfff;
  }
  iVar3 = 0;
  if ((iVar1 == iVar2) &&
     ((iVar3 = FUN_805ea250(param_1,param_2), iVar3 == 0 ||
      ((FUN_805ecce0(param_1,param_2,iVar3), (*(uint *)(param_1 + 0x7c) & 2) != 0 &&
       (iVar1 = FUN_805ece48(param_1), iVar1 != 0)))))) {
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x805e9d00 */

void FUN_805e9d00(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 != 0) {
    do {
      iVar1 = FUN_805ea854(param_1,param_2);
      FUN_805ea234(param_1,param_2);
      param_2 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}


/* 0x805e9d54 */

int FUN_805e9d54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  while ((param_2 != 0 && (iVar1 = FUN_805ea854(param_1,param_2), iVar1 == param_2 + 1))) {
    iVar2 = iVar2 + 1;
    param_2 = iVar1;
  }
  return iVar2;
}


/* 0x805e9dbc */

int FUN_805e9dbc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 != 1) {
    iVar2 = param_2 + -1;
    iVar4 = param_3;
    iVar3 = param_3;
    if (param_3 <= *(int *)(param_1 + 0x30) - param_2) {
      do {
        iVar1 = FUN_805ecc7c(param_1,iVar3 + 1);
        if (iVar1 == 0) {
          iVar2 = iVar2 + -1;
          if (iVar2 == 0) {
            return iVar4;
          }
        }
        else {
          iVar4 = iVar3 + 2;
          iVar2 = param_2;
        }
        iVar3 = iVar3 + 1;
      } while (iVar4 <= *(int *)(param_1 + 0x30) - param_2);
    }
    iVar4 = 2;
    iVar2 = 2;
    iVar3 = param_2;
    if (2 < param_3) {
      do {
        iVar1 = FUN_805ecc7c(param_1,iVar2);
        if ((iVar1 == 0) || (iVar2 == param_3)) {
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) {
            return iVar4;
          }
        }
        else {
          iVar4 = iVar2 + 1;
          iVar3 = param_2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar4 < param_3);
    }
    FUN_805f24e0(0x380012);
    param_3 = 0;
  }
  return param_3;
}


/* 0x805e9edc */

int FUN_805e9edc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 2;
  iVar5 = 0;
  if (2 < *(int *)(param_1 + 0x30)) {
    do {
      iVar4 = 0;
      for (iVar3 = iVar2;
          ((iVar1 = FUN_805ecc7c(param_1,iVar3), iVar1 == 0 || (iVar3 == param_3)) &&
          (iVar3 < *(int *)(param_1 + 0x30))); iVar3 = iVar3 + 1) {
        iVar4 = iVar4 + 1;
      }
      if (iVar5 < iVar4) {
        iVar5 = iVar4;
        iVar6 = iVar2;
      }
      iVar2 = iVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x30));
  }
  *param_2 = iVar5;
  return iVar6;
}


/* 0x805e9fc0 */

int FUN_805e9fc0(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  iVar6 = -1;
  iVar8 = 0;
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = param_2;
  if (0 < (int)param_3) {
    if ((param_3 & 1) != 0) {
      iVar1 = FUN_805ea854(iVar4);
      if (iVar1 == 0) {
        if (param_4 == 0) {
          return 0;
        }
        iVar1 = FUN_805e9c64(iVar4,param_2);
        if (iVar1 == 0) {
          return 0;
        }
        iVar7 = 1;
        iVar5 = iVar1;
        iVar6 = param_2;
        if ((*(int *)(param_1 + 0x30) != 0) && (iVar1 != param_2 + 1)) {
          *(undefined4 *)(param_1 + 0x30) = 0;
        }
      }
      iVar8 = 1;
      if ((int)param_3 < 2) goto LAB_805ea1c8;
    }
    do {
      iVar2 = FUN_805ea854(iVar4,iVar1);
      if (iVar2 == 0) {
        if (param_4 == 0) {
          return 0;
        }
        iVar2 = FUN_805e9c64(iVar4,iVar1);
        if (iVar2 == 0) {
          if (iVar5 == 0) {
            return 0;
          }
          FUN_805e9d00(iVar4,iVar5);
          if (*(int *)(iVar4 + 0x34) == 0) {
            uVar3 = 0xffff;
          }
          else {
            uVar3 = 0xfff;
          }
          FUN_805ecce0(iVar4,iVar6,uVar3);
          return 0;
        }
        if (iVar5 == 0) {
          iVar5 = iVar2;
          iVar6 = iVar1;
        }
        iVar7 = iVar7 + 1;
        if ((*(int *)(param_1 + 0x30) != 0) && (iVar2 != iVar1 + 1)) {
          *(undefined4 *)(param_1 + 0x30) = 0;
        }
      }
      iVar1 = FUN_805ea854(iVar4,iVar2);
      if (iVar1 == 0) {
        if (param_4 == 0) {
          return 0;
        }
        iVar1 = FUN_805e9c64(iVar4,iVar2);
        if (iVar1 == 0) {
          if (iVar5 == 0) {
            return 0;
          }
          FUN_805e9d00(iVar4,iVar5);
          if (*(int *)(iVar4 + 0x34) == 0) {
            uVar3 = 0xffff;
          }
          else {
            uVar3 = 0xfff;
          }
          FUN_805ecce0(iVar4,iVar6,uVar3);
          return 0;
        }
        if (iVar5 == 0) {
          iVar5 = iVar1;
          iVar6 = iVar2;
        }
        iVar7 = iVar7 + 1;
        if ((*(int *)(param_1 + 0x30) != 0) && (iVar1 != iVar2 + 1)) {
          *(undefined4 *)(param_1 + 0x30) = 0;
        }
      }
      iVar8 = iVar8 + 2;
    } while (iVar8 < (int)param_3);
  }
LAB_805ea1c8:
  if (param_5 == 0 || iVar7 < 2) {
    return iVar1;
  }
  iVar5 = FUN_805ea498(iVar4,iVar5,iVar7 + -1);
  if (iVar5 == 0) {
    return iVar1;
  }
  return 0;
}


/* 0x805ea234 */

void FUN_805ea234(undefined4 param_1,undefined4 param_2)

{
  FUN_805ecce0(param_1,param_2,0);
  return;
}


/* 0x805ea250 */

int FUN_805ea250(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  if (param_2 < 2) {
    param_2 = 2;
  }
  iVar4 = param_2;
  if (param_2 < *(int *)(param_1 + 0x30)) {
    do {
      iVar1 = FUN_805ecc7c(param_1,iVar4);
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x34) == 0) goto LAB_805ea3b8;
        uVar3 = 0xfff;
        goto LAB_805ea3c0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  iVar4 = param_2 + -1;
  if (iVar4 < 2) goto LAB_805ea474;
  uVar2 = 1U - iVar4 & 3;
  if (uVar2 != 0) {
    if (uVar2 < 3) {
      if (uVar2 < 2) {
        iVar1 = FUN_805ecc7c(param_1,iVar4);
        if (iVar1 != 0) {
          iVar4 = param_2 + -2;
          goto LAB_805ea32c;
        }
        if (*(int *)(param_1 + 0x34) != 0) {
          uVar3 = 0xfff;
          goto LAB_805ea3c0;
        }
      }
      else {
LAB_805ea32c:
        iVar1 = FUN_805ecc7c(param_1,iVar4);
        if (iVar1 != 0) {
          iVar4 = iVar4 + -1;
          goto LAB_805ea358;
        }
        if (*(int *)(param_1 + 0x34) != 0) {
          uVar3 = 0xfff;
          goto LAB_805ea3c0;
        }
      }
    }
    else {
LAB_805ea358:
      iVar1 = FUN_805ecc7c(param_1,iVar4);
      if (iVar1 != 0) {
        iVar4 = iVar4 + -1;
        if (iVar4 < 2) goto LAB_805ea474;
        goto LAB_805ea390;
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar3 = 0xfff;
        goto LAB_805ea3c0;
      }
    }
LAB_805ea3b8:
    uVar3 = 0xffff;
LAB_805ea3c0:
    FUN_805ecce0(param_1,iVar4,uVar3);
    return iVar4;
  }
LAB_805ea390:
  do {
    iVar1 = FUN_805ecc7c(param_1,iVar4);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_805ea3b8;
      uVar3 = 0xfff;
      goto LAB_805ea3c0;
    }
    iVar5 = iVar4 + -1;
    iVar1 = FUN_805ecc7c(param_1,iVar5);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar3 = 0xfff;
        goto LAB_805ea454;
      }
LAB_805ea44c:
      uVar3 = 0xffff;
LAB_805ea454:
      FUN_805ecce0(param_1,iVar5,uVar3);
      return iVar5;
    }
    iVar5 = iVar4 + -2;
    iVar1 = FUN_805ecc7c(param_1,iVar5);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar3 = 0xfff;
        goto LAB_805ea454;
      }
      goto LAB_805ea44c;
    }
    iVar5 = iVar4 + -3;
    iVar1 = FUN_805ecc7c(param_1,iVar5);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x34) != 0) {
        uVar3 = 0xfff;
        goto LAB_805ea454;
      }
      goto LAB_805ea44c;
    }
    iVar4 = iVar4 + -4;
  } while (1 < iVar4);
LAB_805ea474:
  FUN_805f24e0(0x380002);
  return 0;
}


/* 0x805ea498 */

undefined4 FUN_805ea498(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = 0;
  uVar4 = 0;
  uVar6 = *(uint *)(param_1 + 0x28);
  if (*(uint *)(param_1 + 0x28) <= DAT_80917158) {
    uVar6 = DAT_80917158;
  }
  do {
    if ((int)param_3 < 1) {
      FUN_805e9a64(iVar5);
      return 0;
    }
    iVar1 = FUN_805e9d54(param_1,param_2);
    if (iVar1 < (int)param_3) {
      uVar2 = FUN_805e9d54(param_1,param_2);
    }
    else {
      uVar2 = param_3;
    }
    if (uVar4 < uVar2 * *(int *)(param_1 + 0x28)) {
      if (iVar5 != 0) {
        FUN_805e9a64(iVar5);
      }
      uVar3 = *(uint *)(param_1 + 0x28);
      uVar4 = uVar2 * uVar3;
      if ((int)uVar6 < (int)(uVar2 * uVar3)) {
        uVar2 = uVar6 / uVar3;
        if (uVar3 == 0) {
          trap(0x1c00);
        }
        uVar4 = uVar6;
      }
      iVar5 = FUN_805e9a18(uVar4,1);
      if (iVar5 == 0) {
        return 0xffffffff;
      }
    }
    iVar1 = FUN_805ea900(param_1,param_2,uVar2,iVar5);
    param_3 = param_3 - uVar2;
    if (iVar1 != 0) {
      FUN_805e9a64(iVar5);
      return 0xffffffff;
    }
    param_2 = FUN_805ea854(param_1,param_2 + uVar2 + -1);
  } while( true );
}


/* 0x805ea618 */

uint FUN_805ea618(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = *(uint *)(iVar5 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x24) / uVar4;
  if (uVar4 == 0) {
    trap(0x1c00);
  }
  uVar7 = *(uint *)(param_1 + 0x20) / uVar4;
  if (uVar4 == 0) {
    trap(0x1c00);
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar4 == 0) {
    trap(0x1c00);
  }
  if ((uVar6 == uVar7) && (*(int *)(param_1 + 0x40) != -1)) {
    return uVar4;
  }
  iVar2 = FUN_805edb38(param_1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x50), iVar2 != 0)) {
      if (*(uint *)(iVar5 + 0x28) == 0) {
        trap(0x1c00);
      }
      if (uVar6 <= (iVar2 - 1U) / *(uint *)(iVar5 + 0x28)) goto LAB_805ea718;
    }
    if ((int)uVar7 < (int)uVar6) {
      iVar2 = *(int *)(param_1 + 0x40);
      if ((((iVar2 == -1) && (iVar2 = *(int *)(param_1 + 0x14), param_2 == 1)) &&
          (*(int *)(param_1 + 0x28) == 0)) && (iVar3 = FUN_805ea498(iVar5,iVar2,1), iVar3 != 0)) {
        return 0xffffffff;
      }
      iVar2 = FUN_805e9fc0(param_1,iVar2,uVar6 - uVar7,param_2 == 1,1);
      if (iVar2 == 0 && param_2 == 0) {
        return 0;
      }
    }
    else if (uVar6 == 0) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar2 = FUN_805e9fc0(param_1,*(undefined4 *)(param_1 + 0x14),uVar6,0,0);
    }
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  else {
LAB_805ea718:
    iVar2 = *(int *)(param_1 + 0x14) + uVar6;
  }
  if ((int)(uVar1 / uVar4) < (int)uVar6) {
    FUN_80604a5c(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar5 + 0x28));
  }
  else {
    iVar3 = FUN_805ea8b4(iVar5,iVar2,1,*(undefined4 *)(param_1 + 0x3c));
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  *(int *)(param_1 + 0x40) = iVar2;
  *(uint *)(param_1 + 0x20) = uVar6 * *(int *)(iVar5 + 0x28);
  return *(uint *)(iVar5 + 0x28);
}


/* 0x805ea854 */

uint FUN_805ea854(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = FUN_805ecc7c();
  if (*(int *)(param_1 + 0x34) == 0) {
    bVar1 = uVar2 == 0xffff;
    uVar3 = uVar2 ^ 0xfff7;
  }
  else {
    bVar1 = uVar2 == 0xfff;
    uVar3 = uVar2 ^ 0xff7;
  }
  uVar4 = 0;
  if (!bVar1 && uVar3 != 0) {
    uVar4 = uVar2;
  }
  return uVar4;
}


/* 0x805ea8b4 */

int FUN_805ea8b4(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_805eff70(param_1,(param_2 + -2) * (uint)*(byte *)(param_1 + 0x25) +
                               *(int *)(param_1 + 0x5c),param_3 * (uint)*(byte *)(param_1 + 0x25));
  return -(uint)(iVar1 != 0);
}


/* 0x805ea900 */

int FUN_805ea900(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_805f0014(param_1,(param_2 + -2) * (uint)*(byte *)(param_1 + 0x25) +
                               *(int *)(param_1 + 0x5c),param_3 * (uint)*(byte *)(param_1 + 0x25));
  return -(uint)(iVar1 != 0);
}


/* 0x805ea94c */

undefined4 FUN_805ea94c(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == (undefined1 *)0x0) {
    uVar2 = 0x380011;
  }
  else {
    iVar1 = FUN_805f0394(param_1,1);
    if ((iVar1 == 0) && (*(short *)(param_1 + 0x10) == 0)) {
      *param_2 = *(undefined1 *)(param_1 + 0x24);
      param_2[1] = *(undefined1 *)(param_1 + 0x25);
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)(param_1 + 0x54);
      param_2[4] = *(undefined1 *)(param_1 + 0x2c);
      *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0x2e);
      *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 0x44);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x7c);
      return 0;
    }
    uVar2 = 0x380001;
  }
  FUN_805f24e0(uVar2);
  return 0xffffffff;
}


/* 0x805eaa0c */

undefined4
FUN_805eaa0c(undefined1 *param_1,undefined1 param_2,char param_3,ushort param_4,byte param_5,
            short param_6,ushort param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;

  if ((((param_1 == (undefined1 *)0x0 || param_3 == '\0') ||
       ((int)((uint)param_4 << 0x10) < 1 || param_5 == 0)) || (0x40 < param_5 || param_6 == 0)) ||
     (uVar1 = 0, (int)((uint)param_7 << 0x10) < 1)) {
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  else {
    *param_1 = param_2;
    param_1[1] = param_3;
    *(ushort *)(param_1 + 2) = param_4;
    param_1[4] = param_5;
    *(short *)(param_1 + 6) = param_6;
    *(ushort *)(param_1 + 8) = param_7;
    *(undefined4 *)(param_1 + 0xc) = param_8;
    *(undefined4 *)(param_1 + 0x10) = param_9;
  }
  return uVar1;
}


/* 0x805eaac4 */

undefined4 FUN_805eaac4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 local_130;
  undefined1 local_12f;
  short local_12e;
  undefined1 local_12c;
  undefined2 local_12a;
  short local_128;
  undefined4 local_124;
  uint local_120;
  undefined1 auStack_118 [256];
  undefined1 *local_18;
  int local_14;

  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_118;
    FUN_805f5aac(param_1);
  }
  iVar1 = FUN_805f6390(param_1,&local_18);
  if (iVar1 == 0) {
    pcVar4 = s_Bad_device_name__806b7600;
LAB_805eab58:
    FUN_805f2918(pcVar4);
    return 0xffffffff;
  }
  if (local_18 != param_1) {
    *local_18 = 0;
  }
  if (*(short *)(iVar1 + 8) != DAT_80917130) {
    pcVar4 = s_Not_a_dosFs_device__806b7614;
    goto LAB_805eab58;
  }
  iVar5 = *(int *)(iVar1 + 0x20);
  iVar2 = FUN_805ea94c(iVar1,&local_130);
  if (iVar2 != 0) {
    pcVar4 = s_Cannot_get_configuration_data__806b762c;
    goto LAB_805eab58;
  }
  FUN_805f2918(s_device_name___s_806b764c,param_1);
  FUN_805f2918(s_total_number_of_sectors___u_806b766c,*(undefined4 *)(iVar5 + 0x18));
  FUN_805f2918(s_bytes_per_sector___u_806b768c,*(undefined4 *)(iVar5 + 0x1c));
  FUN_805f2918(s_media_byte__0x_x_806b76ac,local_130);
  FUN_805f2918(s___of_sectors_per_cluster___u_806b76d0,local_12f);
  FUN_805f2918(s___of_reserved_sectors___d_806b76f0,(int)local_12e);
  FUN_805f2918(s___of_FAT_tables___d_806b7710,local_12c);
  FUN_805f2918(s___of_sectors_per_FAT___u_806b7730,local_12a);
  FUN_805f2918(s_max___of_root_dir_entries___d_806b7750,(int)local_128);
  FUN_805f2918(s___of_hidden_sectors___u_806b7770,local_124);
  pcVar4 = s_false_806b77b8;
  if (*(int *)(iVar5 + 0x14) != 0) {
    pcVar4 = &DAT_806b77b0;
  }
  FUN_805f2918(s_removable_medium___s_806b7790,pcVar4);
  pcVar4 = s_not_enabled_806b77e8;
  if ((local_120 & 1) != 0) {
    pcVar4 = s_ENABLED_806b77e0;
  }
  FUN_805f2918(s_disk_change_w_out_warning___s_806b77c0,pcVar4);
  pcVar4 = s_not_enabled_806b77e8;
  if ((local_120 & 2) != 0) {
    pcVar4 = s_ENABLED_806b77e0;
  }
  FUN_805f2918(s_auto_sync_mode___s_806b77f4,pcVar4);
  pcVar4 = s_not_enabled_806b77e8;
  if ((local_120 & 4) != 0) {
    pcVar4 = s_ENABLED_806b77e0;
  }
  FUN_805f2918(s_long_file_names___s_806b7814,pcVar4);
  pcVar4 = s_not_enabled_806b77e8;
  if ((local_120 & 8) != 0) {
    pcVar4 = s_ENABLED_806b77e0;
  }
  FUN_805f2918(s_exportable_file_system___s_806b7834,pcVar4);
  pcVar4 = s_not_enabled_806b77e8;
  if ((local_120 & 0x40) != 0) {
    pcVar4 = s_ENABLED_806b77e0;
  }
  FUN_805f2918(s_lowercase_only_filenames___s_806b7854,pcVar4);
  FUN_805f2918(s_volume_mode__806b7874);
  iVar2 = *(int *)(iVar5 + 0x2c);
  if (iVar2 == 2) {
    pcVar4 = s_O_RDWR__read_write__806b7890;
  }
  else if (iVar2 == 0) {
    pcVar4 = s_O_RDONLY__read_only__806b78a8;
  }
  else {
    if (iVar2 != 1) goto LAB_805ead5c;
    pcVar4 = s_O_WRONLY__write_only__806b78c0;
  }
  FUN_805f2918(pcVar4);
LAB_805ead5c:
  uVar3 = FUN_805ee53c(iVar1);
  FUN_805f2918(s_available_space___u_bytes_806b78d8,uVar3);
  FUN_805e9edc(iVar1,&local_14,0);
  local_14 = local_14 * *(int *)(iVar1 + 0x28);
  FUN_805f2918(s_max_avail__contig_space___u_byte_806b7900);
  return 0;
}


/* 0x805eadc0 */

int FUN_805eadc0(int param_1,char *param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0x10);
  if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(), iVar2 != 0)) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0x7c) & 1) != 0) {
    FUN_805efa94(param_1);
  }
  iVar2 = FUN_805ed078();
  if (iVar2 == 0) {
    return -1;
  }
  FUN_80621c94(*(undefined4 *)(iVar2 + 8),0xffffffff);
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (*param_2 == '\0') {
    iVar3 = FUN_805f0394(param_1,0);
    if (iVar3 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) != 0) {
        FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
        iVar3 = FUN_805e9a18(0x58,1);
        if (iVar3 != 0) {
          FUN_805eb870(iVar3,s_device_raw_806b7928,2,0,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                       *(uint *)(param_1 + 0x7c) >> 6 & 1);
          *(int *)(iVar3 + 0x50) =
               (*(int *)(*(int *)(param_1 + 0x20) + 0x18) - *(int *)(param_1 + 0x5c)) *
               *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
          *(undefined4 *)(iVar2 + 0x14) = 2;
          *(int *)(iVar2 + 0x1c) = iVar3;
          *(undefined4 *)(iVar2 + 0x2c) = 1;
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x50);
          goto LAB_805eaff0;
        }
        goto LAB_805eb030;
      }
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar2);
      FUN_80621a38(*(undefined4 *)(iVar2 + 8));
      uVar5 = 0xc0005;
    }
    else {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar2);
      FUN_80621a38(*(undefined4 *)(iVar2 + 8));
      uVar5 = 0x380001;
    }
    FUN_805f24e0(uVar5);
  }
  else {
    uVar5 = FUN_805f247c(param_1);
    iVar3 = FUN_805ed724(param_1,param_2);
    if (iVar3 == -1) {
      iVar3 = FUN_805f247c(param_1);
      if (iVar3 == 0x380003) {
        FUN_805f24e0(uVar5);
        goto LAB_805eafc0;
      }
    }
    else {
LAB_805eafc0:
      iVar3 = FUN_805ed4cc(param_1,iVar2,param_2);
      if (iVar3 != 0) {
        FUN_805eb8e0(param_1,*(undefined4 *)(iVar3 + 8));
        FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
LAB_805eaff0:
        *(undefined2 *)(iVar2 + 0x18) = param_3;
        *(int *)(iVar2 + 0x10) = param_1;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0;
        *(undefined4 *)(iVar2 + 0x34) = 0;
        *(undefined4 *)(iVar2 + 0x38) = 0;
        iVar4 = FUN_805e98f0(*(undefined4 *)(param_1 + 0x28));
        *(int *)(iVar2 + 0x3c) = iVar4;
        if (iVar4 != 0) {
          *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
          *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
          if ((*(uint *)(param_1 + 0x7c) & 8) != 0) {
            FUN_805f0350(iVar3);
          }
          FUN_80621a38(*(undefined4 *)(iVar2 + 8));
          return iVar2;
        }
        if (*(int *)(iVar2 + 0x2c) == 1) {
          FUN_805e9a64(iVar3);
        }
        goto LAB_805eb030;
      }
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
LAB_805eb030:
    FUN_805ed004(iVar2);
    FUN_80621a38(*(undefined4 *)(iVar2 + 8));
  }
  return -1;
}


/* 0x805eb0a0 */

uint FUN_805eb0a0(int param_1,int param_2,uint param_3)

{
  return (param_1 + -0x7bc) * 0x200 | param_2 << 5 | param_3;
}


/* 0x805eb0b8 */

undefined4 FUN_805eb0b8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((param_1 - 0x7bcU < 0x78 && 0 < param_2) && (param_2 < 0xd && 0 < param_3)) &&
     (uVar1 = 0, param_3 < 0x20)) {
    DAT_80917170 = param_1;
    DAT_80917174 = param_2;
    DAT_80917178 = param_3;
  }
  else {
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805eb130 */

void FUN_805eb130(int param_1)

{
  undefined2 uVar1;

  if (DAT_80917188 != (code *)0x0) {
    (*DAT_80917188)(&DAT_80917170);
    DAT_80917184 = DAT_80917184 & 0xfffffffe;
  }
  uVar1 = FUN_805eb0a0(DAT_80917170,DAT_80917174,DAT_80917178);
  *(undefined2 *)(param_1 + 0x4c) = uVar1;
  uVar1 = FUN_805f01b4(DAT_8091717c,DAT_80917180,DAT_80917184);
  *(undefined2 *)(param_1 + 0x4a) = uVar1;
  return;
}


/* 0x805eb1c0 */

undefined4 FUN_805eb1c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 0x7c) & 1) != 0) {
    FUN_805efa94();
  }
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar1 = FUN_805ed724(param_1,param_2);
  if (iVar1 == 0) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = 0;
  }
  else {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805eb2bc */

int FUN_805eb2bc(undefined4 param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == 0) {
    FUN_805f24e0(0x380016);
    return 0;
  }
  iVar3 = FUN_805e9a18(0x94,1);
  if (iVar3 == 0) {
    return 0;
  }
  iVar4 = FUN_805f49f8(DAT_80917154,&LAB_805eb240,&LAB_805eb284,0);
  *(int *)(iVar3 + 0x84) = iVar4;
  if (iVar4 != 0) {
    iVar4 = FUN_805f628c(iVar3,param_1,DAT_80917130);
    if (iVar4 == 0) {
      *(int *)(iVar3 + 0x20) = param_2;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x74) = 0;
      *(undefined4 *)(iVar3 + 0x50) = 0;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      if (param_3 == (undefined1 *)0x0) {
        *(undefined4 *)(iVar3 + 0x7c) = DAT_809171ac;
      }
      else {
        if ((((param_3[1] == '\0') || (*(short *)(param_3 + 2) < 1)) ||
            (param_3[4] == 0 || 0x40 < (byte)param_3[4])) ||
           ((*(short *)(param_3 + 6) == 0 || (*(short *)(param_3 + 8) < 1)))) {
          FUN_805f634c(iVar3);
          FUN_805e9a64(iVar3);
          FUN_805f24e0(0x380011);
          return 0;
        }
        *(undefined1 *)(iVar3 + 0x25) = param_3[1];
        *(undefined2 *)(iVar3 + 0x54) = *(undefined2 *)(param_3 + 2);
        *(undefined1 *)(iVar3 + 0x2c) = param_3[4];
        *(undefined2 *)(iVar3 + 0x44) = *(undefined2 *)(param_3 + 8);
        *(undefined1 *)(iVar3 + 0x24) = *param_3;
        *(undefined2 *)(iVar3 + 0x2e) = *(undefined2 *)(param_3 + 6);
        *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(param_3 + 0xc);
        if (*(int *)(param_2 + 0x14) == 0) {
          *(uint *)(iVar3 + 0x7c) = *(uint *)(iVar3 + 0x7c) & 0xfffffffe;
        }
        else {
          *(uint *)(iVar3 + 0x7c) = *(uint *)(iVar3 + 0x7c) | *(uint *)(param_3 + 0x10) & 1;
        }
        uVar6 = *(uint *)(iVar3 + 0x7c);
        uVar5 = uVar6 | 2;
        if ((uVar6 & 1) == 0) {
          uVar5 = uVar6 | *(uint *)(param_3 + 0x10) & 2;
        }
        *(uint *)(iVar3 + 0x7c) = uVar5;
        uVar5 = *(uint *)(iVar3 + 0x7c) | *(uint *)(param_3 + 0x10) & 4;
        *(uint *)(iVar3 + 0x7c) = uVar5;
        uVar5 = uVar5 | *(uint *)(param_3 + 0x10) & 8;
        *(uint *)(iVar3 + 0x7c) = uVar5;
        *(uint *)(iVar3 + 0x7c) = uVar5 | *(uint *)(param_3 + 0x10) & 0x40;
      }
      if ((*(int *)(param_2 + 0x1c) != 0) && (*(char *)(iVar3 + 0x25) != '\0')) {
        FUN_805f0464(iVar3);
      }
      iVar4 = FUN_805e9a18(0x58,1);
      *(int *)(iVar3 + 0x50) = iVar4;
      if (iVar4 != 0) {
        *(undefined1 *)(iVar4 + 0x3b) = 0x10;
        if ((param_3 == (undefined1 *)0x0) &&
           ((iVar4 = FUN_805f0394(iVar3,1), iVar4 != 0 || (*(short *)(iVar3 + 0x10) != 0)))) {
          FUN_805f634c(iVar3);
          FUN_805e9a64(*(undefined4 *)(iVar3 + 0x50));
          FUN_805e9a64(iVar3);
          FUN_805f24e0(0x380001);
          return 0;
        }
        iVar4 = FUN_80611ff8(DAT_8091713c);
        *(int *)(iVar3 + 0x1c) = iVar4;
        uVar2 = DAT_80917150;
        uVar1 = DAT_8091714c;
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined4 *)(iVar3 + 0x88) = DAT_80917148;
        *(undefined4 *)(iVar3 + 0x8c) = uVar1;
        *(undefined4 *)(iVar3 + 0x90) = uVar2;
        return iVar3;
      }
      FUN_805f634c(iVar3);
    }
    FUN_805e9a64(iVar3);
  }
  return 0;
}


/* 0x805eb5b0 */

undefined4 FUN_805eb5b0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xffffffb0) == 0) {
    DAT_809171ac = param_1 & 0x4b;
    uVar1 = 0;
  }
  else {
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805eb5f4 */

int FUN_805eb5f4(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = FUN_805ed078();
  if (iVar2 != 0) {
    FUN_80621c94(*(undefined4 *)(iVar2 + 8),0xffffffff);
    FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    iVar3 = FUN_805ec17c(param_1,param_2,1);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x1c) = iVar3;
      uVar1 = *(ushort *)(iVar3 + 0x4e);
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 1;
      *(undefined2 *)(iVar2 + 0x18) = 0;
      *(int *)(iVar2 + 0x10) = param_1;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(uint *)(iVar2 + 0x14) = (uint)uVar1;
      uVar4 = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x28) = uVar4;
      iVar5 = FUN_805e98f0(*(undefined4 *)(param_1 + 0x28));
      *(int *)(iVar2 + 0x3c) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x44) = 0xffffffff;
        FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
        FUN_80621a38(*(undefined4 *)(iVar2 + 8));
        if ((*(uint *)(param_1 + 0x7c) & 8) == 0) {
          return iVar2;
        }
        FUN_805f0350(iVar3);
        return iVar2;
      }
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    FUN_805ed004(iVar2);
    FUN_80621a38(*(undefined4 *)(iVar2 + 8));
  }
  return -1;
}


/* 0x805eb710 */

int FUN_805eb710(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if ((*(byte *)(param_3 + 0x3b) & 1) != 0) {
    FUN_805f24e0(0x38000c);
    return -1;
  }
  *(int *)(param_2 + 8) = param_3;
  if (param_3 == *(int *)(param_1 + 0x50)) {
    if ((uint)*(ushort *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x48)) {
      FUN_805f24e0(0x38000d);
      return -1;
    }
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) + 1;
    if (*(int *)(param_3 + 0xc) == 0) {
      *(int *)(param_3 + 0xc) = param_2;
      *(undefined4 *)(param_3 + 0x54) = 1;
      iVar2 = FUN_805f4bd8(*(undefined4 *)(param_1 + 0x84),param_2);
      return -(uint)(iVar2 == -1);
    }
  }
  iVar2 = 0;
  for (iVar1 = *(int *)(param_3 + 0xc); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) != -0x1b));
      iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar1;
  }
  if (iVar2 == 0) {
    *(int *)(param_3 + 0xc) = param_2;
  }
  else {
    *(int *)(iVar2 + 4) = param_2;
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(iVar1 + 4);
    iVar2 = FUN_805f4d48(*(undefined4 *)(param_1 + 0x84),iVar1);
    if (iVar2 == -1) {
      return -1;
    }
    FUN_805e9a64(iVar1);
  }
  iVar2 = FUN_805f4bd8(*(undefined4 *)(param_1 + 0x84),param_2);
  if (iVar2 == -1) {
    iVar2 = -1;
  }
  else {
    *(undefined4 *)(param_3 + 0x54) = 1;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805eb870 */

undefined4
FUN_805eb870(int param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805eef14(param_2,param_1 + 0x10,param_1 + 0x38,param_5,param_6);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    *(undefined2 *)(param_1 + 0x4e) = param_3;
    *(undefined1 *)(param_1 + 0x3b) = param_4;
    FUN_805eb130();
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805eb8e0 */

undefined4 FUN_805eb8e0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_4c;
  int local_44;

  uVar7 = 0;
  uVar11 = 0;
  uVar10 = 0;
  uVar8 = 0;
  bVar3 = true;
  local_4c = 0;
  bVar1 = param_2 == 0;
  local_44 = 0;
  if (bVar1) {
    param_2 = *(int *)(param_1 + 0x50);
  }
  bVar2 = *(int *)(param_2 + 8) != 0;
  if (*(int *)(param_2 + 0x54) == 0) {
    if (!bVar1) {
      return 0;
    }
  }
  else {
    if (bVar2) {
      uVar8 = *(uint *)(param_1 + 0x28);
      uVar7 = FUN_805e9a18(uVar8,1);
      if (uVar7 == 0) {
        return 0xffffffff;
      }
      uVar10 = (uint)*(ushort *)(param_2 + 0x4e);
    }
    else {
      uVar6 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c);
      iVar9 = (uint)*(ushort *)(param_1 + 0x44) << 6;
      if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
        iVar9 = (uint)*(ushort *)(param_1 + 0x44) << 5;
      }
      uVar11 = ((iVar9 + uVar6) - 1) / uVar6;
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      uVar7 = FUN_805e9a18(uVar11 * uVar6,1);
      uVar8 = uVar11 * uVar6;
      if (uVar7 == 0) {
        uVar11 = 1;
        uVar7 = FUN_805e9a18(uVar6,1);
        uVar8 = uVar6;
        if (uVar7 == 0) {
          return 0xffffffff;
        }
      }
      local_44 = *(int *)(param_1 + 0x4c);
    }
    local_4c = (uVar7 + uVar8) - 1;
  }
  uVar6 = uVar7;
  for (iVar9 = *(int *)(param_2 + 0xc); (iVar9 != 0 && (*(char *)(iVar9 + 0x10) != '\0'));
      iVar9 = *(int *)(iVar9 + 4)) {
    if ((bVar1) &&
       (((((*(byte *)(iVar9 + 0x3b) & 0x10) != 0 &&
          (iVar4 = FUN_805e5520(iVar9 + 0x10,PTR_s___809171b0,
                                -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar4 != 0))
         && (iVar4 = FUN_805e5520(iVar9 + 0x10,PTR_s____809171b4,
                                  -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar4 != 0))
        && ((*(char *)(iVar9 + 0x10) != -0x1b && (iVar4 = FUN_805eb8e0(param_1,iVar9), iVar4 != 0)))
        ))) {
      if (uVar7 == 0) {
        return 0xffffffff;
      }
      goto LAB_805ebc54;
    }
    uVar5 = uVar10;
    if (*(int *)(param_2 + 0x54) != 0) {
      FUN_805eca28(iVar9,uVar6,*(uint *)(param_1 + 0x7c) >> 2 & 1);
      bVar3 = false;
      if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
        uVar6 = uVar6 + 0x20;
      }
      else {
        uVar6 = uVar6 + 0x40;
      }
      if (local_4c < uVar6) {
        if (bVar2) {
          iVar4 = FUN_805ea900(param_1,uVar10,1,uVar7);
          if ((iVar4 != 0) ||
             (((uVar5 = FUN_805ea854(param_1,uVar10), uVar5 == 0 && (*(int *)(iVar9 + 4) != 0)) &&
              (uVar5 = FUN_805e9c64(param_1,uVar10), uVar5 == 0)))) goto LAB_805ebc54;
        }
        else {
          iVar4 = FUN_805f0014(param_1,local_44,uVar11,uVar7);
          if (iVar4 != 0) goto LAB_805ebc54;
          local_44 = local_44 + uVar11;
          if (uVar11 != 1) {
            *(undefined4 *)(param_2 + 0x54) = 0;
          }
        }
        FUN_80604a5c(uVar7,uVar8);
        bVar3 = true;
        uVar6 = uVar7;
      }
    }
    uVar10 = uVar5;
  }
  if (*(int *)(param_2 + 0x54) != 0 && !bVar3) {
    if (bVar2) {
      if (uVar10 == 0) goto LAB_805ebc64;
      iVar9 = FUN_805ea900(param_1,uVar10,1,uVar7);
    }
    else {
      iVar9 = FUN_805f0014(param_1,local_44,uVar11,uVar7);
    }
    if (iVar9 != 0) {
LAB_805ebc54:
      FUN_805e9a64(uVar7);
      return 0xffffffff;
    }
  }
LAB_805ebc64:
  if (uVar7 == 0) {
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  else {
    FUN_805e9a64(uVar7);
    *(undefined4 *)(param_2 + 0x54) = 0;
  }
  return 0;
}


/* 0x805ebcac */

undefined4 FUN_805ebcac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_2 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (((((*(byte *)(iVar1 + 0x3b) & 0x10) != 0) &&
         (iVar2 = FUN_805e5520(iVar1 + 0x10,PTR_s___809171b0,
                               -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar2 != 0)) &&
        (iVar2 = FUN_805e5520(iVar1 + 0x10,PTR_s____809171b4,
                              -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar2 != 0)) &&
       ((*(char *)(iVar1 + 0x10) != -0x1b && (iVar2 = FUN_805ebcac(param_1,iVar1), iVar2 != 0))))
    break;
    iVar3 = *(int *)(iVar1 + 4);
    iVar2 = FUN_805f4d48(*(undefined4 *)(param_1 + 0x84),iVar1);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    FUN_805e9a64(iVar1);
    iVar1 = iVar3;
  }
  return 0xffffffff;
}


/* 0x805ebda0 */

undefined4 FUN_805ebda0(int param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar7 = 0;
  iVar8 = 0;
  bVar2 = *(int *)(param_2 + 8) != 0;
  if (bVar2) {
    pcVar3 = (char *)FUN_805e9a18(*(undefined4 *)(param_1 + 0x28),1);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    uVar7 = (uint)*(ushort *)(param_2 + 0x4e);
    iVar4 = FUN_805ea8b4(param_1,uVar7,1,pcVar3);
  }
  else {
    iVar8 = FUN_805f4bd8(*(undefined4 *)(param_1 + 0x84));
    if (iVar8 == -1) {
      return 0xffffffff;
    }
    pcVar3 = (char *)FUN_805e9a18(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c),1);
    if (pcVar3 == (char *)0x0) {
      return 0xffffffff;
    }
    iVar8 = *(int *)(param_1 + 0x4c);
    iVar4 = FUN_805eff70(param_1,iVar8,1,pcVar3);
  }
  if (iVar4 != 0) {
LAB_805ebfe8:
    FUN_805e9a64(pcVar3);
    return 0xffffffff;
  }
  cVar1 = *pcVar3;
  uVar9 = 0;
  iVar4 = 0;
  pcVar6 = pcVar3;
  do {
    if (cVar1 == '\0') {
LAB_805ec140:
      FUN_805e9a64(pcVar3);
      return 0;
    }
    iVar5 = FUN_805e9a18(0x58,1);
    if (iVar5 == 0) goto LAB_805ebfe8;
    FUN_805ec8d4(pcVar6,iVar5,*(uint *)(param_1 + 0x7c) >> 2 & 1);
    if (iVar4 == 0) {
      *(int *)(param_2 + 0xc) = iVar5;
    }
    else {
      *(int *)(iVar4 + 4) = iVar5;
    }
    *(int *)(iVar5 + 8) = param_2;
    iVar4 = FUN_805f4bd8(*(undefined4 *)(param_1 + 0x84),iVar5);
    if (iVar4 == -1) {
      return 0xffffffff;
    }
    if ((*(uint *)(param_1 + 0x7c) & 1) != 0) {
      FUN_80621c94(DAT_809171a4,0xffffffff);
      iVar4 = FUN_806067e4(&DAT_8091718c);
      while (iVar4 != 0) {
        if (((*(uint *)(iVar4 + 0x14) == (uint)*(ushort *)(iVar5 + 0x4e)) &&
            (*(int *)(iVar4 + 0x10) == param_1)) && (*(int *)(iVar4 + 0x2c) == 0)) {
          *(int *)(iVar4 + 0x1c) = iVar5;
        }
        iVar4 = FUN_8060686c();
      }
      FUN_80621a38(DAT_809171a4);
    }
    iVar4 = FUN_805e5520(iVar5 + 0x10,PTR_s___809171b0,
                         -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
    if ((iVar4 == 0) ||
       (iVar4 = FUN_805e5520(iVar5 + 0x10,PTR_s____809171b4,
                             -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar4 == 0)) {
      iVar4 = FUN_805e5520(iVar5 + 0x10,PTR_s___809171b0,
                           -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
      if (iVar4 == 0) {
        *(int *)(iVar5 + 8) = param_2;
        *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      }
      else {
        iVar4 = FUN_805e5520(iVar5 + 0x10,PTR_s____809171b4,
                             -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
        if (iVar4 == 0) {
          *(int *)(iVar5 + 8) = param_2;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(*(int *)(param_2 + 8) + 0xc);
        }
      }
    }
    else if ((((*(byte *)(iVar5 + 0x3b) & 0x10) != 0) && (*(char *)(iVar5 + 0x10) != -0x1b)) &&
            (iVar4 = FUN_805ebda0(param_1,iVar5), iVar4 != 0)) goto LAB_805ebfe8;
    if ((*(uint *)(param_1 + 0x7c) & 4) == 0) {
      pcVar6 = pcVar6 + 0x20;
    }
    else {
      pcVar6 = pcVar6 + 0x40;
    }
    if (bVar2) {
      if (*(uint *)(param_1 + 0x28) <= (uint)((int)pcVar6 - (int)pcVar3)) {
        uVar7 = FUN_805ea854(param_1,uVar7);
        if (uVar7 != 0) {
          iVar4 = FUN_805ea8b4(param_1,uVar7,1,pcVar3);
          goto LAB_805ec12c;
        }
        goto LAB_805ec140;
      }
    }
    else {
      uVar9 = uVar9 + 1;
      if (*(ushort *)(param_1 + 0x44) <= uVar9) goto LAB_805ec140;
      if (*pcVar6 != -0x1b) {
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
      }
      if (*(uint *)(*(int *)(param_1 + 0x20) + 0x1c) <= (uint)((int)pcVar6 - (int)pcVar3)) {
        iVar8 = iVar8 + 1;
        iVar4 = FUN_805eff70(param_1,iVar8,1,pcVar3);
LAB_805ec12c:
        pcVar6 = pcVar3;
        if (iVar4 != 0) goto LAB_805ebfe8;
      }
    }
    cVar1 = *pcVar6;
    iVar4 = iVar5;
  } while( true );
}


/* 0x805ec17c */

uint FUN_805ec17c(uint param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_250 [256];
  char local_150 [256];
  undefined1 auStack_50 [40];
  uint local_28 [2];

  if (*param_2 == '\0') {
    uVar8 = 0xc0000;
  }
  else {
    if (param_3 == 0) {
      iVar1 = FUN_805f599c(param_2,local_28,auStack_250);
      if (iVar1 != 0) {
        return 0;
      }
      if (local_28[0] != param_1) {
        uVar8 = 0x38000b;
        goto LAB_805ec3bc;
      }
    }
    else {
      FUN_805e52d0(auStack_250);
    }
    iVar1 = FUN_805f0394(param_1,1);
    if ((iVar1 != 0) || (*(short *)(param_1 + 0x10) != 0)) {
      uVar8 = 0x380001;
      goto LAB_805ec3bc;
    }
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) {
      uVar8 = 0xc0005;
      goto LAB_805ec3bc;
    }
    FUN_805f88dc(auStack_250);
    FUN_805f8f78(auStack_250,local_150,auStack_50);
    if (local_150[0] == '\0') {
      iVar1 = *(int *)(param_1 + 0x50);
      uVar8 = param_1;
    }
    else {
      iVar1 = FUN_805eda1c(param_1,local_150);
      if (iVar1 == 0) {
        uVar8 = 0x380003;
        goto LAB_805ec3bc;
      }
      uVar8 = 0x38000a;
      if ((*(byte *)(iVar1 + 0x3b) & 0x10) == 0) goto LAB_805ec3bc;
    }
    uVar2 = FUN_805f247c(uVar8);
    iVar3 = FUN_805ecb6c(param_1,auStack_50,iVar1);
    if (iVar3 != 0) {
      uVar8 = 0x380006;
      goto LAB_805ec3bc;
    }
    FUN_805f24e0(uVar2);
    iVar3 = FUN_805ea250(param_1,0);
    if (iVar3 == 0) {
      return 0;
    }
    uVar8 = FUN_805e9a18(0x58,1);
    if (uVar8 == 0) {
      FUN_805ea234(param_1,iVar3);
      return 0;
    }
    uVar4 = FUN_805e9a18(0x58,1);
    if (uVar4 == 0) {
      FUN_805ea234(param_1,iVar3);
      uVar7 = uVar8;
LAB_805ec4b0:
      FUN_805e9a64(uVar7);
      return 0;
    }
    uVar5 = FUN_805e9a18(0x58,1);
    uVar7 = uVar4;
    if (uVar5 == 0) {
      FUN_805ea234(param_1,iVar3);
      FUN_805e9a64(uVar8);
      goto LAB_805ec4b0;
    }
    iVar6 = FUN_805eb870(uVar8,auStack_50,iVar3,0x10,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                         *(uint *)(param_1 + 0x7c) >> 6 & 1);
    if (iVar6 == 0) {
      *(uint *)(uVar8 + 0xc) = uVar4;
      iVar6 = FUN_805eb710(param_1,uVar8,iVar1);
      if (iVar6 == 0) {
        FUN_805eb870(uVar4,&DAT_806b7934,iVar3,0x10,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                     *(uint *)(param_1 + 0x7c) >> 6 & 1);
        *(uint *)(uVar4 + 0xc) = uVar4;
        iVar3 = FUN_805eb710(param_1,uVar4,uVar8);
        if (iVar3 == 0) {
          FUN_805eb870(uVar5,&DAT_806b7938,*(undefined2 *)(iVar1 + 0x4e),0x10,
                       *(uint *)(param_1 + 0x7c) >> 2 & 1,*(uint *)(param_1 + 0x7c) >> 6 & 1);
          *(undefined4 *)(uVar5 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
          iVar3 = FUN_805eb710(param_1,uVar5,uVar8);
          uVar7 = uVar5;
          if (iVar3 == 0) {
            if ((*(uint *)(param_1 + 0x7c) & 8) != 0) {
              uVar7 = FUN_805f1870(param_1);
              *(uint *)(uVar8 + 0x3c) = uVar7 & 0xffff;
              *(uint *)(uVar4 + 0x3c) = uVar7 & 0xffff;
              *(uint *)(uVar5 + 0x3c) = (uint)*(ushort *)(*(int *)(uVar8 + 8) + 0x3e);
            }
            iVar3 = FUN_805eb8e0(param_1,uVar8);
            if (iVar3 != 0) {
              return 0;
            }
            iVar1 = FUN_805eb8e0(param_1,iVar1);
            if (iVar1 == 0) {
              iVar1 = FUN_805ece48(param_1);
              return uVar8 & -(uint)(iVar1 == 0);
            }
            return 0;
          }
        }
      }
      else {
        FUN_805ea234(param_1,iVar3);
        FUN_805e9a64(uVar8);
        FUN_805e9a64(uVar4);
        uVar7 = uVar5;
      }
      goto LAB_805ec4b0;
    }
    FUN_805ea234(param_1,iVar3);
    FUN_805e9a64(uVar8);
    FUN_805e9a64(uVar4);
    FUN_805e9a64(uVar5);
    uVar8 = 0x380000;
  }
  uVar8 = uVar8 | 7;
LAB_805ec3bc:
  FUN_805f24e0(uVar8);
  return 0;
}


/* 0x805ec554 */

undefined4 FUN_805ec554(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char local_60 [64];

  iVar6 = *(int *)(param_1 + 0x10);
  FUN_80621c94(*(undefined4 *)(iVar6 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(iVar6,1);
  if ((iVar1 != 0) || (*(short *)(iVar6 + 0x10) != 0)) {
    FUN_80621a38(*(undefined4 *)(iVar6 + 0x1c));
    uVar4 = 0x380001;
LAB_805ec778:
    FUN_805f24e0(uVar4);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar1 = *(int *)(iVar6 + 0x50);
  }
  if (*(short *)(iVar1 + 0x4e) == 0) {
    iVar1 = *(int *)(param_2 + 4);
    if (iVar1 < (int)(uint)*(ushort *)(iVar6 + 0x44)) {
      iVar7 = *(int *)(iVar6 + 0x4c);
      uVar3 = *(uint *)(*(int *)(iVar6 + 0x20) + 0x1c);
      uVar8 = uVar3 >> 6;
      if ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
        uVar8 = uVar3 >> 5;
      }
      for (; (int)uVar8 <= iVar1; iVar1 = iVar1 - uVar8) {
        iVar7 = iVar7 + 1;
      }
      if ((iVar7 != *(int *)(param_1 + 0x44)) || (*(int *)(param_2 + 4) == 0)) {
        iVar2 = FUN_805eff70(iVar6,iVar7,1,*(undefined4 *)(param_1 + 0x3c));
        if (iVar2 != 0) goto LAB_805ec864;
        *(int *)(param_1 + 0x44) = iVar7;
      }
      iVar2 = iVar1 << 6;
      if ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
        iVar2 = iVar1 << 5;
      }
      pcVar5 = (char *)(*(int *)(param_1 + 0x3c) + iVar2);
      while ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
        if ((*pcVar5 != -0x1b) && ((pcVar5[0xb] & 8U) == 0)) goto LAB_805ec72c;
LAB_805ec69c:
        if ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
          pcVar5 = pcVar5 + 0x20;
        }
        else {
          pcVar5 = pcVar5 + 0x40;
        }
        iVar2 = *(int *)(param_2 + 4) + 1;
        *(int *)(param_2 + 4) = iVar2;
        iVar1 = iVar1 + 1;
        if ((int)(uint)*(ushort *)(iVar6 + 0x44) <= iVar2) goto LAB_805ec864;
        if ((int)uVar8 <= iVar1) {
          iVar7 = iVar7 + 1;
          iVar2 = FUN_805eff70(iVar6,iVar7,1,*(undefined4 *)(param_1 + 0x3c));
          iVar1 = 0;
          if (iVar2 != 0) goto LAB_805ec864;
          pcVar5 = *(char **)(param_1 + 0x3c);
          *(int *)(param_1 + 0x44) = iVar7;
        }
      }
      if ((*pcVar5 == -0x1b) || ((pcVar5[0x35] & 8U) != 0)) goto LAB_805ec69c;
LAB_805ec72c:
      if (*pcVar5 != '\0') {
        FUN_805ef398(pcVar5,param_2 + 8,*(uint *)(iVar6 + 0x7c) >> 2 & 1);
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
        goto LAB_805ec8a4;
      }
    }
  }
  else {
    if ((*(byte *)(iVar1 + 0x3b) & 0x10) == 0) {
      FUN_80621a38(*(undefined4 *)(iVar6 + 0x1c));
      uVar4 = 0x38000a;
      goto LAB_805ec778;
    }
    if (*(int *)(param_2 + 4) == 0) {
      iVar1 = FUN_805eb8e0(iVar6);
      if (iVar1 != 0) goto LAB_805ec864;
      iVar1 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x28) = 0;
      while (iVar1 != 0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + *(int *)(iVar6 + 0x28);
        iVar1 = FUN_805ea854(iVar6);
      }
      FUN_805f00b8(param_1,0);
      *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    }
    iVar1 = *(int *)(param_2 + 4);
    while( true ) {
      iVar7 = iVar1 << 6;
      if ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
        iVar7 = iVar1 << 5;
      }
      iVar7 = FUN_805f00b8(param_1,iVar7);
      if (iVar7 == -1) break;
      uVar4 = 0x20;
      if ((*(uint *)(iVar6 + 0x7c) & 4) != 0) {
        uVar4 = 0x40;
      }
      iVar7 = FUN_805edb90(param_1,local_60,uVar4);
      if ((*(uint *)(iVar6 + 0x7c) & 4) == 0) {
        if (iVar7 != 0x20) break;
      }
      else if (iVar7 != 0x40) break;
      if (local_60[0] == '\0') break;
      iVar1 = iVar1 + 1;
      if (local_60[0] != -0x1b) {
        FUN_805ef398(local_60,param_2 + 8,*(uint *)(iVar6 + 0x7c) >> 2 & 1);
        *(int *)(param_2 + 4) = iVar1;
LAB_805ec8a4:
        FUN_80621a38(*(undefined4 *)(iVar6 + 0x1c));
        return 0;
      }
    }
  }
LAB_805ec864:
  FUN_80621a38(*(undefined4 *)(iVar6 + 0x1c));
  return 0xffffffff;
}


/* 0x805ec8d4 */

void FUN_805ec8d4(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_3 == 0) {
    FUN_805e5570(param_2 + 0x10,param_1,8);
    FUN_805e5570(param_2 + 0x38,param_1 + 8,3);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = *(undefined2 *)(param_1 + 0x14);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x40) = uVar3;
    *(undefined2 *)(param_2 + 0x44) = uVar2;
    *(undefined1 *)(param_2 + 0x3b) = *(undefined1 *)(param_1 + 0xb);
    FUN_8060482c(param_1 + 0x16,param_2 + 0x4a,2);
    FUN_8060482c(param_1 + 0x18,param_2 + 0x4c,2);
    FUN_8060482c(param_1 + 0x1a,param_2 + 0x4e,2);
    FUN_8060482c(param_1 + 0x1e,param_2 + 0x50,2);
    param_1 = param_1 + 0x1c;
  }
  else {
    FUN_805e5570(param_2 + 0x10,param_1,0x28);
    FUN_805e5570(param_2 + 0x38,&DAT_806b793c,3);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar1 = *(undefined1 *)(param_1 + 0x34);
    *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_2 + 0x40) = uVar3;
    *(undefined4 *)(param_2 + 0x44) = uVar4;
    *(undefined1 *)(param_2 + 0x48) = uVar1;
    *(undefined1 *)(param_2 + 0x3b) = *(undefined1 *)(param_1 + 0x35);
    FUN_8060482c(param_1 + 0x36,param_2 + 0x4a,2);
    FUN_8060482c(param_1 + 0x38,param_2 + 0x4c,2);
    FUN_8060482c(param_1 + 0x3a,param_2 + 0x4e,2);
    FUN_8060482c(param_1 + 0x3e,param_2 + 0x50,2);
    param_1 = param_1 + 0x3c;
  }
  FUN_8060482c(param_1,param_2 + 0x52,2);
  return;
}


/* 0x805eca28 */

void FUN_805eca28(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_3 == 0) {
    FUN_805e5570(param_2,param_1 + 0x10,8);
    FUN_805e5570(param_2 + 8,param_1 + 0x38,3);
    *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(param_1 + 0x3b);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar2 = *(undefined2 *)(param_1 + 0x44);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_2 + 0x10) = uVar3;
    *(undefined2 *)(param_2 + 0x14) = uVar2;
    FUN_8060482c(param_1 + 0x4a,param_2 + 0x16,2);
    FUN_8060482c(param_1 + 0x4c,param_2 + 0x18,2);
    FUN_8060482c(param_1 + 0x4e,param_2 + 0x1a,2);
    FUN_8060482c(param_1 + 0x52,param_2 + 0x1c,2);
    param_2 = param_2 + 0x1e;
  }
  else {
    FUN_805e5570(param_2,param_1 + 0x10,0x28);
    uVar3 = *(undefined4 *)(param_1 + 0x40);
    uVar4 = *(undefined4 *)(param_1 + 0x44);
    uVar1 = *(undefined1 *)(param_1 + 0x48);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_2 + 0x2c) = uVar3;
    *(undefined4 *)(param_2 + 0x30) = uVar4;
    *(undefined1 *)(param_2 + 0x34) = uVar1;
    *(undefined1 *)(param_2 + 0x35) = *(undefined1 *)(param_1 + 0x3b);
    FUN_8060482c(param_1 + 0x4a,param_2 + 0x36,2);
    FUN_8060482c(param_1 + 0x4c,param_2 + 0x38,2);
    FUN_8060482c(param_1 + 0x4e,param_2 + 0x3a,2);
    FUN_8060482c(param_1 + 0x52,param_2 + 0x3c,2);
    param_2 = param_2 + 0x3e;
  }
  FUN_8060482c(param_1 + 0x50,param_2,2);
  return;
}


/* 0x805ecb6c */

int FUN_805ecb6c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [40];
  undefined1 auStack_18 [8];

  iVar1 = thunk_FUN_805e5124(param_2,&DAT_806b7934);
  if (iVar1 == 0) {
    return param_3;
  }
  iVar1 = FUN_805eef14(param_2,auStack_40,auStack_18,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                       *(uint *)(param_1 + 0x7c) >> 6 & 1);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_3 == 0) {
    param_3 = *(int *)(param_1 + 0x50);
  }
  iVar1 = *(int *)(param_3 + 0xc);
  if (iVar1 == 0) {
    if (param_3 != *(int *)(param_1 + 0x50)) {
      uVar3 = 0x38000a;
      goto LAB_805ecc58;
    }
  }
  else {
    do {
      iVar2 = FUN_806046d0(iVar1 + 0x10,auStack_40,
                           -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
      if ((iVar2 == 0) && (iVar2 = FUN_806046d0(iVar1 + 0x38,auStack_18,3), iVar2 == 0)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + 4);
    } while (iVar1 != 0);
  }
  uVar3 = 0x380003;
LAB_805ecc58:
  FUN_805f24e0(uVar3);
  return 0;
}


/* 0x805ecc7c */

ushort FUN_805ecc7c(int param_1,uint param_2)

{
  undefined1 *puVar1;
  ushort uVar2;

  if (*(int *)(param_1 + 0x34) == 0) {
    puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3c) + param_2 * 2);
    uVar2 = CONCAT11(puVar1[1],*puVar1);
  }
  else {
    puVar1 = (undefined1 *)(*(int *)(param_1 + 0x3c) + param_2 + (int)param_2 / 2);
    uVar2 = CONCAT11(puVar1[1],*puVar1);
    if ((param_2 & 1) == 0) {
      uVar2 = uVar2 & 0xfff;
    }
    else {
      uVar2 = uVar2 >> 4;
    }
  }
  return uVar2;
}


/* 0x805ecce0 */

void FUN_805ecce0(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x3c);
  iVar2 = FUN_805ecc7c();
  bVar1 = (byte)((uint)param_3 >> 8);
  if (*(int *)(param_1 + 0x34) == 0) {
    uVar5 = param_2 * 2;
    pbVar4 = (byte *)(iVar6 + uVar5);
    *pbVar4 = (byte)param_3;
    pbVar4[1] = bVar1;
  }
  else {
    uVar5 = param_2 + (int)param_2 / 2;
    pbVar4 = (byte *)(iVar6 + uVar5);
    if ((param_2 & 1) == 0) {
      *pbVar4 = (byte)param_3;
      pbVar4[1] = pbVar4[1] & 0xf0 | bVar1 & 0xf;
    }
    else {
      pbVar4[1] = (byte)(param_3 >> 4);
      *pbVar4 = *pbVar4 & 0xf | (byte)(param_3 << 4);
    }
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c);
  uVar7 = uVar5 / uVar3;
  if (uVar3 == 0) {
    trap(0x1c00);
  }
  *(undefined1 *)(*(int *)(param_1 + 0x80) + uVar7) = 1;
  uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c);
  if (uVar3 == 0) {
    trap(0x1c00);
  }
  if ((uVar5 + 1) % uVar3 == 0) {
    *(undefined1 *)(uVar7 + *(int *)(param_1 + 0x80) + 1) = 1;
  }
  *(undefined4 *)(param_1 + 0x38) = 1;
  if (1 < (int)param_2) {
    if (param_3 == 0) {
      iVar2 = *(int *)(param_1 + 0x40) + 1;
    }
    else {
      if (iVar2 != 0) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x40) + -1;
    }
    *(int *)(param_1 + 0x40) = iVar2;
  }
  return;
}


/* 0x805ece48 */

undefined4 FUN_805ece48(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  iVar7 = *(int *)(param_1 + 0x3c);
  uVar1 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    if (iVar7 == 0) {
LAB_805ece88:
      uVar1 = 0xffffffff;
    }
    else {
      uVar9 = (uint)*(ushort *)(param_1 + 0x54);
      iVar8 = 0;
      if (*(char *)(param_1 + 0x2c) != '\0') {
        do {
          uVar4 = (uint)*(ushort *)(param_1 + 0x2e);
          iVar6 = 0;
          if (uVar4 != 0) {
            do {
              if (*(char *)(*(int *)(param_1 + 0x80) + iVar6) == '\x01') {
                iVar5 = iVar6 + 1;
                iVar3 = 1;
                if (iVar5 < (int)uVar4) {
                  do {
                    pcVar2 = (char *)(*(int *)(param_1 + 0x80) + iVar5);
                    iVar5 = iVar5 + 1;
                    if (*pcVar2 != '\x01') break;
                    iVar3 = iVar3 + 1;
                  } while (iVar5 < (int)uVar4);
                }
                iVar5 = FUN_805f0014(param_1,uVar9 + iVar6,iVar3,iVar7);
                iVar6 = iVar6 + iVar3;
                if (iVar5 != 0) goto LAB_805ece88;
                iVar3 = iVar3 * *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
              }
              else {
                iVar6 = iVar6 + 1;
                iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
              }
              iVar7 = iVar7 + iVar3;
              uVar4 = (uint)*(ushort *)(param_1 + 0x2e);
            } while (iVar6 < (int)uVar4);
          }
          iVar7 = *(int *)(param_1 + 0x3c);
          iVar8 = iVar8 + 1;
          uVar9 = uVar9 + *(ushort *)(param_1 + 0x2e);
        } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x2c));
      }
      iVar7 = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      if (*(short *)(param_1 + 0x2e) != 0) {
        do {
          *(undefined1 *)(*(int *)(param_1 + 0x80) + iVar7) = 0;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x2e));
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x805ecfd0 */

int FUN_805ecfd0(int param_1)

{
  int iVar1;

  iVar1 = -1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    iVar1 = FUN_805eff70(param_1,*(undefined2 *)(param_1 + 0x54),*(undefined2 *)(param_1 + 0x2e));
    iVar1 = -(uint)(iVar1 != 0);
  }
  return iVar1;
}


/* 0x805ed004 */

void FUN_805ed004(int param_1)

{
  FUN_80621c94(DAT_809171a4,0xffffffff);
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  FUN_8060671c(&DAT_8091718c,param_1);
  FUN_80606670(&DAT_80917198,param_1);
  FUN_80621a38(DAT_809171a4);
  return;
}


/* 0x805ed078 */

int FUN_805ed078(void)

{
  int iVar1;

  FUN_80621c94(DAT_809171a4,0xffffffff);
  iVar1 = FUN_806067ec(&DAT_80917198);
  if (iVar1 == 0) {
    FUN_805f24e0(0x380004);
  }
  else {
    *(undefined2 *)(iVar1 + 0xc) = 0;
    FUN_80606670(&DAT_8091718c,iVar1);
  }
  FUN_80621a38(DAT_809171a4);
  return iVar1;
}


/* 0x805ed0f8 */

undefined4 FUN_805ed0f8(int param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  FUN_80621c94(*(undefined4 *)(iVar3 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(iVar3,1);
  if ((iVar1 == 0) && (*(short *)(iVar3 + 0x10) == 0)) {
    iVar1 = *(int *)(param_1 + 0x1c);
    *(byte *)(iVar1 + 0x3b) = *(byte *)(iVar1 + 0x3b) & 0x18 | param_2 & 0xe7;
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54) = 1;
    if (((*(uint *)(iVar3 + 0x7c) & 2) == 0) ||
       (iVar1 = FUN_805eb8e0(iVar3,*(undefined4 *)(iVar1 + 8)), iVar1 == 0)) {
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
  return uVar2;
}


/* 0x805ed1e0 */

undefined4 FUN_805ed1e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint local_28 [2];

  iVar7 = *(int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0x14);
  if (param_2 == 0) {
    uVar4 = 0x380005;
  }
  else {
    FUN_80621c94(*(undefined4 *)(iVar7 + 0x1c),0xffffffff);
    iVar1 = FUN_805f0394(iVar7,1);
    if ((iVar1 == 0) && (*(short *)(iVar7 + 0x10) == 0)) {
      if (*(int *)(*(int *)(iVar7 + 0x20) + 0x2c) == 0) {
        FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
        uVar4 = 0xc0005;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x1c);
        if (*(int *)(iVar1 + 8) != 0) {
          if (param_2 == -1) {
            iVar2 = FUN_805e9edc(iVar7,local_28,iVar8);
            param_2 = local_28[0] * *(int *)(iVar7 + 0x28);
          }
          else {
            uVar3 = *(uint *)(iVar7 + 0x28);
            local_28[0] = ((param_2 + uVar3) - 1) / uVar3;
            if (uVar3 == 0) {
              trap(0x1c00);
            }
            iVar2 = FUN_805e9dbc(iVar7,local_28[0],iVar8);
          }
          if (iVar2 != 0) {
            *(undefined4 *)(param_1 + 0x30) = 1;
            FUN_805e9d00(iVar7,iVar8);
            iVar6 = iVar2;
            if (iVar2 < (int)(iVar2 + local_28[0] + -1)) {
              iVar5 = iVar2;
              do {
                iVar6 = iVar5 + 1;
                FUN_805ecce0(iVar7,iVar5,iVar6);
                iVar5 = iVar6;
              } while (iVar6 < (int)(iVar2 + local_28[0] + -1));
            }
            if (*(int *)(iVar7 + 0x34) == 0) {
              uVar4 = 0xffff;
            }
            else {
              uVar4 = 0xfff;
            }
            FUN_805ecce0(iVar7,iVar6,uVar4);
            iVar6 = FUN_805ea498(iVar7,iVar2,local_28[0]);
            if (iVar6 != 0) {
              return 0xffffffff;
            }
            if (iVar2 != iVar8) {
              iVar6 = FUN_805f4d48(*(undefined4 *)(iVar7 + 0x84),iVar1);
              if (iVar6 == -1) {
                return 0xffffffff;
              }
              *(short *)(iVar1 + 0x4e) = (short)iVar2;
              *(int *)(param_1 + 0x14) = iVar2;
              iVar6 = FUN_805f4bd8(*(undefined4 *)(iVar7 + 0x84),iVar1);
              if (iVar6 == -1) {
                return 0xffffffff;
              }
              *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54) = 1;
            }
            if ((*(byte *)(iVar1 + 0x3b) & 0x10) == 0) {
              *(int *)(iVar1 + 0x50) = param_2;
              *(int *)(param_1 + 0x28) = param_2;
              *(undefined4 *)(param_1 + 0x38) = 1;
              *(undefined4 *)(*(int *)(iVar1 + 8) + 0x54) = 1;
            }
            else if (iVar2 != iVar8) {
              *(short *)(*(int *)(iVar1 + 0xc) + 0x4e) = (short)iVar2;
              *(undefined4 *)(iVar1 + 0x54) = 1;
              iVar8 = FUN_805eb8e0(iVar7,iVar1);
              if (iVar8 != 0) goto LAB_805ed484;
            }
            if (((*(uint *)(iVar7 + 0x7c) & 2) == 0) ||
               ((iVar8 = FUN_805eb8e0(iVar7,*(undefined4 *)(iVar1 + 8)), iVar8 == 0 &&
                (iVar8 = FUN_805ece48(iVar7), iVar8 == 0)))) {
              FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
              return 0;
            }
          }
LAB_805ed484:
          FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
          return 0xffffffff;
        }
        FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
        uVar4 = 0x380013;
      }
    }
    else {
      FUN_80621a38(*(undefined4 *)(iVar7 + 0x1c));
      uVar4 = 0x380001;
    }
  }
  FUN_805f24e0(uVar4);
  return 0xffffffff;
}


/* 0x805ed4cc */

int FUN_805ed4cc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char local_148 [256];
  undefined1 auStack_48 [48];

  iVar1 = FUN_805f0394(param_1,1);
  if ((iVar1 == 0) && (*(short *)(param_1 + 0x10) == 0)) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) {
      uVar6 = 0xc0005;
    }
    else {
      FUN_805f88dc(param_3);
      FUN_805f8f78(param_3,local_148,auStack_48);
      iVar1 = FUN_805e5520(auStack_48,PTR_s___809171b0,
                           -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
      if ((iVar1 != 0) &&
         (iVar1 = FUN_805e5520(auStack_48,PTR_s____809171b4,
                               -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8), iVar1 != 0)) {
        if (local_148[0] == '\0') {
          iVar1 = *(int *)(param_1 + 0x50);
        }
        else {
          iVar1 = FUN_805eda1c(param_1,local_148);
          if (iVar1 == 0) {
            uVar6 = 0x380003;
            goto LAB_805ed5dc;
          }
        }
        iVar2 = FUN_805ea250(param_1,0);
        if (iVar2 == 0) {
          return 0;
        }
        iVar3 = FUN_805e9a18(0x58,1);
        if (iVar3 == 0) {
          FUN_805ea234(param_1,iVar2);
          return 0;
        }
        *(int *)(param_2 + 0x1c) = iVar3;
        *(int *)(param_2 + 0x14) = iVar2;
        *(undefined4 *)(param_2 + 0x2c) = 0;
        *(undefined4 *)(param_2 + 0x30) = 1;
        *(undefined4 *)(param_2 + 0x28) = 0;
        iVar4 = FUN_805eb870(iVar3,auStack_48,iVar2,0x20,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                             *(uint *)(param_1 + 0x7c) >> 6 & 1);
        if (iVar4 == 0) {
          if ((*(uint *)(param_1 + 0x7c) & 8) != 0) {
            uVar5 = FUN_805f1870(param_1,iVar3);
            *(uint *)(iVar3 + 0x3c) = uVar5 & 0xffff;
          }
          iVar4 = FUN_805eb710(param_1,iVar3,iVar1);
          if (iVar4 == 0) {
            if ((*(uint *)(param_1 + 0x7c) & 2) == 0) {
              return iVar3;
            }
            iVar1 = FUN_805eb8e0(param_1,iVar1);
            if (iVar1 != 0) {
              return 0;
            }
            iVar1 = FUN_805ece48(param_1);
            if (iVar1 == 0) {
              return iVar3;
            }
            return 0;
          }
        }
        FUN_805ea234(param_1,iVar2);
        FUN_805e9a64(iVar3);
        return 0;
      }
      uVar6 = 0x380007;
    }
  }
  else {
    uVar6 = 0x380001;
  }
LAB_805ed5dc:
  FUN_805f24e0(uVar6);
  return 0;
}


/* 0x805ed724 */

int FUN_805ed724(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = FUN_805f0394(param_1,1);
  if ((iVar2 == 0) && (*(short *)(param_1 + 0x10) == 0)) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) {
      uVar5 = 0xc0005;
    }
    else {
      iVar2 = FUN_805eda1c(param_1,param_2);
      if (iVar2 == 0) {
        return -1;
      }
      bVar1 = *(byte *)(iVar2 + 0x3b);
      if ((bVar1 & 8) == 0) {
        uVar5 = 0x38000c;
        if ((bVar1 & 1) == 0) {
          if ((bVar1 & 0x10) == 0) {
LAB_805ed90c:
            *(undefined1 *)(iVar2 + 0x10) = 0xe5;
            FUN_805e9d00(param_1,*(undefined2 *)(iVar2 + 0x4e));
            if (*(int *)(iVar2 + 8) == *(int *)(param_1 + 0x50)) {
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
            }
            uVar5 = DAT_809171a4;
            *(undefined4 *)(*(int *)(iVar2 + 8) + 0x54) = 1;
            FUN_80621c94(uVar5,0xffffffff);
            iVar3 = FUN_806067e4(&DAT_8091718c);
            while (iVar3 != 0) {
              if (((*(uint *)(iVar3 + 0x14) == (uint)*(ushort *)(iVar2 + 0x4e)) &&
                  (*(int *)(iVar3 + 0x10) == param_1)) && (*(int *)(iVar3 + 0x2c) == 0)) {
                *(undefined2 *)(iVar3 + 0xc) = 2;
              }
              iVar3 = FUN_8060686c();
            }
            FUN_80621a38(DAT_809171a4);
            iVar2 = FUN_805eb8e0(param_1,*(undefined4 *)(iVar2 + 8));
            if (iVar2 == 0) {
              iVar2 = FUN_805ece48(param_1);
              return -(uint)(iVar2 != 0);
            }
            return -1;
          }
          if (iVar2 == *(int *)(param_1 + 0x50)) {
            uVar5 = 0x380008;
          }
          else {
            iVar3 = FUN_805e5520(iVar2 + 0x10,PTR_s___809171b0,
                                 -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
            if ((iVar3 != 0) &&
               (iVar3 = FUN_805e5520(iVar2 + 0x10,PTR_s____809171b4,
                                     -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8),
               iVar3 != 0)) {
              iVar3 = *(int *)(iVar2 + 0xc);
              if (iVar3 == 0) {
                *(undefined4 *)(iVar2 + 0xc) = 0;
              }
              else {
                do {
                  iVar4 = FUN_805e5520(iVar3 + 0x10,PTR_s___809171b0,
                                       -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
                  if (((iVar4 != 0) &&
                      (iVar4 = FUN_805e5520(iVar3 + 0x10,PTR_s____809171b4,
                                            -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8),
                      iVar4 != 0)) && (*(char *)(iVar3 + 0x10) != -0x1b)) {
                    uVar5 = 0x38000e;
                    goto LAB_805ed9dc;
                  }
                  iVar3 = *(int *)(iVar3 + 4);
                } while (iVar3 != 0);
                iVar3 = *(int *)(iVar2 + 0xc);
                *(undefined4 *)(iVar2 + 0xc) = 0;
                while (iVar3 != 0) {
                  iVar6 = *(int *)(iVar3 + 4);
                  iVar4 = FUN_805f4d48(*(undefined4 *)(param_1 + 0x84),iVar3);
                  if (iVar4 == -1) {
                    return -1;
                  }
                  FUN_805e9a64(iVar3);
                  iVar3 = iVar6;
                }
              }
              goto LAB_805ed90c;
            }
            uVar5 = 0x380007;
          }
        }
      }
      else {
        uVar5 = 0x380009;
      }
    }
  }
  else {
    uVar5 = 0x380001;
  }
LAB_805ed9dc:
  FUN_805f24e0(uVar5);
  return -1;
}


/* 0x805eda1c */

int FUN_805eda1c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_128 [20];
  undefined1 auStack_d8 [184];

  iVar1 = 0;
  iVar5 = 0;
  FUN_805f87a0(param_2,local_128,auStack_d8);
  iVar2 = *(int *)(param_1 + 0x50);
  piVar3 = local_128;
  piVar4 = piVar3;
  while( true ) {
    if (*piVar4 == 0) {
      return iVar1;
    }
    iVar1 = FUN_805ecb6c(param_1,*piVar4,iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if ((piVar3[1] != 0) && (iVar2 = iVar1, (*(byte *)(iVar1 + 0x3b) & 0x10) == 0)) break;
    if (piVar4[1] == 0) {
      return iVar1;
    }
    iVar1 = FUN_805ecb6c(param_1,piVar4[1],iVar2);
    if (iVar1 == 0) {
      return 0;
    }
    if ((piVar3[2] != 0) && (iVar2 = iVar1, (*(byte *)(iVar1 + 0x3b) & 0x10) == 0)) break;
    piVar4 = piVar4 + 2;
    iVar5 = iVar5 + 2;
    piVar3 = piVar3 + 2;
    if (0x13 < iVar5) {
      return iVar1;
    }
  }
  FUN_805f24e0(0x38000a);
  return 0;
}


/* 0x805edb38 */

undefined4 FUN_805edb38(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x34) != 0) {
    if (*(int *)(param_1 + 0x40) == -1) {
      return 0;
    }
    iVar1 = FUN_805ea900(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x40),1,
                         *(undefined4 *)(param_1 + 0x3c));
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  return 0;
}


/* 0x805edb90 */

int FUN_805edb90(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x10);
  uVar6 = *(uint *)(iVar8 + 0x28);
  uVar7 = param_3;
  do {
    if ((int)uVar7 < 1) {
LAB_805edde4:
      return param_3 - uVar7;
    }
    uVar4 = *(uint *)(param_1 + 0x24);
    uVar5 = *(uint *)(param_1 + 0x28);
    if (uVar5 < uVar4) goto LAB_805edde4;
    if ((int)uVar7 < (int)uVar6) {
LAB_805edd50:
      iVar3 = FUN_805ea618(param_1,0);
      if (iVar3 < 1) {
        if (uVar7 == param_3) {
          return iVar3;
        }
        return param_3 - uVar7;
      }
      uVar4 = *(uint *)(param_1 + 0x24) % uVar6;
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      uVar5 = uVar6 - uVar4;
      uVar2 = uVar7;
      if ((int)uVar5 < (int)uVar7) {
        uVar2 = uVar5;
      }
      uVar5 = *(int *)(param_1 + 0x28) - *(uint *)(param_1 + 0x24);
      if (uVar5 <= uVar2) {
        uVar2 = uVar5;
      }
      if ((int)uVar2 < 1) goto LAB_805edde4;
      FUN_8061fd60(*(int *)(param_1 + 0x3c) + uVar4,param_2);
    }
    else {
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      if ((uVar4 % uVar6 != 0) || (uVar5 < uVar4 + uVar6)) goto LAB_805edd50;
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      if ((uVar6 == 0xffffffff) && (uVar7 == 0x80000000)) {
        trap(0x1800);
      }
      uVar5 = (uVar5 - uVar4) / uVar6;
      if (uVar6 == 0) {
        trap(0x1c00);
      }
      uVar2 = (int)uVar7 / (int)uVar6;
      if (uVar5 <= (uint)((int)uVar7 / (int)uVar6)) {
        uVar2 = uVar5;
      }
      iVar3 = FUN_805e9fc0(param_1,*(undefined4 *)(param_1 + 0x14),uVar4 / uVar6,0,0);
      if (iVar3 == 0) {
LAB_805edcf0:
        if (uVar7 == param_3) {
          return -1;
        }
        goto LAB_805edde4;
      }
      iVar1 = FUN_805e9d54(iVar8,iVar3);
      if (iVar1 <= (int)uVar2) {
        uVar2 = FUN_805e9d54(iVar8,iVar3);
      }
      iVar1 = FUN_805ea8b4(iVar8,iVar3,uVar2,param_2);
      if (iVar1 != 0) goto LAB_805edcf0;
      if (*(int *)(param_1 + 0x34) != 0) {
        iVar1 = *(int *)(param_1 + 0x40);
        if ((iVar3 <= iVar1) && (iVar1 < (int)(iVar3 + uVar2))) {
          FUN_8061fd60(*(undefined4 *)(param_1 + 0x3c),param_2 + (iVar1 - iVar3) * uVar6,uVar6);
        }
      }
      uVar2 = uVar2 * uVar6;
    }
    uVar7 = uVar7 - uVar2;
    param_2 = param_2 + uVar2;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + uVar2;
  } while( true );
}


/* 0x805ede14 */

undefined4 FUN_805ede14(int param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;

  iVar6 = *(int *)(param_1 + 0x1c);
  bVar1 = *(byte *)(iVar6 + 0x3b);
  FUN_80604a5c(param_2,0x48);
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x2c) == 0) {
    param_2[1] = CONCAT22(*(undefined2 *)(iVar6 + 0x3e),*(undefined2 *)(param_1 + 0x16));
  }
  else {
    param_2[1] = 0;
  }
  *(undefined2 *)((int)param_2 + 10) = 1;
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x8a);
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x8e);
  param_2[4] = 0;
  *(undefined2 *)((int)param_2 + 0xe) = uVar2;
  param_2[5] = *(undefined4 *)(iVar6 + 0x50);
  uVar5 = *(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x1c);
  if (uVar5 == 0) {
    trap(0x1c00);
  }
  *(byte *)(param_2 + 0xb) = bVar1;
  param_2[9] = uVar5;
  param_2[10] = (uint)param_2[5] / uVar5 + (uint)((uint)param_2[5] % uVar5 != 0);
  local_34 = *(ushort *)(iVar6 + 0x4c) & 0x1f;
  local_30 = (*(ushort *)(iVar6 + 0x4c) >> 5 & 0xf) - 1;
  local_2c = (*(ushort *)(iVar6 + 0x4c) >> 9) + 0x50;
  local_40 = (*(ushort *)(iVar6 + 0x4a) & 0x1f) << 1;
  local_3c = *(ushort *)(iVar6 + 0x4a) >> 5 & 0x3f;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_38 = (uint)(*(ushort *)(iVar6 + 0x4a) >> 0xb);
  uVar4 = FUN_805e6020(&local_40);
  param_2[7] = uVar4;
  param_2[6] = uVar4;
  param_2[8] = param_2[7];
  uVar3 = *(ushort *)(*(int *)(param_1 + 0x10) + 0x92);
  *(ushort *)(param_2 + 2) = uVar3;
  if (((bVar1 & 0x10) == 0) && (*(int *)(param_1 + 0x2c) == 0)) {
    if ((bVar1 & 8) == 0) {
      *(ushort *)(param_2 + 2) = uVar3 | 0x8000;
    }
  }
  else {
    *(ushort *)(param_2 + 2) = uVar3 | 0x4000;
    param_2[5] = param_2[9];
  }
  if ((bVar1 & 1) != 0) {
    *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 2) & 0xff6d;
  }
  return 0;
}


/* 0x805edfdc */

undefined4 FUN_805edfdc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;

  FUN_80621c94(*(undefined4 *)(param_1 + 8),0xffffffff);
  *param_2 = 0;
  param_2[1] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x1c);
  param_2[2] = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x18);
  uVar1 = FUN_805ee53c(*(undefined4 *)(param_1 + 0x10));
  uVar1 = uVar1 / (uint)param_2[1];
  if (param_2[1] == 0) {
    trap(0x1c00);
  }
  param_2[5] = 0xffffffff;
  param_2[6] = 0xffffffff;
  param_2[3] = uVar1;
  param_2[4] = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  param_2[8] = 0;
  param_2[7] = uVar2;
  FUN_80621a38(*(undefined4 *)(param_1 + 8));
  return 0;
}


/* 0x805ee084 */

undefined4 FUN_805ee084(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  iVar11 = *(int *)(param_1 + 0x10);
  bVar1 = true;
  iVar12 = *(int *)(param_1 + 0x1c);
  FUN_80621c94(*(undefined4 *)(iVar11 + 0x1c),0xffffffff);
  iVar2 = FUN_805f0394(iVar11,1);
  if ((iVar2 != 0) || (*(short *)(iVar11 + 0x10) != 0)) {
    FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
    uVar10 = 0x380001;
    goto LAB_805ee3c0;
  }
  if (*(int *)(*(int *)(iVar11 + 0x20) + 0x2c) == 0) {
    FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
    uVar10 = 0xc0005;
    goto LAB_805ee3c0;
  }
  if ((*(int *)(param_1 + 0x2c) != 0) || ((*(byte *)(iVar12 + 0x3b) & 0x18) != 0)) {
    FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
    uVar10 = 0x380009;
    goto LAB_805ee3c0;
  }
  if (*(short *)(param_1 + 0x18) == 0) {
    FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
    uVar10 = 0x38000c;
    goto LAB_805ee3c0;
  }
  if (*(uint *)(iVar12 + 0x50) < param_2) {
    FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
    uVar10 = 0x380005;
    goto LAB_805ee3c0;
  }
  uVar9 = *(uint *)(iVar11 + 0x28);
  uVar13 = ((param_2 + uVar9) - 1) / uVar9;
  if (uVar9 == 0) {
    trap(0x1c00);
  }
  uVar9 = (uint)*(ushort *)(iVar12 + 0x4e);
  if (uVar13 == 1) {
    bVar1 = false;
    goto LAB_805ee2f8;
  }
  iVar2 = 1;
  if ((int)uVar13 < 2) goto LAB_805ee2f8;
  uVar9 = uVar13 - 1 & 3;
  if (uVar9 == 0) goto LAB_805ee25c;
  if (uVar9 < 2) {
LAB_805ee23c:
    uVar9 = FUN_805ea854(iVar11);
    iVar2 = iVar2 + 1;
    if (uVar9 != 0) {
      uVar4 = *(uint *)(param_1 + 0x40);
      while (bVar1 = (bool)(bVar1 & uVar9 != uVar4), iVar2 < (int)uVar13) {
LAB_805ee25c:
        iVar3 = FUN_805ea854(iVar11);
        if (iVar3 == 0) goto LAB_805ee3ac;
        iVar5 = *(int *)(param_1 + 0x40);
        iVar6 = FUN_805ea854(iVar11);
        if (iVar6 == 0) goto LAB_805ee3ac;
        iVar7 = *(int *)(param_1 + 0x40);
        iVar8 = FUN_805ea854(iVar11);
        if (iVar8 == 0) goto LAB_805ee3ac;
        bVar1 = (bool)(bVar1 & iVar3 != iVar5 & iVar6 != iVar7 & iVar8 != *(int *)(param_1 + 0x40));
        uVar9 = FUN_805ea854(iVar11);
        iVar2 = iVar2 + 4;
        if (uVar9 == 0) goto LAB_805ee3ac;
        uVar4 = *(uint *)(param_1 + 0x40);
      }
LAB_805ee2f8:
      iVar2 = FUN_805ea854(iVar11);
      if (iVar2 != 0) {
        FUN_805e9d00(iVar11);
      }
      if (*(int *)(iVar11 + 0x34) == 0) {
        uVar10 = 0xffff;
      }
      else {
        uVar10 = 0xfff;
      }
      FUN_805ecce0(iVar11,uVar9,uVar10);
      if (bVar1) {
        *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
      *(uint *)(param_1 + 0x28) = param_2;
      *(undefined4 *)(param_1 + 0x38) = 1;
      *(uint *)(iVar12 + 0x50) = param_2;
      *(undefined4 *)(*(int *)(iVar12 + 8) + 0x54) = 1;
      if (((*(uint *)(iVar11 + 0x7c) & 2) == 0) ||
         ((iVar2 = FUN_805eb8e0(iVar11,*(undefined4 *)(iVar12 + 8)), iVar2 == 0 &&
          (iVar2 = FUN_805ece48(iVar11), iVar2 == 0)))) {
        FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
        return 0;
      }
      FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
      return 0xffffffff;
    }
  }
  else if (uVar9 < 3) {
LAB_805ee214:
    iVar3 = FUN_805ea854(iVar11);
    iVar2 = iVar2 + 1;
    if (iVar3 != 0) {
      bVar1 = (bool)(bVar1 & iVar3 != *(int *)(param_1 + 0x40));
      goto LAB_805ee23c;
    }
  }
  else {
    iVar3 = FUN_805ea854(iVar11);
    iVar2 = 2;
    if (iVar3 != 0) {
      bVar1 = iVar3 != *(int *)(param_1 + 0x40);
      goto LAB_805ee214;
    }
  }
LAB_805ee3ac:
  FUN_80621a38(*(undefined4 *)(iVar11 + 0x1c));
  uVar10 = 0x380018;
LAB_805ee3c0:
  FUN_805f24e0(uVar10);
  return 0xffffffff;
}


/* 0x805ee408 */

uint FUN_805ee408(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x10);
  iVar6 = *(int *)(iVar5 + 0x20);
  FUN_80621c94(*(undefined4 *)(iVar5 + 0x1c),0xffffffff);
  iVar1 = FUN_805f0394(iVar5,1);
  if ((iVar1 == 0) && (*(short *)(iVar5 + 0x10) == 0)) {
    if (*(int *)(param_1 + 0x2c) == 0) {
      if ((*(byte *)(*(int *)(param_1 + 0x1c) + 0x3b) & 0x10) == 0) {
        uVar2 = FUN_805edb38(param_1);
        uVar3 = FUN_805eb8e0(iVar5,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
        uVar2 = uVar2 | uVar3;
      }
      else {
        uVar2 = FUN_805eb8e0(*(undefined4 *)(param_1 + 0x10));
      }
      uVar3 = FUN_805ece48(iVar5);
      uVar2 = uVar2 | uVar3;
    }
    else {
      uVar2 = FUN_805f054c(iVar5);
    }
    pcVar4 = *(code **)(iVar6 + 8);
    if (((pcVar4 != (code *)0x0) && (iVar1 = (*pcVar4)(iVar6,2,0), iVar1 != 0)) &&
       (iVar1 = FUN_805f247c(), iVar1 != 0xc0002)) {
      uVar2 = 0xffffffff;
    }
    FUN_80621a38(*(undefined4 *)(iVar5 + 0x1c));
  }
  else {
    FUN_80621a38(*(undefined4 *)(iVar5 + 0x1c));
    FUN_805f24e0(0x380001);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x805ee53c */

int FUN_805ee53c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar3 = 2;
    if (*(int *)(param_1 + 0x3c) == 0) {
      return 0;
    }
    if (2 < iVar4) {
      uVar2 = iVar4 - 2U & 3;
      if (uVar2 != 0) {
        if (1 < uVar2) {
          if (2 < uVar2) {
            iVar1 = FUN_805ecc7c(param_1,2);
            iVar3 = 3;
            if (iVar1 == 0) {
              *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
            }
          }
          iVar1 = FUN_805ecc7c(param_1,iVar3);
          iVar3 = iVar3 + 1;
          if (iVar1 == 0) {
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          }
        }
        iVar1 = FUN_805ecc7c(param_1,iVar3);
        iVar3 = iVar3 + 1;
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        if (iVar4 <= iVar3) goto LAB_805ee684;
      }
      do {
        iVar1 = FUN_805ecc7c(param_1,iVar3);
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar1 = FUN_805ecc7c(param_1,iVar3 + 1);
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar1 = FUN_805ecc7c(param_1,iVar3 + 2);
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
        iVar1 = FUN_805ecc7c(param_1,iVar3 + 3);
        iVar3 = iVar3 + 4;
        if (iVar1 == 0) {
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
        }
      } while (iVar3 < iVar4);
    }
  }
LAB_805ee684:
  return *(int *)(param_1 + 0x40) * *(int *)(param_1 + 0x28);
}


/* 0x805ee6ac */

undefined4 FUN_805ee6ac(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  DAT_80917130 = FUN_805f5fac(FUN_805eadc0,FUN_805eb1c0,FUN_805ef4b0,FUN_805e9a8c,FUN_805ef980,
                              FUN_805f12d8,FUN_805ee9d8);
  uVar1 = DAT_80917164;
  if (DAT_80917130 == -1) {
    return 0xffffffff;
  }
  if (DAT_8091715c == 0) {
    uVar2 = FUN_805f7e88(PTR_DAT_80917584,DAT_80917164);
    DAT_8091715c = FUN_805f77bc(uVar2,uVar1);
    FUN_805f6e88(DAT_8091715c,DAT_80917160);
  }
  DAT_809171a4 = FUN_80611ff8(DAT_80917140);
  if (DAT_809171a4 == 0) {
    return 0xffffffff;
  }
  FUN_80621c94(DAT_809171a4,0xffffffff);
  iVar3 = FUN_805e9a18(param_1 * 0x48,1);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  FUN_80606660(&DAT_80917198);
  FUN_80606660(&DAT_8091718c);
  uVar1 = DAT_80917144;
  iVar9 = 0;
  if (0 < (int)param_1) {
    piVar6 = (int *)(iVar3 + 8);
    uVar5 = param_1 & 3;
    if (uVar5 != 0) {
      if (1 < uVar5) {
        if (2 < uVar5) {
          *(undefined2 *)(iVar3 + 0xc) = 0xffff;
          *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
          iVar9 = FUN_80611ff8(uVar1);
          *(int *)(iVar3 + 8) = iVar9;
          if (iVar9 == 0) {
            return 0;
          }
          FUN_80606670(&DAT_80917198,iVar3);
          piVar6 = (int *)(iVar3 + 0x50);
          iVar3 = iVar3 + 0x48;
          iVar9 = 1;
        }
        uVar1 = DAT_80917144;
        *(undefined2 *)(piVar6 + 1) = 0xffff;
        piVar6[3] = -1;
        iVar4 = FUN_80611ff8(uVar1);
        *piVar6 = iVar4;
        if (iVar4 == 0) {
          return 0;
        }
        FUN_80606670(&DAT_80917198,iVar3);
        piVar6 = piVar6 + 0x12;
        iVar3 = iVar3 + 0x48;
        iVar9 = iVar9 + 1;
      }
      uVar1 = DAT_80917144;
      *(undefined2 *)(piVar6 + 1) = 0xffff;
      piVar6[3] = -1;
      iVar4 = FUN_80611ff8(uVar1);
      *piVar6 = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      FUN_80606670(&DAT_80917198,iVar3);
      piVar6 = piVar6 + 0x12;
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + 0x48;
      if ((int)param_1 <= iVar9) goto LAB_805ee99c;
    }
    piVar8 = piVar6 + 3;
    piVar7 = piVar6 + 1;
    do {
      uVar1 = DAT_80917144;
      *(undefined2 *)piVar7 = 0xffff;
      *piVar8 = -1;
      iVar4 = FUN_80611ff8(uVar1);
      *piVar6 = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      FUN_80606670(&DAT_80917198,iVar3);
      uVar1 = DAT_80917144;
      *(undefined2 *)(piVar7 + 0x12) = 0xffff;
      piVar8[0x12] = -1;
      iVar4 = FUN_80611ff8(uVar1);
      piVar6[0x12] = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      FUN_80606670(&DAT_80917198,iVar3 + 0x48);
      uVar1 = DAT_80917144;
      *(undefined2 *)(piVar7 + 0x24) = 0xffff;
      piVar8[0x24] = -1;
      iVar4 = FUN_80611ff8(uVar1);
      piVar6[0x24] = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      FUN_80606670(&DAT_80917198,iVar3 + 0x90);
      uVar1 = DAT_80917144;
      *(undefined2 *)(piVar7 + 0x36) = 0xffff;
      piVar8[0x36] = -1;
      iVar4 = FUN_80611ff8(uVar1);
      piVar6[0x36] = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      FUN_80606670(&DAT_80917198,iVar3 + 0xd8);
      piVar6 = piVar6 + 0x48;
      piVar8 = piVar8 + 0x48;
      piVar7 = piVar7 + 0x48;
      iVar9 = iVar9 + 4;
      iVar3 = iVar3 + 0x120;
    } while (iVar9 < (int)param_1);
  }
LAB_805ee99c:
  FUN_80621a38(DAT_809171a4);
  return 0;
}


/* 0x805ee9d8 */

int FUN_805ee9d8(int param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar2;
  int iVar1;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  FUN_80621c94(*(undefined4 *)(param_1 + 8),0xffffffff);
  if (*(short *)(param_1 + 0xc) == 2) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar3 = 0x380015;
LAB_805eea48:
    FUN_805f24e0(uVar3);
    return -1;
  }
  if (*(short *)(param_1 + 0xc) == 1) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar3 = 0x380014;
    goto LAB_805eea48;
  }
  switch(param_2) {
  case 1:
    iVar1 = FUN_805f12d0(param_1);
    iVar4 = 0;
    *param_3 = *(int *)(param_1 + 0x28) - iVar1;
    break;
  case 2:
    iVar4 = FUN_805ee408(param_1);
    break;
  default:
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    iVar4 = (**(code **)(iVar4 + 8))(iVar4,param_2,param_3);
    break;
  case 6:
    iVar4 = FUN_805f0618(*(undefined4 *)(param_1 + 0x10));
    break;
  case 7:
    iVar4 = FUN_805f00b8(param_1,param_3);
    break;
  case 8:
    iVar4 = FUN_805f12d0(param_1);
    break;
  case 10:
    iVar4 = FUN_805efa9c(param_1,param_3);
    break;
  case 0xd:
    iVar4 = 0;
    FUN_805efa94(*(undefined4 *)(param_1 + 0x10));
    break;
  case 0x15:
    iVar4 = FUN_805f00ec(param_1);
    break;
  case 0x1e:
    FUN_80621c94(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),0xffffffff);
    iVar4 = FUN_805f0394(*(undefined4 *)(param_1 + 0x10),1);
    if (iVar4 == 0) {
      if (*(short *)(*(int *)(param_1 + 0x10) + 0x10) != 0) {
        *param_3 = 0;
        goto LAB_805eeb58;
      }
      iVar4 = 0;
      iVar1 = FUN_805ee53c();
      *param_3 = iVar1;
    }
    else {
      *param_3 = 0;
LAB_805eeb58:
      FUN_805f24e0(0x380001);
      iVar4 = -1;
    }
    FUN_80621a38(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c));
    break;
  case 0x1f:
    FUN_80621c94(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),0xffffffff);
    iVar4 = FUN_805ec17c(*(undefined4 *)(param_1 + 0x10),param_3,0);
    iVar4 = -(uint)(iVar4 == 0);
    FUN_80621a38(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c));
    break;
  case 0x20:
    iVar4 = FUN_805eb1c0(*(undefined4 *)(param_1 + 0x10),param_3);
    break;
  case 0x21:
    iVar4 = FUN_805f0a28(*(undefined4 *)(param_1 + 0x10),param_3);
    break;
  case 0x22:
    iVar4 = FUN_805f0ae4(*(undefined4 *)(param_1 + 0x10),param_3);
    break;
  case 0x23:
    iVar4 = FUN_805ed0f8(param_1,(uint)param_3 & 0xff);
    break;
  case 0x24:
    iVar4 = FUN_805ed1e0(param_1,param_3);
    break;
  case 0x25:
    iVar4 = FUN_805ec554(param_1,param_3);
    break;
  case 0x26:
    iVar4 = FUN_805ede14(param_1,param_3);
    break;
  case 0x27:
    iVar4 = FUN_805f11dc(*(undefined4 *)(param_1 + 0x10));
    break;
  case 0x29:
    FUN_805e9edc(*(undefined4 *)(param_1 + 0x10),param_3,0);
    iVar1 = *param_3 * *(int *)(*(int *)(param_1 + 0x10) + 0x28);
    goto LAB_805eecb8;
  case 0x2a:
    iVar4 = FUN_805ee084(param_1,param_3);
    break;
  case 0x2b:
    iVar1 = (int)*(short *)(param_1 + 0x18);
LAB_805eecb8:
    iVar4 = 0;
    *param_3 = iVar1;
    break;
  case 0x2c:
    FUN_805e5f50(param_3 + 1,&local_38);
    iVar4 = 0;
    uVar2 = FUN_805f01b4(local_30,local_34,local_38);
    *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x4a) = uVar2;
    uVar2 = FUN_805eb0a0(local_24 + 0x76c,local_28 + 1,local_2c);
    *(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x4c) = uVar2;
    break;
  case 0x2d:
    iVar1 = FUN_805f15ec(*(undefined4 *)(param_1 + 0x10),0,*param_3);
    iVar4 = -1;
    if (iVar1 != 0) {
      iVar1 = FUN_805f1674(iVar1,*(undefined4 *)(param_1 + 0x10),param_3[1]);
      iVar4 = -1;
      if (iVar1 != -1) {
        iVar4 = 0;
        FUN_805f88dc(param_3[1]);
      }
    }
    break;
  case 0x2e:
    iVar4 = FUN_805edfdc(param_1,param_3);
  }
  FUN_80621a38(*(undefined4 *)(param_1 + 8));
  return iVar4;
}


/* 0x805eed94 */

int FUN_805eed94(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_20;
  undefined1 local_1f;
  undefined2 local_1e;
  undefined1 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;

  if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x380011;
  }
  else {
    local_1e = 1;
    local_18 = 0x70;
    local_1c = 2;
    local_20 = 0xf0;
    local_14 = 0;
    local_10 = DAT_809171a8;
    uVar5 = *(uint *)(param_2 + 0x18) >> 1;
    if (uVar5 < 0x10001) {
      local_1f = 2;
    }
    else {
      uVar5 = *(uint *)(param_2 + 0x18) + 0xffff;
      local_1f = (undefined1)(uVar5 >> 0x10);
      uVar2 = uVar5 >> 0x10 & 0xff;
      uVar5 = *(uint *)(param_2 + 0x18) / uVar2;
      if (uVar2 == 0) {
        trap(0x1c00);
      }
    }
    iVar3 = uVar5 * 2;
    if ((int)uVar5 < 0xff6) {
      iVar3 = uVar5 * 0xc;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 7;
      }
      iVar3 = iVar3 >> 3;
    }
    uVar5 = *(uint *)(param_2 + 0x1c);
    if (uVar5 == 0) {
      trap(0x1c00);
    }
    local_1a = (undefined2)(((iVar3 + uVar5) - 1) / uVar5);
    iVar3 = FUN_805eb2bc(param_1,param_2,&local_20);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_805f0618(iVar3);
    if (iVar4 == 0) {
      return iVar3;
    }
    FUN_805f634c(iVar3);
    FUN_805e9a64(iVar3);
  }
  return 0;
}


/* 0x805eeec8 */

undefined4 FUN_805eeec8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0xffffffb0) == 0) {
    uVar1 = 0;
    DAT_809171a8 = param_1;
  }
  else {
    FUN_805f24e0(0x380011);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805eef14 */

undefined4 FUN_805eef14(byte *param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;

  if (param_4 != 0) {
    iVar2 = FUN_805e5490();
    if (iVar2 < 0x29) {
      FUN_80620104(param_2,0x28,0x20);
      FUN_80620104(param_3,3,0x20);
      FUN_805e5570(param_2,param_1,iVar2);
      goto LAB_805ef360;
    }
    goto LAB_805ef350;
  }
  FUN_80620104(param_2,8,0x20);
  FUN_80620104(param_3,3,0x20);
  if ((*param_1 == 0x2e) &&
     ((iVar2 = thunk_FUN_805e5124(param_1,&DAT_806b7934), iVar2 == 0 ||
      (iVar2 = thunk_FUN_805e5124(param_1,&DAT_806b7938), iVar2 == 0)))) {
    if (*param_1 == 0) {
      return 0;
    }
    do {
      bVar5 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = bVar5;
      param_2 = param_2 + 1;
    } while (*param_1 != 0);
    return 0;
  }
  iVar2 = 0;
  pbVar6 = param_1;
  pbVar7 = param_2;
  while( true ) {
    bVar5 = *pbVar6;
    uVar3 = (uint)bVar5;
    iVar8 = iVar2;
    if ((uVar3 == 0) || (uVar3 == 0x2e)) break;
    if (param_5 == 0) {
      if ((PTR_PTR_80916aa0[uVar3] & 2) != 0) {
        bVar1 = bVar5 - 0x20;
        if (0x19 < (uVar3 - 0x61 & 0xff)) goto LAB_805ef0a4;
LAB_805ef0a8:
        bVar5 = bVar1;
      }
    }
    else if ((PTR_PTR_80916aa0[uVar3] & 1) != 0) {
      if (0x19 < uVar3 - 0x41) {
LAB_805ef0a4:
        bVar1 = bVar5;
        goto LAB_805ef0a8;
      }
      bVar5 = bVar5 + 0x20;
    }
    *pbVar7 = bVar5;
    bVar5 = pbVar6[1];
    uVar3 = (uint)bVar5;
    iVar8 = iVar2 + 1;
    if ((uVar3 == 0) || (uVar3 == 0x2e)) break;
    if (param_5 == 0) {
      if ((PTR_PTR_80916aa0[uVar3] & 2) != 0) {
        bVar1 = bVar5 - 0x20;
        if (0x19 < (uVar3 - 0x61 & 0xff)) goto LAB_805ef12c;
LAB_805ef130:
        bVar5 = bVar1;
      }
    }
    else if ((PTR_PTR_80916aa0[uVar3] & 1) != 0) {
      if (0x19 < uVar3 - 0x41) {
LAB_805ef12c:
        bVar1 = bVar5;
        goto LAB_805ef130;
      }
      bVar5 = bVar5 + 0x20;
    }
    pbVar7[1] = bVar5;
    pbVar7 = pbVar7 + 2;
    iVar2 = iVar2 + 2;
    pbVar6 = pbVar6 + 2;
    iVar8 = iVar2;
    if (7 < iVar2) break;
  }
  if (param_1[iVar8] == 0x2e) {
    iVar8 = iVar8 + 1;
  }
  else if (param_1[iVar8] != 0) goto LAB_805ef350;
  iVar2 = 0;
  bVar5 = param_1[iVar8];
  uVar3 = (uint)bVar5;
  if (uVar3 == 0) goto LAB_805ef360;
  if (uVar3 == 0x2e) goto LAB_805ef350;
  if (param_5 == 0) {
    if ((PTR_PTR_80916aa0[uVar3] & 2) != 0) {
      bVar1 = bVar5 - 0x20;
      if (0x19 < (uVar3 - 0x61 & 0xff)) goto LAB_805ef1f4;
LAB_805ef1f8:
      bVar5 = bVar1;
    }
  }
  else if ((PTR_PTR_80916aa0[uVar3] & 1) != 0) {
    if (0x19 < uVar3 - 0x41) {
LAB_805ef1f4:
      bVar1 = bVar5;
      goto LAB_805ef1f8;
    }
    bVar5 = bVar5 + 0x20;
  }
  *param_3 = bVar5;
  param_3 = param_3 + 1;
  while (iVar4 = iVar8 + iVar2 + 1, iVar2 + 1 < 3) {
    bVar5 = param_1[iVar4];
    uVar3 = (uint)bVar5;
    if (uVar3 == 0) goto LAB_805ef360;
    if (uVar3 == 0x2e) goto LAB_805ef350;
    if (param_5 == 0) {
      if ((PTR_PTR_80916aa0[uVar3] & 2) != 0) {
        bVar1 = bVar5 - 0x20;
        if (0x19 < (uVar3 - 0x61 & 0xff)) goto LAB_805ef288;
LAB_805ef28c:
        bVar5 = bVar1;
      }
    }
    else if ((PTR_PTR_80916aa0[uVar3] & 1) != 0) {
      if (0x19 < uVar3 - 0x41) {
LAB_805ef288:
        bVar1 = bVar5;
        goto LAB_805ef28c;
      }
      bVar5 = bVar5 + 0x20;
    }
    iVar2 = iVar2 + 2;
    *param_3 = bVar5;
    bVar5 = param_1[iVar8 + iVar2];
    uVar3 = (uint)bVar5;
    if (uVar3 == 0) goto LAB_805ef360;
    if (uVar3 == 0x2e) goto LAB_805ef350;
    if (param_5 == 0) {
      if ((PTR_PTR_80916aa0[uVar3] & 2) != 0) {
        bVar1 = bVar5 - 0x20;
        if (0x19 < (uVar3 - 0x61 & 0xff)) goto LAB_805ef31c;
LAB_805ef320:
        bVar5 = bVar1;
      }
    }
    else if ((PTR_PTR_80916aa0[uVar3] & 1) != 0) {
      if (0x19 < uVar3 - 0x41) {
LAB_805ef31c:
        bVar1 = bVar5;
        goto LAB_805ef320;
      }
      bVar5 = bVar5 + 0x20;
    }
    param_3[1] = bVar5;
    param_3 = param_3 + 2;
  }
  if (param_1[iVar4] == 0) {
LAB_805ef360:
    if (*param_2 == 0xe5) {
      *param_2 = 5;
      return 0;
    }
    return 0;
  }
LAB_805ef350:
  FUN_805f24e0(0x380007);
  return 0xffffffff;
}


/* 0x805ef398 */

void FUN_805ef398(int param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (param_3 == 0) {
    iVar2 = 8;
    uVar1 = 0xd;
  }
  else {
    iVar2 = 0x28;
    uVar1 = 0x28;
  }
  FUN_80604a5c(param_2,uVar1);
  FUN_805e5570(param_2,param_1,iVar2);
  if (*param_2 == '\x05') {
    *param_2 = -0x1b;
  }
  pcVar3 = param_2 + iVar2 + -1;
  if (param_2[iVar2 + -1] == ' ') {
    *pcVar3 = '\0';
    while (pcVar3 = pcVar3 + -1, *pcVar3 == ' ') {
      *pcVar3 = '\0';
    }
  }
  if ((param_3 == 0) && (*(char *)(param_1 + 8) != ' ')) {
    FUN_805e54c0(param_2,&DAT_806b7934,1);
    FUN_805e54c0(param_2,param_1 + 8,3);
    pcVar3 = pcVar3 + 3;
    if (*pcVar3 == ' ') {
      *pcVar3 = '\0';
      while (pcVar3 = pcVar3 + -1, *pcVar3 == ' ') {
        *pcVar3 = '\0';
      }
    }
  }
  return;
}


/* 0x805ef4b0 */

int FUN_805ef4b0(int param_1,char *param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;

  pcVar2 = *(code **)(*(int *)(param_1 + 0x20) + 0x10);
  if ((pcVar2 != (code *)0x0) && (iVar3 = (*pcVar2)(), iVar3 != 0)) {
    return -1;
  }
  if ((*(uint *)(param_1 + 0x7c) & 1) != 0) {
    FUN_805efa94(param_1);
  }
  uVar9 = param_3;
  if ((param_3 & 0x600) != 0) {
    if (((param_3 & 0x200) != 0) && ((param_4 & 0x4000) != 0)) {
      iVar3 = FUN_805eb5f4(param_1,param_2);
      return iVar3;
    }
    uVar9 = param_3 & 0xfffffdff;
    if (((param_3 & 0x400) != 0) || (iVar3 = FUN_805eda1c(param_1,param_2), iVar3 == 0)) {
      iVar3 = FUN_805eadc0(param_1,param_2,param_3 & 0xfffff9ff);
      return iVar3;
    }
  }
  iVar3 = FUN_805ed078();
  if (iVar3 == 0) {
    return -1;
  }
  FUN_80621c94(*(undefined4 *)(iVar3 + 8),0xffffffff);
  FUN_80621c94(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  if (*param_2 == '\0') {
    iVar4 = FUN_805f0394(param_1,0);
    if (iVar4 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0x380001;
LAB_805ef7ec:
      FUN_805f24e0(uVar7);
      return -1;
    }
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) && (uVar9 - 1 < 2)) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0xc0005;
      goto LAB_805ef7ec;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
    iVar4 = FUN_805e9a18(0x58,1);
    if (iVar4 == 0) goto LAB_805ef92c;
    *(undefined4 *)(iVar3 + 0x14) = 2;
    *(int *)(iVar3 + 0x1c) = iVar4;
    *(undefined4 *)(iVar3 + 0x2c) = 1;
    FUN_805eb870(iVar4,s_device_raw_806b7928,2,0,*(uint *)(param_1 + 0x7c) >> 2 & 1,
                 *(uint *)(param_1 + 0x7c) >> 6 & 1);
    *(int *)(iVar4 + 0x50) =
         (*(int *)(*(int *)(param_1 + 0x20) + 0x18) - *(int *)(param_1 + 0x5c)) *
         *(int *)(*(int *)(param_1 + 0x20) + 0x1c);
  }
  else {
    iVar4 = FUN_805f0394(param_1,1);
    if ((iVar4 != 0) || (*(short *)(param_1 + 0x10) != 0)) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0x380001;
      goto LAB_805ef7ec;
    }
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x2c) == 0) && (uVar9 - 1 < 2)) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0xc0005;
      goto LAB_805ef7ec;
    }
    iVar4 = FUN_805eda1c(param_1,param_2);
    if (iVar4 == 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_805ef92c;
    }
    if ((*(byte *)(iVar4 + 0x3b) & 8) != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0x380009;
      goto LAB_805ef7ec;
    }
    if ((*(byte *)(iVar4 + 0x3b) & 0x11) != 0 && uVar9 != 0) {
      FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
      FUN_805ed004(iVar3);
      FUN_80621a38(*(undefined4 *)(iVar3 + 8));
      uVar7 = 0x38000c;
      goto LAB_805ef7ec;
    }
    *(undefined4 *)(iVar3 + 0x30) = 1;
    uVar8 = (uint)*(ushort *)(iVar4 + 0x4e);
    if (uVar8 == 0) {
      *(int *)(iVar3 + 0x1c) = iVar4;
    }
    else {
      do {
        uVar5 = FUN_805ea854(param_1,uVar8);
        if (uVar5 != uVar8 + 1) {
          if (uVar5 == 0) {
            *(int *)(iVar3 + 0x1c) = iVar4;
            goto LAB_805ef844;
          }
          *(undefined4 *)(iVar3 + 0x30) = 0;
          break;
        }
        uVar8 = uVar5;
      } while (uVar5 != 0);
      *(int *)(iVar3 + 0x1c) = iVar4;
    }
LAB_805ef844:
    uVar1 = *(ushort *)(iVar4 + 0x4e);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(uint *)(iVar3 + 0x14) = (uint)uVar1;
    FUN_80621a38(*(undefined4 *)(param_1 + 0x1c));
  }
  *(short *)(iVar3 + 0x18) = (short)uVar9;
  *(int *)(iVar3 + 0x10) = param_1;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(iVar3 + 0x34) = 0;
  *(undefined4 *)(iVar3 + 0x38) = 0;
  iVar6 = FUN_805e5520(iVar4 + 0x10,PTR_s____809171b4,
                       -((*(uint *)(param_1 + 0x7c) & 4) != 0) & 0x28U | 8);
  if (iVar6 == 0) {
    *(uint *)(iVar3 + 0x14) = (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 8) + 8) + 0x4e);
  }
  if ((*(byte *)(iVar4 + 0x3b) & 0x10) == 0) {
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar4 + 0x50);
  }
  else {
    iVar6 = *(int *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x28) = 0;
    for (; iVar6 != 0; iVar6 = FUN_805ea854(param_1,iVar6)) {
      *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + *(int *)(param_1 + 0x28);
    }
  }
  iVar6 = FUN_805e98f0(*(undefined4 *)(param_1 + 0x28));
  *(int *)(iVar3 + 0x3c) = iVar6;
  if (iVar6 != 0) {
    *(undefined4 *)(iVar3 + 0x40) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
    FUN_80621a38(*(undefined4 *)(iVar3 + 8));
    return iVar3;
  }
  if (*(int *)(iVar3 + 0x2c) == 1) {
    FUN_805e9a64(iVar4);
  }
LAB_805ef92c:
  FUN_805ed004(iVar3);
  FUN_80621a38(*(undefined4 *)(iVar3 + 8));
  return -1;
}


/* 0x805ef980 */

undefined4 FUN_805ef980(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  FUN_80621c94(*(undefined4 *)(param_1 + 8),0xffffffff);
  if (*(short *)(param_1 + 0xc) == 2) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar1 = 0x380015;
  }
  else if (*(short *)(param_1 + 0xc) == 1) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar1 = 0x380014;
  }
  else if (*(short *)(param_1 + 0x18) == 1) {
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar1 = 0x380019;
  }
  else {
    if (-1 < param_3) {
      FUN_80621c94(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),0xffffffff);
      uVar1 = FUN_805edb90(param_1,param_2,param_3);
      FUN_80621a38(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c));
      FUN_80621a38(*(undefined4 *)(param_1 + 8));
      return uVar1;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 8));
    uVar1 = 0x380005;
  }
  FUN_805f24e0(uVar1);
  return 0xffffffff;
}


/* 0x805efa94 */

void FUN_805efa94(int param_1)

{
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}


/* 0x805efa9c */

undefined4 FUN_805efa9c(int param_1,char *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_280 [184];
  char local_1c8 [184];
  undefined1 auStack_110 [184];
  undefined1 auStack_58 [40];
  undefined1 auStack_30 [8];
  int local_28 [2];

  if (*param_2 == '\0') {
    uVar7 = 0xc0007;
LAB_805efbf4:
    FUN_805f24e0(uVar7);
    return 0xffffffff;
  }
  iVar2 = FUN_805f599c(param_2,local_28,auStack_280);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  if (local_28[0] != *(int *)(param_1 + 0x10)) {
    uVar7 = 0x38000b;
    goto LAB_805efbf4;
  }
  FUN_80621c94(*(undefined4 *)(local_28[0] + 0x1c),0xffffffff);
  iVar2 = FUN_805f0394(local_28[0],1);
  if ((iVar2 != 0) || (*(short *)(local_28[0] + 0x10) != 0)) {
    FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
    uVar7 = 0x380001;
    goto LAB_805efbf4;
  }
  if (*(int *)(*(int *)(local_28[0] + 0x20) + 0x2c) == 0) {
    FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
    uVar7 = 0xc0005;
    goto LAB_805efbf4;
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)(iVar2 + 8);
  if ((*(byte *)(iVar2 + 0x3b) & 8) != 0) {
    FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
    uVar7 = 0x380009;
    goto LAB_805efbf4;
  }
  FUN_805f88dc(auStack_280);
  FUN_805f8f78(auStack_280,local_1c8,auStack_110);
  if (local_1c8[0] == '\0') {
    iVar3 = *(int *)(local_28[0] + 0x50);
  }
  else {
    iVar3 = FUN_805eda1c(local_28[0],local_1c8);
    if (iVar3 == 0) {
      FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
      uVar7 = 0x380003;
      goto LAB_805efbf4;
    }
  }
  iVar4 = FUN_805eef14(auStack_110,auStack_58,auStack_30,*(uint *)(local_28[0] + 0x7c) >> 2 & 1,
                       *(uint *)(local_28[0] + 0x7c) >> 6 & 1);
  if (iVar4 != 0) goto LAB_805efed4;
  iVar4 = FUN_805ecb6c(local_28[0],auStack_110,iVar3);
  if (iVar4 != 0) {
    if ((*(byte *)(iVar4 + 0x3b) & 0x10) != 0) {
      FUN_805f24e0(0x380009);
      goto LAB_805efed4;
    }
    iVar4 = FUN_805ed724(local_28[0],auStack_280);
    if (iVar4 != 0) goto LAB_805efed4;
  }
  if (iVar3 == iVar9) {
    FUN_805e5570(iVar2 + 0x10,auStack_58,-((*(uint *)(local_28[0] + 0x7c) & 4) != 0) & 0x28U | 8);
    FUN_805e5570(iVar2 + 0x38,auStack_30,3);
    *(undefined4 *)(iVar3 + 0x54) = 1;
  }
  else {
    iVar4 = FUN_805e9a18(0x58,1);
    if (iVar4 == 0) goto LAB_805efed4;
    iVar5 = FUN_805eef14(auStack_110,iVar4 + 0x10,iVar4 + 0x38,
                         *(uint *)(local_28[0] + 0x7c) >> 2 & 1,
                         *(uint *)(local_28[0] + 0x7c) >> 6 & 1);
    if (iVar5 != 0) {
LAB_805efe54:
      FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
      FUN_805e9a64(iVar4);
      return 0xffffffff;
    }
    *(undefined1 *)(iVar4 + 0x3b) = *(undefined1 *)(iVar2 + 0x3b);
    *(undefined2 *)(iVar4 + 0x4a) = *(undefined2 *)(iVar2 + 0x4a);
    *(undefined2 *)(iVar4 + 0x4c) = *(undefined2 *)(iVar2 + 0x4c);
    *(undefined2 *)(iVar4 + 0x4e) = *(undefined2 *)(iVar2 + 0x4e);
    *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar2 + 0x50);
    uVar7 = *(undefined4 *)(iVar2 + 0x40);
    uVar8 = *(undefined4 *)(iVar2 + 0x44);
    uVar1 = *(undefined1 *)(iVar2 + 0x48);
    *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined4 *)(iVar4 + 0x40) = uVar7;
    *(undefined4 *)(iVar4 + 0x44) = uVar8;
    *(undefined1 *)(iVar4 + 0x48) = uVar1;
    *(int *)(iVar4 + 8) = iVar3;
    if ((*(byte *)(iVar4 + 0x3b) & 0x10) != 0) {
      iVar5 = *(int *)(iVar2 + 0xc);
      *(int *)(iVar4 + 0xc) = iVar5;
      for (; iVar5 != 0; iVar5 = *(int *)(iVar5 + 4)) {
        *(int *)(iVar5 + 8) = iVar4;
        iVar6 = FUN_805e5520(iVar5 + 0x10,PTR_s____809171b4,
                             -((*(uint *)(local_28[0] + 0x7c) & 4) != 0) & 0x28U | 8);
        if ((iVar6 == 0) &&
           (*(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0xc),
           *(short *)(iVar5 + 0x4e) != *(short *)(iVar3 + 0x4e))) {
          iVar6 = FUN_805f4d48(*(undefined4 *)(local_28[0] + 0x84),iVar5);
          if (iVar6 == -1) {
            return 0xffffffff;
          }
          *(undefined2 *)(iVar5 + 0x4e) = *(undefined2 *)(iVar3 + 0x4e);
          iVar6 = FUN_805f4bd8(*(undefined4 *)(local_28[0] + 0x84),iVar5);
          if (iVar6 == -1) {
            return 0xffffffff;
          }
        }
      }
      *(undefined4 *)(iVar4 + 0x54) = 1;
      iVar5 = FUN_805eb8e0(local_28[0],iVar4);
      if (iVar5 != 0) goto LAB_805efed4;
    }
    iVar5 = FUN_805eb710(local_28[0],iVar4,iVar3);
    if (iVar5 != 0) goto LAB_805efe54;
    *(int *)(param_1 + 0x1c) = iVar4;
    *(undefined1 *)(iVar2 + 0x10) = 0xe5;
    if (iVar9 == *(int *)(local_28[0] + 0x50)) {
      *(int *)(local_28[0] + 0x48) = *(int *)(local_28[0] + 0x48) + -1;
    }
    *(undefined4 *)(iVar9 + 0x54) = 1;
    iVar2 = FUN_805eb8e0(local_28[0]);
    if (iVar2 != 0) goto LAB_805efed4;
  }
  if (((*(uint *)(local_28[0] + 0x7c) & 2) == 0) ||
     (iVar2 = FUN_805eb8e0(local_28[0],iVar3), iVar2 == 0)) {
    FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
    return 0;
  }
LAB_805efed4:
  FUN_80621a38(*(undefined4 *)(local_28[0] + 0x1c));
  return 0xffffffff;
}


/* 0x805eff20 */

undefined4 FUN_805eff20(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;

  pcVar1 = *(code **)(*(int *)(param_1 + 0x20) + 0xc);
  if (pcVar1 == (code *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x74) = 3;
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x805eff70 */

undefined4 FUN_805eff70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x78) = 0;
  while( true ) {
    iVar1 = (*(code *)*puVar2)(puVar2,param_2,param_3,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_805eff20(param_1);
    if (iVar1 != 0) break;
    iVar1 = *(int *)(param_1 + 0x78) + 1;
    *(int *)(param_1 + 0x78) = iVar1;
    if ((int)puVar2[10] < iVar1) {
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}

