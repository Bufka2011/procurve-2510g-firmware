/* Ghidra pseudocode, grouped by entry address. */

/* 0x805d023c */

int FUN_805d023c(undefined4 param_1,ushort param_2,uint param_3,short param_4,short param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;

  uVar1 = FUN_805cf868(param_1,0x17,0xffff8000);
  uVar2 = FUN_805cf868(param_1,0x15,(int)param_4);
  uVar3 = FUN_805cf868(param_1,0x17,0xffff8100);
  uVar4 = FUN_805cf868(param_1,0x15,(int)param_5);
  uVar5 = FUN_805cf868(param_1,0x17,0xb);
  uVar6 = FUN_805cf868(param_1,0x15,0xffff8000);
  uVar6 = uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6;
  if (param_2 == 0) {
    uVar1 = FUN_805cf868(param_1,0x17,0xffff8005);
    uVar2 = FUN_805cf868(param_1,0x15,0x3000);
    uVar6 = uVar6 | uVar1 | uVar2;
    uVar1 = FUN_805cf868(param_1,0x17,(param_3 & 3) << 0xd | 5);
    uVar7 = 0x2000;
  }
  else if (param_2 == 1) {
    uVar1 = FUN_805cf868(param_1,0x17,0xffff8005);
    uVar7 = 0x2000;
  }
  else {
    uVar1 = FUN_805cf868(param_1,0x17,0xffff8005);
    uVar7 = 0x3000;
  }
  uVar2 = FUN_805cf868(param_1,0x15,uVar7);
  uVar3 = FUN_805cf868(param_1,9,0xffff9000);
  uVar4 = FUN_805cf868(param_1,9,0xffff9800);
  if (-1 < (int)((uint)param_2 << 0x10)) {
    FUN_8055a730(20000);
  }
  return (int)(short)(uVar6 | uVar1 | uVar2 | uVar3 | uVar4);
}


/* 0x805d0404 */

bool FUN_805d0404(undefined4 param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort local_18;
  ushort local_16 [3];

  sVar1 = FUN_805cf810(param_1,0x1a,&local_18);
  sVar2 = FUN_805cf810(param_1,0x11,local_16);
  sVar3 = FUN_805cf810(param_1,0x11,local_16);
  local_16[0] = local_16[0] & 0xffe;
  sVar4 = FUN_805cf810(param_1,0x1a,&local_18);
  if ((local_18 & 6) != 0 || (((sVar1 != 0 || sVar2 != 0) || sVar3 != 0) || sVar4 != 0)) {
    local_16[0] = 0;
  }
  return local_16[0] == 0xf00;
}


/* 0x805d04c0 */

int FUN_805d04c0(short param_1,uint param_2,undefined4 param_3,undefined2 *param_4,
                undefined2 *param_5)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort local_30;
  ushort local_2e [3];

  uVar6 = 0;
  uVar8 = param_2 & 1;
  uVar9 = param_2 >> 1 & 1;
  uVar2 = 0;
  iVar1 = 0;
  do {
    *(ushort *)((iVar1 >> 0xf) + (int)param_4) = uVar2;
    *(ushort *)((iVar1 >> 0xf) + (int)param_5) = uVar2;
    uVar2 = uVar2 + 1;
    iVar1 = (uint)uVar2 << 0x10;
  } while ((short)uVar2 < 4);
  if (param_1 != 0) {
    uVar2 = FUN_805cf868(param_3,0x18,7);
    uVar3 = FUN_805cf810(param_3,0x18,&local_30);
    uVar4 = FUN_805cf868(param_3,0x18,(int)(short)(local_30 & 0xfff8 | 0x800));
    uVar5 = FUN_805cf868(param_3,0x17,5);
    uVar6 = FUN_805cf810(param_3,0x15,local_2e);
    uVar6 = uVar2 | uVar3 | uVar4 | uVar5 | uVar6;
    if ((local_2e[0] & 0x20) == 0) {
      uVar6 = uVar6 | 0x2000;
    }
    uVar8 = uVar8 ^ local_2e[0] & 1;
    uVar9 = uVar9 ^ (local_2e[0] & 2) != 0;
    uVar2 = FUN_805cf868(param_3,0x18,(int)(short)(local_30 & 0xfff8));
    uVar6 = uVar6 | uVar2;
  }
  iVar7 = 0;
  iVar1 = 0;
  do {
    iVar1 = iVar1 >> 0x10;
    if (iVar1 != 0 || uVar8 == 0) {
      if (iVar1 != 1 || uVar8 == 0) {
        if (iVar1 != 2 || uVar9 == 0) {
          if (iVar1 == 3 && uVar9 != 0) {
            param_4[2] = 3;
            param_5[3] = 2;
          }
        }
        else {
          param_4[3] = 2;
          param_5[2] = 3;
        }
      }
      else {
        *param_4 = 1;
        param_5[1] = 0;
      }
    }
    else {
      param_4[1] = 0;
      *param_5 = 1;
    }
    iVar7 = iVar7 + 1;
    iVar1 = iVar7 * 0x10000;
  } while (iVar7 * 0x10000 >> 0x10 < 4);
  return (int)(short)uVar6;
}


/* 0x805d06f8 */

void FUN_805d06f8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar1 = iVar4 << 0x10;
    iVar4 = iVar4 + 2;
    iVar3 = iVar3 + *(int *)((iVar1 >> 0xe) + param_1 + 0x560);
  } while (iVar4 * 0x10000 >> 0x10 < 0x28);
  iVar1 = 0;
  iVar4 = 0;
  while( true ) {
    piVar2 = (int *)((iVar4 >> 0xe) + param_1);
    iVar1 = iVar1 + 2;
    *piVar2 = *piVar2 - ((iVar3 * 0x100) / 0x14 >> 8);
    if (0x17f < iVar1 * 0x10000 >> 0x10) break;
    iVar4 = iVar1 * 0x10000;
  }
  return;
}


/* 0x805d07a0 */

int FUN_805d07a0(undefined4 param_1,int param_2,short param_3,ushort param_4,int param_5,int param_6
                ,short param_7,short param_8,ushort param_9)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  uVar1 = (int)(short)param_4 - (int)param_7;
  piVar2 = (int *)(param_2 + (uVar1 & (int)~uVar1 >> 0x1f) * 4 + param_3 * 0x600);
  while( true ) {
    iVar3 = (int)(short)param_4 + (int)param_8;
    if (0x180 < iVar3) {
      iVar3 = 0x180;
    }
    if ((int *)(param_2 + iVar3 * 4 + param_3 * 0x600) < piVar2) break;
    iVar4 = iVar4 + *piVar2;
    piVar2 = piVar2 + 1;
  }
  if ((int)((uint)param_9 << 0x10) <= (int)((uint)param_4 << 0x10)) {
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = -iVar4;
    }
    if (iVar3 * param_6 < param_5) {
      return -1;
    }
  }
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  return iVar4;
}


/* 0x805d0884 */

void FUN_805d0884(void)

{
  return;
}


/* 0x805d088c */

void FUN_805d088c(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = 3;
  do {
    iVar3 = 0;
    iVar1 = 0;
    do {
      iVar3 = iVar3 + 1;
      puVar2 = (undefined2 *)((iVar1 >> 0x10) * 0xc + (short)iVar4 * 0x30 + param_1);
      *puVar2 = 0xff9d;
      puVar2[1] = 0xff9d;
      puVar2[2] = 0xff9d;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      iVar1 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < 4);
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4 * 0x10000);
  return;
}


/* 0x805d091c */

void FUN_805d091c(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = 0;
  while( true ) {
    iVar3 = iVar3 + 1;
    puVar2 = (undefined2 *)((iVar1 >> 0xd) + param_1);
    *puVar2 = 0xff9d;
    puVar2[1] = 0xff9d;
    puVar2[2] = 0xff9d;
    puVar2[3] = 0xff9d;
    if (3 < iVar3 * 0x10000 >> 0x10) break;
    iVar1 = iVar3 * 0x10000;
  }
  return;
}


/* 0x805d0964 */

int FUN_805d0964(int param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  int iVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  ushort uVar13;
  short asStackY_10060 [4];
  short asStackY_10058 [32760];
  short local_60 [4];
  short local_58 [4];
  ushort local_50 [6];
  int local_44;
  int local_3c;
  int local_34;

  sVar10 = 0;
  uVar7 = 0;
  uVar13 = 0;
  uVar11 = 0;
  iVar6 = 0;
  local_44 = param_3;
  local_3c = param_4;
  do {
    iVar2 = 0;
    do {
      *(undefined4 *)(((iVar6 << 0x10) >> 0xe) + ((iVar2 << 0x10) >> 0xc) + local_3c) = 0;
      iVar2 = iVar2 + 1;
      iVar3 = iVar6 + 1;
    } while (iVar2 * 0x10000 >> 0x10 < 0x2a);
    iVar6 = (iVar6 << 0x10) >> 0xf;
    *(undefined2 *)((int)local_60 + iVar6) = 0;
    *(undefined2 *)((int)local_58 + iVar6) = 0;
    iVar6 = iVar3;
  } while (iVar3 * 0x10000 >> 0x10 < 4);
  if (param_1 != 2) {
    if (param_1 < 3) {
      if (param_1 == 1) {
        sVar10 = -0x711;
        uVar7 = 0x400;
        uVar13 = 6;
      }
      else {
        uVar11 = 8;
      }
      goto LAB_805d0a70;
    }
    if (param_1 != 3) {
      uVar11 = 8;
      goto LAB_805d0a70;
    }
  }
  sVar10 = -0x711;
  uVar7 = 0x100;
  uVar13 = 10;
LAB_805d0a70:
  uVar4 = FUN_805d023c(param_2,0xffffffff,0,(int)sVar10,uVar7);
  uVar11 = uVar11 | uVar4;
  iVar6 = 0;
  do {
    iVar2 = 0;
    local_34 = (int)(short)iVar6;
    do {
      iVar3 = 0;
      iVar12 = local_34 * 0x10 + local_3c;
      do {
        uVar4 = FUN_805cf868(param_2,0x17,(int)(short)((ushort)(iVar3 << 0xd) | 2));
        uVar5 = FUN_805cf810(param_2,0x15,local_50);
        iVar9 = (int)(short)iVar3;
        psVar8 = local_60 + iVar9;
        uVar11 = uVar11 | uVar4 | uVar5;
        if (local_58[iVar9] != 1) {
          *(int *)(iVar9 * 4 + iVar12) = (int)(short)local_50[0];
          if (uVar13 < local_50[0]) {
            *psVar8 = 0;
          }
          else {
            *psVar8 = *psVar8 + 1;
          }
          iVar9 = (iVar3 << 0x10) >> 0xf;
          if (4 < *(short *)((int)local_60 + iVar9)) {
            *(undefined2 *)((int)local_58 + iVar9) = 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 * 0x10000 >> 0x10 < 4);
      bVar1 = true;
      iVar3 = 0;
      do {
        iVar12 = iVar3 << 0x10;
        iVar3 = iVar3 + 1;
        bVar1 = (bool)(bVar1 & *(short *)((int)local_58 + (iVar12 >> 0xf)) != 0);
      } while (iVar3 * 0x10000 >> 0x10 < 4);
      iVar2 = iVar2 + 1;
      if (bVar1) goto LAB_805d0c1c;
      iVar3 = iVar6 + 1;
    } while (iVar2 * 0x10000 >> 0x10 < 0x4b);
    iVar6 = iVar3;
  } while (iVar3 * 0x10000 >> 0x10 < 0x2a);
LAB_805d0c1c:
  iVar2 = 0;
  iVar6 = 0;
  do {
    if (*(short *)((int)local_58 + (iVar6 >> 0xf)) == 0) {
      *(undefined2 *)((iVar6 >> 0xf) + local_44) = 8;
    }
    iVar2 = iVar2 + 1;
    iVar6 = iVar2 * 0x10000;
  } while (iVar2 * 0x10000 >> 0x10 < 4);
  return (int)(short)uVar11;
}


/* 0x805d0ca4 */

int FUN_805d0ca4(undefined4 param_1,int param_2,uint param_3,undefined4 param_4,ushort param_5,
                short param_6,short param_7,short param_8,int param_9,int param_10,int param_11,
                undefined2 *param_12,undefined2 *param_13)

{
  bool bVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  short *psVar11;
  short sVar12;
  int iVar13;
  ushort *puVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  short local_98 [4];
  short asStack_90 [4];
  ushort local_88;
  ushort local_86;
  short local_84 [4];
  undefined4 local_7c;
  int local_74;
  ushort local_6a;
  short local_62;
  short local_5a;
  ushort local_52;
  uint local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  iVar16 = 0;
  local_5a = 0;
  local_62 = param_8;
  local_6a = param_5;
  local_4c = -(uint)(param_8 == 0 && (short)param_5 == 0) & 0x1dc | 8;
  *param_13 = 0;
  iVar2 = 0;
  local_7c = param_1;
  local_74 = param_2;
  do {
    iVar2 = iVar2 >> 0x10;
    local_98[iVar2] = 0;
    if ((param_8 == 0) &&
       (((*(ushort *)(iVar2 * 2 + param_10) & 8) != 0 ||
        (((iVar2 != (short)param_5 && ((param_3 & 4) == 0)) ||
         (1 < *(short *)(iVar2 * 2 + param_11))))))) {
      *(undefined2 *)((int)local_98 + ((iVar16 << 0x10) >> 0xf)) = 1;
    }
    else if (param_8 == 1) {
      iVar2 = (iVar16 << 0x10) >> 0xf;
      puVar14 = (ushort *)(iVar2 + param_10);
      if ((((*puVar14 & 8) != 0) || ((*puVar14 & 1) != 0)) ||
         (((*puVar14 & 2) != 0 || (((*puVar14 & 4) != 0 || (1 < *(short *)(iVar2 + param_11))))))) {
        *(undefined2 *)((int)local_98 + ((iVar16 << 0x10) >> 0xf)) = 1;
      }
    }
    iVar16 = iVar16 + 1;
    iVar2 = iVar16 * 0x10000;
  } while (iVar16 * 0x10000 >> 0x10 < 4);
  uVar3 = FUN_805cf868(param_4,0x18,7);
  uVar4 = FUN_805cf810(param_4,0x18,&local_88);
  uVar3 = uVar3 | uVar4;
  if ((local_88 & 0x800) == 0) {
    uVar3 = uVar3 | 0x200;
  }
  local_34 = (int)param_6;
  local_52 = 1;
  local_3c = (int)param_7;
  do {
    iVar2 = 0;
    if (local_4c != 0xffffffff) {
      local_44 = (int)(short)local_52;
      do {
        uVar17 = (uint)local_6a;
        iVar16 = uVar17 << 0x10;
        while (iVar16 >> 0x10 < 4) {
          uVar4 = (ushort)(uVar17 << 0xd);
          iVar13 = (int)(short)(uVar4 | 2);
          iVar16 = (int)(short)uVar17;
          psVar11 = (short *)(param_9 + (local_44 + local_3c) * 0x30 + iVar16 * 0xc);
          uVar8 = FUN_805cf868(param_4,0x17,iVar13);
          uVar9 = FUN_805cf810(param_4,0x15,psVar11 + 1);
          uVar4 = FUN_805cf868(param_4,0x17,(int)(short)(uVar4 | 0x300));
          uVar10 = FUN_805cf810(param_4,0x16,&local_86);
          uVar5 = FUN_805cf868(param_4,0x16,(int)(short)(local_86 | 2));
          uVar6 = FUN_805cf868(param_4,0x17,iVar13);
          uVar7 = FUN_805cf810(param_4,0x15,psVar11 + 2);
          asStack_90[iVar16] = 0;
          uVar3 = uVar3 | uVar8 | uVar9 | uVar4 | uVar10 | uVar5 | uVar6 | uVar7;
          if (local_98[iVar16] != 1) {
            if (*psVar11 == -99) {
              if ((local_34 < psVar11[1]) || (local_34 < psVar11[2])) {
                psVar11[3] = psVar11[3] + 1;
              }
              else {
                *psVar11 = 1;
                asStack_90[iVar16] = 1;
              }
            }
            else {
              asStack_90[iVar16] = 1;
            }
          }
          if (*(short *)((int)asStack_90 + ((int)(uVar17 << 0x10) >> 0xf)) == 0) {
            uVar4 = FUN_805cf868(param_4,0x17,(int)(short)((ushort)(uVar17 << 0xd) | 0x300));
            uVar8 = FUN_805cf810(param_4,0x16,&local_86);
            uVar9 = FUN_805cf868(param_4,0x16,(int)(short)(local_86 & 0xfffd));
            uVar3 = uVar3 | uVar4 | uVar8 | uVar9;
          }
          uVar17 = uVar17 + 1;
          iVar16 = uVar17 * 0x10000;
        }
        uVar17 = (uint)local_6a;
        bVar1 = true;
        if ((short)local_6a < 4) {
          bVar1 = true;
          do {
            if (local_98[(short)uVar17] == 0) {
              bVar1 = (bool)(bVar1 & *(short *)(param_9 + (local_44 + local_3c) * 0x30 +
                                               (short)uVar17 * 0xc) == 1);
            }
            uVar17 = uVar17 + 1;
          } while ((int)(uVar17 * 0x10000) >> 0x10 < 4);
        }
        iVar2 = iVar2 + 1;
      } while ((!bVar1) && (iVar2 * 0x10000 >> 0x10 < (int)(local_4c + 1)));
    }
    uVar4 = FUN_805cf868(param_4,0x17,0xffff8005);
    uVar8 = FUN_805cf868(param_4,0x15,0x3000);
    uVar17 = (uint)local_6a;
    uVar8 = uVar3 | uVar4 | uVar8;
    if ((short)local_6a < 4) {
      local_2c = (int)(short)local_52;
      do {
        iVar2 = (int)(short)uVar17;
        puVar14 = (ushort *)(iVar2 * 2 + param_11);
        puVar15 = (undefined2 *)(param_9 + (local_2c + local_3c) * 0x30 + iVar2 * 0xc);
        iVar16 = (local_74 - (((int)((uint)*puVar14 << 0x10) >> 0xe) + -4)) + iVar2 * 0x600;
        if (asStack_90[iVar2] == 1) {
          uVar4 = FUN_805cfa84(local_7c,param_4,iVar2,iVar16,local_84);
          uVar3 = FUN_805cf868(param_4,0x17,(int)(short)((ushort)(uVar17 << 0xd) | 0x300));
          uVar9 = FUN_805cf810(param_4,0x16,&local_86);
          uVar10 = FUN_805cf868(param_4,0x16,(int)(short)(local_86 & 0xfffd));
          uVar8 = uVar8 | uVar4 | uVar3 | uVar9 | uVar10;
          FUN_805d06f8(iVar16);
          if (local_84[0] == 1) {
            puVar15[5] = puVar15[5] + 1;
            *puVar14 = *puVar14 + 1;
          }
          else {
            *param_13 = 1;
            *puVar15 = 0xff9d;
            iVar16 = iVar2 * 0xc + local_2c * 0x30 + param_9;
            *(undefined2 *)(iVar16 + 2) = 0xff9d;
            *(undefined2 *)(iVar16 + 4) = 0xff9d;
            *(undefined2 *)(iVar16 + 6) = 0;
            *(undefined2 *)(iVar16 + 10) = 0;
            puVar15[4] = puVar15[4] + 1;
            local_98[iVar2] = 1;
          }
        }
        else {
          local_98[iVar2] = 1;
        }
        uVar17 = uVar17 + 1;
      } while ((int)(uVar17 * 0x10000) >> 0x10 < 4);
    }
    if (local_52 == 0) {
      uVar3 = FUN_805cfe38(param_4,(int)local_5a,0);
      uVar3 = uVar8 | uVar3;
      local_5a = 0;
    }
    else {
      sVar12 = local_5a + 0x20;
      uVar4 = FUN_805cfe38(param_4,(int)local_5a,(int)sVar12);
      local_5a = sVar12;
      if (local_62 == 0) {
        uVar17 = (local_6a & 3) << 0xd | 5;
LAB_805d1458:
        uVar9 = FUN_805cf868(param_4,0x17,uVar17);
        uVar3 = FUN_805cf868(param_4,0x15,0x2000);
        uVar3 = uVar8 | uVar4 | uVar9 | uVar3;
      }
      else {
        uVar3 = uVar8 | uVar4 | 0x200;
        if (local_62 == 1) {
          uVar17 = 0xffff8005;
          goto LAB_805d1458;
        }
      }
      FUN_8055a730(20000);
    }
    local_52 = local_52 - 1;
    if ((int)((uint)local_52 << 0x10) < 0) {
      *param_12 = 1;
      uVar17 = (uint)local_6a;
      if ((short)local_6a < 4) {
        do {
          psVar11 = (short *)((short)uVar17 * 2 + param_11);
          if (*psVar11 != 2) {
            *psVar11 = 0;
            iVar16 = 0;
            iVar2 = 0;
            do {
              *(undefined4 *)(((short)uVar17 * 0x180 + (iVar2 >> 0x10)) * 4 + local_74) = 0;
              iVar16 = iVar16 + 1;
              iVar2 = iVar16 * 0x10000;
            } while (iVar16 * 0x10000 >> 0x10 < 0x180);
            *param_12 = 0;
          }
          uVar17 = uVar17 + 1;
        } while ((int)(uVar17 * 0x10000) >> 0x10 < 4);
      }
      return (int)(short)uVar3;
    }
  } while( true );
}


/* 0x805d158c */

int FUN_805d158c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar1;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_38 [12];
  int local_2c;

  uVar8 = 0;
  iVar10 = 0;
  local_2c = param_4;
  do {
    iVar1 = 0;
    iVar7 = 0;
    while( true ) {
      iVar7 = iVar7 >> 0x10;
      iVar9 = local_2c + iVar7 * 0xc + 0x30;
      uVar2 = FUN_805cf868(param_3,0x17,(int)(short)((ushort)(iVar1 << 0xd) | 2));
      uVar3 = FUN_805cf810(param_3,0x15,iVar9 + 2);
      *(short *)(iVar9 + 10) = *(short *)(iVar9 + 10) + 1;
      uVar4 = FUN_805cfa84(param_1,param_3,iVar7,param_2 + iVar7 * 0x600 + 4,auStack_38);
      uVar8 = uVar8 | uVar2 | uVar3 | uVar4;
      iVar1 = iVar1 + 1;
      if (3 < iVar1 * 0x10000 >> 0x10) break;
      iVar7 = iVar1 * 0x10000;
    }
    iVar10 = iVar10 + 1;
    iVar1 = 0;
  } while (iVar10 * 0x10000 >> 0x10 < 3);
  iVar10 = 0;
  do {
    piVar5 = (int *)(param_2 + (iVar10 >> 0x10) * 0x600 + 4);
    iVar7 = 0;
    do {
      iVar9 = (int)*(short *)(local_2c + (iVar10 >> 0x10) * 0xc + 0x3a);
      if (iVar9 == 0) {
        trap(0x1c00);
      }
      if ((iVar9 == -1) && (*piVar5 << 8 == -0x80000000)) {
        trap(0x1800);
      }
      iVar7 = iVar7 + 1;
      *piVar5 = (*piVar5 << 8) / iVar9 >> 8;
      piVar5 = piVar5 + 2;
    } while (iVar7 * 0x10000 >> 0x10 < 0xc0);
    puVar6 = (undefined4 *)(param_2 + (short)iVar1 * 0x600 + 4);
    FUN_805d06f8(puVar6);
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 1;
      puVar6[-1] = *puVar6;
      puVar6 = puVar6 + 2;
    } while (iVar10 * 0x10000 >> 0x10 < 0xc0);
    iVar1 = iVar1 + 1;
    iVar10 = iVar1 * 0x10000;
  } while (iVar1 * 0x10000 >> 0x10 < 4);
  return (int)(short)uVar8;
}


/* 0x805d17d8 */

int FUN_805d17d8(int param_1,int param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = 0;
  iVar5 = 0x7fff;
  iVar6 = param_3 * 0x180;
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar1 = iVar1 >> 0x10;
    if (*(int *)((iVar1 + iVar6) * 4 + param_2) != 0) {
      if (param_1 == 2) {
        iVar3 = 6000;
        if (iVar1 < 0x80) {
          iVar3 = 50000;
        }
      }
      else if (param_1 < 3) {
        if ((param_1 == 1) && (iVar3 = 24000, iVar1 < 0x80)) {
          iVar3 = 200000;
        }
      }
      else if ((((param_1 == 3) && (iVar3 = 50000, 0x3f < iVar1)) && (iVar3 = 25000, 0x7f < iVar1))
              && ((iVar3 = 12000, 0xbf < iVar1 && (iVar3 = 0x9c4, iVar1 < 0x100)))) {
        iVar3 = 6000;
      }
      piVar2 = (int *)(((short)iVar4 + iVar6) * 4 + param_2);
      if (*piVar2 < 0) {
        iVar1 = -*piVar2;
        if (iVar1 == 0) {
          trap(0x1c00);
        }
        if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
          trap(0x1800);
        }
      }
      else {
        iVar1 = *piVar2;
        if (iVar1 == 0) {
          trap(0x1c00);
        }
        if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
          trap(0x1800);
        }
      }
      if (iVar3 / iVar1 <= (int)(short)iVar5) {
        piVar2 = (int *)(((short)iVar4 + iVar6) * 4 + param_2);
        if (*piVar2 < 0) {
          iVar1 = -*piVar2;
          iVar5 = iVar3 / iVar1;
          if (iVar1 == 0) {
            trap(0x1c00);
          }
          if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
            trap(0x1800);
          }
        }
        else {
          iVar1 = *piVar2;
          iVar5 = iVar3 / iVar1;
          if (iVar1 == 0) {
            trap(0x1c00);
          }
          if ((iVar1 == -1) && (iVar3 == -0x80000000)) {
            trap(0x1800);
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar1 = iVar4 * 0x10000;
  } while (iVar4 * 0x10000 >> 0x10 < 0x180);
  return (int)(short)iVar5;
}


