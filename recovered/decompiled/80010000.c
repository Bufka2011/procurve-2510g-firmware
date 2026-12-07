/* Ghidra pseudocode, grouped by entry address. */

/* 0x800100ac */

void FUN_800100ac(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if ((param_2 != 0xfe) && (iVar2 = *(int *)(param_1 + 4), *(int *)(iVar2 + 0x14) != -1)) {
    uVar1 = FUN_8000fc04(param_1,param_2,0);
    uVar1 = uVar1 & 0xceff;
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar2 == 1) {
      uVar1 = uVar1 | 0x100;
    }
    else if (1 < iVar2) {
      if (iVar2 == 2) {
        uVar1 = uVar1 | 0x2000;
      }
      else if (iVar2 == 3) {
        uVar1 = uVar1 | 0x2100;
      }
    }
    FUN_8000fd58(param_1,param_2,0,uVar1);
  }
  return;
}


/* 0x80010164 */

void FUN_80010164(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (((param_2 != 0xfe) && (iVar2 = *(int *)(param_1 + 4), *(int *)(iVar2 + 0x14) == -1)) &&
     (*(int *)(iVar2 + 0x1c) != 0)) {
    uVar1 = FUN_8000fc04(param_1,param_2,4);
    FUN_8000fd58(param_1,param_2,4,uVar1 & 0xfe1f | *(uint *)(iVar2 + 0x18) & 0xffff);
    FUN_8000fe9c(param_1,param_2,0,0x200);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  return;
}


/* 0x80010204 */

void FUN_80010204(void)

{
  DAT_806c22a4 = 0;
  FUN_8000fd58(DAT_806c1c28,0x1e,0x10,0);
  return;
}


/* 0x8001023c */

void FUN_8001023c(int param_1)

{
  DAT_806c22a4 = 0;
  DAT_80923aa1 = DAT_80923aa1 & 0xfe | (byte)(1U - param_1) & 1;
  DAT_806c2294 = param_1;
  FUN_8000fd58(DAT_806c1c28,0x1e,0x10,1U - param_1 & 0xffff);
  return;
}


/* 0x800102a0 */

void FUN_800102a0(uint param_1,uint param_2,byte param_3,undefined1 *param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_5 + 1 >> 1;
  if (param_5 < 9) {
    if ((param_2 - 0x10 & 0xff) < 9) {
      if (param_5 == 2) {
        uVar1 = FUN_8000fc04(DAT_806c1c24,(param_1 << 3 | param_2 - 0x10) & 0xff,param_3 >> 1);
        *param_4 = (char)uVar1;
        param_4[1] = (char)((ushort)uVar1 >> 8);
      }
    }
    else {
      if (((DAT_806c22a4 == '\0') || ((uint)DAT_80923aa0 != (param_2 & 0xff))) ||
         ((DAT_80923aa1 >> 1 & 3) != (param_1 & 0xff))) {
        DAT_806c22a4 = '\x01';
        DAT_80923aa0 = (byte)param_2;
        DAT_80923aa1 = DAT_80923aa1 & 0xf9 | (byte)((param_1 & 3) << 1);
        FUN_8000fd58(DAT_806c1c28,0x1e,0x10,*DAT_806c229c);
      }
      DAT_80923aa3 = DAT_80923aa3 & 0xfc | 2;
      DAT_80923aa2 = param_3;
      FUN_8000fd58(DAT_806c1c24,0x1e,0x11,*DAT_806c22a0);
      do {
        uVar1 = FUN_8000fc04(DAT_806c1c24,0x1e,0x11);
        *DAT_806c22a0 = uVar1;
      } while ((DAT_80923aa3 & 3) != 0);
      iVar3 = 0;
      if (uVar4 != 0) {
        do {
          iVar2 = iVar3 + 0x18;
          iVar3 = iVar3 + 1;
          uVar1 = FUN_8000fc04(DAT_806c1c24,0x1e,iVar2);
          *param_4 = (char)uVar1;
          param_4[1] = (char)((ushort)uVar1 >> 8);
          param_4 = param_4 + 2;
        } while (iVar3 < (int)uVar4);
      }
    }
  }
  return;
}


/* 0x80010480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80010480(uint param_1,uint param_2,byte param_3,undefined4 param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;

  uVar5 = param_5 + 1 >> 1;
  if (param_5 < 9) {
    puVar4 = (undefined2 *)&DAT_80923aa8;
    FUN_805e4eb0(&DAT_80923aa8,param_4,param_5);
    if ((param_5 & 1) != 0) {
      *(ushort *)(&DAT_80923aa8 + uVar5 * 2) = *(ushort *)(&DAT_80923aa8 + uVar5 * 2) >> 8;
    }
    if ((param_2 - 0x10 & 0xff) < 9) {
      if (param_5 == 2) {
        FUN_8000fd58(DAT_806c1c24,(param_1 << 3 | param_2 - 0x10) & 0xff,param_3 >> 1,_DAT_80923aa8)
        ;
      }
    }
    else {
      iVar3 = 0;
      if (uVar5 != 0) {
        do {
          iVar2 = iVar3 + 0x18;
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + 1;
          FUN_8000fd58(DAT_806c1c24,0x1e,iVar2,uVar1);
        } while (iVar3 < (int)uVar5);
      }
      if (((DAT_806c22a4 == '\0') || ((uint)DAT_80923aa0 != (param_2 & 0xff))) ||
         ((DAT_80923aa1 >> 1 & 3) != (param_1 & 0xff))) {
        DAT_806c22a4 = '\x01';
        DAT_80923aa0 = (byte)param_2;
        DAT_80923aa1 = DAT_80923aa1 & 0xf9 | (byte)((param_1 & 3) << 1);
        FUN_8000fd58(DAT_806c1c28,0x1e,0x10,*DAT_806c229c);
      }
      DAT_80923aa3 = DAT_80923aa3 & 0xfc | 1;
      DAT_80923aa2 = param_3;
      FUN_8000fd58(DAT_806c1c24,0x1e,0x11,*DAT_806c22a0);
      do {
        uVar1 = FUN_8000fc04(DAT_806c1c24,0x1e,0x11);
        *DAT_806c22a0 = uVar1;
      } while ((DAT_80923aa3 & 3) != 0);
    }
  }
  return;
}


/* 0x800106b0 */

undefined4
FUN_800106b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;

  if (param_4 == (undefined4 *)0x0) {
    uVar1 = 0;
  }
  else if (param_1 == 1) {
    uVar1 = FUN_800111bc(param_2,param_4,param_5);
  }
  else if (param_1 == 0) {
    uVar1 = 0;
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_1 == 2) {
      uVar1 = FUN_8001176c(param_3,param_4,param_5);
    }
  }
  return uVar1;
}


/* 0x80010734 */

undefined4
FUN_80010734(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;

  if ((param_4 & 1) == 0) {
    if ((param_5 & 1) != 0) {
      return 1;
    }
    if (param_4 + param_5 < 0x201) {
      if (param_1 != 1) {
        if (param_1 != 2) {
          return 1;
        }
        uVar2 = 0;
        if (param_5 >> 1 != 0) {
          do {
            iVar1 = FUN_80010fe0(param_3,(param_4 >> 1) + uVar2 & 0xffff,param_6);
            uVar2 = uVar2 + 1;
            if (iVar1 != 0) {
              return 1;
            }
            param_6 = param_6 + 2;
          } while (uVar2 < param_5 >> 1);
        }
        return 0;
      }
      if (param_2 == 0) {
        return 1;
      }
      iVar1 = FUN_8001113c(param_2 + 0x1000);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


/* 0x80010820 */

undefined4
FUN_80010820(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,ushort *param_6)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort local_248 [256];
  uint local_48;
  int local_3c;

  if ((param_4 & 1) == 0) {
    if ((param_5 & 1) != 0) {
      return 1;
    }
    uVar3 = param_4 + param_5;
    if (uVar3 < 0x201) {
      uVar6 = 0x80;
      if (param_1 == 2) {
        uVar6 = 0x200;
      }
      local_3c = param_2;
      if (param_4 < uVar6) {
        if (uVar3 < uVar6) {
          uVar3 = uVar6;
        }
        uVar3 = uVar3 >> 1;
        iVar1 = FUN_80010734(param_1,param_2,param_3,0,uVar3 << 1,local_248);
        if (iVar1 != 0) {
          return 1;
        }
        FUN_8061fd60(param_6,(int)local_248 + (param_4 & 0xfffffffe),param_5);
        uVar2 = FUN_8000ceb4(local_248,uVar6 - 1,0xff);
        param_4 = 0;
        *(ushort *)((int)local_248 + (uVar6 - 2)) =
             ~uVar2 << 8 | *(ushort *)((int)local_248 + (uVar6 - 2)) & 0xff;
        param_6 = local_248;
      }
      else {
        param_4 = param_4 >> 1;
        uVar3 = param_5 >> 1;
      }
      if (param_1 == 1) {
        local_48 = FUN_8000c5f4(param_3,0x88,4);
        local_48 = local_48 | 0x10;
        FUN_8000c634(param_3,0x88,4,local_48);
        FUN_8000ce68(500);
        uVar6 = 0;
        iVar1 = local_3c + 0x1000;
        if (uVar3 != 0) {
          do {
            uVar2 = *param_6;
            param_6 = param_6 + 1;
            iVar4 = param_4 + uVar6;
            uVar6 = uVar6 + 1;
            *(ushort *)(iVar4 * 2 + iVar1) = uVar2;
            FUN_8000ce68(0x14);
          } while (uVar6 < uVar3);
        }
        FUN_8000c634(param_3,0x88,4,local_48 & 0xffffffef);
      }
      else {
        if (param_1 != 2) {
          return 1;
        }
        iVar1 = FUN_80010f58(param_3,4);
        if (iVar1 != 0) {
          return 1;
        }
        FUN_8000ce68(500);
        uVar6 = 0;
        if (uVar3 != 0) {
          do {
            uVar5 = param_4 + uVar6;
            uVar2 = *param_6;
            param_6 = param_6 + 1;
            uVar6 = uVar6 + 1;
            FUN_8001109c(param_3,uVar5 & 0xffff,uVar2);
            FUN_8000ce68(0x14);
          } while (uVar6 < uVar3);
        }
        iVar1 = FUN_80010f58(param_3,7);
        if (iVar1 != 0) {
          return 1;
        }
      }
      FUN_8000ce68(500);
      return 0;
    }
  }
  return 1;
}


/* 0x80010aa8 */

undefined4 FUN_80010aa8(byte *param_1,undefined4 *param_2,undefined4 *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_60 [36];
  undefined4 *local_3c;
  undefined4 *local_34;
  int local_2c;

  local_2c = 0;
  local_3c = param_2;
  local_34 = param_3;
  puVar2 = (undefined1 *)FUN_805f84d4(0x1000);
  iVar11 = 0;
  pbVar5 = param_1;
  puVar10 = puVar2;
  do {
    bVar1 = *pbVar5;
    iVar12 = iVar11 + 2;
    uVar13 = (uint)param_1[iVar11 + 1];
    if (bVar1 == 0x22) {
      if (param_1[iVar12] == 4) {
        FUN_8000cb7c(param_1 + iVar11 + 4,auStack_60);
        pcVar7 = s_il0macaddr__s_806c22c8;
        puVar8 = auStack_60;
        goto LAB_80010e84;
      }
      goto switchD_80010bf0_default;
    }
    if (bVar1 < 0x23) {
      if (bVar1 == 0x20) {
        pbVar5 = param_1 + iVar12;
        iVar11 = FUN_805f2cf0(puVar10,s_manfid__d_806c22b0,CONCAT11(pbVar5[1],*pbVar5));
        puVar10 = puVar10 + iVar11 + 1;
        pcVar7 = s_prodid__d_806c22bc;
        puVar8 = (undefined1 *)(uint)CONCAT11(pbVar5[3],pbVar5[2]);
        goto LAB_80010e84;
      }
      goto switchD_80010bf0_default;
    }
    if (bVar1 != 0x80) goto switchD_80010bf0_default;
    switch(param_1[iVar12]) {
    case 1:
      iVar4 = FUN_805f2cf0(puVar10,s_vendid__d_806c22d8,
                           CONCAT11(param_1[iVar11 + 4],param_1[iVar11 + 3]));
      iVar3 = FUN_805f2cf0(puVar10 + iVar4 + 1,s_devid__d_806c22e4,
                           CONCAT11(param_1[iVar11 + 6],param_1[iVar11 + 5]));
      puVar10 = puVar10 + iVar4 + 1 + iVar3 + 1;
      pcVar7 = s_chiprev__d_806c22f0;
      puVar8 = (undefined1 *)(uint)CONCAT11(param_1[iVar11 + 8],param_1[iVar11 + 7]);
      break;
    case 2:
      puVar8 = (undefined1 *)(uint)param_1[iVar11 + 3];
      pcVar7 = s_boardrev__d_806c22fc;
      break;
    case 3:
      iVar4 = FUN_805f2cf0(puVar10,s_pa0maxpwr__d_806c2320,param_1[iVar12 + uVar13 + -1]);
      puVar10 = puVar10 + iVar4 + 1;
      if (uVar13 == 9) {
        iVar4 = 0;
        iVar3 = iVar12;
        do {
          iVar9 = iVar4 + 1;
          iVar4 = FUN_805f2cf0(puVar10,s_pa0b_d__d_806c2330,iVar4,
                               CONCAT11(param_1[iVar3 + 2],param_1[iVar3 + 1]));
          puVar10 = puVar10 + iVar4 + 1;
          iVar4 = iVar9;
          iVar3 = iVar3 + 2;
        } while (iVar9 < 3);
        puVar8 = (undefined1 *)(uint)param_1[iVar11 + 9];
        pcVar7 = s_pa0itssit__d_806c233c;
        break;
      }
      goto switchD_80010bf0_default;
    case 4:
      iVar11 = FUN_805f2cf0(puVar10,s_oem__02x_02x_02x_02x_02x_02x_02x_806c234c,param_1[iVar11 + 3],
                            param_1[iVar11 + 4],param_1[iVar11 + 5],param_1[iVar11 + 6],
                            param_1[iVar11 + 7],param_1[iVar11 + 8],param_1[iVar11 + 9],
                            param_1[iVar11 + 10]);
      puVar10 = puVar10 + iVar11;
      goto LAB_80010e90;
    case 5:
      puVar8 = (undefined1 *)(uint)param_1[iVar11 + 3];
      pcVar7 = s_cc__d_806c2318;
      break;
    case 6:
      puVar8 = (undefined1 *)(uint)param_1[iVar11 + 3];
      pcVar7 = s_aa0__d_806c2308;
      break;
    case 7:
      puVar8 = (undefined1 *)(uint)param_1[iVar11 + 3];
      pcVar7 = s_ag0__d_806c2310;
      local_2c = 1;
      break;
    case 8:
      pcVar7 = s_boardflags__d_806c2374;
      puVar8 = (undefined1 *)
               (-(uint)(CONCAT11(param_1[iVar11 + 4],param_1[iVar11 + 3]) != 0xffff) &
               (uint)CONCAT11(param_1[iVar11 + 4],param_1[iVar11 + 3]));
      break;
    case 9:
      if (param_1[iVar11 + 3] != 0xff) {
        iVar4 = FUN_805f2cf0(puVar10,s_wl0gpio0__d_806c2384,param_1[iVar11 + 3]);
        puVar10 = puVar10 + iVar4 + 1;
      }
      if (param_1[iVar11 + 4] != 0xff) {
        iVar4 = FUN_805f2cf0(puVar10,s_wl0gpio1__d_806c2390,param_1[iVar11 + 4]);
        puVar10 = puVar10 + iVar4 + 1;
      }
      if (param_1[iVar11 + 5] != 0xff) {
        iVar4 = FUN_805f2cf0(puVar10,s_wl0gpio2__d_806c239c,param_1[iVar11 + 5]);
        puVar10 = puVar10 + iVar4 + 1;
      }
      if (param_1[iVar11 + 6] != 0xff) {
        puVar8 = (undefined1 *)(uint)param_1[iVar11 + 6];
        pcVar7 = s_wl0gpio3__d_806c23a8;
        break;
      }
    default:
      goto switchD_80010bf0_default;
    }
LAB_80010e84:
    iVar11 = FUN_805f2cf0(puVar10,pcVar7,puVar8);
    puVar10 = puVar10 + iVar11;
LAB_80010e90:
    puVar10 = puVar10 + 1;
switchD_80010bf0_default:
    iVar11 = uVar13 + iVar12;
    pbVar5 = param_1 + iVar11;
    if (bVar1 == 0xff) {
      if (local_2c == 0) {
        iVar11 = FUN_805f2cf0(puVar10,s_ag0__d_806c23b4,0xff);
        puVar10 = puVar10 + iVar11 + 1;
      }
      *puVar10 = 0;
      puVar10 = puVar10 + (1 - (int)puVar2);
      if (puVar10 == (undefined1 *)0x1000) {
        *local_3c = puVar2;
      }
      else {
        uVar6 = FUN_805f84d4(puVar10);
        FUN_8061fd60(puVar2,uVar6,puVar10);
        FUN_805f84f8(puVar2);
        *local_3c = uVar6;
      }
      *local_34 = puVar10;
      return 0;
    }
  } while( true );
}


/* 0x80010f58 */

undefined4 FUN_80010f58(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 local_18;
  byte local_17 [7];

  local_18 = param_2;
  FUN_8000c6a8(param_1,0x39b,&local_18,1);
  iVar1 = 999;
  do {
    FUN_8000c66c(param_1,0x39b,local_17,1);
    iVar1 = iVar1 + -1;
    if ((local_17[0] & 8) != 0) {
      return 0;
    }
  } while (iVar1 != -1);
  return 1;
}


/* 0x80010fe0 */

bool FUN_80010fe0(undefined4 param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined2 local_16;

  iVar1 = (param_2 & 0xffff) << 1;
  local_17 = (undefined1)iVar1;
  local_18 = (undefined1)((uint)iVar1 >> 8);
  FUN_8000c6a8(param_1,0x39f,&local_18,1);
  FUN_8000c6a8(param_1,0x39e,&local_17,1);
  iVar1 = FUN_80010f58(param_1,2);
  if (iVar1 == 0) {
    FUN_8000c66c(param_1,0x39d,&local_16,1);
    FUN_8000c66c(param_1,0x39c,(int)&local_16 + 1,1);
    *param_3 = local_16;
  }
  return iVar1 != 0;
}


/* 0x8001109c */

void FUN_8001109c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d [5];

  iVar1 = (param_2 & 0xffff) << 1;
  local_f = (undefined1)iVar1;
  local_d[0] = (undefined1)param_3;
  local_10 = (undefined1)((uint)iVar1 >> 8);
  local_e = (undefined1)((uint)param_3 >> 8);
  FUN_8000c6a8(param_1,0x39f,&local_10,1);
  FUN_8000c6a8(param_1,0x39e,&local_f,1);
  FUN_8000c6a8(param_1,0x39d,&local_e,1);
  FUN_8000c6a8(param_1,0x39c,local_d,1);
  FUN_80010f58(param_1,1);
  return;
}


/* 0x8001113c */

undefined4 FUN_8001113c(int param_1,uint param_2,undefined2 *param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;

  iVar3 = 0;
  uVar5 = param_4 + 1U >> 1;
  if (uVar5 != 0) {
    puVar4 = param_3;
    do {
      iVar1 = (param_2 >> 1) + iVar3;
      iVar3 = iVar3 + 1;
      *puVar4 = *(undefined2 *)(iVar1 * 2 + param_1);
      puVar4 = puVar4 + 1;
    } while (iVar3 < (int)uVar5);
  }
  if ((param_5 == 0) || (cVar2 = FUN_8000ceb4(param_3,param_4,0xff), cVar2 == -0x61)) {
    return 0;
  }
  return 1;
}


/* 0x800111bc */

undefined4 FUN_800111bc(int param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 auStack_d0 [6];
  undefined2 auStack_c4 [39];
  ushort local_76;
  ushort local_74;
  ushort local_72 [3];
  ushort local_6c;
  ushort local_6a;
  ushort local_68;
  undefined2 local_66 [3];
  ushort local_60;
  ushort local_5e;
  ushort local_5c;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 auStack_48 [32];

  iVar2 = FUN_8001113c(param_1 + 0x1000,0,auStack_d0,0x80,1);
  if (iVar2 == 0) {
    FUN_805f2918(s_spromversion_Fix_806c23e8);
    iVar4 = FUN_805f84d4(0x1000);
    local_50 = (undefined1)((ushort)auStack_c4[0x1e] >> 8);
    local_4f = (undefined1)auStack_c4[0x1e];
    local_4e = (undefined1)((ushort)auStack_c4[0x1f] >> 8);
    local_4d = (undefined1)auStack_c4[0x1f];
    local_4c = (undefined1)((ushort)auStack_c4[0x20] >> 8);
    local_4b = (undefined1)auStack_c4[0x20];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar2 = FUN_805f2cf0(iVar4,s_il0macaddr__s_806c23fc,auStack_48);
    iVar6 = iVar4 + iVar2 + 1;
    local_50 = (undefined1)((ushort)auStack_c4[0x21] >> 8);
    local_4f = (undefined1)auStack_c4[0x21];
    local_4e = (undefined1)((ushort)auStack_c4[0x22] >> 8);
    local_4d = (undefined1)auStack_c4[0x22];
    local_4c = (undefined1)((ushort)auStack_c4[0x23] >> 8);
    local_4b = (undefined1)auStack_c4[0x23];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar2 = FUN_805f2cf0(iVar6,s_et0macaddr__s_806c240c,auStack_48);
    iVar6 = iVar6 + iVar2 + 1;
    local_50 = (undefined1)((ushort)auStack_c4[0x24] >> 8);
    local_4f = (undefined1)auStack_c4[0x24];
    local_4e = (undefined1)((ushort)auStack_c4[0x25] >> 8);
    local_4d = (undefined1)auStack_c4[0x25];
    local_4c = (undefined1)((ushort)auStack_c4[0x26] >> 8);
    local_4b = (undefined1)auStack_c4[0x26];
    FUN_8000cb7c(&local_50,auStack_48);
    iVar2 = FUN_805f2cf0(iVar6,s_et1macaddr__s_806c241c,auStack_48);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_et0phyaddr__d_806c242c,local_76 & 0x1f);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_et1phyaddr__d_806c243c,local_76 >> 5 & 0x1f);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_et0mdcport__d_806c244c,local_76 >> 0xe & 1);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_et1mdcport__d_806c245c,local_76 >> 0xf);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_boardrev__d_806c246c,local_74 & 0xff);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_cc__d_806c2478,local_74 >> 8 & 0xf);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_aa0__d_806c2480,local_74 >> 0xc & 3);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_aa1__d_806c2488,local_74 >> 0xe);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = 0;
    do {
      iVar5 = FUN_805f2cf0(iVar6,s_pa0b_d__d_806c2490,iVar2,auStack_d0[iVar2 + 0x2f]);
      iVar6 = iVar6 + iVar5 + 1;
      iVar5 = iVar2 + 1;
      iVar2 = FUN_805f2cf0(iVar6,s_pa1b_d__d_806c249c,iVar2,auStack_c4[iVar2 + 0x2f]);
      uVar1 = local_6c;
      iVar6 = iVar6 + iVar2 + 1;
      iVar2 = iVar5;
    } while (iVar5 < 3);
    if (local_6c != 0 && local_6c != 0xffff) {
      iVar2 = FUN_805f2cf0(iVar6,s_wl0gpio0__d_806c24a8,local_6c & 0xff);
      iVar6 = iVar6 + iVar2 + 1;
      iVar2 = FUN_805f2cf0(iVar6,s_wl0gpio1__d_806c24b4,uVar1 >> 8);
      iVar6 = iVar6 + iVar2 + 1;
    }
    if (local_6a != 0 && local_6a != 0xffff) {
      iVar2 = FUN_805f2cf0(iVar6,s_wl0gpio2__d_806c24c0,local_6a & 0xff);
      iVar6 = iVar6 + iVar2 + 1;
      iVar2 = FUN_805f2cf0(iVar6,s_wl0gpio3__d_806c24cc,local_6a >> 8);
      iVar6 = iVar6 + iVar2 + 1;
    }
    iVar2 = FUN_805f2cf0(iVar6,s_pa0maxpwr__d_806c24d8,local_68 & 0xff);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_pa1maxpwr__d_806c24e8,local_68 >> 8);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_pa0itssit__d_806c24f8,local_60 & 0xff);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_pa1itssit__d_806c2508,local_60 >> 8);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_boardflags__d_806c2518,local_5e & -(ushort)(local_5e != 0xffff));
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_ag0__d_806c2528,local_5c & 0xff);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_ag1__d_806c2530,local_5c >> 8);
    iVar6 = iVar6 + iVar2 + 1;
    iVar2 = FUN_805f2cf0(iVar6,s_oem__02x_02x_02x_02x_02x_02x_02x_806c2538,local_72[0] >> 8,
                         local_72[0] & 0xff,local_72[1] >> 8,local_72[1] & 0xff,local_72[2] >> 8,
                         local_72[2] & 0xff,local_6c >> 8,local_6c & 0xff);
    iVar6 = iVar6 + iVar2;
    *(undefined1 *)(iVar6 + 1) = 0;
    iVar2 = (iVar6 + 2) - iVar4;
    if (iVar2 == 0x1000) {
      *param_2 = iVar4;
    }
    else {
      iVar6 = FUN_805f84d4(iVar2);
      FUN_8061fd60(iVar4,iVar6,iVar2);
      FUN_805f84f8(iVar4);
      *param_2 = iVar6;
    }
    *param_3 = iVar2;
    uVar3 = 0;
  }
  else {
    FUN_805f2918(s_initvars_srom_pci__sprom_read_pc_806c23bc);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8001176c */

undefined4 FUN_8001176c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x380);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_8000c66c(param_1,0,iVar1,0x380);
    uVar2 = FUN_80010aa8(iVar1,param_2,param_3);
    FUN_805f84f8(iVar1);
  }
  return uVar2;
}


/* 0x80011800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80011800(void)

{
  bool bVar1;
  int iVar2;

  setCopReg(0,Status,Status & 0xfffffffe);
  setCopReg(0,TagLo,0);
  setCopReg(0,TagHi,0);
  iVar2 = -0x80000000;
  do {
    cacheOp(1,iVar2);
    bVar1 = iVar2 != -0x7fffc010;
    iVar2 = iVar2 + 0x10;
  } while (bVar1);
  setCopReg(0,Status,Status);
  return;
}


/* 0x8001185c */

void FUN_8001185c(void)

{
  bool bVar1;
  int iVar2;

  setCopReg(0,Status,Status & 0xfffffffe);
  setCopReg(0,TagLo,0);
  setCopReg(0,TagHi,0);
  iVar2 = -0x80000000;
  do {
    cacheOp(0,iVar2);
    bVar1 = iVar2 != -0x7fffc010;
    iVar2 = iVar2 + 0x10;
  } while (bVar1);
  setCopReg(0,Status,Status);
  return;
}


/* 0x800118ac */

/* WARNING: Control flow encountered bad instruction data */

void FUN_800118ac(void)

{
  setCopReg(0,Status,Status & 0xfffffffe);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* 0x8001194c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8001194c(uint param_1,int param_2)

{
  uint uVar1;

  setCopReg(0,Status,Status & 0xfffffffe);
  uVar1 = param_1 & 0xffffff0 | 0x80000000;
  do {
    cacheOp(0x15,uVar1);
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < (param_2 + param_1 & 0xfffffff | 0x80000000));
  setCopReg(0,Status,Status);
  return;
}


/* 0x800119dc */

void FUN_800119dc(uint param_1,int param_2)

{
  uint uVar1;

  setCopReg(0,Status,Status & 0xfffffffe);
  uVar1 = param_1 & 0xffffff0 | 0x80000000;
  do {
    cacheOp(0x15,uVar1);
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < (param_2 + param_1 & 0xfffffff | 0x80000000));
  setCopReg(0,Status,Status);
  return;
}


/* 0x80011a78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80011a78(uint param_1,int param_2)

{
  uint uVar1;

  setCopReg(0,Status,Status & 0xfffffffe);
  uVar1 = param_1 & 0xffffff0 | 0x80000000;
  do {
    cacheOp(0x19,uVar1);
    uVar1 = uVar1 + 0x10;
  } while (uVar1 < (param_2 + param_1 & 0xfffffff | 0x80000000));
  setCopReg(0,Status,Status);
  return;
}


/* 0x80011b04 */

void FUN_80011b04(void)

{
  bool bVar1;
  int iVar2;

  setCopReg(0,TagLo,0);
  setCopReg(0,TagHi,0);
  iVar2 = -0x80000000;
  do {
    cacheOp(9,iVar2);
    bVar1 = iVar2 != -0x7fffc010;
    iVar2 = iVar2 + 0x10;
  } while (bVar1);
  setCopReg(0,TagLo,0);
  setCopReg(0,TagHi,0);
  iVar2 = -0x80000000;
  do {
    cacheOp(8,iVar2);
    bVar1 = iVar2 != -0x7fffc010;
    iVar2 = iVar2 + 0x10;
  } while (bVar1);
  return;
}


/* 0x80011b60 */

int FUN_80011b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 *param_12)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f84d4(0x106c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_80604a5c(iVar1,0x106c);
  if (param_12 == (undefined4 *)0x0) {
    param_12 = &DAT_806c2560;
  }
  *(undefined4 **)(iVar1 + 0xc) = param_12;
  if ((**(uint **)(iVar1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_attach__drv_0x_x_dev_0x__806c2564,param_3,param_1,param_2,param_4,param_5
                 ,param_6,param_7,param_8,param_9,param_10,param_11);
  }
  FUN_805e5570(iVar1 + 0x10,param_3,8);
  *(undefined1 *)(iVar1 + 0x17) = 0;
  *(undefined4 *)(iVar1 + 0x18) = param_1;
  *(undefined4 *)(iVar1 + 0x1c) = param_2;
  *(undefined4 *)(iVar1 + 0x20) = param_4;
  if (param_5 == 0) {
LAB_80011ca0:
    if (param_6 != 0) {
      iVar2 = FUN_8000c4a8(param_2,0x2000,iVar1 + 0x1048);
      if (iVar2 == 0) goto LAB_80011d1c;
      *(uint *)(iVar1 + 0x83c) = iVar2 + 0xfffU & 0xfffff000;
      *(int *)(iVar1 + 0x104c) = *(int *)(iVar1 + 0x83c) - iVar2;
      *(int *)(iVar1 + 0x1048) = *(int *)(iVar1 + 0x1048) + *(int *)(iVar1 + 0x104c);
    }
    *(int *)(iVar1 + 0x1050) = param_5;
    *(int *)(iVar1 + 0x1054) = param_6;
    *(undefined4 *)(iVar1 + 0x1058) = param_7;
    *(undefined4 *)(iVar1 + 0x105c) = param_8;
    *(undefined4 *)(iVar1 + 0x1060) = param_9;
    *(undefined4 *)(iVar1 + 0x1064) = param_10;
    *(undefined4 *)(iVar1 + 0x1068) = param_11;
  }
  else {
    iVar2 = FUN_8000c4a8(param_2,0x2000,iVar1 + 0x834);
    if (iVar2 != 0) {
      *(uint *)(iVar1 + 0x24) = iVar2 + 0xfffU & 0xfffff000;
      *(int *)(iVar1 + 0x838) = *(int *)(iVar1 + 0x24) - iVar2;
      *(int *)(iVar1 + 0x834) = *(int *)(iVar1 + 0x834) + *(int *)(iVar1 + 0x838);
      goto LAB_80011ca0;
    }
LAB_80011d1c:
    FUN_80011d5c(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80011d5c */

void FUN_80011d5c(int param_1)

{
  if (param_1 != 0) {
    if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
      FUN_805f2918(s__s__dma_detach_806c25e4,param_1 + 0x10);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_8000c510(*(undefined4 *)(param_1 + 0x1c),0x2000,
                   *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x838) * -8,
                   *(undefined4 *)(param_1 + 0x834));
    }
    if (*(int *)(param_1 + 0x83c) != 0) {
      FUN_8000c510(*(undefined4 *)(param_1 + 0x1c),0x2000,
                   *(int *)(param_1 + 0x83c) + *(int *)(param_1 + 0x104c) * -8,
                   *(undefined4 *)(param_1 + 0x1048));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x80011e08 */

void FUN_80011e08(int param_1)

{
  uint uVar1;
  uint uVar2;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_txreset_806c25f4,param_1 + 0x10);
  }
  **(undefined4 **)(param_1 + 0x20) = 2;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0xc);
  for (uVar2 = 0x2719;
      ((uVar1 = uVar1 & 0xf000, uVar1 != 0 && (uVar1 != 0x2000 && uVar1 != 0x3000)) && (9 < uVar2));
      uVar2 = uVar2 - 10) {
    FUN_8000c594(10);
    uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0xc);
  }
  **(undefined4 **)(param_1 + 0x20) = 0;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0xc) & 0xf000;
  uVar2 = 0x2719;
  if (uVar1 != 0) {
    do {
      if (uVar2 < 10) break;
      FUN_8000c594(10);
      uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0xc) & 0xf000;
      uVar2 = uVar2 - 10;
    } while (uVar1 != 0);
    if ((uVar1 != 0) && ((**(uint **)(param_1 + 0xc) & 1) != 0)) {
      FUN_805f2918(s__s__dma_txreset__dma_cannot_be_s_806c2608,param_1 + 0x10);
    }
  }
  FUN_8000c594(300);
  return;
}