/* 0x805d1a44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_805d1a44(int param_1,int param_2,ushort param_3,ushort param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,int param_13,
            int param_14)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  int iVar21;
  short *psVar22;

  iVar3 = (int)(short)param_4;
  if (3 < iVar3) {
LAB_805d2d2c:
    uVar2 = 0x7fff;
    if (*(short *)((short)param_4 * 2 + param_5) == 0) {
      uVar2 = FUN_805d17d8(param_1,param_2);
    }
    *(undefined2 *)((short)param_4 * 2 + param_14) = uVar2;
    return 0;
  }
  iVar15 = iVar3 * 4;
  uVar14 = param_4;
LAB_805d1acc:
  iVar4 = (short)uVar14 * 2;
  puVar9 = (ushort *)(iVar4 + param_5);
  if ((*puVar9 & 8) != 0) goto LAB_805d2d14;
  if ((*(short *)(iVar4 + param_9) != 2) &&
     ((uVar20 = 8, (short)uVar14 == iVar3 || (uVar20 = 8, (param_3 & 4) != 0)))) goto LAB_805d2d0c;
  if ((short)uVar14 != iVar3) {
    if ((param_3 & 4) == 0) goto LAB_805d2d14;
    uVar20 = 0;
LAB_805d1b64:
    iVar10 = (int)(short)uVar14;
    iVar5 = iVar10 * 2;
    iVar21 = iVar10 * 0x180;
    iVar4 = iVar10 * 4;
    psVar22 = (short *)(iVar5 + param_5);
    puVar9 = (ushort *)(iVar5 + param_6);
    do {
      iVar6 = _DAT_8095f2fc;
      iVar13 = _DAT_8095f2f8;
      iVar17 = (int)((uint)uVar20 << 0x10) >> 0x10;
      iVar16 = iVar17 - ((int)((uint)uVar20 << 0x10) >> 0x1f) >> 1;
      if (iVar10 == iVar3) {
        piVar11 = (int *)((iVar17 + iVar21) * 4 + param_2);
        psVar7 = (short *)(iVar16 * 2 + param_13);
        uVar19 = uVar20 + 1;
        if (*psVar7 * _DAT_8095f2f8 < *piVar11 * _DAT_8095f2fc) goto LAB_805d1d20;
        uVar19 = uVar20 + 1;
        if (*piVar11 * _DAT_8095f2fc < (int)*psVar7 * -_DAT_8095f2f8) goto LAB_805d1d20;
      }
      else {
        iVar13 = FUN_805d07a0(0,param_2,iVar10,iVar17,
                              *(short *)(&DAT_806b6328 + iVar16 * 2) * 5 * _DAT_8095f2f8,
                              _DAT_8095f2fc * 5,4,4,200);
        piVar11 = (int *)((iVar17 + iVar21) * 4 + param_2);
        if (*piVar11 < 0) {
          iVar6 = -*piVar11;
        }
        else {
          iVar6 = *piVar11;
        }
        if ((*(short *)(&DAT_806b6328 + iVar16 * 2) * _DAT_8095f2f8 < iVar6 * _DAT_8095f2fc * 5) &&
           (-1 < iVar13)) {
          uVar19 = uVar20 + 1;
          goto LAB_805d22c4;
        }
      }
      uVar20 = uVar20 + 1;
    } while ((short)uVar20 < 0x180);
    goto LAB_805d2858;
  }
  if (*(short *)(iVar3 * 2 + param_5) != 1) {
    uVar20 = 8;
    goto LAB_805d1b64;
  }
  goto LAB_805d2d14;
LAB_805d1d20:
  uVar18 = uVar19;
  if ((short)uVar18 < 0x180) {
    piVar11 = (int *)(((short)uVar18 + iVar21) * 4 + param_2);
    if (*piVar11 < 0) {
      iVar5 = -*piVar11;
    }
    else {
      iVar5 = *piVar11;
    }
    piVar11 = (int *)(((short)uVar20 + iVar21) * 4 + param_2);
    if (*piVar11 < 0) goto LAB_805d1d00;
    if (*piVar11 < iVar5) goto LAB_805d1d18;
    uVar19 = uVar18 + 1;
    goto LAB_805d1d20;
  }
  iVar5 = (int)((uint)uVar20 << 0x10) >> 0x10;
  piVar11 = (int *)((iVar5 + iVar21) * 4 + param_2);
  psVar7 = (short *)((iVar5 - ((int)((uint)uVar20 << 0x10) >> 0x1f) >> 1) * 2 + param_13);
  if (*psVar7 * _DAT_8095f2f8 < *piVar11 * _DAT_8095f2fc) {
    *psVar22 = 2;
    iVar5 = *piVar11 * iVar6 * 10;
    iVar10 = *psVar7 * iVar13;
    if (iVar10 == 0) {
      trap(0x1c00);
    }
    if ((iVar10 == -1) && (iVar5 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar5 / iVar10 < 0) goto LAB_805d1f58;
LAB_805d1eec:
    iVar10 = *piVar11 * iVar6 * 10;
    iVar13 = *psVar7 * iVar13;
    iVar5 = iVar10 / iVar13;
    if (iVar13 == 0) {
      trap(0x1c00);
    }
    if ((iVar13 == -1) && (iVar10 == -0x80000000)) {
      trap(0x1800);
    }
  }
  else {
    if ((int)*psVar7 * -_DAT_8095f2f8 <= *piVar11 * _DAT_8095f2fc) {
      return 0x200;
    }
    *psVar22 = 4;
    iVar5 = *piVar11 * iVar6 * 10;
    iVar10 = *psVar7 * iVar13;
    if (iVar10 == 0) {
      trap(0x1c00);
    }
    if ((iVar10 == -1) && (iVar5 == -0x80000000)) {
      trap(0x1800);
    }
    if (-1 < iVar5 / iVar10) goto LAB_805d1eec;
LAB_805d1f58:
    iVar5 = *piVar11 * iVar6 * 10;
    iVar13 = *psVar7 * iVar13;
    if (iVar13 == 0) {
      trap(0x1c00);
    }
    if ((iVar13 == -1) && (iVar5 == -0x80000000)) {
      trap(0x1800);
    }
    iVar5 = -(iVar5 / iVar13);
  }
  *(int *)(iVar4 + param_8) = iVar5;
  *puVar9 = uVar20;
  *(int *)(iVar4 + param_7) = *(int *)(((short)uVar20 + iVar21) * 4 + param_2);
  goto LAB_805d2858;
LAB_805d1d00:
  uVar19 = uVar18 + 1;
  if (-*piVar11 < iVar5) {
LAB_805d1d18:
    uVar19 = uVar18 + 1;
    uVar20 = uVar18;
  }
  goto LAB_805d1d20;
LAB_805d22c4:
  if ((short)uVar19 < 0x180) {
    iVar16 = (int)((uint)uVar19 << 0x10) >> 0x10;
    iVar6 = FUN_805d07a0(0,param_2,iVar10,iVar16,
                         *(short *)(&DAT_806b6328 +
                                   (iVar16 - ((int)((uint)uVar19 << 0x10) >> 0x1f) >> 1) * 2) * 5 *
                         _DAT_8095f2f8,_DAT_8095f2fc * 5,4,4,200);
    piVar11 = (int *)((iVar16 + iVar21) * 4 + param_2);
    if (*piVar11 < 0) {
      iVar16 = -*piVar11;
    }
    else {
      iVar16 = *piVar11;
    }
    piVar11 = (int *)(((short)uVar20 + iVar21) * 4 + param_2);
    if (*piVar11 < 0) {
      if (-*piVar11 < iVar16) goto LAB_805d22b0;
LAB_805d22c0:
      uVar19 = uVar19 + 1;
    }
    else {
      if (*piVar11 < iVar16) {
LAB_805d22b0:
        if (-1 < iVar6) {
          iVar13 = iVar6;
          uVar20 = uVar19;
        }
        goto LAB_805d22c0;
      }
      uVar19 = uVar19 + 1;
    }
    goto LAB_805d22c4;
  }
  iVar6 = (int)((uint)uVar20 << 0x10) >> 0x10;
  iVar16 = iVar6 - ((int)((uint)uVar20 << 0x10) >> 0x1f) >> 1;
  if ((*psVar22 != 1) || (iVar6 < (short)*puVar9)) {
    piVar11 = (int *)((iVar6 + iVar21) * 4 + param_2);
    *psVar22 = 1;
    *puVar9 = uVar20;
    iVar12 = _DAT_8095f2fc;
    *(int *)(iVar4 + param_7) = *piVar11;
    iVar12 = iVar12 * 10;
    psVar22 = (short *)(&DAT_806b6328 + iVar16 * 2);
    iVar6 = *psVar22 * _DAT_8095f2f8;
    iVar17 = *piVar11 * iVar12 * 5;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && (iVar17 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar17 / iVar6 < 0) {
      iVar6 = *psVar22 * _DAT_8095f2f8;
      iVar17 = *piVar11 * iVar12 * 5;
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (iVar17 == -0x80000000)) {
        trap(0x1800);
      }
      iVar6 = -(iVar17 / iVar6);
    }
    else {
      iVar17 = *psVar22 * _DAT_8095f2f8;
      iVar12 = *piVar11 * iVar12 * 5;
      iVar6 = iVar12 / iVar17;
      if (iVar17 == 0) {
        trap(0x1c00);
      }
      if ((iVar17 == -1) && (iVar12 == -0x80000000)) {
        trap(0x1800);
      }
    }
    *(int *)(iVar4 + param_8) = iVar6;
    iVar6 = *(short *)(&DAT_806b6328 + ((iVar16 << 0x10) >> 0xf)) * _DAT_8095f2f8 * 5;
    iVar17 = iVar13 * _DAT_8095f2fc * 10 * 5;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && (iVar17 == -0x80000000)) {
      trap(0x1800);
    }
    *(int *)(iVar4 + param_11) = iVar17 / iVar6;
  }
  iVar4 = iVar3 * 2;
  if ((*(short *)(iVar4 + param_5) != 1) ||
     ((int)((uint)uVar20 << 0x10) < (int)((uint)*(ushort *)(iVar4 + param_6) << 0x10))) {
    *(short *)(iVar4 + param_5) = 1;
    *(ushort *)(iVar4 + param_6) = uVar20;
    iVar17 = _DAT_8095f2fc;
    piVar11 = (int *)(((short)uVar20 + iVar21) * 4 + param_2);
    *(int *)(iVar15 + param_7) = *piVar11;
    iVar17 = iVar17 * 10;
    psVar22 = (short *)(&DAT_806b6328 + ((iVar16 << 0x10) >> 0xf));
    iVar4 = *psVar22 * _DAT_8095f2f8;
    iVar6 = *piVar11 * iVar17 * 5;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar6 == -0x80000000)) {
      trap(0x1800);
    }
    if (iVar6 / iVar4 < 0) {
      iVar4 = *psVar22 * _DAT_8095f2f8;
      iVar6 = *piVar11 * iVar17 * 5;
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      if ((iVar4 == -1) && (iVar6 == -0x80000000)) {
        trap(0x1800);
      }
      iVar4 = -(iVar6 / iVar4);
    }
    else {
      iVar6 = *psVar22 * _DAT_8095f2f8;
      iVar17 = *piVar11 * iVar17 * 5;
      iVar4 = iVar17 / iVar6;
      if (iVar6 == 0) {
        trap(0x1c00);
      }
      if ((iVar6 == -1) && (iVar17 == -0x80000000)) {
        trap(0x1800);
      }
    }
    *(int *)(iVar15 + param_8) = iVar4;
    iVar4 = *(short *)(&DAT_806b6328 + ((iVar16 << 0x10) >> 0xf)) * _DAT_8095f2f8 * 5;
    iVar13 = iVar13 * _DAT_8095f2fc * 10 * 5;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar13 == -0x80000000)) {
      trap(0x1800);
    }
    *(int *)(iVar15 + param_11) = iVar13 / iVar4;
  }
  *(undefined2 *)(iVar3 * 2 + iVar10 * 8 + param_10) = 1;
  *(undefined2 *)(iVar5 + iVar3 * 8 + param_10) = 1;
LAB_805d2858:
  if (param_1 - 1U < 2) {
    puVar9 = (ushort *)((short)uVar14 * 2 + param_6);
    if ((0x78 < (short)*puVar9) && ((short)*puVar9 < 200)) {
      puVar8 = (ushort *)((short)uVar14 * 8 + param_12);
      *puVar8 = *puVar9;
      puVar8[1] = *puVar9;
      uVar20 = *puVar9;
      if (*(int *)((iVar21 + (short)*puVar9) * 4 + param_2) < 0) {
        puVar8[2] = 0;
        puVar8[3] = 1;
      }
      else {
        puVar8[2] = 1;
        puVar8[3] = 0;
      }
      iVar5 = _DAT_8095f2fc;
      iVar10 = 0;
      psVar22 = (short *)(((int)((uint)uVar14 << 0x10) >> 0xd) + param_12);
      iVar13 = _DAT_8095f2f8 * 400;
      iVar4 = _DAT_8095f2f8 * -400;
      do {
        if (*(int *)((iVar21 + *psVar22) * 4 + param_2 + -4) < 0) {
          iVar6 = -*(int *)((iVar21 + *psVar22) * 4 + param_2 + -4);
        }
        else {
          iVar6 = *(int *)((iVar21 + *psVar22) * 4 + param_2 + -4);
        }
        if (*(int *)((iVar21 + psVar22[1]) * 4 + param_2 + 4) < 0) {
          if (iVar6 < -*(int *)((iVar21 + psVar22[1]) * 4 + param_2 + 4)) goto LAB_805d2a2c;
LAB_805d2a80:
          *psVar22 = *psVar22 + -1;
          if (*(int *)((iVar21 + *psVar22) * 4 + param_2) * iVar5 <= iVar13) {
            sVar1 = *psVar22;
            goto LAB_805d2ae8;
          }
LAB_805d2ac8:
          psVar22[2] = psVar22[2] + 1;
        }
        else {
          if (*(int *)((iVar21 + psVar22[1]) * 4 + param_2 + 4) <= iVar6) goto LAB_805d2a80;
LAB_805d2a2c:
          psVar22[1] = psVar22[1] + 1;
          if (iVar13 < *(int *)((iVar21 + psVar22[1]) * 4 + param_2) * iVar5) goto LAB_805d2ac8;
          sVar1 = psVar22[1];
LAB_805d2ae8:
          if (*(int *)((iVar21 + sVar1) * 4 + param_2) * iVar5 < iVar4) {
            psVar22[3] = psVar22[3] + 1;
          }
        }
        iVar6 = _DAT_8095f2fc;
        iVar10 = iVar10 + 1;
      } while (iVar10 * 0x10000 >> 0x10 < 6);
      iVar10 = 0;
      iVar13 = ((int)((uint)uVar14 << 0x10) >> 0xd) + param_12;
      iVar16 = _DAT_8095f2f8 * 400;
      iVar4 = _DAT_8095f2f8 * -400;
      iVar5 = 0;
      do {
        piVar11 = (int *)((iVar21 + ((int)((uVar20 + 6) * 0x10000) >> 0x10) + (iVar5 >> 0x10)) * 4 +
                         param_2);
        if (iVar16 < *piVar11 * iVar6) {
          *(short *)(iVar13 + 6) = *(short *)(iVar13 + 6) + 1;
        }
        else if (*piVar11 * iVar6 < iVar4) {
          *(short *)(iVar13 + 4) = *(short *)(iVar13 + 4) + 1;
        }
        iVar10 = iVar10 + 1;
        iVar5 = iVar10 * 0x10000;
      } while (iVar10 * 0x10000 >> 0x10 < 0x14);
      puVar9 = (ushort *)((short)uVar14 * 2 + param_5);
      if (((*puVar9 != 4) || (iVar4 = (short)uVar14 * 8 + param_12, *(short *)(iVar4 + 4) < 0xc)) ||
         (uVar20 = 2, (int)*(short *)(iVar4 + 4) <= *(short *)(iVar4 + 6) + 8)) {
        puVar9 = (ushort *)((short)uVar14 * 2 + param_5);
        if (((*puVar9 != 2) || (iVar4 = (short)uVar14 * 8 + param_12, *(short *)(iVar4 + 6) < 0xc))
           || ((int)*(short *)(iVar4 + 6) <= *(short *)(iVar4 + 4) + 8)) goto LAB_805d2d14;
        uVar20 = 4;
      }
LAB_805d2d0c:
      *puVar9 = uVar20;
    }
  }
LAB_805d2d14:
  uVar14 = uVar14 + 1;
  if (3 < (short)uVar14) goto LAB_805d2d2c;
  goto LAB_805d1acc;
}


/* 0x805d2da8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805d2da8(int param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int iVar1;
  short sVar3;
  int iVar2;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort uVar9;
  undefined2 local_158 [4];
  undefined1 auStack_150 [192];
  undefined1 auStack_90 [32];
  short local_70;
  short local_6e [5];
  undefined *local_64;
  undefined1 *local_5c;
  int local_54;
  int local_4c;
  short *local_44;
  short *local_3c;
  undefined4 *local_34;
  uint local_2c;

  uVar9 = 0;
  local_64 = (undefined *)0x0;
  if (param_1 == 2) {
    _DAT_8095f2f2 = 0x100;
    _DAT_8095f2f6 = 0x20;
    local_64 = &DAT_806b64a8;
    _DAT_8095f2f0 = -0x755;
    _DAT_8095f2f4 = -0x755;
    _DAT_8095f2f8 = 1;
    _DAT_8095f2fc = 1;
  }
  else {
    if (param_1 < 3) {
      if (param_1 == 1) {
        _DAT_8095f2f2 = 0x180;
        _DAT_8095f2f6 = 0x80;
        local_64 = &DAT_806b64a8;
        _DAT_8095f2f0 = -0x755;
        _DAT_8095f2f4 = -0x755;
        _DAT_8095f2f8 = 3;
        _DAT_8095f2fc = 1;
        goto LAB_805d2f14;
      }
    }
    else if (param_1 == 3) {
      _DAT_8095f2f2 = 0x100;
      _DAT_8095f2f6 = 0x100;
      local_64 = &DAT_806b6328;
      _DAT_8095f2f0 = -0x755;
      _DAT_8095f2f4 = -0x755;
      _DAT_8095f2f8 = 1;
      _DAT_8095f2fc = 2;
      goto LAB_805d2f14;
    }
    uVar9 = 8;
  }
LAB_805d2f14:
  iVar2 = 0;
  local_34 = param_2 + 0x600;
  local_2c = (uint)(param_2 < local_34);
  local_5c = auStack_150;
  local_4c = param_3 << 0x10;
  local_54 = local_4c >> 0x10;
  local_44 = &local_70;
  local_3c = local_6e;
  do {
    puVar7 = param_2;
    if (local_2c != 0) {
      do {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      } while (puVar7 < local_34);
    }
    iVar8 = 0;
    iVar1 = 0;
    do {
      *(undefined2 *)((int)local_158 + (iVar1 >> 0xf)) = 0;
      iVar8 = iVar8 + 1;
      iVar1 = iVar8 * 0x10000;
    } while (iVar8 * 0x10000 >> 0x10 < 4);
    FUN_805d088c(local_5c);
    FUN_805d091c(auStack_90);
    sVar3 = (short)iVar2;
    iVar1 = (int)sVar3;
    if ((*(ushort *)(iVar1 * 2 + param_6) & 8) == 0) {
      uVar4 = FUN_805d023c(param_4,0,iVar1,(int)_DAT_8095f2f0,(int)_DAT_8095f2f2);
      uVar5 = FUN_805d0ca4(param_1,param_2,local_54,param_4,iVar1,0,0,0,local_5c,param_6,local_158,
                           local_44,local_3c);
      uVar9 = uVar9 | uVar4 | uVar5;
      if (local_6e[0] == 1) {
        uVar4 = FUN_805cff48(param_1,param_4);
        uVar5 = FUN_805d023c(param_4,0,iVar1,(int)_DAT_8095f2f0,(int)_DAT_8095f2f2);
        uVar6 = FUN_805d0ca4(param_1,param_2,local_54,param_4,iVar1,0,0,0,local_5c,param_6,local_158
                             ,local_44,local_3c);
        uVar9 = uVar9 | uVar4 | uVar5 | uVar6;
        if (local_6e[0] == 1) {
          uVar9 = uVar9 | 0x20;
        }
      }
      if (local_70 == 0) {
        if (local_6e[0] == 1) {
          uVar4 = FUN_805cff48(param_1,param_4);
          uVar5 = FUN_805d023c(param_4,0,(int)sVar3,(int)_DAT_8095f2f0,(int)_DAT_8095f2f2);
          uVar6 = FUN_805d0ca4(param_1,param_2,local_4c >> 0x10,param_4,(int)sVar3,0,2,0,local_5c,
                               param_6,local_158,local_44,local_3c);
          uVar9 = uVar9 | uVar4 | uVar5 | uVar6;
        }
        else {
          uVar4 = FUN_805d023c(param_4,0,(int)sVar3,(int)_DAT_8095f2f4,(int)_DAT_8095f2f6);
          uVar5 = FUN_805d0ca4(param_1,param_2,local_4c >> 0x10,param_4,(int)sVar3,5,2,0,local_5c,
                               param_6,local_158,local_44,local_3c);
          uVar9 = uVar9 | uVar4 | uVar5;
        }
        if (param_1 == 2) {
          _DAT_8095f2fc = 1;
        }
      }
      uVar4 = FUN_805d1a44(param_1,param_2,local_4c >> 0x10,(int)sVar3,param_6,param_7,param_8,
                           param_9,local_158,param_10,param_11,auStack_90,local_64,param_12);
      uVar9 = uVar9 | uVar4;
      FUN_805d0884(param_2,auStack_150,param_5 + sVar3 * 0x19e0,local_158,param_6,auStack_90);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 * 0x10000 >> 0x10 < 4);
  return (int)(short)uVar9;
}


/* 0x805d3340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_805d3340(undefined4 param_1,int param_2,short param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar7;
  wchar_t *pwVar5;
  int iVar6;
  ushort *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int aiStack_20060 [16391];
  short asStack_10044 [32754];
  int local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined2 local_3c;
  int local_2c;

  iVar1 = _DAT_8095f308;
  local_2c = param_4;
  local_50 = DAT_806b694c;
  local_4c = DAT_806b6950;
  local_48 = DAT_806b6954;
  local_44 = DAT_806b6958;
  local_40 = DAT_806b695c;
  local_3c = DAT_806b6960;
  iVar20 = 0;
  do {
    iVar10 = (iVar20 << 0x10) >> 0xf;
    puVar8 = (ushort *)(iVar10 + local_2c);
    if (((((*puVar8 & 8) == 0) && ((*puVar8 & 1) == 0)) && ((*puVar8 & 2) == 0)) &&
       ((*puVar8 & 4) == 0)) {
      if ((param_3 == 0) && (*(short *)(iVar10 + param_9) < 2)) {
        *puVar8 = 8;
      }
      iVar2 = (int)(short)iVar20;
      iVar19 = iVar2 * 0x180;
      iVar10 = 0x17f;
      iVar3 = iVar2 * 4;
      piVar17 = (int *)(iVar3 + param_8);
      piVar18 = local_60 + iVar2;
      iVar4 = 0x17f0000;
      do {
        piVar9 = (int *)(((iVar4 >> 0x10) + iVar19) * 4 + param_2);
        iVar4 = (int)local_48._2_2_;
        if (*piVar9 * iVar4 < 0) {
          iVar4 = -(*piVar9 * iVar4);
        }
        else {
          iVar4 = *piVar9 * iVar4;
        }
        *piVar17 = iVar4;
        iVar15 = 1;
        sVar7 = (short)iVar10;
        iVar4 = 0x10000;
        do {
          iVar11 = (int)sVar7 - (iVar4 >> 0x10);
          if (-1 < iVar11) {
            psVar14 = (short *)((int)&local_48 + (iVar4 >> 0x10) * 2 + 2);
            piVar9 = (int *)((iVar11 + iVar19) * 4 + param_2);
            if (*piVar9 * (int)*psVar14 < 0) {
              iVar4 = -(*piVar9 * (int)*psVar14);
            }
            else {
              iVar4 = *piVar9 * (int)*psVar14;
            }
            *piVar17 = *piVar17 + iVar4;
          }
          iVar4 = (int)sVar7 + (int)(short)iVar15;
          if (iVar4 < 0x180) {
            iVar11 = (5 - (short)iVar15) * 2;
            piVar9 = (int *)((iVar4 + iVar19) * 4 + param_2);
            if (*piVar9 * (int)*(short *)((int)local_60 + iVar11 + 0x10) < 0) {
              iVar4 = -(*piVar9 * (int)*(short *)((int)local_60 + iVar11 + 0x10));
            }
            else {
              iVar4 = *piVar9 * (int)*(short *)((int)local_60 + iVar11 + 0x10);
            }
            *piVar17 = *piVar17 + iVar4;
          }
          iVar15 = iVar15 + 1;
          iVar4 = iVar15 * 0x10000;
        } while (iVar15 * 0x10000 >> 0x10 < 6);
        *piVar17 = *piVar17 + 0x800 >> 0xc;
        if (param_3 == 1) {
          pwVar5 = u_ttsssrrrqqpppooonnnmmlllkkkjjjii_806b67a8;
        }
        else {
          pwVar5 = (wchar_t *)0x806b6628;
        }
        if (-1 < *piVar17 * iVar1) {
          if (*piVar17 * iVar1 <=
              pwVar5[((iVar10 << 0x10) >> 0x10) - ((iVar10 << 0x10) >> 0x1f) >> 1] * _DAT_8095f304)
          goto LAB_805d3b64;
LAB_805d3770:
          iVar4 = (int)sVar7;
          *(int *)(iVar3 + param_10) = iVar4;
          if (iVar4 << 3 < 0x180) {
            iVar15 = 10;
            if (9 < iVar4 + -6) {
              iVar15 = iVar10 + -6;
            }
          }
          else if ((iVar4 << 2 < 0x180) && (param_3 != 0)) {
            iVar15 = 10;
            if (9 < iVar4 + -10) {
              iVar15 = iVar10 + -10;
            }
          }
          else {
            iVar15 = 10;
            if (9 < iVar4 + -0xc) {
              iVar15 = iVar10 + -0xc;
            }
          }
          iVar11 = *piVar17;
          iVar4 = iVar10 + -1;
          if (iVar15 << 0x10 <= iVar4 * 0x10000) {
            do {
              piVar17 = (int *)(((iVar4 * 0x10000 >> 0x10) + iVar19) * 4 + param_2);
              iVar12 = (int)local_48._2_2_;
              if (*piVar17 * iVar12 < 0) {
                iVar12 = -(*piVar17 * iVar12);
              }
              else {
                iVar12 = *piVar17 * iVar12;
              }
              *piVar18 = iVar12;
              iVar16 = 1;
              iVar12 = 0x10000;
              do {
                iVar13 = (int)(short)iVar4 - (iVar12 >> 0x10);
                if (-1 < iVar13) {
                  psVar14 = (short *)((int)&local_48 + (iVar12 >> 0x10) * 2 + 2);
                  piVar17 = (int *)((iVar13 + iVar19) * 4 + param_2);
                  if (*piVar17 * (int)*psVar14 < 0) {
                    iVar12 = -(*piVar17 * (int)*psVar14);
                  }
                  else {
                    iVar12 = *piVar17 * (int)*psVar14;
                  }
                  *piVar18 = *piVar18 + iVar12;
                }
                iVar12 = (int)(short)iVar4 + (int)(short)iVar16;
                if (iVar12 < 0x180) {
                  iVar13 = (5 - (short)iVar16) * 2;
                  piVar17 = (int *)((iVar12 + iVar19) * 4 + param_2);
                  if (*piVar17 * (int)*(short *)((int)local_60 + iVar13 + 0x10) < 0) {
                    iVar12 = -(*piVar17 * (int)*(short *)((int)local_60 + iVar13 + 0x10));
                  }
                  else {
                    iVar12 = *piVar17 * (int)*(short *)((int)local_60 + iVar13 + 0x10);
                  }
                  *piVar18 = *piVar18 + iVar12;
                }
                iVar16 = iVar16 + 1;
                iVar12 = iVar16 * 0x10000;
              } while (iVar16 * 0x10000 >> 0x10 < 6);
              *piVar18 = *piVar18 + 0x800 >> 0xc;
              iVar16 = *piVar18;
              iVar12 = iVar11;
              if (iVar11 < 0) {
                iVar12 = -iVar11;
              }
              iVar13 = iVar16;
              if (iVar16 < 0) {
                iVar13 = -iVar16;
              }
              iVar6 = iVar4 + -1;
              if (iVar12 < iVar13) {
                iVar10 = iVar4;
                iVar11 = iVar16;
              }
              iVar4 = iVar6;
            } while ((iVar15 << 0x10) >> 0x10 <= iVar6 * 0x10000 >> 0x10);
          }
          *(short *)(iVar2 * 2 + param_5) = (short)iVar10;
          *(int *)(iVar3 + param_6) = iVar11;
          if (param_3 == 0) {
            pwVar5 = (wchar_t *)0x806b6628;
          }
          else {
            pwVar5 = u_ttsssrrrqqpppooonnnmmlllkkkjjjii_806b67a8;
          }
          iVar10 = pwVar5[((iVar10 << 0x10) >> 0x10) - ((iVar10 << 0x10) >> 0x1f) >> 1] *
                   _DAT_8095f304;
          iVar2 = iVar11 * iVar1 * 10;
          if (iVar2 < 0) {
            iVar2 = iVar11 * iVar1 * -10;
          }
          if (iVar10 == 0) {
            trap(0x1c00);
          }
          if ((iVar10 == -1) && (iVar2 == -0x80000000)) {
            trap(0x1800);
          }
          *(int *)(iVar3 + param_7) = iVar2 / iVar10;
          break;
        }
        if (pwVar5[((iVar10 << 0x10) >> 0x10) - ((iVar10 << 0x10) >> 0x1f) >> 1] * _DAT_8095f304 <
            -(*piVar17 * iVar1)) goto LAB_805d3770;
LAB_805d3b64:
        iVar10 = iVar10 + -1;
        iVar4 = iVar10 * 0x10000;
      } while (7 < iVar10 * 0x10000 >> 0x10);
    }
    iVar20 = iVar20 + 1;
    if (3 < iVar20 * 0x10000 >> 0x10) {
      return 0;
    }
  } while( true );
}


/* 0x805d3bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805d3bc8(int param_1,undefined4 *param_2,short param_3,short param_4,undefined4 param_5,
                int param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                undefined4 param_11,undefined4 param_12,int param_13)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  ushort uVar7;
  undefined2 local_118 [4];
  undefined1 auStack_110 [192];
  undefined1 auStack_50 [32];
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [6];

  uVar7 = 0;
  uVar2 = 0x7fff;
  iVar6 = 0;
  _DAT_8095f302 = 0x800;
  iVar1 = 0;
  do {
    if ((*(short *)((iVar1 >> 0xf) + param_7) == 0) &&
       (puVar5 = (ushort *)((iVar1 >> 0xf) + param_13),
       (int)((uint)*puVar5 << 0x10) <= (int)((uint)uVar2 << 0x10))) {
      uVar2 = *puVar5;
    }
    iVar6 = iVar6 + 1;
    iVar1 = iVar6 * 0x10000;
  } while (iVar6 * 0x10000 >> 0x10 < 4);
  if (param_1 != 2) {
    if (param_1 < 3) {
      if (param_1 == 1) {
        if ((short)uVar2 < 4) {
          if (uVar2 == 3) {
            _DAT_8095f300 = -0x72e;
            _DAT_8095f304 = 0x14;
            if (param_3 == 0) {
              _DAT_8095f304 = 0xc;
            }
          }
          else if (uVar2 == 2) {
            _DAT_8095f300 = -0x73c;
            _DAT_8095f304 = 0x14;
            if (param_3 == 0) {
              _DAT_8095f304 = 8;
            }
          }
          else {
            _DAT_8095f300 = -0x755;
            _DAT_8095f304 = 0x14;
            if (param_3 == 0) {
              _DAT_8095f304 = 4;
            }
          }
        }
        else {
          _DAT_8095f300 = -0x723;
          _DAT_8095f304 = 0x14;
          if (param_3 == 0) {
            _DAT_8095f304 = 0x10;
          }
        }
        _DAT_8095f308 = 9;
        goto LAB_805d3ef4;
      }
    }
    else if (param_1 == 3) {
      if ((short)uVar2 < 4) {
        if (uVar2 == 3) {
          _DAT_8095f300 = -0x72e;
          iVar1 = 4;
          _DAT_8095f304 = param_1;
          if (param_3 == 0) goto joined_r0x805d3e14;
        }
        else if (uVar2 == 2) {
          _DAT_8095f300 = -0x73c;
          iVar1 = 4;
          if (param_3 == 0) {
            _DAT_8095f304 = 2;
            goto joined_r0x805d3e14;
          }
        }
        else {
          _DAT_8095f300 = -0x755;
          iVar1 = 4;
          if (param_3 == 0) {
            iVar1 = 1;
          }
        }
      }
      else {
        _DAT_8095f300 = -0x723;
        iVar1 = 4;
      }
      _DAT_8095f304 = iVar1;
      goto joined_r0x805d3e14;
    }
    uVar7 = 8;
    goto LAB_805d3ef4;
  }
  if ((short)uVar2 < 4) {
    if (uVar2 != 3) {
      if (uVar2 == 2) {
        _DAT_8095f300 = -0x73c;
        iVar1 = 4;
        _DAT_8095f304 = param_1;
        if (param_3 == 0) goto joined_r0x805d3e14;
      }
      else {
        _DAT_8095f300 = -0x755;
        iVar1 = 4;
        if (param_3 == 0) {
          iVar1 = 1;
        }
      }
      goto LAB_805d3e08;
    }
    _DAT_8095f300 = -0x72e;
    iVar1 = 4;
    if (param_3 != 0) goto LAB_805d3e08;
    _DAT_8095f304 = 3;
  }
  else {
    _DAT_8095f300 = -0x723;
    iVar1 = 4;
LAB_805d3e08:
    _DAT_8095f304 = iVar1;
  }
joined_r0x805d3e14:
  if (param_3 == 0) {
    _DAT_8095f308 = 6;
  }
  else {
    _DAT_8095f308 = 2;
  }
LAB_805d3ef4:
  if (param_1 == 3) {
    uVar2 = FUN_805cf868(param_5,0x17,0xf2b);
    uVar3 = FUN_805cf868(param_5,0x15,0);
    uVar7 = uVar7 | uVar2 | uVar3;
  }
  iVar6 = 0;
  iVar1 = 0;
  do {
    *(undefined2 *)((int)local_118 + (iVar1 >> 0xf)) = 0;
    iVar6 = iVar6 + 1;
    iVar1 = iVar6 * 0x10000;
  } while (iVar6 * 0x10000 >> 0x10 < 4);
  for (puVar4 = param_2; puVar4 < param_2 + 0x600; puVar4 = puVar4 + 1) {
    *puVar4 = 0;
  }
  FUN_805d088c(auStack_110);
  FUN_805d091c(auStack_50);
  if (param_3 == 0) {
    uVar3 = FUN_805d023c(param_5,1,0,(int)_DAT_8095f300,(int)_DAT_8095f302);
    uVar2 = FUN_805d0ca4(param_1,param_2,(int)param_4,param_5,0,0x4b,0,1,auStack_110,param_7,
                         local_118,auStack_30,auStack_2e);
    uVar2 = uVar7 | uVar3 | uVar2;
  }
  else {
    uVar2 = FUN_805d158c(param_1,param_2,param_5,auStack_110);
    uVar2 = uVar7 | uVar2;
  }
  uVar7 = FUN_805d3340(param_1,param_2,(int)param_3,param_7,param_8,param_9,param_10,param_11,
                       local_118,param_12);
  FUN_805d0884(param_2,auStack_110,param_6 + 0x6780,local_118,param_7,auStack_50);
  return (int)(short)(uVar2 | uVar7);
}


/* 0x805d40d8 */