/* 0x80011f2c */

void FUN_80011f2c(int param_1)

{
  uint uVar1;
  uint uVar2;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_rxreset_806c2630,param_1 + 0x10);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x10) = 0;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c) & 0xf000;
  uVar2 = 0x2719;
  if (uVar1 != 0) {
    do {
      if (uVar2 < 10) break;
      FUN_8000c594(10);
      uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0x1c) & 0xf000;
      uVar2 = uVar2 - 10;
    } while (uVar1 != 0);
    if ((uVar1 != 0) && ((**(uint **)(param_1 + 0xc) & 1) != 0)) {
      FUN_805f2918(s__s__dma_rxreset__dma_cannot_be_s_806c2644,param_1 + 0x10);
    }
  }
  return;
}


/* 0x80011fec */

void FUN_80011fec(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_txinit_806c266c,param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x1050) + -1;
  FUN_80604a5c(*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x1050) << 3);
  **(undefined4 **)(param_1 + 0x20) = 1;
  *(int *)(*(int *)(param_1 + 0x20) + 4) = *(int *)(param_1 + 0x834) + *(int *)(param_1 + 0x1064);
  return;
}


/* 0x8001209c */

void FUN_8001209c(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_txsuspend_806c267c,param_1 + 0x10);
  }
  **(uint **)(param_1 + 0x20) = **(uint **)(param_1 + 0x20) | 2;
  return;
}


/* 0x800120f4 */

void FUN_800120f4(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_txresume_806c2690,param_1 + 0x10);
  }
  **(uint **)(param_1 + 0x20) = **(uint **)(param_1 + 0x20) & 0xfffffffd;
  return;
}


/* 0x800121ac */

void FUN_800121ac(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_fifoloopbackenable_806c26a4,param_1 + 0x10);
  }
  **(uint **)(param_1 + 0x20) = **(uint **)(param_1 + 0x20) | 4;
  return;
}


/* 0x80012204 */

void FUN_80012204(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_rxinit_806c26c0,param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x844) = 0;
  *(undefined4 *)(param_1 + 0x840) = *(undefined4 *)(param_1 + 0x844);
  FUN_80604a5c(*(undefined4 *)(param_1 + 0x83c),*(int *)(param_1 + 0x1054) << 3);
  FUN_80012284(param_1);
  *(int *)(*(int *)(param_1 + 0x20) + 0x14) =
       *(int *)(param_1 + 0x1048) + *(int *)(param_1 + 0x1064);
  return;
}


/* 0x80012284 */

void FUN_80012284(int param_1)

{
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_rxenable_806c26d0,param_1 + 0x10);
  }
  *(uint *)(*(int *)(param_1 + 0x20) + 0x10) = *(int *)(param_1 + 0x1060) << 1 | 1;
  return;
}


/* 0x80012300 */

undefined8 FUN_80012300(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_txfast_806c26e4,param_1 + 0x10);
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  uVar4 = 0;
  piVar7 = param_2;
  do {
    piVar1 = piVar7;
    if (piVar1 == (int *)0x0) {
      if ((uVar4 & 0x40000000) == 0) {
        *(uint *)((uVar6 - 1 & *(int *)(param_1 + 0x1050) - 1U) * 8 + *(int *)(param_1 + 0x24)) =
             uVar4 | 0x60000000;
      }
      *(int **)(*(int *)(param_1 + 0x2c) * 4 + param_1 + 0x34) = param_2;
      *(uint *)(param_1 + 0x2c) = uVar6;
      *(uint *)(*(int *)(param_1 + 0x20) + 8) = uVar6 << 3;
      uVar2 = 0;
      iVar3 = (*(int *)(param_1 + 0x1050) -
              (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) & *(int *)(param_1 + 0x1050) - 1U
              )) + -1;
      *(int *)(param_1 + 0x30) = iVar3;
LAB_800124f0:
      return CONCAT44(iVar3,uVar2);
    }
    uVar5 = piVar1[3];
    piVar7 = (int *)*piVar1;
    if ((uVar6 + 1 & *(int *)(param_1 + 0x1050) - 1U) == *(uint *)(param_1 + 0x28)) {
      if ((**(uint **)(param_1 + 0xc) & 1) != 0) {
        FUN_805f2918(s__s__dma_txfast__out_of_txds_806c26f4,param_1 + 0x10);
      }
      FUN_8000c358(*(undefined4 *)(param_1 + 0x18),param_2,1);
      *(undefined4 *)(param_1 + 0x30) = 0;
      uVar2 = 0xffffffff;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      iVar3 = *(int *)(param_1 + 8);
      goto LAB_800124f0;
    }
    if (uVar5 != 0) {
      iVar3 = FUN_8000c530(*(undefined4 *)(param_1 + 0x1c),piVar1[2],uVar5,0);
      uVar4 = uVar5 & 0x1fff | param_3;
      if (piVar1 == param_2) {
        uVar4 = uVar4 | 0x80000000;
      }
      if (piVar7 == (int *)0x0) {
        uVar4 = uVar4 | 0x60000000;
      }
      if (uVar6 == *(int *)(param_1 + 0x1050) - 1U) {
        uVar4 = uVar4 | 0x10000000;
      }
      *(uint *)(uVar6 * 8 + *(int *)(param_1 + 0x24)) = uVar4;
      *(int *)(uVar6 * 8 + *(int *)(param_1 + 0x24) + 4) = iVar3 + *(int *)(param_1 + 0x1068);
      uVar6 = uVar6 + 1 & *(int *)(param_1 + 0x1050) - 1U;
    }
  } while( true );
}


/* 0x80012520 */

undefined8 FUN_80012520(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_tx_806c2714,param_1 + 0x10);
  }
  uVar10 = *(uint *)(param_1 + 0x2c);
  uVar8 = 0;
  piVar12 = param_2;
  do {
    do {
      do {
        piVar1 = piVar12;
        if (piVar1 == (int *)0x0) {
          if ((uVar8 & 0x40000000) == 0) {
            *(uint *)((uVar10 - 1 & *(int *)(param_1 + 0x1050) - 1U) * 8 + *(int *)(param_1 + 0x24))
                 = uVar8 | 0x60000000;
          }
          *(int **)(*(int *)(param_1 + 0x2c) * 4 + param_1 + 0x34) = param_2;
          *(uint *)(param_1 + 0x2c) = uVar10;
          *(uint *)(*(int *)(param_1 + 0x20) + 8) = uVar10 << 3;
          uVar2 = 0;
          iVar4 = (*(int *)(param_1 + 0x1050) -
                  (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) &
                  *(int *)(param_1 + 0x1050) - 1U)) + -1;
          *(int *)(param_1 + 0x30) = iVar4;
LAB_800127a0:
          return CONCAT44(iVar4,uVar2);
        }
        uVar11 = piVar1[2];
        piVar12 = (int *)*piVar1;
      } while (piVar1[3] == 0);
      uVar9 = uVar11 & 0xfffff000;
      uVar5 = uVar11 + piVar1[3];
      uVar6 = uVar5 - 1 & 0xfffff000;
    } while (uVar6 < uVar9);
    do {
      if ((uVar10 + 1 & *(int *)(param_1 + 0x1050) - 1U) == *(uint *)(param_1 + 0x28)) {
        if ((**(uint **)(param_1 + 0xc) & 1) != 0) {
          FUN_805f2918(s__s__dma_tx__out_of_txds_806c2720,param_1 + 0x10);
        }
        FUN_8000c358(*(undefined4 *)(param_1 + 0x18),param_2,1);
        *(undefined4 *)(param_1 + 0x30) = 0;
        uVar2 = 0xffffffff;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        iVar4 = *(int *)(param_1 + 8);
        goto LAB_800127a0;
      }
      uVar7 = uVar11;
      if (uVar9 != (uVar11 & 0xfffff000)) {
        uVar7 = uVar9;
      }
      uVar3 = uVar9 + 0x1000;
      if (uVar9 == (uVar5 & 0xfffff000)) {
        uVar3 = uVar5;
      }
      uVar8 = uVar3 - uVar7 & 0x1fff | param_3;
      if (piVar1 == param_2 && uVar7 == uVar11) {
        uVar8 = uVar8 | 0x80000000;
      }
      if ((piVar12 == (int *)0x0) && (uVar3 == uVar5)) {
        uVar8 = uVar8 | 0x60000000;
      }
      if (uVar10 == *(int *)(param_1 + 0x1050) - 1U) {
        uVar8 = uVar8 | 0x10000000;
      }
      iVar4 = FUN_8000c530(*(undefined4 *)(param_1 + 0x1c),uVar7,uVar3 - uVar7,0);
      *(uint *)(uVar10 * 8 + *(int *)(param_1 + 0x24)) = uVar8;
      uVar9 = uVar9 + 0x1000;
      *(int *)(uVar10 * 8 + *(int *)(param_1 + 0x24) + 4) = iVar4 + *(int *)(param_1 + 0x1068);
      uVar10 = uVar10 + 1 & *(int *)(param_1 + 0x1050) - 1U;
    } while (uVar9 <= uVar6);
  } while( true );
}


/* 0x800127d4 */

int FUN_800127d4(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  while( true ) {
    while( true ) {
      iVar1 = FUN_80012d18(param_1,0);
      if (iVar1 == 0) {
        return 0;
      }
      if ((int)uVar3 < 1) break;
      uVar3 = uVar3 - param_1[0x416] & (int)~(uVar3 - param_1[0x416]) >> 0x1f;
      FUN_8000c358(param_1[6],iVar1,0);
    }
    uVar2 = (uint)**(ushort **)(iVar1 + 8);
    if ((*(uint *)param_1[3] & 2) != 0) {
      FUN_805f2918(s__s__dma_rx_len__d_806c273c,param_1 + 4,uVar2);
    }
    if (uVar2 <= (uint)(param_1[0x416] - param_1[0x418])) break;
    if ((*(uint *)param_1[3] & 1) != 0) {
      FUN_805f2918(s__s__dma_rx__bad_frame_length___d_806c2750,param_1 + 4,uVar2);
    }
    if (uVar2 != 0) {
      uVar3 = uVar2 - (param_1[0x416] - param_1[0x418]);
    }
    FUN_8000c358(param_1[6],iVar1,0);
    *param_1 = *param_1 + 1;
  }
  *(uint *)(iVar1 + 0xc) = param_1[0x418] + uVar2;
  return iVar1;
}


/* 0x8001291c */

void FUN_8001291c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar4 = *(uint *)(param_1 + 0x844);
  uVar6 = *(uint *)(param_1 + 0x1058);
  uVar7 = *(int *)(param_1 + 0x105c) -
          (uVar4 - *(int *)(param_1 + 0x840) & *(int *)(param_1 + 0x1054) - 1U);
  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_rxfill__post__d_806c2774,param_1 + 0x10,uVar7);
  }
  uVar5 = 0;
  if (uVar7 != 0) {
    do {
      iVar1 = FUN_8000c2f8(*(undefined4 *)(param_1 + 0x18),uVar6,0);
      if (iVar1 == 0) {
        if ((**(uint **)(param_1 + 0xc) & 1) != 0) {
          FUN_805f2918(s__s__dma_rxfill__out_of_rxbufs_806c2790,param_1 + 0x10);
        }
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        break;
      }
      *(undefined4 *)(*(uint *)(iVar1 + 8) & 0x1fffffff | 0xa0000000) = 0;
      iVar2 = FUN_8000c530(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(iVar1 + 8),uVar6,1);
      *(int *)(uVar4 * 4 + param_1 + 0x848) = iVar1;
      uVar3 = uVar6;
      if (uVar4 == *(int *)(param_1 + 0x1054) - 1U) {
        uVar3 = uVar6 | 0x10000000;
      }
      *(uint *)(uVar4 * 8 + *(int *)(param_1 + 0x83c)) = uVar3;
      *(int *)(uVar4 * 8 + *(int *)(param_1 + 0x83c) + 4) = iVar2 + *(int *)(param_1 + 0x1068);
      if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
        FUN_805f2918(s__s__dma_rxfill__ctrl__08x_dataof_806c27b0,param_1 + 0x10,uVar3,
                     iVar2 + *(int *)(param_1 + 0x1068));
      }
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + 1 & *(int *)(param_1 + 0x1054) - 1U;
    } while (uVar5 < uVar7);
  }
  *(uint *)(param_1 + 0x844) = uVar4;
  *(uint *)(*(int *)(param_1 + 0x20) + 0x18) = uVar4 << 3;
  return;
}


/* 0x80012ae8 */

void FUN_80012ae8(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    puVar2 = &DAT_806c27fc;
    if (param_2 != 0) {
      puVar2 = &DAT_806c27f8;
    }
    FUN_805f2918(s__s__dma_txreclaim__s_806c27e0,param_1 + 0x10,puVar2);
  }
  while (iVar1 = FUN_80012b7c(param_1,param_2), iVar1 != 0) {
    FUN_8000c358(*(undefined4 *)(param_1 + 0x18),iVar1,1);
  }
  return;
}


/* 0x80012b7c */

int FUN_80012b7c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    puVar4 = &DAT_806c281c;
    if (param_2 != 0) {
      puVar4 = &DAT_806c2818;
    }
    FUN_805f2918(s__s__dma_getnexttxp__s_806c2800,param_1 + 0x10,puVar4);
  }
  iVar5 = 0;
  uVar2 = *(uint *)(param_1 + 0x28);
  if (param_2 == 0) {
    uVar3 = (*(uint *)(*(int *)(param_1 + 0x20) + 0xc) & 0xfff) >> 3;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x2c);
  }
  if ((uVar2 == 0) && (*(uint *)(param_1 + 0x2c) < uVar3)) {
    return 0;
  }
  for (; uVar2 != uVar3 && iVar5 == 0; uVar2 = uVar2 + 1 & *(int *)(param_1 + 0x1050) - 1U) {
    *(undefined4 *)(uVar2 * 8 + *(int *)(param_1 + 0x24) + 4) = 0;
    iVar1 = uVar2 * 4 + param_1;
    iVar5 = *(int *)(iVar1 + 0x34);
    *(undefined4 *)(iVar1 + 0x34) = 0;
  }
  *(uint *)(param_1 + 0x28) = uVar2;
  *(uint *)(param_1 + 0x30) =
       (*(int *)(param_1 + 0x1050) -
       (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) & *(int *)(param_1 + 0x1050) - 1U)) + -1
  ;
  return iVar5;
}


/* 0x80012ca4 */

void FUN_80012ca4(int param_1)

{
  int iVar1;

  if ((**(uint **)(param_1 + 0xc) & 2) != 0) {
    FUN_805f2918(s__s__dma_rxreclaim_806c2820,param_1 + 0x10);
  }
  while (iVar1 = FUN_80012d18(param_1,1), iVar1 != 0) {
    FUN_8000c358(*(undefined4 *)(param_1 + 0x18),iVar1,0);
  }
  return;
}


/* 0x80012d18 */

undefined4 FUN_80012d18(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 0x840);
  uVar1 = 0;
  if (uVar3 != *(uint *)(param_1 + 0x844)) {
    if ((param_2 == 0) && (uVar3 == (*(uint *)(*(int *)(param_1 + 0x20) + 0x1c) & 0xfff) >> 3)) {
      uVar1 = 0;
    }
    else {
      iVar2 = uVar3 * 4 + param_1;
      uVar1 = *(undefined4 *)(iVar2 + 0x848);
      *(undefined4 *)(iVar2 + 0x848) = 0;
      *(undefined4 *)(uVar3 * 8 + *(int *)(param_1 + 0x83c) + 4) = 0;
      *(uint *)(param_1 + 0x840) = uVar3 + 1 & *(int *)(param_1 + 0x1054) - 1U;
    }
  }
  return uVar1;
}


/* 0x80012d8c */

int FUN_80012d8c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = FUN_805f2cf0(param_2,s_txd_0x_lx_txdpa_0x_lx_txp_0x_lx_t_806c2834,
                       *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x834),
                       param_1 + 0x34,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c));
  iVar2 = FUN_805f2cf0(param_2 + iVar1,s_rxd_0x_lx_rxdpa_0x_lx_rxp_0x_lx_r_806c2868,
                       *(undefined4 *)(param_1 + 0x83c),*(undefined4 *)(param_1 + 0x1048),
                       param_1 + 0x848,*(undefined4 *)(param_1 + 0x840),
                       *(undefined4 *)(param_1 + 0x844));
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  iVar2 = param_2 + iVar1 + iVar2;
  iVar1 = FUN_805f2cf0(iVar2,s_xmtcontrol_0x_x_xmtaddr_0x_x_xmt_806c289c,*puVar3,puVar3[1],puVar3[2]
                       ,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
  iVar4 = *(int *)(param_1 + 0x20);
  iVar2 = iVar2 + iVar1;
  iVar1 = FUN_805f2cf0(iVar2,s_rcvcontrol_0x_x_rcvaddr_0x_x_rcv_806c28d8,
                       *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                       *(undefined4 *)(iVar4 + 0x18),
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c));
  return iVar2 + iVar1;
}


/* 0x80012e8c */

int FUN_80012e8c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_2,s__txavail_806c2914);
  iVar2 = 0;
  if (iVar1 == 0) {
    iVar2 = param_1 + 0x30;
  }
  return iVar2;
}


/* 0x80012f28 */

int FUN_80012f28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar1 = FUN_805f2cf0(param_2,s_txd_0x_lx_txdpa_0x_lx_txp_0x_lx_t_806c2920,
                       *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x834),
                       param_1 + 0x34,*(undefined4 *)(param_1 + 0x28),
                       *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  iVar2 = FUN_805f2cf0(param_2 + iVar1,s_xmtcontrol_0x_x_xmtaddr_0x_x_xmt_806c2960,*puVar3,puVar3[1]
                       ,puVar3[2],*(undefined4 *)(*(int *)(param_1 + 0x20) + 0xc));
  return param_2 + iVar1 + iVar2;
}


/* 0x80012fc8 */

int FUN_80012fc8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f2cf0(param_2,s_rxd_0x_lx_rxdpa_0x_lx_rxp_0x_lx_r_806c299c,
                       *(undefined4 *)(param_1 + 0x83c),*(undefined4 *)(param_1 + 0x1048),
                       param_1 + 0x848,*(undefined4 *)(param_1 + 0x840),
                       *(undefined4 *)(param_1 + 0x844));
  iVar2 = *(int *)(param_1 + 0x20);
  iVar2 = FUN_805f2cf0(param_2 + iVar1,s_rcvcontrol_0x_x_rcvaddr_0x_x_rcv_806c29d0,
                       *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                       *(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c));
  return param_2 + iVar1 + iVar2;
}


/* 0x80013060 */

undefined8 FUN_80013060(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_1,param_2);
  uVar1 = FUN_805e7030(param_1,param_2,0);
  switch(uVar1) {
  default:
    uVar4 = 0;
    break;
  case 3:
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x26;
  case 1:
  case 2:
    iVar3 = FUN_806442dc(param_1,param_2,0,0);
    if (iVar3 < 0) {
      uVar4 = FUN_806445b4(param_1,param_2);
    }
    break;
  case 4:
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x25;
  }
  return CONCAT44((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
}


/* 0x80013130 */

int FUN_80013130(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  if ((DAT_806c2bd4 == 0) && (DAT_806c2bd4 = FUN_80069dcc(), DAT_806c2bd4 == 0)) {
    return 0;
  }
  iVar1 = FUN_8003d35c(param_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_8006a1e8(DAT_806c2bd4,iVar1);
    if (iVar2 == 0) {
      FUN_800150b8(iVar1);
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + 0x21;
    }
  }
  return iVar2;
}


/* 0x800131cc */

int FUN_800131cc(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;

  if (DAT_806c2be8 != (code *)0x0) {
    FUN_80013670(9,0x1d,s_cryptlib_c_806c2bf4,0xb5);
    if ((DAT_806c2bd8 == 0) && (DAT_806c2bd8 = FUN_80069dcc(10), DAT_806c2bd8 == 0)) {
      FUN_80013670(10,0x1d,s_cryptlib_c_806c2c00,0xb9);
    }
    else {
      FUN_80013670(10,0x1d,s_cryptlib_c_806c2c0c,0xbd);
      puVar2 = (undefined4 *)FUN_80014db8(8,s_cryptlib_c_806c2c18,0xbf);
      pcVar1 = DAT_806c2be8;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 1;
        uVar3 = (*pcVar1)(s_cryptlib_c_806c2c24,0xc6);
        puVar2[1] = uVar3;
        if (puVar2[1] == 0) {
          FUN_800150b8(puVar2);
          return 0;
        }
        FUN_80013670(9,0x1d,s_cryptlib_c_806c2c30,0xce);
        iVar4 = FUN_8006a0dc(DAT_806c2bd8,0);
        if (iVar4 == -1) {
          iVar4 = FUN_8006a1e8(DAT_806c2bd8,puVar2);
          iVar4 = iVar4 + -1;
        }
        else {
          FUN_8006a400(DAT_806c2bd8,iVar4,puVar2);
        }
        FUN_80013670(10,0x1d,s_cryptlib_c_806c2c3c,0xdc);
        if (iVar4 == -1) {
          (*DAT_806c2bf0)(puVar2[1],s_cryptlib_c_806c2c48,0xe0);
          FUN_800150b8(puVar2);
          return 1;
        }
        return -(iVar4 + 1);
      }
    }
  }
  return 0;
}


/* 0x80013380 */

void FUN_80013380(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  uVar3 = 0;
  if (param_1 != 0) {
    uVar3 = ~param_1;
  }
  if (DAT_806c2bf0 != (code *)0x0) {
    FUN_80013670(9,0x1d,s_cryptlib_c_806c2c54,0xf0);
    if ((DAT_806c2bd8 == 0) || (iVar1 = FUN_8006a3c4(), iVar1 <= (int)uVar3)) {
      FUN_80013670(10,0x1d,s_cryptlib_c_806c2c60,0xf4);
    }
    else {
      piVar2 = (int *)FUN_8006a3d8(DAT_806c2bd8,uVar3);
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar2 + -1;
        if (*piVar2 < 1) {
          FUN_8006a400(DAT_806c2bd8,uVar3,0);
        }
        else {
          piVar2 = (int *)0x0;
        }
      }
      FUN_80013670(10,0x1d,s_cryptlib_c_806c2c6c,0x10a);
      if (piVar2 != (int *)0x0) {
        (*DAT_806c2bf0)(piVar2[1],s_cryptlib_c_806c2c78,0x10e);
        FUN_800150b8(piVar2);
      }
    }
  }
  return;
}


/* 0x800134b0 */

int FUN_800134b0(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)0x0;
  uVar3 = 0;
  if (param_1 != 0) {
    uVar3 = ~param_1;
  }
  FUN_80013670(9,0x1d,s_cryptlib_c_806c2c84,0x119);
  if ((DAT_806c2bd8 != 0) && (iVar1 = FUN_8006a3c4(), (int)uVar3 < iVar1)) {
    piVar2 = (int *)FUN_8006a3d8(DAT_806c2bd8,uVar3);
  }
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  FUN_80013670(10,0x1d,s_cryptlib_c_806c2c90,0x120);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = piVar2[1];
  }
  return iVar1;
}


/* 0x800135f4 */

void FUN_800135f4(undefined4 param_1)

{
  DAT_806c2bdc = param_1;
  return;
}


/* 0x80013634 */

void FUN_80013634(void)

{
  if (DAT_806c2be4 == (code *)0x0) {
    FUN_80614f78();
  }
  else {
    (*DAT_806c2be4)();
  }
  return;
}


/* 0x80013670 */

void FUN_80013670(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 < 0) {
    if (DAT_806c2bec != (code *)0x0) {
      iVar1 = FUN_800134b0(param_2);
      if (iVar1 == 0) {
        FUN_80013894(s_cryptlib_c_806c2c9c,0x1a3,s_pointer____NULL_806c2ca8);
      }
      (*DAT_806c2bec)(param_1,iVar1,param_3,param_4);
      FUN_80013380(param_2);
    }
  }
  else if (DAT_806c2bdc != (code *)0x0) {
    (*DAT_806c2bdc)(param_1,param_2,param_3,param_4);
  }
  return;
}


/* 0x8001374c */

int FUN_8001374c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (DAT_806c2be0 == (code *)0x0) {
    FUN_80013670(9,param_3,param_4,param_5);
    param_2 = *param_1 + param_2;
    *param_1 = param_2;
    FUN_80013670(10,param_3,param_4,param_5);
  }
  else {
    param_2 = (*DAT_806c2be0)();
  }
  return param_2;
}


/* 0x800137f8 */

char * FUN_800137f8(int param_1)

{
  char *pcVar1;
  int iVar2;

  if (param_1 < 0) {
    pcVar1 = s_dynamic_806c2cb8;
  }
  else if (param_1 < 0x21) {
    pcVar1 = (&PTR_s_<<ERROR>>_806c2a10)[param_1];
  }
  else {
    iVar2 = FUN_8006a3c4(DAT_806c2bd4);
    if (iVar2 < param_1 + -0x21) {
      pcVar1 = s_ERROR_806c2cc0;
    }
    else {
      pcVar1 = (char *)FUN_8006a3d8(DAT_806c2bd4,param_1 + -0x21);
    }
  }
  return pcVar1;
}


/* 0x80013894 */

void FUN_80013894(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_805e2bfc();
  FUN_805e09d0(*puVar1,s__s__d___OpenSSL_internal_error__a_806c2cc8,param_1,param_2,param_3);
  FUN_805e3450();
  return;
}


/* 0x80013990 */

void FUN_80013990(void)

{
  FUN_80013670(9,2,s_ex_data_c_806c2ddc,0xcf);
  if (DAT_806c2dc0 == (undefined **)0x0) {
    DAT_806c2dc0 = &PTR_FUN_806c2dc4;
  }
  FUN_80013670(10,2,s_ex_data_c_806c2de8,0xd2);
  return;
}


/* 0x800139f4 */

int FUN_800139f4(void)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  return DAT_806c2dc0;
}


/* 0x80013a28 */

bool FUN_80013a28(int param_1)

{
  bool bVar1;

  FUN_80013670(9,2,s_ex_data_c_806c2df4,0xe1);
  bVar1 = DAT_806c2dc0 == 0;
  if (bVar1) {
    DAT_806c2dc0 = param_1;
  }
  FUN_80013670(10,2,s_ex_data_c_806c2e00,0xe7);
  return bVar1;
}


/* 0x80013ac0 */

bool FUN_80013ac0(void)

{
  bool bVar1;

  FUN_80013670(9,2,s_ex_data_c_806c2e14,0x10f);
  bVar1 = true;
  if (DAT_806c2e10 == 0) {
    DAT_806c2e10 = FUN_80052440(&LAB_80013aa4,&LAB_80013ab0);
    bVar1 = DAT_806c2e10 != 0;
  }
  FUN_80013670(10,2,s_ex_data_c_806c2e20,0x112);
  return bVar1;
}


/* 0x80013b48 */

void FUN_80013b48(void)

{
  FUN_800150b8();
  return;
}


/* 0x80013b68 */

void FUN_80013b68(int param_1)

{
  FUN_8006a2f4(*(undefined4 *)(param_1 + 4),FUN_80013b48);
  FUN_800150b8(param_1);
  return;
}


/* 0x80013ba8 */

undefined4 * FUN_80013ba8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_20 [4];

  if ((DAT_806c2e10 == 0) && (iVar1 = FUN_80013ac0(), iVar1 == 0)) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    local_20[0] = param_1;
    FUN_80013670(9,2,s_ex_data_c_806c2e2c,0x130);
    puVar2 = (undefined4 *)FUN_80052840(DAT_806c2e10,local_20);
    if ((puVar2 == (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)FUN_80014db8(0xc,s_ex_data_c_806c2e38,0x134),
       puVar3 != (undefined4 *)0x0)) {
      *puVar3 = param_1;
      puVar3[2] = 0;
      uVar4 = FUN_80069dcc(10);
      puVar3[1] = uVar4;
      if (puVar3[1] == 0) {
        FUN_800150b8(puVar3);
      }
      else {
        FUN_8005261c(DAT_806c2e10);
        puVar2 = puVar3;
      }
    }
    FUN_80013670(10,2,s_ex_data_c_806c2e44,0x145);
  }
  return puVar2;
}


/* 0x80013cb4 */

int FUN_80013cb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  iVar3 = -1;
  puVar1 = (undefined4 *)FUN_80014db8(0x14,s_ex_data_c_806c2e50,0x153);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    puVar1[4] = param_5;
    puVar1[3] = param_6;
    FUN_80013670(9,2,s_ex_data_c_806c2e5c,0x15e);
    do {
      iVar2 = FUN_8006a3c4(*(undefined4 *)(param_1 + 4));
      if (*(int *)(param_1 + 8) < iVar2) {
        iVar3 = *(int *)(param_1 + 8);
        *(int *)(param_1 + 8) = iVar3 + 1;
        FUN_8006a400(*(undefined4 *)(param_1 + 4),iVar3,puVar1);
        goto LAB_80013db0;
      }
      iVar2 = FUN_8006a1e8(*(undefined4 *)(param_1 + 4),0);
    } while (iVar2 != 0);
    FUN_800150b8(puVar1);
LAB_80013db0:
    FUN_80013670(10,2,s_ex_data_c_806c2e68,0x16b);
  }
  return iVar3;
}


/* 0x80013df8 */

int FUN_80013df8(void)

{
  int iVar1;

  FUN_80013670(9,2,s_ex_data_c_806c2e74,0x175);
  iVar1 = DAT_806c2e0c;
  DAT_806c2e0c = DAT_806c2e0c + 1;
  FUN_80013670(10,2,s_ex_data_c_806c2e80,0x177);
  return iVar1;
}


/* 0x80013e60 */

void FUN_80013e60(void)

{
  int iVar1;

  if ((DAT_806c2e10 != 0) || (iVar1 = FUN_80013ac0(), iVar1 != 0)) {
    FUN_80052980(DAT_806c2e10,FUN_80013b68);
    FUN_80052580(DAT_806c2e10);
    DAT_806c2e10 = 0;
    DAT_806c2dc0 = 0;
  }
  return;
}


/* 0x80013ecc */

undefined4
FUN_80013ecc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80013ba8();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_80013cb4(iVar1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}


/* 0x80013f50 */

undefined4 FUN_80013f50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)0x0;
  iVar1 = FUN_80013ba8();
  if (iVar1 != 0) {
    *param_3 = 0;
    FUN_80013670(5,2,s_ex_data_c_806c2e8c,0x19d);
    iVar2 = FUN_8006a3c4(*(undefined4 *)(iVar1 + 4));
    if (((0 < iVar2) &&
        (piVar7 = (int *)FUN_80014db8(iVar2 << 2,s_ex_data_c_806c2e98,0x1a1), piVar7 != (int *)0x0))
       && (0 < iVar2)) {
      iVar3 = 0;
      piVar6 = piVar7;
      do {
        iVar5 = iVar3 + 1;
        iVar3 = FUN_8006a3d8(*(undefined4 *)(iVar1 + 4),iVar3);
        *piVar6 = iVar3;
        piVar6 = piVar6 + 1;
        iVar3 = iVar5;
      } while (iVar5 < iVar2);
    }
    FUN_80013670(6,2,s_ex_data_c_806c2ea4,0x1a8);
    if (iVar2 < 1 || piVar7 != (int *)0x0) {
      iVar1 = 0;
      if (0 < iVar2) {
        piVar6 = piVar7;
        do {
          if ((*piVar6 != 0) && (*(int *)(*piVar6 + 8) != 0)) {
            uVar4 = FUN_8001479c(param_3,iVar1);
            (**(code **)(*piVar6 + 8))
                      (param_2,uVar4,param_3,iVar1,*(undefined4 *)*piVar6,
                       *(undefined4 *)(*piVar6 + 4));
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar1 < iVar2);
      }
      if (piVar7 == (int *)0x0) {
        return 1;
      }
      FUN_800150b8(piVar7);
      return 1;
    }
  }
  return 0;
}


/* 0x800140f8 */

undefined4 FUN_800140f8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 local_38 [6];

  piVar7 = (int *)0x0;
  if (*param_3 == 0) {
LAB_800142a0:
    uVar4 = 1;
  }
  else {
    iVar1 = FUN_80013ba8();
    if (iVar1 != 0) {
      FUN_80013670(5,2,s_ex_data_c_806c2eb0,0x1c9);
      iVar2 = FUN_8006a3c4(*(undefined4 *)(iVar1 + 4));
      iVar3 = FUN_8006a3c4(*param_3);
      if (iVar3 < iVar2) {
        iVar2 = iVar3;
      }
      if (((0 < iVar2) &&
          (piVar7 = (int *)FUN_80014db8(iVar2 << 2,s_ex_data_c_806c2ebc,0x1d0), piVar7 != (int *)0x0
          )) && (0 < iVar2)) {
        iVar3 = 0;
        piVar6 = piVar7;
        do {
          iVar5 = iVar3 + 1;
          iVar3 = FUN_8006a3d8(*(undefined4 *)(iVar1 + 4),iVar3);
          *piVar6 = iVar3;
          piVar6 = piVar6 + 1;
          iVar3 = iVar5;
        } while (iVar5 < iVar2);
      }
      FUN_80013670(6,2,s_ex_data_c_806c2ec8,0x1d7);
      if (iVar2 < 1 || piVar7 != (int *)0x0) {
        if (0 < iVar2) {
          iVar1 = 0;
          piVar6 = piVar7;
          do {
            local_38[0] = FUN_8001479c(param_3,iVar1);
            if ((*piVar6 != 0) && (*(int *)(*piVar6 + 0x10) != 0)) {
              (**(code **)(*piVar6 + 0x10))
                        (param_2,param_3,local_38,iVar1,*(undefined4 *)*piVar6,
                         *(undefined4 *)(*piVar6 + 4));
            }
            piVar6 = piVar6 + 1;
            iVar3 = iVar1 + 1;
            FUN_800146e0(param_2,iVar1,local_38[0]);
            iVar1 = iVar3;
          } while (iVar3 < iVar2);
        }
        if (piVar7 == (int *)0x0) {
          return 1;
        }
        FUN_800150b8(piVar7);
        goto LAB_800142a0;
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x800142d0 */

void FUN_800142d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;

  piVar7 = (int *)0x0;
  iVar1 = FUN_80013ba8();
  if (iVar1 != 0) {
    FUN_80013670(5,2,s_ex_data_c_806c2ed4,500);
    iVar2 = FUN_8006a3c4(*(undefined4 *)(iVar1 + 4));
    if (((0 < iVar2) &&
        (piVar7 = (int *)FUN_80014db8(iVar2 << 2,s_ex_data_c_806c2ee0,0x1f8), piVar7 != (int *)0x0))
       && (0 < iVar2)) {
      iVar3 = 0;
      piVar6 = piVar7;
      do {
        iVar5 = iVar3 + 1;
        iVar3 = FUN_8006a3d8(*(undefined4 *)(iVar1 + 4),iVar3);
        *piVar6 = iVar3;
        piVar6 = piVar6 + 1;
        iVar3 = iVar5;
      } while (iVar5 < iVar2);
    }
    FUN_80013670(6,2,s_ex_data_c_806c2eec,0x1ff);
    if (iVar2 < 1 || piVar7 != (int *)0x0) {
      iVar1 = 0;
      if (0 < iVar2) {
        piVar6 = piVar7;
        do {
          if ((*piVar6 != 0) && (*(int *)(*piVar6 + 0xc) != 0)) {
            uVar4 = FUN_8001479c(param_3,iVar1);
            (**(code **)(*piVar6 + 0xc))
                      (param_2,uVar4,param_3,iVar1,*(undefined4 *)*piVar6,
                       *(undefined4 *)(*piVar6 + 4));
          }
          iVar1 = iVar1 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar1 < iVar2);
      }
      if (piVar7 != (int *)0x0) {
        FUN_800150b8(piVar7);
      }
      if (*param_3 != 0) {
        FUN_8006a37c(*param_3);
        *param_3 = 0;
      }
    }
  }
  return;
}


/* 0x80014480 */

void FUN_80014480(void)

{
  if (DAT_806c2dc0 == (undefined4 *)0x0) {
    FUN_80013990();
  }
  (*(code *)*DAT_806c2dc0)();
  return;
}


/* 0x800144c0 */

void FUN_800144c0(void)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  (**(code **)(DAT_806c2dc0 + 4))();
  return;
}


/* 0x80014500 */

void FUN_80014500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  (**(code **)(DAT_806c2dc0 + 8))(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


/* 0x8001459c */

void FUN_8001459c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  (**(code **)(DAT_806c2dc0 + 0xc))(param_1,param_2,param_3);
  return;
}


/* 0x80014608 */

void FUN_80014608(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  (**(code **)(DAT_806c2dc0 + 0x10))(param_1,param_2,param_3);
  return;
}


/* 0x80014674 */

void FUN_80014674(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_806c2dc0 == 0) {
    FUN_80013990();
  }
  (**(code **)(DAT_806c2dc0 + 0x14))(param_1,param_2,param_3);
  return;
}


/* 0x800146e0 */

undefined4 FUN_800146e0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (*param_1 == 0) {
    iVar1 = FUN_80069dcc();
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_8006a3c4(*param_1);
  do {
    if (param_2 < iVar1) {
      FUN_8006a400(*param_1,param_2,param_3);
      return 1;
    }
    iVar2 = FUN_8006a1e8(*param_1,0);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
  return 0;
}


/* 0x8001479c */

undefined4 FUN_8001479c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8006a3c4(*param_1);
    uVar2 = 0;
    if (param_2 < iVar1) {
      uVar2 = FUN_8006a3d8(*param_1,param_2);
    }
  }
  return uVar2;
}


/* 0x80014810 */

void FUN_80014810(void)

{
  (*(code *)PTR_FUN_806c2f08)();
  return;
}


/* 0x80014838 */

void FUN_80014838(void)

{
  (*(code *)PTR_FUN_806c2f10)();
  return;
}


/* 0x80014860 */

void FUN_80014860(void)

{
  (*(code *)PTR_FUN_806c2f1c)();
  return;
}


/* 0x80014c68 */

undefined1 * FUN_80014c68(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  if (param_1 < 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    DAT_806c2f00 = 0;
    if (DAT_806c2f28 != (code *)0x0) {
      DAT_806c2f04 = 0;
      (*DAT_806c2f28)(0,param_1,param_2,param_3,0);
    }
    puVar1 = (undefined1 *)(*(code *)PTR_FUN_806c2f20)(param_1,param_2,param_3);
    if (DAT_806c2f28 != (code *)0x0) {
      (*DAT_806c2f28)(puVar1,param_1,param_2,param_3,1);
    }
    if (puVar1 != (undefined1 *)0x0 && 0x800 < param_1) {
      *puVar1 = DAT_806c2f50;
    }
  }
  return puVar1;
}


/* 0x80014d58 */

void FUN_80014d58(undefined4 param_1)

{
  if (DAT_806c2f30 != (code *)0x0) {
    (*DAT_806c2f30)(param_1,0);
  }
  (*(code *)PTR_FUN_806c2f24)(param_1);
  if (DAT_806c2f30 != (code *)0x0) {
    (*DAT_806c2f30)(0,1);
  }
  return;
}


/* 0x80014db8 */

undefined1 * FUN_80014db8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;

  if (param_1 < 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    DAT_806c2f00 = 0;
    if (DAT_806c2f28 != (code *)0x0) {
      DAT_806c2f04 = 0;
      (*DAT_806c2f28)(0,param_1,param_2,param_3,0);
    }
    puVar1 = (undefined1 *)(*(code *)PTR_FUN_806c2f0c)(param_1,param_2,param_3);
    if (DAT_806c2f28 != (code *)0x0) {
      (*DAT_806c2f28)(puVar1,param_1,param_2,param_3,1);
    }
    if (puVar1 != (undefined1 *)0x0 && 0x800 < param_1) {
      *puVar1 = DAT_806c2f50;
    }
  }
  return puVar1;
}


/* 0x80014ea8 */

undefined4 FUN_80014ea8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = FUN_80014db8(param_2,param_3,param_4);
  }
  else {
    uVar1 = 0;
    if (-1 < param_2) {
      if (DAT_806c2f2c != (code *)0x0) {
        (*DAT_806c2f2c)(param_1,0,param_2,param_3,param_4,0);
      }
      uVar1 = (*(code *)PTR_FUN_806c2f14)(param_1,param_2,param_3,param_4);
      if (DAT_806c2f2c != (code *)0x0) {
        (*DAT_806c2f2c)(param_1,uVar1,param_2,param_3,param_4,1);
      }
    }
  }
  return uVar1;
}


/* 0x80014f94 */

int FUN_80014f94(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = FUN_80014db8(param_3,param_4,param_5);
  }
  else {
    iVar1 = 0;
    if (-1 < param_3) {
      if (DAT_806c2f2c != (code *)0x0) {
        (*DAT_806c2f2c)(param_1,0,param_3,param_4,param_5,0);
      }
      iVar1 = (*(code *)PTR_FUN_806c2f0c)(param_3,param_4,param_5);
      if (iVar1 != 0) {
        FUN_805e4eb0(iVar1,param_1,param_2);
      }
      FUN_800151c0(param_1,param_2);
      (*(code *)PTR_FUN_806c2f18)(param_1);
      if (DAT_806c2f2c != (code *)0x0) {
        (*DAT_806c2f2c)(param_1,iVar1,param_3,param_4,param_5,1);
      }
    }
  }
  return iVar1;
}


/* 0x800150b8 */

void FUN_800150b8(undefined4 param_1)

{
  if (DAT_806c2f30 != (code *)0x0) {
    (*DAT_806c2f30)(param_1,0);
  }
  (*(code *)PTR_FUN_806c2f18)(param_1);
  if (DAT_806c2f30 != (code *)0x0) {
    (*DAT_806c2f30)(0,1);
  }
  return;
}


/* 0x80015118 */

void FUN_80015118(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    FUN_800150b8();
  }
  FUN_80014db8(param_2,s_mem_c_806c2f3c,0x1ab);
  return;
}


/* 0x8001515c */

void FUN_8001515c(void)

{
  if (DAT_806c2f34 != (code *)0x0) {
    (*DAT_806c2f34)();
  }
  return;
}


/* 0x80015188 */

undefined4 FUN_80015188(void)

{
  undefined4 uVar1;

  if (DAT_806c2f38 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_806c2f38)();
  }
  return uVar1;
}


/* 0x800151c0 */

void FUN_800151c0(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;

  iVar2 = param_2 + -1;
  pcVar1 = param_1;
  if (param_2 != 0) {
    do {
      iVar2 = iVar2 + -1;
      *pcVar1 = DAT_806c2f50;
      DAT_806c2f50 = DAT_806c2f50 + '\x11' + ((byte)(pcVar1 + 1) & 0xf);
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != -1);
  }
  iVar2 = FUN_805e4d90(param_1,DAT_806c2f50);
  if (iVar2 != 0) {
    DAT_806c2f50 = DAT_806c2f50 + '?';
  }
  return;
}


/* 0x80015250 */

void FUN_80015250(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  if (*(int *)(param_1 + 0x14) < 1) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_80015250(*(undefined4 *)(param_1 + 0x10));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x800152ac */

uint FUN_800152ac(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = DAT_806c2f60;
  FUN_80013670(9,0x14,s_mem_dbg_c_806c2f7c,0xa1);
  if (param_1 == 1) {
    DAT_806c2f60 = 3;
    DAT_806c2f74 = 0;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      DAT_806c2f60 = 0;
      DAT_806c2f74 = 0;
    }
  }
  else if (param_1 == 2) {
    if ((((DAT_806c2f60 & 1) != 0) && (iVar2 = DAT_806c2f74 + -1, DAT_806c2f74 != 0)) &&
       (DAT_806c2f74 = iVar2, iVar2 == 0)) {
      DAT_806c2f60 = DAT_806c2f60 | 2;
      FUN_80013670(10,0x1b,s_mem_dbg_c_806c2fac,0xd4);
    }
  }
  else if ((param_1 == 3) && ((DAT_806c2f60 & 1) != 0)) {
    if ((DAT_806c2f74 == 0) || (iVar2 = FUN_80013634(10,0x14), DAT_806c2f78 != iVar2)) {
      FUN_80013670(10,0x14,s_mem_dbg_c_806c2f88,0xbd);
      FUN_80013670(9,0x1b,s_mem_dbg_c_806c2f94,0xc3);
      FUN_80013670(9,0x14,s_mem_dbg_c_806c2fa0,0xc4);
      DAT_806c2f60 = DAT_806c2f60 & 0xfffffffd;
      DAT_806c2f78 = FUN_80013634();
    }
    DAT_806c2f74 = DAT_806c2f74 + 1;
  }
  FUN_80013670(10,0x14,s_mem_dbg_c_806c2fb8,0xdd);
  return uVar1;
}


/* 0x8001549c */

undefined4 FUN_8001549c(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((DAT_806c2f60 & 1) != 0) {
    FUN_80013670(5,0x14,s_mem_dbg_c_806c2fc4,0xe7);
    if (((DAT_806c2f60 & 2) != 0) || (iVar1 = FUN_80013634(), DAT_806c2f78 != iVar1)) {
      uVar2 = 1;
    }
    FUN_80013670(6,0x14,s_mem_dbg_c_806c2fd0,0xec);
  }
  return uVar2;
}


/* 0x80015618 */

int FUN_80015618(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28 [6];

  iVar3 = 0;
  if (DAT_806c2f6c != 0) {
    local_28[0] = FUN_80013634();
    iVar3 = FUN_80052750(DAT_806c2f6c,local_28);
    iVar1 = DAT_806c2f6c;
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = *(int *)(iVar3 + 0x10);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
      FUN_8005261c(iVar1,iVar2);
    }
    *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
    if (0 < *(int *)(iVar3 + 0x14)) {
      return iVar3;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
    }
    FUN_800150b8(iVar3);
  }
  return iVar3;
}


/* 0x800156e4 */

undefined4 FUN_800156e4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  iVar1 = FUN_8001549c();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_800152ac(3);
  puVar2 = (undefined4 *)FUN_80014db8(0x18,s_mem_dbg_c_806c2fdc,0x14e);
  if (puVar2 != (undefined4 *)0x0) {
    if ((DAT_806c2f6c == 0) &&
       (DAT_806c2f6c = FUN_80052440(&LAB_800155c8,&LAB_800155b4), DAT_806c2f6c == 0)) {
      FUN_800150b8(puVar2);
    }
    else {
      uVar3 = FUN_80013634();
      iVar1 = DAT_806c2f6c;
      *puVar2 = uVar3;
      puVar2[1] = param_2;
      puVar2[2] = param_3;
      puVar2[3] = param_1;
      puVar2[5] = 1;
      puVar2[4] = 0;
      iVar1 = FUN_8005261c(iVar1,puVar2);
      if (iVar1 != 0) {
        puVar2[4] = iVar1;
      }
    }
  }
  FUN_800152ac(2);
  return 0;
}


/* 0x800157f0 */

bool FUN_800157f0(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_8001549c();
  bVar2 = false;
  if (iVar1 != 0) {
    FUN_800152ac(3);
    iVar1 = FUN_80015618();
    bVar2 = iVar1 != 0;
    FUN_800152ac(2);
  }
  return bVar2;
}


/* 0x80015840 */

int FUN_80015840(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8001549c();
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_800152ac(3);
    iVar2 = 0;
    while (iVar1 = FUN_80015618(), iVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    FUN_800152ac(2);
  }
  return iVar2;
}


/* 0x8001589c */

void FUN_8001589c(int *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_30 [6];

  if ((param_5 & 0x7f) == 0) {
    return;
  }
  if ((param_5 & 0x7f) != 1) {
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = FUN_8001549c();
  if (iVar1 == 0) {
    return;
  }
  FUN_800152ac(3);
  piVar2 = (int *)FUN_80014db8(0x20,s_mem_dbg_c_806c2fec,0x1a9);
  if (piVar2 != (int *)0x0) {
    if ((DAT_806c2f68 == 0) &&
       (DAT_806c2f68 = FUN_80052440(&LAB_80015564,&LAB_80015554), DAT_806c2f68 == 0)) {
      FUN_800150b8(param_1);
      param_1 = piVar2;
    }
    else {
      uVar3 = DAT_806c2f70;
      *piVar2 = (int)param_1;
      piVar2[2] = param_3;
      piVar2[3] = param_4;
      piVar2[1] = param_2;
      if ((uVar3 & 2) == 0) {
        piVar2[4] = 0;
      }
      else {
        iVar1 = FUN_80013634();
        piVar2[4] = iVar1;
      }
      if (DAT_806c2f64 == DAT_806c2fe8) {
        piVar2[5] = DAT_806c2f64;
      }
      uVar3 = DAT_806c2f70 & 1;
      iVar1 = DAT_806c2f64 + 1;
      piVar2[5] = DAT_806c2f64;
      DAT_806c2f64 = iVar1;
      if (uVar3 == 0) {
        piVar2[6] = 0;
      }
      else {
        iVar1 = FUN_805e6fe0(0);
        piVar2[6] = iVar1;
      }
      local_30[0] = FUN_80013634();
      iVar1 = DAT_806c2f6c;
      piVar2[7] = 0;
      if ((iVar1 != 0) && (iVar1 = FUN_80052840(iVar1,local_30), iVar1 != 0)) {
        piVar2[7] = iVar1;
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      param_1 = (int *)FUN_8005261c(DAT_806c2f68,piVar2);
      if (param_1 == (int *)0x0) goto LAB_80015a8c;
      if (param_1[7] != 0) {
        *(int *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) + -1;
      }
    }
  }
  FUN_800150b8(param_1);
LAB_80015a8c:
  FUN_800152ac(2);
  return;
}


/* 0x80015ab8 */

void FUN_80015ab8(int param_1,int param_2)

{
  int iVar1;
  int local_28 [8];

  if ((((param_2 == 0) && (param_1 != 0)) && (iVar1 = FUN_8001549c(), iVar1 != 0)) &&
     (DAT_806c2f68 != 0)) {
    FUN_800152ac(3);
    local_28[0] = param_1;
    iVar1 = FUN_80052750(DAT_806c2f68,local_28);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        FUN_80015250(*(undefined4 *)(iVar1 + 0x1c));
      }
      FUN_800150b8(iVar1);
    }
    FUN_800152ac(2);
  }
  return;
}


/* 0x80015b58 */

void FUN_80015b58(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_30 [8];

  if (((param_6 != 0) && (param_6 == 1)) && (param_2 != 0)) {
    if (param_1 == 0) {
      FUN_8001589c(param_2,param_3,param_4,param_5,0x81);
    }
    else {
      iVar2 = FUN_8001549c(param_1,param_2,param_4);
      if (iVar2 != 0) {
        FUN_800152ac(3);
        local_30[0] = param_1;
        piVar3 = (int *)FUN_80052750(DAT_806c2f68,local_30);
        uVar1 = DAT_806c2f68;
        if (piVar3 != (int *)0x0) {
          *piVar3 = param_2;
          piVar3[1] = param_3;
          FUN_8005261c(uVar1);
        }
        FUN_800152ac(2);
      }
    }
  }
  return;
}


/* 0x80015c2c */

void FUN_80015c2c(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 auStack_420 [1024];

  puVar6 = auStack_420;
  if (*param_1 != *param_2) {
    if ((DAT_806c2f70 & 1) != 0) {
      puVar1 = (undefined4 *)FUN_805e5f20(param_1 + 6);
      FUN_805f2cf0(puVar6,s___02d__02d__02d__806c2ff8,puVar1[2],puVar1[1],*puVar1);
      iVar2 = FUN_805e5490(puVar6);
      puVar6 = puVar6 + iVar2;
    }
    iVar2 = param_1[3];
    FUN_805f2cf0(puVar6,s__5lu_file__s__line__d__806c300c,param_1[5],param_1[2],iVar2);
    iVar3 = FUN_805e5490(puVar6);
    puVar6 = puVar6 + iVar3;
    if ((DAT_806c2f70 & 2) != 0) {
      FUN_805f2cf0(puVar6,s_thread__lu__806c3024,param_1[4]);
      iVar3 = FUN_805e5490(puVar6);
      puVar6 = puVar6 + iVar3;
    }
    FUN_805f2cf0(puVar6,s_number__d__address__08lX_806c3034,param_1[1],*param_1,iVar2);
    FUN_805e5490(puVar6);
    FUN_80028ed8(*param_2,auStack_420);
    param_2[1] = param_2[1] + 1;
    param_2[2] = param_2[2] + param_1[1];
    piVar7 = (int *)param_1[7];
    if (piVar7 != (int *)0x0) {
      iVar3 = *piVar7;
      iVar2 = 1;
      do {
        FUN_805e5050(auStack_420,0x3e,iVar2);
        FUN_805f2cf0(auStack_420 + iVar2,s_thread__lu__file__s__line__d__in_806c3050,*piVar7,
                     piVar7[1],piVar7[2]);
        iVar4 = FUN_805e5490(auStack_420);
        iVar5 = FUN_805e5490(piVar7[3]);
        if (0x7d - iVar4 < iVar5) {
          iVar5 = 0x7d;
          FUN_805e4eb0(auStack_420 + iVar4,piVar7[3]);
        }
        else {
          FUN_805e52d0(auStack_420 + iVar4,piVar7[3]);
          iVar5 = FUN_805e5490(auStack_420);
        }
        FUN_805f2cf0(auStack_420 + iVar5,&DAT_806c3078);
        FUN_80028ed8(*param_2,auStack_420);
        piVar7 = (int *)piVar7[4];
      } while ((piVar7 != (int *)0x0) && (iVar2 = iVar2 + 1, *piVar7 == iVar3));
    }
  }
  return;
}


/* 0x80015e50 */

void FUN_80015e50(void)

{
  FUN_80015c2c();
  return;
}


/* 0x80015e70 */

void FUN_80015e70(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;

  if ((DAT_806c2f68 != 0) || (DAT_806c2f6c != 0)) {
    FUN_800152ac(3);
    local_10 = 0;
    local_14 = 0;
    local_18 = param_1;
    if (DAT_806c2f68 != 0) {
      FUN_800529ac(DAT_806c2f68,FUN_80015e50,&local_18);
    }
    if (local_14 == 0) {
      FUN_80013670(9,0x14,s_mem_dbg_c_806c309c,0x2cd);
      uVar1 = DAT_806c2f60;
      DAT_806c2f60 = 0;
      if (DAT_806c2f68 != 0) {
        FUN_80052580();
        DAT_806c2f68 = 0;
      }
      if ((DAT_806c2f6c != 0) && (iVar2 = FUN_80052e64(), iVar2 == 0)) {
        FUN_80052580(DAT_806c2f6c);
        DAT_806c2f6c = 0;
      }
      DAT_806c2f60 = uVar1;
      FUN_80013670(10,0x14,s_mem_dbg_c_806c30a8,0x2e3);
    }
    else {
      FUN_8002ce54(param_1,s__ld_bytes_leaked_in__d_chunks_806c307c,local_10);
    }
    FUN_800152ac(2);
  }
  return;
}


/* 0x80015fac */

void FUN_80015fac(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_806c2f68 != 0) {
    FUN_800152ac(3);
    uVar1 = FUN_800298b8();
    iVar2 = FUN_80028ab0(uVar1);
    FUN_800152ac(2);
    if (iVar2 != 0) {
      FUN_80029194(iVar2,0x6a,0,param_1);
      FUN_80015e70(iVar2);
      FUN_80028be0(iVar2);
    }
  }
  return;
}


/* 0x80016030 */

void FUN_80016030(undefined4 *param_1,undefined4 *param_2)

{
  (*(code *)*param_2)(param_1[5],param_1[2],param_1[3],param_1[1],*param_1);
  return;
}


/* 0x80016070 */

void FUN_80016070(void)

{
  FUN_80016030();
  return;
}


/* 0x80016090 */

void FUN_80016090(undefined4 param_1)

{
  undefined4 local_res0 [4];

  if (DAT_806c2f68 != 0) {
    local_res0[0] = param_1;
    FUN_80013670(9,0x1b,s_mem_dbg_c_806c30b4,0x30d);
    FUN_800529ac(DAT_806c2f68,FUN_80016070,local_res0);
    FUN_80013670(10,0x1b,s_mem_dbg_c_806c30c0,0x30f);
  }
  return;
}


/* 0x80016120 */

undefined4 FUN_80016120(undefined4 param_1,undefined4 param_2)

{
  FUN_805e5c00();
  return param_2;
}


/* 0x80016150 */

void FUN_80016150(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;

  if (DAT_806c30e0 == 0) {
    iVar4 = 0;
    puVar3 = (undefined4 *)&DAT_80923b38;
    piVar2 = (int *)&DAT_80923ab0;
    do {
      iVar1 = FUN_80611ff8(0xd);
      *piVar2 = iVar1;
      if (*piVar2 == 0) {
        FUN_800edcbc(s_NIS_vxThreads_c_806c30e4,0x37,0x102,PTR_s_internal_error_8072c904);
      }
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar4 < 0x21);
    FUN_800135f4(FUN_800161f8);
  }
  return;
}


/* 0x800161f8 */

int FUN_800161f8(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 & 1) == 0) {
    FUN_80621a38(*(undefined4 *)(&DAT_80923ab0 + param_2 * 4));
    piVar2 = (int *)(&DAT_80923b38 + param_2 * 4);
    iVar1 = *piVar2 + -1;
  }
  else {
    FUN_80621c94(*(undefined4 *)(&DAT_80923ab0 + param_2 * 4),0xffffffff);
    piVar2 = (int *)(&DAT_80923b38 + param_2 * 4);
    iVar1 = *piVar2 + 1;
  }
  *piVar2 = iVar1;
  return *piVar2;
}


/* 0x80016290 */

void FUN_80016290(void)

{
  FUN_8001d124();
  return;
}


/* 0x800162b0 */

void FUN_800162b0(void)

{
  FUN_8001d358();
  return;
}


/* 0x800162d0 */

void FUN_800162d0(void)

{
  FUN_8001d1a4();
  return;
}


/* 0x800162f0 */

void FUN_800162f0(void)

{
  FUN_8001d124();
  return;
}


/* 0x80016310 */

void FUN_80016310(void)

{
  FUN_8001d358();
  return;
}


/* 0x80016330 */

int FUN_80016330(int *param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined1 uVar9;
  undefined1 uVar8;
  int iVar10;

  iVar7 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if ((param_1 == (int *)0x0) || (param_1[2] == 0)) {
    return 0;
  }
  uVar2 = param_1[1] & 0x100;
  if (*param_1 == 0) {
    iVar10 = 1;
  }
  else {
    pbVar3 = (byte *)param_1[2];
    iVar10 = *param_1;
    bVar1 = *pbVar3;
    uVar2 = uVar2 & -(uint)(iVar10 != 1 || bVar1 != 0);
    if (uVar2 == 0 && 0x7f < bVar1) {
      iVar7 = 1;
    }
    else if (uVar2 != 0) {
      if (bVar1 < 0x81) {
        if ((bVar1 != 0x80) || (iVar4 = 1, *param_1 < 2)) goto LAB_8001642c;
        do {
          pbVar3 = pbVar3 + 1;
          if (*pbVar3 != 0) goto LAB_800163e0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *param_1);
      }
      else {
LAB_800163e0:
        iVar7 = 1;
        uVar9 = 0xff;
      }
    }
    uVar8 = uVar9;
    iVar10 = iVar10 + iVar7;
  }
LAB_8001642c:
  if (param_2 != (int *)0x0) {
    puVar5 = (undefined1 *)*param_2;
    if (iVar7 != 0) {
      *puVar5 = uVar8;
      puVar5 = puVar5 + 1;
    }
    if (*param_1 == 0) {
      *puVar5 = 0;
    }
    else if (uVar2 == 0) {
      FUN_805e4eb0(puVar5,param_1[2],*param_1);
    }
    else {
      pbVar3 = (byte *)(param_1[2] + *param_1 + -1);
      bVar1 = *(byte *)(param_1[2] + *param_1 + -1);
      pbVar6 = puVar5 + *param_1 + -1;
      for (iVar7 = *param_1; (bVar1 == 0 && (1 < iVar7)); iVar7 = iVar7 + -1) {
        pbVar3 = pbVar3 + -1;
        *pbVar6 = 0;
        bVar1 = *pbVar3;
        pbVar6 = pbVar6 + -1;
      }
      bVar1 = ~*pbVar3 + 1;
      while( true ) {
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar3 + -1;
        *pbVar6 = bVar1;
        pbVar6 = pbVar6 + -1;
        if (iVar7 < 1) break;
        bVar1 = ~*pbVar3;
      }
    }
    *param_2 = *param_2 + iVar10;
  }
  return iVar10;
}


/* 0x80016528 */

int * FUN_80016528(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    piVar2 = (int *)FUN_8001d2c0(2);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2[1] = 2;
  }
  else {
    piVar2 = (int *)*param_1;
  }
  pbVar7 = (byte *)*param_2;
  puVar3 = (undefined1 *)FUN_80014db8(param_3 + 1,s_a_int_c_806c3100,0xb4);
  pbVar8 = pbVar7 + param_3;
  if (puVar3 == (undefined1 *)0x0) {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    if ((param_1 == (int *)0x0) || ((int *)*param_1 != piVar2)) {
      FUN_8001d310(piVar2);
      return (int *)0x0;
    }
    return (int *)0x0;
  }
  if (param_3 == 0) {
    piVar2[1] = 2;
  }
  else if ((*pbVar7 & 0x80) == 0) {
    piVar2[1] = 2;
    if ((*pbVar7 == 0) && (param_3 != 1)) {
      pbVar7 = pbVar7 + 1;
      param_3 = param_3 + -1;
    }
    FUN_805e4eb0(puVar3,pbVar7,param_3);
  }
  else {
    piVar2[1] = 0x102;
    iVar4 = param_3 + -1;
    if (*pbVar7 == 0xff) {
      iVar4 = param_3 + -1;
      if (param_3 != 1) {
        pbVar7 = pbVar7 + 1;
        iVar4 = param_3 + -2;
        param_3 = param_3 + -1;
      }
    }
    pbVar7 = pbVar7 + iVar4;
    pbVar6 = puVar3 + iVar4;
    bVar1 = *pbVar7;
    iVar4 = param_3;
    while (bVar1 == 0) {
      pbVar7 = pbVar7 + -1;
      if (iVar4 == 0) goto LAB_8001663c;
      *pbVar6 = 0;
      pbVar6 = pbVar6 + -1;
      iVar4 = iVar4 + -1;
      bVar1 = *pbVar7;
    }
    if (iVar4 == 0) {
LAB_8001663c:
      puVar5 = puVar3 + param_3;
      param_3 = param_3 + 1;
      *puVar3 = 1;
      *puVar5 = 0;
    }
    else {
      *pbVar6 = ~*pbVar7 + 1;
      while (iVar4 = iVar4 + -1, 0 < iVar4) {
        pbVar7 = pbVar7 + -1;
        pbVar6 = pbVar6 + -1;
        *pbVar6 = ~*pbVar7;
      }
    }
  }
  if (piVar2[2] != 0) {
    FUN_800150b8(piVar2[2]);
  }
  piVar2[2] = (int)puVar3;
  *piVar2 = param_3;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)piVar2;
  }
  *param_2 = pbVar8;
  return piVar2;
}