uint FUN_805d40d8(int param_1,uint param_2)

{
  uint uVar1;

  if ((param_2 & 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = -(uint)(param_1 != 3) | 1;
  }
  return uVar1;
}


/* 0x805d4100 */

undefined4 FUN_805d4100(uint param_1,short *param_2,short *param_3)

{
  int iVar1;

  if (*param_2 == 2) {
    if (0x50 < *param_3) {
      return 0;
    }
    if (param_2[3] != 2) {
      return 0;
    }
    if (0x50 < param_3[3]) {
      return 0;
    }
    if (((param_2[1] == 2) && (param_3[1] < 0x51)) && (0x95 < param_3[2])) {
      if (param_2[2] == 2) {
        return 1;
      }
      if (param_2[2] == 0) {
        return 1;
      }
    }
    if (((param_2[1] == 2) && (0x95 < param_3[1])) && ((param_2[2] == 2 && (0x95 < param_3[2])))) {
      if ((int)param_3[1] - (int)param_3[2] < 0) {
        iVar1 = (int)param_3[2] - (int)param_3[1];
      }
      else {
        iVar1 = (int)param_3[1] - (int)param_3[2];
      }
      if ((iVar1 < 0x12d) && ((param_1 & 4) == 0)) {
        return 2;
      }
    }
    if (param_2[1] != 1) {
      return 0;
    }
    if (param_2[2] != 1) {
      return 0;
    }
    if ((int)param_3[1] - (int)param_3[2] < 0) {
      if (0xfa < (int)param_3[2] - (int)param_3[1]) {
        return 0;
      }
    }
    else if (0xfa < (int)param_3[1] - (int)param_3[2]) {
      return 0;
    }
    if ((param_1 & 4) != 0) {
      return 2;
    }
  }
  return 0;
}


/* 0x805d4364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805d4364(undefined4 param_1,short param_2,undefined4 param_3,int param_4,int param_5,
                ushort *param_6,undefined2 *param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  short sVar4;
  int iVar3;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short asStackY_50398 [98320];
  undefined4 auStackY_20378 [4];
  undefined4 auStackY_20368 [16370];
  short asStackY_103a0 [32736];
  ushort local_3b8 [4];
  undefined1 auStack_3b0 [8];
  short local_3a8 [4];
  short local_3a0 [4];
  short local_398 [16];
  undefined4 local_378 [4];
  undefined4 local_368 [4];
  undefined4 local_358 [4];
  undefined4 local_348 [4];
  undefined1 auStack_338 [672];
  undefined1 auStack_98 [8];
  undefined2 local_90 [4];
  undefined2 local_88 [4];
  undefined4 local_80 [4];
  undefined4 auStack_70 [4];
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined1 auStack_4c [2];
  ushort local_4a;
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  short local_32;
  int local_2c;

  uVar17 = 0;
  iVar16 = 0;
  local_50 = 0;
  local_3c = param_1;
  local_32 = param_2;
  local_2c = param_4;
  do {
    iVar3 = 0;
    iVar1 = (int)(short)iVar16;
    local_3a0[iVar1] = 0x180;
    local_378[iVar1] = 0xffffff9d;
    local_368[iVar1] = 0xffffff9d;
    iVar2 = 0;
    do {
      *(undefined2 *)((int)local_398 + iVar1 * 2 + (iVar2 >> 0xd)) = 0;
      iVar3 = iVar3 + 1;
      sVar4 = (short)iVar3;
      iVar2 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < 4);
    iVar1 = iVar16 << 0x10;
    iVar16 = iVar16 + 1;
    iVar1 = iVar1 >> 0xe;
    *(undefined4 *)((int)local_358 + iVar1) = 0xffffff9d;
    *(undefined4 *)((int)local_348 + iVar1) = 0xffffff9d;
  } while (iVar16 * 0x10000 >> 0x10 < 4);
  uVar5 = FUN_805cfc0c(param_3,&local_50,auStack_4c);
  sVar6 = FUN_805d0404(param_3);
  iVar16 = (int)local_32;
  uVar7 = FUN_805d04c0((int)sVar6,iVar16,param_3,local_3b8,auStack_3b0);
  uVar5 = uVar5 | uVar7;
  sVar8 = FUN_805d40d8(local_50,iVar16);
  if (sVar8 == 0) {
    iVar16 = 0;
    if (sVar6 == 1) {
      iVar1 = 0;
      do {
        *(undefined2 *)((int)local_3a8 + (iVar1 >> 0xf)) = 0x10;
        iVar16 = iVar16 + 1;
        iVar1 = iVar16 * 0x10000;
      } while (iVar16 * 0x10000 >> 0x10 < 4);
      uVar7 = FUN_805cf868(param_3,0x18,7);
      uVar9 = FUN_805cf810(param_3,0x18,&local_4a);
      uVar10 = FUN_805cf868(param_3,0x18,(int)(short)(local_4a & 0xfff8 | 0x800));
      _DAT_8095f2f8 = 1;
      _DAT_8095f2fc = 1;
      uVar11 = FUN_805d3bc8(local_50,local_3c,(int)sVar6,(int)local_32,param_3,param_8,local_3a8,
                            local_3a0,local_60,local_378,local_368,local_348,auStack_98);
      uVar12 = FUN_805cf868(param_3,0x18,(int)(short)(local_4a & 0xfff8));
      uVar5 = uVar5 | uVar7 | uVar9 | uVar10 | uVar11 | uVar12;
    }
    else {
      iVar1 = 0;
      do {
        *(undefined2 *)((int)local_3a8 + (iVar1 >> 0xf)) = 0;
        iVar16 = iVar16 + 1;
        iVar1 = iVar16 * 0x10000;
      } while (iVar16 * 0x10000 >> 0x10 < 4);
      uVar7 = FUN_805cff48(local_50,param_3);
      uVar9 = FUN_805d0964(local_50,param_3,local_3a8,auStack_338);
      iVar16 = (int)local_32;
      uVar10 = FUN_805d2da8(local_50,local_3c,iVar16,param_3,param_8,local_3a8,local_3a0,local_60,
                            local_378,local_398,local_358,auStack_98);
      uVar11 = FUN_805d3bc8(local_50,local_3c,(int)sVar6,iVar16,param_3,param_8,local_3a8,local_3a0,
                            local_60,local_378,local_368,local_348,auStack_98);
      uVar12 = FUN_805cf868(param_3,0,0xffff8000);
      uVar13 = FUN_805cf810(param_3,0,auStack_48);
      uVar5 = uVar5 | uVar7 | uVar9 | uVar10 | uVar11 | uVar12 | uVar13;
    }
    uVar17 = 0;
    iVar1 = 0;
    iVar16 = 0;
    do {
      iVar16 = iVar16 >> 0xf;
      *(undefined2 *)((int)local_90 + iVar16) = *(undefined2 *)((int)local_3a8 + iVar16);
      if (((*(short *)((int)local_3a0 + iVar16) * 0x337) / 2 + -0x1277) / 10 < 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = (undefined2)(((*(short *)((int)local_3a0 + iVar16) * 0x337) / 2 + -0x1277) / 10);
      }
      *(undefined2 *)((int)local_88 + iVar16) = uVar14;
      iVar2 = 0;
      iVar3 = (int)(short)iVar1;
      iVar16 = 0;
      do {
        iVar16 = iVar16 >> 0x10;
        if (local_398[iVar16 * 4 + iVar3] == 1) {
          uVar17 = uVar17 | 1 << (iVar16 * 4 + iVar3 & 0x1fU) | 1 << (iVar3 * 4 + iVar16 & 0x1fU);
        }
        iVar2 = iVar2 + 1;
        sVar4 = (short)iVar2;
        iVar16 = iVar2 * 0x10000;
      } while (iVar2 * 0x10000 >> 0x10 < 4);
      iVar16 = (iVar1 << 0x10) >> 0xe;
      iVar1 = iVar1 + 1;
      *(undefined4 *)((int)local_80 + iVar16) = *(undefined4 *)((int)local_60 + iVar16);
      iVar16 = iVar1 * 0x10000;
    } while (iVar1 * 0x10000 >> 0x10 < 4);
  }
  else {
    uVar5 = uVar5 | 8;
  }
  iVar1 = 0;
  iVar16 = 0;
  do {
    iVar16 = iVar16 >> 0x10;
    if (local_3a8[iVar16] == 8) {
      uVar17 = uVar17 & ~(1 << (sVar4 * 4 + iVar16 & 0x1fU)) &
               ~(1 << (iVar16 * 4 + (int)sVar4 & 0x1fU));
      local_90[iVar16] = 8;
      local_88[iVar16] = 0xff9d;
    }
    iVar1 = iVar1 + 1;
    iVar16 = iVar1 * 0x10000;
  } while (iVar1 * 0x10000 >> 0x10 < 4);
  iVar1 = 0;
  *param_6 = 0;
  iVar16 = 0;
  do {
    iVar16 = iVar16 >> 0x10;
    iVar15 = (int)(short)local_3b8[iVar16];
    *(undefined2 *)(iVar15 * 2 + local_2c) = local_90[iVar16];
    iVar3 = 0;
    *(undefined2 *)(iVar15 * 2 + param_5) = local_88[iVar16];
    auStack_70[iVar15] = local_80[iVar16];
    iVar2 = 0;
    do {
      if (((int)(short)uVar17 >> ((iVar2 >> 0x10) * 4 + iVar16 & 0x1fU) & 1U) != 0) {
        *param_6 = *param_6 |
                   (ushort)(1 << (((int)((uint)local_3b8[iVar2 >> 0x10] << 0x10) >> 0xe) + iVar15 &
                                 0x1fU));
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar3 * 0x10000;
    } while (iVar3 * 0x10000 >> 0x10 < 4);
    iVar1 = iVar1 + 1;
    iVar16 = iVar1 * 0x10000;
  } while (iVar1 * 0x10000 >> 0x10 < 4);
  uVar14 = FUN_805d4100((int)local_32,local_2c,param_5);
  *param_7 = uVar14;
  return (int)(short)uVar5;
}


/* 0x805d4aa4 */

undefined4 FUN_805d4aa4(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short asStackY_10028 [32756];
  undefined2 local_30 [4];
  short local_28 [4];
  undefined1 auStack_20 [2];
  undefined1 auStack_1e [6];

  iVar1 = FUN_80559af0(0x1800,s_cdiag_taps_80916860);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    param_3[10] = 0;
    param_3[1] = 4;
    *param_3 = 0;
    sVar3 = FUN_805d4364(iVar1,4,param_1 << 0x10 | param_2 & 0xff,local_30,local_28,auStack_20,
                         auStack_1e,0);
    FUN_80559be4(iVar1);
    uVar2 = 0xfffffff5;
    if (sVar3 == 0) {
      iVar5 = 0;
      iVar1 = 0;
      uVar2 = 0;
      do {
        switch(*(undefined2 *)((int)local_30 + (iVar1 >> 0xf))) {
        case 1:
          iVar1 = ((iVar5 << 0x10) >> 0xe) + (int)param_3;
          uVar4 = 4;
          break;
        case 2:
          iVar1 = ((iVar5 << 0x10) >> 0xe) + (int)param_3;
          uVar4 = 1;
          break;
        default:
          iVar1 = ((iVar5 << 0x10) >> 0xe) + (int)param_3;
          uVar4 = 5;
          break;
        case 4:
          iVar1 = ((iVar5 << 0x10) >> 0xe) + (int)param_3;
          uVar4 = 2;
          break;
        case 0x10:
          uVar2 = 1;
        case 0:
          *(undefined4 *)((int)param_3 + ((iVar5 << 0x10) >> 0xe) + 8) = 0;
          goto LAB_805d4c04;
        }
        *(undefined4 *)(iVar1 + 8) = uVar4;
LAB_805d4c04:
        iVar1 = (int)(short)iVar5;
        if (*param_3 < param_3[iVar1 + 2]) {
          *param_3 = param_3[iVar1 + 2];
        }
        iVar5 = iVar5 + 1;
        param_3[iVar1 + 6] = (local_28[iVar1] + 0x32) / 100;
        iVar1 = iVar5 * 0x10000;
      } while (iVar5 * 0x10000 >> 0x10 < 4);
    }
  }
  return uVar2;
}


/* 0x805d4cb0 */

void FUN_805d4cb0(int param_1,uint param_2)

{
  *(undefined **)(param_1 + 4) = &DAT_806b6a08;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x805d4ce4 */

/* WARNING: Removing unreachable block (ram,0x805d4d88) */
/* WARNING: Removing unreachable block (ram,0x805d4de0) */
/* WARNING: Removing unreachable block (ram,0x805d4dfc) */
/* WARNING: Removing unreachable block (ram,0x805d4e38) */
/* WARNING: Removing unreachable block (ram,0x805d4e5c) */
/* WARNING: Removing unreachable block (ram,0x805d4ef0) */
/* WARNING: Removing unreachable block (ram,0x805d4f30) */
/* WARNING: Removing unreachable block (ram,0x805d4f58) */
/* WARNING: Removing unreachable block (ram,0x805d4fd8) */
/* WARNING: Removing unreachable block (ram,0x805d5014) */
/* WARNING: Removing unreachable block (ram,0x805d503c) */

void FUN_805d4ce4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 local_d0 [72];
  undefined1 local_88 [48];
  undefined1 local_58 [48];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_d0;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_88;
    param_1[1] = &DAT_806b69f0;
    *piVar1 = *(int *)*piVar1;
    *piVar1 = (int)local_58;
    param_1[1] = &DAT_806b69c0;
    param_1[2] = param_3;
    param_1[3] = param_4;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x805d5070 */

/* WARNING: Removing unreachable block (ram,0x805d510c) */
/* WARNING: Removing unreachable block (ram,0x805d5164) */
/* WARNING: Removing unreachable block (ram,0x805d5180) */
/* WARNING: Removing unreachable block (ram,0x805d51bc) */
/* WARNING: Removing unreachable block (ram,0x805d51e0) */
/* WARNING: Removing unreachable block (ram,0x805d5274) */
/* WARNING: Removing unreachable block (ram,0x805d52b4) */
/* WARNING: Removing unreachable block (ram,0x805d52dc) */
/* WARNING: Removing unreachable block (ram,0x805d5358) */
/* WARNING: Removing unreachable block (ram,0x805d5394) */
/* WARNING: Removing unreachable block (ram,0x805d53bc) */

void FUN_805d5070(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 local_c8 [72];
  undefined1 local_80 [48];
  undefined1 local_50 [48];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_c8;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_80;
    param_1[1] = &DAT_806b69f0;
    *piVar1 = *(int *)*piVar1;
    *piVar1 = (int)local_50;
    param_1[1] = &DAT_806b69d8;
    param_1[2] = param_3;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x805d53ec */

/* WARNING: Removing unreachable block (ram,0x805d5480) */
/* WARNING: Removing unreachable block (ram,0x805d54d8) */
/* WARNING: Removing unreachable block (ram,0x805d54f4) */
/* WARNING: Removing unreachable block (ram,0x805d5530) */
/* WARNING: Removing unreachable block (ram,0x805d5554) */
/* WARNING: Removing unreachable block (ram,0x805d55ec) */
/* WARNING: Removing unreachable block (ram,0x805d5628) */
/* WARNING: Removing unreachable block (ram,0x805d5650) */

void FUN_805d53ec(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_68 [72];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_68;
  *piVar1 = *(int *)*piVar1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = &DAT_806b6a08;
    *param_1 = param_2;
    *piVar1 = (int)local_68;
    param_1[1] = &DAT_806b69f0;
    *piVar1 = *(int *)*piVar1;
  }
  return;
}


/* 0x805d5690 */

undefined4 FUN_805d5690(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 != param_1) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
    param_4 = (**(code **)(iVar1 + 0x14))(*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0x10));
  }
  return param_4;
}


/* 0x805d56f4 */

int FUN_805d56f4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;

  if (param_2 == param_1) {
    iVar7 = param_4;
  }
  else {
    iVar7 = 0;
    iVar8 = 0;
    for (uVar9 = 0; uVar9 < *(uint *)(param_1 + 0xc); uVar9 = uVar9 + 1) {
      if ((param_3 == 0) || ((*(uint *)(iVar8 + *(int *)(param_1 + 8) + 4) & 3) == 1)) {
        piVar5 = (int *)(iVar8 + *(int *)(param_1 + 8));
        uVar1 = piVar5[1];
        piVar6 = (int *)(param_4 + (uVar1 >> 3));
        if ((uVar1 >> 2 & 1) != 0) {
          piVar6 = (int *)*piVar6;
        }
        iVar4 = *piVar5;
        iVar2 = *(int *)(iVar4 + 4);
        iVar2 = (**(code **)(iVar2 + 0x14))
                          (iVar4 + *(short *)(iVar2 + 0x10),param_2,param_3,piVar6,param_5,param_6);
        if (iVar2 != 0) {
          if (iVar7 == 0) {
LAB_805d5888:
            iVar7 = iVar2;
          }
          else if (iVar7 != iVar2) {
            if (param_5 == 0) {
              return 0;
            }
            iVar4 = (**(code **)(*(int *)(param_2 + 4) + 0x14))
                              (param_2 + *(short *)(*(int *)(param_2 + 4) + 0x10),param_5,1,iVar7,0,
                               0);
            iVar3 = (**(code **)(*(int *)(param_2 + 4) + 0x14))
                              (param_2 + *(short *)(*(int *)(param_2 + 4) + 0x10),param_5,1,iVar2,0,
                               0);
            if (iVar4 == iVar3) {
              return 0;
            }
            if (iVar4 != param_6) {
              if (iVar3 != param_6) {
                return 0;
              }
              goto LAB_805d5888;
            }
          }
        }
      }
      iVar8 = iVar8 + 8;
    }
  }
  return iVar7;
}


/* 0x805d58d4 */

/* WARNING: Removing unreachable block (ram,0x805d59a0) */
/* WARNING: Removing unreachable block (ram,0x805d59e8) */
/* WARNING: Removing unreachable block (ram,0x805d5a1c) */
/* WARNING: Removing unreachable block (ram,0x805d5acc) */
/* WARNING: Removing unreachable block (ram,0x805d5b20) */
/* WARNING: Removing unreachable block (ram,0x805d5b54) */

undefined4 *
FUN_805d58d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 local_b8 [48];
  undefined1 local_88 [52];
  undefined4 *local_54;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_c;

  local_54 = param_1;
  local_4c = param_3;
  local_44 = param_4;
  local_c = param_2;
  piVar1 = (int *)FUN_805d62a4();
  local_54[1] = &DAT_806b6a08;
  *local_54 = local_c;
  *piVar1 = (int)local_b8;
  local_54[1] = &DAT_806b69f0;
  *piVar1 = *(int *)*piVar1;
  *piVar1 = (int)local_88;
  local_54[1] = &DAT_806b69c0;
  local_54[2] = local_4c;
  local_54[3] = local_44;
  *piVar1 = *(int *)*piVar1;
  return local_54;
}


/* 0x805d5b6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805d5b6c(void)

{
  if (_DAT_80ae8c20 == 0) {
    FUN_805d6040();
    FUN_805d5070(&DAT_80ae8c20,s_17__class_type_info_806b6a18,&DAT_80ae8c00);
  }
  return &DAT_80ae8c20;
}


/* 0x805d5bc4 */

void FUN_805d5bc4(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x805d5be4 */

/* WARNING: Removing unreachable block (ram,0x805d5cac) */
/* WARNING: Removing unreachable block (ram,0x805d5cf4) */
/* WARNING: Removing unreachable block (ram,0x805d5d28) */
/* WARNING: Removing unreachable block (ram,0x805d5dcc) */
/* WARNING: Removing unreachable block (ram,0x805d5e20) */
/* WARNING: Removing unreachable block (ram,0x805d5e54) */

undefined4 * FUN_805d5be4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 local_b0 [48];
  undefined1 local_80 [52];
  undefined4 *local_4c;
  undefined4 local_44;
  undefined4 local_c;

  local_4c = param_1;
  local_44 = param_3;
  local_c = param_2;
  piVar1 = (int *)FUN_805d62a4();
  local_4c[1] = &DAT_806b6a08;
  *local_4c = local_c;
  *piVar1 = (int)local_b0;
  local_4c[1] = &DAT_806b69f0;
  *piVar1 = *(int *)*piVar1;
  *piVar1 = (int)local_80;
  local_4c[1] = &DAT_806b69d8;
  local_4c[2] = local_44;
  *piVar1 = *(int *)*piVar1;
  return local_4c;
}


/* 0x805d5e6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805d5e6c(void)

{
  if (_DAT_80ae8c10 == 0) {
    FUN_805d6040();
    FUN_805d5070(&DAT_80ae8c10,s_14__si_type_info_806b6a2c,&DAT_80ae8c00);
  }
  return &DAT_80ae8c10;
}


/* 0x805d5ec4 */

void FUN_805d5ec4(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x805d5ee4 */

/* WARNING: Removing unreachable block (ram,0x805d5fa0) */
/* WARNING: Removing unreachable block (ram,0x805d5ff4) */
/* WARNING: Removing unreachable block (ram,0x805d6028) */

undefined4 * FUN_805d5ee4(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_60 [52];
  undefined4 *local_2c;
  undefined4 local_c;

  local_2c = param_1;
  local_c = param_2;
  piVar1 = (int *)FUN_805d62a4();
  local_2c[1] = &DAT_806b6a08;
  *local_2c = local_c;
  *piVar1 = (int)local_60;
  local_2c[1] = &DAT_806b69f0;
  *piVar1 = *(int *)*piVar1;
  return local_2c;
}


/* 0x805d6040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805d6040(void)

{
  if (_DAT_80ae8c00 == 0) {
    FUN_805d60f4();
    FUN_805d5070(&DAT_80ae8c00,s_16__user_type_info_806b6a40,&DAT_8091dc00);
  }
  return &DAT_80ae8c00;
}


/* 0x805d6098 */

void FUN_805d6098(void)

{
  FUN_805d4cb0();
  return;
}


/* 0x805d60f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805d60f4(void)

{
  if (_DAT_8091dc00 == 0) {
    FUN_805d53ec(&DAT_8091dc00,s_9type_info_806b6a54);
  }
  return &DAT_8091dc00;
}


/* 0x805d6140 */

void FUN_805d6140(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805fe048(param_1,&DAT_8095f314);
  if (iVar1 != -1) {
    if (iVar1 != 0) {
      FUN_805f84f8();
    }
    FUN_805fe0cc(param_1,&DAT_8095f314,0);
  }
  return;
}


/* 0x805d61a8 */

void FUN_805d61a8(void)

{
  FUN_805e3450();
  return;
}


/* 0x805d61c8 */

void FUN_805d61c8(void)

{
  (*(code *)PTR_FUN_80916890)();
  return;
}


/* 0x805d61f0 */

undefined4 FUN_805d61f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = thunk_FUN_805e5124();
  if (iVar1 != 0) {
    param_3 = 0;
  }
  return param_3;
}


/* 0x805d622c */

int * FUN_805d622c(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_805f84d4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_805d61c8(0);
  }
  FUN_805e5050(piVar1,0,0x10);
  *piVar1 = (int)(piVar1 + 2);
  return piVar1;
}


/* 0x805d6280 */

void FUN_805d6280(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x805d62a4 */

void FUN_805d62a4(void)

{
  (*(code *)PTR_FUN_80916894)();
  return;
}


/* 0x805d62cc */

int FUN_805d62cc(void)

{
  int iVar1;

  iVar1 = (*(code *)PTR_FUN_80916894)();
  return iVar1 + 4;
}


/* 0x805d62f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805d62f4(void)

{
  _DAT_8095f314 = 0;
  FUN_805fddf0();
  FUN_805fd984(FUN_805d6140);
  PTR_FUN_80916894 = FUN_805d63a4;
  return;
}


/* 0x805d6334 */

void FUN_805d6334(void)

{
  FUN_805d62f4();
  (*(code *)PTR_FUN_80916894)();
  return;
}


/* 0x805d6368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_805d6368(void)

{
  if (_DAT_8095f310 == 0) {
    _DAT_8095f310 = FUN_805d622c();
  }
  return _DAT_8095f310;
}


/* 0x805d63a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805d63a4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = _DAT_8095f314;
  if (_DAT_8095f314 == 0) {
    uVar1 = FUN_80614f78();
    iVar2 = FUN_805fdf48(uVar1,&DAT_8095f314);
    iVar3 = 0;
    if (iVar2 != 0) {
      FUN_805d61c8();
      iVar3 = 0;
    }
  }
  if (iVar3 == 0) {
    _DAT_8095f314 = FUN_805d622c();
  }
  return;
}


/* 0x805d640c */

void FUN_805d640c(void)

{
  (*(code *)PTR_FUN_80916894)();
  return;
}


/* 0x805d6434 */

/* WARNING: Removing unreachable block (ram,0x805d6528) */

void FUN_805d6434(void)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_678 [16];
  int local_668 [2];
  int *local_660;
  undefined *local_65c;
  undefined1 *local_658;
  int *local_24;
  int *local_1c;
  int *local_14;
  int *local_c;

  local_24 = (int *)(*(code *)PTR_FUN_80916894)();
  local_14 = (int *)(*local_24 + 4);
  local_1c = local_24;
  if (*(int *)(*local_24 + 4) != 0) {
    local_660 = local_668;
    local_668[1] = 0;
    local_668[0] = *local_24;
    local_65c = &DAT_805d64a8;
    *local_24 = (int)local_660;
    local_658 = auStack_678;
    local_c = local_660;
    while (*local_14 != 0) {
      piVar1 = (int *)*local_14;
      pcVar3 = (code *)piVar1[1];
      uVar2 = piVar1[2];
      *local_14 = *piVar1;
      (*pcVar3)(uVar2,2);
    }
    *local_1c = *local_c;
  }
  if ((local_24[1] == 0) || (*(int *)*local_1c == 0)) {
    FUN_805d61c8();
  }
  piVar1 = (int *)*local_1c;
  *local_1c = *piVar1;
                    /* WARNING: Could not recover jumptable at 0x805d65a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[3])();
  return;
}


/* 0x805d65bc */

/* WARNING: Removing unreachable block (ram,0x805d66a8) */

void FUN_805d65bc(void)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_670 [16];
  int local_660 [2];
  int *local_658;
  undefined *local_654;
  undefined1 *local_650;
  int *local_1c;
  int *local_14;
  int *local_c;

  local_1c = (int *)(*(code *)PTR_FUN_80916894)();
  local_14 = (int *)(*local_1c + 4);
  if (*(int *)(*local_1c + 4) != 0) {
    local_658 = local_660;
    local_660[1] = 0;
    local_660[0] = *local_1c;
    local_654 = &DAT_805d6628;
    *local_1c = (int)local_658;
    local_650 = auStack_670;
    local_c = local_658;
    while (*local_14 != 0) {
      piVar1 = (int *)*local_14;
      pcVar3 = (code *)piVar1[1];
      uVar2 = piVar1[2];
      *local_14 = *piVar1;
      (*pcVar3)(uVar2,2);
    }
    *local_1c = *local_c;
  }
  *local_1c = *(int *)*local_1c;
  FUN_805d6434();
  return;
}


/* 0x805d67d0 */

/* WARNING: Removing unreachable block (ram,0x805d69a0) */
/* WARNING: Removing unreachable block (ram,0x805d69e8) */
/* WARNING: Removing unreachable block (ram,0x805d6a24) */
/* WARNING: Removing unreachable block (ram,0x805d6b3c) */
/* WARNING: Removing unreachable block (ram,0x805d6b50) */

int FUN_805d67d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_150 [16];
  int local_140 [2];
  int *local_138;
  undefined *local_134;
  undefined1 *local_130;
  int *local_128;
  int local_120 [2];
  int *local_118;
  undefined *local_114;
  undefined1 *local_110;
  int local_108 [2];
  int *local_100;
  undefined *local_fc;
  undefined1 *local_f8;
  int local_d8 [2];
  int *local_d0;
  undefined *local_cc;
  undefined1 *local_c8;
  int local_84;
  int *local_7c;
  int *local_74;
  int *local_6c;
  int *local_64;
  int *local_5c;
  int *local_54;
  int *local_4c;
  int *local_44;
  int *local_34;
  int *local_2c;
  int *local_c;

  local_84 = param_1;
  local_7c = (int *)FUN_805d62a4();
  local_140[0] = *local_7c;
  local_138 = local_140;
  local_140[1] = 0;
  local_134 = &DAT_805d6828;
  *local_7c = (int)local_140;
  local_130 = auStack_150;
  local_74 = local_7c;
  local_c = local_7c;
  if (local_84 == 0) {
    local_84 = 1;
    local_130 = auStack_150;
  }
  while (iVar1 = FUN_805f84d4(local_84), iVar1 == 0) {
    pcVar3 = DAT_809168f0;
    if (DAT_809168f0 == (code *)0x0) {
      local_128 = (int *)FUN_805d67d0(4);
      local_6c = local_7c;
      local_120[0] = *local_7c;
      local_118 = local_140;
      local_120[1] = 0;
      local_114 = &DAT_805d68cc;
      local_54 = local_c;
      *local_7c = (int)local_120;
      *local_128 = (int)&DAT_806bbbf8;
      local_100 = local_108;
      local_4c = local_c;
      local_108[0] = *local_c;
      local_108[1] = 0;
      local_fc = &DAT_805d6948;
      *local_c = (int)local_100;
      *local_128 = (int)&DAT_806b6ab0;
      *local_c = *(int *)*local_c;
      local_d8[0] = *(int *)*local_7c;
      *local_7c = local_d8[0];
      local_d0 = local_140;
      local_2c = local_7c;
      local_d8[1] = 0;
      local_cc = &DAT_805d6a88;
      *local_7c = (int)local_d8;
      *local_128 = *local_128;
      *local_7c = *(int *)*local_7c;
      local_110 = auStack_150;
      local_f8 = auStack_150;
      local_c8 = auStack_150;
      local_64 = local_128;
      local_5c = local_128;
      local_44 = local_100;
      local_34 = local_128;
      uVar2 = (**(code **)(*local_128 + 4))();
      FUN_80624ccc(local_34,uVar2,FUN_805d77e8);
      pcVar3 = (code *)FUN_805d6434();
    }
    (*pcVar3)();
  }
  *local_7c = *(int *)*local_7c;
  return iVar1;
}


/* 0x805d6ca0 */

/* WARNING: Removing unreachable block (ram,0x805d6d38) */
/* WARNING: Removing unreachable block (ram,0x805d6da0) */
/* WARNING: Removing unreachable block (ram,0x805d6dcc) */
/* WARNING: Removing unreachable block (ram,0x805d6e20) */
/* WARNING: Removing unreachable block (ram,0x805d6e54) */

void FUN_805d6ca0(undefined4 param_1)

{
  undefined1 auStack_98 [16];
  int local_88 [2];
  int *local_80;
  undefined *local_7c;
  undefined1 *local_78;
  undefined4 local_34;
  int *local_2c;
  int *local_24;

  local_34 = param_1;
  local_2c = (int *)FUN_805d62a4();
  local_88[0] = *local_2c;
  local_80 = local_88;
  local_88[1] = 0;
  local_7c = &DAT_805d6cec;
  *local_2c = (int)local_88;
  local_78 = auStack_98;
  local_24 = local_2c;
  FUN_805d67d0(local_34);
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x805d6e70 */

/* WARNING: Removing unreachable block (ram,0x805d6f18) */
/* WARNING: Removing unreachable block (ram,0x805d6f80) */
/* WARNING: Removing unreachable block (ram,0x805d6fa0) */
/* WARNING: Removing unreachable block (ram,0x805d6ff4) */
/* WARNING: Removing unreachable block (ram,0x805d7028) */

void FUN_805d6e70(int param_1)

{
  undefined1 auStack_90 [16];
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_34;
  int *local_2c;
  int *local_24;

  local_34 = param_1;
  local_2c = (int *)FUN_805d62a4();
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_805d6ebc;
  *local_2c = (int)local_80;
  if (local_34 != 0) {
    local_70 = auStack_90;
    local_24 = local_2c;
    FUN_805f84f8(local_34);
  }
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x805d7040 */

/* WARNING: Removing unreachable block (ram,0x805d70e8) */
/* WARNING: Removing unreachable block (ram,0x805d7150) */
/* WARNING: Removing unreachable block (ram,0x805d7170) */
/* WARNING: Removing unreachable block (ram,0x805d71c4) */
/* WARNING: Removing unreachable block (ram,0x805d71f8) */

void FUN_805d7040(int param_1)

{
  undefined1 auStack_90 [16];
  int local_80 [2];
  int *local_78;
  undefined *local_74;
  undefined1 *local_70;
  int local_34;
  int *local_2c;
  int *local_24;

  local_34 = param_1;
  local_2c = (int *)FUN_805d62a4();
  local_80[0] = *local_2c;
  local_78 = local_80;
  local_80[1] = 0;
  local_74 = &DAT_805d708c;
  *local_2c = (int)local_80;
  if (local_34 != 0) {
    local_70 = auStack_90;
    local_24 = local_2c;
    FUN_805f84f8(local_34);
  }
  *local_2c = *(int *)*local_2c;
  return;
}


/* 0x805d7210 */

undefined4 FUN_805d7210(undefined4 param_1)

{
  undefined4 uVar1;

  FUN_80621c94(DAT_80916980,0xffffffff);
  uVar1 = DAT_809168f0;
  DAT_809168f0 = param_1;
  FUN_80621a38(DAT_80916980);
  return uVar1;
}


/* 0x805d7268 */

/* WARNING: Removing unreachable block (ram,0x805d72f8) */
/* WARNING: Removing unreachable block (ram,0x805d7360) */
/* WARNING: Removing unreachable block (ram,0x805d7380) */
/* WARNING: Removing unreachable block (ram,0x805d73d4) */
/* WARNING: Removing unreachable block (ram,0x805d7408) */

undefined4 FUN_805d7268(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_80 [76];
  undefined4 local_34;

  local_34 = param_2;
  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_80;
  *piVar1 = *(int *)*piVar1;
  return local_34;
}


/* 0x805d7420 */

/* WARNING: Removing unreachable block (ram,0x805d74b0) */
/* WARNING: Removing unreachable block (ram,0x805d7518) */
/* WARNING: Removing unreachable block (ram,0x805d7538) */
/* WARNING: Removing unreachable block (ram,0x805d758c) */
/* WARNING: Removing unreachable block (ram,0x805d75c0) */

undefined4 FUN_805d7420(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 local_80 [76];
  undefined4 local_34;

  local_34 = param_2;
  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_80;
  *piVar1 = *(int *)*piVar1;
  return local_34;
}


/* 0x805d75d8 */

/* WARNING: Removing unreachable block (ram,0x805d7668) */
/* WARNING: Removing unreachable block (ram,0x805d76d0) */
/* WARNING: Removing unreachable block (ram,0x805d76f0) */
/* WARNING: Removing unreachable block (ram,0x805d7744) */
/* WARNING: Removing unreachable block (ram,0x805d7778) */

char * FUN_805d75d8(void)

{
  int *piVar1;
  undefined1 local_78 [112];

  piVar1 = (int *)FUN_805d62a4();
  *piVar1 = (int)local_78;
  *piVar1 = *(int *)*piVar1;
  return s_bad_alloc_806b6aa0;
}


/* 0x805d7790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805d7790(void)

{
  if (_DAT_80ae8c30 == 0) {
    FUN_80625d78();
    FUN_805d5070(&DAT_80ae8c30,s_9bad_alloc_806b6ac8,&DAT_8091de28);
  }
  return &DAT_80ae8c30;
}


/* 0x805d77e8 */

void FUN_805d77e8(undefined4 *param_1,uint param_2)

{
  *param_1 = &DAT_806bbbf8;
  if ((param_2 & 1) != 0) {
    FUN_805d6e70();
  }
  return;
}


/* 0x805d7820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805d7820(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 local_10 [16];

  if (param_2 != 0) {
    *param_1 = (int)(param_1 + 2);
    param_1[9] = (int)&DAT_806b6dd0;
    *(undefined1 *)((int)param_1 + 0x1a) = 4;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 6) = 0x20;
    param_1[5] = 0x11;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[7] = 6;
    param_1[8] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  piVar1 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
  }
  if (param_3 == 0) {
    *(undefined1 *)((int)piVar1 + 0x12) = 4;
  }
  else {
    *(undefined1 *)((int)piVar1 + 0x12) = 0;
  }
  *(undefined2 *)(piVar1 + 4) = 0x20;
  piVar1[3] = 0x11;
  piVar1[5] = 6;
  *(undefined1 *)((int)piVar1 + 0x13) = 0;
  *piVar1 = param_3;
  piVar1[1] = param_4;
  piVar1[2] = 0;
  piVar1[6] = 0;
  param_1[1] = 0;
  return param_1;
}


/* 0x805d7928 */

int FUN_805d7928(undefined4 param_1)

{
  int iVar1;

  do {
    iVar1 = FUN_80631aa0(param_1);
    if (iVar1 == -1) {
      return -1;
    }
  } while ((PTR_PTR_80916aa0[iVar1] & 0x28) != 0);
  return iVar1;
}


/* 0x805d7988 */

uint * FUN_805d7988(uint *param_1,undefined1 *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar3 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar3;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar4 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4)) {
        bVar1 = true;
        goto LAB_805d7a5c;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805d7a5c:
  if (bVar1) {
    iVar4 = FUN_80631aa0(*(undefined4 *)*param_1);
    if (iVar4 == -1) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1;
      }
      *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 3;
      param_1[1] = 0;
    }
    else {
      *param_2 = (char)iVar4;
      param_1[1] = 1;
    }
  }
  else {
    param_1[1] = 0;
  }
  return param_1;
}


/* 0x805d7ac4 */

int FUN_805d7ac4(uint *param_1)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  iVar2 = -1;
  if (*(char *)(uVar1 + 0x12) == '\0') {
    if ((*(int *)(*param_1 + 4) != 0) &&
       (iVar2 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0)),
       *(int *)(iVar2 + 8) == *(int *)(iVar2 + 4))) {
      FUN_805d9de0();
    }
    iVar2 = FUN_805dcb30(*(undefined4 *)*param_1);
    if (iVar2 == -1) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1;
      }
      *(byte *)(uVar1 + 0x12) = *(byte *)(uVar1 + 0x12) | 1;
    }
  }
  return iVar2;
}


/* 0x805d7b6c */

uint * FUN_805d7b6c(uint *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  param_1[1] = 0;
  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar3 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar3 + 8) != *(int *)(iVar3 + 4)) {
        bVar1 = true;
        goto LAB_805d7c54;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805d7c54:
  if (bVar1) {
    uVar4 = *(undefined4 *)*param_1;
    if (param_3 == -1) {
      uVar2 = FUN_805dcd6c(uVar4,param_2);
      param_1[1] = uVar2;
    }
    else {
      do {
        param_2 = param_2 + -1;
        if (param_2 < 0) {
          return param_1;
        }
        iVar3 = FUN_80631aa0(uVar4);
        if (iVar3 == -1) {
          uVar2 = 0;
          if (param_1 != (uint *)0x0) {
            uVar2 = *param_1;
          }
          *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 3;
          return param_1;
        }
        param_1[1] = param_1[1] + 1;
      } while (iVar3 != param_3);
    }
  }
  return param_1;
}


/* 0x805d7cf0 */

uint * FUN_805d7cf0(uint *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar3 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar3;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar4 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4)) {
        bVar1 = true;
        goto LAB_805d7dcc;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805d7dcc:
  if (bVar1) {
    uVar2 = FUN_80630f58(*(undefined4 *)*param_1,param_2,param_3);
    param_1[1] = uVar2;
    if (uVar2 != param_3) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1;
      }
      *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 3;
    }
  }
  else {
    param_1[1] = 0;
  }
  return param_1;
}


/* 0x805d7e28 */

undefined4 FUN_805d7e28(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)*param_1;
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x4c) + 0x5c))
                      (iVar2 + *(short *)(*(int *)(iVar2 + 0x4c) + 0x58));
    uVar3 = 0;
    if (iVar2 != 0) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      uVar3 = 0xffffffff;
      *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 4;
    }
  }
  return uVar3;
}


/* 0x805d7ea4 */

int * FUN_805d7ea4(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80632060(*(undefined4 *)*param_1,param_2,1);
  if (iVar1 == -1) {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 4;
  }
  return param_1;
}


/* 0x805d7efc */

int * FUN_805d7efc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80631f60(*(undefined4 *)*param_1,param_2,param_3,1);
  if (iVar1 == -1) {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 4;
  }
  return param_1;
}


/* 0x805d7f54 */

int FUN_805d7f54(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80631f60(*(undefined4 *)*param_1,0,1,1);
  if (iVar1 == -1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 4;
  }
  return iVar1;
}


/* 0x805d7fb8 */

int * FUN_805d7fb8(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    iVar1 = FUN_80631aa0(*(undefined4 *)*param_1);
    if (iVar1 == -1) {
      iVar1 = 0;
      if (param_1 != (int *)0x0) {
        iVar1 = *param_1;
      }
      *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 3;
    }
    else {
      *param_2 = (char)iVar1;
    }
  }
  return param_1;
}


/* 0x805d80ec */

int * FUN_805d80ec(int *param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;

  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  iVar1 = *(int *)(iVar3 + 8);
  *(undefined4 *)(iVar3 + 8) = 0;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  if (*(char *)(iVar3 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar5 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar5;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    iVar4 = 1;
    if ((*(uint *)(iVar3 + 0xc) & 1) != 0) {
      iVar4 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    iVar4 = 0;
    *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 2;
  }
  puVar6 = param_2;
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)*param_1;
    while (uVar2 = FUN_80631aa0(uVar5), uVar2 != 0xffffffff) {
      if ((PTR_PTR_80916aa0[uVar2] & 0x28) != 0 || iVar1 == 1) {
        FUN_805dd0c8(uVar5,uVar2 & 0xff);
        goto LAB_805d827c;
      }
      *puVar6 = (char)uVar2;
      puVar6 = puVar6 + 1;
      iVar1 = iVar1 + -1;
    }
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 1;
LAB_805d827c:
    if (puVar6 != param_2) {
      *puVar6 = 0;
      return param_1;
    }
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 2;
  }
  *puVar6 = 0;
  return param_1;
}