/* 0x8001675c */

int * FUN_8001675c(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char *local_28;
  int local_24;
  int local_20;
  undefined1 auStack_1c [4];

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    piVar1 = (int *)FUN_8001d2c0(2);
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar1[1] = 2;
  }
  else {
    piVar1 = (int *)*param_1;
  }
  local_28 = (char *)*param_2;
  uVar2 = FUN_8001cb70(&local_28,&local_24,&local_20,auStack_1c,param_3);
  if ((((uVar2 & 0x80) == 0) && (local_20 == 2)) &&
     (iVar3 = FUN_80014db8(local_24 + 1,s_a_int_c_806c3108,0x11d), iVar3 != 0)) {
    piVar1[1] = 2;
    if (local_24 != 0) {
      if ((*local_28 == '\0') && (local_24 != 1)) {
        local_24 = local_24 + -1;
        local_28 = local_28 + 1;
      }
      FUN_805e4eb0(iVar3,local_28,local_24);
      local_28 = local_28 + local_24;
    }
    if (piVar1[2] != 0) {
      FUN_800150b8(piVar1[2]);
    }
    piVar1[2] = iVar3;
    *piVar1 = local_24;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)piVar1;
    }
    *param_2 = local_28;
    return piVar1;
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  if ((param_1 == (int *)0x0) || ((int *)*param_1 != piVar1)) {
    FUN_8001d310(piVar1);
    return (int *)0x0;
  }
  return (int *)0x0;
}


/* 0x800168f0 */

undefined4 FUN_800168f0(uint *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 local_18 [8];

  param_1[1] = 2;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      FUN_800150b8(param_1[2]);
    }
    uVar2 = FUN_80014db8(5,s_a_int_c_806c3110,0x147);
    param_1[2] = uVar2;
    if (param_1[2] != 0) {
      FUN_805e5050(param_1[2],0,5);
    }
  }
  if (param_1[2] == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 < 0) {
      param_2 = -param_2;
      param_1[1] = 0x102;
    }
    puVar6 = local_18;
    uVar2 = 0;
    do {
      uVar5 = uVar2;
      if (param_2 == 0) {
        uVar5 = uVar5 - 1;
        break;
      }
      *puVar6 = (char)param_2;
      param_2 = param_2 >> 8;
      puVar6 = puVar6 + 1;
      uVar2 = uVar5 + 1;
    } while (uVar5 + 1 < 4);
    uVar2 = 0;
    if (-1 < (int)uVar5) {
      puVar6 = local_18 + uVar5;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + -1;
        uVar5 = uVar5 - 1;
        puVar4 = (undefined1 *)(param_1[2] + uVar2);
        uVar2 = uVar2 + 1;
        *puVar4 = uVar1;
      } while (-1 < (int)uVar5);
    }
    *param_1 = uVar2;
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x80016a10 */

uint FUN_80016a10(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;

  bVar2 = false;
  uVar5 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[1] == 0x102) {
      bVar2 = true;
    }
    else if (param_1[1] != 2) {
      return 0xffffffff;
    }
    if (4 < *param_1) {
      return 0xffffffff;
    }
    if (param_1[2] != 0) {
      iVar3 = 0;
      if (0 < (int)*param_1) {
        pbVar4 = (byte *)param_1[2];
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + 1;
          uVar5 = (uint)bVar1 | uVar5 << 8;
        } while (iVar3 < (int)*param_1);
      }
      if (bVar2) {
        uVar5 = -uVar5;
      }
      return uVar5;
    }
  }
  return 0;
}


/* 0x80016ab0 */

int * FUN_80016ab0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == (int *)0x0) {
    piVar1 = (int *)FUN_8001d2c0(2);
  }
  else {
    piVar1 = param_2;
  }
  if (piVar1 == (int *)0x0) {
LAB_80016bb4:
    piVar3 = (int *)0x0;
    if (piVar1 != param_2) {
      FUN_8001d310(piVar1);
      piVar3 = (int *)0x0;
    }
  }
  else {
    iVar2 = 2;
    if ((((param_1[3] != 0) && (iVar2 = 2, param_1[1] != 0)) && (iVar2 = 0x102, param_1[1] == 1)) &&
       (iVar2 = 0x102, *(int *)*param_1 == 0)) {
      iVar2 = 2;
    }
    piVar1[1] = iVar2;
    iVar2 = FUN_800362ec(param_1);
    iVar4 = 0;
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        iVar2 = iVar2 + 7;
      }
      iVar4 = (iVar2 >> 3) + 1;
    }
    if (*piVar1 < iVar4 + 4) {
      iVar2 = FUN_80014ea8(piVar1[2],iVar4 + 4,s_a_int_c_806c3118,0x195);
      if (iVar2 == 0) goto LAB_80016bb4;
      piVar1[2] = iVar2;
    }
    iVar2 = FUN_80036d20(param_1,piVar1[2]);
    *piVar1 = iVar2;
    piVar3 = piVar1;
    if (*piVar1 == 0) {
      *(undefined1 *)piVar1[2] = 0;
      *piVar1 = 1;
    }
  }
  return piVar3;
}


/* 0x80016be4 */

int FUN_80016be4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80036b50(param_1[2],*param_1,param_2);
  if ((iVar1 != 0) && (param_1[1] == 0x102)) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return iVar1;
}


/* 0x80016c50 */

undefined4 FUN_80016c50(int param_1,int *param_2)

{
  undefined4 uVar1;
  int local_18 [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8001cf44(0,*(undefined4 *)(param_1 + 0xc),6);
    if (param_2 != (int *)0x0) {
      local_18[0] = *param_2;
      FUN_8001cda0(local_18,0,*(undefined4 *)(param_1 + 0xc),6,0);
      FUN_805e4eb0(local_18[0],*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
      *param_2 = local_18[0] + *(int *)(param_1 + 0xc);
    }
  }
  return uVar1;
}


/* 0x80016d0c */

int FUN_80016d0c(int param_1,int param_2,byte *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte abStack_31 [25];

  iVar11 = 0;
  if (param_4 != 0) {
    if (param_4 == -1) {
      param_4 = FUN_805e5490(param_3);
    }
    if ((*param_3 - 0x30 < 3) && (iVar8 = (*param_3 - 0x30) * 0x28, 0 < param_4 + -1)) {
      uVar4 = (uint)param_3[1];
      param_3 = param_3 + 2;
      param_4 = param_4 + -2;
      if (0 < param_4) {
        do {
          if (uVar4 != 0x2e && uVar4 != 0x20) {
            return 0;
          }
          uVar7 = 0;
          while (0 < param_4) {
            uVar4 = (uint)*param_3;
            param_4 = param_4 + -1;
            param_3 = param_3 + 1;
            if (uVar4 == 0x20 || uVar4 == 0x2e) break;
            if (9 < uVar4 - 0x30) {
              return 0;
            }
            uVar7 = uVar7 * 10 + -0x30 + uVar4;
          }
          bVar3 = (byte)uVar7;
          if (iVar11 == 0) {
            bVar2 = 0x27 < uVar7;
            uVar7 = uVar7 + iVar8;
            if (iVar8 < 2 && bVar2) {
              return 0;
            }
            bVar3 = (byte)uVar7;
          }
          abStack_31[1] = bVar3 & 0x7f;
          uVar7 = uVar7 >> 7;
          iVar9 = 1;
          if (uVar7 != 0) {
            pbVar5 = abStack_31 + 2;
            do {
              *pbVar5 = (byte)uVar7 & 0x7f;
              pbVar5 = pbVar5 + 1;
              uVar7 = uVar7 >> 7;
              iVar9 = iVar9 + 1;
            } while (uVar7 != 0);
          }
          if (param_1 == 0) {
            iVar11 = iVar11 + iVar9;
          }
          else {
            iVar10 = iVar9 + -1;
            if (param_2 < iVar11 + iVar9) {
              return 0;
            }
            pbVar5 = abStack_31 + iVar9;
            if (0 < iVar10) {
              pbVar6 = (byte *)(iVar11 + param_1);
              do {
                iVar11 = iVar11 + 1;
                bVar1 = *pbVar5;
                pbVar5 = pbVar5 + -1;
                iVar10 = iVar10 + -1;
                *pbVar6 = bVar1 | 0x80;
                pbVar6 = pbVar6 + 1;
              } while (0 < iVar10);
            }
            pbVar5 = (byte *)(param_1 + iVar11);
            iVar11 = iVar11 + 1;
            *pbVar5 = bVar3 & 0x7f;
          }
        } while (0 < param_4);
      }
      return iVar11;
    }
  }
  return 0;
}


/* 0x80016ee4 */

void FUN_80016ee4(void)

{
  FUN_80057ffc();
  return;
}


/* 0x80016f04 */

uint FUN_80016f04(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_60 [80];

  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    uVar1 = FUN_80028dd0(param_1,&DAT_806c3120,4);
  }
  else {
    uVar1 = FUN_80016ee4(auStack_60,0x50);
    if (0x50 < uVar1) {
      uVar1 = 0x50;
    }
    FUN_80028dd0(param_1,auStack_60,uVar1);
  }
  return uVar1;
}


/* 0x80016f8c */

/* WARNING: Removing unreachable block (ram,0x80017014) */
/* WARNING: Removing unreachable block (ram,0x8001701c) */
/* WARNING: Removing unreachable block (ram,0x80017028) */

int FUN_80016f8c(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 auStack_14 [4];

  local_20 = *param_2;
  uVar1 = FUN_8001cb70(&local_20,&local_1c,&local_18,auStack_14,param_3);
  if (((uVar1 & 0x80) == 0) && (local_18 == 6)) {
    iVar2 = FUN_80017050(param_1,&local_20,local_1c);
    if (iVar2 != 0) {
      *param_2 = local_20;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80017050 */

undefined4 * FUN_80017050(int *param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  if ((0x7ffffffe < param_3 - 1U || param_2 == (int *)0x0) ||
     (pcVar3 = (char *)*param_2, pcVar3 == (char *)0x0)) {
    return (undefined4 *)0x0;
  }
  if ((pcVar3[param_3 + -1] & 0x80U) != 0) {
    return (undefined4 *)0x0;
  }
  iVar2 = 0;
  if (0 < param_3) {
    do {
      if (*pcVar3 == -0x80) {
        if (iVar2 == 0) {
          return (undefined4 *)0x0;
        }
        if ((pcVar3[-1] & 0x80U) == 0) {
          return (undefined4 *)0x0;
        }
      }
      iVar2 = iVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (iVar2 < param_3);
  }
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || ((*(uint *)(*param_1 + 0x14) & 1) == 0)) {
    puVar1 = (undefined4 *)FUN_80017230();
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  iVar4 = *param_2;
  iVar2 = puVar1[4];
  puVar1[4] = 0;
  if ((iVar2 == 0) || ((int)puVar1[3] < param_3)) {
    puVar1[3] = 0;
    if (iVar2 != 0) {
      FUN_800150b8(iVar2);
    }
    iVar2 = FUN_80014db8(param_3,s_a_object_c_806c3128,0x110);
    if (iVar2 == 0) {
      if (puVar1 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      if ((param_1 == (int *)0x0) || ((undefined4 *)*param_1 != puVar1)) {
        FUN_80017288(puVar1);
        return (undefined4 *)0x0;
      }
      return (undefined4 *)0x0;
    }
    puVar1[5] = puVar1[5] | 8;
  }
  FUN_805e4eb0(iVar2,iVar4,param_3);
  puVar1[4] = iVar2;
  puVar1[3] = param_3;
  *puVar1 = 0;
  puVar1[1] = 0;
  if (param_1 != (int *)0x0) {
    *param_1 = (int)puVar1;
  }
  *param_2 = iVar4 + param_3;
  return puVar1;
}


/* 0x80017230 */

undefined4 * FUN_80017230(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x18,s_a_object_c_806c3134,300);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[5] = 1;
  }
  return puVar1;
}


/* 0x80017288 */

void FUN_80017288(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((param_1[5] & 4U) != 0) {
      if (*param_1 != 0) {
        FUN_800150b8(*param_1);
      }
      if (param_1[1] != 0) {
        FUN_800150b8(param_1[1]);
      }
      param_1[1] = 0;
      *param_1 = param_1[1];
    }
    if ((param_1[5] & 8U) != 0) {
      if (param_1[4] != 0) {
        FUN_800150b8(param_1[4]);
      }
      param_1[4] = 0;
      param_1[3] = 0;
    }
    if ((param_1[5] & 1U) != 0) {
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80017344 */

void FUN_80017344(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0xd;
  local_1c = param_5;
  local_20 = param_4;
  local_18 = param_1;
  local_14 = param_3;
  local_10 = param_2;
  FUN_80058940(&local_20);
  return;
}


/* 0x80017390 */

int FUN_80017390(int *param_1)

{
  int iVar1;

  if ((param_1[1] != 0) || (iVar1 = 0, *param_1 == 5)) {
    iVar1 = *param_1;
  }
  return iVar1;
}


/* 0x800173b8 */

void FUN_800173b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_res0 [4];

  local_res0[0] = param_1;
  if (param_1[1] != 0) {
    FUN_8002235c(local_res0,0);
  }
  *local_res0[0] = param_2;
  local_res0[0][1] = param_3;
  return;
}


/* 0x80017410 */

undefined4 FUN_80017410(uint *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 local_18 [8];

  param_1[1] = 10;
  if (*param_1 < 5) {
    if (param_1[2] != 0) {
      FUN_800150b8(param_1[2]);
    }
    uVar2 = FUN_80014db8(5,s_a_enum_c_806c3140,0x4f);
    param_1[2] = uVar2;
    if (param_1[2] != 0) {
      FUN_805e5050(param_1[2],0,5);
    }
  }
  if (param_1[2] == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 < 0) {
      param_2 = -param_2;
      param_1[1] = 0x10a;
    }
    puVar6 = local_18;
    uVar2 = 0;
    do {
      uVar5 = uVar2;
      if (param_2 == 0) {
        uVar5 = uVar5 - 1;
        break;
      }
      *puVar6 = (char)param_2;
      param_2 = param_2 >> 8;
      puVar6 = puVar6 + 1;
      uVar2 = uVar5 + 1;
    } while (uVar5 + 1 < 4);
    uVar2 = 0;
    if (-1 < (int)uVar5) {
      puVar6 = local_18 + uVar5;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + -1;
        uVar5 = uVar5 - 1;
        puVar4 = (undefined1 *)(param_1[2] + uVar2);
        uVar2 = uVar2 + 1;
        *puVar4 = uVar1;
      } while (-1 < (int)uVar5);
    }
    *param_1 = uVar2;
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x80017530 */

uint FUN_80017530(uint *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;

  bVar2 = false;
  uVar5 = 0;
  if (param_1 != (uint *)0x0) {
    if (param_1[1] == 0x10a) {
      bVar2 = true;
    }
    else if (param_1[1] != 10) {
      return 0xffffffff;
    }
    if (4 < *param_1) {
      return 0xffffffff;
    }
    if (param_1[2] != 0) {
      iVar3 = 0;
      if (0 < (int)*param_1) {
        pbVar4 = (byte *)param_1[2];
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar3 = iVar3 + 1;
          uVar5 = (uint)bVar1 | uVar5 << 8;
        } while (iVar3 < (int)*param_1);
      }
      if (bVar2) {
        uVar5 = -uVar5;
      }
      return uVar5;
    }
  }
  return 0;
}


/* 0x800175d0 */

int * FUN_800175d0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (param_2 == (int *)0x0) {
    piVar1 = (int *)FUN_8001d2c0(10);
  }
  else {
    piVar1 = param_2;
  }
  if (piVar1 == (int *)0x0) {
LAB_80017694:
    piVar3 = (int *)0x0;
    if (piVar1 != param_2) {
      FUN_8001d310(piVar1);
      piVar3 = (int *)0x0;
    }
  }
  else {
    iVar2 = 0x10a;
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar2 = 10;
    }
    piVar1[1] = iVar2;
    iVar2 = FUN_800362ec(param_1);
    iVar4 = 0;
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        iVar2 = iVar2 + 7;
      }
      iVar4 = (iVar2 >> 3) + 1;
    }
    if (*piVar1 < iVar4 + 4) {
      iVar2 = FUN_80014ea8(piVar1[2],iVar4 + 4,s_a_enum_c_806c314c,0x9c);
      if (iVar2 == 0) goto LAB_80017694;
      piVar1[2] = iVar2;
    }
    iVar2 = FUN_80036d20(param_1,piVar1[2]);
    *piVar1 = iVar2;
    piVar3 = piVar1;
  }
  return piVar3;
}


/* 0x800176c4 */

int FUN_800176c4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80036b50(param_1[2],*param_1,param_2);
  if ((iVar1 != 0) && (param_1[1] == 0x10a)) {
    *(undefined4 *)(iVar1 + 0xc) = 1;
  }
  return iVar1;
}


/* 0x80017730 */

void FUN_80017730(void)

{
  FUN_8001d1a4();
  return;
}


/* 0x80017750 */

int FUN_80017750(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar8 = *param_1;
    uVar7 = 0;
    if (0 < iVar8) {
      if ((param_1[3] & 8U) == 0) {
        iVar4 = param_1[2];
        iVar3 = iVar8 + iVar4;
        do {
          pcVar1 = (char *)(iVar3 + -1);
          iVar3 = iVar8 + iVar4;
          if (*pcVar1 != '\0') break;
          iVar8 = iVar8 + -1;
          iVar3 = iVar8 + iVar4;
        } while (0 < iVar8);
        bVar2 = *(byte *)(iVar3 + -1);
        uVar7 = 0;
        if (((((bVar2 & 1) == 0) && (uVar7 = 1, (bVar2 & 2) == 0)) && (uVar7 = 2, (bVar2 & 4) == 0))
           && (((uVar7 = 3, (bVar2 & 8) == 0 && (uVar7 = 4, (bVar2 & 0x10) == 0)) &&
               ((uVar7 = 5, (bVar2 & 0x20) == 0 && (uVar7 = 6, (bVar2 & 0x40) == 0)))))) {
          uVar7 = -(uint)(bVar2 >> 7) & 7;
        }
      }
      else {
        uVar7 = param_1[3] & 7;
      }
    }
    iVar3 = iVar8 + 1;
    if (param_2 != (undefined4 *)0x0) {
      puVar5 = (undefined1 *)*param_2;
      *puVar5 = (char)uVar7;
      puVar5 = puVar5 + 1;
      puVar6 = puVar5 + iVar8;
      FUN_805e4eb0(puVar5,param_1[2],iVar8);
      if (0 < iVar8) {
        puVar6[-1] = puVar6[-1] & (byte)(0xff << uVar7);
      }
      *param_2 = puVar6;
    }
  }
  return iVar3;
}


/* 0x800178a0 */

int * FUN_800178a0(int *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;

  piVar3 = (int *)0x0;
  if (param_3 < 1) {
LAB_800179d8:
    piVar1 = (int *)0x0;
    if ((piVar3 != (int *)0x0) &&
       ((param_1 == (int *)0x0 || (piVar1 = (int *)0x0, (int *)*param_1 != piVar3)))) {
      FUN_8001d310(piVar3);
      piVar1 = (int *)0x0;
    }
  }
  else {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      piVar1 = (int *)FUN_8001d2c0(3);
      if (piVar1 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    else {
      piVar1 = (int *)*param_1;
    }
    iVar4 = param_3 + -1;
    uVar2 = (uint)*(byte *)*param_2;
    pbVar6 = (byte *)*param_2 + 1;
    piVar1[3] = piVar1[3] & 0xfffffff0;
    piVar1[3] = piVar1[3] | 8U | uVar2 & 7;
    iVar5 = 0;
    if (1 < param_3) {
      iVar5 = FUN_80014db8(iVar4,s_a_bitstr_c_806c3160,0x92);
      piVar3 = piVar1;
      if (iVar5 == 0) goto LAB_800179d8;
      FUN_805e4eb0(iVar5,pbVar6,iVar4);
      pbVar6 = pbVar6 + iVar4;
      *(byte *)(iVar4 + iVar5 + -1) = *(byte *)(iVar4 + iVar5 + -1) & (byte)(0xff << (uVar2 & 0x1f))
      ;
    }
    *piVar1 = iVar4;
    if (piVar1[2] != 0) {
      FUN_800150b8(piVar1[2]);
    }
    piVar1[2] = iVar5;
    piVar1[1] = 3;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)piVar1;
    }
    *param_2 = pbVar6;
  }
  return piVar1;
}


/* 0x80017a2c */

undefined4 FUN_80017a2c(int *param_1,uint param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 7;
  }
  bVar1 = (byte)(1 << (~param_2 & 7));
  iVar4 = (int)uVar2 >> 3;
  param_1[3] = param_1[3] & 0xfffffff0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar3 = iVar4 + 1;
  if ((*param_1 < iVar3) || (param_1[2] == 0)) {
    if (param_3 == 0) {
      return 1;
    }
    if (param_1[2] == 0) {
      iVar3 = FUN_80014db8(iVar3,s_a_bitstr_c_806c316c,0xc0);
    }
    else {
      iVar3 = FUN_80014f94(param_1[2],*param_1,iVar3,s_a_bitstr_c_806c3178,0xc4);
    }
    if (iVar3 == 0) {
      return 0;
    }
    if (0 < iVar4 - (*param_1 + -1)) {
      FUN_805e5050(iVar3 + *param_1,0,iVar4 - (*param_1 + -1));
    }
    param_1[2] = iVar3;
    *param_1 = iVar4 + 1;
  }
  *(byte *)(param_1[2] + iVar4) = *(byte *)(param_1[2] + iVar4) & ~bVar1 | bVar1 & -(param_3 != 0);
  while ((0 < *param_1 && (*(char *)(*param_1 + param_1[2] + -1) == '\0'))) {
    *param_1 = *param_1 + -1;
  }
  return 1;
}


/* 0x80017bc4 */

bool FUN_80017bc4(int *param_1,uint param_2)

{
  uint uVar1;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 7;
  }
  if (param_1 != (int *)0x0) {
    if (*param_1 < ((int)uVar1 >> 3) + 1) {
      return false;
    }
    if (param_1[2] != 0) {
      return ((uint)*(byte *)(param_1[2] + ((int)uVar1 >> 3)) & 1 << (~param_2 & 7)) != 0;
    }
  }
  return false;
}


/* 0x80017c30 */

int * FUN_80017c30(int *param_1,int *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int local_28;
  int local_24;
  int local_20;
  undefined1 auStack_1c [4];

  piVar4 = (int *)0x0;
  local_28 = *param_2;
  uVar1 = FUN_8001cb70(&local_28,&local_24,&local_20,auStack_1c,param_3);
  if ((((uVar1 & 0x80) == 0) && (local_20 < 0x20)) &&
     (uVar1 = FUN_8001fba0(), (uVar1 & param_4) != 0)) {
    if (local_20 == 3) {
      piVar4 = (int *)FUN_80022c40(param_1,param_2,param_3);
      return piVar4;
    }
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      piVar2 = (int *)FUN_8001d2a0(param_1);
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
    }
    else {
      piVar2 = (int *)*param_1;
    }
    if (local_24 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_80014db8(local_24 + 1,s_a_bytes_c_806c3190,0x67);
      piVar4 = piVar2;
      if (iVar3 == 0) goto LAB_80017da8;
      FUN_805e4eb0(iVar3,local_28,local_24);
      *(undefined1 *)(iVar3 + local_24) = 0;
      local_28 = local_28 + local_24;
    }
    if (piVar2[2] != 0) {
      FUN_800150b8(piVar2[2]);
    }
    *piVar2 = local_24;
    piVar2[2] = iVar3;
    piVar2[1] = local_20;
    if (param_1 != (int *)0x0) {
      *param_1 = (int)piVar2;
    }
    *param_2 = local_28;
  }
  else {
LAB_80017da8:
    piVar2 = (int *)0x0;
    if ((piVar4 != (int *)0x0) &&
       ((param_1 == (int *)0x0 || (piVar2 = (int *)0x0, (int *)*param_1 != piVar4)))) {
      FUN_8001d310(piVar4);
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}


/* 0x80017df4 */

undefined4 FUN_80017df4(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_28 [2];

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else if (param_3 == 3) {
    uVar1 = FUN_80022c68(param_1,param_2);
  }
  else {
    iVar2 = *param_1;
    uVar1 = FUN_8001cf44(0,iVar2,param_3);
    if (param_2 != (int *)0x0) {
      local_28[0] = *param_2;
      FUN_8001cda0(local_28,param_3 - 0x10U < 2,iVar2,param_3,param_4);
      FUN_805e4eb0(local_28[0],param_1[2],*param_1);
      *param_2 = local_28[0] + *param_1;
    }
  }
  return uVar1;
}


/* 0x80017ee0 */

int * FUN_80017ee0(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_60;
  int local_5c;
  int local_58;
  undefined1 auStack_54 [4];
  int local_50 [3];
  uint local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int *local_2c;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    piVar1 = (int *)FUN_8001d2a0();
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar1 = (int *)*param_1;
  }
  local_60 = *param_2;
  uVar2 = FUN_8001cb70(&local_60,&local_5c,&local_58,auStack_54,param_3);
  if (((uVar2 & 0x80) == 0) && (local_58 == param_4)) {
    if ((uVar2 & 0x20) == 0) {
      if (local_5c == 0) {
        iVar3 = 0;
        if (piVar1[2] != 0) {
          FUN_800150b8(piVar1[2]);
        }
      }
      else {
        if ((*piVar1 < local_5c) || (piVar1[2] == 0)) {
          if (piVar1[2] != 0) {
            FUN_800150b8(piVar1[2]);
          }
          iVar3 = FUN_80014db8(local_5c + 1,s_a_bytes_c_806c319c,0xd3);
          if (iVar3 == 0) goto LAB_800180c0;
        }
        else {
          iVar3 = piVar1[2];
        }
        FUN_805e4eb0(iVar3,local_60,local_5c);
        *(undefined1 *)(iVar3 + local_5c) = 0;
        local_60 = local_60 + local_5c;
      }
      *piVar1 = local_5c;
      piVar1[2] = iVar3;
      piVar1[1] = param_4;
    }
    else {
      local_3c = param_5;
      local_50[0] = local_60;
      local_38 = local_5c;
      if (param_3 == 0) {
        local_34 = 0;
      }
      else {
        local_34 = local_60 + param_3;
      }
      local_44 = uVar2;
      local_40 = param_4;
      local_2c = param_2;
      iVar3 = FUN_80018110(piVar1,local_50);
      if (iVar3 == 0) goto LAB_800180c0;
      local_60 = local_50[0];
    }
    if (param_1 != (int *)0x0) {
      *param_1 = (int)piVar1;
    }
    *param_2 = local_60;
    piVar4 = piVar1;
  }
  else {
LAB_800180c0:
    piVar4 = (int *)0x0;
    if ((piVar1 != (int *)0x0) &&
       ((param_1 == (int *)0x0 || (piVar4 = (int *)0x0, (int *)*param_1 != piVar1)))) {
      FUN_8001d310(piVar1);
      piVar4 = (int *)0x0;
    }
  }
  return piVar4;
}


/* 0x80018110 */

undefined4 FUN_80018110(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int *local_18 [2];

  local_18[0] = (int *)0x0;
  local_28 = 0;
  local_20 = 0;
  local_24 = 0;
  if (param_1 == (int *)0x0) {
    iVar1 = 0x43;
LAB_80018284:
    param_2[2] = iVar1;
LAB_80018288:
    if (local_18[0] != (int *)0x0) {
      FUN_8001d310();
    }
    if (local_24 != 0) {
      FUN_800150b8();
    }
    return 0;
  }
  iVar3 = 0;
  do {
    if ((param_2[3] & 1U) == 0) {
      if (param_2[6] < 1) goto LAB_80018234;
    }
    else {
      iVar2 = FUN_8001cb20(param_2,param_2[7] - *param_2);
      param_2[1] = iVar2;
      if (param_2[1] != 0) {
LAB_80018234:
        iVar2 = FUN_8001cfa4(param_2);
        if (iVar2 != 0) {
          *param_1 = iVar3;
          if (param_1[2] != 0) {
            FUN_800150b8(param_1[2]);
          }
          param_1[2] = local_24;
          if (local_18[0] == (int *)0x0) {
            return 1;
          }
          FUN_8001d310();
          return 1;
        }
        goto LAB_80018288;
      }
    }
    param_2[8] = *param_2;
    iVar2 = FUN_80017ee0(local_18,param_2,param_2[7] - *param_2,param_2[4],param_2[5]);
    iVar1 = 0xd;
    if (iVar2 == 0) goto LAB_80018284;
    iVar2 = FUN_8003d218(&local_28,iVar3 + *local_18[0]);
    iVar1 = 7;
    if (iVar2 == 0) goto LAB_80018284;
    FUN_805e4eb0(local_24 + iVar3,local_18[0][2],*local_18[0]);
    if ((param_2[3] & 1U) == 0) {
      param_2[6] = param_2[6] - (*param_2 - param_2[8]);
    }
    iVar3 = iVar3 + *local_18[0];
  } while( true );
}


/* 0x800182d0 */

undefined4 FUN_800182d0(code *param_1,code *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_20 [2];

  if (param_3 != 0) {
    iVar1 = (*param_1)(param_3,0);
    iVar1 = FUN_80014db8(iVar1 + 10,s_a_dup_c_806c31b0,0x4a);
    if (iVar1 != 0) {
      local_20[0] = iVar1;
      uVar2 = (*param_1)(param_3,local_20);
      local_20[0] = iVar1;
      uVar2 = (*param_2)(0,local_20,uVar2);
      FUN_800150b8(iVar1);
      return uVar2;
    }
  }
  return 0;
}


/* 0x8001837c */

undefined4 FUN_8001837c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int local_10;
  int local_c;

  local_10 = 0;
  if ((param_2 == 0) || (uVar1 = FUN_800212b0(param_2,&local_10,param_1), local_10 == 0)) {
    return 0;
  }
  local_c = local_10;
  uVar1 = FUN_8001fbd0(0,&local_c,uVar1,param_1);
  FUN_800150b8(local_10);
  return uVar1;
}


/* 0x800183f0 */

bool FUN_800183f0(int *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  if (param_1[1] != 0x17) {
    return false;
  }
  iVar9 = *param_1;
  iVar5 = 0;
  pbVar1 = (byte *)param_1[2];
  if (iVar9 < 0xb) {
    return false;
  }
  iVar6 = 0;
  piVar7 = &DAT_806c31c0;
  pbVar4 = pbVar1;
  do {
    if ((iVar6 == 5) &&
       (((pbVar2 = pbVar1 + iVar5, *pbVar4 == 0x5a || (pbVar2 = pbVar1 + iVar5, *pbVar4 == 0x2b)) ||
        (pbVar2 = pbVar1 + iVar5, *pbVar4 == 0x2d)))) goto LAB_80018520;
    if (*pbVar4 < 0x30) {
      return false;
    }
    if (0x39 < *pbVar4) {
      return false;
    }
    pbVar2 = pbVar4 + 1;
    if (iVar9 < iVar5 + 1) {
      return false;
    }
    if (*pbVar2 < 0x30) {
      return false;
    }
    if (0x39 < *pbVar2) {
      return false;
    }
    iVar5 = iVar5 + 2;
    iVar3 = (uint)*pbVar2 + (*pbVar4 - 0x30) * 10 + -0x30;
    pbVar4 = pbVar4 + 2;
    if (iVar9 < iVar5) {
      return false;
    }
    if (iVar3 < *piVar7) {
      return false;
    }
    piVar8 = &DAT_806c31e0 + iVar6;
    iVar6 = iVar6 + 1;
    if (*piVar8 < iVar3) {
      return false;
    }
    piVar7 = piVar7 + 1;
  } while (iVar6 < 6);
  pbVar2 = pbVar1 + iVar5;
LAB_80018520:
  if (*pbVar2 == 0x5a) {
    iVar6 = iVar5 + 1;
  }
  else if ((*pbVar2 == 0x2b) || (iVar6 = iVar5, *pbVar2 == 0x2d)) {
    iVar6 = iVar5 + 1;
    if (iVar9 < iVar5 + 5) {
      return false;
    }
    iVar5 = 6;
    piVar8 = &DAT_806c31f8;
    piVar7 = &DAT_806c31d8;
    pbVar1 = pbVar1 + iVar6;
    do {
      if (*pbVar1 < 0x30) {
        return false;
      }
      if (0x39 < *pbVar1) {
        return false;
      }
      pbVar4 = pbVar1 + 1;
      if ((*pbVar4 < 0x30) || (0x39 < *pbVar4)) {
        return false;
      }
      iVar3 = (uint)*pbVar4 + (*pbVar1 - 0x30) * 10 + -0x30;
      if (iVar3 < *piVar7) {
        return false;
      }
      pbVar1 = pbVar1 + 2;
      if (*piVar8 < iVar3) {
        return false;
      }
      iVar6 = iVar6 + 2;
      piVar8 = piVar8 + 1;
      iVar5 = iVar5 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar5 < 8);
  }
  return iVar6 == iVar9;
}


/* 0x80018634 */

undefined4 FUN_80018634(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_1c = 0x17;
  local_20 = FUN_805e5490(param_2);
  local_18 = param_2;
  iVar1 = FUN_800183f0(&local_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 != 0) {
      FUN_8001d1a4(param_1,param_2,local_20);
      *(undefined4 *)(param_1 + 4) = 0x17;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x800186b0 */

int * FUN_800186b0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined1 auStack_38 [40];

  local_res4 = param_2;
  if ((param_1 == (int *)0x0) && (param_1 = (int *)FUN_8001d2c0(0x17), param_1 == (int *)0x0)) {
    return (int *)0x0;
  }
  puVar1 = (undefined4 *)FUN_80016120((uint)auStackX_0 | 4,auStack_38);
  piVar2 = (int *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = param_1[2];
    if ((iVar3 == 0) || (*param_1 < 0xe)) {
      iVar3 = FUN_80014db8(0x14,s_a_utctm_c_806c3200,0xcc);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      if (param_1[2] != 0) {
        FUN_800150b8(param_1[2]);
      }
      param_1[2] = iVar3;
    }
    FUN_805f2cf0(iVar3,s__02d_02d_02d_02d_02d_02dZ_806c320c,(int)puVar1[5] % 100,puVar1[4] + 1,
                 puVar1[3],puVar1[2],puVar1[1],*puVar1);
    iVar3 = FUN_805e5490(iVar3);
    *param_1 = iVar3;
    param_1[1] = 0x17;
    piVar2 = param_1;
  }
  return piVar2;
}


/* 0x80018808 */

uint FUN_80018808(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 auStackX_0 [4];
  int local_res4;
  undefined1 auStack_30 [40];

  iVar4 = *(int *)(param_1 + 8);
  if (*(char *)(iVar4 + 0xc) == 'Z') {
    iVar3 = 0;
  }
  else {
    iVar3 = ((uint)*(byte *)(iVar4 + 0xe) + (*(byte *)(iVar4 + 0xd) - 0x30) * 10 + -0x30) * 0x3c +
            -0x30 + (uint)*(byte *)(iVar4 + 0x10) + (*(byte *)(iVar4 + 0xf) - 0x30) * 10;
    if (*(char *)(iVar4 + 0xc) == '-') {
      iVar3 = -iVar3;
    }
  }
  local_res4 = param_2 + iVar3 * -0x3c;
  piVar1 = (int *)FUN_80016120((uint)auStackX_0 | 4,auStack_30);
  pbVar5 = *(byte **)(param_1 + 8);
  iVar3 = (uint)pbVar5[1] + (*pbVar5 - 0x30) * 10;
  iVar4 = iVar3 + -0x30;
  if (iVar4 < 0x32) {
    iVar4 = iVar3 + 0x34;
  }
  uVar2 = 0xffffffff;
  if ((((((piVar1[5] <= iVar4) && (uVar2 = 1, iVar4 <= piVar1[5])) &&
        (uVar2 = 0xffffffff, piVar1[4] <= (int)((uint)pbVar5[3] + (pbVar5[2] - 0x30) * 10 + -0x31)))
       && ((uVar2 = 1, (int)((uint)pbVar5[3] + (pbVar5[2] - 0x30) * 10 + -0x31) <= piVar1[4] &&
           (uVar2 = 0xffffffff,
           piVar1[3] <= (int)((uint)pbVar5[5] + (pbVar5[4] - 0x30) * 10 + -0x30))))) &&
      ((uVar2 = 1, (int)((uint)pbVar5[5] + (pbVar5[4] - 0x30) * 10 + -0x30) <= piVar1[3] &&
       ((uVar2 = 0xffffffff, piVar1[2] <= (int)((uint)pbVar5[7] + (pbVar5[6] - 0x30) * 10 + -0x30)
        && (uVar2 = 1, (int)((uint)pbVar5[7] + (pbVar5[6] - 0x30) * 10 + -0x30) <= piVar1[2]))))))
     && (uVar2 = 0xffffffff, piVar1[1] <= (int)((uint)pbVar5[9] + (pbVar5[8] - 0x30) * 10 + -0x30)))
  {
    iVar4 = *(int *)(param_1 + 8);
    uVar2 = 1;
    if (((int)((uint)*(byte *)(iVar4 + 9) + (*(byte *)(iVar4 + 8) - 0x30) * 10 + -0x30) <= piVar1[1]
        ) && (uVar2 = 0xffffffff,
             *piVar1 <=
             (int)((uint)*(byte *)(iVar4 + 0xb) + (*(byte *)(iVar4 + 10) - 0x30) * 10 + -0x30))) {
      uVar2 = (uint)(*piVar1 <
                    (int)((uint)*(byte *)(iVar4 + 0xb) + (*(byte *)(iVar4 + 10) - 0x30) * 10 + -0x30
                         ));
    }
  }
  return uVar2;
}


/* 0x80018b10 */

bool FUN_80018b10(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;

  bVar3 = false;
  if (param_1[1] == 0x18) {
    iVar11 = *param_1;
    iVar7 = 0;
    pbVar4 = (byte *)param_1[2];
    bVar3 = false;
    if (0xc < iVar11) {
      iVar8 = 0;
      piVar9 = &DAT_806c3230;
      pbVar6 = pbVar4;
      do {
        if ((iVar8 == 6) &&
           (((pbVar2 = pbVar4 + iVar7, *pbVar6 == 0x5a || (pbVar2 = pbVar4 + iVar7, *pbVar6 == 0x2b)
             ) || (pbVar2 = pbVar4 + iVar7, *pbVar6 == 0x2d)))) goto LAB_80018c40;
        if (*pbVar6 < 0x30) {
          return false;
        }
        if (0x39 < *pbVar6) {
          return false;
        }
        pbVar2 = pbVar6 + 1;
        if (iVar11 < iVar7 + 1) {
          return false;
        }
        if (*pbVar2 < 0x30) {
          return false;
        }
        if (0x39 < *pbVar2) {
          return false;
        }
        iVar7 = iVar7 + 2;
        iVar5 = (uint)*pbVar2 + (*pbVar6 - 0x30) * 10 + -0x30;
        pbVar6 = pbVar6 + 2;
        if (iVar11 < iVar7) {
          return false;
        }
        if (iVar5 < *piVar9) {
          return false;
        }
        piVar10 = &DAT_806c3254 + iVar8;
        iVar8 = iVar8 + 1;
        if (*piVar10 < iVar5) {
          return false;
        }
        piVar9 = piVar9 + 1;
      } while (iVar8 < 7);
      pbVar2 = pbVar4 + iVar7;
LAB_80018c40:
      if (*pbVar2 == 0x2e) {
        iVar8 = iVar7 + 1;
        if (iVar11 < iVar8) {
          return false;
        }
        pbVar6 = pbVar4 + iVar8;
        bVar1 = *pbVar6;
        for (iVar7 = iVar8; ((0x2f < bVar1 && (*pbVar6 < 0x3a)) && (iVar7 <= iVar11));
            iVar7 = iVar7 + 1) {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
        }
        if (iVar8 == iVar7) {
          return false;
        }
      }
      pbVar6 = pbVar4 + iVar7;
      if (*pbVar6 == 0x5a) {
        iVar8 = iVar7 + 1;
      }
      else if ((*pbVar6 == 0x2b) || (iVar8 = iVar7, *pbVar6 == 0x2d)) {
        iVar8 = iVar7 + 1;
        if (iVar11 < iVar7 + 5) {
          return false;
        }
        iVar7 = 7;
        piVar10 = &DAT_806c3270;
        piVar9 = &DAT_806c324c;
        pbVar4 = pbVar4 + iVar8;
        do {
          if (*pbVar4 < 0x30) {
            return false;
          }
          if (0x39 < *pbVar4) {
            return false;
          }
          pbVar6 = pbVar4 + 1;
          if (*pbVar6 < 0x30) {
            return false;
          }
          if (0x39 < *pbVar6) {
            return false;
          }
          iVar5 = (uint)*pbVar6 + (*pbVar4 - 0x30) * 10 + -0x30;
          if (iVar5 < *piVar9) {
            return false;
          }
          pbVar4 = pbVar4 + 2;
          if (*piVar10 < iVar5) {
            return false;
          }
          iVar8 = iVar8 + 2;
          piVar10 = piVar10 + 1;
          iVar7 = iVar7 + 1;
          piVar9 = piVar9 + 1;
        } while (iVar7 < 9);
      }
      bVar3 = iVar8 == iVar11;
    }
  }
  return bVar3;
}


/* 0x80018dbc */

undefined4 FUN_80018dbc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  local_1c = 0x18;
  local_20 = FUN_805e5490(param_2);
  local_18 = param_2;
  iVar1 = FUN_80018b10(&local_20);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_1 != 0) {
      FUN_8001d1a4(param_1,param_2,local_20);
      *(undefined4 *)(param_1 + 4) = 0x18;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80018e38 */

int * FUN_80018e38(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined1 auStack_38 [40];

  local_res4 = param_2;
  if ((param_1 == (int *)0x0) && (param_1 = (int *)FUN_8001d2c0(0x18), param_1 == (int *)0x0)) {
    return (int *)0x0;
  }
  puVar1 = (undefined4 *)FUN_80016120((uint)auStackX_0 | 4,auStack_38);
  piVar2 = (int *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar3 = param_1[2];
    if ((iVar3 == 0) || (*param_1 < 0x10)) {
      iVar3 = FUN_80014db8(0x14,s_a_gentm_c_806c3278,0xe0);
      if (iVar3 == 0) {
        return (int *)0x0;
      }
      if (param_1[2] != 0) {
        FUN_800150b8(param_1[2]);
      }
      param_1[2] = iVar3;
    }
    FUN_805f2cf0(iVar3,s__04d_02d_02d_02d_02d_02dZ_806c3284,puVar1[5] + 0x76c,puVar1[4] + 1,
                 puVar1[3],puVar1[2],puVar1[1],*puVar1);
    iVar3 = FUN_805e5490(iVar3);
    *param_1 = iVar3;
    param_1[1] = 0x18;
    piVar2 = param_1;
  }
  return piVar2;
}


/* 0x80018f60 */

undefined4 FUN_80018f60(byte *param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 < 1) {
    return 0;
  }
  if ((*param_1 & 0x80) == 0) {
    uVar1 = 1;
    uVar2 = *param_1 & 0x7f;
  }
  else if ((*param_1 & 0xe0) == 0xc0) {
    if (param_2 < 2) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (*param_1 & 0x1f) << 6 | param_1[1] & 0x3f;
    if (uVar2 < 0x80) {
      return 0xfffffffc;
    }
    uVar1 = 2;
  }
  else if ((*param_1 & 0xf0) == 0xe0) {
    if (param_2 < 3) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (*param_1 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6 | param_1[2] & 0x3f;
    if (uVar2 < 0x800) {
      return 0xfffffffc;
    }
    uVar1 = 3;
  }
  else if ((*param_1 & 0xf8) == 0xf0) {
    if (param_2 < 4) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (*param_1 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | (param_1[2] & 0x3f) << 6 |
            param_1[3] & 0x3f;
    uVar1 = 4;
    if (uVar2 < 0x10000) {
      return 0xfffffffc;
    }
  }
  else if ((*param_1 & 0xfc) == 0xf8) {
    if (param_2 < 5) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[4] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (*param_1 & 3) << 0x18 | (param_1[1] & 0x3f) << 0x12 | (param_1[2] & 0x3f) << 0xc |
            (param_1[3] & 0x3f) << 6 | param_1[4] & 0x3f;
    uVar1 = 5;
    if (uVar2 < 0x200000) {
      return 0xfffffffc;
    }
  }
  else {
    if ((*param_1 & 0xfe) != 0xfc) {
      return 0xfffffffe;
    }
    if (param_2 < 6) {
      return 0xffffffff;
    }
    if ((param_1[1] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[2] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[3] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[4] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    if ((param_1[5] & 0xc0) != 0x80) {
      return 0xfffffffd;
    }
    uVar2 = (*param_1 & 1) << 0x1e | (param_1[1] & 0x3f) << 0x18 | (param_1[2] & 0x3f) << 0x12 |
            (param_1[3] & 0x3f) << 0xc | (param_1[4] & 0x3f) << 6 | param_1[5] & 0x3f;
    uVar1 = 6;
    if (uVar2 < 0x4000000) {
      return 0xfffffffc;
    }
  }
  *param_3 = uVar2;
  return uVar1;
}


/* 0x800192c4 */

undefined4 FUN_800192c4(byte *param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;

  if (param_1 == (byte *)0x0) {
    param_2 = 6;
  }
  else if (param_2 < 1) {
    return 0xffffffff;
  }
  bVar3 = (byte)param_3;
  if (param_3 < 0x80) {
    if (param_1 != (byte *)0x0) {
      *param_1 = bVar3;
    }
    uVar2 = 1;
  }
  else if (param_3 < 0x800) {
    if (param_2 < 2) {
      uVar2 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 6) & 0x1f | 0xc0;
        param_1[1] = bVar3 & 0x3f | 0x80;
      }
      uVar2 = 2;
    }
  }
  else if (param_3 < 0x10000) {
    if (param_2 < 3) {
      uVar2 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 0xc) & 0xf | 0xe0;
        param_1[1] = (byte)(param_3 >> 6) & 0x3f | 0x80;
        param_1[2] = bVar3 & 0x3f | 0x80;
      }
      uVar2 = 3;
    }
  }
  else if (param_3 < 0x200000) {
    if (param_2 < 4) {
      uVar2 = 0xffffffff;
    }
    else {
      if (param_1 != (byte *)0x0) {
        *param_1 = (byte)(param_3 >> 0x12) & 7 | 0xf0;
        param_1[1] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
        param_1[2] = (byte)(param_3 >> 6) & 0x3f | 0x80;
        param_1[3] = bVar3 & 0x3f | 0x80;
      }
      uVar2 = 4;
    }
  }
  else {
    bVar1 = (byte)(param_3 >> 0x18);
    if (param_3 < 0x4000000) {
      if (param_2 < 5) {
        uVar2 = 0xffffffff;
      }
      else {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar1 & 3 | 0xf8;
          param_1[1] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[4] = bVar3 & 0x3f | 0x80;
        }
        uVar2 = 5;
      }
    }
    else {
      uVar2 = 0xffffffff;
      if (5 < param_2) {
        if (param_1 != (byte *)0x0) {
          *param_1 = bVar1 >> 6 & 1 | 0xfc;
          param_1[1] = bVar1 & 0x3f | 0x80;
          param_1[2] = (byte)(param_3 >> 0x12) & 0x3f | 0x80;
          param_1[3] = (byte)(param_3 >> 0xc) & 0x3f | 0x80;
          param_1[4] = (byte)(param_3 >> 6) & 0x3f | 0x80;
          param_1[5] = bVar3 & 0x3f | 0x80;
        }
        uVar2 = 6;
      }
    }
  }
  return uVar2;
}


/* 0x80019510 */

undefined4 FUN_80019510(byte *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;

  bVar3 = false;
  bVar2 = false;
  if (param_2 < 1) {
    param_2 = -1;
  }
  uVar4 = 0x13;
  if (param_1 != (byte *)0x0) {
    bVar1 = *param_1;
    while ((bVar1 != 0 && (param_2 = param_2 + -1, param_2 != -1))) {
      bVar1 = *param_1;
      uVar5 = (uint)bVar1;
      param_1 = param_1 + 1;
      if (0x19 < uVar5 - 0x61) {
        if (((((0x19 < uVar5 - 0x41 && uVar5 != 0x20) && (9 < uVar5 - 0x30 && uVar5 != 0x20)) &&
             (1 < uVar5 - 0x27 && uVar5 != 0x29)) &&
            ((1 < uVar5 - 0x2b && uVar5 != 0x2d && (1 < uVar5 - 0x2e && uVar5 != 0x3a)))) &&
           (uVar5 != 0x3d && uVar5 != 0x3f)) {
          bVar3 = true;
        }
      }
      if ((bVar1 & 0x80) != 0) {
        bVar2 = true;
      }
      bVar1 = *param_1;
    }
    uVar4 = 0x14;
    if ((!bVar2) && (uVar4 = 0x16, !bVar3)) {
      uVar4 = 0x13;
    }
  }
  return uVar4;
}


/* 0x80019630 */

undefined4 FUN_80019630(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;

  uVar1 = 0;
  if ((param_1[1] == 0x1c) && (uVar1 = 0, (*param_1 & 3) == 0)) {
    pcVar4 = (char *)param_1[2];
    iVar3 = 0;
    if (0 < (int)*param_1) {
      do {
        if (((*pcVar4 != '\0') || (pcVar4[1] != '\0')) || (pcVar4[2] != '\0')) break;
        iVar3 = iVar3 + 4;
        pcVar4 = pcVar4 + 4;
      } while (iVar3 < (int)*param_1);
    }
    uVar1 = 0;
    if ((int)*param_1 <= iVar3) {
      puVar5 = (undefined1 *)param_1[2];
      iVar3 = 3;
      if (3 < (int)*param_1) {
        do {
          *puVar5 = *(undefined1 *)(param_1[2] + iVar3);
          iVar3 = iVar3 + 4;
          puVar5 = puVar5 + 1;
        } while (iVar3 < (int)*param_1);
      }
      *puVar5 = 0;
      uVar2 = *param_1;
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 3;
      }
      *param_1 = (int)uVar2 >> 2;
      uVar2 = FUN_80019510(param_1[2],*param_1);
      uVar1 = 1;
      param_1[1] = uVar2;
    }
  }
  return uVar1;
}


/* 0x80019740 */

int FUN_80019740(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)param_1[1] < (int)param_2[1]) {
    uVar2 = param_1[1];
  }
  else {
    uVar2 = param_2[1];
  }
  iVar1 = FUN_805e4e60(*param_1,*param_2,uVar2);
  if (iVar1 == 0) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}


/* 0x800197b8 */

undefined4
FUN_800197b8(int param_1,int *param_2,code *param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_30 [2];

  iVar9 = 0;
  if (param_1 == 0) {
LAB_800199a4:
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_8006a3c4(param_1);
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      uVar3 = FUN_8006a3d8(param_1,iVar2);
      iVar4 = (*param_3)(uVar3,0);
      iVar9 = iVar9 + iVar4;
    }
    uVar3 = FUN_8001cf44(1,iVar9,param_4);
    if (param_2 == (int *)0x0) {
      return uVar3;
    }
    local_30[0] = *param_2;
    FUN_8001cda0(local_30,1,iVar9,param_4,param_5);
    if (param_6 == 0) {
      iVar4 = 0;
    }
    else {
      iVar2 = FUN_8006a3c4(param_1);
      iVar9 = local_30[0];
      iVar4 = 0;
      if (1 < iVar2) {
        iVar2 = FUN_8006a3c4(param_1);
        piVar6 = (int *)FUN_80014db8(iVar2 << 3,s_a_set_c_806c32a0,0x79);
        iVar2 = 0;
        if (piVar6 != (int *)0x0) {
          piVar10 = piVar6;
          for (; iVar4 = FUN_8006a3c4(param_1), iVar2 < iVar4; iVar2 = iVar2 + 1) {
            *piVar10 = local_30[0];
            uVar5 = FUN_8006a3d8(param_1,iVar2);
            (*param_3)(uVar5,local_30);
            piVar10[1] = local_30[0] - *piVar10;
            piVar10 = piVar10 + 2;
          }
          *param_2 = local_30[0];
          iVar4 = local_30[0] - iVar9;
          uVar5 = FUN_8006a3c4(param_1);
          FUN_805e3900(piVar6,uVar5,8,FUN_80019740);
          iVar2 = FUN_80014db8(iVar4,s_a_set_c_806c32a8,0x8a);
          if (iVar2 != 0) {
            piVar10 = piVar6;
            local_30[0] = iVar2;
            for (iVar8 = 0; iVar7 = FUN_8006a3c4(param_1), iVar8 < iVar7; iVar8 = iVar8 + 1) {
              FUN_805e4eb0(local_30[0],*piVar10,piVar10[1]);
              piVar1 = piVar10 + 1;
              piVar10 = piVar10 + 2;
              local_30[0] = local_30[0] + *piVar1;
            }
            FUN_805e4eb0(iVar9,iVar2,iVar4);
            FUN_800150b8(iVar2);
            FUN_800150b8(piVar6);
            return uVar3;
          }
        }
        goto LAB_800199a4;
      }
    }
    for (; iVar9 = FUN_8006a3c4(param_1), iVar4 < iVar9; iVar4 = iVar4 + 1) {
      uVar5 = FUN_8006a3d8(param_1,iVar4);
      (*param_3)(uVar5,local_30);
    }
    *param_2 = local_30[0];
  }
  return uVar3;
}


/* 0x80019a4c */

int FUN_80019a4c(int *param_1,uint *param_2,int param_3,code *param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  uint local_58;
  undefined4 local_54;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = FUN_80069dcc();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = *param_1;
  }
  local_58 = *param_2;
  if (param_3 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = local_58 + param_3;
  }
  local_4c = FUN_8001cb70(&local_58,&local_40,&local_48,&local_44,local_3c - local_58);
  if (((((local_4c & 0x80) == 0) && (param_7 == local_44)) && (param_6 == local_48)) &&
     (local_58 + local_40 <= local_3c)) {
    if (local_4c == 0x21) {
      local_40 = (*param_2 + param_3) - local_58;
    }
    local_3c = local_58 + local_40;
    if (local_58 < local_3c) {
      do {
        if ((local_4c & 1) == 0) {
          if (local_40 < 1) break;
        }
        else {
          iVar2 = FUN_8001cb20(&local_58,local_40);
          if (iVar2 != 0) break;
          local_54 = 0;
        }
        iVar2 = (*param_4)(0,&local_58,local_40,local_3c - local_58);
        if (iVar2 == 0) {
          FUN_8001d3c4(*param_2,local_38 - *param_2);
          goto LAB_80019c24;
        }
        iVar2 = FUN_8006a1e8(iVar1,iVar2);
        if (iVar2 == 0) goto LAB_80019c24;
      } while (local_58 < local_3c);
    }
    if (param_1 != (int *)0x0) {
      *param_1 = iVar1;
    }
    *param_2 = local_58;
    iVar2 = iVar1;
  }
  else {
LAB_80019c24:
    iVar2 = 0;
    if ((iVar1 != 0) && ((param_1 == (int *)0x0 || (iVar2 = 0, *param_1 != iVar1)))) {
      if (param_5 == 0) {
        FUN_8006a37c(iVar1);
        iVar2 = 0;
      }
      else {
        FUN_8006a2f4(iVar1,param_5);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x80019ca0 */

undefined4
FUN_80019ca0(code *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44 [2];
  code *local_3c;
  int *local_34;
  int *local_2c;

  iVar5 = 0;
  iVar4 = 0;
  uVar6 = 0;
  uVar7 = 0;
  local_44[0] = 0;
  local_3c = param_1;
  local_34 = param_2;
  local_2c = param_3;
  FUN_8004a360(auStack_58);
  iVar3 = 0;
  do {
    piVar2 = local_2c;
    if (iVar3 == 0) {
      piVar2 = local_34;
    }
    if (piVar2 != (int *)0x0) {
      if (*(int *)(param_7 + 4) == 0x71) {
        FUN_800234d8(piVar2[1]);
        piVar2[1] = 0;
      }
      else if ((piVar2[1] == 0) || (*(int *)piVar2[1] != 5)) {
        FUN_800234d8(piVar2[1]);
        iVar1 = FUN_800234b0();
        piVar2[1] = iVar1;
        if (piVar2[1] == 0) goto LAB_80019ed4;
        *(undefined4 *)piVar2[1] = 5;
      }
      FUN_80017288(*piVar2);
      iVar1 = FUN_80057c48(*(undefined4 *)(param_7 + 4));
      *piVar2 = iVar1;
      if ((*piVar2 == 0) || (*(int *)(*piVar2 + 0xc) == 0)) goto LAB_80019ed4;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  uVar6 = (*local_3c)(param_5,0);
  iVar5 = FUN_80014db8(uVar6,s_a_sign_c_806c32b0,0xae);
  uVar7 = FUN_8004ae08(param_6);
  local_44[0] = uVar7;
  iVar4 = FUN_80014db8(uVar7,s_a_sign_c_806c32bc,0xb0);
  if (iVar5 == 0 || iVar4 == 0) {
    local_44[0] = 0;
  }
  else {
    local_48 = iVar5;
    (*local_3c)(param_5,&local_48);
    FUN_8004a40c(auStack_58,param_7,0);
    FUN_8004a4b8(auStack_58,iVar5,uVar6);
    iVar3 = FUN_8004c140(auStack_58,iVar4,local_44,param_6);
    if (iVar3 == 0) {
      local_44[0] = 0;
    }
    else {
      if (param_4[2] != 0) {
        FUN_800150b8(param_4[2]);
      }
      param_4[2] = iVar4;
      *param_4 = local_44[0];
      param_4[3] = param_4[3] & 0xfffffff0;
      iVar4 = 0;
      param_4[3] = param_4[3] | 8;
    }
  }
LAB_80019ed4:
  FUN_8004a7e0(auStack_58);
  if (iVar5 != 0) {
    FUN_800151c0(iVar5,uVar6);
    FUN_800150b8(iVar5);
  }
  if (iVar4 != 0) {
    FUN_800151c0(iVar4,uVar7);
    FUN_800150b8(iVar4);
  }
  return local_44[0];
}


/* 0x80019f4c */

undefined4
FUN_80019f4c(undefined4 param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_50 [16];
  int local_40;
  undefined4 local_3c [2];
  undefined4 local_34;
  int *local_2c;

  iVar4 = 0;
  uVar6 = 0;
  uVar5 = 0;
  local_40 = 0;
  local_3c[0] = 0;
  local_34 = param_1;
  local_2c = param_3;
  FUN_8004a360(auStack_50);
  iVar3 = 0;
  do {
    piVar2 = local_2c;
    if (iVar3 == 0) {
      piVar2 = param_2;
    }
    if (piVar2 != (int *)0x0) {
      if (*(int *)(param_7 + 4) == 0x71) {
        FUN_800234d8(piVar2[1]);
        piVar2[1] = 0;
      }
      else if ((piVar2[1] == 0) || (*(int *)piVar2[1] != 5)) {
        FUN_800234d8(piVar2[1]);
        iVar1 = FUN_800234b0();
        piVar2[1] = iVar1;
        if (piVar2[1] == 0) goto LAB_8001a154;
        *(undefined4 *)piVar2[1] = 5;
      }
      FUN_80017288(*piVar2);
      iVar1 = FUN_80057c48(*(undefined4 *)(param_7 + 4));
      *piVar2 = iVar1;
      if ((*piVar2 == 0) || (*(int *)(*piVar2 + 0xc) == 0)) goto LAB_8001a154;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  uVar6 = FUN_800212b0(param_5,&local_40,local_34);
  uVar5 = FUN_8004ae08(param_6);
  local_3c[0] = uVar5;
  iVar4 = FUN_80014db8(uVar5,s_a_sign_c_806c32c8,0x105);
  if (local_40 == 0 || iVar4 == 0) {
    local_3c[0] = 0;
  }
  else {
    FUN_8004a40c(auStack_50,param_7,0);
    FUN_8004a4b8(auStack_50,local_40,uVar6);
    iVar3 = FUN_8004c140(auStack_50,iVar4,local_3c,param_6);
    if (iVar3 == 0) {
      local_3c[0] = 0;
    }
    else {
      if (param_4[2] != 0) {
        FUN_800150b8(param_4[2]);
      }
      param_4[2] = iVar4;
      *param_4 = local_3c[0];
      param_4[3] = param_4[3] & 0xfffffff0;
      iVar4 = 0;
      param_4[3] = param_4[3] | 8;
    }
  }
LAB_8001a154:
  FUN_8004a7e0(auStack_50);
  if (local_40 != 0) {
    FUN_800151c0(local_40,uVar6);
    FUN_800150b8(local_40);
  }
  if (iVar4 != 0) {
    FUN_800151c0(iVar4,uVar5);
    FUN_800150b8(iVar4);
  }
  return local_3c[0];
}


/* 0x8001a1d0 */

bool FUN_8001a1d0(code *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int local_28 [2];

  uVar1 = (*param_1)(param_3,0);
  iVar2 = FUN_80014db8(uVar1,s_a_digest_c_806c32e0,0x51);
  if (iVar2 != 0) {
    local_28[0] = iVar2;
    (*param_1)(param_3,local_28);
    FUN_8004a6e4(iVar2,uVar1,param_4,param_5,param_2,0);
    FUN_800150b8(iVar2);
  }
  return iVar2 != 0;
}


/* 0x8001a294 */

bool FUN_8001a294(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int local_18 [2];

  local_18[0] = 0;
  uVar2 = FUN_800212b0(param_3,local_18,param_1);
  bVar1 = local_18[0] != 0;
  if (bVar1) {
    FUN_8004a6e4(local_18[0],uVar2,param_4,param_5,param_2,0);
    FUN_800150b8(local_18[0]);
  }
  return bVar1;
}


/* 0x8001a320 */

uint FUN_8001a320(code *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  int local_28 [2];

  FUN_8004a360(auStack_38);
  uVar4 = 0xffffffff;
  uVar1 = FUN_80057e34(*param_2);
  uVar1 = FUN_80057ce4(uVar1);
  iVar2 = FUN_8004aa18(uVar1);
  if ((iVar2 != 0) && ((param_3[1] != 3 || ((param_3[3] & 7) == 0)))) {
    uVar1 = (*param_1)(param_4,0);
    iVar3 = FUN_80014db8(uVar1,s_a_verify_c_806c32f0,100);
    if (iVar3 != 0) {
      local_28[0] = iVar3;
      (*param_1)(param_4,local_28);
      FUN_8004a40c(auStack_38,iVar2,0);
      FUN_8004a4b8(auStack_38,iVar3,uVar1);
      FUN_800151c0(iVar3,uVar1);
      FUN_800150b8(iVar3);
      iVar2 = FUN_8004acb0(auStack_38,param_3[2],*param_3,param_5);
      uVar4 = (uint)(0 < iVar2);
    }
  }
  FUN_8004a7e0(auStack_38);
  return uVar4;
}


/* 0x8001a460 */

uint FUN_8001a460(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  int local_20 [2];

  local_20[0] = 0;
  if ((param_3[1] != 3) || (uVar1 = 0xffffffff, (param_3[3] & 7) == 0)) {
    FUN_8004a360(auStack_30);
    uVar2 = FUN_80057e34(*param_2);
    uVar2 = FUN_80057ce4(uVar2);
    iVar3 = FUN_8004aa18(uVar2);
    uVar1 = 0xffffffff;
    if ((iVar3 != 0) && (uVar2 = FUN_800212b0(param_4,local_20,param_1), local_20[0] != 0)) {
      FUN_8004a40c(auStack_30,iVar3,0);
      FUN_8004a4b8(auStack_30,local_20[0],uVar2);
      FUN_800151c0(local_20[0],uVar2);
      FUN_800150b8(local_20[0]);
      iVar3 = FUN_8004acb0(auStack_30,param_3[2],*param_3,param_5);
      uVar1 = (uint)(0 < iVar3);
    }
    FUN_8004a7e0(auStack_30);
  }
  return uVar1;
}


/* 0x8001a580 */

undefined4 FUN_8001a580(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_3);
    uVar1 = FUN_8001a624(param_1,param_2,iVar2,param_4);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8001a624 */

undefined4 FUN_8001a624(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;

  uVar2 = 0;
  local_18 = 0;
  iVar1 = FUN_8001a7d0(param_3,&local_18);
  if (-1 < iVar1) {
    local_14 = *(undefined4 *)(local_18 + 4);
    uVar2 = (*param_2)(param_4,&local_14);
  }
  if (local_18 != 0) {
    FUN_8003d0a0();
  }
  return uVar2;
}


/* 0x8001a6b0 */

undefined4 FUN_8001a6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;

  uVar2 = 0;
  local_18 = 0;
  iVar1 = FUN_8001a7d0(param_2,&local_18);
  if (-1 < iVar1) {
    local_14 = *(undefined4 *)(local_18 + 4);
    uVar2 = FUN_8001fbd0(param_3,&local_14,iVar1,param_1);
  }
  if (local_18 != 0) {
    FUN_8003d0a0();
  }
  return uVar2;
}


/* 0x8001a73c */

undefined4 FUN_8001a73c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_2);
    uVar1 = FUN_8001a6b0(param_1,iVar2,param_3);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8001a7d0 */

int FUN_8001a7d0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_60 [3];
  uint local_54;
  int local_50;
  undefined1 auStack_4c [4];
  int local_48 [7];
  int *local_2c;

  iVar10 = 0;
  iVar9 = 0;
  iVar8 = 0;
  local_2c = param_2;
  iVar2 = FUN_8003d060();
  if (iVar2 == 0) {
LAB_8001a9b0:
    iVar9 = -1;
  }
  else {
LAB_8001a828:
    do {
      if (iVar8 - iVar9 < 9) {
        iVar5 = 8 - (iVar8 - iVar9);
        iVar3 = FUN_8003d218(iVar2,iVar8 + iVar5);
        if ((iVar3 != 0) &&
           ((iVar3 = FUN_80028cd0(param_1,*(int *)(iVar2 + 4) + iVar8,iVar5), -1 < iVar3 ||
            (iVar8 != iVar9)))) {
          if (0 < iVar3) {
            iVar8 = iVar8 + iVar3;
          }
          goto LAB_8001a880;
        }
LAB_8001a9a0:
        if (iVar2 == 0) {
          return -1;
        }
        FUN_8003d0a0(iVar2);
        goto LAB_8001a9b0;
      }
LAB_8001a880:
      iVar3 = *(int *)(iVar2 + 4) + iVar9;
      local_60[0] = iVar3;
      local_54 = FUN_8001cb70(local_60,local_48,&local_50,auStack_4c,iVar8 - iVar9);
      if ((local_54 & 0x80) != 0) goto LAB_8001a9a0;
      iVar9 = iVar9 + (local_60[0] - iVar3);
      if ((local_54 & 1) != 0) {
        iVar10 = iVar10 + 1;
        goto LAB_8001a828;
      }
      if (((iVar10 == 0) || (local_48[0] != 0)) || (local_50 != 0)) {
        uVar6 = local_48[0] - (iVar8 - iVar9);
        if ((iVar8 - iVar9 < local_48[0]) && (uVar7 = 0x4000, 0 < (int)uVar6)) {
          bVar1 = 0x4000 < uVar6;
          do {
            uVar4 = uVar7;
            if (!bVar1) {
              uVar4 = uVar6;
            }
            iVar3 = FUN_8003d218(iVar2,iVar8 + uVar4);
            if (iVar3 == 0) goto LAB_8001a9a0;
            uVar6 = uVar6 - uVar4;
            while (uVar4 != 0) {
              iVar3 = FUN_80028cd0(param_1,*(int *)(iVar2 + 4) + iVar8,uVar4);
              uVar4 = uVar4 - iVar3;
              if (iVar3 < 1) goto LAB_8001a9a0;
              iVar8 = iVar8 + iVar3;
            }
            if (uVar7 < 0x3fffffff) {
              uVar7 = uVar7 << 1;
            }
            bVar1 = uVar7 < uVar6;
          } while (0 < (int)uVar6);
        }
        iVar9 = iVar9 + local_48[0];
      }
      else {
        iVar10 = iVar10 + -1;
      }
    } while (0 < iVar10);
    *local_2c = iVar2;
  }
  return iVar9;
}


/* 0x8001a9f0 */

void FUN_8001a9f0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001aa18 */

void FUN_8001aa18(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645ce0);
  return;
}


/* 0x8001aa40 */

void FUN_8001aa40(void)

{
  FUN_800224b0(&DAT_80645ce0);
  return;
}


/* 0x8001aa68 */

void FUN_8001aa68(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645ce0);
  return;
}


/* 0x8001aa90 */

undefined4 FUN_8001aa90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;
  undefined1 auStack_30 [40];

  local_res4 = param_2;
  iVar1 = FUN_80016120((uint)auStackX_0 | 4,auStack_30);
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(int *)(iVar1 + 0x14) < 0x32) || (0x95 < *(int *)(iVar1 + 0x14))) {
      uVar2 = FUN_80018e38(param_1,local_res4);
    }
    else {
      uVar2 = FUN_800186b0(param_1,local_res4);
    }
  }
  return uVar2;
}