/* 0x805d82c8 */

undefined4 FUN_805d82c8(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar8 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar8;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar6 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      iVar6 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar6 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  if (iVar6 == 0) {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = (undefined4 *)*param_1;
  }
  uVar8 = *puVar7;
  iVar1 = 10;
  iVar6 = 0;
  uVar2 = FUN_805d7928(uVar8);
  if (uVar2 != 0xffffffff) {
    *param_3 = 0;
    if (uVar2 == 0x2b) {
LAB_805d8414:
      uVar2 = FUN_805d7928(uVar8);
    }
    else if (uVar2 == 0x2d) {
      *param_3 = 1;
      goto LAB_805d8414;
    }
    if (uVar2 != 0xffffffff) {
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      if ((*(uint *)(iVar3 + 0xc) & 0x70) == 0) {
        if (uVar2 == 0x30) {
          uVar2 = FUN_80631aa0(uVar8);
          if (uVar2 == 0xffffffff) {
            *param_2 = 0;
            return 1;
          }
          iVar1 = 0x10;
          if (uVar2 != 0x78 && uVar2 != 0x58) {
            FUN_805dd0c8(uVar8,uVar2 & 0xff);
            iVar1 = 8;
            uVar2 = 0x30;
            goto LAB_805d8508;
          }
          uVar2 = FUN_80631aa0(uVar8);
          if (uVar2 == 0xffffffff) goto LAB_805d85b0;
          *param_2 = 0;
        }
        else {
          *param_2 = 0;
        }
      }
      else {
        iVar3 = 0;
        if (param_1 != (int *)0x0) {
          iVar3 = *param_1;
        }
        if ((*(uint *)(iVar3 + 0xc) & 0x70) == 0x40) {
          iVar1 = 0x10;
        }
        else {
          iVar3 = 0;
          if (param_1 != (int *)0x0) {
            iVar3 = *param_1;
          }
          if ((*(uint *)(iVar3 + 0xc) & 0x70) == 0x20) {
            iVar1 = 8;
          }
        }
LAB_805d8508:
        *param_2 = 0;
      }
      while( true ) {
        uVar4 = uVar2 - 0x30;
        if (uVar2 == 0xffffffff) {
          return 1;
        }
        if (((9 < uVar4) && (uVar4 = uVar2 - 0x37, 5 < uVar2 - 0x41)) &&
           (uVar4 = 999, uVar2 - 0x61 < 6)) {
          uVar4 = uVar2 - 0x57;
        }
        if (iVar1 <= (int)uVar4) break;
        iVar6 = iVar6 + 1;
        *param_2 = iVar1 * *param_2 + uVar4;
        uVar2 = FUN_80631aa0(uVar8);
      }
      FUN_805dd0c8(uVar8,uVar2 & 0xff);
      if (iVar6 != 0) {
        return 1;
      }
      iVar1 = 0;
      if (param_1 != (int *)0x0) {
        iVar1 = *param_1;
      }
      bVar5 = *(byte *)(iVar1 + 0x12) | 2;
      goto LAB_805d85c8;
    }
  }
LAB_805d85b0:
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
  }
  bVar5 = *(byte *)(iVar1 + 0x12) | 3;
LAB_805d85c8:
  *(byte *)(iVar1 + 0x12) = bVar5;
  return 0;
}


/* 0x805d85f0 */

undefined4 FUN_805d85f0(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 local_18 [2];
  short sStack_16;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      sStack_16 = -sStack_16;
    }
    *param_2 = sStack_16;
  }
  return param_1;
}


/* 0x805d8654 */

undefined4 FUN_805d8654(undefined4 param_1,short *param_2)

{
  int iVar1;
  undefined1 local_18 [2];
  short sStack_16;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      sStack_16 = -sStack_16;
    }
    *param_2 = sStack_16;
  }
  return param_1;
}


/* 0x805d86b8 */

undefined4 FUN_805d86b8(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,&local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      local_18 = -local_18;
    }
    *param_2 = local_18;
  }
  return param_1;
}


/* 0x805d871c */

undefined4 FUN_805d871c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,&local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      local_18 = -local_18;
    }
    *param_2 = local_18;
  }
  return param_1;
}


/* 0x805d8780 */

undefined4 FUN_805d8780(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,&local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      local_18 = -local_18;
    }
    *param_2 = local_18;
  }
  return param_1;
}


/* 0x805d87e4 */

undefined4 FUN_805d87e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,&local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      local_18 = -local_18;
    }
    *param_2 = local_18;
  }
  return param_1;
}


/* 0x805d8848 */

undefined4 FUN_805d8848(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  iVar1 = FUN_805d82c8(param_1,&local_18,&local_14);
  if (iVar1 != 0) {
    if (local_14 != 0) {
      local_18 = -local_18;
    }
    *param_2 = (uint)(local_18 != 0);
  }
  return param_1;
}


/* 0x805d88b0 */

int * FUN_805d88b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    FUN_805dc300(param_1,&DAT_806b6ae0,param_2);
  }
  return param_1;
}


/* 0x805d89bc */

int * FUN_805d89bc(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    FUN_805dc300(param_1,&DAT_806b6ae4,param_2);
  }
  return param_1;
}


/* 0x805d8ac8 */

int * FUN_805d8ac8(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar5 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar5;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    if (param_1 == (int *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*param_1;
    }
    uVar5 = *puVar4;
    do {
      iVar1 = FUN_80631aa0(uVar5);
      if (iVar1 == -1) {
        iVar1 = 0;
        if (param_1 != (int *)0x0) {
          iVar1 = *param_1;
        }
        bVar2 = *(byte *)(iVar1 + 0x12) | 1;
        goto LAB_805d8c1c;
      }
      iVar1 = FUN_80631ea0(iVar1,param_2);
    } while (iVar1 != -1);
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    bVar2 = *(byte *)(iVar1 + 0x12) | 2;
LAB_805d8c1c:
    *(byte *)(iVar1 + 0x12) = bVar2;
  }
  return param_1;
}


/* 0x805d8c40 */

int * FUN_805d8c40(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_80631ea0(param_2,*(undefined4 *)*param_1);
    if (iVar2 == -1) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 4;
    }
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    if ((*(uint *)(iVar2 + 0xc) & 0x6000) != 0) {
      FUN_805da3b8(param_1);
    }
  }
  return param_1;
}


/* 0x805d8d94 */

void FUN_805d8d94(int *param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char local_3c [8];
  char *local_34;
  int local_2c;

  pcVar8 = local_3c + 2;
  iVar11 = 0;
  local_34 = &DAT_806b6ae8;
  local_2c = 0;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  if ((*(uint *)(iVar3 + 0xc) & 0x70) == 0x20) {
    do {
      pcVar4 = pcVar8;
      pcVar8 = pcVar4 + -1;
      bVar2 = (byte)param_2;
      param_2 = param_2 >> 3;
      *pcVar8 = (bVar2 & 7) + 0x30;
    } while (param_2 != 0);
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    if (((*(uint *)(iVar3 + 0xc) & 0x80) != 0) && (*pcVar8 != '0')) {
      pcVar8 = pcVar4 + -2;
      *pcVar8 = '0';
    }
  }
  else {
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    if ((*(uint *)(iVar3 + 0xc) & 0x70) == 0x40) {
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      pcVar4 = s_0123456789abcdef0x_806b6b00;
      if ((*(uint *)(iVar3 + 0xc) & 0x200) != 0) {
        pcVar4 = s_0123456789ABCDEF0X_806b6aec;
      }
      do {
        uVar10 = param_2 & 0xf;
        pcVar8 = pcVar8 + -1;
        param_2 = param_2 >> 4;
        *pcVar8 = pcVar4[uVar10];
      } while (param_2 != 0);
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      if ((*(uint *)(iVar3 + 0xc) & 0x80) != 0) {
        iVar11 = 2;
        local_34 = pcVar4 + 0x10;
      }
    }
    else {
      do {
        pcVar8 = pcVar8 + -1;
        uVar10 = param_2 / 10;
        *pcVar8 = (char)param_2 + (char)uVar10 * -10 + '0';
        param_2 = uVar10;
      } while (uVar10 != 0);
      if (0 < param_3) {
        iVar3 = 0;
        if (param_1 != (int *)0x0) {
          iVar3 = *param_1;
        }
        if ((*(uint *)(iVar3 + 0xc) & 0x400) != 0) {
          local_2c = 1;
        }
      }
    }
  }
  pcVar4 = local_3c + (2 - (int)pcVar8);
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  iVar7 = *(int *)(iVar3 + 8);
  iVar9 = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  if ((int)(pcVar4 + iVar11 + (local_2c - (param_3 >> 0x1f))) <= iVar7) {
    iVar9 = iVar7 - (int)(pcVar4 + iVar11 + (local_2c - (param_3 >> 0x1f)));
  }
  piVar5 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    piVar5 = (int *)*param_1;
  }
  iVar7 = *piVar5;
  iVar3 = 0;
  if (param_1 != (int *)0x0) {
    iVar3 = *param_1;
  }
  uVar10 = *(uint *)(iVar3 + 0xc) & 0xe;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  uVar1 = *(undefined1 *)(iVar3 + 0x11);
  if (((iVar9 < 1 || uVar10 == 2) || (uVar10 == 8)) ||
     (iVar3 = FUN_80631c90(iVar7,uVar1,iVar9), iVar9 <= iVar3)) {
    if (param_3 < 0 || local_2c != 0) {
      uVar6 = 0x2b;
      if (param_3 < 0) {
        uVar6 = 0x2d;
      }
      iVar3 = FUN_80631ea0(uVar6,iVar7);
      if (iVar3 < 0) goto LAB_805d9114;
    }
    if (((((iVar11 == 0) ||
          (iVar11 = (**(code **)(*(int *)(iVar7 + 0x4c) + 0x34))(iVar7,local_34,iVar11), iVar11 != 0
          )) && ((uVar10 != 8 || iVar9 < 1 ||
                 (iVar11 = FUN_80631c90(iVar7,uVar1,iVar9), iVar9 <= iVar11)))) &&
        (pcVar8 = (char *)(**(code **)(*(int *)(iVar7 + 0x4c) + 0x34))(iVar7,pcVar8,pcVar4),
        pcVar8 == pcVar4)) &&
       ((uVar10 != 2 || iVar9 < 1 || (iVar11 = FUN_80631c90(iVar7,uVar1,iVar9), iVar9 <= iVar11))))
    {
      if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
        uVar6 = FUN_80611ff8(0xd);
        **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar6;
      }
      FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
      goto joined_r0x805d9104;
    }
  }
LAB_805d9114:
  iVar11 = 0;
  if (param_1 != (int *)0x0) {
    iVar11 = *param_1;
  }
  *(byte *)(iVar11 + 0x12) = *(byte *)(iVar11 + 0x12) | 4;
  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar6 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar6;
  }
  FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
joined_r0x805d9104:
  iVar11 = 0;
  if (param_1 != (int *)0x0) {
    iVar11 = *param_1;
  }
  if ((*(uint *)(iVar11 + 0xc) & 0x6000) != 0) {
    FUN_805da3b8(param_1);
  }
  return;
}


/* 0x805d91c4 */

int * FUN_805d91c4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = 1;
    if (param_2 < 0) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      if ((*(uint *)(iVar2 + 0xc) & 0x60) == 0) {
        param_2 = -param_2;
        uVar4 = 0xffffffff;
      }
    }
    FUN_805d8d94(param_1,param_2,uVar4);
  }
  return param_1;
}


/* 0x805d92b0 */

int * FUN_805d92b0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    FUN_805d8d94(param_1,param_2,0);
  }
  return param_1;
}


/* 0x805d9374 */

int * FUN_805d9374(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    uVar4 = 1;
    if (param_2 < 0) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      if ((*(uint *)(iVar2 + 0xc) & 0x60) == 0) {
        param_2 = -param_2;
        uVar4 = 0xffffffff;
      }
    }
    FUN_805d8d94(param_1,param_2,uVar4);
  }
  return param_1;
}


/* 0x805d9460 */

int * FUN_805d9460(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    FUN_805d8d94(param_1,param_2,0);
  }
  return param_1;
}


/* 0x805d9524 */

int * FUN_805d9524(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  byte bVar10;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    bVar10 = 0x66;
    if ((*(uint *)(iVar2 + 0xc) & 0x1800) != 0x1000) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      if ((*(uint *)(iVar2 + 0xc) & 0x1800) == 0x800) {
        iVar2 = 0;
        if (param_1 != (int *)0x0) {
          iVar2 = *param_1;
        }
        bVar10 = -((*(uint *)(iVar2 + 0xc) & 0x200) == 0) & 0x65U | 0x45;
      }
      else {
        iVar2 = 0;
        if (param_1 != (int *)0x0) {
          iVar2 = *param_1;
        }
        bVar10 = -((*(uint *)(iVar2 + 0xc) & 0x200) == 0) & 0x67U | 0x47;
      }
    }
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar2 < 1) {
      iVar5 = 0;
      if (param_1 != (int *)0x0) {
        iVar5 = *param_1;
      }
      if ((*(uint *)(iVar5 + 0xc) & 0x1000) == 0) {
        iVar2 = 6;
      }
    }
    puVar9 = (undefined4 *)0x0;
    if (param_1 != (int *)0x0) {
      puVar9 = (undefined4 *)*param_1;
    }
    uVar4 = *puVar9;
    iVar5 = 0;
    if (param_1 != (int *)0x0) {
      iVar5 = *param_1;
    }
    uVar6 = *(undefined4 *)(iVar5 + 8);
    *(undefined4 *)(iVar5 + 8) = 0;
    if (param_1 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *param_1;
    }
    iVar7 = 0;
    if (param_1 != (int *)0x0) {
      iVar7 = *param_1;
    }
    if (param_1 == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *param_1;
    }
    iVar2 = FUN_805dc550(param_3,param_4,uVar4,bVar10,uVar6,iVar2,*(undefined4 *)(iVar5 + 0xc),
                         -((*(uint *)(iVar7 + 0xc) & 0x400) != 0) & 0x2b,
                         (int)*(short *)(iVar8 + 0x10));
    if (iVar2 < 0) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 6;
    }
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    if ((*(uint *)(iVar2 + 0xc) & 0x6000) != 0) {
      FUN_805da3b8(param_1);
    }
  }
  return param_1;
}


/* 0x805d97c0 */

int * FUN_805d97c0(int *param_1,char *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  bVar2 = false;
  if (*(char *)(iVar3 + 0x12) == '\0') {
    piVar4 = (int *)*param_1;
    if (piVar4[1] != 0) {
      FUN_805d9de0();
      piVar4 = (int *)*param_1;
    }
    if (**(int **)(*piVar4 + 0x48) == 0) {
      uVar5 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar5;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar2 = true;
  }
  if (bVar2) {
    if (param_2 == (char *)0x0) {
      param_2 = s__null__806b6b14;
    }
    iVar3 = FUN_805e5490(param_2);
    if (param_1 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *param_1;
    }
    iVar6 = *(int *)(iVar7 + 8);
    *(undefined4 *)(iVar7 + 8) = 0;
    if (param_1 == (int *)0x0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *param_1;
    }
    uVar1 = *(undefined1 *)(iVar7 + 0x11);
    piVar4 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar4 = (int *)*param_1;
    }
    iVar8 = *piVar4;
    iVar7 = 0;
    if (iVar3 < iVar6) {
      iVar7 = iVar6 - iVar3;
    }
    iVar6 = 0;
    if (param_1 != (int *)0x0) {
      iVar6 = *param_1;
    }
    if (((((*(uint *)(iVar6 + 0xc) & 2) == 0) && (0 < iVar7)) &&
        (iVar6 = FUN_80631c90(iVar8,uVar1,iVar7), iVar6 != iVar7)) ||
       (iVar6 = (**(code **)(*(int *)(iVar8 + 0x4c) + 0x34))(iVar8,param_2,iVar3), iVar6 != iVar3))
    {
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 4;
    }
    else {
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      if ((((*(uint *)(iVar3 + 0xc) & 2) != 0) && (0 < iVar7)) &&
         (iVar3 = FUN_80631c90(iVar8,uVar1,iVar7), iVar3 != iVar7)) {
        iVar3 = 0;
        if (param_1 != (int *)0x0) {
          iVar3 = *param_1;
        }
        *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 4;
      }
      if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
        uVar5 = FUN_80611ff8(0xd);
        **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar5;
      }
      FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
      iVar3 = 0;
      if (param_1 != (int *)0x0) {
        iVar3 = *param_1;
      }
      if ((*(uint *)(iVar3 + 0xc) & 0x6000) != 0) {
        FUN_805da3b8(param_1);
      }
    }
  }
  return param_1;
}


/* 0x805d9a40 */

int * FUN_805d9a40(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_418 [1024];

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = *(int *)*param_1;
    do {
      iVar5 = FUN_80630f58(param_2,auStack_418,0x400);
      if (iVar5 == 0) goto LAB_805d9b40;
      iVar6 = (**(code **)(*(int *)(iVar2 + 0x4c) + 0x34))(iVar2,auStack_418,iVar5);
    } while (iVar6 == iVar5);
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 4;
LAB_805d9b40:
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    if ((*(uint *)(iVar2 + 0xc) & 0x6000) != 0) {
      FUN_805da3b8(param_1);
    }
  }
  return param_1;
}


/* 0x805d9bc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805d9bc8(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined1 local_10 [16];

  if (param_2 != 0) {
    *param_1 = (int)(param_1 + 1);
    param_1[8] = (int)&DAT_806b6dd0;
    *(undefined1 *)((int)param_1 + 0x16) = 4;
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 5) = 0x20;
    param_1[4] = 0x11;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 6;
    param_1[7] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b60;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  piVar1 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
  }
  if (param_3 == 0) {
    *(undefined1 *)((int)piVar1 + 0x12) = 4;
  }
  else {
    *(undefined1 *)((int)piVar1 + 0x12) = 0;
  }
  *(undefined2 *)(piVar1 + 4) = 0x20;
  piVar1[3] = 0x11;
  piVar1[5] = 6;
  *(undefined1 *)((int)piVar1 + 0x13) = 0;
  *piVar1 = param_3;
  piVar1[1] = param_4;
  piVar1[2] = 0;
  piVar1[6] = 0;
  return param_1;
}


/* 0x805d9ccc */

int * FUN_805d9ccc(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80632060(*(undefined4 *)*param_1,param_2,2);
  if (iVar1 == -1) {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 4;
  }
  return param_1;
}


/* 0x805d9d24 */

int * FUN_805d9d24(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80631f60(*(undefined4 *)*param_1,param_2,param_3,2);
  if (iVar1 == -1) {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 4;
  }
  return param_1;
}


/* 0x805d9d7c */

int FUN_805d9d7c(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80631f60(*(undefined4 *)*param_1,0,1,2);
  if (iVar1 == -1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 4;
  }
  return iVar1;
}


/* 0x805d9de0 */

int * FUN_805d9de0(int *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)*param_1 + 0x4c);
  iVar1 = (**(code **)(iVar1 + 0x5c))(*(int *)*param_1 + (int)*(short *)(iVar1 + 0x58));
  if (iVar1 != 0) {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 4;
  }
  return param_1;
}


/* 0x805d9e40 */

void FUN_805d9e40(void)

{
  FUN_805d9de0();
  return;
}


/* 0x805d9e5c */

uint * FUN_805d9e5c(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar3 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar3 + 8) != *(int *)(iVar3 + 4)) {
        bVar1 = true;
        goto LAB_805d9f28;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805d9f28:
  if (bVar1) {
    uVar2 = FUN_805d7928(*(undefined4 *)*param_1);
    if (uVar2 == 0xffffffff) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1;
      }
      *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 1;
    }
    else {
      FUN_805dd0c8(*(undefined4 *)*param_1,uVar2 & 0xff);
    }
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
  }
  return param_1;
}


/* 0x805d9fd0 */

undefined4 FUN_805d9fd0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_805d7928(*(undefined4 *)*param_1);
  if (uVar1 == 0xffffffff) {
    iVar3 = 0;
    if (param_1 != (int *)0x0) {
      iVar3 = *param_1;
    }
    uVar2 = 0;
    *(byte *)(iVar3 + 0x12) = *(byte *)(iVar3 + 0x12) | 3;
  }
  else {
    FUN_805dd0c8(*(undefined4 *)*param_1,uVar1 & 0xff);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x805da040 */

undefined4 * FUN_805da040(undefined4 *param_1)

{
  FUN_80631ea0(0,*(undefined4 *)*param_1);
  return param_1;
}


/* 0x805da074 */

void FUN_805da074(undefined4 *param_1)

{
  FUN_80631ea0(10,*(undefined4 *)*param_1);
  FUN_805d9e40(param_1);
  return;
}


/* 0x805da0ac */

undefined4 * FUN_805da0ac(undefined4 *param_1)

{
  undefined4 uVar1;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
  return param_1;
}


/* 0x805da118 */

undefined4 * FUN_805da118(undefined4 *param_1)

{
  undefined4 uVar1;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
  return param_1;
}


/* 0x805da180 */

undefined4 * FUN_805da180(undefined4 *param_1)

{
  undefined4 uVar1;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
  return param_1;
}


/* 0x805da1ec */

undefined4 * FUN_805da1ec(undefined4 *param_1)

{
  undefined4 uVar1;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
  return param_1;
}


/* 0x805da254 */

int * FUN_805da254(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  bVar1 = false;
  if (*(char *)(iVar2 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = (**(code **)(*(int *)(*(int *)*param_1 + 0x4c) + 0x34))
                      (*(int *)*param_1,param_2,param_3);
    if (iVar2 != param_3) {
      iVar2 = 0;
      if (param_1 != (int *)0x0) {
        iVar2 = *param_1;
      }
      *(byte *)(iVar2 + 0x12) = *(byte *)(iVar2 + 0x12) | 2;
    }
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar4 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar4;
    }
    FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    if ((*(uint *)(iVar2 + 0xc) & 0x6000) != 0) {
      FUN_805da3b8(param_1);
    }
  }
  return param_1;
}


/* 0x805da3b8 */

void FUN_805da3b8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if ((*(uint *)(iVar1 + 0xc) & 0x2000) != 0) {
    FUN_805d9de0(param_1);
  }
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
  }
  if ((*(uint *)(iVar1 + 0xc) & 0x4000) != 0) {
    puVar2 = (undefined4 *)FUN_805e2bc0();
    FUN_805e0340(*puVar2);
    puVar2 = (undefined4 *)FUN_805e2bfc();
    FUN_805e0340(*puVar2);
  }
  return;
}


/* 0x805da43c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805da43c(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];

  if (param_2 != 0) {
    param_1[2] = (int)(param_1 + 3);
    puVar1 = (undefined4 *)param_1[2];
    *param_1 = (int)(param_1 + 3);
    puVar1[7] = &DAT_806b6dd0;
    *(undefined1 *)((int)puVar1 + 0x12) = 4;
    *(undefined2 *)(puVar1 + 4) = 0x20;
    puVar1[3] = 0x11;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 6;
    puVar1[6] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  *(undefined1 **)(*param_1 + 0x1c) = local_30;
  param_1[1] = 0;
  *(undefined4 **)(param_1[2] + 0x1c) = &DAT_806b6b60;
  *(undefined1 **)(param_1[2] + 0x1c) = local_20;
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b40;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    piVar2 = (int *)*param_1;
  }
  if (param_3 == 0) {
    *(undefined1 *)((int)piVar2 + 0x12) = 4;
  }
  else {
    *(undefined1 *)((int)piVar2 + 0x12) = 0;
  }
  *(undefined2 *)(piVar2 + 4) = 0x20;
  piVar2[3] = 0x11;
  piVar2[5] = 6;
  *(undefined1 *)((int)piVar2 + 0x13) = 0;
  *piVar2 = param_3;
  piVar2[1] = param_4;
  piVar2[2] = 0;
  piVar2[6] = 0;
  return param_1;
}


/* 0x805da620 */

void FUN_805da620(undefined4 *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if ((*puVar1 & 0x2000) == 0) {
    if (puVar1 != (uint *)0x0) {
      (**(code **)(puVar1[0x13] + 0x5c))((int)puVar1 + (int)*(short *)(puVar1[0x13] + 0x58));
    }
  }
  else {
    FUN_8062aec8(puVar1);
  }
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 4;
  return;
}


/* 0x805da70c */

void FUN_805da70c(void)

{
  FUN_80631a1c();
  return;
}


/* 0x805da728 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805da728(void)

{
  if (_DAT_80ae8c40 == 0) {
    FUN_805dbb64();
    FUN_805d4ce4(&DAT_80ae8c40,s_22_IO_ostream_withassign_806b6b70,&DAT_806b6b8c,1);
  }
  return &DAT_80ae8c40;
}


/* 0x805da780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805da780(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined *local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined *local_14;

  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b20;
  if (param_2 == 0) {
    *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b60;
  uVar1 = _DAT_806b6b68;
  local_20 = DAT_806b6b60;
  local_1c = PTR_FUN_806b6b64;
  local_14 = PTR_FUN_806b6b6c;
  *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  _local_18 = CONCAT22(DAT_806b6b68 + ((short)param_1 - ((short)*param_1 + -4)),(short)uVar1);
  if ((param_2 & 2) != 0) {
    iVar2 = *param_1;
    *(undefined **)(iVar2 + 0x1c) = &DAT_806b6dd0;
    if (*(int *)(iVar2 + 0x18) != 0) {
      FUN_805d7040();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805da8a8 */

void FUN_805da8a8(void)

{
  FUN_806319a0();
  return;
}