/* 0x8001ab14 */

undefined4 FUN_8001ab14(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) == 0x18) {
    uVar1 = FUN_80018b10();
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 4) == 0x17) {
      uVar1 = FUN_800183f0();
    }
  }
  return uVar1;
}


/* 0x8001ab64 */

uint FUN_8001ab64(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;

  iVar1 = FUN_8001ab14();
  uVar3 = 0;
  if (iVar1 != 0) {
    if ((param_2 == (uint *)0x0) || (*param_2 == 0)) {
      uVar2 = FUN_80023230();
      if (uVar2 == 0) {
        return 0;
      }
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar2;
      }
    }
    else {
      uVar2 = *param_2;
    }
    if (param_1[1] == 0x18) {
      iVar1 = FUN_8001d1a4(uVar2,param_1[2],*param_1);
      uVar3 = uVar2 & -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = FUN_8001d1a4(uVar2,0,*param_1 + 2);
      uVar3 = 0;
      if (iVar1 != 0) {
        uVar5 = *(undefined4 *)(uVar2 + 8);
        if (*(byte *)param_1[2] < 0x35) {
          puVar4 = &DAT_806c3310;
        }
        else {
          puVar4 = &DAT_806c330c;
        }
        FUN_805e52d0(uVar5,puVar4);
        FUN_8003d44c(uVar5,param_1[2],*param_1 + 3);
        uVar3 = uVar2;
      }
    }
  }
  return uVar3;
}


/* 0x8001ac80 */

undefined4 FUN_8001ac80(undefined1 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined1 *local_18 [2];

  uVar1 = FUN_8001cf44(0,1,1);
  if (param_2 != (int *)0x0) {
    local_18[0] = (undefined1 *)*param_2;
    FUN_8001cda0(local_18,0,1,1,0);
    *local_18[0] = param_1;
    *param_2 = (int)(local_18[0] + 1);
  }
  return uVar1;
}


/* 0x8001ad18 */

uint FUN_8001ad18(uint *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  byte *local_20;
  int local_1c;
  int local_18;
  undefined1 auStack_14 [4];

  local_20 = (byte *)*param_2;
  uVar1 = FUN_8001cb70(&local_20,&local_1c,&local_18,auStack_14,param_3);
  uVar2 = 0xffffffff;
  if ((uVar1 & 0x80) == 0) {
    uVar2 = 0xffffffff;
    if ((local_18 == 1) && (uVar2 = 0xffffffff, local_1c == 1)) {
      uVar2 = (uint)*local_20;
      if (param_1 != (uint *)0x0) {
        *param_1 = uVar2;
      }
      *param_2 = local_20 + 1;
    }
  }
  return uVar2;
}


/* 0x8001add0 */

undefined4 FUN_8001add0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_2);
    uVar1 = FUN_8001ae64(param_1,iVar2,param_3);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8001ae64 */

undefined4 FUN_8001ae64(code *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_28 [2];

  iVar4 = 0;
  uVar5 = 1;
  iVar1 = (*param_1)(param_3,0);
  iVar2 = FUN_80014db8(iVar1,s_a_i2d_fp_c_806c3320,0x5b);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    local_28[0] = iVar2;
    (*param_1)(param_3,local_28);
    for (; iVar3 = FUN_80028dd0(param_2,iVar2 + iVar4,iVar1), iVar3 != iVar1; iVar1 = iVar1 - iVar3)
    {
      iVar4 = iVar4 + iVar3;
      if (iVar3 < 1) {
        uVar5 = 0;
        break;
      }
    }
    FUN_800150b8(iVar2);
  }
  return uVar5;
}


/* 0x8001af44 */

undefined4 FUN_8001af44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_2);
    uVar1 = FUN_8001afd8(param_1,iVar2,param_3);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8001afd8 */

undefined4 FUN_8001afd8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_20 [2];

  iVar3 = 0;
  local_20[0] = 0;
  iVar1 = FUN_800212b0(param_3,local_20,param_1);
  uVar4 = 1;
  if (local_20[0] == 0) {
    uVar4 = 0;
  }
  else {
    for (; iVar2 = FUN_80028dd0(param_2,local_20[0] + iVar3,iVar1), iVar2 != iVar1;
        iVar1 = iVar1 - iVar2) {
      iVar3 = iVar3 + iVar2;
      if (iVar2 < 1) {
        uVar4 = 0;
        break;
      }
    }
    FUN_800150b8(local_20[0]);
  }
  return uVar4;
}


/* 0x8001b090 */

void FUN_8001b090(undefined4 param_1)

{
  DAT_806c3334 = param_1;
  return;
}


/* 0x8001b0b0 */

undefined4 FUN_8001b0b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *local_10 [2];

  iVar1 = FUN_805e5520(param_1,s_MASK__806c3338,5);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 5) == '\0') ||
       (uVar2 = FUN_805e4b90(param_1 + 5,local_10,0), *local_10[0] != '\0')) {
      return 0;
    }
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,s_nombstr_806c3340);
    uVar2 = 0xffffd7ff;
    if (iVar1 != 0) {
      iVar1 = thunk_FUN_805e5124(param_1,&DAT_806c3348);
      uVar2 = 0xfffffffb;
      if (iVar1 != 0) {
        iVar1 = thunk_FUN_805e5124(param_1,s_utf8only_806c3350);
        uVar2 = 0x2000;
        if (iVar1 != 0) {
          iVar1 = thunk_FUN_805e5124(param_1,s_default_806c335c);
          if (iVar1 != 0) {
            return 0;
          }
          uVar2 = 0xffffffff;
        }
      }
    }
  }
  FUN_8001b090(uVar2);
  return 1;
}


/* 0x8001b18c */

undefined4
FUN_8001b18c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_20 [2];

  local_20[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = local_20;
  }
  iVar1 = FUN_8001b29c(param_5);
  if (iVar1 == 0) {
    iVar1 = FUN_8001b4b0(param_1,param_2,param_3,param_4,DAT_806c3334 & 0x2806);
  }
  else {
    uVar3 = *(uint *)(iVar1 + 0xc);
    if ((*(uint *)(iVar1 + 0x10) & 2) == 0) {
      uVar3 = uVar3 & DAT_806c3334;
    }
    iVar1 = FUN_8001b4dc(param_1,param_2,param_3,param_4,uVar3,*(undefined4 *)(iVar1 + 4),
                         *(undefined4 *)(iVar1 + 8));
  }
  uVar2 = 0;
  if (0 < iVar1) {
    uVar2 = *param_1;
  }
  return uVar2;
}


/* 0x8001b29c */

int FUN_8001b29c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20 [6];

  local_20[0] = param_1;
  iVar1 = FUN_80058550(local_20,&DAT_806c3364,0x13,0x14,&LAB_8001b28c);
  if (iVar1 == 0) {
    iVar1 = 0;
    if (DAT_806c3330 != 0) {
      iVar1 = FUN_8006a0dc(DAT_806c3330,local_20);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_8006a3d8(DAT_806c3330,iVar1);
      }
    }
  }
  return iVar1;
}


/* 0x8001b314 */

undefined4 FUN_8001b314(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  bool bVar1;
  undefined4 *puVar2;

  bVar1 = false;
  if ((DAT_806c3330 == 0) && (DAT_806c3330 = FUN_80069dec(&LAB_8001b274), DAT_806c3330 == 0)) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_8001b29c(param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_80014db8(0x14,s_a_strnid_c_806c34e0,0xe1);
    bVar1 = true;
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2[4] = param_5 & 0xfffffffe | 1;
    *puVar2 = param_1;
  }
  else {
    puVar2[4] = puVar2[4] & 1 | param_5 & 0xfffffffe;
  }
  if (param_2 != -1) {
    puVar2[1] = param_2;
  }
  if (param_3 != -1) {
    puVar2[2] = param_3;
  }
  puVar2[3] = param_4;
  if (bVar1) {
    FUN_8006a1e8(DAT_806c3330);
  }
  return 1;
}


/* 0x8001b43c */

void FUN_8001b43c(void)

{
  int iVar1;

  iVar1 = DAT_806c3330;
  if (DAT_806c3330 != 0) {
    DAT_806c3330 = 0;
    FUN_8006a2f4(iVar1,FUN_8001b478);
  }
  return;
}


/* 0x8001b478 */

void FUN_8001b478(int param_1)

{
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
    FUN_800150b8();
  }
  return;
}


/* 0x8001b4b0 */

void FUN_8001b4b0(void)

{
  FUN_8001b4dc();
  return;
}


/* 0x8001b4dc */

uint FUN_8001b4dc(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6
                 ,int param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 auStack_58 [32];
  uint local_38;
  uint local_34;
  uint local_30 [2];

  iVar2 = param_7;
  iVar4 = param_6;
  pcVar9 = (code *)0x0;
  if (param_3 == 0xffffffff) {
    param_3 = FUN_805e5490(param_2);
  }
  if (param_5 == 0) {
    param_5 = 0x2806;
  }
  if (param_4 == 0x1002) {
    if ((param_3 & 1) != 0) {
      return 0xffffffff;
    }
    local_38 = (int)param_3 >> 1;
  }
  else if ((int)param_4 < 0x1003) {
    if (param_4 != 0x1001) {
      return 0xffffffff;
    }
    local_38 = param_3;
  }
  else if (param_4 == 0x1003) {
    if ((param_3 & 3) != 0) {
      return 0xffffffff;
    }
    local_38 = (int)param_3 >> 2;
  }
  else {
    if (param_4 != 0x1004) {
      return 0xffffffff;
    }
    local_38 = 0;
    iVar3 = FUN_8001b8d0(param_2,param_3,0x1004,&LAB_8001ba0c,&local_38);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  if ((iVar4 < 1) || (iVar4 <= (int)local_38)) {
    if ((iVar2 < 1) || ((int)local_38 <= iVar2)) {
      iVar4 = FUN_8001b8d0(param_2,param_3,param_4,FUN_8001ba68,&param_5);
      if (iVar4 < 0) {
        return 0xffffffff;
      }
      uVar6 = 0x1001;
      if ((param_5 & 2) == 0) {
        uVar8 = 0x16;
        if (((param_5 & 0x10) == 0) && (uVar8 = 0x14, (param_5 & 4) == 0)) {
          uVar8 = 0x1e;
          if ((param_5 & 0x800) == 0) {
            uVar8 = 0x1c;
            if ((param_5 & 0x100) == 0) {
              uVar8 = 0xc;
              uVar6 = 0x1004;
            }
            else {
              uVar6 = 0x1003;
            }
          }
          else {
            uVar6 = 0x1002;
          }
        }
      }
      else {
        uVar8 = 0x13;
      }
      if (param_1 == (int *)0x0) {
        return uVar8;
      }
      bVar1 = true;
      if (*param_1 == 0) {
        puVar7 = (uint *)FUN_8001d2c0(uVar8);
        if (puVar7 == (uint *)0x0) {
          return 0xffffffff;
        }
        *param_1 = (int)puVar7;
      }
      else {
        puVar7 = (uint *)*param_1;
        bVar1 = false;
        if (puVar7[2] != 0) {
          *puVar7 = 0;
          FUN_800150b8(puVar7[2]);
          puVar7[2] = 0;
        }
        puVar7[1] = uVar8;
      }
      if (param_4 == uVar6) {
        iVar4 = FUN_8001d1a4(puVar7,param_2,param_3);
        if (iVar4 == 0) {
          return 0xffffffff;
        }
        return uVar8;
      }
      if (uVar6 == 0x1002) {
        pcVar9 = (code *)0x8001bb54;
        local_34 = local_38 << 1;
      }
      else if (uVar6 < 0x1003) {
        if (uVar6 == 0x1001) {
          pcVar9 = (code *)0x8001bb34;
          local_34 = local_38;
        }
      }
      else if (uVar6 == 0x1003) {
        pcVar9 = (code *)0x8001bb7c;
        local_34 = local_38 << 2;
      }
      else if (uVar6 == 0x1004) {
        local_34 = 0;
        FUN_8001b8d0(param_2,param_3,param_4,FUN_8001ba24,&local_34);
        pcVar9 = FUN_8001bbbc;
      }
      local_30[0] = FUN_80014db8(local_34 + 1,s_a_mbstr_c_806c3510,0xea);
      if (local_30[0] != 0) {
        *puVar7 = local_34;
        puVar7[2] = local_30[0];
        *(undefined1 *)(local_30[0] + local_34) = 0;
        FUN_8001b8d0(param_2,param_3,param_4,pcVar9,local_30);
        return uVar8;
      }
      if (bVar1) {
        FUN_8001d310(puVar7);
        return 0xffffffff;
      }
      return 0xffffffff;
    }
    FUN_805f2cf0(auStack_58,&DAT_806c3500,iVar2);
    pcVar5 = s_maxsize__806c3504;
  }
  else {
    FUN_805f2cf0(auStack_58,&DAT_806c34f0,iVar4);
    pcVar5 = s_minsize__806c34f4;
  }
  FUN_8004a190(2,pcVar5,auStack_58);
  return 0xffffffff;
}


/* 0x8001b8d0 */

int FUN_8001b8d0(byte *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint local_20 [2];

  do {
    if (param_2 == 0) {
      return 1;
    }
    if (param_3 == 0x1001) {
      local_20[0] = (uint)*param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -1;
    }
    else {
      if (param_3 == 0x1002) {
        pbVar3 = param_1 + 1;
        local_20[0] = (uint)*param_1 << 8;
        bVar1 = *pbVar3;
        param_2 = param_2 + -2;
      }
      else {
        if (param_3 != 0x1003) {
          iVar2 = FUN_80018f60(param_1,param_2,local_20);
          param_2 = param_2 - iVar2;
          if (iVar2 < 0) {
            return -1;
          }
          param_1 = param_1 + iVar2;
          goto LAB_8001b9c0;
        }
        pbVar3 = param_1 + 3;
        local_20[0] = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8;
        bVar1 = *pbVar3;
        param_2 = param_2 + -4;
      }
      param_1 = pbVar3 + 1;
      local_20[0] = bVar1 | local_20[0];
    }
LAB_8001b9c0:
    if ((param_4 != (code *)0x0) && (iVar2 = (*param_4)(local_20[0],param_5), iVar2 < 1)) {
      return iVar2;
    }
  } while( true );
}


/* 0x8001ba24 */

undefined4 FUN_8001ba24(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_800192c4(0,0xffffffff,param_1);
  *param_2 = *param_2 + iVar1;
  return 1;
}


/* 0x8001ba68 */

undefined4 FUN_8001ba68(uint param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = *param_2;
  if (((uVar3 & 2) != 0) && (iVar1 = FUN_8001bc00(), iVar1 == 0)) {
    uVar3 = uVar3 & 0xfffffffd;
  }
  if ((uVar3 >> 4 & 1 & (param_1 < 0x80 ^ 1)) != 0) {
    uVar3 = uVar3 & 0xffffffef;
  }
  if ((uVar3 >> 2 & 1 & (param_1 < 0x100 ^ 1)) != 0) {
    uVar3 = uVar3 & 0xfffffffb;
  }
  if ((uVar3 >> 0xb & 1 & (uint)(0xffff < param_1)) != 0) {
    uVar3 = uVar3 & 0xfffff7ff;
  }
  uVar2 = 0xffffffff;
  if (uVar3 != 0) {
    *param_2 = uVar3;
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8001bbbc */

undefined4 FUN_8001bbbc(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_800192c4(*param_2,0xff,param_1);
  *param_2 = *param_2 + iVar1;
  return 1;
}


/* 0x8001bc00 */

undefined4 FUN_8001bc00(uint param_1)

{
  int iVar1;

  if (param_1 < 0x80) {
    if (param_1 - 0x61 < 0x1a) {
      return 1;
    }
    if (param_1 - 0x41 < 0x1a) {
      return 1;
    }
    if (param_1 - 0x30 < 10) {
      return 1;
    }
    if (param_1 == 0x20) {
      return 1;
    }
    iVar1 = FUN_805e50d0(s_____________806c351c);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x8001bc80 */

bool FUN_8001bc80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = FUN_80028dd0(param_1,param_2,param_3);
    bVar2 = iVar1 == param_3;
  }
  return bVar2;
}


/* 0x8001bcc0 */

bool FUN_8001bcc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;

  if (param_1 == 0) {
    bVar2 = true;
  }
  else {
    iVar1 = FUN_805e18b0(param_2,1,param_3);
    bVar2 = iVar1 == param_3;
  }
  return bVar2;
}


/* 0x8001bd0c */

uint FUN_8001bd0c(uint param_1,byte param_2,undefined1 *param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  undefined1 local_18 [8];

  if (param_1 < 0x10000) {
    if (param_1 < 0x100) {
      local_18[0] = (undefined1)param_1;
      if ((param_1 & 0xff) < 0x80) {
        param_2 = (&DAT_806c3530)[param_1 & 0xff] & param_2;
      }
      else {
        param_2 = param_2 & 4;
      }
      if ((param_2 & 0x61) == 0) {
        if ((param_2 & 6) != 0) {
          FUN_8002cf7c(auStack_28,0xb,s___02X_806c35c4,param_1 & 0xff);
          iVar1 = (*param_4)(param_5,auStack_28,3);
          return -(uint)(iVar1 == 0) | 3;
        }
      }
      else {
        if ((param_2 & 8) == 0) {
          iVar1 = (*param_4)(param_5,0x806c35c0,1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          iVar1 = (*param_4)(param_5,local_18,1);
          return -(uint)(iVar1 == 0) | 2;
        }
        if (param_3 != (undefined1 *)0x0) {
          *param_3 = 1;
        }
      }
      iVar1 = (*param_4)(param_5,local_18,1);
      uVar2 = -(uint)(iVar1 == 0) | 1;
    }
    else {
      FUN_8002cf7c(auStack_28,0xb,s__U_04lX_806c35b8,param_1);
      iVar1 = (*param_4)(param_5,auStack_28,6);
      uVar2 = -(uint)(iVar1 == 0) | 6;
    }
  }
  else {
    FUN_8002cf7c(auStack_28,0xb,s__W_08lX_806c35b0,param_1);
    iVar1 = (*param_4)(param_5,auStack_28,10);
    uVar2 = -(uint)(iVar1 == 0) | 10;
  }
  return uVar2;
}


/* 0x8001beac */

int FUN_8001beac(byte *param_1,int param_2,uint param_3,byte param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar7;
  undefined1 *puVar6;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint local_60 [2];
  undefined1 local_58 [12];
  byte *local_4c;
  int local_44;
  uint local_3c;
  undefined1 *local_34;

  iVar8 = 0;
  pbVar10 = param_1 + param_2;
  if (param_1 != pbVar10) {
    uVar9 = param_3 & 7;
    local_34 = local_58;
    local_4c = param_1;
    local_44 = param_2;
    local_3c = param_3;
    do {
      bVar7 = (param_1 == local_4c) << 5;
      if (uVar9 == 1) {
        local_60[0] = (uint)*param_1;
        param_1 = param_1 + 1;
      }
      else if (uVar9 < 2) {
        if (uVar9 == 0) {
          iVar1 = FUN_80018f60(param_1,local_44,local_60);
          param_1 = param_1 + iVar1;
          if (iVar1 < 0) {
            return -1;
          }
        }
      }
      else {
        if (uVar9 == 2) {
          pbVar5 = param_1 + 1;
          uVar3 = (uint)*param_1 << 8;
        }
        else {
          if (uVar9 != 4) goto LAB_8001bfcc;
          pbVar5 = param_1 + 3;
          uVar3 = (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8;
        }
        param_1 = pbVar5 + 1;
        local_60[0] = *pbVar5 | uVar3;
      }
LAB_8001bfcc:
      if (param_1 == pbVar10) {
        bVar7 = 0x40;
      }
      if ((local_3c & 8) == 0) {
        iVar1 = FUN_8001bd0c(local_60[0],param_4 | bVar7,param_5,param_6,param_7);
        iVar8 = iVar8 + iVar1;
        if (iVar1 < 0) {
          return -1;
        }
      }
      else {
        iVar4 = 0;
        iVar1 = FUN_800192c4(local_58,6,local_60[0]);
        if (0 < iVar1) {
          puVar6 = local_34;
          do {
            iVar2 = FUN_8001bd0c(*puVar6,param_4 | bVar7,param_5,param_6,param_7);
            iVar8 = iVar8 + iVar2;
            if (iVar2 < 0) {
              return -1;
            }
            iVar4 = iVar4 + 1;
            puVar6 = puVar6 + 1;
          } while (iVar4 < iVar1);
        }
      }
    } while (param_1 != pbVar10);
  }
  return iVar8;
}


/* 0x8001c0b0 */

int FUN_8001c0b0(code *param_1,int param_2,byte *param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  char local_20;
  char local_1f;

  if (param_2 != 0) {
    pbVar2 = param_3 + param_4;
    if (param_3 == pbVar2) {
      return param_4 << 1;
    }
    do {
      local_20 = s_0123456789ABCDEF_80645d00[*param_3 >> 4];
      local_1f = s_0123456789ABCDEF_80645d00[*param_3 & 0xf];
      iVar1 = (*param_1)(param_2,&local_20,2);
      param_3 = param_3 + 1;
      if (iVar1 == 0) {
        return -1;
      }
    } while (param_3 != pbVar2);
  }
  return param_4 << 1;
}


/* 0x8001c16c */

int FUN_8001c16c(uint param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 *local_24;
  int local_20 [2];

  iVar1 = (*param_2)(param_3,0x806c35cc,1);
  if (iVar1 != 0) {
    if ((param_1 & 0x200) == 0) {
      iVar2 = FUN_8001c0b0(param_2,param_3,param_4[2],*param_4);
    }
    else {
      local_28 = param_4[1];
      local_24 = param_4;
      uVar3 = FUN_80023488(&local_28,0);
      iVar1 = FUN_80014db8(uVar3,s_a_strex_c_806c35d0,0x10b);
      if (iVar1 == 0) {
        return -1;
      }
      local_20[0] = iVar1;
      FUN_80023488(&local_28,local_20);
      iVar2 = FUN_8001c0b0(param_2,param_3,iVar1,uVar3);
      FUN_800150b8(iVar1);
    }
    if (-1 < iVar2) {
      return iVar2 + 1;
    }
  }
  return -1;
}


/* 0x8001c268 */

int FUN_8001c268(code *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char local_30 [8];

  iVar4 = param_4[1];
  iVar6 = 0;
  local_30[0] = '\0';
  if ((param_3 & 0x40) != 0) {
    uVar2 = FUN_8001df08(iVar4);
    iVar6 = FUN_805e5490(uVar2);
    iVar3 = (*param_1)(param_2,uVar2,iVar6);
    if (iVar3 == 0) {
      return -1;
    }
    iVar3 = (*param_1)(param_2,0x806c35dc,1);
    iVar6 = iVar6 + 1;
    if (iVar3 == 0) {
      return -1;
    }
  }
  if ((param_3 & 0x80) == 0) {
    if ((param_3 & 0x20) == 0) {
      if (iVar4 - 1U < 0x1e) {
        uVar5 = (uint)(char)(&DAT_80645d14)[iVar4];
      }
      else {
        uVar5 = 0xffffffff;
      }
      if (uVar5 != 0xffffffff) goto LAB_8001c38c;
      if ((param_3 & 0x100) == 0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    iVar4 = FUN_8001c16c(param_3,param_1,param_2,param_4);
    if (iVar4 < 0) {
      return -1;
    }
    return iVar6 + iVar4;
  }
LAB_8001c38c:
  if (((param_3 & 0x10) != 0) && (bVar1 = uVar5 == 0, uVar5 = uVar5 | 8, bVar1)) {
    uVar5 = 1;
  }
  iVar4 = FUN_8001beac(param_4[2],*param_4,uVar5,param_3 & 0xf,local_30,param_1,0);
  if (iVar6 < 0) {
    return -1;
  }
  iVar6 = iVar6 + iVar4;
  if (local_30[0] != '\0') {
    iVar6 = iVar6 + 2;
  }
  if (param_2 == 0) {
    return iVar6;
  }
  if ((local_30[0] != '\0') && (iVar4 = (*param_1)(param_2,0x806c35e0,1), iVar4 == 0)) {
    return -1;
  }
  FUN_8001beac(param_4[2],*param_4,uVar5,param_3 & 0xf,0,param_1,param_2);
  if (local_30[0] == '\0') {
    return iVar6;
  }
  iVar4 = (*param_1)(param_2,0x806c35e4,1);
  if (iVar4 == 0) {
    return -1;
  }
  return iVar6;
}


/* 0x8001c484 */

undefined4 FUN_8001c484(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < param_3) {
    do {
      iVar1 = (*param_1)(param_2,0x806c35e8,1);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < param_3);
  }
  return 1;
}


/* 0x8001c504 */

uint FUN_8001c504(code *param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_d8 [84];
  undefined4 local_84;
  uint local_7c;
  int local_74;
  int local_6c;
  undefined4 local_64;
  undefined *local_5c;
  undefined *local_54;
  undefined *local_4c;
  int local_44;
  int local_3c;
  int local_34;

  param_4 = param_4 & (int)~param_4 >> 0x1f;
  local_74 = -1;
  local_84 = param_3;
  local_7c = param_4;
  iVar1 = FUN_8001c484(param_1,param_2,param_4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  uVar9 = param_5 & 0xf0000;
  if (uVar9 == 0x20000) {
    local_5c = &DAT_806c35fc;
    local_54 = &DAT_806c3600;
LAB_8001c648:
    local_44 = 2;
    local_3c = 3;
  }
  else {
    if (0x20000 < uVar9) {
      if (uVar9 != 0x30000) {
        if (uVar9 != 0x40000) {
          return 0xffffffff;
        }
        local_5c = &DAT_806c35ec;
        local_44 = 1;
        local_54 = &DAT_806c35f0;
        local_3c = 3;
        goto LAB_8001c654;
      }
      local_5c = &DAT_806c3604;
      local_54 = &DAT_806c3608;
      goto LAB_8001c648;
    }
    if (uVar9 != 0x10000) {
      return 0xffffffff;
    }
    local_5c = &DAT_806c35f4;
    local_44 = 1;
    local_54 = &DAT_806c35f8;
    local_3c = 1;
  }
  local_7c = 0;
LAB_8001c654:
  if ((param_5 & 0x800000) == 0) {
    local_4c = &DAT_806c3610;
    local_34 = 1;
  }
  else {
    local_4c = &DAT_806c360c;
    local_34 = 3;
  }
  uVar9 = param_5 & 0x600000;
  local_6c = FUN_80071da4(local_84);
  iVar1 = 0;
  if (0 < local_6c) {
    do {
      iVar2 = iVar1;
      if ((param_5 & 0x100000) != 0) {
        iVar2 = (local_6c - iVar1) + -1;
      }
      iVar2 = FUN_80071ed8(local_84,iVar2);
      if (local_74 != -1) {
        if (local_74 == *(int *)(iVar2 + 8)) {
          iVar3 = (*param_1)(param_2,local_54,local_3c);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          param_4 = param_4 + local_3c;
        }
        else {
          iVar3 = (*param_1)(param_2,local_5c,local_44);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          iVar6 = param_4 + local_44;
          iVar3 = FUN_8001c484(param_1,param_2,local_7c);
          if (iVar3 == 0) {
            return 0xffffffff;
          }
          param_4 = iVar6 + local_7c;
        }
      }
      local_74 = *(int *)(iVar2 + 8);
      uVar4 = FUN_800726d4(iVar2);
      local_64 = FUN_800726e8(iVar2);
      iVar2 = FUN_80057e34(uVar4);
      if (uVar9 != 0x600000) {
        if (uVar9 == 0x400000 || iVar2 == 0) {
          FUN_80057ffc(auStack_d8,0x50,uVar4,1);
          iVar3 = 0;
          puVar5 = auStack_d8;
        }
        else if (uVar9 == 0) {
          iVar3 = 10;
          puVar5 = (undefined *)FUN_80057ce4(iVar2);
        }
        else {
          iVar3 = 0;
          if (uVar9 == 0x200000) {
            iVar3 = 0x19;
            puVar5 = (undefined *)FUN_80057d8c(iVar2);
          }
          else {
            puVar5 = &DAT_806c3614;
          }
        }
        iVar6 = FUN_805e5490(puVar5);
        iVar7 = (*param_1)(param_2,puVar5,iVar6);
        if (iVar7 == 0) {
          return 0xffffffff;
        }
        if ((iVar6 < iVar3) && ((param_5 & 0x2000000) != 0)) {
          iVar7 = FUN_8001c484(param_1,param_2,iVar3 - iVar6);
          param_4 = param_4 + (iVar3 - iVar6);
          if (iVar7 == 0) {
            return 0xffffffff;
          }
        }
        iVar3 = (*param_1)(param_2,local_4c,local_34);
        if (iVar3 == 0) {
          return 0xffffffff;
        }
        param_4 = param_4 + iVar6 + local_34;
      }
      uVar8 = 0;
      if (iVar2 == 0) {
        uVar8 = param_5 >> 0x11 & 0x80;
      }
      iVar2 = FUN_8001c268(param_1,param_2,param_5 | uVar8,local_64);
      param_4 = param_4 + iVar2;
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_6c);
  }
  return param_4;
}


/* 0x8001c908 */

void FUN_8001c908(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    FUN_80024a70(param_1,param_2,param_3);
  }
  else {
    FUN_8001c504(FUN_8001bc80,param_1,param_2,param_3,param_4);
  }
  return;
}


/* 0x8001c964 */

undefined4 FUN_8001c964(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == 0) {
    iVar1 = FUN_8002984c(param_1,0);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_80024a70(iVar1,param_2,param_3);
      FUN_80028be0(iVar1);
    }
  }
  else {
    uVar2 = FUN_8001c504(FUN_8001bcc0,param_1,param_2,param_3,param_4);
  }
  return uVar2;
}


/* 0x8001c9fc */

void FUN_8001c9fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8001c268(FUN_8001bc80,param_1,param_3,param_2);
  return;
}


/* 0x8001ca2c */

void FUN_8001ca2c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8001c268(FUN_8001bcc0,param_1,param_3,param_2);
  return;
}


/* 0x8001ca5c */

int FUN_8001ca5c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int local_20 [2];
  undefined4 local_18;
  int *local_10 [2];

  local_10[0] = local_20;
  if ((param_2 == (undefined4 *)0x0) || (0x1e < (uint)param_2[1])) {
    iVar1 = -1;
  }
  else {
    iVar1 = -1;
    if ((int)(char)(&DAT_80645d14)[param_2[1]] != 0xffffffff) {
      local_18 = 0;
      iVar1 = FUN_8001b4b0(local_10,param_2[2],*param_2,
                           (int)(char)(&DAT_80645d14)[param_2[1]] | 0x1000,0x2000);
      if (-1 < iVar1) {
        *param_1 = local_18;
        iVar1 = local_20[0];
      }
    }
  }
  return iVar1;
}


/* 0x8001cb20 */

undefined4 FUN_8001cb20(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (((1 < param_2) && (uVar1 = 0, *(char *)*param_1 == '\0')) &&
       (uVar1 = 0, *(char *)(*param_1 + 1) == '\0')) {
      uVar1 = 1;
      *param_1 = *param_1 + 2;
    }
  }
  return uVar1;
}


/* 0x8001cb70 */

uint FUN_8001cb70(int *param_1,int *param_2,uint *param_3,uint *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *local_20;
  uint local_1c;

  local_20 = (byte *)*param_1;
  if (param_5 == 0) {
LAB_8001ccb8:
    uVar3 = 0x80;
  }
  else {
    bVar1 = *local_20;
    uVar6 = *local_20 & 0x20;
    uVar4 = *local_20 & 0x1f;
    iVar5 = param_5;
    if (uVar4 == 0x1f) {
      iVar5 = param_5 + -1;
      if (iVar5 == 0) goto LAB_8001ccb8;
      uVar4 = 0;
      bVar2 = local_20[1];
      while (local_20 = local_20 + 1, (bVar2 & 0x80) != 0) {
        iVar5 = iVar5 + -1;
        uVar4 = uVar4 << 7 | *local_20 & 0x7f;
        if (iVar5 == 0) goto LAB_8001ccb8;
        if (0xffffff < (int)uVar4) {
          return 0x80;
        }
        bVar2 = local_20[1];
      }
      uVar4 = uVar4 << 7 | *local_20 & 0x7f;
    }
    local_20 = local_20 + 1;
    uVar3 = 0x80;
    if (iVar5 != 1) {
      *param_3 = uVar4;
      *param_4 = bVar1 & 0xc0;
      iVar5 = FUN_8001ccdc(&local_20,&local_1c,param_2);
      uVar3 = 0x80;
      if (iVar5 != 0) {
        if (param_5 - ((int)local_20 - *param_1) < *param_2) {
          uVar6 = uVar6 | 0x80;
        }
        *param_1 = (int)local_20;
        uVar3 = uVar6 | local_1c;
      }
    }
  }
  return uVar3;
}


/* 0x8001ccdc */

undefined4 FUN_8001ccdc(undefined4 *param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  pbVar3 = (byte *)*param_1;
  uVar5 = 0;
  if (0 < param_4) {
    if (*pbVar3 == 0x80) {
      *param_2 = 1;
      pbVar4 = pbVar3 + 1;
    }
    else {
      *param_2 = 0;
      pbVar4 = pbVar3 + 1;
      uVar2 = *pbVar3 & 0x7f;
      if ((*pbVar3 & 0x80) == 0) {
        uVar5 = uVar2;
      }
      else {
        param_4 = param_4 + -2;
        if (4 < uVar2) {
          return 0;
        }
        if (param_4 == -1) {
          return 0;
        }
        if ((*pbVar3 & 0x7f) != 0) {
          do {
            uVar2 = uVar2 - 1;
            bVar1 = *pbVar4;
            pbVar4 = pbVar4 + 1;
            param_4 = param_4 + -1;
            uVar5 = (uint)bVar1 | uVar5 << 8;
            if (param_4 == -1) {
              return 0;
            }
          } while (0 < (int)uVar2);
        }
      }
    }
    if (-1 < (int)uVar5) {
      *param_1 = pbVar4;
      *param_3 = uVar5;
      return 1;
    }
  }
  return 0;
}


/* 0x8001cda0 */

void FUN_8001cda0(undefined4 *param_1,int param_2,int param_3,int param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *local_10 [2];

  local_10[0] = (byte *)*param_1;
  bVar1 = (param_2 != 0) << 5 | param_5 & 0xc0;
  if (param_4 < 0x1f) {
    *local_10[0] = bVar1 | (byte)param_4 & 0x1f;
    local_10[0] = local_10[0] + 1;
  }
  else {
    *local_10[0] = bVar1 | 0x1f;
    iVar4 = 0;
    for (iVar5 = param_4; 0 < iVar5; iVar5 = iVar5 >> 7) {
      iVar4 = iVar4 + 1;
    }
    iVar3 = iVar4 + -1;
    iVar5 = iVar4;
    while (iVar2 = iVar3, 0 < iVar5) {
      local_10[0][iVar2 + 1] = (byte)param_4 & 0x7f;
      param_4 = param_4 >> 7;
      if (iVar2 != iVar4 + -1) {
        local_10[0][iVar2 + 1] = local_10[0][iVar2 + 1] | 0x80;
      }
      iVar3 = iVar2 + -1;
      iVar5 = iVar2;
    }
    local_10[0] = local_10[0] + iVar4 + 1;
  }
  if (param_2 == 2 && param_3 == 0) {
    *local_10[0] = 0x80;
    local_10[0] = local_10[0] + 1;
  }
  else {
    FUN_8001cec8(local_10,param_3);
  }
  *param_1 = local_10[0];
  return;
}


/* 0x8001cec8 */

void FUN_8001cec8(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;

  pbVar4 = (byte *)*param_1;
  if (param_2 < 0x80) {
    *pbVar4 = (byte)param_2;
    pbVar4 = pbVar4 + 1;
  }
  else {
    iVar1 = 0;
    for (iVar2 = param_2; 0 < iVar2; iVar2 = iVar2 >> 8) {
      iVar1 = iVar1 + 1;
    }
    *pbVar4 = (byte)iVar1 | 0x80;
    if (0 < iVar1) {
      pbVar3 = pbVar4 + iVar1;
      iVar2 = iVar1;
      do {
        iVar2 = iVar2 + -1;
        *pbVar3 = (byte)param_2;
        param_2 = param_2 >> 8;
        pbVar3 = pbVar3 + -1;
      } while (0 < iVar2);
    }
    pbVar4 = pbVar4 + iVar1 + 1;
  }
  *param_1 = pbVar4;
  return;
}


/* 0x8001cf44 */

int FUN_8001cf44(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 + 1;
  if (0x1e < param_3) {
    for (; 0 < param_3; param_3 = param_3 >> 7) {
      iVar1 = iVar1 + 1;
    }
  }
  if (param_2 == 0 && param_1 == 2) {
    iVar1 = iVar1 + 2;
  }
  iVar1 = iVar1 + 1;
  if (0x7f < param_2) {
    for (; 0 < param_2; param_2 = param_2 >> 8) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}


/* 0x8001cfa4 */

undefined4 FUN_8001cfa4(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 0xc) == 0x21) && (*(int *)(param_1 + 4) == 0)) {
    iVar1 = FUN_8001cb20(param_1,*(undefined4 *)(param_1 + 0x18));
    uVar2 = 0x3f;
    if (iVar1 == 0) goto LAB_8001d01c;
  }
  if ((*(int *)(param_1 + 0x18) == 0) || (uVar2 = 0x3e, (*(uint *)(param_1 + 0xc) & 1) != 0)) {
    if (-1 < *(int *)(param_1 + 0x18)) {
      return 1;
    }
    uVar2 = 0x3e;
    if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
      return 1;
    }
  }
LAB_8001d01c:
  *(undefined4 *)(param_1 + 8) = uVar2;
  return 0;
}


/* 0x8001d040 */

undefined4 FUN_8001d040(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1;
  iVar1 = FUN_8001cb70(param_1,param_1 + 6,param_1 + 4,param_1 + 5,*param_2);
  param_1[3] = iVar1;
  iVar1 = 0x3c;
  if ((((param_1[3] & 0x80U) == 0) && (iVar1 = 0x3d, param_1[4] == 0x10)) &&
     ((*param_2 = *param_2 - (*param_1 - iVar3), param_1[7] == 0 || (iVar1 = 0x3e, -1 < *param_2))))
  {
    if (param_1[3] == 0x21) {
      param_1[6] = (*(int *)param_1[9] + *param_2) - *param_1;
    }
    param_1[1] = 0;
    uVar2 = 1;
  }
  else {
    param_1[2] = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8001d124 */

int FUN_8001d124(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = FUN_8001d2c0(param_1[1]);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_8001d1a4(iVar1,param_1[2],*param_1);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = param_1[3];
      return iVar1;
    }
    FUN_8001d310(iVar1);
  }
  return 0;
}


/* 0x8001d1a4 */

undefined4 FUN_8001d1a4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 < 0) {
    if (param_2 == 0) {
      return 0;
    }
    param_3 = FUN_805e5490(param_2);
  }
  if ((*param_1 < param_3) || (param_1[2] == 0)) {
    iVar2 = param_1[2];
    if (iVar2 == 0) {
      iVar1 = FUN_80014db8(param_3 + 1,s_asn1_lib_c_806c3660,0x15a);
    }
    else {
      iVar1 = FUN_80014ea8(iVar2,param_3 + 1,s_asn1_lib_c_806c366c,0x15c);
    }
    param_1[2] = iVar1;
    if (param_1[2] == 0) {
      param_1[2] = iVar2;
      return 0;
    }
  }
  *param_1 = param_3;
  if (param_2 != 0) {
    FUN_805e4eb0(param_1[2],param_2,param_3);
    *(undefined1 *)(param_1[2] + param_3) = 0;
  }
  return 1;
}


/* 0x8001d2a0 */

void FUN_8001d2a0(void)

{
  FUN_8001d2c0(4);
  return;
}


/* 0x8001d2c0 */

undefined4 * FUN_8001d2c0(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x10,s_asn1_lib_c_806c3678,0x178);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = param_1;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return puVar1;
}


/* 0x8001d310 */

void FUN_8001d310(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 8));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8001d358 */

int FUN_8001d358(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_1 - *param_2;
  if ((iVar1 == 0) && (iVar1 = FUN_805e4e60(param_1[2],param_2[2],*param_1), iVar1 == 0)) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}


/* 0x8001d3c4 */

void FUN_8001d3c4(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_30,&DAT_806c3684,param_1);
  FUN_805f2cf0(auStack_20,&DAT_806c3688,param_2);
  FUN_8004a190(4,s_address__806c368c,auStack_30,s_offset__806c3698,auStack_20);
  return;
}


/* 0x8001d470 */

/* WARNING: Removing unreachable block (ram,0x8001d554) */

bool FUN_8001d470(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5
                 )

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined1 auStack_98 [128];

  pcVar3 = s_prim__806c36b8;
  if ((param_4 & 0x20) != 0) {
    pcVar3 = s_cons__806c36b0;
  }
  iVar1 = FUN_80028dd0(param_1,pcVar3,6);
  if (iVar1 < 6) {
    return false;
  }
  FUN_800290a8(param_1,param_5,0x80);
  puVar2 = auStack_98;
  if ((param_3 & 0xc0) == 0xc0) {
    pcVar3 = s_priv____d___806c36c0;
  }
  else if ((param_3 & 0x80) == 0) {
    if ((param_3 & 0x40) == 0) {
      puVar2 = (undefined1 *)FUN_8001df08(param_2);
      goto LAB_8001d54c;
    }
    pcVar3 = s_appl____d___806c36dc;
  }
  else {
    pcVar3 = s_cont____d___806c36d0;
  }
  FUN_805f2cf0(puVar2,pcVar3,param_2);
LAB_8001d54c:
  iVar1 = FUN_8002ce54(param_1,s___18s_80645d40,puVar2);
  return 0 < iVar1;
}


/* 0x8001d5b0 */

void FUN_8001d5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStackX_0 [4];
  undefined4 local_res4;

  local_res4 = param_2;
  FUN_8001d624(param_1,(uint)auStackX_0 | 4,param_3,0,0,param_4,0);
  return;
}


/* 0x8001d5e8 */

void FUN_8001d5e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStackX_0 [4];
  undefined4 local_res4;

  local_res4 = param_2;
  FUN_8001d624(param_1,(uint)auStackX_0 | 4,param_3,0,0,param_4,param_5);
  return;
}


/* 0x8001d624 */

undefined4
FUN_8001d624(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  bool bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  undefined4 uVar12;
  byte *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  byte *local_4c [2];
  int *local_44;
  int local_3c;
  byte *local_34;
  int local_2c;

  local_50 = 0;
  local_60 = (byte *)*param_2;
  uVar12 = 0;
  piVar11 = (int *)0x0;
  local_34 = local_60 + param_3;
  local_44 = param_2;
  local_3c = param_4;
  if (local_60 < local_34 && local_60 + -1 < local_60) {
    local_2c = param_5 + 1;
    do {
      pbVar3 = local_60;
      uVar4 = FUN_8001cb70(&local_60,&local_5c,&local_58,&local_54,param_3);
      if ((uVar4 & 0x80) != 0) {
        FUN_80028dd0(param_1,s_Error_in_encoding_806c36e8,0x12);
        uVar12 = 0;
        goto LAB_8001dea0;
      }
      iVar9 = (int)local_60 - (int)pbVar3;
      param_3 = param_3 - iVar9;
      iVar5 = FUN_8002ce54(param_1,s__5ld__806c36fc,pbVar3 + (local_3c - *local_44));
      if (iVar5 < 1) goto LAB_8001dea0;
      if (uVar4 == 0x21) {
        iVar5 = FUN_8002ce54(param_1,s_d___2d_hl__ld_l_inf_806c371c,param_5,iVar9);
      }
      else {
        iVar5 = FUN_8002ce54(param_1,s_d___2d_hl__ld_l__4ld_806c3704,param_5,iVar9,local_5c);
      }
      if (iVar5 < 1) goto LAB_8001dea0;
      if (param_6 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = param_5;
      }
      iVar5 = FUN_8001d470(param_1,local_58,local_54,uVar4,iVar5);
      if (iVar5 == 0) goto LAB_8001dea0;
      if ((uVar4 & 0x20) == 0) {
        if (local_54 == 0) {
          bVar2 = false;
          if (((local_58 - 0x13U < 2) || (local_58 == 0x16 || local_58 == 0x1a)) ||
             (local_58 - 0x17U < 2)) {
            iVar5 = FUN_80028dd0(param_1,&DAT_806c3758,1);
            if ((iVar5 < 1) ||
               ((0 < local_5c && (iVar5 = FUN_80028dd0(param_1,local_60), iVar5 != local_5c))))
            goto LAB_8001dea0;
          }
          else if (local_58 == 6) {
            local_4c[0] = pbVar3;
            iVar5 = FUN_80016f8c(&local_50,local_4c,local_5c + iVar9);
            if (iVar5 == 0) {
              iVar5 = FUN_80028dd0(param_1,s__BAD_OBJECT_806c3760,0xb);
joined_r0x8001de24:
              if (iVar5 < 1) goto LAB_8001dea0;
            }
            else {
              iVar5 = FUN_80028dd0(param_1,&DAT_806c375c,1);
              if (iVar5 < 1) goto LAB_8001dea0;
              FUN_80016f04(param_1,local_50);
            }
          }
          else if (local_58 == 1) {
            local_4c[0] = pbVar3;
            iVar5 = FUN_8001ad18(0,local_4c,local_5c + iVar9);
            if ((iVar5 < 0) &&
               (iVar9 = FUN_80028dd0(param_1,s_Bad_boolean_806c376c,0xc), iVar9 != 0))
            goto LAB_8001dea0;
            FUN_8002ce54(param_1,&DAT_806c377c,iVar5);
          }
          else if (local_58 != 0x1e) {
            if (local_58 == 4) {
              bVar1 = true;
              local_4c[0] = pbVar3;
              piVar11 = (int *)FUN_80022ce0(0,local_4c,local_5c + iVar9);
              if (piVar11 != (int *)0x0) {
                local_4c[0] = (byte *)piVar11[2];
                iVar5 = 0;
                pbVar10 = local_4c[0];
                if (0 < *piVar11) {
                  do {
                    if ((((*pbVar10 < 0x20) && (*pbVar10 != 10)) && (*pbVar10 != 0xd)) &&
                       (*pbVar10 != 9)) {
                      bVar1 = false;
                      break;
                    }
                    if (0x7e < *pbVar10) {
                      bVar1 = false;
                      break;
                    }
                    iVar5 = iVar5 + 1;
                    pbVar10 = pbVar10 + 1;
                  } while (iVar5 < *piVar11);
                }
                if (bVar1) {
                  if (0 < *piVar11) {
                    iVar5 = FUN_80028dd0(param_1,&DAT_806c3780,1);
                    if (iVar5 < 1) goto LAB_8001dea0;
                    iVar5 = FUN_80028dd0(param_1,local_4c[0],*piVar11);
joined_r0x8001dbd8:
                    if (iVar5 < 1) goto LAB_8001dea0;
                  }
                }
                else if ((0 < *piVar11) && (param_7 != 0)) {
                  iVar5 = FUN_80028dd0(param_1,&DAT_806c3784,1);
                  if (0 < iVar5) {
                    if ((param_7 == -1) || (iVar5 = param_7, *piVar11 < param_7)) {
                      iVar5 = *piVar11;
                    }
                    iVar5 = FUN_80028780(param_1,local_4c[0],iVar5,6);
                    bVar2 = true;
                    goto joined_r0x8001dbd8;
                  }
                  goto LAB_8001dea0;
                }
                FUN_8001d310(piVar11);
                piVar11 = (int *)0x0;
              }
            }
            else {
              if (local_58 == 2) {
                local_4c[0] = pbVar3;
                piVar6 = (int *)FUN_80022b00(0,local_4c,local_5c + iVar9);
                if (piVar6 == (int *)0x0) {
                  pcVar7 = s_BAD_INTEGER_806c379c;
                  uVar8 = 0xb;
                  goto LAB_8001ddac;
                }
                iVar5 = FUN_80028dd0(param_1,&DAT_806c3788,1);
                if ((iVar5 < 1) ||
                   ((piVar6[1] == 0x102 &&
                    (iVar5 = FUN_80028dd0(param_1,&DAT_806c378c,1), iVar5 < 1)))) goto LAB_8001dea0;
                iVar5 = 0;
                if (0 < *piVar6) {
                  do {
                    iVar9 = FUN_8002ce54(param_1,&DAT_806c3790,*(undefined1 *)(piVar6[2] + iVar5));
                    if (iVar9 < 1) goto LAB_8001dea0;
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < *piVar6);
                }
                if (*piVar6 == 0) {
                  pcVar7 = &DAT_806c3798;
                  uVar8 = 2;
                  goto LAB_8001ddac;
                }
              }
              else {
                if (local_58 != 10) {
                  if (local_5c < 1 || param_7 == 0) goto LAB_8001de2c;
                  iVar5 = FUN_80028dd0(param_1,&DAT_806c37cc,1);
                  if (0 < iVar5) {
                    if ((param_7 == -1) || (iVar5 = param_7, local_5c < param_7)) {
                      iVar5 = local_5c;
                    }
                    iVar5 = FUN_80028780(param_1,local_60,iVar5,6);
                    bVar2 = true;
                    goto joined_r0x8001de24;
                  }
                  goto LAB_8001dea0;
                }
                local_4c[0] = pbVar3;
                piVar6 = (int *)FUN_80022ba0(0,local_4c,local_5c + iVar9);
                if (piVar6 == (int *)0x0) {
                  pcVar7 = s_BAD_ENUMERATED_806c37bc;
                  uVar8 = 0xb;
                }
                else {
                  iVar5 = FUN_80028dd0(param_1,&DAT_806c37a8,1);
                  if ((iVar5 < 1) ||
                     ((piVar6[1] == 0x10a &&
                      (iVar5 = FUN_80028dd0(param_1,&DAT_806c37ac,1), iVar5 < 1))))
                  goto LAB_8001dea0;
                  iVar5 = 0;
                  if (0 < *piVar6) {
                    do {
                      iVar9 = FUN_8002ce54(param_1,&DAT_806c37b0,*(undefined1 *)(piVar6[2] + iVar5))
                      ;
                      if (iVar9 < 1) goto LAB_8001dea0;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < *piVar6);
                  }
                  if (*piVar6 != 0) goto LAB_8001ddbc;
                  pcVar7 = &DAT_806c37b8;
                  uVar8 = 2;
                }
LAB_8001ddac:
                iVar5 = FUN_80028dd0(param_1,pcVar7,uVar8);
                if (iVar5 < 1) goto LAB_8001dea0;
              }
LAB_8001ddbc:
              FUN_8001d310(piVar6);
            }
          }
LAB_8001de2c:
          if ((!bVar2) && (iVar5 = FUN_80028dd0(param_1,&DAT_806c37d0,1), iVar5 < 1))
          goto LAB_8001dea0;
          local_60 = local_60 + local_5c;
          if ((local_58 == 0) && (local_54 == 0)) {
            uVar12 = 2;
            goto LAB_8001dea0;
          }
        }
        else {
          local_60 = local_60 + local_5c;
          iVar5 = FUN_80028dd0(param_1,&DAT_806c3754,1);
          if (iVar5 < 1) goto LAB_8001dea0;
        }
      }
      else {
        pbVar10 = local_60 + local_5c;
        iVar5 = FUN_80028dd0(param_1,&DAT_806c3734,1);
        if (iVar5 < 1) goto LAB_8001dea0;
        if (param_3 < local_5c) {
          FUN_8002ce54(param_1,s_length_is_greater_than__ld_806c3738,param_3);
          uVar12 = 0;
          goto LAB_8001dea0;
        }
        if ((uVar4 == 0x21) && (local_5c == 0)) {
          do {
            iVar5 = FUN_8001d624(param_1,&local_60,(int)local_34 - (int)local_60,
                                 local_60 + (local_3c - *local_44),local_2c,param_6,param_7);
            if (iVar5 == 0) {
              uVar12 = 0;
              goto LAB_8001dea0;
            }
          } while ((iVar5 != 2) && (local_60 < local_34));
        }
        else {
          while (local_60 < pbVar10) {
            iVar5 = FUN_8001d624(param_1,&local_60,local_5c,local_60 + (local_3c - *local_44),
                                 local_2c,param_6,param_7);
            if (iVar5 == 0) {
              uVar12 = 0;
              goto LAB_8001dea0;
            }
          }
        }
      }
      param_3 = param_3 - local_5c;
    } while (local_60 < local_34 && pbVar3 < local_60);
  }
  uVar12 = 1;
LAB_8001dea0:
  if (local_50 != 0) {
    FUN_80017288();
  }
  if (piVar11 != (int *)0x0) {
    FUN_8001d310(piVar11);
  }
  *local_44 = (int)local_60;
  return uVar12;
}


/* 0x8001df08 */

char * FUN_8001df08(uint param_1)

{
  char *pcVar1;

  if (param_1 == 0x102 || param_1 == 0x10a) {
    param_1 = param_1 & 0xfffffeff;
  }
  if (param_1 < 0x1f) {
    pcVar1 = (&PTR_DAT_806c37d4)[param_1];
  }
  else {
    pcVar1 = s__unknown__806c39c8;
  }
  return pcVar1;
}


/* 0x8001df60 */

void FUN_8001df60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10 [2];

  local_10[0] = param_1;
  FUN_80019a4c(0,local_10,param_2,param_3,param_4,0x10,0);
  return;
}


/* 0x8001dfa8 */

int FUN_8001dfa8(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_28 [2];

  iVar1 = FUN_800197b8(param_1,0,param_2,0x10,0,0);
  if ((iVar1 == 0) || (iVar2 = FUN_80014db8(iVar1,s_asn_pack_c_806c39e0,0x5f), iVar2 == 0)) {
    iVar2 = 0;
  }
  else {
    local_28[0] = iVar2;
    FUN_800197b8(param_1,local_28,param_2,0x10,0,0);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar2;
    }
  }
  return iVar2;
}


/* 0x8001e078 */

void FUN_8001e078(undefined4 *param_1,code *param_2)

{
  undefined4 local_10 [2];

  local_10[0] = param_1[2];
  (*param_2)(0,local_10,*param_1);
  return;
}


/* 0x8001e0ac */

int * FUN_8001e0ac(undefined4 param_1,code *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_20 [2];

  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    piVar1 = (int *)FUN_8001d2a0();
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (int)piVar1;
    }
  }
  else {
    piVar1 = (int *)*param_3;
  }
  iVar2 = (*param_2)(param_1,0);
  *piVar1 = iVar2;
  piVar3 = (int *)0x0;
  if (*piVar1 != 0) {
    local_20[0] = FUN_80014db8(*piVar1,s_asn_pack_c_806c39ec,0x8b);
    if (local_20[0] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar1[2] = local_20[0];
      (*param_2)(param_1,local_20);
      piVar3 = piVar1;
    }
  }
  return piVar3;
}


/* 0x8001e17c */

uint FUN_8001e17c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;

  if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
    piVar1 = (int *)FUN_8001d2a0();
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (param_3 != (int *)0x0) {
      *param_3 = (int)piVar1;
    }
  }
  else {
    piVar1 = (int *)*param_3;
  }
  if (piVar1[2] != 0) {
    FUN_800150b8(piVar1[2]);
    piVar1[2] = 0;
  }
  iVar2 = FUN_800212b0(param_1,piVar1 + 2,param_2);
  *piVar1 = iVar2;
  uVar3 = 0;
  if (*piVar1 != 0) {
    uVar3 = (uint)piVar1 & -(uint)(piVar1[2] != 0);
  }
  return uVar3;
}


/* 0x8001e244 */

void FUN_8001e244(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10 [2];

  local_10[0] = param_1[2];
  FUN_8001fbd0(0,local_10,*param_1,param_2);
  return;
}


/* 0x8001e280 */

int * FUN_8001e280(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    piVar1 = (int *)FUN_8004b0b4();
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar1 = (int *)*param_2;
  }
  piVar1[1] = param_1;
  iVar2 = FUN_8004b33c();
  *piVar1 = iVar2;
  if (*piVar1 == 6) {
    iVar2 = FUN_8005e5a4(0,param_3,param_4);
  }
  else {
    if (*piVar1 != 0x74) goto LAB_8001e354;
    iVar2 = FUN_800487f4(0,param_3,param_4);
  }
  piVar1[3] = iVar2;
  if (piVar1[3] != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)piVar1;
    }
    return piVar1;
  }
LAB_8001e354:
  if ((piVar1 != (int *)0x0) && ((param_2 == (int *)0x0 || ((int *)*param_2 != piVar1)))) {
    FUN_8004b3d8(piVar1);
  }
  return (int *)0x0;
}


/* 0x8001e3a0 */

void FUN_8001e3a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28 [2];

  local_28[0] = *param_2;
  uVar3 = 6;
  uVar1 = FUN_80019a4c(0,local_28,param_3,FUN_80023460,FUN_800234d8,0x10,0);
  iVar2 = FUN_8006a3c4(uVar1);
  if (iVar2 == 6) {
    uVar3 = 0x74;
  }
  FUN_8006a2f4(uVar1,FUN_800234d8);
  FUN_8001e280(uVar3,param_1,param_2,param_3);
  return;
}


/* 0x8001e460 */

int * FUN_8001e460(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    piVar1 = (int *)FUN_8004b0b4();
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  else {
    piVar1 = (int *)*param_2;
  }
  piVar1[1] = param_1;
  iVar2 = FUN_8004b33c();
  *piVar1 = iVar2;
  if (*piVar1 == 6) {
    iVar2 = FUN_8005e5f4(0,param_3,param_4);
  }
  else {
    if (*piVar1 != 0x74) goto LAB_8001e534;
    iVar2 = FUN_80048894(0,param_3,param_4);
  }
  piVar1[3] = iVar2;
  if (piVar1[3] != 0) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)piVar1;
    }
    return piVar1;
  }
LAB_8001e534:
  if ((piVar1 != (int *)0x0) && ((param_2 == (int *)0x0 || ((int *)*param_2 != piVar1)))) {
    FUN_8004b3d8(piVar1);
  }
  return (int *)0x0;
}


/* 0x8001e580 */

int FUN_8001e580(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_28;
  undefined1 local_27;

  iVar3 = 0;
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    if ((param_2[1] & 0x100U) != 0) {
      iVar3 = FUN_80028dd0(param_1,&DAT_806c3a18,1);
      if (iVar3 != 1) {
        return -1;
      }
      iVar3 = 1;
    }
    if (*param_2 == 0) {
      iVar1 = FUN_80028dd0(param_1,&DAT_806c3a1c,2);
      if (iVar1 != 2) {
        return -1;
      }
      iVar3 = iVar3 + 2;
    }
    else {
      iVar1 = 0;
      if (0 < *param_2) {
        do {
          if ((iVar1 != 0) && (iVar1 == (iVar1 / 0x23) * 0x23)) {
            iVar2 = FUN_80028dd0(param_1,&DAT_806c3a20,2);
            iVar3 = iVar3 + 2;
            if (iVar2 != 2) {
              return -1;
            }
          }
          local_28 = PTR_s_0123456789ABCDEF_806c3a14[*(byte *)(param_2[2] + iVar1) >> 4];
          local_27 = PTR_s_0123456789ABCDEF_806c3a14[*(byte *)(param_2[2] + iVar1) & 0xf];
          iVar2 = FUN_80028dd0(param_1,&local_28,2);
          if (iVar2 != 2) {
            return -1;
          }
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 2;
        } while (iVar1 < *param_2);
      }
    }
  }
  return iVar3;
}