/* 0x805da8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805da8c4(void)

{
  if (_DAT_80ae8c70 == 0) {
    FUN_805db628();
    FUN_805d4ce4(&DAT_80ae8c70,s_22_IO_istream_withassign_806b6b94,&DAT_806b6bb0,1);
  }
  return &DAT_80ae8c70;
}


/* 0x805da91c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805da91c(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined *local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined *local_14;

  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b30;
  if (param_2 == 0) {
    *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  uVar1 = _DAT_806b6b58;
  local_20 = DAT_806b6b50;
  local_1c = PTR_FUN_806b6b54;
  local_14 = PTR_FUN_806b6b5c;
  *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  _local_18 = CONCAT22(DAT_806b6b58 + ((short)param_1 - ((short)*param_1 + -8)),(short)uVar1);
  if ((param_2 & 2) != 0) {
    iVar2 = *param_1;
    *(undefined **)(iVar2 + 0x1c) = &DAT_806b6dd0;
    if (*(int *)(iVar2 + 0x18) != 0) {
      FUN_805d7040();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805daa44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805daa44(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];

  if (param_2 != 0) {
    param_1[2] = (int)(param_1 + 3);
    puVar1 = (undefined4 *)param_1[2];
    *param_1 = (int)(param_1 + 3);
    puVar1[7] = &DAT_806b6dd0;
    *(undefined1 *)((int)puVar1 + 0x12) = 4;
    *(undefined2 *)(puVar1 + 4) = 0x20;
    puVar1[3] = 0x11;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 6;
    puVar1[6] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  *(undefined1 **)(*param_1 + 0x1c) = local_30;
  param_1[1] = 0;
  *(undefined4 **)(param_1[2] + 0x1c) = &DAT_806b6b60;
  *(undefined1 **)(param_1[2] + 0x1c) = local_20;
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b40;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  return param_1;
}


/* 0x805dabd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805dabd8(void)

{
  if (_DAT_80ae8c80 == 0) {
    FUN_805dbb64();
    FUN_805db628();
    FUN_805d4ce4(&DAT_80ae8c80,s_8iostream_806b6bb8,&DAT_806b6bc4,2);
  }
  return &DAT_80ae8c80;
}


/* 0x805dac38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805dac38(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined *local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined *local_14;

  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b40;
  if (param_2 == 0) {
    *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  }
  *(undefined4 **)(param_1[2] + 0x1c) = &DAT_806b6b60;
  *(undefined4 **)(param_1[2] + 0x1c) = &local_20;
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  uVar1 = _DAT_806b6b58;
  local_20 = DAT_806b6b50;
  local_1c = PTR_FUN_806b6b54;
  local_14 = PTR_FUN_806b6b5c;
  *(undefined4 **)(*param_1 + 0x1c) = &local_20;
  _local_18 = CONCAT22(DAT_806b6b58 + ((short)param_1 - ((short)*param_1 + -8)),(short)uVar1);
  if ((param_2 & 2) != 0) {
    iVar2 = *param_1;
    *(undefined **)(iVar2 + 0x1c) = &DAT_806b6dd0;
    if (*(int *)(iVar2 + 0x18) != 0) {
      FUN_805d7040();
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805dadc4 */

void FUN_805dadc4(undefined4 param_1,code *param_2)

{
  (*param_2)();
  return;
}


/* 0x805dade0 */

undefined4 * FUN_805dade0(undefined4 *param_1,code *param_2)

{
  (*param_2)(*param_1);
  return param_1;
}


/* 0x805dae0c */

void FUN_805dae0c(void)

{
  FUN_805d7fb8();
  return;
}


/* 0x805dae28 */

void FUN_805dae28(void)

{
  FUN_805d7fb8();
  return;
}


/* 0x805dae44 */

void FUN_805dae44(void)

{
  FUN_805d80ec();
  return;
}


/* 0x805dae60 */

void FUN_805dae60(void)

{
  FUN_805d80ec();
  return;
}


/* 0x805dae88 */

int * FUN_805dae88(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  if ((*(char *)(iVar2 + 0x12) == '\0') &&
     (iVar2 = FUN_805dd0c8(*(undefined4 *)*param_1,param_2), iVar2 == -1)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(undefined1 *)(iVar2 + 0x12) = 4;
  }
  return param_1;
}


/* 0x805daf0c */

int * FUN_805daf0c(int *param_1)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  if ((*(char *)(iVar2 + 0x12) == '\0') &&
     (iVar2 = FUN_805dd0e4(*(undefined4 *)*param_1), iVar2 == -1)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(undefined1 *)(iVar2 + 0x12) = 4;
  }
  return param_1;
}


/* 0x805daf8c */

int * FUN_805daf8c(int *param_1,undefined1 param_2)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *param_1;
  }
  if ((*(char *)(iVar2 + 0x12) == '\0') &&
     (iVar2 = FUN_805dd0c8(*(undefined4 *)*param_1,param_2), iVar2 == -1)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = 0;
    if (param_1 != (int *)0x0) {
      iVar2 = *param_1;
    }
    *(undefined1 *)(iVar2 + 0x12) = 4;
  }
  return param_1;
}


/* 0x805db018 */

int FUN_805db018(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar3 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar3;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar4 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4)) {
        bVar1 = true;
        goto LAB_805db0e4;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805db0e4:
  iVar4 = -1;
  if ((bVar1) && (iVar4 = FUN_80631aa0(*(undefined4 *)*param_1), iVar4 == -1)) {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 1;
  }
  return iVar4;
}


/* 0x805db134 */

void FUN_805db134(undefined4 *param_1)

{
  undefined4 uVar1;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
  return;
}


/* 0x805db198 */

undefined4 FUN_805db198(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  if (*(char *)(uVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar3 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar3 + 8) != *(int *)(iVar3 + 4)) {
        return 1;
      }
      FUN_805d9de0();
    }
    uVar2 = 1;
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    uVar2 = 0;
    *(byte *)(uVar1 + 0x12) = *(byte *)(uVar1 + 0x12) | 2;
  }
  return uVar2;
}


/* 0x805db274 */

undefined4 FUN_805db274(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  if (*(char *)(iVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    uVar2 = 1;
    if ((*(uint *)(iVar1 + 0xc) & 1) != 0) {
      uVar2 = FUN_805d9fd0(param_1);
    }
  }
  else {
    iVar1 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_1;
    }
    uVar2 = 0;
    *(byte *)(iVar1 + 0x12) = *(byte *)(iVar1 + 0x12) | 2;
  }
  return uVar2;
}


/* 0x805db354 */

undefined4 FUN_805db354(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  if (*(char *)(uVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if ((*(int *)(*param_1 + 4) != 0) &&
       ((param_2 == 0 ||
        (iVar3 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0)),
        *(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) < param_2)))) {
      FUN_805d9de0();
    }
    uVar2 = 1;
    if (param_2 == 0) {
      uVar1 = 0;
      if (param_1 != (uint *)0x0) {
        uVar1 = *param_1;
      }
      uVar2 = 1;
      if ((*(uint *)(uVar1 + 0xc) & 1) != 0) {
        uVar2 = FUN_805d9fd0(param_1);
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    uVar2 = 0;
    *(byte *)(uVar1 + 0x12) = *(byte *)(uVar1 + 0x12) | 2;
  }
  return uVar2;
}


/* 0x805db474 */

void FUN_805db474(void)

{
  FUN_805d7cf0();
  return;
}


/* 0x805db490 */

void FUN_805db490(void)

{
  FUN_805d7cf0();
  return;
}


/* 0x805db4ac */

void FUN_805db4ac(void)

{
  FUN_805d7cf0();
  return;
}


/* 0x805db4c8 */

void FUN_805db4c8(void)

{
  FUN_805dbc80();
  return;
}


/* 0x805db4e4 */

void FUN_805db4e4(void)

{
  FUN_805dbe94();
  return;
}


/* 0x805db500 */

void FUN_805db500(void)

{
  FUN_805d7988();
  return;
}


/* 0x805db51c */

void FUN_805db51c(void)

{
  FUN_805dbc80();
  return;
}


/* 0x805db538 */

void FUN_805db538(void)

{
  FUN_805d7988();
  return;
}


/* 0x805db554 */

void FUN_805db554(void)

{
  FUN_805dbe94();
  return;
}


/* 0x805db570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805db570(int *param_1,int param_2)

{
  undefined1 local_10 [16];

  if (param_2 != 0) {
    *param_1 = (int)(param_1 + 2);
    param_1[9] = (int)&DAT_806b6dd0;
    *(undefined1 *)((int)param_1 + 0x1a) = 4;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 6) = 0x20;
    param_1[5] = 0x11;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[7] = 6;
    param_1[8] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  param_1[1] = 0;
  return param_1;
}


/* 0x805db628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805db628(void)

{
  if (_DAT_80ae8c50 == 0) {
    FUN_805ddc94();
    FUN_805d4ce4(&DAT_80ae8c50,s_A7istream_806b6bd3 + 1,&DAT_806b6be0,1);
  }
  return &DAT_80ae8c50;
}


/* 0x805db680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805db680(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined *local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined *local_14;

  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b50;
  uVar1 = _DAT_806b6b58;
  if (param_2 == 0) {
    local_20 = DAT_806b6b50;
    local_1c = PTR_FUN_806b6b54;
    local_14 = PTR_FUN_806b6b5c;
    *(undefined4 **)(*param_1 + 0x1c) = &local_20;
    _local_18 = CONCAT22(DAT_806b6b58 + ((short)param_1 - ((short)*param_1 + -8)),(short)uVar1);
  }
  if (((param_2 & 2) != 0) &&
     (iVar2 = *param_1, *(undefined **)(iVar2 + 0x1c) = &DAT_806b6dd0, *(int *)(iVar2 + 0x18) != 0))
  {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805db750 */

undefined4 * FUN_805db750(undefined4 *param_1,code *param_2)

{
  (*param_2)(*param_1);
  return param_1;
}


/* 0x805db77c */

void FUN_805db77c(undefined4 param_1,code *param_2)

{
  (*param_2)();
  return;
}


/* 0x805db798 */

void FUN_805db798(undefined4 param_1,undefined4 param_2)

{
  FUN_80645540(param_2);
  FUN_805d9524(param_1);
  return;
}


/* 0x805db7d0 */

void FUN_805db7d0(void)

{
  FUN_805d91c4();
  return;
}


/* 0x805db7ec */

void FUN_805db7ec(undefined4 param_1,undefined2 param_2)

{
  FUN_805d92b0(param_1,param_2);
  return;
}


/* 0x805db808 */

void FUN_805db808(undefined4 param_1,short param_2)

{
  FUN_805d91c4(param_1,(int)param_2);
  return;
}


/* 0x805db828 */

void FUN_805db828(void)

{
  FUN_805d97c0();
  return;
}


/* 0x805db844 */

void FUN_805db844(void)

{
  FUN_805d97c0();
  return;
}


/* 0x805db860 */

void FUN_805db860(undefined4 param_1,undefined1 param_2)

{
  FUN_805d8c40(param_1,param_2);
  return;
}


/* 0x805db87c */

void FUN_805db87c(undefined4 param_1,undefined1 param_2)

{
  FUN_805d8c40(param_1,param_2);
  return;
}


/* 0x805db898 */

void FUN_805db898(void)

{
  FUN_805da254();
  return;
}


/* 0x805db8b4 */

void FUN_805db8b4(void)

{
  FUN_805da254();
  return;
}


/* 0x805db8d0 */

void FUN_805db8d0(void)

{
  FUN_805da254();
  return;
}


/* 0x805db8ec */

undefined4 * FUN_805db8ec(undefined4 *param_1,undefined1 param_2)

{
  FUN_80631ea0(param_2,*(undefined4 *)*param_1);
  return param_1;
}


/* 0x805db920 */

undefined4 * FUN_805db920(undefined4 *param_1,undefined1 param_2)

{
  FUN_80631ea0(param_2,*(undefined4 *)*param_1);
  return param_1;
}


/* 0x805db954 */

undefined4 * FUN_805db954(undefined4 *param_1,undefined1 param_2)

{
  FUN_80631ea0(param_2,*(undefined4 *)*param_1);
  return param_1;
}


/* 0x805db988 */

void FUN_805db988(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(*(int *)*param_1 + 0x48));
  iVar2 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
  }
  if ((*(uint *)(iVar2 + 0xc) & 0x6000) != 0) {
    FUN_805da3b8(param_1);
  }
  return;
}


/* 0x805dba10 */

undefined4 FUN_805dba10(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1;
  }
  uVar2 = 0;
  if (*(char *)(iVar1 + 0x12) == '\0') {
    piVar3 = (int *)*param_1;
    if (piVar3[1] != 0) {
      FUN_805d9de0();
      piVar3 = (int *)*param_1;
    }
    if (**(int **)(*piVar3 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x805dbab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_805dbab0(int *param_1,int param_2)

{
  undefined1 local_10 [16];

  if (param_2 != 0) {
    *param_1 = (int)(param_1 + 1);
    param_1[8] = (int)&DAT_806b6dd0;
    *(undefined1 *)((int)param_1 + 0x16) = 4;
    *(undefined1 *)((int)param_1 + 0x17) = 0;
    param_1[1] = 0;
    *(undefined2 *)(param_1 + 5) = 0x20;
    param_1[4] = 0x11;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 6;
    param_1[7] = 0;
  }
  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b60;
  if (param_2 == 0) {
    *(undefined1 **)(*param_1 + 0x1c) = local_10;
  }
  return param_1;
}


/* 0x805dbb64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805dbb64(void)

{
  if (_DAT_80ae8c60 == 0) {
    FUN_805ddc94();
    FUN_805d4ce4(&DAT_80ae8c60,s_7ostream_806b6be8,&DAT_806b6be0,1);
  }
  return &DAT_80ae8c60;
}


/* 0x805dbbbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805dbbbc(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined *local_1c;
  short local_18;
  undefined2 uStack_16;
  undefined *local_14;

  *(undefined4 **)(*param_1 + 0x1c) = &DAT_806b6b60;
  uVar1 = _DAT_806b6b68;
  if (param_2 == 0) {
    local_20 = DAT_806b6b60;
    local_1c = PTR_FUN_806b6b64;
    local_14 = PTR_FUN_806b6b6c;
    *(undefined4 **)(*param_1 + 0x1c) = &local_20;
    _local_18 = CONCAT22(DAT_806b6b68 + ((short)param_1 - ((short)*param_1 + -4)),(short)uVar1);
  }
  if (((param_2 & 2) != 0) &&
     (iVar2 = *param_1, *(undefined **)(iVar2 + 0x1c) = &DAT_806b6dd0, *(int *)(iVar2 + 0x18) != 0))
  {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805dbc80 */

uint * FUN_805dbc80(uint *param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;

  param_1[1] = 0;
  if (param_3 < 1) {
    uVar3 = 0;
    if (param_1 != (uint *)0x0) {
      uVar3 = *param_1;
    }
    *(byte *)(uVar3 + 0x12) = *(byte *)(uVar3 + 0x12) | 2;
    return param_1;
  }
  uVar3 = 0;
  if (param_1 != (uint *)0x0) {
    uVar3 = *param_1;
  }
  if (*(char *)(uVar3 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar6 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar6;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar2 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar2 + 8) != *(int *)(iVar2 + 4)) {
        bVar1 = true;
        goto LAB_805dbd94;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar3 = 0;
    if (param_1 != (uint *)0x0) {
      uVar3 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar3 + 0x12) = *(byte *)(uVar3 + 0x12) | 2;
  }
LAB_805dbd94:
  if (bVar1) {
    if (param_1 == (uint *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*param_1;
    }
    uVar6 = *puVar4;
    uVar3 = FUN_80631b60(uVar6,param_2,param_3 + -1,param_4 & 0xff,0xffffffff);
    param_1[1] = uVar3;
    uVar3 = FUN_80631aa0(uVar6);
    if (uVar3 == 0xffffffff) {
      uVar5 = 0;
      if (param_1 != (uint *)0x0) {
        uVar5 = *param_1;
      }
      *(byte *)(uVar5 + 0x12) = *(byte *)(uVar5 + 0x12) | -(param_1[1] == 0) & 3U | 1;
    }
    else if (uVar3 != (param_4 & 0xff)) {
      uVar5 = 0;
      if (param_1 != (uint *)0x0) {
        uVar5 = *param_1;
      }
      *(byte *)(uVar5 + 0x12) = *(byte *)(uVar5 + 0x12) | 2;
      FUN_805dd0e4(uVar6);
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  *(undefined1 *)(param_2 + param_1[1]) = 0;
  if (uVar3 == (param_4 & 0xff)) {
    param_1[1] = param_1[1] + 1;
  }
  return param_1;
}


/* 0x805dbe94 */

uint * FUN_805dbe94(uint *param_1,int param_2,int param_3,undefined1 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  param_1[1] = 0;
  if (param_3 < 1) {
    uVar3 = 0;
    if (param_1 != (uint *)0x0) {
      uVar3 = *param_1;
    }
    *(byte *)(uVar3 + 0x12) = *(byte *)(uVar3 + 0x12) | 2;
    return param_1;
  }
  uVar3 = 0;
  if (param_1 != (uint *)0x0) {
    uVar3 = *param_1;
  }
  if (*(char *)(uVar3 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar5 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar5;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar2 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar2 + 8) != *(int *)(iVar2 + 4)) {
        bVar1 = true;
        goto LAB_805dbfa4;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar3 = 0;
    if (param_1 != (uint *)0x0) {
      uVar3 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar3 + 0x12) = *(byte *)(uVar3 + 0x12) | 2;
  }
LAB_805dbfa4:
  if (bVar1) {
    if (param_1 == (uint *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)*param_1;
    }
    uVar5 = *puVar4;
    uVar3 = FUN_80631b60(uVar5,param_2,param_3 + -1,param_4,0xffffffff);
    if (uVar3 == 0) {
      iVar2 = FUN_805dcb30(uVar5);
      if (iVar2 == -1) {
        uVar3 = 0;
        if (param_1 != (uint *)0x0) {
          uVar3 = *param_1;
        }
        *(byte *)(uVar3 + 0x12) = *(byte *)(uVar3 + 0x12) | 3;
      }
      else {
        param_1[1] = 0;
      }
    }
    else {
      param_1[1] = uVar3;
    }
  }
  *(undefined1 *)(param_2 + param_1[1]) = 0;
  return param_1;
}


/* 0x805dc048 */

int FUN_805dc048(undefined4 param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_228 [512];

  param_3 = param_3 & 0xff;
  iVar1 = FUN_80631b60(param_1,auStack_228,0x200,param_3,0xffffffff);
  uVar2 = FUN_80631aa0(param_1);
  iVar5 = *param_2;
  iVar4 = iVar5 + iVar1;
  *param_2 = iVar4;
  if ((uVar2 == 0xffffffff) || (uVar2 == param_3)) {
    iVar3 = FUN_805d6ca0(*param_2 + 1);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar3 + *param_2) = 0;
      FUN_805e4eb0((iVar3 + *param_2) - iVar1,auStack_228);
    }
  }
  else {
    *param_2 = iVar4 + 1;
    iVar3 = FUN_805dc048(param_1,param_2,param_3);
    if (iVar3 != 0) {
      FUN_805e4eb0(iVar3 + iVar5,auStack_228,iVar1);
      *(char *)(iVar3 + iVar4) = (char)uVar2;
    }
  }
  return iVar3;
}


/* 0x805dc15c */

uint * FUN_805dc15c(uint *param_1,int *param_2,undefined1 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint local_20 [2];

  if (param_1 == (uint *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_1;
  }
  if (*(char *)(uVar2 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar3 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar3;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      iVar4 = *(int *)(*param_1 & -(uint)(param_1 != (uint *)0x0));
      if (*(int *)(iVar4 + 8) != *(int *)(iVar4 + 4)) {
        bVar1 = true;
        goto LAB_805dc23c;
      }
      FUN_805d9de0();
    }
    bVar1 = true;
  }
  else {
    uVar2 = 0;
    if (param_1 != (uint *)0x0) {
      uVar2 = *param_1;
    }
    bVar1 = false;
    *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
  }
LAB_805dc23c:
  if (bVar1) {
    local_20[0] = 0;
    if (param_1 == (uint *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)*param_1;
    }
    puVar6 = (uint *)*puVar5;
    iVar4 = FUN_805dc048(puVar6,local_20,param_3);
    *param_2 = iVar4;
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = local_20[0];
    }
    param_1[1] = uVar2;
    if ((*puVar6 & 0x10) != 0) {
      uVar2 = 0;
      if (param_1 != (uint *)0x0) {
        uVar2 = *param_1;
      }
      *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 1;
      if (param_1[1] == 0) {
        uVar2 = 0;
        if (param_1 != (uint *)0x0) {
          uVar2 = *param_1;
        }
        *(byte *)(uVar2 + 0x12) = *(byte *)(uVar2 + 0x12) | 2;
      }
    }
  }
  else {
    param_1[1] = 0;
    *param_2 = 0;
  }
  return param_1;
}


/* 0x805dc300 */

uint * FUN_805dc300(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_res8;
  undefined4 local_resc;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  local_res8 = param_3;
  local_resc = param_4;
  if (*(char *)(uVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(uVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(uVar1 + 0x12) = *(byte *)(uVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    FUN_805dcbf0(*(undefined4 *)*param_1,param_2,&local_res8,
                 *param_1 & -(uint)(param_1 != (uint *)0x0));
  }
  return param_1;
}


/* 0x805dc420 */

uint * FUN_805dc420(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *param_1;
  }
  if (*(char *)(uVar1 + 0x12) == '\0') {
    if (**(int **)(*(int *)*param_1 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(*(int *)*param_1 + 0x48) = uVar2;
    }
    FUN_80621c94(**(undefined4 **)(*(int *)*param_1 + 0x48),0xffffffff);
    if (*(int *)(*param_1 + 4) != 0) {
      FUN_805d9de0();
    }
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    iVar3 = 1;
    if ((*(uint *)(uVar1 + 0xc) & 1) != 0) {
      iVar3 = FUN_805d9fd0(param_1);
    }
  }
  else {
    uVar1 = 0;
    if (param_1 != (uint *)0x0) {
      uVar1 = *param_1;
    }
    iVar3 = 0;
    *(byte *)(uVar1 + 0x12) = *(byte *)(uVar1 + 0x12) | 2;
  }
  if (iVar3 != 0) {
    FUN_805dcbf0(*(undefined4 *)*param_1,param_2,param_3,*param_1 & -(uint)(param_1 != (uint *)0x0))
    ;
  }
  return param_1;
}


/* 0x805dc550 */

/* WARNING: Type propagation algorithm not settling */

int FUN_805dc550(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                uint param_6,uint param_7,int param_8,undefined4 param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint unaff_s2;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  char local_58 [8];
  uint local_50;
  int local_4c;
  int local_48 [3];
  uint local_3c;
  uint local_34;
  uint local_2c;

  local_34 = 0;
  local_2c = param_7 >> 8 & 1;
  local_3c = param_7 & 0xe;
  uVar14 = 0;
  switch(param_4) {
  case 0x45:
  case 0x65:
    unaff_s2 = 2;
    param_6 = param_6 + (param_6 != 999);
    uVar14 = param_4;
    break;
  case 0x47:
  case 0x67:
    bVar1 = param_4 == 0x67;
    if (param_6 == 0) {
      param_6 = 1;
    }
    param_4 = 0x67;
    local_34 = (uint)((param_7 & 0x100) == 0);
    unaff_s2 = 2;
    uVar14 = -(uint)bVar1 & 0x65 | 0x45;
    break;
  case 0x66:
    unaff_s2 = 3;
  }
  uVar12 = unaff_s2 & -(uint)(param_6 != 999 || unaff_s2 == 3);
  iVar3 = FUN_8062f2b8(param_1,param_2,uVar12,param_6,&local_50,&local_4c,local_48);
  pcVar15 = local_58 + 4;
  uVar13 = local_48[0] - iVar3;
  if (uVar12 == 0) {
    param_6 = uVar13;
  }
  if (((uVar12 != 3) && (iVar7 = local_50 - 1, local_50 != 9999)) &&
     ((param_4 != 0x67 && param_4 != 0x46 || (iVar7 < -4 || (int)param_6 <= iVar7)))) {
    cVar9 = '+';
    if (iVar7 < 0) {
      cVar9 = '-';
      iVar7 = -iVar7;
    }
    iVar11 = (int)((ulonglong)((longlong)iVar7 * 0x66666667) >> 0x20);
    do {
      pcVar16 = pcVar15;
      iVar6 = (iVar11 >> 2) - (iVar7 >> 0x1f);
      pcVar16[-1] = (char)iVar7 + (char)iVar6 * -10 + '0';
      iVar11 = (int)((ulonglong)((longlong)iVar6 * 0x66666667) >> 0x20);
      iVar7 = iVar6;
      pcVar15 = pcVar16 + -1;
    } while (9 < iVar6);
    pcVar16[-2] = (char)iVar6 + '0';
    pcVar16[-3] = cVar9;
    pcVar15 = pcVar16 + -4;
    *pcVar15 = (char)uVar14;
  }
  pcVar16 = local_58 + -(int)pcVar15 + 4;
  if (uVar12 == 1) {
    param_6 = 1;
  }
  if (pcVar16 != (char *)0x0) {
    local_50 = 1;
  }
  if (local_50 == 9999) {
    param_6 = 0;
    local_2c = 0;
    local_50 = uVar13;
  }
  if (local_34 == 0) {
    if (param_4 == 0x66) {
      uVar14 = param_6;
      if ((int)local_50 < (int)uVar13) {
        uVar14 = param_6 - (uVar13 - local_50);
      }
    }
    else {
      uVar14 = param_6 - uVar13;
      if ((pcVar16 == (char *)0x0) && ((int)uVar13 <= (int)local_50)) {
        uVar14 = param_6 - local_50;
      }
    }
  }
  else {
    uVar14 = 0;
  }
  uVar14 = uVar14 & (int)~uVar14 >> 0x1f;
  if ((uVar14 != 0) || ((int)local_50 < (int)uVar13)) {
    local_2c = 1;
  }
  if (param_8 == 0) {
    bVar10 = -(local_4c != 0) & 0x2d;
  }
  else if (param_8 == 0x2b) {
    bVar10 = 0x2b;
    if (local_4c != 0) {
      bVar10 = 0x2d;
    }
  }
  else {
    bVar10 = -(local_4c != 0) & 0x2dU | 0x20;
  }
  pcVar8 = pcVar16;
  if (bVar10 != 0) {
    pcVar8 = local_58 + -(int)pcVar15 + 5;
  }
  pcVar8 = pcVar8 + uVar13 + local_2c + uVar14;
  if ((int)uVar13 < (int)local_50) {
    pcVar8 = pcVar8 + (local_50 - uVar13);
  }
  else if ((int)local_50 < 1) {
    pcVar8 = pcVar8 + (1 - local_50);
  }
  iVar7 = 0;
  if ((int)pcVar8 < param_5) {
    iVar7 = param_5 - (int)pcVar8;
  }
  iVar11 = 0;
  if ((0 < iVar7 && local_3c != 2) && (local_3c != 8)) {
    iVar6 = FUN_80631c90(param_3,param_9,iVar7);
    iVar11 = iVar7;
    if (iVar6 != iVar7) {
      return -1;
    }
  }
  if (bVar10 != 0) {
    iVar6 = FUN_80631ea0(bVar10,param_3);
    iVar11 = iVar11 + 1;
    if (iVar6 < 0) {
      return -1;
    }
  }
  if (local_3c == 8 && 0 < iVar7) {
    iVar11 = iVar11 + iVar7;
    iVar6 = FUN_80631c90(param_3,param_9,iVar7);
    if (iVar6 != iVar7) {
      return -1;
    }
  }
  uVar12 = local_50;
  if ((int)local_50 < 1) {
    iVar6 = FUN_80631ea0(0x30,param_3);
    if (iVar6 < 0) {
      return -1;
    }
    iVar6 = iVar11 + 1;
    if (local_2c != 0) {
      iVar6 = FUN_80631ea0(0x2e,param_3);
      if (-1 < iVar6) {
        iVar2 = -local_50;
        iVar5 = FUN_80631c90(param_3,0x30,iVar2);
        iVar6 = iVar11 + 2 + iVar2 + uVar13;
        if (iVar5 == iVar2) {
          uVar12 = (**(code **)(*(int *)(param_3 + 0x4c) + 0x34))(param_3,iVar3,uVar13);
          if (uVar12 != uVar13) {
            return -1;
          }
          goto LAB_805dca7c;
        }
      }
      return -1;
    }
  }
  else {
    if ((int)uVar13 < (int)local_50) {
      uVar12 = (**(code **)(*(int *)(param_3 + 0x4c) + 0x34))(param_3,iVar3,uVar13);
      if (uVar12 != uVar13) {
        return -1;
      }
      uVar12 = local_50 - uVar13;
      iVar6 = iVar11 + uVar13 + uVar12;
      uVar4 = FUN_80631c90(param_3,0x30,uVar12);
    }
    else {
      iVar6 = iVar11 + local_50;
      uVar4 = (**(code **)(*(int *)(param_3 + 0x4c) + 0x34))(param_3,iVar3,local_50);
    }
    if (uVar4 != uVar12) {
      return -1;
    }
    if (local_2c != 0) {
      iVar11 = FUN_80631ea0(0x2e,param_3);
      if (iVar11 < 0) {
        return -1;
      }
      iVar6 = iVar6 + 1;
      if ((int)local_50 < (int)uVar13) {
        iVar11 = uVar13 - local_50;
        iVar6 = iVar6 + iVar11;
        iVar3 = (**(code **)(*(int *)(param_3 + 0x4c) + 0x34))(param_3,iVar3 + local_50,iVar11);
        if (iVar3 != iVar11) {
          return -1;
        }
      }
    }
  }
LAB_805dca7c:
  uVar12 = FUN_80631c90(param_3,0x30,uVar14);
  iVar3 = -1;
  if (uVar12 == uVar14) {
    iVar3 = iVar6 + uVar14;
    if (pcVar16 != (char *)0x0) {
      iVar3 = iVar6 + uVar14 + (int)pcVar16;
      pcVar15 = (char *)(**(code **)(*(int *)(param_3 + 0x4c) + 0x34))(param_3,pcVar15,pcVar16);
      if (pcVar15 != pcVar16) {
        return -1;
      }
    }
    if (local_3c == 2 && 0 < iVar7) {
      iVar3 = iVar3 + iVar7;
      iVar11 = FUN_80631c90(param_3,param_9,iVar7);
      if (iVar11 != iVar7) {
        return -1;
      }
    }
  }
  return iVar3;
}


/* 0x805dcb30 */

uint FUN_805dcb30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(param_1 + 0x48),0xffffffff);
  if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 4)) {
    iVar2 = FUN_80630af0(param_1);
    uVar3 = 0xffffffff;
    if (iVar2 == -1) goto LAB_805dcba4;
  }
  uVar3 = (uint)**(byte **)(param_1 + 4);
LAB_805dcba4:
  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(param_1 + 0x48));
  return uVar3;
}


/* 0x805dcbf0 */

undefined4 FUN_805dcbf0(void)

{
  undefined4 uVar1;
  int in_a3;

  uVar1 = FUN_80632130();
  if (in_a3 != 0) {
    *(undefined1 *)(in_a3 + 0x12) = *(undefined1 *)(in_a3 + 0x12);
  }
  return uVar1;
}


/* 0x805dcc48 */

void FUN_805dcc48(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStackX_8 [8];

  FUN_80632130(param_1,param_2,auStackX_8,0);
  return;
}


/* 0x805dcc70 */

void FUN_805dcc70(void)

{
  FUN_80630710();
  return;
}


/* 0x805dcc8c */

void FUN_805dcc8c(void)

{
  FUN_80630770();
  return;
}


/* 0x805dcca8 */

void FUN_805dcca8(void)

{
  FUN_8063084c();
  return;
}


/* 0x805dccc4 */

void FUN_805dccc4(void)

{
  FUN_806308fc();
  return;
}


/* 0x805dcce0 */

void FUN_805dcce0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x14))
            (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x10));
  return;
}


/* 0x805dcd10 */

void FUN_805dcd10(void)

{
  FUN_80630d98();
  return;
}


/* 0x805dcd34 */

void FUN_805dcd34(void)

{
  FUN_80630de4();
  return;
}


/* 0x805dcd50 */

void FUN_805dcd50(void)

{
  FUN_80630f7c();
  return;
}


/* 0x805dcd6c */

int FUN_805dcd6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2;
  do {
    iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    if (0 < iVar1) {
      if (iVar2 < iVar1) {
        iVar1 = iVar2;
      }
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar1;
      iVar2 = iVar2 - iVar1;
    }
  } while ((iVar2 != 0) && (iVar1 = FUN_80630af0(param_1), iVar1 != -1));
  return param_2 - iVar2;
}


/* 0x805dcdf8 */

void FUN_805dcdf8(void)

{
  FUN_80631820();
  return;
}


/* 0x805dce14 */

uint * FUN_805dce14(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  iVar1 = (**(code **)(param_1[0x13] + 0x5c))((int)param_1 + (int)*(short *)(param_1[0x13] + 0x58));
  if (iVar1 == -1) {
    param_1 = (uint *)0x0;
  }
  else {
    if (param_2 == 0 || param_3 == 0) {
      param_2 = (int)param_1 + 0x47;
      puVar3 = param_1 + 0x12;
      uVar2 = *param_1 | 2;
    }
    else {
      puVar3 = (uint *)(param_2 + param_3);
      uVar2 = *param_1 & 0xfffffffd;
    }
    *param_1 = uVar2;
    FUN_805dcf38(param_1,param_2,puVar3,0);
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    if ((*param_1 & 0x100) != 0) {
      FUN_806308fc(param_1);
    }
    param_1[3] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return param_1;
}


/* 0x805dceec */

void FUN_805dceec(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x44))
            (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x40),param_2,0,param_3);
  return;
}


/* 0x805dcf1c */

void FUN_805dcf1c(void)

{
  FUN_80632060();
  return;
}


/* 0x805dcf38 */

void FUN_805dcf38(void)

{
  FUN_80630c9c();
  return;
}


/* 0x805dcf54 */

void FUN_805dcf54(void)

{
  FUN_806311b8();
  return;
}


/* 0x805dcf70 */

void FUN_805dcf70(void)

{
  FUN_80630d28();
  return;
}


/* 0x805dcf8c */

int FUN_805dcf8c(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  *(undefined **)(param_1 + 0x4c) = &DAT_806b6d40;
  puVar1 = (undefined4 *)FUN_805d67d0(4);
  *puVar1 = 0;
  *(undefined4 **)(param_1 + 0x48) = puVar1;
  FUN_80631204(param_1,param_2);
  return param_1;
}


/* 0x805dcfe4 */

void FUN_805dcfe4(undefined4 *param_1,uint param_2)

{
  int *piVar1;

  param_1[0x13] = &DAT_806b6d40;
  FUN_80631280(param_1,0);
  if ((((param_1 != (undefined4 *)&DAT_809196a4) && (param_1 != &DAT_809196f4)) &&
      (param_1 != &DAT_80919744)) && (piVar1 = (int *)param_1[0x12], piVar1 != (int *)0x0)) {
    if (*piVar1 != 0) {
      FUN_80621c94(*piVar1,0xffffffff);
      FUN_80611820(*piVar1);
    }
    FUN_805d6e70(piVar1);
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805dd0ac */

void FUN_805dd0ac(void)

{
  FUN_80631f60();
  return;
}


/* 0x805dd0c8 */

void FUN_805dd0c8(undefined4 param_1,undefined1 param_2)

{
  FUN_8063132c(param_1,param_2);
  return;
}


/* 0x805dd0e4 */

void FUN_805dd0e4(void)

{
  FUN_806313a4();
  return;
}


/* 0x805dd100 */

undefined4 FUN_805dd100(int param_1)

{
  undefined4 uVar1;

  if (*(ushort *)(param_1 + 0x44) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_8063141c(*(ushort *)(param_1 + 0x44) - 1,*(int *)(param_1 + 0x10),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
  }
  return uVar1;
}


/* 0x805dd14c */

void FUN_805dd14c(void)

{
  FUN_806314ec();
  return;
}


/* 0x805dd168 */

void FUN_805dd168(void)

{
  FUN_80631568();
  return;
}


/* 0x805dd184 */

undefined4 FUN_805dd184(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 5;
  return 0xffffffff;
}


/* 0x805dd1cc */

undefined4 FUN_805dd1cc(undefined4 param_1)

{
  FUN_80631644();
  return param_1;
}


/* 0x805dd1f4 */

void FUN_805dd1f4(undefined4 param_1,uint param_2)

{
  FUN_806316c8();
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805dd238 */

void FUN_805dd238(void)

{
  FUN_80631704();
  return;
}


/* 0x805dd254 */

void FUN_805dd254(void)

{
  FUN_80631714();
  return;
}


/* 0x805dd270 */

void FUN_805dd270(void)

{
  FUN_8063175c();
  return;
}


/* 0x805dd28c */

void FUN_805dd28c(void)

{
  FUN_806317ec();
  return;
}


/* 0x805dd2fc */

void FUN_805dd2fc(void)

{
  FUN_80631620();
  return;
}


/* 0x805dd320 */

void FUN_805dd320(int param_1,uint param_2)

{
  *(undefined **)(param_1 + 0x1c) = &DAT_806b6dd0;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_805d7040();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x805dd4e8 */

int FUN_805dd4e8(int param_1)

{
  int iVar1;

  iVar1 = -1;
  if (-1 < *(int *)(param_1 + 0x38)) {
    iVar1 = *(int *)(param_1 + 0x38);
  }
  return iVar1;
}


/* 0x805dd514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805dd514(void)

{
  if (_DAT_80ae8c90 == 0) {
    FUN_805dda80();
    FUN_805d5070(&DAT_80ae8c90,s_7filebuf_806b6ddf + 1,&DAT_80ae8ca0);
  }
  return &DAT_80ae8c90;
}


/* 0x805dd588 */

undefined4 FUN_805dd588(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) || (iVar1 = FUN_80630af0(), iVar1 != -1)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    uVar2 = FUN_805dcb30();
    return uVar2;
  }
  return 0xffffffff;
}


/* 0x805dd5e4 */

void FUN_805dd5e4(void)

{
  FUN_805dcb30();
  return;
}


/* 0x805dd600 */

void FUN_805dd600(void)

{
  FUN_80631aa0();
  return;
}


/* 0x805dd61c */

void FUN_805dd61c(undefined4 param_1,undefined4 param_2)

{
  FUN_80631ea0(param_2,param_1);
  return;
}


/* 0x805dd640 */

void FUN_805dd640(void)

{
  FUN_80630f58();
  return;
}


/* 0x805dd65c */

void FUN_805dd65c(undefined4 param_1,undefined1 param_2)

{
  FUN_80631c90(param_1,param_2);
  return;
}


/* 0x805dd678 */

void FUN_805dd678(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))
            (param_1 + *(short *)(*(int *)(param_1 + 0x4c) + 0x30));
  return;
}


/* 0x805dd6c0 */

void FUN_805dd6c0(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_805dcf70();
  }
  return;
}


/* 0x805dd6e8 */

undefined4 FUN_805dd6e8(uint *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = false;
  if ((param_1[7] != 0) || ((*param_1 >> 1 & 1) != 0)) {
    bVar1 = true;
  }
  uVar2 = 0;
  if (!bVar1) {
    uVar2 = (**(code **)(param_1[0x13] + 100))((int)param_1 + (int)*(short *)(param_1[0x13] + 0x60))
    ;
  }
  return uVar2;
}


/* 0x805dd7a8 */

void FUN_805dd7a8(void)

{
  FUN_80632060();
  return;
}


/* 0x805dd7c4 */

void FUN_805dd7c4(void)

{
  FUN_80631f60();
  return;
}


/* 0x805dd8c0 */

void FUN_805dd8c0(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  if ((*param_1 & 0x100) != 0) {
    FUN_806308fc();
  }
  param_1[3] = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  return;
}


/* 0x805dda80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805dda80(void)

{
  if (_DAT_80ae8ca0 == 0) {
    FUN_805ddd2c();
    FUN_805d5070(&DAT_80ae8ca0,s_9streambuf_806b6dec,&DAT_8091dc10);
  }
  return &DAT_80ae8ca0;
}


/* 0x805ddb00 */

void FUN_805ddb00(void)

{
  FUN_80632ff0(1);
  return;
}


/* 0x805ddc94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805ddc94(void)

{
  if (_DAT_80ae8cb0 == 0) {
    FUN_805ddce8();
    FUN_805d5070(&DAT_80ae8cb0,&DAT_806b6df8,&DAT_8091dc08);
  }
  return &DAT_80ae8cb0;
}


/* 0x805ddce8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805ddce8(void)

{
  if (_DAT_8091dc08 == 0) {
    FUN_805d53ec(&DAT_8091dc08,s_11_ios_fields_806b6e00);
  }
  return &DAT_8091dc08;
}


/* 0x805ddd2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_805ddd2c(void)

{
  if (_DAT_8091dc10 == 0) {
    FUN_805d53ec(&DAT_8091dc10,s_8_IO_FILE_806b6e10);
  }
  return &DAT_8091dc10;
}


/* 0x805ddd70 */

bool FUN_805ddd70(void)

{
  bool bVar1;

  FUN_80621c94(DAT_80916980,0xffffffff);
  bVar1 = DAT_809168f0 != 0;
  FUN_80621a38(DAT_80916980);
  return bVar1;
}


/* 0x805dddb8 */

void FUN_805dddb8(void)

{
  FUN_80621c94(DAT_80916980,0xffffffff);
  if (DAT_809168f0 != (code *)0x0) {
    (*DAT_809168f0)();
  }
  FUN_80621a38(DAT_80916980);
  return;
}


/* 0x805dde00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805dde00(void)

{
  if (_DAT_8091dc74 != (code *)0x0) {
    (*_DAT_8091dc74)(s_Unhandled_C___exception_resulted_806b6e3c,0,0,0,0,0,0);
  }
  FUN_80613e10(0);
  return;
}


/* 0x805dde4c */

void FUN_805dde4c(void)

{
  return;
}


/* 0x805dde60 */

undefined4 FUN_805dde60(undefined4 param_1)

{
  return param_1;
}


/* 0x805dde68 */

void FUN_805dde68(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_805dde60();
  if (DAT_80916990 != (code *)0x0) {
    (*DAT_80916990)(uVar1,param_2,param_3);
  }
  return;
}


/* 0x805ddec0 */

void FUN_805ddec0(void)

{
  FUN_80624c58(FUN_805dde00);
  FUN_80633070();
  return;
}


/* 0x805ddee8 */

void FUN_805ddee8(void)

{
  FUN_806330bc(PTR_DAT_809169e0);
  FUN_806330bc(PTR_DAT_809169a0);
  FUN_806330bc(PTR_DAT_809169bc);
  return;
}


/* 0x805ddf30 */

void FUN_805ddf30(int *param_1,int param_2)

{
  *param_1 = param_2;
  param_1[1] = *(int *)(param_2 + 0x100);
  return;
}


/* 0x805ddf44 */

char FUN_805ddf44(int *param_1)

{
  char cVar1;
  char *pcVar2;

  cVar1 = *(char *)param_1[1];
  pcVar2 = (char *)param_1[1] + 1;
  if (cVar1 != '\0') {
    param_1[1] = (int)pcVar2;
    if (pcVar2 == (char *)(*param_1 + 0x100)) {
      param_1[1] = *param_1;
    }
  }
  return cVar1;
}


/* 0x805ddf70 */

void FUN_805ddf70(undefined1 *param_1)

{
  *(undefined1 **)(param_1 + 0x104) = param_1;
  *(undefined1 **)(param_1 + 0x100) = param_1;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}


/* 0x805ddf9c */

undefined4 * FUN_805ddf9c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  param_1[0x42] = param_2[0x42];
  puVar4 = param_2;
  puVar5 = param_1;
  do {
    uVar1 = puVar4[1];
    uVar2 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[3] = uVar3;
    puVar4 = puVar4 + 4;
    puVar5 = puVar5 + 4;
  } while (puVar4 != param_2 + 0x40);
  param_1[0x40] = (int)param_1 + (param_2[0x40] - (int)param_2);
  param_1[0x41] = (int)param_1 + (param_2[0x41] - (int)param_2);
  return param_1;
}


/* 0x805de00c */

void FUN_805de00c(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805e5490(param_2);
  uVar2 = 0xff;
  if (uVar1 < 0x100) {
    uVar2 = FUN_805e5490(param_2);
  }
  *(undefined4 *)(param_1 + 0x108) = uVar2;
  FUN_805e4eb0(param_1,param_2,uVar2);
  *(undefined1 *)(param_1 + *(int *)(param_1 + 0x108)) = 0;
  *(int *)(param_1 + 0x100) = param_1;
  *(int *)(param_1 + 0x104) = param_1 + *(int *)(param_1 + 0x108);
  return;
}


/* 0x805de090 */

undefined4 * FUN_805de090(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (param_1 != param_2) {
    param_1[0x42] = param_2[0x42];
    puVar4 = param_2;
    puVar5 = param_1;
    do {
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *puVar5 = *puVar4;
      puVar5[1] = uVar1;
      puVar5[2] = uVar2;
      puVar5[3] = uVar3;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 4;
    } while (puVar4 != param_2 + 0x40);
    param_1[0x40] = (int)param_1 + (param_2[0x40] - (int)param_2);
    param_1[0x41] = (int)param_1 + (param_2[0x41] - (int)param_2);
  }
  return param_1;
}


/* 0x805de108 */

bool FUN_805de108(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];

  bVar4 = false;
  if (*(int *)(param_1 + 0x108) == *(int *)(param_2 + 0x108)) {
    FUN_805ddf30(auStack_28,param_1);
    FUN_805ddf30(auStack_20,param_2);
    iVar1 = *(int *)(param_1 + 0x108);
    iVar5 = 0;
    if (0 < iVar1) {
      do {
        cVar2 = FUN_805ddf44(auStack_28);
        cVar3 = FUN_805ddf44(auStack_20);
        if (cVar2 != cVar3) break;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(param_1 + 0x108));
      iVar1 = *(int *)(param_1 + 0x108);
    }
    bVar4 = iVar5 == iVar1;
  }
  return bVar4;
}


/* 0x805de1b4 */

undefined1 * FUN_805de1b4(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_20 [8];

  FUN_805ddf30(auStack_20,param_1);
  iVar5 = 0;
  uVar4 = param_3 - 1U;
  if ((int)*(uint *)(param_1 + 0x108) < (int)(param_3 - 1U)) {
    uVar4 = *(uint *)(param_1 + 0x108);
  }
  uVar2 = uVar4 & 3;
  puVar3 = param_2;
  if (0 < (int)uVar4) {
    if (uVar2 != 0) {
      if (1 < uVar2) {
        if (2 < uVar2) {
          uVar1 = FUN_805ddf44(auStack_20);
          *param_2 = uVar1;
          puVar3 = param_2 + 1;
        }
        uVar1 = FUN_805ddf44(auStack_20);
        *puVar3 = uVar1;
        iVar5 = (2 < uVar2) + 1;
        puVar3 = puVar3 + 1;
      }
      uVar1 = FUN_805ddf44(auStack_20);
      *puVar3 = uVar1;
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
      if ((int)uVar4 <= iVar5) goto LAB_805de2a8;
    }
    do {
      uVar1 = FUN_805ddf44(auStack_20);
      *puVar3 = uVar1;
      uVar1 = FUN_805ddf44(auStack_20);
      puVar3[1] = uVar1;
      uVar1 = FUN_805ddf44(auStack_20);
      puVar3[2] = uVar1;
      uVar1 = FUN_805ddf44(auStack_20);
      iVar5 = iVar5 + 4;
      puVar3[3] = uVar1;
      puVar3 = puVar3 + 4;
    } while (iVar5 < (int)uVar4);
  }
LAB_805de2a8:
  *puVar3 = 0;
  return param_2;
}


/* 0x805de2cc */

undefined1 * FUN_805de2cc(undefined1 *param_1,int param_2)

{
  byte bVar2;
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 auStack_18 [8];

  FUN_805ddf30(auStack_18);
  if (0 < *(int *)(param_2 + 0x108)) {
    while (bVar2 = FUN_805ddf44(auStack_18), bVar2 != 0) {
      bVar2 = bVar2 & -(*(int *)(param_1 + 0x108) + 2U < 0x100);
      if (bVar2 != 0) {
        **(byte **)(param_1 + 0x104) = bVar2;
        puVar1 = (undefined1 *)(*(int *)(param_1 + 0x104) + 1);
        *(undefined1 **)(param_1 + 0x104) = puVar1;
        puVar3 = param_1;
        if (puVar1 != param_1 + 0x100) {
          puVar3 = puVar1;
        }
        *(undefined1 **)(param_1 + 0x104) = puVar3;
        *puVar3 = 0;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
      }
    }
  }
  return param_1;
}


/* 0x805de380 */

undefined1 * FUN_805de380(undefined1 *param_1,byte *param_2,int param_3)

{
  undefined1 *puVar1;
  byte bVar3;
  undefined1 *puVar2;

  for (; (0 < param_3 && (*param_2 != 0)); param_2 = param_2 + 1) {
    bVar3 = *param_2 & -(*(int *)(param_1 + 0x108) + 2U < 0x100);
    if (bVar3 != 0) {
      **(byte **)(param_1 + 0x104) = bVar3;
      puVar1 = (undefined1 *)(*(int *)(param_1 + 0x104) + 1);
      *(undefined1 **)(param_1 + 0x104) = puVar1;
      puVar2 = param_1;
      if (puVar1 != param_1 + 0x100) {
        puVar2 = puVar1;
      }
      *(undefined1 **)(param_1 + 0x104) = puVar2;
      *puVar2 = 0;
      *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
    }
    param_3 = param_3 + -1;
  }
  return param_1;
}


/* 0x805de4a8 */

undefined4 FUN_805de4a8(undefined4 param_1)

{
  undefined1 auStack_118 [272];

  FUN_805ddf9c(auStack_118);
  FUN_805de2cc(auStack_118,param_1);
  FUN_805de090(param_1,auStack_118);
  return param_1;
}


/* 0x805de4ec */

undefined4 FUN_805de4ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_120 [272];

  FUN_805ddf70(auStack_120);
  FUN_805de380(auStack_120,param_2,param_3);
  FUN_805de2cc(auStack_120,param_1);
  FUN_805de090(param_1,auStack_120);
  return param_1;
}


/* 0x805de578 */

undefined4 FUN_805de578(int param_1)

{
  if (*(int *)(param_1 + 0x194) != 0) {
    FUN_805de700();
  }
  return 1;
}


/* 0x805de5a4 */

undefined4 FUN_805de5a4(int param_1)

{
  if (*(int *)(param_1 + 0x198) != 0) {
    FUN_805de744();
  }
  return 1;
}


/* 0x805de5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805de5d0(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_80600258(FUN_805de578,0);
  }
  else {
    iVar1 = FUN_80600054(param_1);
    if (iVar1 == 0) {
      if (_DAT_8091dc74 != (code *)0x0) {
        (*_DAT_8091dc74)(s_cplusCtors__can_t_find_module____806b6e80,param_1,0,0,0,0,0);
      }
    }
    else if (*(int *)(iVar1 + 0x194) != 0) {
      FUN_805de700();
    }
  }
  return;
}


/* 0x805de668 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805de668(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_80600258(FUN_805de5a4,0);
  }
  else {
    iVar1 = FUN_80600054(param_1);
    if (iVar1 == 0) {
      if (_DAT_8091dc74 != (code *)0x0) {
        (*_DAT_8091dc74)(s_cplusDtors__can_t_find_module____806b6ea4,param_1,0,0,0,0,0);
      }
    }
    else if (*(int *)(iVar1 + 0x198) != 0) {
      FUN_805de744();
    }
  }
  return;
}


/* 0x805de700 */

void FUN_805de700(int *param_1)

{
  int iVar1;
  code *pcVar2;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    pcVar2 = (code *)*param_1;
    param_1 = param_1 + 1;
    (*pcVar2)();
    iVar1 = *param_1;
  }
  return;
}


/* 0x805de744 */