/* 0x8001e71c */

undefined4 FUN_8001e71c(undefined4 param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;

  iVar12 = 0;
  iVar14 = 0;
  param_2[1] = 2;
  bVar1 = true;
  iVar9 = 0;
  do {
    iVar2 = FUN_80028fcc(param_1,param_3,param_4);
    if (iVar2 < 1) {
      return 0;
    }
    if (param_3[iVar2 + -1] == 10) {
      iVar2 = iVar2 + -1;
      param_3[iVar2] = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
    if (param_3[iVar2 + -1] == 0xd) {
      iVar2 = iVar2 + -1;
      param_3[iVar2] = 0;
    }
    if (iVar2 == 0) {
      return 0;
    }
    iVar8 = 0;
    uVar13 = (uint)(param_3[iVar2 + -1] == 0x5c);
    if (0 < iVar2) {
      pbVar4 = param_3;
      do {
        if (((*pbVar4 < 0x30) || (0x39 < *pbVar4)) && ((*pbVar4 < 0x61 || (0x66 < *pbVar4)))) {
          if (*pbVar4 < 0x41) {
            iVar2 = iVar8;
            break;
          }
          if (0x46 < *pbVar4) {
            iVar2 = iVar8;
            break;
          }
        }
        iVar8 = iVar8 + 1;
        pbVar4 = pbVar4 + 1;
      } while (iVar8 < iVar2);
    }
    param_3[iVar2] = 0;
    if (iVar2 < 2) {
      return 0;
    }
    pbVar4 = param_3;
    if ((!bVar1) || (bVar1 = false, *param_3 != 0x30)) {
LAB_8001e8a8:
      uVar10 = iVar2 - uVar13;
    }
    else {
      if (param_3[1] == 0x30) {
        pbVar4 = param_3 + 2;
        iVar2 = iVar2 + -2;
        goto LAB_8001e8a8;
      }
      uVar10 = iVar2 - uVar13;
    }
    iVar2 = 0;
    if ((uVar10 & 1) != 0) {
      return 0;
    }
    iVar11 = (int)uVar10 / 2;
    iVar8 = iVar9;
    if (iVar14 < iVar12 + iVar11) {
      if (iVar9 == 0) {
        iVar8 = FUN_80014db8(iVar12 + iVar11 * 2,s_f_int_c_806c3a24,0xaa);
      }
      else {
        iVar8 = FUN_80014f94(iVar9,iVar14,iVar12 + iVar11 * 2,s_f_int_c_806c3a2c,0xac);
      }
      if (iVar8 == 0) {
        if (iVar9 == 0) {
          return 0;
        }
        FUN_800150b8(iVar9);
        return 0;
      }
      iVar14 = iVar12 + iVar11 * 2;
    }
    iVar9 = 0;
    if (0 < iVar11) {
      do {
        iVar7 = 0;
        pbVar6 = (byte *)(iVar8 + iVar12 + iVar9);
        iVar3 = iVar2;
        do {
          uVar10 = (uint)pbVar4[iVar3];
          uVar5 = uVar10 - 0x30;
          if (9 < uVar5) {
            if (uVar10 - 0x61 < 6) {
              uVar5 = uVar10 - 0x57;
            }
            else {
              uVar5 = uVar10 - 0x37;
              if (5 < uVar10 - 0x41) {
                return 0;
              }
            }
          }
          *pbVar6 = *pbVar6 << 4;
          iVar7 = iVar7 + 1;
          *pbVar6 = *pbVar6 | (byte)uVar5;
          iVar3 = iVar2 + iVar7;
        } while (iVar7 < 2);
        iVar9 = iVar9 + 1;
        iVar2 = iVar2 + 2;
      } while (iVar9 < iVar11);
    }
    iVar12 = iVar12 + iVar11;
    iVar9 = iVar8;
    if (uVar13 == 0) {
      *param_2 = iVar12;
      param_2[2] = iVar8;
      return 1;
    }
  } while( true );
}


/* 0x8001ea40 */

int FUN_8001ea40(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20;
  undefined1 local_1f;

  iVar3 = 0;
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else if (*param_2 == 0) {
    iVar3 = FUN_80028dd0(param_1,&DAT_806c3a58,1);
    if (iVar3 != 1) {
      return -1;
    }
    iVar3 = 1;
  }
  else {
    iVar2 = 0;
    if (0 < *param_2) {
      do {
        if ((iVar2 != 0) && (iVar2 == (iVar2 / 0x23) * 0x23)) {
          iVar1 = FUN_80028dd0(param_1,&DAT_806c3a5c,2);
          iVar3 = iVar3 + 2;
          if (iVar1 != 2) {
            return -1;
          }
        }
        local_20 = PTR_s_0123456789ABCDEF_806c3a54[*(byte *)(param_2[2] + iVar2) >> 4];
        local_1f = PTR_s_0123456789ABCDEF_806c3a54[*(byte *)(param_2[2] + iVar2) & 0xf];
        iVar1 = FUN_80028dd0(param_1,&local_20,2);
        if (iVar1 != 2) {
          return -1;
        }
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 2;
      } while (iVar2 < *param_2);
    }
  }
  return iVar3;
}


/* 0x8001ebb0 */

undefined4 FUN_8001ebb0(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 local_34;

  iVar10 = 0;
  iVar9 = 0;
  iVar12 = 0;
  local_34 = 0;
  iVar1 = FUN_80028fcc(param_1,param_3,param_4);
  iVar5 = iVar10;
  if (iVar1 < 1) {
LAB_8001ee5c:
    local_34 = 1;
    *param_2 = iVar9;
    param_2[2] = iVar10;
  }
  else {
    do {
      if (*(char *)(iVar1 + param_3 + -1) == '\n') {
        iVar1 = iVar1 + -1;
        *(undefined1 *)(param_3 + iVar1) = 0;
      }
      if (iVar1 == 0) {
        return 0;
      }
      if (*(char *)(iVar1 + param_3 + -1) == '\r') {
        iVar1 = iVar1 + -1;
        *(undefined1 *)(param_3 + iVar1) = 0;
      }
      if (iVar1 == 0) {
        return 0;
      }
      iVar10 = iVar1 + -1;
      uVar11 = (uint)(*(char *)(iVar1 + param_3 + -1) == '\\');
      if (0 < iVar10) {
        pbVar3 = (byte *)(iVar10 + param_3);
        do {
          if (((*pbVar3 < 0x30) || (0x39 < *pbVar3)) && ((*pbVar3 < 0x61 || (0x66 < *pbVar3)))) {
            if (*pbVar3 < 0x41) {
              iVar1 = iVar10;
              break;
            }
            if (0x46 < *pbVar3) {
              iVar1 = iVar10;
              break;
            }
          }
          iVar10 = iVar10 + -1;
          pbVar3 = pbVar3 + -1;
        } while (0 < iVar10);
      }
      *(undefined1 *)(param_3 + iVar1) = 0;
      if (iVar1 < 2) {
        return 0;
      }
      iVar8 = 0;
      uVar7 = iVar1 - uVar11;
      if ((uVar7 & 1) != 0) {
        return 0;
      }
      iVar1 = (int)uVar7 / 2;
      iVar10 = iVar5;
      if (iVar12 < iVar9 + iVar1) {
        if (iVar5 == 0) {
          iVar10 = FUN_80014db8(iVar9 + iVar1 * 2,s_f_string_c_806c3a60,0xa2);
        }
        else {
          iVar10 = FUN_80014ea8(iVar5,iVar9 + iVar1 * 2,s_f_string_c_806c3a6c,0xa5);
        }
        if (iVar10 == 0) {
          if (iVar5 == 0) {
            return 0;
          }
          FUN_800150b8(iVar5);
          return 0;
        }
        iVar12 = iVar9 + iVar1 * 2;
      }
      iVar5 = 0;
      if (0 < iVar1) {
        do {
          iVar6 = 0;
          pbVar3 = (byte *)(iVar10 + iVar9 + iVar5);
          iVar2 = iVar8;
          do {
            uVar7 = (uint)*(byte *)(param_3 + iVar2);
            uVar4 = uVar7 - 0x30;
            if (9 < uVar4) {
              if (uVar7 - 0x61 < 6) {
                uVar4 = uVar7 - 0x57;
              }
              else {
                uVar4 = uVar7 - 0x37;
                if (5 < uVar7 - 0x41) {
                  return 0;
                }
              }
            }
            *pbVar3 = *pbVar3 << 4;
            iVar6 = iVar6 + 1;
            *pbVar3 = *pbVar3 | (byte)uVar4;
            iVar2 = iVar8 + iVar6;
          } while (iVar6 < 2);
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 2;
        } while (iVar5 < iVar1);
      }
      iVar9 = iVar9 + iVar1;
      if (uVar11 == 0) goto LAB_8001ee5c;
      iVar1 = FUN_80028fcc(param_1,param_3,param_4);
      iVar5 = iVar10;
    } while (0 < iVar1);
  }
  return local_34;
}


/* 0x8001eeb0 */

undefined4 FUN_8001eeb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_8001d2c0(4);
  if ((iVar1 == 0) || (iVar2 = FUN_8001d1a4(iVar1,param_2,param_3), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    FUN_800173b8(param_1,4,iVar1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8001ef34 */

int FUN_8001ef34(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if ((*param_1 == 4) && (param_1[1] != 0)) {
    iVar1 = *(int *)param_1[1];
    if (iVar1 < param_3) {
      param_3 = iVar1;
    }
    FUN_805e4eb0(param_2,((int *)param_1[1])[2],param_3);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8001ef9c */

bool FUN_8001ef9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58 [2];
  undefined1 *local_50;
  undefined1 auStack_48 [32];
  undefined4 local_28 [2];

  local_50 = auStack_48;
  local_58[0] = 0x20;
  local_64 = 4;
  local_68 = param_4;
  local_60 = param_3;
  FUN_800168f0(local_58);
  iVar1 = FUN_80022b28(local_58,0);
  iVar2 = FUN_80017df4(&local_68,0,4,0);
  uVar3 = FUN_8001cf44(1,iVar1 + iVar2,0x10);
  puVar4 = (undefined4 *)FUN_8001d2a0();
  if (puVar4 != (undefined4 *)0x0) {
    FUN_8001d1a4(puVar4,0,uVar3);
    *puVar4 = uVar3;
    local_28[0] = puVar4[2];
    FUN_8001cda0(local_28,1,iVar1 + iVar2,0x10,0);
    FUN_80022b28(local_58,local_28);
    FUN_80017df4(&local_68,local_28,4,0);
    FUN_800173b8(param_1,0x10,puVar4);
  }
  return puVar4 != (undefined4 *)0x0;
}


/* 0x8001f0d0 */

int FUN_8001f0d0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_58;
  int local_54;
  undefined4 local_50;
  uint local_4c;
  int local_40;
  int local_3c;
  int local_38;
  int *local_34;
  undefined4 local_30;
  int local_28;
  int local_24;

  iVar5 = -1;
  iVar4 = 0;
  piVar3 = (int *)0x0;
  if ((*param_1 == 0x10) && (param_1[1] != 0)) {
    local_58 = *(int *)(param_1[1] + 8);
    local_24 = *(int *)param_1[1];
    local_34 = &local_28;
    local_50 = 0x6d;
    local_3c = local_58 + local_24;
    local_28 = local_58;
    iVar1 = FUN_8001d040(&local_58,&local_24);
    if (iVar1 == 0) {
      local_30 = 0x9c;
    }
    else {
      local_38 = local_58;
      iVar4 = FUN_80022b00(0,&local_58,local_40);
      if (iVar4 != 0) {
        local_40 = local_40 - (local_58 - local_38);
        local_38 = local_58;
        piVar3 = (int *)FUN_80022ce0(0,&local_58);
        if (piVar3 == (int *)0x0) goto LAB_8001f254;
        local_40 = local_40 - (local_58 - local_38);
        if ((local_4c & 1) == 0) {
          if (local_40 < 1) goto LAB_8001f208;
        }
        else {
          local_54 = FUN_8001cb20(&local_58);
          if (local_54 != 0) {
LAB_8001f208:
            if (param_2 != (undefined4 *)0x0) {
              uVar2 = FUN_80016a10(iVar4);
              *param_2 = uVar2;
            }
            iVar5 = *piVar3;
            if (iVar5 < param_4) {
              param_4 = iVar5;
            }
            if (param_3 != 0) {
              FUN_805e4eb0(param_3,piVar3[2],param_4);
            }
          }
        }
      }
    }
  }
  if (piVar3 != (int *)0x0) {
    FUN_8001d310(piVar3);
  }
LAB_8001f254:
  if (iVar4 != 0) {
    FUN_8001d310(iVar4);
  }
  return iVar5;
}


/* 0x8001f290 */

undefined4 FUN_8001f290(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 6) {
    uVar1 = FUN_8005e61c(param_1[3]);
  }
  else {
    uVar1 = 0xffffffff;
    if (*param_1 == 0x74) {
      uVar1 = FUN_800488bc(param_1[3]);
    }
  }
  return uVar1;
}


/* 0x8001f2f0 */

undefined4 FUN_8001f2f0(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 6) {
    uVar1 = FUN_8005e5cc(param_1[3]);
  }
  else {
    uVar1 = 0xffffffff;
    if (*param_1 == 0x74) {
      uVar1 = FUN_8004881c(param_1[3]);
    }
  }
  return uVar1;
}


/* 0x8001f350 */

undefined4 FUN_8001f350(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    param_2 = (undefined4 *)*param_2;
    uVar1 = FUN_80057c48(0x4f);
    *param_2 = uVar1;
  }
  return 1;
}


/* 0x8001f38c */

void FUN_8001f38c(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001f3b4 */

void FUN_8001f3b4(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645da0);
  return;
}


/* 0x8001f3dc */

void FUN_8001f3dc(void)

{
  FUN_800224b0(&DAT_80645da0);
  return;
}


/* 0x8001f404 */

void FUN_8001f404(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645da0);
  return;
}


/* 0x8001f430 */

undefined4 FUN_8001f430(int param_1,int *param_2)

{
  undefined4 *puVar1;

  if ((param_1 == 2) && (*(int *)(*(int *)(*param_2 + 0xc) + 4) != 0)) {
    puVar1 = *(undefined4 **)(*(int *)(*param_2 + 0xc) + 4);
    FUN_800151c0(puVar1[2],*puVar1);
  }
  return 1;
}


/* 0x8001f478 */

void FUN_8001f478(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001f4a0 */

void FUN_8001f4a0(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645e28);
  return;
}


/* 0x8001f4c8 */

void FUN_8001f4c8(void)

{
  FUN_800224b0(&DAT_80645e28);
  return;
}


/* 0x8001f4f0 */

void FUN_8001f4f0(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645e28);
  return;
}


/* 0x8001f520 */

void FUN_8001f520(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001f548 */

void FUN_8001f548(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645e78);
  return;
}


/* 0x8001f570 */

void FUN_8001f570(void)

{
  FUN_800224b0(&DAT_80645e78);
  return;
}


/* 0x8001f598 */

void FUN_8001f598(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645e78);
  return;
}


/* 0x8001f5c0 */

undefined4 * FUN_8001f5c0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  piVar1 = (int *)FUN_8001f570();
  puVar5 = (undefined4 *)0x0;
  if (piVar1 != (int *)0x0) {
    if (param_2 < 1) {
      param_2 = 0x800;
    }
    FUN_800168f0(piVar1[1],param_2);
    if (param_4 == 0) {
      param_4 = 8;
    }
    uVar2 = FUN_80014db8(param_4,s_p5_pbe_c_806c3b0c,0x5b);
    iVar6 = *piVar1;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    puVar5 = (undefined4 *)0x0;
    if (*(int *)(iVar6 + 8) != 0) {
      *(int *)*piVar1 = param_4;
      if (param_3 == 0) {
        iVar6 = FUN_8005dd1c(*(undefined4 *)(*piVar1 + 8),param_4);
        if (iVar6 < 0) {
          return (undefined4 *)0x0;
        }
      }
      else {
        FUN_805e4eb0(*(undefined4 *)(*piVar1 + 8),param_3,param_4);
      }
      puVar3 = (undefined4 *)FUN_800234b0();
      if (puVar3 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *puVar3 = 0x10;
        iVar6 = FUN_8001e0ac(piVar1,FUN_8001f548,puVar3 + 1);
        puVar5 = (undefined4 *)0x0;
        if (iVar6 != 0) {
          FUN_8001f598(piVar1);
          uVar2 = FUN_80057c48(param_1);
          puVar4 = (undefined4 *)FUN_80025d90();
          puVar5 = (undefined4 *)0x0;
          if (puVar4 != (undefined4 *)0x0) {
            FUN_80017288(*puVar4);
            *puVar4 = uVar2;
            puVar4[1] = puVar3;
            puVar5 = puVar4;
          }
        }
      }
    }
  }
  return puVar5;
}


/* 0x8001f730 */

void FUN_8001f730(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001f758 */

void FUN_8001f758(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645ec8);
  return;
}


/* 0x8001f780 */

void FUN_8001f780(void)

{
  FUN_800224b0(&DAT_80645ec8);
  return;
}


/* 0x8001f7a8 */

void FUN_8001f7a8(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645ec8);
  return;
}


/* 0x8001f7d0 */

void FUN_8001f7d0(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8001f7f8 */

void FUN_8001f7f8(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_80645f34);
  return;
}


/* 0x8001f820 */

void FUN_8001f820(void)

{
  FUN_800224b0(&DAT_80645f34);
  return;
}


/* 0x8001f848 */

void FUN_8001f848(undefined4 param_1)

{
  FUN_80021fa0(param_1,&DAT_80645f34);
  return;
}


/* 0x8001f870 */

undefined4 * FUN_8001f870(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined1 auStack_d8 [144];
  undefined1 auStack_48 [20];
  int local_34;
  int local_2c;

  puVar8 = (undefined4 *)0x0;
  piVar4 = (int *)0x0;
  piVar6 = (int *)0x0;
  piVar7 = (int *)0x0;
  local_34 = param_3;
  local_2c = FUN_8004d050();
  if (local_2c != 0) {
    uVar1 = FUN_80057c48(local_2c);
    piVar6 = (int *)FUN_8001f780();
    if (piVar6 != (int *)0x0) {
      puVar3 = (undefined4 *)piVar6[1];
      *puVar3 = uVar1;
      uVar1 = FUN_800234b0();
      puVar3[1] = uVar1;
      if (puVar3[1] != 0) {
        iVar2 = FUN_8005dd1c(auStack_48,*(undefined4 *)(param_1 + 0xc));
        if (-1 < iVar2) {
          FUN_8004b510(auStack_d8);
          FUN_8004b5b0(auStack_d8,param_1,0,0,auStack_48,0);
          iVar2 = FUN_8004cec0(auStack_d8,puVar3[1]);
          if (-1 < iVar2) {
            FUN_8004bf20(auStack_d8);
            piVar4 = (int *)FUN_8001f820();
            if ((piVar4 != (int *)0x0) && (piVar7 = (int *)FUN_8001d2c0(4), piVar7 != (int *)0x0)) {
              if (param_4 == 0) {
                param_4 = 8;
              }
              iVar2 = FUN_80014db8(param_4,s_p5_pbev2_c_806c3b6c,0x86);
              piVar7[2] = iVar2;
              if (piVar7[2] != 0) {
                *piVar7 = param_4;
                if (local_34 == 0) {
                  iVar2 = FUN_8005dd1c(piVar7[2],param_4);
                  if (iVar2 < 0) goto LAB_8001fb3c;
                }
                else {
                  FUN_805e4eb0(piVar7[2],local_34,param_4);
                }
                if (param_2 < 1) {
                  param_2 = 0x800;
                }
                iVar2 = FUN_800168f0(piVar4[1],param_2);
                if (iVar2 != 0) {
                  *(int **)(*piVar4 + 4) = piVar7;
                  *(undefined4 *)*piVar4 = 4;
                  piVar7 = (int *)0x0;
                  if (local_2c == 0x25) {
                    iVar2 = FUN_8001d2c0(2);
                    piVar4[2] = iVar2;
                    if ((piVar4[2] == 0) ||
                       (iVar2 = FUN_800168f0(piVar4[2],*(undefined4 *)(param_1 + 8)), iVar2 == 0))
                    goto LAB_8001fb3c;
                  }
                  uVar1 = FUN_80057c48(0x45);
                  *(undefined4 *)*piVar6 = uVar1;
                  uVar1 = FUN_800234b0();
                  iVar2 = *piVar6;
                  *(undefined4 *)(iVar2 + 4) = uVar1;
                  if ((*(int *)(iVar2 + 4) != 0) &&
                     (iVar2 = FUN_8001e0ac(piVar4,FUN_8001f7f8,*(int *)(*piVar6 + 4) + 4),
                     iVar2 != 0)) {
                    piVar5 = (int *)0x0;
                    **(undefined4 **)(*piVar6 + 4) = 0x10;
                    FUN_8001f848(piVar4);
                    puVar8 = (undefined4 *)FUN_80025d90();
                    piVar4 = piVar5;
                    if (puVar8 != (undefined4 *)0x0) {
                      uVar1 = FUN_800234b0();
                      puVar8[1] = uVar1;
                      if (puVar8[1] != 0) {
                        uVar1 = FUN_80057c48(0xa1);
                        *puVar8 = uVar1;
                        iVar2 = FUN_8001e0ac(piVar6,FUN_8001f758,puVar8[1] + 4);
                        if (iVar2 != 0) {
                          *(undefined4 *)puVar8[1] = 0x10;
                          FUN_8001f7a8(piVar6);
                          return puVar8;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_8001fb3c:
  FUN_8001f7a8(piVar6);
  FUN_8001d310(piVar7);
  FUN_8001f848(piVar4);
  FUN_80025db8(0);
  FUN_80025db8(puVar8);
  return (undefined4 *)0x0;
}


/* 0x8001fba0 */

undefined4 FUN_8001fba0(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x1f) {
    uVar1 = *(undefined4 *)(&DAT_806c3b80 + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8001fbd0 */

undefined4 FUN_8001fbd0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  local_10[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = local_10;
  }
  iVar1 = FUN_8001fc5c(param_1);
  uVar2 = 0;
  if (0 < iVar1) {
    uVar2 = *param_1;
  }
  return uVar2;
}


/* 0x8001fc30 */

void FUN_8001fc30(void)

{
  FUN_8002046c();
  return;
}


/* 0x8001fc5c */

undefined4
FUN_8001fc5c(int *param_1,int *param_2,int param_3,undefined1 *param_4,int param_5,
            undefined4 param_6,char param_7,undefined4 param_8)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  byte bVar10;
  code *pcVar11;
  int local_res8 [2];
  int local_60;
  char local_5c [4];
  byte *local_58;
  char local_54;
  char local_53 [7];
  uint *local_4c;
  char local_41;

  bVar10 = 0;
  local_4c = (uint *)0x0;
  iVar8 = *(int *)(param_4 + 0x10);
  if (param_1 == (int *)0x0) {
    return 0;
  }
  pcVar11 = (code *)0x0;
  if ((iVar8 != 0) && (*(int *)(iVar8 + 0x10) != 0)) {
    pcVar11 = *(code **)(iVar8 + 0x10);
  }
  local_res8[0] = param_3;
  switch(*param_4) {
  case 0:
    if (*(int *)(param_4 + 8) == 0) {
      local_60 = param_5;
LAB_8001fe04:
      uVar3 = FUN_800208b0(param_1,param_2,local_res8[0],param_4,local_60,param_6,param_7,param_8);
      return uVar3;
    }
    puVar9 = local_4c;
    if (param_5 == -1 && param_7 == '\0') {
      uVar3 = FUN_8002046c(param_1,param_2,param_3,*(undefined4 *)(param_4 + 8),param_7,param_8);
      return uVar3;
    }
    break;
  case 1:
    local_58 = (byte *)*param_2;
    if (param_5 == -1) {
      param_5 = 0x10;
      param_6 = 0;
    }
    iVar7 = FUN_800210a4(local_res8,0,0,&local_54,local_53,&local_58,param_3,param_5,param_6,param_7
                         ,param_8);
    puVar9 = local_4c;
    if (iVar7 != 0) {
      if (iVar7 == -1) {
        return 0xffffffff;
      }
      if ((iVar8 == 0) || ((*(uint *)(iVar8 + 4) & 4) == 0)) {
        local_41 = local_54;
      }
      else {
        local_41 = '\x01';
        local_res8[0] = param_3 - ((int)local_58 - *param_2);
      }
      if (((local_53[0] != '\0') &&
          ((*param_1 != 0 || (iVar8 = FUN_800224e4(param_1,param_4), puVar9 = local_4c, iVar8 != 0))
          )) && ((pcVar11 == (code *)0x0 ||
                 (iVar8 = (*pcVar11)(4,param_1,param_4), puVar9 = local_4c, iVar8 != 0)))) {
        puVar9 = *(uint **)(param_4 + 8);
        iVar8 = 0;
        if (0 < *(int *)(param_4 + 0xc)) {
          do {
            if ((*puVar9 & 0x300) != 0) {
              uVar3 = FUN_800239d0(param_1,puVar9,1);
              uVar4 = FUN_800239ac(param_1,uVar3);
              FUN_800222a4(uVar4,uVar3);
            }
            iVar8 = iVar8 + 1;
            puVar9 = puVar9 + 5;
          } while (iVar8 < *(int *)(param_4 + 0xc));
        }
        iVar7 = *(int *)(param_4 + 8);
        iVar8 = 0;
        if (0 < *(int *)(param_4 + 0xc)) {
          do {
            puVar5 = (uint *)FUN_800239d0(param_1,iVar7,1);
            puVar9 = local_4c;
            if (puVar5 == (uint *)0x0) goto LAB_800203dc;
            uVar3 = FUN_800239ac(param_1,puVar5);
            pbVar1 = local_58;
            if (local_res8[0] == 0) break;
            iVar6 = FUN_80021064(&local_58);
            if (iVar6 != 0) {
              puVar9 = local_4c;
              if (local_54 == '\0') goto LAB_800203dc;
              local_res8[0] = local_res8[0] - ((int)local_58 - (int)pbVar1);
              local_54 = '\0';
              break;
            }
            uVar2 = 0;
            if (iVar8 != *(int *)(param_4 + 0xc) + -1) {
              uVar2 = *puVar5 & 1;
            }
            iVar6 = FUN_8002046c(uVar3,&local_58,local_res8[0],puVar5,uVar2,param_8);
            puVar9 = puVar5;
            if (iVar6 == 0) goto LAB_800203dc;
            if (iVar6 == -1) {
              FUN_800222a4(uVar3,puVar5);
            }
            else {
              local_res8[0] = local_res8[0] - ((int)local_58 - (int)pbVar1);
            }
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 0x14;
          } while (iVar8 < *(int *)(param_4 + 0xc));
        }
        if (((local_54 == '\0') ||
            (iVar6 = FUN_80021064(&local_58,local_res8[0]), puVar9 = local_4c, iVar6 != 0)) &&
           ((local_41 != '\0' || (puVar9 = local_4c, local_res8[0] == 0)))) {
          if (iVar8 < *(int *)(param_4 + 0xc)) {
            do {
              puVar5 = (uint *)FUN_800239d0(param_1,iVar7,1);
              puVar9 = local_4c;
              if ((puVar5 == (uint *)0x0) || (puVar9 = puVar5, (*puVar5 & 1) == 0))
              goto LAB_800203dc;
              uVar3 = FUN_800239ac(param_1,puVar5);
              FUN_800222a4(uVar3,puVar5);
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0x14;
            } while (iVar8 < *(int *)(param_4 + 0xc));
          }
          iVar8 = FUN_8002386c(param_1,*param_2,(int)local_58 - *param_2,param_4);
          puVar9 = local_4c;
          if (iVar8 != 0) {
            *param_2 = (int)local_58;
            if (pcVar11 == (code *)0x0) {
              return 1;
            }
            iVar8 = (*pcVar11)(5,param_1,param_4);
            goto joined_r0x8002008c;
          }
        }
      }
    }
    break;
  case 2:
    if ((pcVar11 == (code *)0x0) ||
       (iVar8 = (*pcVar11)(4,param_1,param_4), puVar9 = local_4c, iVar8 != 0)) {
      if (*param_1 == 0) {
        iVar8 = FUN_800224e4(param_1,param_4);
        puVar9 = local_4c;
        if (iVar8 == 0) break;
      }
      else {
        iVar8 = FUN_800236e0(param_1,param_4);
        if ((-1 < iVar8) && (iVar8 < *(int *)(param_4 + 0xc))) {
          iVar8 = *(int *)(param_4 + 8) + iVar8 * 0x14;
          uVar3 = FUN_800239ac(param_1,iVar8);
          FUN_800222a4(uVar3,iVar8);
          FUN_800236f8(param_1,0xffffffff,param_4);
        }
      }
      local_58 = (byte *)*param_2;
      puVar9 = *(uint **)(param_4 + 8);
      iVar8 = 0;
      if (0 < *(int *)(param_4 + 0xc)) {
        do {
          uVar3 = FUN_800239ac(param_1,puVar9);
          iVar7 = FUN_8002046c(uVar3,&local_58,local_res8[0],puVar9,1,param_8);
          if (iVar7 != -1) {
            if (iVar7 < 1) goto LAB_800203dc;
            break;
          }
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 5;
        } while (iVar8 < *(int *)(param_4 + 0xc));
      }
      if (iVar8 == *(int *)(param_4 + 0xc)) {
        puVar9 = local_4c;
        if (param_7 != '\0') {
          FUN_80021fc8(param_1,param_4);
          return 0xffffffff;
        }
      }
      else {
        FUN_800236f8(param_1,iVar8,param_4);
        *param_2 = (int)local_58;
        if (pcVar11 == (code *)0x0) {
          return 1;
        }
        iVar8 = (*pcVar11)(5,param_1,param_4);
joined_r0x8002008c:
        puVar9 = local_4c;
        if (iVar8 != 0) {
          return 1;
        }
      }
    }
    break;
  case 3:
    iVar8 = *(int *)(param_4 + 0x10);
    if (param_7 != '\0') {
      local_58 = (byte *)*param_2;
      iVar7 = param_5;
      if (param_5 == -1) {
        iVar7 = *(int *)(param_4 + 4);
      }
      iVar7 = FUN_800210a4(0,0,0,0,0,&local_58,param_3,iVar7,param_6,1,param_8);
      puVar9 = local_4c;
      if (iVar7 == 0) break;
      if (iVar7 == -1) {
        return 0xffffffff;
      }
    }
    if (param_5 != -1) {
      local_58 = (byte *)*param_2;
      bVar10 = *local_58;
      *local_58 = (byte)*(undefined4 *)(param_4 + 4) | *local_58 & 0x20;
    }
    iVar8 = (**(code **)(iVar8 + 8))(param_1,param_2,local_res8[0]);
    if (param_5 != -1) {
      *local_58 = bVar10;
    }
    puVar9 = local_4c;
    if (iVar8 != 0) {
      return 1;
    }
    break;
  case 4:
    uVar3 = (**(code **)(*(int *)(param_4 + 0x10) + 0x10))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar3;
  case 5:
    local_58 = (byte *)*param_2;
    iVar8 = FUN_800210a4(0,&local_60,local_5c,0,0,&local_58,param_3,0xffffffff,0,1,param_8);
    puVar9 = local_4c;
    if (iVar8 != 0) {
      if ((local_5c[0] == '\0') &&
         (uVar2 = FUN_8001fba0(local_60), (uVar2 & *(uint *)(param_4 + 4)) != 0)) {
        param_6 = 0;
        param_7 = '\0';
        goto LAB_8001fe04;
      }
      puVar9 = local_4c;
      if (param_7 != '\0') {
        return 0xffffffff;
      }
    }
    break;
  default:
    goto switchD_8001fcf0_default;
  }
LAB_800203dc:
  local_4c = puVar9;
  FUN_80021fc8(param_1,param_4);
  if (local_4c == (uint *)0x0) {
    FUN_8004a190(2,s_Type__806c3c10,*(undefined4 *)(param_4 + 0x18));
switchD_8001fcf0_default:
  }
  else {
    FUN_8004a190(4,s_Field__806c3c00,local_4c[3],s___Type__806c3c08,*(undefined4 *)(param_4 + 0x18))
    ;
  }
  return 0;
}