void FUN_805de744(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  iVar1 = *param_1;
  piVar3 = param_1;
  while (iVar1 != 0) {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar3;
  }
  if (param_1 < piVar3) {
    uVar2 = (int)param_1 - (int)piVar3 & 0xf;
    if ((int)param_1 < (int)piVar3) {
      if (uVar2 == 0) goto LAB_805de7d8;
      if (uVar2 < 0xc) {
        if (uVar2 < 8) {
          if (uVar2 < 4) goto LAB_805de7d8;
          piVar3 = piVar3 + -1;
          (*(code *)*piVar3)();
        }
        piVar3 = piVar3 + -1;
        (*(code *)*piVar3)();
      }
      piVar3 = piVar3 + -1;
    }
    else {
      piVar3 = piVar3 + -1;
    }
    for (; (*(code *)*piVar3)(), param_1 < piVar3; piVar3 = piVar3 + -4) {
LAB_805de7d8:
      (*(code *)piVar3[-1])();
      (*(code *)piVar3[-2])();
      (*(code *)piVar3[-3])();
    }
  }
  return;
}


/* 0x805de830 */

void FUN_805de830(int param_1)

{
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))();
  }
  return;
}


/* 0x805de858 */

void FUN_805de858(int param_1)

{
  FUN_80621c94(*(undefined4 *)(param_1 + 0x78));
  return;
}


/* 0x805de874 */

void FUN_805de874(int param_1)

{
  FUN_80621a38(*(undefined4 *)(param_1 + 0x78));
  return;
}


/* 0x805de890 */

void FUN_805de890(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x7c) = ~param_2 & *(uint *)(param_1 + 0x7c);
  return;
}


/* 0x805de8a4 */

void FUN_805de8a4(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x7c) = param_2 | *(uint *)(param_1 + 0x7c);
  return;
}


/* 0x805de8b4 */

undefined4 FUN_805de8b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x7c);
}


/* 0x805de8bc */

void FUN_805de8bc(int param_1)

{
  FUN_80606714(param_1 + 0x288);
  return;
}


/* 0x805de8d8 */

void FUN_805de8d8(int param_1)

{
  FUN_806067e4(param_1 + 0x288);
  return;
}


/* 0x805de8f4 */

void FUN_805de8f4(void)

{
  FUN_8060686c();
  return;
}


/* 0x805de918 */

void FUN_805de918(int param_1)

{
  FUN_80606b00(param_1 + 0x288);
  FUN_80606b00(param_1 + 0x298);
  return;
}


/* 0x805de948 */

undefined4
FUN_805de948(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_80604a5c(param_1,0x204);
  *(undefined4 *)(param_1 + 0x110) = param_4;
  FUN_8061fd60(param_3,param_1 + 0x114,param_4);
  *(undefined4 *)(param_1 + 0x104) = param_2;
  *(undefined4 *)(param_1 + 0x108) = param_5;
  *(undefined4 *)(param_1 + 0x10c) = param_6;
  return 0;
}


/* 0x805de9d0 */

undefined4 FUN_805de9d0(int param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    *(int *)(param_1 + 0x134) = param_3 + *(int *)(param_1 + 0x134);
    return 0;
  }
  if (1 < param_2) {
    if (param_2 == 2) {
      *(int *)(param_1 + 0x158) = param_3 + *(int *)(param_1 + 0x158);
      return 0;
    }
    if (param_2 == 3) {
      *(int *)(param_1 + 0x14c) = param_3 + *(int *)(param_1 + 0x14c);
      return 0;
    }
  }
  *(int *)(param_1 + 0x140) = param_3 + *(int *)(param_1 + 0x140);
  return 0;
}


/* 0x805dea44 */

undefined4
FUN_805dea44(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  *(undefined4 *)(param_1 + 100) = param_2;
  iVar1 = FUN_80611ff8(0xd);
  *(int *)(param_1 + 0x78) = iVar1;
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_80606660(param_1 + 0x298);
    uVar3 = FUN_805e5490(param_3);
    if (8 < uVar3) {
      *(undefined1 *)(param_3 + 4) = 0;
    }
    FUN_805e52d0(param_1 + 8,param_3);
    uVar3 = FUN_805e5490(param_6);
    if (0x50 < uVar3) {
      *(undefined1 *)(param_6 + 4) = 0;
    }
    FUN_805e52d0(param_1 + 0x14,param_6);
    *(undefined4 *)(param_1 + 0x10) = param_4;
    *(undefined4 *)(param_1 + 0x80) = param_5;
    FUN_80606660(param_1 + 0x288);
    *(undefined4 *)(param_1 + 0x294) = 0;
    *(undefined4 *)(param_1 + 0x2a4) = 0;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805deb18 */

undefined4 FUN_805deb18(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = 1;
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return 0;
}


/* 0x805deb2c */

int FUN_805deb2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  short local_20;
  undefined2 local_1e [3];

  local_20 = *(short *)(param_1 + 0x1a) + 8;
  if (*(int *)(param_1 + 8) - **(int **)(param_1 + 0x1c) < 0x16) {
    param_1 = FUN_803ee308(param_1,0x16,1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x16;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x16;
  }
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x16;
    }
    if (param_1 != 0) {
      FUN_8061fd60(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 8),
                   *(undefined4 *)(param_3 + 0xc));
      FUN_8061fd60(*(undefined4 *)(param_2 + 8),*(int *)(param_1 + 8) + *(int *)(param_3 + 0xc),
                   *(undefined4 *)(param_2 + 0xc));
      FUN_8061fd60(&local_20,
                   *(int *)(param_1 + 8) + *(int *)(param_3 + 0xc) + *(int *)(param_2 + 0xc),2);
      iVar1 = *(int *)(param_1 + 8) + *(int *)(param_3 + 0xc) + *(int *)(param_2 + 0xc);
      *(undefined1 *)(iVar1 + 2) = 0xaa;
      *(undefined1 *)(iVar1 + 3) = 0xaa;
      *(undefined1 *)(iVar1 + 4) = 3;
      FUN_80604a5c(iVar1 + 5,3);
      local_1e[0] = *(undefined2 *)(param_3 + 0x12);
      FUN_8061fd60(local_1e,iVar1 + 8,2);
    }
  }
  return param_1;
}


/* 0x805dec84 */

int FUN_805dec84(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 8) - **(int **)(param_1 + 0x1c) < 0xe) {
    param_1 = FUN_803ee308(param_1,0xe,1);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0xe;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0xe;
  }
  if (param_1 != 0) {
    if ((*(byte *)(param_1 + 0x11) & 2) != 0) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0xe;
    }
    if (param_1 != 0) {
      FUN_8061fd60(*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 8),6);
      FUN_8061fd60(*(undefined4 *)(param_2 + 8),*(int *)(param_1 + 8) + 6,6);
      *(undefined2 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined2 *)(param_3 + 0x12);
    }
  }
  return param_1;
}


/* 0x805ded60 */

undefined4 FUN_805ded60(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  undefined1 auStack_28 [16];
  byte local_18 [8];

  *param_2 = 0;
  param_2[1] = 6;
  param_2[2] = 6;
  param_2[3] = 6;
  puVar4 = auStack_28;
  if (*(int *)(param_1 + 0xc) < 0xe) {
    iVar1 = FUN_80400884(param_1,0,puVar4,0xe,FUN_8061fd60);
    if (iVar1 < 0xe) {
      return 0xffffffff;
    }
  }
  else {
    puVar4 = *(undefined1 **)(param_1 + 8);
  }
  uVar3 = (uint)*(ushort *)(puVar4 + 0xc);
  uVar2 = 0xe;
  if (uVar3 < 0x5dc) {
    if (*(int *)(param_1 + 0xc) < 0x16) {
      pbVar5 = local_18;
      iVar1 = FUN_80400884(param_1,0xe,pbVar5,8,FUN_8061fd60);
      if (iVar1 < 8) {
        return 0xffffffff;
      }
    }
    else {
      pbVar5 = puVar4 + 0xe;
    }
    if (*pbVar5 != 0xaa) {
      param_2[7] = 0x11;
      uVar3 = (uint)*pbVar5;
      goto LAB_805dee60;
    }
    uVar3 = (uint)*(ushort *)(pbVar5 + 6);
    uVar2 = 0x16;
  }
  param_2[7] = uVar2;
LAB_805dee60:
  param_2[6] = uVar3;
  return 0;
}


/* 0x805dee80 */

undefined4 FUN_805dee80(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_2 != 0) {
    iVar1 = FUN_80400580();
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 6;
    *(undefined4 *)(iVar1 + 0xc) = 6;
  }
  if (param_3 != 0) {
    iVar1 = FUN_80400580(param_1,param_3);
    *(undefined4 *)(iVar1 + 0xc) = 6;
  }
  if (param_4 != 0) {
    iVar1 = FUN_80400580(param_1,param_4);
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 6;
    *(undefined4 *)(iVar1 + 0xc) = 6;
  }
  if (param_5 != 0) {
    iVar1 = FUN_80400580(param_1,param_5);
    *(undefined4 *)(iVar1 + 0xc) = 6;
  }
  return 0;
}


/* 0x805def40 */

undefined4 FUN_805def40(undefined4 param_1)

{
  undefined4 uVar1;

  if (DAT_80916a90 < 1) {
    DAT_80916a90 = FUN_805f5fac(FUN_805defe0,0,FUN_805defe0,FUN_805df0d4,FUN_805feab0,FUN_805fe9ac,
                                FUN_805df218);
    if (DAT_80916a90 < 1) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = FUN_805f628c(0x8095f320,param_1,DAT_80916a90);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805defe0 */

int FUN_805defe0(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  cVar1 = *param_2;
  iVar2 = FUN_805e4980(param_2 + (cVar1 == '/'),0,10);
  if (((iVar2 != 0) || (param_2[cVar1 == '/'] == '0')) && (iVar3 = FUN_805f84d4(0x11c), iVar3 != 0))
  {
    iVar4 = FUN_805fe510(iVar3,0x200,0x200,FUN_805df234);
    if (iVar4 == 0) {
      FUN_8060a1b4(iVar3 + 0xf8,FUN_805df250,FUN_805df468,iVar3);
      *(undefined4 *)(iVar3 + 0x110) = param_1;
      *(int *)(iVar3 + 0xec) = iVar2;
      *(int *)(iVar3 + 0xf4) = iVar3 + 0xe4;
      *(code **)(iVar3 + 0xf0) = FUN_805df4c0;
      *(undefined4 *)(iVar3 + 0x118) = 0;
      iVar2 = FUN_8060ca68();
      if (iVar2 == -1) {
        return -1;
      }
      return iVar3;
    }
  }
  return -1;
}


/* 0x805df0d4 */

undefined4 FUN_805df0d4(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_8060ca24(param_1 + 0xe4);
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 1) {
      FUN_80614cc4(1);
      iVar1 = *(int *)(param_1 + 0x100);
    }
    if (iVar1 == 1) {
      FUN_80614cc4(1);
    }
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 1) {
      FUN_80614cc4(1);
      iVar1 = *(int *)(param_1 + 0x100);
    }
    if (iVar1 == 1) {
      FUN_80614cc4(1);
    }
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 1) {
      FUN_80614cc4(1);
      iVar1 = *(int *)(param_1 + 0x100);
    }
    if (iVar1 == 1) {
      FUN_80614cc4(1);
    }
    iVar1 = *(int *)(param_1 + 0x100);
    if (iVar1 == 1) {
      FUN_80614cc4(1);
      iVar1 = *(int *)(param_1 + 0x100);
    }
    if (iVar1 == 1) {
      FUN_80614cc4(1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (FUN_80614cc4(1), *(int *)(param_1 + 0x100) == 1)) {
      FUN_80614cc4(1);
    }
    iVar2 = iVar2 + 10;
  } while (iVar2 < 0x3c);
  *(undefined4 *)(param_1 + 0x118) = 1;
  FUN_8060a27c(param_1 + 0xf8);
  FUN_8060798c(*(undefined4 *)(param_1 + 0x50));
  FUN_8060798c(*(undefined4 *)(param_1 + 0x10));
  FUN_805f84f8(param_1);
  return 0;
}


/* 0x805df218 */

void FUN_805df218(void)

{
  FUN_805fe774();
  return;
}


/* 0x805df234 */

void FUN_805df234(int param_1)

{
  FUN_8060a1c8(param_1 + 0xf8);
  return;
}


/* 0x805df250 */

void FUN_805df250(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  *(undefined4 *)(param_1 + 0x114) = 0;
  if (*(int *)(param_1 + 0x118) != 0) {
    return;
  }
  uVar7 = DAT_806c01a4 - 0x5a;
  iVar6 = *(int *)(param_1 + 0x110) + 0x10;
  if (0x200 < (int)uVar7) {
    uVar7 = 0x200;
  }
  uVar4 = 0;
  if (uVar7 == 0) goto LAB_805df428;
  uVar3 = uVar7 & 3;
  if ((int)uVar7 < 1) {
LAB_805df338:
    uVar1 = FUN_806215d0();
    iVar2 = FUN_805fec7c(param_1,iVar6 + uVar4);
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0x114) = 1;
    }
    else {
      do {
        FUN_806215c4(uVar1);
        uVar4 = uVar4 + 1;
        uVar5 = uVar4;
        if (uVar7 <= uVar4) goto LAB_805df428;
LAB_805df360:
        uVar1 = FUN_806215d0();
        iVar2 = FUN_805fec7c(param_1,iVar6 + uVar5);
        if (iVar2 == -1) {
          *(undefined4 *)(param_1 + 0x114) = 1;
          uVar4 = uVar5;
          goto LAB_805df3fc;
        }
        FUN_806215c4(uVar1);
        uVar4 = uVar5 + 1;
        uVar1 = FUN_806215d0();
        iVar2 = FUN_805fec7c(param_1,iVar6 + uVar4);
        if (iVar2 == -1) {
          *(undefined4 *)(param_1 + 0x114) = 1;
          goto LAB_805df3fc;
        }
        FUN_806215c4(uVar1);
        uVar4 = uVar5 + 2;
        uVar1 = FUN_806215d0();
        iVar2 = FUN_805fec7c(param_1,iVar6 + uVar4);
        if (iVar2 == -1) {
          *(undefined4 *)(param_1 + 0x114) = 1;
          goto LAB_805df3fc;
        }
        FUN_806215c4(uVar1);
        uVar4 = uVar5 + 3;
        uVar1 = FUN_806215d0();
        iVar2 = FUN_805fec7c(param_1,iVar6 + uVar4);
      } while (iVar2 != -1);
      *(undefined4 *)(param_1 + 0x114) = 1;
    }
  }
  else {
    uVar5 = uVar4;
    if (uVar3 == 0) goto LAB_805df360;
    if (uVar3 < 2) goto LAB_805df338;
    if (uVar3 < 3) {
LAB_805df30c:
      uVar1 = FUN_806215d0();
      iVar2 = FUN_805fec7c(param_1,iVar6 + uVar4);
      if (iVar2 != -1) {
        FUN_806215c4(uVar1);
        uVar4 = uVar4 + 1;
        goto LAB_805df338;
      }
      *(undefined4 *)(param_1 + 0x114) = 1;
    }
    else {
      uVar1 = FUN_806215d0();
      iVar2 = FUN_805fec7c(param_1,iVar6);
      if (iVar2 != -1) {
        FUN_806215c4(uVar1);
        uVar4 = 1;
        goto LAB_805df30c;
      }
      *(undefined4 *)(param_1 + 0x114) = 1;
    }
  }
LAB_805df3fc:
  FUN_806215c4(uVar1);
LAB_805df428:
  *param_2 = 7;
  uVar1 = *(undefined4 *)(param_1 + 0xec);
  param_2[4] = uVar4;
  param_2[2] = iVar6;
  param_2[3] = uVar1;
  return;
}


/* 0x805df468 */

void FUN_805df468(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x118) == 0) {
    uVar1 = FUN_806215d0();
    if (*(int *)(param_1 + 0x114) == 0) {
      FUN_8060a1c8(param_1 + 0xf8);
    }
    FUN_806215c4(uVar1);
  }
  return;
}


/* 0x805df4c0 */

uint FUN_805df4c0(int param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  param_1 = param_1 + -0xe4;
  if (param_3 != 0) {
    if (((int)param_3 < 1) || ((param_3 & 1) != 0)) {
      uVar1 = FUN_806215d0();
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + 1;
      }
      iVar2 = FUN_805fedd8(param_1,*param_2);
      if (iVar2 == -1) {
        FUN_806215c4(uVar1);
        return 0;
      }
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + -1;
      }
      FUN_806215c4(uVar1);
      uVar3 = 1;
      param_2 = param_2 + 1;
      if (param_3 < 2) {
        return 1;
      }
    }
    do {
      uVar1 = FUN_806215d0();
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + 1;
      }
      iVar2 = FUN_805fedd8(param_1,*param_2);
      uVar4 = uVar3;
      if (iVar2 == -1) {
LAB_805df64c:
        FUN_806215c4(uVar1);
        return uVar4;
      }
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + -1;
      }
      FUN_806215c4(uVar1);
      uVar4 = uVar3 + 1;
      uVar1 = FUN_806215d0();
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + 1;
      }
      iVar2 = FUN_805fedd8(param_1,param_2[1]);
      if (iVar2 == -1) goto LAB_805df64c;
      iVar2 = FUN_80608270();
      if (iVar2 != 0) {
        DAT_80917500 = DAT_80917500 + -1;
      }
      FUN_806215c4(uVar1);
      uVar3 = uVar3 + 2;
      param_2 = param_2 + 2;
    } while (uVar3 < param_3);
  }
  return uVar3;
}


/* 0x805df6c0 */

void FUN_805df6c0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x424);
  *(undefined4 *)(param_1 + 0x42c) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  while (iVar1 != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x424) + 4);
    FUN_805dfce4();
    *(int *)(param_1 + 0x424) = iVar1;
  }
  return;
}


/* 0x805df70c */

void FUN_805df70c(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  *param_1 = 3;
  param_1[1] = 0x3ee;
  param_1[4] = FUN_805dfc94;
  param_1[5] = FUN_805dfaf4;
  param_1[6] = FUN_805dfc14;
  param_1[2] = param_3;
  param_1[3] = param_1;
  param_1[8] = param_2;
  param_1[0x108] = (int)param_1 + 0x41e;
  param_1[0x109] = 0;
  (**(code **)(*param_2 + 8))(param_2,1,FUN_805df980,param_1);
  (**(code **)(*param_2 + 8))(param_2,2,FUN_805df7d0,param_1);
  FUN_805dfc14(param_1,2);
  return;
}


/* 0x805df7d0 */

undefined4 FUN_805df7d0(int param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if ((*(uint *)(param_1 + 0x28) & 1) != 0) {
    return 0xffffffff;
  }
  if (param_2 == -0x40) {
    iVar4 = param_1 + 0x30;
    uVar2 = 0;
    if (*(int *)(param_1 + 0x2c) == iVar4) {
      *(int *)(param_1 + 0x2c) = iVar4;
    }
    else {
      puVar1 = (undefined4 *)FUN_800022f0();
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = iVar4;
        iVar3 = *(int *)(param_1 + 0x2c);
        *(undefined1 *)(puVar1 + 4) = 1;
        puVar1[3] = (iVar3 + -0x30) - param_1;
        *(byte *)((int)puVar1 + 0x11) = *(byte *)((int)puVar1 + 0x11) | 1;
        *(int *)puVar1[7] = iVar4;
        *(int *)(puVar1[7] + 4) = (*(int *)(param_1 + 0x2c) + -0x30) - param_1;
        *(undefined1 **)(puVar1[7] + 0xc) = &LAB_805dfc04;
        *(undefined4 *)(puVar1[7] + 8) = 1;
        *(int *)(puVar1[7] + 0x10) = param_1;
        *(undefined4 *)(puVar1[7] + 0x14) = 0;
        *(undefined4 *)(puVar1[7] + 0x18) = 0;
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
        (**(code **)(param_1 + 8))(puVar1);
        return 0;
      }
      uVar2 = 0xffffffff;
      *(int *)(param_1 + 0x2c) = iVar4;
    }
  }
  else {
    if (param_2 == -0x25) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
      return 0;
    }
    if ((*(uint *)(param_1 + 0x28) & 2) != 0) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffd;
      if (param_2 == -0x24) {
        param_2 = -0x40;
      }
      else {
        if (param_2 != -0x23) {
          return 0xffffffff;
        }
        param_2 = -0x25;
      }
    }
    if (*(char **)(param_1 + 0x2c) < *(char **)(param_1 + 0x420)) {
      **(char **)(param_1 + 0x2c) = param_2;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      return 0;
    }
    uVar2 = 0xffffffff;
    *(int *)(param_1 + 0x2c) = param_1 + 0x30;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return uVar2;
}


/* 0x805df980 */

undefined4 FUN_805df980(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x428) & 1) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_805dfd1c(*(undefined4 *)(param_1 + 0x424),*(undefined4 *)(param_1 + 0x42c),param_2);
    if (iVar2 == -1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x424) + 4);
      *param_2 = -0x40;
      FUN_805dfce4(*(undefined4 *)(param_1 + 0x424));
      *(int *)(param_1 + 0x424) = iVar2;
      *(undefined4 *)(param_1 + 0x42c) = 0;
      *(undefined4 *)(param_1 + 0x428) = 5;
      if (iVar2 == 0) {
        FUN_805df6c0(param_1);
        return 0;
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x428);
      if ((uVar3 & 4) == 0) {
        if ((uVar3 & 2) == 0) {
          if ((*param_2 == -0x40) || (*param_2 == -0x25)) {
            *param_2 = -0x25;
            *(uint *)(param_1 + 0x428) = *(uint *)(param_1 + 0x428) | 2;
          }
          else {
            *(int *)(param_1 + 0x42c) = *(int *)(param_1 + 0x42c) + 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x428) = uVar3 & 0xfffffffd;
          if (*param_2 == -0x40) {
            *param_2 = -0x24;
          }
          else {
            if (*param_2 != -0x25) {
              FUN_805df6c0(param_1);
              return 0xffffffff;
            }
            *param_2 = -0x23;
          }
          *(int *)(param_1 + 0x42c) = *(int *)(param_1 + 0x42c) + 1;
        }
      }
      else {
        *param_2 = -0x40;
        *(uint *)(param_1 + 0x428) = *(uint *)(param_1 + 0x428) & 0xfffffffb;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805dfaf4 */

undefined4 FUN_805dfaf4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [8];

  if (*(int *)(param_1 + 0x24) == 1) {
    *(undefined4 *)(param_1 + 0x428) = 5;
    *(undefined4 *)(param_1 + 0x424) = param_2;
    *(undefined4 *)(param_1 + 0x42c) = 0;
    while (iVar1 = FUN_805df980(param_1,local_20), iVar1 != -1) {
      do {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x10))
                          (*(int **)(param_1 + 0x20),local_20[0]);
      } while (iVar1 == 0xb);
    }
  }
  else {
    uVar2 = FUN_806215d0();
    iVar1 = *(int *)(param_1 + 0x424);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x428) = 5;
      *(undefined4 *)(param_1 + 0x424) = param_2;
      *(undefined4 *)(param_1 + 0x42c) = 0;
      (**(code **)(**(int **)(param_1 + 0x20) + 4))();
    }
    else {
      if (*(int *)(iVar1 + 4) != 0) {
        FUN_806215c4(uVar2);
        FUN_805dfce4(param_2);
        return 0xffffffff;
      }
      *(undefined4 *)(iVar1 + 4) = param_2;
    }
    FUN_806215c4(uVar2);
  }
  return 0;
}


/* 0x805dfc14 */

undefined4 FUN_805dfc14(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(int *)(param_1 + 0x2c) = param_1 + 0x30;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_805df6c0();
  if (param_2 == 2) {
    uVar2 = 2;
  }
  else {
    if (param_2 != 1) {
      return 0xffffffff;
    }
    uVar2 = 1;
  }
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))
                    (*(undefined4 **)(param_1 + 0x20),0x1007,uVar2);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x24) = param_2;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805dfc94 */

undefined4 FUN_805dfc94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_10 [8];

  iVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0xc))(*(int **)(param_1 + 0x20),local_10);
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    FUN_805df7d0(param_1,local_10[0]);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x805dfce4 */

void FUN_805dfce4(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    FUN_80002368();
  }
  return;
}


/* 0x805dfd1c */

undefined4 FUN_805dfd1c(int *param_1,int param_2,undefined1 *param_3)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  if (-1 < param_2) {
    for (; param_1 != (int *)0x0; param_1 = (int *)*param_1) {
      piVar1 = param_1 + 3;
      if (param_2 < iVar2 + *piVar1) {
        *param_3 = *(undefined1 *)((param_1[2] + param_2) - iVar2);
        return 0;
      }
      iVar2 = iVar2 + *piVar1;
    }
  }
  return 0xffffffff;
}


/* 0x805dff30 */

undefined * FUN_805dff30(undefined4 param_1,int param_2)

{
  int iVar1;

  if (((param_2 == 0) || (iVar1 = thunk_FUN_805e5124(param_2,PTR_DAT_80916bf0), iVar1 == 0)) ||
     (iVar1 = thunk_FUN_805e5124(param_2,&DAT_806b6ff4), iVar1 == 0)) {
    return PTR_DAT_80916bf0;
  }
  return (undefined *)0x0;
}


/* 0x805dff90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805dff90(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = _DAT_8091ddf8;
  *(uint *)(param_1 + 0x98) = _DAT_8091ddf8;
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x98) = uVar1 | 1;
    iVar2 = *(int *)(uVar1 + 0x8c);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x290);
    }
    *(undefined4 *)(param_1 + 0x9c) = uVar3;
  }
  return;
}


/* 0x805dffc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_805dffc8(int param_1,int param_2)

{
  if ((*(uint *)(param_1 + 0x98) & 0xfffffffe) != _DAT_8091ddf8) {
    FUN_80613e10(0);
  }
  if (((*(uint *)(param_1 + 0x98) & 1) != 0) && (_DAT_8091dd00 != (code *)0x0)) {
    (*_DAT_8091dd00)(3,param_1 + 0x9c,0);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  FUN_80624200(param_1,param_2);
  FUN_80624450(param_1);
  return;
}

