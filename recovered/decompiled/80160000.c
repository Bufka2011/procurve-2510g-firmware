/* Ghidra pseudocode, grouped by entry address. */

/* 0x801602e0 */

undefined1 FUN_801602e0(int param_1)

{
  undefined1 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_1 + 0x88))(param_1);
    *(undefined4 *)(param_1 + 0x60) = 1;
  }
  return uVar1;
}


/* 0x80160328 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80160328(ushort *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  byte local_30 [8];

  bVar1 = true;
  uVar5 = 0;
  do {
    if (DAT_80759c64 != 0) {
      FUN_80616714(*(undefined4 *)(param_1 + 0x10),DAT_80759c64 * 0x960,FUN_8015faa0,param_1);
    }
    local_30[0] = FUN_801602e0(param_1);
    uVar2 = uVar5;
    if ((*(int *)(param_1 + 0x40) == 1) &&
       (uVar2 = (uint)local_30[0], (uVar2 | uVar5 << 8) == 0x1b7e)) {
      local_30[0] = 0xfe;
    }
    if ((local_30[0] != 3) || (*(int *)(param_1 + 0x8fe) == 0)) {
      FUN_80161e08(*(undefined4 *)(param_1 + 0x3a),local_30);
    }
    if ((local_30[0] == 0xfe) || ((local_30[0] == 3 && (*(int *)(param_1 + 0x8fe) == 1)))) {
      bVar1 = (bool)(bVar1 & local_30[0] != 0xfe);
      while (iVar3 = FUN_800e8e34(), iVar3 == 0) {
        FUN_800ee3fc(500);
      }
      *(undefined4 *)(iVar3 + 0x38) = 0x8080022;
      FUN_800ecd04(iVar3,2);
      puVar4 = (uint *)FUN_800ecd24(iVar3,2,4);
      *puVar4 = (uint)*param_1;
      FUN_800f067c(_DAT_8091d5ac,iVar3,0xffffffff);
    }
    uVar5 = uVar2;
  } while (bVar1);
  if (DAT_80759c64 != 0) {
    FUN_806168dc(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}


/* 0x801604e0 */

undefined4 FUN_801604e0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_18 [4];
  int local_14;

  piVar1 = (int *)FUN_800ece90(param_1,2);
  iVar2 = *(int *)(&DAT_809921d0 + *piVar1 * 4);
  if ((*(int *)(iVar2 + 0x90) == 0) || (*(int *)(iVar2 + 0x9f8) != 1)) {
    *(undefined4 *)(*(int *)(iVar2 + 0x74) + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 0x9f8) = 1;
  }
  else {
    FUN_800e8ac4(param_1);
  }
  do {
    FUN_805f546c(*(undefined4 *)(iVar2 + 0x90),local_18,1);
    FUN_800ee3fc(500);
    FUN_805f54a4(*(undefined4 *)(iVar2 + 0x90),2,0);
    FUN_805f54a4(*(undefined4 *)(iVar2 + 0x90),0x30,&local_14);
  } while (local_14 == 0);
  if (*(int *)(iVar2 + 0x9f8) == 1) {
    local_18[0] = 0xfd;
    FUN_80161e08(*(undefined4 *)(iVar2 + 0x74),local_18);
    FUN_80160328(iVar2);
  }
  return 0;
}


/* 0x801605dc */

undefined4 FUN_801605dc(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_18 [8];

  piVar1 = (int *)FUN_800ece90(param_1,2);
  iVar2 = *(int *)(&DAT_809921d0 + *piVar1 * 4);
  if ((*(int *)(iVar2 + 0x90) == 0) || (*(int *)(iVar2 + 0x9f8) != 1)) {
    if (*(int *)(param_1 + 0x38) == 0x80001) {
      FUN_800e8ac4(param_1);
    }
    else {
      *(int *)(*(int *)(iVar2 + 0x74) + 0x10) = param_1;
    }
  }
  else {
    FUN_800e8ac4(param_1);
    local_18[0] = 0xfd;
    FUN_80161e08(*(undefined4 *)(iVar2 + 0x74),local_18);
    FUN_80160328(iVar2);
  }
  return 0;
}


/* 0x801606a0 */

void FUN_801606a0(ushort *param_1,int param_2)

{
  int iVar1;
  undefined1 local_18;
  undefined1 local_17;

  if (*(int *)(param_1 + 0x4fc) == 1) {
    if (*(char *)(param_1 + 0x56) == '\x04') {
      iVar1 = FUN_80162014(*(undefined4 *)(param_1 + 0x3a));
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x74) != -1)) {
        local_18 = 0x1b;
        local_17 = 0xfe;
        FUN_805f5488(*(undefined4 *)(param_1 + 0x74),&local_18,2);
        FUN_8015c8c0(param_1);
      }
      if (param_2 == 0) {
        if (*(int *)(param_1 + 0x74) != -1) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x74));
          param_1[0x74] = 0xffff;
          param_1[0x75] = 0xffff;
        }
        if (*(int *)(param_1 + 0x76) != -1) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x76));
          param_1[0x76] = 0xffff;
          param_1[0x77] = 0xffff;
        }
        if ((*(int *)(param_1 + 0x78) != 0) &&
           (iVar1 = FUN_80614f84(*(undefined4 *)(param_1 + 0x78)), iVar1 == 0)) {
          FUN_80613534(*(undefined4 *)(param_1 + 0x78));
        }
        if ((*(int *)(param_1 + 0x7a) != 0) &&
           (iVar1 = FUN_80614f84(*(undefined4 *)(param_1 + 0x7a)), iVar1 == 0)) {
          FUN_80613534(*(undefined4 *)(param_1 + 0x7a));
        }
        if (*(int *)(param_1 + 0x72) != -1) {
          FUN_805f5488(*(undefined4 *)(param_1 + 0x72),&DAT_8075a0c4,2);
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x72));
          param_1[0x72] = 0xffff;
          param_1[0x73] = 0xffff;
        }
      }
      else {
        FUN_8009b524(*param_1);
        param_1[0x74] = 0xffff;
        param_1[0x75] = 0xffff;
        param_1[0x76] = 0xffff;
        param_1[0x77] = 0xffff;
        param_1[0x72] = 0xffff;
        param_1[0x73] = 0xffff;
      }
      FUN_8015e808(*param_1);
    }
    else {
      iVar1 = FUN_80162054();
      if (iVar1 == 0) {
        FUN_805f54a4(*(undefined4 *)(param_1 + 0x48),0x2f,0);
      }
    }
    if (*param_1 < 6) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
      FUN_8027145c(*param_1);
    }
  }
  return;
}


/* 0x80160888 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80160888(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined1 auStack_110 [256];

  piVar1 = (int *)FUN_800ece90(param_1,2);
  uVar4 = 0;
  puVar5 = *(ushort **)(&DAT_809921d0 + *piVar1 * 4);
  FUN_800e8ac4(param_1);
  while (iVar2 = FUN_805f546c(*(undefined4 *)(puVar5 + 0x6e),auStack_110,0x100), 0 < iVar2) {
    uVar4 = FUN_8022cd88(uVar4,puVar5,auStack_110,iVar2,1);
  }
  uVar4 = 1000;
  puVar5[0x8fe] = 0;
  puVar5[0x8ff] = 1;
  puVar5[0x900] = 0;
  puVar5[0x901] = 0;
  do {
    FUN_800ee3fc(uVar4);
    iVar2 = FUN_800e8e34();
    uVar4 = 500;
  } while (iVar2 == 0);
  *(undefined4 *)(iVar2 + 0x38) = 0x8080022;
  FUN_800ecd04(iVar2,2);
  puVar3 = (uint *)FUN_800ecd24(iVar2,2,4);
  *puVar3 = (uint)*puVar5;
  FUN_800f067c(_DAT_8091d5ac,iVar2,0xffffffff);
  return 0;
}


/* 0x801609a0 */

char FUN_801609a0(int param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char local_18 [8];

  uVar1 = FUN_8015d324();
LAB_801609c4:
  while( true ) {
    if (uVar1 == 0x40) {
      return -0x42;
    }
    if (uVar1 < 0x41) break;
    if (uVar1 == 0x100) {
      return -2;
    }
    if (uVar1 < 0x101) {
      if (uVar1 == 0x80) {
        return -0x42;
      }
    }
    else if (uVar1 == 0x80000000) goto LAB_80160a6c;
  }
  if (uVar1 == 0x10) {
    return -0x43;
  }
  if (uVar1 < 0x11) {
    if (uVar1 != 0) goto LAB_801609c4;
  }
  else if (uVar1 != 0x20) goto LAB_801609c4;
  iVar2 = FUN_80161f70(*(undefined4 *)(param_1 + 0x74),local_18);
  if (iVar2 != 0) {
    return local_18[0];
  }
  uVar1 = FUN_8015d258(param_1,0x20);
  goto LAB_801609c4;
  while (local_18[0] != -2) {
LAB_80160a6c:
    iVar2 = FUN_80161f70(*(undefined4 *)(param_1 + 0x74),local_18);
    if (iVar2 == 0) break;
  }
  cVar3 = -0x41;
  if (local_18[0] == -2) {
    cVar3 = -2;
  }
  return cVar3;
}


/* 0x80160ad0 */

undefined1 FUN_80160ad0(int param_1)

{
  int iVar1;
  undefined1 local_10 [8];

  iVar1 = FUN_80161f38(*(undefined4 *)(param_1 + 0x74),local_10);
  if (iVar1 == 0) {
    FUN_800ee3fc(0x32);
  }
  FUN_80161f38(*(undefined4 *)(param_1 + 0x74),local_10);
  return local_10[0];
}


/* 0x80160b20 */

byte FUN_80160b20(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte local_20 [8];

  bVar1 = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          bVar3 = bVar1;
          iVar2 = FUN_805f546c(*(undefined4 *)(param_1 + 0x90),local_20,1);
          if (iVar2 < 0) {
            return 0xfe;
          }
          if (*(int *)(param_1 + 0x80) == 1) {
            return local_20[0];
          }
          if (bVar3 != 0x1b) break;
          bVar1 = bVar3;
          if ((local_20[0] != 0x1b) && (bVar1 = local_20[0], local_20[0] != 0x5b)) {
            return local_20[0] | 0x80;
          }
        }
        if (bVar3 == 0x5b) break;
        if (local_20[0] == 10) {
          return 0xd;
        }
        if (local_20[0] < 0xb) {
          if (local_20[0] == 0) {
            return 0;
          }
          if (local_20[0] == 8) {
            return 0x7f;
          }
          return local_20[0];
        }
        bVar1 = local_20[0];
        if (local_20[0] != 0x1b) {
          if (0x1b < local_20[0]) {
            if (local_20[0] == 0x7f) {
              return 0x7f;
            }
            return local_20[0];
          }
          bVar1 = bVar3;
          if (local_20[0] != 0xd) {
            return local_20[0];
          }
        }
      }
      if (local_20[0] == 0x42) {
        return 0x81;
      }
      if (0x42 < local_20[0]) break;
      bVar1 = 0;
      if (local_20[0] == 0x41) {
        return 0x80;
      }
    }
    if (local_20[0] == 0x43) {
      return 0x82;
    }
    bVar1 = 0;
  } while (local_20[0] != 0x44);
  return 0x83;
}


/* 0x80160ca4 */

byte FUN_80160ca4(int param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  byte local_20 [8];

  bVar1 = 0;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          bVar3 = bVar1;
          iVar2 = FUN_805f546c(*(undefined4 *)(param_1 + 0x90),local_20,1);
          if (iVar2 < 0) {
            return 0xfe;
          }
          if (*(int *)(param_1 + 0x80) == 1) {
            return local_20[0];
          }
          if (bVar3 != 0x1b) break;
          bVar1 = bVar3;
          if ((local_20[0] != 0x1b) && (bVar1 = local_20[0], local_20[0] != 0x5b)) {
            return local_20[0] | 0x80;
          }
        }
        if (bVar3 == 0x5b) break;
        if (local_20[0] == 10) {
          return 0xd;
        }
        if (local_20[0] < 0xb) {
          if (local_20[0] == 0) {
            return 0;
          }
          if (local_20[0] == 8) {
            return 0x7f;
          }
          return local_20[0];
        }
        bVar1 = local_20[0];
        if (local_20[0] != 0x1b) {
          if (0x1b < local_20[0]) {
            if (local_20[0] == 0x7f) {
              return 0x7f;
            }
            return local_20[0];
          }
          bVar1 = bVar3;
          if (local_20[0] != 0xd) {
            return local_20[0];
          }
        }
      }
      if (local_20[0] == 0x42) {
        return 0x81;
      }
      if (0x42 < local_20[0]) break;
      bVar1 = 0;
      if (local_20[0] == 0x41) {
        return 0x80;
      }
    }
    if (local_20[0] == 0x43) {
      return 0x82;
    }
    bVar1 = 0;
  } while (local_20[0] != 0x44);
  return 0x83;
}


/* 0x80160e28 */

byte FUN_80160e28(int param_1)

{
  int iVar1;
  char cVar2;
  byte local_18 [8];

  cVar2 = '\0';
  do {
    while( true ) {
      iVar1 = FUN_805f546c(*(undefined4 *)(param_1 + 0x90),local_18,1);
      if (iVar1 < 0) {
        return 0xfe;
      }
      if (*(int *)(param_1 + 0x80) == 1) {
        return local_18[0];
      }
      if (cVar2 == '\x1b') break;
      if (local_18[0] == 10) {
        return 0xd;
      }
      if (local_18[0] < 0xb) {
        if (local_18[0] == 0) {
          return 0;
        }
        if (local_18[0] == 8) {
          return 0x7f;
        }
        return local_18[0];
      }
      if (local_18[0] == 0x1b) {
        cVar2 = '\x1b';
      }
      else {
        if (0x1b < local_18[0]) {
          if (local_18[0] == 0x7f) {
            return 0x7f;
          }
          return local_18[0];
        }
        if (local_18[0] != 0xd) {
          return local_18[0];
        }
      }
    }
  } while (local_18[0] == 0x1b);
  if (local_18[0] == 0x42) {
    return 0x81;
  }
  if (local_18[0] < 0x43) {
    if (local_18[0] == 0x41) {
      return 0x80;
    }
  }
  else {
    if (local_18[0] == 0x43) {
      return 0x82;
    }
    if (local_18[0] == 0x44) {
      return 0x83;
    }
  }
  return local_18[0] | 0x80;
}


/* 0x80160f78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80160f78(int param_1,byte param_2,byte param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_b0 [113];
  undefined1 auStack_3f [14];
  undefined1 auStack_31 [9];

  puVar7 = auStack_b0;
  if (param_4 == 0x100) {
    if (param_2 == 0xff) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a0c8,*(undefined2 *)(param_1 + 0x50));
      puVar7 = puVar7 + iVar1;
    }
    else {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a0d0,*(undefined2 *)(param_1 + 0x50));
      puVar7 = puVar7 + iVar1;
    }
    goto LAB_801612f0;
  }
  if (param_4 == 1) {
    uVar6 = (uint)param_2;
    uVar2 = (uint)param_3;
    if (uVar6 == 0xff) {
      if (uVar2 == 0xff) {
        iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a0e8,*(undefined2 *)(param_1 + 0x5c),
                             *(undefined2 *)(param_1 + 0x5e));
        puVar7 = puVar7 + iVar1;
      }
      else {
        iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a100,uVar2);
        puVar7 = puVar7 + iVar1;
      }
      goto LAB_801612f0;
    }
    if (uVar2 == 0xff) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a10c);
      puVar7 = puVar7 + iVar1;
      goto LAB_801612f0;
    }
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a118);
    for (puVar7 = puVar7 + iVar1; (uVar6 < uVar2 && (puVar7 < auStack_31)); puVar7 = puVar7 + iVar1)
    {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a124);
      uVar6 = uVar6 + 1;
    }
    puVar5 = &DAT_8075a12c;
  }
  else {
    if (param_4 == 0x1000) {
      uVar4 = 4;
      if (param_2 != 0) {
        uVar4 = (ushort)param_2;
      }
      *(ushort *)(param_1 + 0x5c) = uVar4;
      uVar4 = 0x17;
      if (param_3 != 0) {
        uVar4 = (ushort)param_3;
      }
      *(ushort *)(param_1 + 0x5e) = uVar4;
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a134,*(undefined2 *)(param_1 + 0x5c),
                           *(undefined2 *)(param_1 + 0x5e));
      puVar7 = puVar7 + iVar1;
      goto LAB_801612f0;
    }
    if ((param_4 & 2) == 0) goto LAB_801612f0;
    if (param_2 == 0xff) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a140,*(undefined2 *)(param_1 + 0x5e),
                           *(undefined2 *)(param_1 + 0x5e),param_3);
      puVar7 = puVar7 + iVar1;
    }
    else if (param_2 == 0xfe) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a154,*(undefined2 *)(param_1 + 0x5c),
                           *(undefined2 *)(param_1 + 0x5c),param_3);
      puVar7 = puVar7 + iVar1;
    }
    else {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a168,param_2,param_3);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 1) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a174);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x200) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a17c);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 4) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a184);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x400) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a18c);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x800) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a194);
      puVar7 = puVar7 + iVar1;
    }
    if ((ushort)param_3 <= *(ushort *)(param_1 + 0x52)) {
      iVar1 = FUN_805e5490(param_5);
      puVar3 = auStack_3f + -(int)puVar7;
      if (iVar1 < (int)puVar3) {
        puVar3 = (undefined1 *)FUN_805e5490(param_5);
      }
      if ((int)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1)) <= (int)puVar3) {
        puVar3 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1));
      }
      FUN_805e5570(puVar7,param_5,puVar3);
      puVar7 = puVar7 + (int)puVar3;
    }
    if ((param_4 & 0xe04) == 0) goto LAB_801612f0;
    puVar5 = &DAT_8075a19c;
  }
  iVar1 = FUN_805f2cf0(puVar7,puVar5);
  puVar7 = puVar7 + iVar1;
LAB_801612f0:
  if ((param_4 & 0x40) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a1a4);
    puVar7 = puVar7 + iVar1;
  }
  if ((param_4 & 0x80) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a1ac);
    puVar7 = puVar7 + iVar1;
  }
  if ((param_4 & 0x10) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a1b4);
    puVar7 = puVar7 + iVar1;
  }
  if ((param_4 & 0x20) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a1bc);
    puVar7 = puVar7 + iVar1;
  }
  if (*(short *)(param_1 + 0x54) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a1c4,*(undefined2 *)(param_1 + 0x54),
                         *(undefined2 *)(param_1 + 0x56));
    puVar7 = puVar7 + iVar1;
  }
  if (_DAT_8091d5a8 != 0) {
    FUN_805f2918(s_WRITE_STRING___ROW__d_COL__d_ATT_8075a1d0,param_2,param_3,param_4);
    FUN_8016208c(auStack_b0,puVar7);
    FUN_805f2918(&DAT_8075a1fc);
  }
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),auStack_b0,(int)puVar7 - (int)auStack_b0);
  return;
}


/* 0x80161418 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80161418(int param_1,byte param_2,byte param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  ushort uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_b0 [113];
  undefined1 auStack_3f [14];
  undefined1 auStack_31 [9];

  puVar7 = auStack_b0;
  if (param_4 == 0x100) {
    if (param_2 == 0xff) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a200,*(undefined2 *)(param_1 + 0x50));
      puVar7 = puVar7 + iVar1;
      goto LAB_80161760;
    }
    puVar5 = &DAT_8075a210;
  }
  else if (param_4 == 1) {
    uVar6 = (uint)param_2;
    uVar2 = (uint)param_3;
    if (uVar6 == 0xff) {
      if (uVar2 != 0xff) {
        iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a230,uVar2);
        puVar7 = puVar7 + iVar1;
        goto LAB_80161760;
      }
      puVar5 = &DAT_8075a218;
    }
    else {
      if (uVar2 == 0xff) {
        iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a23c);
        puVar7 = puVar7 + iVar1;
        goto LAB_80161760;
      }
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a248);
      for (puVar7 = puVar7 + iVar1; (uVar6 < uVar2 && (puVar7 < auStack_31));
          puVar7 = puVar7 + iVar1) {
        iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a254);
        uVar6 = uVar6 + 1;
      }
      puVar5 = &DAT_8075a25c;
    }
  }
  else if (param_4 == 0x1000) {
    uVar4 = 4;
    if (param_2 != 0) {
      uVar4 = (ushort)param_2;
    }
    *(ushort *)(param_1 + 0x5c) = uVar4;
    uVar4 = 0x17;
    if (param_3 != 0) {
      uVar4 = (ushort)param_3;
    }
    *(ushort *)(param_1 + 0x5e) = uVar4;
    puVar5 = &DAT_8075a264;
  }
  else {
    if ((param_4 & 2) == 0) goto LAB_80161760;
    if (param_2 == 0xff) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a26c,*(undefined2 *)(param_1 + 0x5c),
                           *(undefined2 *)(param_1 + 0x5e),param_3);
      puVar7 = puVar7 + iVar1;
    }
    else if (param_2 == 0xfe) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a284,*(undefined2 *)(param_1 + 0x5e),
                           *(undefined2 *)(param_1 + 0x5c),param_3);
      puVar7 = puVar7 + iVar1;
    }
    else {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a29c,param_2,param_3);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 1) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2a8);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x200) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2b0);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 4) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2b8);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x400) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2c0);
      puVar7 = puVar7 + iVar1;
    }
    if ((param_4 & 0x800) != 0) {
      iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2c8);
      puVar7 = puVar7 + iVar1;
    }
    if ((ushort)param_3 <= *(ushort *)(param_1 + 0x52)) {
      iVar1 = FUN_805e5490(param_5);
      puVar3 = auStack_3f + -(int)puVar7;
      if (iVar1 < (int)puVar3) {
        puVar3 = (undefined1 *)FUN_805e5490(param_5);
      }
      if ((int)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1)) <= (int)puVar3) {
        puVar3 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1));
      }
      FUN_805e5570(puVar7,param_5,puVar3);
      puVar7 = puVar7 + (int)puVar3;
    }
    if ((param_4 & 0xe04) == 0) goto LAB_80161760;
    puVar5 = &DAT_8075a2d0;
  }
  iVar1 = FUN_805f2cf0(puVar7,puVar5);
  puVar7 = puVar7 + iVar1;
LAB_80161760:
  if ((param_4 & 0x10) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2d8);
    puVar7 = puVar7 + iVar1;
  }
  if ((param_4 & 0x20) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2e0);
    puVar7 = puVar7 + iVar1;
  }
  if (*(short *)(param_1 + 0x54) != 0) {
    iVar1 = FUN_805f2cf0(puVar7,&DAT_8075a2e8,*(undefined2 *)(param_1 + 0x54),
                         *(undefined2 *)(param_1 + 0x56));
    puVar7 = puVar7 + iVar1;
  }
  if (_DAT_8091d5a8 != 0) {
    FUN_805f2918(s_WRITE_STRING___ROW__d_COL__d_ATT_8075a2f4,param_2,param_3,param_4);
    FUN_8016208c(auStack_b0,puVar7);
    FUN_805f2918(&DAT_8075a320);
  }
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),auStack_b0,(int)puVar7 - (int)auStack_b0);
  return;
}


/* 0x80161848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80161848(int param_1,byte param_2,byte param_3,uint param_4,undefined4 param_5)

{
  undefined1 *puVar1;
  int iVar2;
  ushort uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_b0 [113];
  undefined1 auStack_3f [14];
  undefined1 auStack_31 [9];

  puVar8 = auStack_b0;
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_4 == 0x100) {
    puVar4 = &DAT_8075a324;
  }
  else if (param_4 == 1) {
    uVar6 = (uint)param_2;
    uVar5 = (uint)param_3;
    if (uVar6 == 0xff && uVar5 == 0xff) {
      puVar4 = &DAT_8075a330;
    }
    else {
      if (uVar5 == 0xff) {
        iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a338,uVar6 - 1);
        puVar8 = puVar8 + iVar2;
        goto LAB_80161b78;
      }
      uVar7 = 0;
      if (uVar6 != 0xff) {
        uVar7 = uVar6 - 1;
      }
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a344,uVar7);
      for (puVar8 = puVar8 + iVar2; (uVar7 < uVar5 - 1 && (puVar8 < auStack_31));
          puVar8 = puVar8 + iVar2) {
        iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a350);
        uVar7 = uVar7 + 1;
      }
      puVar4 = &DAT_8075a354;
    }
  }
  else {
    if (param_4 == 0x1000) {
      uVar3 = 4;
      if (param_2 != 0) {
        uVar3 = (ushort)param_2;
      }
      *(ushort *)(param_1 + 0x5c) = uVar3;
      uVar3 = 0x17;
      if (param_3 != 0) {
        uVar3 = (ushort)param_3;
      }
      *(ushort *)(param_1 + 0x5e) = uVar3;
      goto LAB_80161b78;
    }
    uVar5 = (uint)param_2;
    if ((param_4 & 2) == 0) goto LAB_80161b78;
    if (uVar5 == 0xff) {
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a358,*(ushort *)(param_1 + 0x5c) - 1,
                           *(ushort *)(param_1 + 0x5e) - 1,param_3 - 1);
      puVar8 = puVar8 + iVar2;
    }
    else if (uVar5 == 0xfe) {
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a36c,*(ushort *)(param_1 + 0x5e) - 1,
                           *(ushort *)(param_1 + 0x5c) - 1,param_3 - 1);
      puVar8 = puVar8 + iVar2;
    }
    else {
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a380,param_3 - 1,uVar5 - 1);
      puVar8 = puVar8 + iVar2;
    }
    if ((param_4 & 1) != 0) {
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a38c,param_3 - 1);
      puVar8 = puVar8 + iVar2;
    }
    if ((param_4 & 0xe04) != 0) {
      uVar5 = -(uint)((param_4 & 0x200) != 0) & 0x48 | 0x40;
      if ((param_4 & 0x400) != 0) {
        uVar5 = uVar5 + 4;
      }
      if ((param_4 & 4) != 0) {
        uVar5 = uVar5 + 2;
      }
      iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a39c,(param_4 >> 0xb & 1) + uVar5);
      puVar8 = puVar8 + iVar2;
    }
    if ((ushort)param_3 <= *(ushort *)(param_1 + 0x52)) {
      iVar2 = FUN_805e5490(param_5);
      puVar1 = auStack_3f + -(int)puVar8;
      if (iVar2 < (int)puVar1) {
        puVar1 = (undefined1 *)FUN_805e5490(param_5);
      }
      if ((int)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1)) <= (int)puVar1) {
        puVar1 = (undefined1 *)((uint)*(ushort *)(param_1 + 0x52) - (param_3 - 1));
      }
      FUN_805e5570(puVar8,param_5,puVar1);
      puVar8 = puVar8 + (int)puVar1;
    }
    if ((param_4 & 0xe04) == 0) goto LAB_80161b78;
    puVar4 = &DAT_8075a3a4;
  }
  iVar2 = FUN_805f2cf0(puVar8,puVar4);
  puVar8 = puVar8 + iVar2;
LAB_80161b78:
  if ((param_4 & 0x10) != 0) {
    iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a3ac);
    puVar8 = puVar8 + iVar2;
  }
  if ((param_4 & 0x20) != 0) {
    iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a3b4);
    puVar8 = puVar8 + iVar2;
  }
  if (*(short *)(param_1 + 0x54) != 0) {
    iVar2 = FUN_805f2cf0(puVar8,&DAT_8075a3bc,*(ushort *)(param_1 + 0x56) - 1,
                         *(ushort *)(param_1 + 0x54) - 1);
    puVar8 = puVar8 + iVar2;
  }
  if (_DAT_8091d5a8 != 0) {
    FUN_805f2918(s_WRITE_STRING___ROW__d_COL__d_ATT_8075a3c8,param_2,param_3,param_4);
    FUN_8016208c(auStack_b0,puVar8);
    FUN_805f2918(&DAT_8075a3f4);
  }
  FUN_805f5488(*(undefined4 *)(param_1 + 0x90),auStack_b0,(int)puVar8 - (int)auStack_b0);
  return;
}


/* 0x80161c60 */

byte FUN_80161c60(int param_1)

{
  int iVar1;
  char cVar2;
  byte local_18 [8];

  cVar2 = '\0';
  while( true ) {
    while( true ) {
      iVar1 = FUN_805f546c(*(undefined4 *)(param_1 + 0x90),local_18,1);
      if (iVar1 < 0) {
        return 0xfe;
      }
      if (*(int *)(param_1 + 0x80) == 1) {
        return local_18[0];
      }
      if (cVar2 != '\x1b') break;
      if (local_18[0] != 0x1b) {
        return local_18[0] | 0x80;
      }
    }
    if (local_18[0] == 10) {
      return 0xd;
    }
    if (local_18[0] < 0xb) break;
    if (local_18[0] == 0x1b) {
      cVar2 = '\x1b';
    }
    else {
      if (0x1b < local_18[0]) {
        if (local_18[0] == 0x7f) {
          return 0x7f;
        }
        return local_18[0];
      }
      if (local_18[0] != 0xd) {
        return local_18[0];
      }
    }
  }
  if (local_18[0] == 0) {
    return 0;
  }
  if (local_18[0] == 8) {
    return 0x7f;
  }
  return local_18[0];
}


/* 0x80161d60 */

void FUN_80161d60(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_4 == 1) {
    uVar1 = FUN_805e5490(&DAT_8075a3f8);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
    param_5 = &DAT_8075a3fc;
  }
  else {
    if (param_4 == 0x1000) {
      return;
    }
    uVar1 = FUN_805e5490(param_5);
    uVar2 = *(undefined4 *)(param_1 + 0x90);
  }
  FUN_805f5488(uVar2,param_5,uVar1);
  return;
}


/* 0x80161de0 */

undefined1 FUN_80161de0(void)

{
  undefined1 uVar1;

  uVar1 = FUN_80161c60();
  return uVar1;
}


/* 0x80161e08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80161e08(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 + 1 == param_1[3]) {
    iVar2 = param_1[2];
  }
  else {
    iVar2 = *param_1 + 1;
  }
  while (iVar2 == param_1[1]) {
    FUN_800ee3fc(500);
  }
  *(undefined1 *)*param_1 = *param_2;
  if (_DAT_8091d5a8 != 0) {
    FUN_805f2918(s_PUSHED_CHAR_0x_02x_8075a400,*param_2);
  }
  if (*param_1 == param_1[1]) {
    *param_1 = iVar2;
    iVar2 = param_1[4];
    if (iVar2 != 0) {
      if ((_DAT_8091d5a8 != 0) &&
         (FUN_805f2918(s_SIGNAL_NON_EMPTY_FIFO_8075a414), _DAT_8091d5a8 != 0)) {
        FUN_805f2918(s_SIGNAL_NON_EMPTY_FIFO_8075a42c);
      }
      uVar1 = _DAT_8091d5ac;
      param_1[4] = 0;
      FUN_800f067c(uVar1,iVar2,0xffffffff);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return 1;
}


/* 0x80161f38 */

bool FUN_80161f38(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = param_1[1];
  if (iVar2 == iVar1) {
    *param_2 = 0;
  }
  else {
    *param_2 = *(undefined1 *)param_1[1];
  }
  return iVar2 != iVar1;
}


/* 0x80161f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80161f70(int *param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 == param_1[1]) {
    *param_2 = '\0';
    uVar1 = 0;
  }
  else {
    *param_2 = *(char *)param_1[1];
    if (*param_2 != -2) {
      if (param_1[1] + 1 == param_1[3]) {
        iVar2 = param_1[2];
      }
      else {
        iVar2 = param_1[1] + 1;
      }
      param_1[1] = iVar2;
    }
    uVar1 = 1;
    if (_DAT_8091d5a8 != 0) {
      FUN_805f2918(s_POPPED_CHAR_0x_02x_8075a444,*param_2);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80162014 */

undefined4 FUN_80162014(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*param_1 != param_1[1]) && (uVar1 = 0, *(char *)param_1[1] == -2)) {
    param_1[1] = param_1[2];
    uVar1 = 1;
    *param_1 = param_1[1];
  }
  return uVar1;
}


/* 0x80162054 */

bool FUN_80162054(int param_1)

{
  bool bVar1;
  int *piVar2;

  bVar1 = true;
  if (*(int *)(param_1 + 0x74) != 0) {
    piVar2 = *(int **)(param_1 + 0x74);
    if (*piVar2 == piVar2[1]) {
      bVar1 = false;
    }
    else {
      bVar1 = *(char *)piVar2[1] == -2;
    }
  }
  return bVar1;
}


/* 0x8016208c */

void FUN_8016208c(byte *param_1,byte *param_2)

{
  byte bVar1;
  char *pcVar2;

  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((PTR_PTR_80916aa0[*param_1] & 0x1f) == 0) {
      bVar1 = *param_1;
      pcVar2 = s___03o_8075a45c;
    }
    else {
      bVar1 = *param_1;
      pcVar2 = &DAT_8075a458;
    }
    FUN_805f2918(pcVar2,bVar1);
  }
  return;
}


/* 0x80162118 */

void FUN_80162118(int param_1)

{
  (**(code **)(param_1 + 0x84))();
  return;
}


/* 0x80162140 */

void FUN_80162140(int param_1)

{
  (**(code **)(param_1 + 0x84))();
  return;
}


/* 0x8016216c */

void FUN_8016216c(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x54) = param_2;
  *(undefined2 *)(param_1 + 0x56) = param_3;
  FUN_80162140();
  return;
}


/* 0x801621b4 */

void FUN_801621b4(int param_1)

{
  (**(code **)(param_1 + 0x84))();
  return;
}


/* 0x801621dc */

void FUN_801621dc(int param_1)

{
  if (*(int *)(param_1 + 0x60) == 1) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    FUN_805f2918(&DAT_8075a468);
  }
  return;
}


/* 0x80162348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80162348(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091d5d8,0xffffffff);
  iVar1 = FUN_805f7610(0x18,1);
  if (iVar1 == 0) {
    FUN_805f2918(s_Out_of_memory__Try_again_later__8075a470);
    FUN_80621a38(_DAT_8091d5d8);
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 8) = *param_1;
    *(undefined4 *)(iVar1 + 0xc) = param_1[1];
    iVar3 = FUN_805e5490(param_1[2]);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = param_1[2];
      *(undefined4 *)(iVar1 + 0x14) = param_1[3];
    }
    FUN_800ef498(0x809921b0,iVar1);
    FUN_8016c8d8(*param_1,param_1[1],param_1[3]);
    FUN_80621a38(_DAT_8091d5d8);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80162440 */

void FUN_80162440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_1;
  local_c = param_2;
  FUN_80162348(&local_18);
  return;
}


/* 0x80162470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80162470(int param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 auStack_48 [48];

  uVar5 = -(uint)((*(uint *)(param_1 + 0x1874) & 0x800) == 0) & 3 | 1;
  iVar1 = FUN_80100f8c();
  if ((iVar1 == 5) || (uVar2 = FUN_801626c8(param_1), uVar2 == 10)) {
    iVar1 = FUN_805e5520(0x80992054,&DAT_8075a794,4);
    if ((iVar1 != 0) && (iVar1 = FUN_805e5520(0x80992068,&DAT_8075a798,4), iVar1 != 0)) {
      FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x50),1,2,s_Press_any_key_to_continue_8069e410)
      ;
      *(undefined2 *)(param_1 + 0x54) = *(undefined2 *)(param_1 + 0x50);
      sVar3 = FUN_805e5490(s_Press_any_key_to_continue_8069e410);
      *(short *)(param_1 + 0x56) = sVar3 + 2;
      *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x56);
      FUN_8016216c(param_1,*(undefined2 *)(param_1 + 0x54),*(undefined2 *)(param_1 + 0x56));
      FUN_8015fef0(param_1);
    }
    if (((*(int *)(param_1 + 4) == 2) &&
        (iVar1 = FUN_805e5520(0x80992054,&DAT_8075a79c,4), iVar1 != 0)) &&
       (iVar1 = FUN_805e5520(0x80992068,&DAT_8075a7a0,4), iVar1 != 0)) {
      return 1;
    }
    if ((*(int *)(param_1 + 4) == 1) &&
       (iVar1 = FUN_805e5520(0x80992068,&DAT_8075a7a4,4), iVar1 != 0)) {
      return 2;
    }
    iVar1 = 0;
    if (uVar5 != 0) {
      do {
        uVar2 = FUN_80162f2c(param_1);
        if (uVar2 < 4) goto LAB_80162604;
        if (iVar1 != 0) {
          FUN_80162140(param_1,*(undefined2 *)(param_1 + 0x54),1,2,
                       s_Password_invalid__try_again_8075a7a8);
          FUN_8015c8c0(param_1);
          pcVar4 = s_CONSOLE_8075a7cc;
          if (*(char *)(param_1 + 0xac) == '\x04') {
            pcVar4 = s_TELNET_8075a7c4;
          }
          FUN_805f2cf0(auStack_48,*(undefined4 *)(_DAT_80968de4 + 4),pcVar4);
          FUN_800cfcf0(0xb5,auStack_48);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)uVar5);
    }
    uVar2 = 0xc;
  }
  else {
LAB_80162604:
    if ((*(int *)(param_1 + 4) == 1) && (uVar2 < 2)) {
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* 0x801626c8 */

char FUN_801626c8(undefined2 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char cVar13;
  uint uVar5;
  short sVar12;
  undefined4 *puVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined1 auStack_390 [66];
  undefined1 local_34e;
  undefined1 auStack_348 [292];
  byte local_224 [4];
  undefined1 auStack_220 [72];
  undefined1 auStack_1d8 [200];
  undefined1 local_110;
  undefined1 local_108 [4];
  int local_104;
  undefined1 auStack_100 [200];
  undefined1 local_38;
  byte local_29;

  local_29 = (byte)(*(uint *)(param_1 + 0xc3a) >> 0xb) & 1;
  uVar14 = 0;
  if (*(char *)(param_1 + 0x56) == '\x04') {
    iVar4 = FUN_8009ac84(*param_1,0);
    uVar14 = 1;
    if ((iVar4 != 0) && (uVar14 = 4, local_29 == 0)) {
      cVar13 = FUN_8009b648(2,*param_1);
      if (cVar13 == '\x04') {
        return '\v';
      }
      local_104 = 0;
      iVar4 = FUN_8009ae0c(*param_1,auStack_348);
      puVar11 = (undefined1 *)0x0;
      if (iVar4 != 0) {
        FUN_8015e518(*param_1,auStack_348);
        puVar11 = auStack_348;
      }
      FUN_8009ad2c(*param_1,auStack_220,0x40,local_108);
      if (puVar11 != (undefined1 *)0x0) {
        uVar5 = FUN_805e5490(puVar11 + 4);
        if (uVar5 != 0) {
          uVar10 = 0x40;
          if (uVar5 < 0x41) {
            uVar10 = uVar5;
          }
          FUN_805e5570(auStack_220,puVar11 + 4,uVar10);
          auStack_220[uVar10] = 0;
        }
      }
      if (200 < (byte)puVar11[0x124]) {
        puVar11[0x124] = 200;
      }
      if (puVar11[0x124] == '\0') {
        local_110 = 0;
      }
      else {
        FUN_805e4eb0(auStack_1d8,puVar11 + 0x5c,puVar11[0x124]);
        local_110 = puVar11[0x124];
      }
      FUN_8015e2e8(*param_1,auStack_220,local_108[0],0,auStack_1d8);
      uVar14 = FUN_805f7610(1,0x501);
      FUN_8019026c(uVar14,&local_104);
      if (((*(int *)(param_1 + 0xdfc) == 1) || (local_104 == 0)) ||
         (iVar4 = thunk_FUN_805e5124(uVar14,s_We_d_like_to_keep_you_up_to_date_80748a50,1),
         iVar4 == 0)) {
        FUN_80162140(param_1,param_1[0x28],1,2,s_Press_any_key_to_continue_8069e410);
        param_1[0x2a] = param_1[0x28];
        sVar12 = FUN_805e5490(s_Press_any_key_to_continue_8069e410);
        param_1[0x2b] = sVar12 + 2;
        param_1[0x2b] = param_1[0x2b];
        FUN_8016216c(param_1,param_1[0x2a],param_1[0x2b]);
        FUN_8015fef0(param_1);
      }
      FUN_805f84f8(uVar14);
      return cVar13;
    }
  }
  iVar4 = FUN_8027092c(*param_1,uVar14,local_29,0,0);
  bVar3 = false;
  if (iVar4 == 0) {
LAB_80162ef4:
    cVar13 = '\n';
  }
  else {
    do {
      while( true ) {
        do {
          do {
            iVar4 = FUN_8015d258(param_1,0x100);
            FUN_80162140(param_1,0xff,1,0x100,&DAT_8075a7d4);
          } while (iVar4 != 0x100);
          iVar4 = FUN_802713e4(*param_1);
        } while (iVar4 == 0);
        puVar6 = (undefined4 *)FUN_800ece90(iVar4,1);
        uVar14 = *puVar6;
        uVar5 = *(uint *)(iVar4 + 0x38);
        if (uVar5 != 0x330001) break;
        bVar2 = false;
        piVar8 = (int *)FUN_800ece90(iVar4,5);
        iVar15 = *piVar8;
        bVar3 = true;
        iVar16 = FUN_800ece90(iVar4,2);
        do {
          uVar5 = 0;
          FUN_80162140(param_1,param_1[0x2a],1,0x12,iVar16);
          while( true ) {
            uVar10 = FUN_805e5490(iVar16);
            if (uVar10 <= (uVar5 & 0xff)) break;
            if (*(char *)(iVar16 + (uVar5 & 0xff)) == '\n') {
              if ((ushort)param_1[0x2a] < (ushort)param_1[0x28]) {
                param_1[0x2a] = param_1[0x2a] + 1;
              }
              param_1[0x2b] = 1;
              uVar5 = uVar5 + 1;
            }
            else {
              param_1[0x2b] = param_1[0x2b] + 1;
              uVar5 = uVar5 + 1;
            }
          }
          FUN_8016216c(param_1,param_1[0x2a],param_1[0x2b]);
          FUN_80604a5c(auStack_390,0x43);
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
          pcVar7 = (char *)FUN_8015ff48(param_1,param_1[0x2a],param_1[0x2b],-(iVar15 != 0) & 3U | 2,
                                        auStack_390,0x43,0);
          FUN_80162140(param_1,param_1[0x2a],1,0x12,&DAT_8075a7d8);
          if ((ushort)param_1[0x2a] < (ushort)param_1[0x28]) {
            param_1[0x2a] = param_1[0x2a] + 1;
          }
          param_1[0x2b] = 1;
          if (*pcVar7 == -2) {
            FUN_80270874(uVar14);
            FUN_800e8ac4(iVar4);
            uVar5 = *(uint *)(param_1 + 4);
            cVar13 = '\r';
LAB_80162ebc:
            *(uint *)(param_1 + 4) = uVar5 & 0xfffffeff;
            return cVar13;
          }
          iVar9 = thunk_FUN_805e5124(pcVar7,s_ABORT_8075a7dc);
          if (iVar9 == 0) {
            FUN_80270874(uVar14);
            FUN_800e8ac4(iVar4);
            uVar5 = *(uint *)(param_1 + 4);
            cVar13 = '\v';
            goto LAB_80162ebc;
          }
          puVar11 = (undefined1 *)FUN_805e50d0(pcVar7,10);
          if (puVar11 == (undefined1 *)0x0) {
            local_34e = 0;
          }
          else {
            *puVar11 = 0;
          }
          uVar5 = FUN_805e5490(pcVar7);
          if (DAT_8069e538 < uVar5) {
            FUN_80162140(param_1,param_1[0x2a],1,0x12,s_invalid_input__8075a7e4);
          }
          else {
            bVar2 = true;
          }
        } while (!bVar2);
        FUN_802706d8(uVar14,pcVar7,0);
        FUN_800e8ac4(iVar4);
      }
      if ((uVar5 < 0x330001) || (0x330003 < uVar5)) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
        FUN_80270874(uVar14);
        FUN_800e8ac4(iVar4);
        goto LAB_80162ef4;
      }
      iVar16 = *(int *)(iVar4 + 0x38);
      piVar8 = (int *)FUN_800ece90(iVar4,4);
      iVar15 = *piVar8;
      if ((local_29 == 0) && (1 < *(uint *)(iVar4 + 100))) {
        piVar8 = (int *)FUN_800ece90(iVar4,7);
        if (*piVar8 == 1) {
          iVar9 = FUN_800ece90(iVar4,2);
          uVar5 = 0;
          FUN_80162140(param_1,param_1[0x2a],1,0x12,iVar9);
          while( true ) {
            uVar10 = FUN_805e5490(iVar9);
            if (uVar10 <= (uVar5 & 0xff)) break;
            if (*(char *)(iVar9 + (uVar5 & 0xff)) == '\n') {
              if ((ushort)param_1[0x2a] < (ushort)param_1[0x28]) {
                param_1[0x2a] = param_1[0x2a] + 1;
                uVar5 = uVar5 + 1;
              }
              else {
                uVar5 = uVar5 + 1;
              }
            }
            else {
              uVar5 = uVar5 + 1;
            }
          }
          FUN_80162140(param_1,param_1[0x2a],1,0x12,&DAT_8075a7f8);
          if ((ushort)param_1[0x2a] < (ushort)param_1[0x28]) {
            param_1[0x2a] = param_1[0x2a] + 1;
          }
          param_1[0x2b] = 1;
          FUN_8016216c(param_1,param_1[0x2a],param_1[0x2b]);
          FUN_8015c8c0(param_1);
          if ((iVar16 == 0x330003) &&
             ((iVar15 == 4 || ((*(char *)(param_1 + 0x56) == '\x04' && (local_29 == 0)))))) {
            FUN_800ee3b8(3);
          }
        }
        else {
          iVar9 = FUN_800ece90(iVar4,2);
          FUN_800ece90(iVar4,6);
          puVar11 = (undefined1 *)FUN_800ece90(iVar4,9);
          uVar1 = *puVar11;
          if (200 < *(byte *)(iVar9 + 0x124)) {
            *(undefined1 *)(iVar9 + 0x124) = 200;
          }
          if (*(char *)(iVar9 + 0x124) == '\0') {
            local_38 = 0;
          }
          else {
            FUN_805e4eb0(auStack_100,iVar9 + 0x5c,*(undefined1 *)(iVar9 + 0x124));
            local_38 = *(undefined1 *)(iVar9 + 0x124);
          }
          FUN_8015e518(*param_1,iVar9);
          FUN_8015e2e8(*param_1,iVar9 + 4,uVar1,0,auStack_100);
        }
      }
      FUN_800e8ac4(iVar4);
    } while (iVar16 != 0x330003);
    if ((!bVar3 & (local_29 ^ 1)) != 0) {
      FUN_80162140(param_1,param_1[0x28],1,2,s_Press_any_key_to_continue_8069e410);
      param_1[0x2a] = param_1[0x28];
      sVar12 = FUN_805e5490(s_Press_any_key_to_continue_8069e410);
      param_1[0x2b] = sVar12 + 2;
      param_1[0x2b] = param_1[0x2b];
      FUN_8016216c(param_1,param_1[0x2a],param_1[0x2b]);
      FUN_8015fef0(param_1);
    }
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
    cVar13 = '\x01';
    if (iVar15 != 1) {
      if (iVar15 == 0) {
        cVar13 = '\0';
      }
      else if (iVar15 == 2) {
        cVar13 = '\x02';
      }
      else {
        cVar13 = '\v';
        if (iVar15 == 4) {
          FUN_8032734c(0x15,0);
          cVar13 = '\v';
        }
      }
    }
  }
  return cVar13;
}


/* 0x80162f2c */

undefined4 FUN_80162f2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [88];

  iVar1 = FUN_80163bc4(param_1,s_Password__8075a7fc,*(undefined2 *)(param_1 + 0x54),auStack_60);
  if (iVar1 == 0) {
    iVar1 = FUN_80162054(param_1);
    uVar2 = 0xd;
    if (iVar1 == 0) {
      uVar2 = 0xb;
    }
  }
  else {
    iVar1 = FUN_805e5520(auStack_60,&DAT_809920b0,0x40);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_805e5520(auStack_60,&DAT_809920f0,0x40);
      uVar2 = 0xb;
      if (iVar1 == 0) {
        uVar2 = 2;
      }
    }
  }
  return uVar2;
}


/* 0x80162fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80162fc0(void)

{
  uint uVar1;

  uVar1 = 0;
  _DAT_80992050 = 1;
  do {
    *(undefined1 *)(uVar1 + 0x80992054) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  FUN_805e5050(&DAT_809920b0,0,0x40);
  FUN_805e5050(&DAT_80992130,0,0x40);
  FUN_805e5050(&DAT_80992058,0,0x10);
  FUN_805e5050(&DAT_80992080,0,0x10);
  return;
}


/* 0x80163050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80163050(void)

{
  uint uVar1;

  uVar1 = 0;
  _DAT_80992050 = 1;
  do {
    *(undefined1 *)(uVar1 + 0x80992068) = 0;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  FUN_805e5050(&DAT_809920f0,0,0x40);
  FUN_805e5050(&DAT_80992170,0,0x40);
  FUN_805e5050(&DAT_8099206c,0,0x10);
  FUN_805e5050(&DAT_80992090,0,0x10);
  return;
}


/* 0x801630e0 */

void FUN_801630e0(void)

{
  FUN_80162fc0();
  FUN_80163050();
  return;
}


/* 0x80163108 */

void FUN_80163108(uint param_1)

{
  int iVar1;

  iVar1 = FUN_805e5520(0x80992054,&DAT_8075a808,4);
  if ((iVar1 == 0) || (iVar1 = FUN_805e5520(0x80992068,&DAT_8075a80c,4), iVar1 == 0)) {
    if ((param_1 != 0) && (param_1 < 3)) {
      FUN_800cfcf0(0xb6,0);
    }
    FUN_801630e0();
    FUN_80163234();
  }
  return;
}


/* 0x80163198 */

int FUN_80163198(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  char local_20 [4];
  char local_1c [4];
  char local_18 [8];

  local_20 = (char  [4])s_mgrinfo_txt_8075a810._0_4_;
  local_1c = (char  [4])s_mgrinfo_txt_8075a810._4_4_;
  local_18._0_4_ = s_mgrinfo_txt_8075a810._8_4_;
  iVar1 = FUN_801c0c40(local_20,param_1,param_2);
  if (iVar1 != 1) {
    FUN_801c0d30(*param_2);
    *param_2 = 0;
  }
  return iVar1;
}


/* 0x80163234 */

void FUN_80163234(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  iVar1 = FUN_80163198(0x10000602,&local_18);
  uVar3 = 0x332;
  if (iVar1 == 1) {
    if (DAT_809920b0 != '\0') {
      FUN_805e4eb0(&DAT_80992058,&DAT_809920b0,0x10);
    }
    if (DAT_809920f0 != '\0') {
      FUN_805e4eb0(&DAT_8099206c,&DAT_809920f0,0x10);
    }
    if (DAT_80992130 != '\0') {
      FUN_805e4eb0(&DAT_80992080,&DAT_80992130,0x10);
    }
    if (DAT_80992170 != '\0') {
      FUN_805e4eb0(&DAT_80992090,&DAT_80992170,0x10);
    }
    iVar1 = FUN_801c0e2c(local_18,&DAT_80992050,0x160,&local_14);
    if ((iVar1 == 1) && (local_14 == 0x160)) goto LAB_80163324;
    pcVar2 = s_uiAuthenticate_c_8075a81c;
    uVar3 = 0x32d;
  }
  else {
    pcVar2 = s_uiAuthenticate_c_8075a830;
  }
  FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
LAB_80163324:
  FUN_801c0d30(local_18);
  FUN_80250560();
  iVar1 = FUN_805e5520(0x80992054,&DAT_8075a844,4);
  FUN_803172c0(iVar1 == 0 && DAT_809920b0 != '\0');
  FUN_80320ea0();
  FUN_8027165c();
  return;
}


/* 0x80163394 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80163394(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  local_14 = 0;
  FUN_800d0920(&DAT_8069e4a0);
  FUN_801630e0();
  _DAT_8099207c = 0xffffffff;
  _DAT_809920a0 = 0;
  _DAT_809920a4 = 0;
  _DAT_809920a8 = 2;
  iVar1 = FUN_805e4410();
  iVar2 = iVar1;
  if (iVar1 < 0) {
    iVar2 = iVar1 + 0x1f;
  }
  DAT_809920ac = (char)iVar1 + (char)(iVar2 >> 5) * -0x20;
  DAT_809920ad = 0;
  if ((param_1 == 1) && (iVar2 = FUN_80163198(0x10000001,&local_18), iVar2 == 1)) {
    iVar2 = FUN_801c0d50(local_18,&DAT_80992050,0x160,&local_14);
    if ((iVar2 == 1) && ((local_14 == 0x160 || local_14 == 0x60 || (local_14 == 0x50)))) {
      if ((DAT_80992058 != '\0') && (DAT_809920b0 == '\0')) {
        FUN_805e4eb0(&DAT_809920b0,&DAT_80992058,0x10);
      }
      if ((DAT_8099206c != '\0') && (DAT_809920f0 == '\0')) {
        FUN_805e4eb0(&DAT_809920f0,&DAT_8099206c,0x10);
      }
      if ((DAT_80992080 != '\0') && (DAT_80992130 == '\0')) {
        FUN_805e4eb0(&DAT_80992130,&DAT_80992080,0x10);
      }
      if ((DAT_80992090 != '\0') && (DAT_80992170 == '\0')) {
        FUN_805e4eb0(&DAT_80992170,&DAT_80992090,0x10);
      }
    }
    else {
      FUN_801630e0();
      if (iVar2 == 1) {
        FUN_800cfcf0(0xb7,0);
      }
    }
    FUN_801c0d30(local_18);
  }
  iVar2 = FUN_805e5520(0x80992054,&DAT_8075a848,4);
  FUN_803172c0(iVar2 == 0 && DAT_809920b0 != '\0');
  return;
}


/* 0x8016358c */

void FUN_8016358c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;

  if (param_1 != 0) {
    iVar1 = FUN_805e5520(0x80992068,&DAT_8075a84c,4);
    puVar2 = (undefined1 *)0x8075a850;
    if (iVar1 == 0) {
      puVar2 = &DAT_809920f0;
    }
    FUN_805e5570(param_1,puVar2,0x40);
    *(undefined1 *)(param_1 + 0x40) = 0;
  }
  if (param_2 != 0) {
    FUN_805e5570(param_2,&DAT_80992170,0x40);
    *(undefined1 *)(param_2 + 0x40) = 0;
  }
  if (param_3 != 0) {
    iVar1 = FUN_805e5520(0x80992054,&DAT_8075a854,4);
    puVar2 = (undefined1 *)0x8075a858;
    if (iVar1 == 0) {
      puVar2 = &DAT_809920b0;
    }
    FUN_805e5570(param_3,puVar2,0x40);
    *(undefined1 *)(param_3 + 0x40) = 0;
  }
  if (param_4 != 0) {
    FUN_805e5570(param_4,&DAT_80992130,0x40);
    *(undefined1 *)(param_4 + 0x40) = 0;
  }
  return;
}


/* 0x80163698 */

bool FUN_80163698(undefined *param_1)

{
  int iVar1;
  undefined1 auStack_50 [72];

  FUN_8016358c(auStack_50,0,0,0);
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8075a85c;
  }
  iVar1 = thunk_FUN_805e5124(param_1,auStack_50);
  return iVar1 == 0;
}


/* 0x801636f0 */

bool FUN_801636f0(undefined *param_1)

{
  int iVar1;
  undefined1 auStack_50 [72];

  FUN_8016358c(0,0,auStack_50,0);
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8075a860;
  }
  iVar1 = thunk_FUN_805e5124(param_1,auStack_50);
  return iVar1 == 0;
}


/* 0x80163748 */

bool FUN_80163748(undefined *param_1)

{
  int iVar1;
  undefined1 auStack_50 [72];

  FUN_8016358c(0,0,0,auStack_50);
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8075a864;
  }
  iVar1 = thunk_FUN_805e5124(param_1,auStack_50);
  return iVar1 == 0;
}


/* 0x801637a0 */

bool FUN_801637a0(undefined *param_1)

{
  int iVar1;
  undefined1 auStack_50 [72];

  FUN_8016358c(0,auStack_50,0,0);
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8075a868;
  }
  iVar1 = thunk_FUN_805e5124(param_1,auStack_50);
  return iVar1 == 0;
}


/* 0x801637f8 */

void FUN_801637f8(void)

{
  DAT_809920ad = 1;
  FUN_80163234();
  return;
}


/* 0x80163830 */

void FUN_80163830(undefined4 param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;

  if (param_2 == 0 || 0x30 < param_2) {
    FUN_805f2cf0(param_1,&DAT_8075a870);
  }
  else {
    uVar1 = param_2 - 0x19;
    if (param_2 - 1U < 0x18) {
      pcVar2 = s_Trk_ld_8075a874;
    }
    else {
      param_2 = param_2 + -0x18;
      if (0x17 < uVar1) {
        return;
      }
      pcVar2 = s_Dyn_ld_8075a87c;
    }
    FUN_805f2cf0(param_1,pcVar2,param_2);
  }
  return;
}


/* 0x801638c0 */

/* WARNING: Removing unreachable block (ram,0x80163978) */

void FUN_801638c0(int param_1)

{
  int iVar1;
  undefined1 auStack_50 [16];
  undefined4 local_40 [2];
  int local_38 [2];
  undefined4 *local_30;
  undefined *local_2c;
  undefined1 *local_28;
  int local_1c;
  int *local_14;
  int *local_c;

  local_1c = param_1;
  local_14 = (int *)FUN_805d62a4();
  local_40[0] = FUN_805d67d0(0x1f8);
  local_c = local_14;
  local_38[0] = *local_14;
  local_30 = local_40;
  local_38[1] = 0;
  local_2c = &DAT_80163918;
  *local_14 = (int)local_38;
  local_28 = auStack_50;
  iVar1 = FUN_801640d8(local_40[0],local_1c);
  *local_14 = *(int *)*local_14;
  *(int *)(local_1c + 0x1210) = iVar1;
  if (iVar1 != 0) {
    FUN_80164440(iVar1,1);
  }
  return;
}


/* 0x8016399c */

void FUN_8016399c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1210);
  if (iVar1 != 0) {
    FUN_80164144(iVar1);
    FUN_801640f0(iVar1,3);
  }
  *(undefined4 *)(param_1 + 0x1210) = 0;
  return;
}


/* 0x801639ec */

undefined2 FUN_801639ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_58 [56];

  iVar8 = *(int *)(param_1 + 0x1210);
  if (iVar8 == 0) {
    uVar6 = 0;
  }
  else {
    iVar1 = FUN_805e5490(*(int *)(param_1 + 0x1218) * 0x48 + param_1 + 0x11e8);
    uVar7 = 0x8075a890;
    iVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 0x8c));
    iVar3 = FUN_80100f8c();
    if (iVar3 != 5) {
      uVar7 = *(undefined4 *)(param_1 + 0x8c);
    }
    uVar4 = FUN_80166d0c();
    iVar3 = FUN_80100f8c();
    if (iVar3 == 5) {
      puVar5 = &DAT_8075a894;
    }
    else {
      puVar5 = (&PTR_DAT_8075b514)[*(ushort *)(param_1 + 2)];
    }
    FUN_805f2cf0(auStack_58,s__s___s_s_s_8075a898,uVar7,0x37 - (iVar1 + iVar2 + 1),uVar4,
                 *(int *)(param_1 + 0x1218) * 0x48 + param_1 + 0x11e8,puVar5);
    uVar6 = FUN_801651a0(iVar8,auStack_58,param_2,0);
  }
  return uVar6;
}


/* 0x80163b34 */

undefined4 FUN_80163b34(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar2;
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x1210) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    sVar2 = FUN_801651a0(*(int *)(param_1 + 0x1210),param_2,0,8);
    uVar1 = 0xffffffff;
    if (sVar2 == 1) {
      FUN_805e5570(param_3,*(undefined4 *)(param_1 + 0x1ec),param_4);
      *(undefined1 *)(param_3 + param_4) = 0;
      uVar1 = FUN_805e5490();
    }
  }
  return uVar1;
}


/* 0x80163bc4 */

/* WARNING: Removing unreachable block (ram,0x80163d38) */

bool FUN_80163bc4(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 auStack_80 [16];
  int local_70 [2];
  int *local_68;
  undefined *local_64;
  undefined1 *local_60;
  int local_54;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  uint local_34;
  int local_2c;
  int local_24;
  undefined4 local_1c;
  int *local_14;
  int *local_c;

  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  local_3c = param_4;
  local_14 = (int *)FUN_805d62a4();
  local_24 = *(int *)(local_54 + 0x1210);
  local_2c = 0;
  if (local_24 == 0) {
    local_2c = 1;
    local_1c = FUN_805d67d0(0x1f8);
    local_c = local_14;
    local_70[0] = *local_14;
    local_68 = local_70;
    local_70[1] = 0;
    local_64 = &DAT_80163c44;
    *local_14 = (int)local_70;
    local_60 = auStack_80;
    local_24 = FUN_801640d8(local_1c,local_54);
    *local_14 = *(int *)*local_14;
    if (local_24 == 0) {
      return false;
    }
    FUN_80164440(local_24,0);
    if (local_44 != 0) {
      *(undefined2 *)(local_54 + 0x58) = local_44._2_2_;
      *(undefined2 *)(local_54 + 0x54) = local_44._2_2_;
    }
  }
  local_34 = FUN_801651a0(local_24,local_4c,0,1);
  local_34 = local_34 & 0xffff;
  if (local_34 == 1) {
    FUN_805e52d0(local_3c,local_24 + 0xa4);
  }
  if ((local_2c != 0) && (FUN_80164144(local_24), local_24 != 0)) {
    FUN_801640f0(local_24,3);
  }
  return local_34 != 4;
}


/* 0x80163d5c */

int FUN_80163d5c(int param_1,undefined4 param_2)

{
  short sVar2;
  int iVar1;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1210);
  if (iVar3 == 0) {
    iVar1 = 0;
  }
  else {
    sVar2 = FUN_801651a0(iVar3,param_2,0,1);
    iVar1 = 0;
    if (sVar2 == 1) {
      iVar1 = iVar3 + 0xa4;
    }
  }
  return iVar1;
}


/* 0x80163db0 */

uint FUN_80163db0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 1;
  piVar5 = (int *)&DAT_809921d4;
  while( true ) {
    iVar4 = *piVar5;
    bVar1 = false;
    if (iVar4 != 0) {
      iVar2 = FUN_80614f78();
      bVar1 = *(int *)(iVar4 + 0x1c) == iVar2;
    }
    if (bVar1) break;
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
    if (5 < iVar6) {
      return 0;
    }
  }
  if (param_4 == 0) {
    uVar3 = FUN_80163bc4(iVar4,param_1,0,param_2);
    return uVar3;
  }
  uVar3 = FUN_80163b34(iVar4,param_1,param_2,param_3);
  return ~uVar3 >> 0x1f;
}


/* 0x80163e90 */

void FUN_80163e90(int param_1)

{
  FUN_80164948(*(undefined4 *)(param_1 + 0x1210));
  return;
}


/* 0x80163eb4 */

void FUN_80163eb4(int param_1)

{
  FUN_801647b8(*(undefined4 *)(param_1 + 0x1210));
  return;
}


/* 0x80163ed8 */

/* WARNING: Removing unreachable block (ram,0x80164020) */

undefined1 FUN_80163ed8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 auStack_80 [16];
  int local_70 [2];
  int *local_68;
  undefined *local_64;
  undefined1 *local_60;
  int local_54;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined1 local_31;
  int local_2c;
  int local_24;
  undefined4 local_1c;
  int *local_14;
  int *local_c;

  local_54 = param_1;
  local_4c = param_2;
  local_44 = param_3;
  local_3c = param_4;
  local_14 = (int *)FUN_805d62a4();
  local_24 = *(int *)(local_54 + 0x1210);
  local_2c = 0;
  if (local_24 == 0) {
    local_2c = 1;
    local_1c = FUN_805d67d0(0x1f8);
    local_c = local_14;
    local_70[0] = *local_14;
    local_68 = local_70;
    local_70[1] = 0;
    local_64 = &DAT_80163f58;
    *local_14 = (int)local_70;
    local_60 = auStack_80;
    local_24 = FUN_801640d8(local_1c,local_54);
    *local_14 = *(int *)*local_14;
    if (local_24 == 0) {
      return 0;
    }
    FUN_80164440(local_24,0);
    if (local_3c != 0) {
      *(undefined2 *)(local_54 + 0x58) = local_3c._2_2_;
      *(undefined2 *)(local_54 + 0x54) = local_3c._2_2_;
    }
  }
  local_31 = FUN_801651a0(local_24,local_4c,local_44,2);
  if ((local_2c != 0) && (FUN_80164144(local_24), local_24 != 0)) {
    FUN_801640f0(local_24,3);
  }
  return local_31;
}


/* 0x80164044 */

undefined4 FUN_80164044(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_18 [8];

  iVar1 = FUN_80161f38(*(undefined4 *)(param_1 + 0x74),local_18);
  if (iVar1 == 1) {
    if (param_2 == (undefined1 *)0x0) {
      FUN_80161f70(*(undefined4 *)(param_1 + 0x74),local_18);
      return 1;
    }
  }
  else {
    iVar1 = FUN_8015d2c0(param_1,0x8080022);
    if (iVar1 == 0) {
      return 0;
    }
    local_18[0] = 3;
    if (param_2 == (undefined1 *)0x0) {
      return 1;
    }
  }
  *param_2 = local_18[0];
  return 1;
}


/* 0x801640d8 */

void FUN_801640d8(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 0x151) = 0;
  return;
}


/* 0x801640f0 */

void FUN_801640f0(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_801644f0();
  }
  if ((param_2 & 1) != 0) {
    FUN_805d6e70(param_1);
  }
  return;
}


/* 0x80164144 */

void FUN_80164144(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1[1] != 0) {
    if (param_1[0x20] != 0) {
      FUN_805d7040();
    }
    param_1[0x20] = 0;
    *(undefined4 *)(*param_1 + 0x1ec) = 0;
    *(undefined4 *)(*param_1 + 0x1f0) = 0;
    iVar2 = 0;
    if (*(int *)(*param_1 + 0x10c) != 0) {
      if (*(int *)(*param_1 + 0x10c) != 0) {
        FUN_805d7040();
      }
      *(undefined4 *)(*param_1 + 0x10c) = 0;
      iVar2 = 0;
    }
    do {
      iVar1 = iVar2 * 4 + *param_1;
      if (*(int *)(iVar1 + 0x114) != 0) {
        if (*(int *)(iVar1 + 0x114) != 0) {
          FUN_805d7040();
        }
        *(undefined4 *)(iVar2 * 4 + *param_1 + 0x114) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x19);
    *(uint *)(*param_1 + 0x1874) = *(uint *)(*param_1 + 0x1874) & 0xfffffffd;
    param_1[1] = 0;
  }
  return;
}


/* 0x8016423c */

void FUN_8016423c(int *param_1)

{
  int iVar1;
  int iVar2;

  param_1[0x21] = (uint)*(ushort *)(*param_1 + 0x52) * (uint)*(ushort *)(*param_1 + 0x50) * 2;
  if (0xf00 < (uint)param_1[0x21]) {
    param_1[0x21] = 0xf00;
  }
  iVar1 = FUN_805d6ca0(param_1[0x21] + 2);
  param_1[0x20] = iVar1;
  if (*(int *)(*param_1 + 0x1ec) != 0) {
    if (*(int *)(*param_1 + 0x1ec) != 0) {
      FUN_805d7040();
    }
    *(undefined4 *)(*param_1 + 0x1ec) = 0;
  }
  iVar1 = 0;
  if (*(int *)(*param_1 + 0x1f0) != 0) {
    if (*(int *)(*param_1 + 0x1f0) != 0) {
      FUN_805d7040();
    }
    *(undefined4 *)(*param_1 + 0x1f0) = 0;
    iVar1 = 0;
  }
  do {
    iVar2 = iVar1 * 4 + *param_1;
    if (*(int *)(iVar2 + 0x114) != 0) {
      if (*(int *)(iVar2 + 0x114) != 0) {
        FUN_805d7040();
      }
      *(undefined4 *)(iVar1 * 4 + *param_1 + 0x114) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x19);
  *(int *)(*param_1 + 0x1ec) = param_1[0x20];
  *(int *)(*param_1 + 0x1f0) = param_1[0x20];
  FUN_805e5050(param_1[0x20],0x20,param_1[0x21]);
  *(undefined1 *)(param_1[0x20] + param_1[0x21]) = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 1;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined2 *)(*param_1 + 0x54) = *(undefined2 *)(*param_1 + 0x50);
  *(undefined2 *)(*param_1 + 0x56) = 1;
  *(undefined2 *)(*param_1 + 0x58) = *(undefined2 *)(*param_1 + 0x50);
  *(undefined2 *)(*param_1 + 0x5a) = 1;
  *(uint *)(*param_1 + 0x1874) = *(uint *)(*param_1 + 0x1874) | 2;
  iVar1 = FUN_805f5d54(0,0);
  param_1[2] = iVar1;
  iVar1 = FUN_805f5d54(0,1);
  param_1[3] = iVar1;
  param_1[4] = 0;
  FUN_805f2cf0(param_1 + 5,s__console_ses_d_8075a8a4,*(undefined2 *)*param_1);
  param_1[0x7d] = 0;
  return;
}


/* 0x80164440 */

void FUN_80164440(undefined4 *param_1,int param_2)

{
  if (param_1[1] == 0) {
    if (param_2 != 0) {
      FUN_80162118(*param_1,0xff,0xff);
    }
    FUN_8016423c(param_1);
    param_1[1] = 1;
  }
  return;
}


/* 0x80164498 */

void FUN_80164498(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_805f5214(param_1 + 0x14,2,0);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_805f5d04(0,0,*(undefined4 *)(param_1 + 0x10));
  FUN_805f5d04(0,1,*(undefined4 *)(param_1 + 0x10));
  return;
}


/* 0x801644f0 */

void FUN_801644f0(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_805f5d04(0,0,*(undefined4 *)(param_1 + 8));
    FUN_805f5d04(0,1,*(undefined4 *)(param_1 + 0xc));
    FUN_805f53c4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* 0x80164550 */

void FUN_80164550(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;

  *(undefined2 *)(*param_1 + 0x5a) = 1;
  uVar1 = (uint)*(ushort *)(*param_1 + 0x52);
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  *(short *)(*param_1 + 0x58) =
       (short)((uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) / uVar1) + 1;
  *(undefined2 *)(*param_1 + 0x100) = 0;
  uVar2 = 1;
  if (param_1[0x26] != 0) {
    uVar2 = 2;
  }
  FUN_801621b4(*param_1,uVar2,*(undefined2 *)(*param_1 + 0x50));
  FUN_80164498(param_1);
  return;
}


/* 0x801645f8 */

void FUN_801645f8(int *param_1)

{
  undefined4 uVar1;

  FUN_801644f0();
  uVar1 = 1;
  if (param_1[0x26] != 0) {
    uVar1 = 2;
  }
  FUN_801621b4(*param_1,uVar1,*(undefined2 *)(*param_1 + 0x50));
  return;
}


/* 0x80164644 */

void FUN_80164644(int *param_1)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x10c) != 0) {
    FUN_805d7040();
  }
  *(undefined4 *)(*param_1 + 0x10c) = 0;
  if ((uint)param_1[0x22] < (uint)param_1[0x23]) {
    uVar1 = FUN_805d6ca0((param_1[0x23] - param_1[0x22]) + 1);
    *(undefined4 *)(*param_1 + 0x10c) = uVar1;
    if (*(int *)(*param_1 + 0x10c) != 0) {
      FUN_805e4ee0(*(undefined4 *)(*param_1 + 0x10c),param_1[0x20] + param_1[0x22],
                   param_1[0x23] - param_1[0x22]);
      *(undefined1 *)(*(int *)(*param_1 + 0x10c) + (param_1[0x23] - param_1[0x22])) = 0;
    }
  }
  return;
}


/* 0x80164704 */

void FUN_80164704(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x10c) != 0) {
    if (*(int *)(*(int *)(iVar1 + 0x110) * 4 + iVar1 + 0x114) != 0) {
      FUN_805d7040();
    }
    iVar1 = *param_1;
    *(undefined4 *)(*(int *)(iVar1 + 0x110) * 4 + iVar1 + 0x114) = *(undefined4 *)(iVar1 + 0x10c);
    *(undefined4 *)(*param_1 + 0x10c) = 0;
    *(uint *)(*param_1 + 0x110) = (*(int *)(*param_1 + 0x110) + 1U) % 0x19;
  }
  return;
}


/* 0x801647b8 */

void FUN_801647b8(int *param_1)

{
  if (*(int *)(*param_1 + 0x10c) != 0) {
    FUN_805d7040();
  }
  *(undefined4 *)(*param_1 + 0x10c) = 0;
  return;
}


/* 0x801647fc */

void FUN_801647fc(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (*(int *)(param_1 + 0xa0) == 0) {
    bVar1 = *(int *)(param_1 + 0xf8) == 0;
  }
  if ((bVar1) &&
     (*(undefined4 *)(param_1 + 500) = 0, *(uint *)(param_1 + 0x88) < *(uint *)(param_1 + 0x8c))) {
    FUN_80164704(param_1);
    FUN_80164644(param_1);
  }
  return;
}


/* 0x80164864 */

undefined4 FUN_80164864(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 < 0x1a) {
    iVar2 = FUN_80164948(param_1,param_2);
    uVar1 = 0;
    if (iVar2 != 0 || param_2 == 0) {
      if (*(ushort *)(*param_1 + 0x52) == 0) {
        trap(0x1c00);
      }
      FUN_8016507c(param_1,0,
                   1 < (uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) /
                       (uint)*(ushort *)(*param_1 + 0x52) + 1,iVar2,0);
      uVar1 = 1;
      param_1[0x7d] = param_2;
    }
  }
  else {
    FUN_801649e4();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80164948 */

undefined4 FUN_80164948(int *param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 == 0 || 0x19 < param_2) {
    uVar1 = 0;
  }
  else {
    FUN_80164704(param_1);
    uVar1 = *(undefined4 *)
             (((*(int *)(*param_1 + 0x110) - (param_2 - 0x19)) % 0x19) * 4 + *param_1 + 0x114);
  }
  return uVar1;
}


/* 0x801649e4 */

void FUN_801649e4(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20 [2];
  undefined1 local_18;
  undefined1 auStack_17 [7];

  if (param_1[0x26] != 0) {
    local_20[0] = DAT_8075a8e0;
    if (param_1[0x25] != 0) {
      FUN_805e52d0(local_20,&DAT_8075a8e4);
    }
    local_18 = DAT_8075a8e8;
    FUN_805e5050(auStack_17,0,7);
    if (param_1[0x28] != 0) {
      FUN_805e52d0(&local_18,s_CONCEAL_8075a8ec);
    }
    if (param_1[0x27] == 0) {
      FUN_805f2cf0((int)param_1 + 0x1a2,s__3s__7s_8075a914,local_20,&local_18);
    }
    else {
      FUN_805f2cf0((int)param_1 + 0x1a2,s__3s__7s__4s__ld__ld__ld_8075a8f4,local_20,&local_18,
                   &DAT_8075a90c,param_1[0x22],param_1[0x24],param_1[0x23]);
    }
    if (param_2 != 0) {
      FUN_805e5090((int)param_1 + 0x1a2,&DAT_8075a920);
      FUN_805e5090((int)param_1 + 0x1a2,param_2);
    }
    iVar4 = (int)param_1 + 0x1a2;
    while( true ) {
      uVar1 = FUN_805e5490(iVar4);
      iVar3 = (int)param_1 + 0x151;
      if (0x3b < uVar1) break;
      FUN_805e5090(iVar4,&DAT_8075a924);
    }
    iVar2 = thunk_FUN_805e5124(iVar3,iVar4);
    if (iVar2 != 0) {
      FUN_805e52d0(iVar3,iVar4);
      FUN_80162140(*param_1,1,1,2,iVar3);
    }
  }
  return;
}


/* 0x80164b7c */

void FUN_80164b7c(undefined4 *param_1)

{
  FUN_80162118(*param_1,1,1);
  return;
}


/* 0x80164ba4 */

void FUN_80164ba4(int *param_1)

{
  undefined *puVar1;

  if ((*(uint *)(*param_1 + 0x1874) & 1) == 0) {
    puVar1 = &DAT_8075a92c;
  }
  else {
    puVar1 = &DAT_8075a928;
  }
  FUN_80162140(*param_1,0xff,1,2,puVar1);
  return;
}


/* 0x80164c00 */

void FUN_80164c00(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 uVar1;

  param_3 = param_2 + param_3;
  uVar1 = *(undefined1 *)(param_1[0x20] + param_3);
  *(undefined1 *)(param_1[0x20] + param_3) = 0;
  FUN_80162140(*param_1,param_4,param_5,2,param_1[0x20] + param_2);
  *(undefined1 *)(param_1[0x20] + param_3) = uVar1;
  return;
}


/* 0x80164c7c */

void FUN_80164c7c(int *param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;

  if ((uint)param_1[0x23] < param_2) {
    FUN_80162140(*param_1,1,1,2,s_Program_Error__CEditor__Display__8075a930);
  }
  else {
    if (param_3 == 0) {
      param_3 = param_1[0x23] - param_2;
    }
    FUN_801649e4(param_1,0);
    FUN_80165ff8(param_1,param_2,&local_28,&local_24);
    FUN_80165ff8(param_1,param_2 + param_3,&local_20,&local_1c);
    if (local_28 != local_20) {
      iVar3 = (uint)*(ushort *)(*param_1 + 0x52) - (local_24 + -1);
      FUN_80164c00(param_1,param_2,iVar3,local_28,local_24);
      param_2 = param_2 + iVar3;
      uVar4 = local_28;
      while (uVar4 = uVar4 + 1, uVar4 < local_20) {
        iVar3 = *param_1;
        if (*(ushort *)(iVar3 + 0x50) < uVar4) {
          *(short *)(iVar3 + 0x54) = *(short *)(iVar3 + 0x54) + -1;
          *(short *)(*param_1 + 0x58) = *(short *)(*param_1 + 0x58) + -1;
          FUN_80164ba4(param_1);
          uVar1 = *(undefined2 *)(*param_1 + 0x52);
          uVar2 = (uint)*(ushort *)(*param_1 + 0x50);
        }
        else {
          uVar1 = *(undefined2 *)(iVar3 + 0x52);
          uVar2 = uVar4;
        }
        FUN_80164c00(param_1,param_2,uVar1,uVar2,1);
        param_2 = *(ushort *)(*param_1 + 0x52) + param_2;
      }
      iVar3 = *param_1;
      if (*(ushort *)(iVar3 + 0x50) < local_20) {
        *(short *)(iVar3 + 0x54) = *(short *)(iVar3 + 0x54) + -1;
        *(short *)(*param_1 + 0x58) = *(short *)(*param_1 + 0x58) + -1;
        FUN_80164ba4(param_1);
        local_28 = (uint)*(ushort *)(*param_1 + 0x50);
        param_3 = local_1c + -1;
        local_24 = 1;
      }
      else {
        local_24 = 1;
        param_3 = local_1c + -1;
        local_28 = local_20;
      }
    }
    FUN_80164c00(param_1,param_2,param_3,local_28,local_24);
  }
  return;
}


/* 0x80164eac */

void FUN_80164eac(int *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;

  iVar4 = *param_1;
  if ((*(uint *)(iVar4 + 0x1874) & 1) == 0) {
    if (*(ushort *)(iVar4 + 0x52) == 0) {
      trap(0x1c00);
    }
    uVar1 = param_2 + (uint)(param_1[0x1f] + param_1[0x23] + 1) / (uint)*(ushort *)(iVar4 + 0x52);
    if (uVar1 < param_3) {
      uVar1 = param_3;
    }
    *(short *)(iVar4 + 0x54) = *(short *)(iVar4 + 0x58) + (short)uVar1;
    while (iVar4 = *param_1, *(ushort *)(iVar4 + 0x50) < *(ushort *)(iVar4 + 0x54)) {
      *(short *)(iVar4 + 0x54) = *(short *)(iVar4 + 0x54) + -1;
      if (param_2 == 0) {
        *(short *)(*param_1 + 0x58) = *(short *)(*param_1 + 0x58) + -1;
        FUN_80164ba4(param_1);
      }
      else {
        param_2 = param_2 + -1;
      }
    }
    uVar2 = 1;
    if (param_1[0x26] != 0) {
      uVar2 = 2;
    }
    if (*(ushort *)(*param_1 + 0x54) < uVar2) {
      uVar3 = 1;
      if (param_1[0x26] != 0) {
        uVar3 = 2;
      }
      *(undefined2 *)(*param_1 + 0x54) = uVar3;
    }
    *(undefined2 *)(*param_1 + 0x56) = 1;
    if (param_4 != 0) {
      FUN_80162140(*param_1,*(undefined2 *)(*param_1 + 0x54),*(undefined2 *)(*param_1 + 0x56),1,
                   &DAT_8075a954);
    }
    FUN_8016216c(*param_1,*(undefined2 *)(*param_1 + 0x54),*(undefined2 *)(*param_1 + 0x56));
  }
  else {
    for (; param_3 != 0; param_3 = param_3 - 1) {
      *(short *)(*param_1 + 0x58) = *(short *)(*param_1 + 0x58) + -1;
      FUN_80164ba4(param_1);
    }
  }
  return;
}


/* 0x8016507c */

void FUN_8016507c(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;

  if (param_4 != 0) {
    if (param_5 == 0) {
      param_5 = FUN_805e5490(param_4);
    }
    FUN_805e4ee0(param_1[0x20] + param_1[0x22],param_4,param_5);
  }
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x23] = 0;
  param_1[0x22] = param_1[0x23];
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x56) = (short)param_1[0x1f] + 1;
  *(undefined2 *)(iVar1 + 0x5a) = *(undefined2 *)(iVar1 + 0x56);
  *(undefined2 *)(*param_1 + 0x58) = *(undefined2 *)(*param_1 + 0x54);
  FUN_80164eac(param_1,param_2,param_3,1);
  *(undefined2 *)(*param_1 + 0x58) = *(undefined2 *)(*param_1 + 0x54);
  param_1[0x23] = param_1[0x23] + param_5;
  FUN_80162140(*param_1,*(undefined2 *)(*param_1 + 0x58),1,2,(int)param_1 + 0x29);
  FUN_80164c7c(param_1,0,0);
  FUN_80166314(param_1,param_1[0x23]);
  return;
}


/* 0x801651a0 */

undefined2 FUN_801651a0(int *param_1,undefined1 *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined1 uVar6;

  iVar1 = FUN_805e5490(param_2);
  while (uVar6 = 0, (int)(uint)*(ushort *)(*param_1 + 0x52) <= iVar1) {
    iVar2 = FUN_805e50d0(param_2,10);
    if ((iVar2 == 0) ||
       (puVar4 = (undefined1 *)(iVar2 + 1),
       (int)(uint)*(ushort *)(*param_1 + 0x52) <= iVar2 - (int)param_2)) {
      iVar2 = *param_1;
      uVar6 = param_2[*(ushort *)(iVar2 + 0x52)];
      uVar5 = param_2[*(ushort *)(iVar2 + 0x52) + 1];
      param_2[*(ushort *)(iVar2 + 0x52)] = 10;
      puVar4 = (undefined1 *)0x0;
      param_2[*(ushort *)(*param_1 + 0x52) + 1] = 0;
    }
    else {
      uVar5 = *puVar4;
      *puVar4 = 0;
    }
    FUN_805f2918(param_2);
    if (puVar4 == (undefined1 *)0x0) {
      param_2[*(ushort *)(*param_1 + 0x52)] = uVar6;
      param_2[*(ushort *)(*param_1 + 0x52) + 1] = uVar5;
      param_2 = param_2 + *(ushort *)(*param_1 + 0x52);
      iVar1 = iVar1 - (uint)*(ushort *)(*param_1 + 0x52);
    }
    else {
      iVar2 = FUN_805e5490(param_2);
      iVar1 = iVar1 - iVar2;
      *puVar4 = uVar5;
      param_2 = puVar4;
    }
  }
  param_1[0x28] = param_4 & 1;
  param_1[0x3f] = param_4 & 2;
  param_1[0x3e] = param_4 & 8;
  if (param_1[0x3f] == 0) {
    FUN_805e5570((int)param_1 + 0x29,param_2,0x38);
    *(undefined1 *)((int)param_1 + 0x61) = 0;
  }
  else {
    if (param_3 == 0) {
      *(undefined1 *)(param_1 + 0x40) = 0;
    }
    else {
      FUN_805e52d0(param_1 + 0x40,param_3);
      param_3 = 0;
    }
    FUN_805e5570((int)param_1 + 0x29,param_2,0x50);
    *(undefined1 *)((int)param_1 + 0x79) = 0;
  }
  FUN_805e5090((int)param_1 + 0x29,&DAT_8075a958);
  iVar1 = FUN_805e5490((int)param_1 + 0x29);
  param_1[0x1f] = iVar1;
  FUN_801645f8(param_1);
  FUN_8016507c(param_1,*(ushort *)(*param_1 + 0x58) - 1,0,param_3,0);
  uVar3 = FUN_801656dc(param_1);
  FUN_80164550(param_1);
  return uVar3;
}


/* 0x801653dc */

int FUN_801653dc(int param_1,byte *param_2,ushort param_3)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;

  iVar5 = 0;
  bVar1 = false;
  iVar8 = 0;
  uVar7 = *(uint *)(param_1 + 0x88);
  uVar4 = *(uint *)(param_1 + 0x8c);
  pbVar6 = (byte *)0x0;
  if ((param_3 & 0x100) != 0) {
    uVar7 = 0;
    uVar4 = FUN_805e5490(param_1 + 0xa4);
  }
  bVar2 = true;
LAB_80165478:
  while( true ) {
    while( true ) {
      if (uVar4 <= uVar7) {
        if ((param_3 & 1) != 0) {
          if (pbVar6 == (byte *)0x0) {
            *param_2 = 0;
            iVar5 = iVar5 + 1;
          }
          else {
            *pbVar6 = 0;
            iVar8 = iVar8 + 1;
          }
        }
        if (pbVar6 != (byte *)0x0) {
          iVar5 = iVar8;
        }
        return iVar5;
      }
      if ((param_3 & 0x100) == 0) {
        bVar3 = *(byte *)(*(int *)(param_1 + 0x80) + uVar7);
      }
      else {
        bVar3 = *(byte *)(param_1 + uVar7 + 0xa4);
      }
      if ((param_3 & 0x10) != 0) {
        bVar3 = bVar3 & 0x7f;
      }
      if (((param_3 & 2) == 0) || ((byte)(bVar3 - 0x20) < 0x5f)) break;
      uVar7 = uVar7 + 1;
    }
    if (((param_3 & 8) != 0) && ((byte)(bVar3 + 0xbf) < 0x1a)) {
      bVar3 = bVar3 + 0x20;
    }
    if (((param_3 & 4) != 0) && ((byte)(bVar3 + 0x9f) < 0x1a)) {
      bVar3 = bVar3 - 0x20;
    }
    if ((param_3 & 0x40) == 0) break;
    if (bVar3 != 0x20) {
      bVar2 = false;
      break;
    }
    if (!bVar2) break;
    uVar7 = uVar7 + 1;
  }
  if ((param_3 & 0x20) != 0) {
    if (bVar3 == 0x20) {
      if (bVar1) {
        uVar7 = uVar7 + 1;
        goto LAB_80165478;
      }
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  if (((param_3 & 0x80) != 0) && (pbVar6 = (byte *)0x0, bVar3 == 0x20)) {
    pbVar6 = param_2;
    iVar8 = iVar5;
  }
  *param_2 = bVar3;
  param_2 = param_2 + 1;
  iVar5 = iVar5 + 1;
  uVar7 = uVar7 + 1;
  goto LAB_80165478;
}


/* 0x801655c8 */

byte FUN_801655c8(int *param_1)

{
  byte bVar1;
  char cVar2;

  bVar1 = FUN_8015fef0(*param_1);
  if ((*(uint *)(*param_1 + 0x1874) & 1) != 0) {
    while (0x5e < (byte)(bVar1 - 0x20)) {
      if (bVar1 == 0x1b) {
        cVar2 = FUN_8015fef0(*param_1);
        if (cVar2 == '[') {
          FUN_8015fef0(*param_1);
        }
      }
      else if (bVar1 < 0x1c) {
        if (bVar1 == 3) {
          return 3;
        }
        if (bVar1 < 4) {
          if (bVar1 == 0) {
            return 0;
          }
        }
        else if (bVar1 == 0xd) {
          return 0xd;
        }
      }
      else {
        if (bVar1 == 0xbf) {
          return 0xbf;
        }
        if (bVar1 < 0xc0) {
          if (bVar1 == 0x7f) {
            return 0x7f;
          }
        }
        else if (bVar1 == 0xfe) {
          return 0xfe;
        }
      }
      bVar1 = FUN_8015fef0(*param_1);
    }
  }
  return bVar1;
}


/* 0x801656dc */

/* WARNING: Removing unreachable block (ram,0x80165750) */

byte FUN_801656dc(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte local_30;
  byte local_2f [15];
  byte local_20 [8];

switchD_80165800_caseD_7:
  local_20[0] = FUN_801655c8(param_1);
  if (param_1[0x3f] != 0) {
    bVar2 = false;
    if (*(char *)(param_1 + 0x40) == '\0') {
LAB_80165758:
      if (*(char *)(param_1 + 0x40) == '\0') {
        bVar2 = true;
      }
    }
    else {
      iVar3 = FUN_805e50d0(param_1 + 0x40,local_20[0]);
      if (iVar3 == 0) {
        FUN_801649e4(param_1);
        goto LAB_80165758;
      }
      bVar2 = true;
    }
    if (bVar2) {
      if (param_1[0x3f] != 0) {
        if (local_20[0] - 0x20 < 0x5f) {
          FUN_80166084(param_1,local_20,1);
        }
        FUN_80164eac(param_1,0,1,1);
        return local_20[0];
      }
    }
    else if ((param_1[0x3f] != 0) && (local_20[0] != 0xfe && local_20[0] != 0xbf))
    goto switchD_80165800_caseD_7;
  }
  switch(local_20[0]) {
  case 0:
  case 3:
  case 0xbf:
    goto switchD_80165800_caseD_0;
  case 1:
    iVar3 = param_1[0x22];
    break;
  case 2:
  case 0x83:
    if ((uint)param_1[0x22] < (uint)param_1[0x24]) {
      FUN_80166314(param_1,param_1[0x24] + -1);
    }
    goto switchD_80165800_caseD_7;
  case 4:
    if ((uint)param_1[0x24] < (uint)param_1[0x23]) goto LAB_80165a30;
    goto switchD_80165800_caseD_7;
  case 5:
    iVar3 = param_1[0x23];
    break;
  case 6:
  case 0x82:
    if (param_1[0x24] + 1U <= (uint)param_1[0x23]) {
      FUN_80166314(param_1,param_1[0x24] + 1);
    }
  case 7:
  case 0x19:
    goto switchD_80165800_caseD_7;
  default:
    goto switchD_80165800_caseD_8;
  case 9:
  case 0x3f:
    if ((local_20[0] == 0x3f) && (param_1[0x28] != 0)) {
switchD_80165800_caseD_8:
      uVar8 = 1;
      if (local_20[0] - 0x20 < 0x5f) {
        local_30 = local_20[0];
        pbVar9 = local_2f;
        while( true ) {
          bVar2 = false;
          if ((uVar8 < 10) && (iVar3 = FUN_80164044(*param_1,local_20), iVar3 != 0)) {
            bVar2 = local_20[0] - 0x20 < 0x5f;
          }
          if (!bVar2) break;
          uVar8 = uVar8 + 1;
          local_20[0] = FUN_8015fef0(*param_1);
          *pbVar9 = local_20[0];
          pbVar9 = pbVar9 + 1;
        }
        FUN_80166084(param_1,&local_30,uVar8);
      }
    }
    else {
      bVar2 = false;
      if (param_1[0x28] == 0) {
        bVar2 = param_1[0x3e] == 0;
      }
      if (bVar2) {
        if (*(ushort *)(*param_1 + 0x52) == 0) {
          trap(0x1c00);
        }
        uVar8 = (uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) /
                (uint)*(ushort *)(*param_1 + 0x52) + 1;
        FUN_80164eac(param_1,0,uVar8 & -(uVar8 < 2 ^ 1),0);
        iVar3 = param_1[0x20];
        iVar7 = param_1[0x23];
        bVar4 = 2;
        goto LAB_80165974;
      }
    }
    goto switchD_80165800_caseD_7;
  case 0xb:
    if ((uint)param_1[0x24] < (uint)param_1[0x23]) {
      FUN_80165ef8(param_1,param_1[0x23] - param_1[0x24]);
    }
    goto switchD_80165800_caseD_7;
  case 0xc:
  case 0x12:
    FUN_8016507c(param_1,0,1,0,param_1[0x23] - param_1[0x22]);
    goto switchD_80165800_caseD_7;
  case 0xd:
    FUN_801647fc(param_1);
    if (*(ushort *)(*param_1 + 0x52) == 0) {
      trap(0x1c00);
    }
    FUN_80164eac(param_1,0,
                 (uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) /
                 (uint)*(ushort *)(*param_1 + 0x52) + 1,1);
    iVar3 = param_1[0x20];
    iVar7 = param_1[0x23];
    bVar4 = 1;
LAB_80165974:
    *(undefined1 *)(iVar3 + iVar7) = 0;
    return bVar4;
  case 0xe:
  case 0x81:
    bVar2 = false;
    if (param_1[0x28] == 0) {
      bVar2 = param_1[0x3e] == 0;
    }
    if (bVar2) {
      if (param_1[0x7d] == 0) {
        FUN_801649e4(param_1);
      }
      else {
        FUN_80164864(param_1,param_1[0x7d] + -1);
      }
    }
    goto switchD_80165800_caseD_7;
  case 0xf:
    if (param_1[0x28] == 0) {
      param_1[0x25] = (uint)(param_1[0x25] == 0);
      FUN_801649e4(param_1,0);
    }
    goto switchD_80165800_caseD_7;
  case 0x10:
  case 0x80:
    bVar2 = false;
    if (param_1[0x28] == 0) {
      bVar2 = param_1[0x3e] == 0;
    }
    if (bVar2) {
      if (param_1[0x7d] == 0) {
        FUN_80164704(param_1);
      }
      FUN_80164864(param_1,param_1[0x7d] + 1);
    }
    goto switchD_80165800_caseD_7;
  case 0x15:
  case 0x18:
    if ((uint)param_1[0x22] < (uint)param_1[0x24]) {
      uVar8 = param_1[0x22];
      iVar3 = param_1[0x24] - param_1[0x22];
      goto LAB_80165c3c;
    }
    goto switchD_80165800_caseD_7;
  case 0x17:
    if ((uint)param_1[0x22] < (uint)param_1[0x24]) {
      if (((uint)param_1[0x22] < (uint)param_1[0x24]) &&
         (uVar8 = param_1[0x24] - 1, (uint)param_1[0x22] < uVar8)) {
        pcVar6 = (char *)(uVar8 + param_1[0x20]);
        do {
          pcVar6 = pcVar6 + -1;
          uVar5 = uVar8 - 1;
          if (*pcVar6 == ' ') goto LAB_80165c00;
          uVar8 = uVar5;
        } while ((uint)param_1[0x22] < uVar5);
      }
      uVar8 = param_1[0x22];
LAB_80165c00:
      iVar3 = param_1[0x24] - uVar8;
LAB_80165c3c:
      FUN_80166314(param_1,uVar8);
      FUN_80165ef8(param_1,iVar3);
    }
    goto switchD_80165800_caseD_7;
  case 0x1a:
    bVar2 = false;
    if (param_1[0x23] == 0) {
      bVar2 = param_1[0x22] == 0;
    }
    if (bVar2) {
      if (*(ushort *)(*param_1 + 0x52) == 0) {
        trap(0x1c00);
      }
      FUN_80164eac(param_1,0,
                   (uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) /
                   (uint)*(ushort *)(*param_1 + 0x52) + 1,1);
      *(undefined1 *)(param_1[0x20] + param_1[0x23]) = 0;
      FUN_805e52d0(*(undefined4 *)(*param_1 + 0x1ec),&DAT_8075a998);
      return 1;
    }
    goto switchD_80165800_caseD_7;
  case 0x7f:
    if ((uint)param_1[0x22] < (uint)param_1[0x24]) {
      FUN_80166314(param_1,param_1[0x24] + -1);
LAB_80165a30:
      FUN_80165ef8(param_1,1);
    }
    goto switchD_80165800_caseD_7;
  case 0xe2:
    if ((uint)param_1[0x22] < (uint)param_1[0x24]) {
      if (((uint)param_1[0x22] < (uint)param_1[0x24]) &&
         (uVar8 = param_1[0x24] - 1, (uint)param_1[0x22] < uVar8)) {
        pcVar6 = (char *)(uVar8 + param_1[0x20]);
        do {
          pcVar6 = pcVar6 + -1;
          uVar5 = uVar8 - 1;
          if (*pcVar6 == ' ') goto LAB_80165e44;
          uVar8 = uVar5;
        } while ((uint)param_1[0x22] < uVar5);
      }
      uVar8 = param_1[0x22];
      goto LAB_80165e44;
    }
    goto switchD_80165800_caseD_7;
  case 0xe4:
    if ((uint)param_1[0x24] < (uint)param_1[0x23]) {
      uVar8 = param_1[0x24];
      if (uVar8 < (uint)param_1[0x23]) {
        pcVar6 = (char *)(uVar8 + param_1[0x20]);
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          uVar8 = uVar8 + 1;
          if (cVar1 == ' ') goto LAB_80165dcc;
        } while (uVar8 < (uint)param_1[0x23]);
      }
      uVar8 = param_1[0x23];
LAB_80165dcc:
      FUN_80165ef8(param_1,uVar8 - param_1[0x24]);
    }
    goto switchD_80165800_caseD_7;
  case 0xe6:
    if ((uint)param_1[0x24] < (uint)param_1[0x23]) {
      uVar8 = param_1[0x24];
      if (uVar8 < (uint)param_1[0x23]) {
        pcVar6 = (char *)(uVar8 + param_1[0x20]);
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          uVar8 = uVar8 + 1;
          if (cVar1 == ' ') goto LAB_80165e44;
        } while (uVar8 < (uint)param_1[0x23]);
      }
      uVar8 = param_1[0x23];
LAB_80165e44:
      FUN_80166314(param_1,uVar8);
    }
    goto switchD_80165800_caseD_7;
  case 0xfe:
    return 4;
  }
  FUN_80166314(param_1,iVar3);
  goto switchD_80165800_caseD_7;
switchD_80165800_caseD_0:
  if (*(ushort *)(*param_1 + 0x52) == 0) {
    trap(0x1c00);
  }
  FUN_80164eac(param_1,0,
               (uint)((param_1[0x1f] + param_1[0x23] + 1) - param_1[0x22]) /
               (uint)*(ushort *)(*param_1 + 0x52) + 1,1);
  return 3;
}


/* 0x80165ef8 */

void FUN_80165ef8(int param_1,int param_2)

{
  if (*(uint *)(param_1 + 0x8c) < (uint)(*(int *)(param_1 + 0x90) + param_2)) {
    param_2 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x90);
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_805e4ee0(param_1 + *(int *)(param_1 + 0x90) + 0xa4,
                 param_1 + *(int *)(param_1 + 0x90) + 0xa4 + param_2,0x50 - *(int *)(param_1 + 0x90)
                );
    *(undefined1 *)((param_1 + 0xf4) - param_2) = 0;
  }
  FUN_805e4ee0(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x90),
               *(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x90) + param_2,
               (*(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x90)) - param_2);
  FUN_805e5050((*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x8c)) - param_2,0x20,param_2);
  FUN_80164c7c(param_1,*(undefined4 *)(param_1 + 0x90),0);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) - param_2;
  return;
}


/* 0x80165ff8 */

void FUN_80165ff8(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = *param_1;
  uVar2 = ((uint)*(ushort *)(iVar1 + 0x5a) + param_2 + -1) / (uint)*(ushort *)(iVar1 + 0x52);
  if (*(ushort *)(iVar1 + 0x52) == 0) {
    trap(0x1c00);
  }
  *param_3 = *(ushort *)(iVar1 + 0x58) + uVar2;
  if (uVar2 == 0) {
    param_2 = (uint)*(ushort *)(*param_1 + 0x5a) + param_2;
  }
  else {
    param_2 = ((uint)*(ushort *)(*param_1 + 0x5a) + param_2) - *(ushort *)(*param_1 + 0x52) * uVar2;
  }
  *param_4 = param_2;
  return;
}


/* 0x80166084 */

void FUN_80166084(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((param_3 != 0) && (iVar1 = FUN_80166404(), iVar1 != 0)) {
    if (param_1[0x25] == 0) {
      if ((uint)param_1[0x21] <= (uint)(param_1[0x1f] + param_1[0x24] + param_3)) {
        FUN_801649e4(param_1);
        return;
      }
      if ((uint)param_1[0x23] < (uint)(param_1[0x24] + param_3)) {
        param_1[0x23] = param_1[0x24] + param_3;
      }
      while( true ) {
        iVar1 = *param_1;
        uVar2 = ((uint)*(ushort *)(iVar1 + 0x52) - (uint)*(ushort *)(iVar1 + 0x5a)) +
                (uint)*(ushort *)(iVar1 + 0x52) *
                ((uint)*(ushort *)(iVar1 + 0x50) - (uint)*(ushort *)(iVar1 + 0x58));
        if ((uint)param_1[0x21] < uVar2) {
          uVar2 = param_1[0x21];
        }
        if ((uint)(param_1[0x24] + param_3) <= uVar2) break;
        FUN_80164eac(param_1,0,1,1);
      }
      FUN_805e4ee0(param_1[0x20] + param_1[0x24],param_2,param_3);
      iVar3 = param_1[0x24];
      iVar1 = param_3;
    }
    else {
      if ((uint)param_1[0x21] <= (uint)(param_1[0x1f] + param_1[0x23] + param_3)) {
        FUN_801649e4(param_1);
        return;
      }
      param_1[0x23] = param_1[0x23] + param_3;
      while( true ) {
        iVar1 = *param_1;
        uVar2 = ((uint)*(ushort *)(iVar1 + 0x52) - (uint)*(ushort *)(iVar1 + 0x5a)) +
                (uint)*(ushort *)(iVar1 + 0x52) *
                ((uint)*(ushort *)(iVar1 + 0x50) - (uint)*(ushort *)(iVar1 + 0x58));
        if ((uint)param_1[0x21] < uVar2) {
          uVar2 = param_1[0x21];
        }
        if ((uint)param_1[0x23] <= uVar2) break;
        FUN_80164eac(param_1,0,1,1);
      }
      FUN_805e4ee0(param_1[0x20] + param_1[0x24] + param_3,param_1[0x20] + param_1[0x24],
                   (param_1[0x21] - param_1[0x24]) - param_3);
      FUN_805e4ee0(param_1[0x20] + param_1[0x24],param_2,param_3);
      iVar3 = param_1[0x24];
      iVar1 = 0;
    }
    FUN_80164c7c(param_1,iVar3,iVar1);
    FUN_80166314(param_1,param_1[0x24] + param_3);
  }
  return;
}


/* 0x80166314 */

void FUN_80166314(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;

  param_1[0x24] = param_2;
  if ((uint)param_1[0x23] < (uint)param_1[0x24]) {
    param_1[0x23] = param_1[0x24];
  }
  while( true ) {
    iVar1 = *param_1;
    uVar2 = ((uint)*(ushort *)(iVar1 + 0x52) - (uint)*(ushort *)(iVar1 + 0x5a)) +
            (uint)*(ushort *)(iVar1 + 0x52) *
            ((uint)*(ushort *)(iVar1 + 0x50) - (uint)*(ushort *)(iVar1 + 0x58));
    if ((uint)param_1[0x21] < uVar2) {
      uVar2 = param_1[0x21];
    }
    if ((uint)param_1[0x23] <= uVar2) break;
    FUN_80164eac(param_1,0,1,1);
  }
  FUN_80165ff8(param_1,param_1[0x24],&local_10,&local_c);
  *(undefined2 *)(*param_1 + 0x54) = local_10._2_2_;
  *(undefined2 *)(*param_1 + 0x56) = local_c._2_2_;
  FUN_8016216c(*param_1,local_10,local_c);
  return;
}


/* 0x80166404 */

undefined4 FUN_80166404(int param_1,undefined1 *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0xa0) == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x90) + param_3 < 0x50) {
    uVar2 = 0;
    if (param_3 != 0) {
      do {
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x90) + uVar2 + 0xa4) = *param_2;
        *param_2 = 0x2a;
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 1;
      } while (uVar2 < param_3);
    }
    *(undefined1 *)(param_1 + *(int *)(param_1 + 0x90) + param_3 + 0xa4) = 0;
    uVar1 = 1;
  }
  else {
    FUN_801649e4();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801664e0 */

void FUN_801664e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  if (param_2 < param_3) {
    iVar7 = param_3 * 0x34 + param_1;
    iVar6 = param_2 * 0x34 + param_1;
    uVar8 = *(undefined4 *)
             (*(int *)((param_2 + param_3 >> 1) * 0x34 + param_1 + 0x30) * 0x34 + param_1);
    iVar4 = param_2;
    iVar5 = param_3;
    while( true ) {
      iVar3 = iVar4 * 0x34 + param_1;
      while( true ) {
        iVar1 = FUN_80405500(*(undefined4 *)(*(int *)(iVar3 + 0x30) * 0x34 + param_1),uVar8);
        iVar3 = iVar3 + 0x34;
        if (-1 < iVar1) break;
        iVar6 = iVar6 + 0x34;
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar5 * 0x34 + param_1;
      while( true ) {
        iVar1 = FUN_80405500(*(undefined4 *)(*(int *)(iVar3 + 0x30) * 0x34 + param_1),uVar8);
        iVar3 = iVar3 + -0x34;
        if (iVar1 < 1) break;
        iVar7 = iVar7 + -0x34;
        iVar5 = iVar5 + -1;
      }
      if (iVar5 <= iVar4) break;
      uVar2 = *(undefined4 *)(iVar6 + 0x30);
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
      *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar7 + 0x30);
      iVar6 = iVar6 + 0x34;
      *(undefined4 *)(iVar7 + 0x30) = uVar2;
      iVar7 = iVar7 + -0x34;
    }
    FUN_801664e0(param_1,param_2,iVar4 + -1);
    FUN_801664e0(param_1,iVar5 + 1,param_3);
  }
  return;
}


/* 0x801666c0 */

void FUN_801666c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (*(int *)(param_1 + 8) != 0x23) {
    iVar2 = param_1;
    do {
      if (*(int *)(iVar2 + 0x14) != 0) {
        FUN_801666c0(*(undefined4 *)(iVar2 + 0x14));
      }
      *(int *)(iVar2 + 0x30) = iVar3;
      iVar3 = iVar3 + 1;
    } while (((*(uint *)(iVar2 + 0xc) & 0x200000) == 0) &&
            (piVar1 = (int *)(iVar2 + 0x3c), iVar2 = iVar2 + 0x34, *piVar1 != 0x23));
  }
  FUN_801664e0(param_1,0,iVar3 + -1);
  return;
}


/* 0x80166770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80166770(void)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  _DAT_8091d5d8 = FUN_80610fb8(0,1);
  if (_DAT_8091d5d8 == 0) {
    FUN_800edcbc(s_parser_c_8075b8ec,0x30e,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d5d8,s_NCL_registration_binary_sem_8075b8f8,0);
  FUN_801666c0(&PTR_s_logout_8075b700);
  FUN_801666c0(&PTR_DAT_8075b770);
  FUN_801666c0(&DAT_8075b6cc);
  FUN_801666c0(&PTR_DAT_8076a344);
  FUN_801666c0(&PTR_s_auto_tftp_807733d0);
  FUN_801666c0(&PTR_s_chassislocate_80763610);
  if (DAT_8075b6c8 == 0) {
    DAT_8075b6c8 = FUN_805f84d4(0xa28);
    if (DAT_8075b6c8 == 0) {
      pcVar1 = s_parser_c_8075b914;
      uVar4 = 0x33a;
      goto LAB_801668bc;
    }
    FUN_805e4eb0(DAT_8075b6c8,&PTR_s_logout_8075b700,0x68);
    DAT_8075b6c0 = 1;
    DAT_8075b6c4 = 0x32;
  }
  DAT_8075b584 = FUN_805f84d4(0x3ca);
  uVar6 = 1;
  if (DAT_8075b584 != 0) {
    iVar7 = 10;
    do {
      uVar2 = uVar6 & 0xffff;
      uVar6 = uVar6 + 1;
      FUN_802ca904(uVar2,DAT_8075b584 + iVar7);
      iVar7 = iVar7 + 10;
    } while ((int)uVar6 < 0x31);
    if (0x60 < (int)uVar6) {
      return;
    }
    iVar7 = uVar6 * 10;
    do {
      iVar3 = DAT_8075b584 + iVar7;
      iVar5 = 0;
      if (0x30 < (int)uVar6) {
        iVar5 = uVar6 - 0x30;
      }
      iVar7 = iVar7 + 10;
      FUN_80163830(iVar3,iVar5);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x61);
    return;
  }
  pcVar1 = s_parser_c_8075b920;
  uVar4 = 0x36b;
  DAT_8075b584 = 0;
LAB_801668bc:
  FUN_800edcbc(pcVar1,uVar4,0x102,PTR_s_internal_error_8072c904);
  return;
}


/* 0x80166954 */

void FUN_80166954(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined **ppuVar2;

  *(undefined4 *)(param_1 + 0x121c) = 0;
  *(undefined4 *)(param_1 + 0x1218) = 0;
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x800;
  FUN_8016b798(param_1,&PTR_s_chassislocate_80763610,0,0,0);
  uVar1 = *(ushort *)(param_1 + 2);
  if (uVar1 == 1) {
    ppuVar2 = &PTR_DAT_8076a344;
  }
  else {
    if ((1 < uVar1) || (uVar1 != 0)) goto LAB_80166a10;
    FUN_8016b798(param_1,&PTR_DAT_8076a344,0,0,0);
    ppuVar2 = DAT_8075b6c8;
  }
  FUN_8016b798(param_1,ppuVar2,0,0,0);
LAB_80166a10:
  *(undefined4 *)(param_1 + 0x1860) = param_2;
  return;
}


/* 0x80166a2c */

void FUN_80166a2c(int param_1)

{
  int iVar1;

  for (iVar1 = *(int *)(param_1 + 0x1218); 0 < iVar1; iVar1 = iVar1 + -1) {
    *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + -1;
  }
  for (iVar1 = *(int *)(param_1 + 0x121c); 0 < iVar1; iVar1 = iVar1 + -1) {
    *(int *)(param_1 + 0x121c) = *(int *)(param_1 + 0x121c) + -1;
  }
  *(undefined4 *)(param_1 + 0x1860) = 0;
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xfffffffb;
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xfffffff7;
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xfffffbff;
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xfffff7ff;
  return;
}


/* 0x80166ad8 */

undefined4 FUN_80166ad8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5490(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_80166de0(param_1,param_2,0);
  }
  return uVar2;
}


/* 0x80166b30 */

undefined4 FUN_80166b30(int param_1,undefined4 *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  char cVar3;
  int iVar2;
  uint uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  uVar1 = *param_3;
  while (uVar1 != 0) {
    uVar4 = *(uint *)(param_1 + 0x1874);
    uVar1 = *param_3;
    *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & ~*param_3;
    if ((((*param_4 == 0x6b9) &&
         ((*(uint *)(param_1 + 0x1218) == (uint)*(ushort *)(param_3 + 2) ||
          (cVar3 = FUN_8015b840(0xf,0), cVar3 != '\0')))) &&
        ((*(short *)((int)param_3 + 10) == 0 ||
         (cVar3 = FUN_8015b840(*(undefined2 *)((int)param_3 + 10),param_1), cVar3 != '\0')))) &&
       (iVar2 = thunk_FUN_805e5124(param_2[5],param_3[1]), iVar2 == 0)) {
      param_2[7] = 0;
      *param_2 = 0x21;
      uVar5 = 1;
      param_2[1] = param_3[3];
      if ((uVar4 & uVar1) == 0) {
        *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | *param_3;
        *param_4 = 0x6b5;
      }
      else {
        *param_4 = 0;
      }
    }
    param_3 = param_3 + 4;
    uVar1 = *param_3;
  }
  return uVar5;
}


/* 0x80166c78 */

undefined4 FUN_80166c78(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_1e [6];

  local_20 = DAT_8075b92c;
  local_1f = DAT_8075b92d;
  FUN_805e5050(auStack_1e,0,2);
  iVar1 = FUN_805e5490(param_2);
  if (iVar1 == 0) {
    param_2 = &local_20;
  }
  FUN_80166de0(param_1,param_2,param_3);
  return param_3;
}


/* 0x80166d0c */

char * FUN_80166d0c(void)

{
  char *pcVar1;

  pcVar1 = (char *)FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_8075b938);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = s_Console_8075b930;
  }
  return pcVar1;
}


/* 0x80166d58 */

undefined4 FUN_80166d58(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 != 0 && param_2 != 0) {
    uVar2 = *(uint *)(param_1 + 0xc);
    uVar3 = *(uint *)(param_2 + 8) & 0x20;
    if ((uVar2 & 0x400) != 0) {
      return 1;
    }
    if ((uVar2 >> 0xb & 1 & (uint)(uVar3 == 0)) != 0) {
      return 1;
    }
    if ((uVar3 != 0) && ((uVar2 & 0x80021) == 1)) {
      return 1;
    }
    iVar1 = FUN_8016c050(param_2 + 0xc);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x80166de0 */

int FUN_80166de0(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined1 local_908 [2208];
  int *local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  int local_4c [2];
  int local_44;
  undefined4 local_3c;
  uint local_34;
  int local_2c;

  piVar9 = (int *)0x0;
  piVar10 = (int *)0x0;
  iVar7 = 0;
  iVar8 = 0;
  local_3c = 0;
  local_50 = (int *)0x0;
  local_5c = (int *)0x0;
  local_54 = 0;
  local_4c[0] = 0;
  local_908[0] = 0;
  local_34 = (uint)(param_3 != 0);
  local_44 = param_3;
  iVar2 = FUN_80167e9c(param_1,&local_68,param_2,&local_64,local_34);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x1218) + -1;
  local_2c = iVar3;
  if (-1 < iVar3) {
    iVar6 = iVar3 * 0x48 + param_1;
    puVar5 = local_908 + iVar3 * 0x48;
    do {
      FUN_805e4eb0(puVar5 + 0x300,iVar6 + 0x1220,0x48);
      iVar6 = iVar6 + -0x48;
      iVar3 = iVar3 + -1;
      puVar5 = puVar5 + -0x48;
    } while (-1 < iVar3);
  }
  local_5c = (int *)FUN_8016c2d8(0,*(undefined4 *)
                                    (param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224),0)
  ;
  if (local_5c == (int *)0x0) {
    local_4c[0] = 0x6ba;
    iVar3 = iVar2;
  }
  else {
    for (local_50 = local_68; iVar3 = iVar2, local_50 != (int *)0x0; local_50 = (int *)local_50[7])
    {
      if ((local_50[7] == 0) && (local_34 != 0)) {
        *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x40;
      }
      iVar6 = FUN_8016a05c(param_1,local_50,&local_60,local_908,&local_5c,&local_58);
      if (iVar6 == 0) goto LAB_801671fc;
      if (1 < local_58) goto LAB_801670f8;
      if ((*(int *)(local_50[1] + 4) < 1) || (4 < *(int *)(local_50[1] + 4))) {
        local_3c = local_60;
        break;
      }
      local_4c[0] = FUN_8016b6f4(local_50,&local_54);
      if (local_4c[0] != 0) goto LAB_801672f8;
      if (*(int *)(local_50[1] + 4) == 2) {
        FUN_8016c158(local_5c,0,0x20,
                     *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224));
      }
      iVar2 = iVar2 + -1;
    }
    piVar9 = local_50;
    uVar1 = local_54;
    iVar7 = local_50[1];
    if ((*(uint *)(iVar7 + 0xc) & 8) == 0) {
      local_54 = 0;
      local_50[6] = local_50[6] | uVar1;
      FUN_8016c49c(param_1,iVar7,local_5c);
      iVar3 = iVar2 + -1;
      if (((*(uint *)(iVar7 + 0xc) & 0x80) != 0) || (*(int *)(iVar7 + 0x14) != 0)) {
        local_4c[0] = FUN_8016bc98(param_1,iVar7,&local_5c);
        if (local_4c[0] != 0) goto LAB_801672f8;
        iVar8 = 1;
      }
      if ((*(uint *)(iVar7 + 0xc) & 4) != 0) {
        if (local_50[7] == 0) {
          local_4c[0] = 0x6b8;
        }
        else {
          local_4c[0] = FUN_8016af20(param_1,local_50,local_908,&local_58,iVar7);
          local_50 = (int *)local_50[7];
        }
        if (local_4c[0] != 0) goto LAB_801672f8;
        iVar3 = iVar2 + -2;
      }
      if ((local_50[7] == 0) && (iVar2 = FUN_80166d58(iVar7,local_5c), iVar2 != 0)) {
        local_4c[0] = 0x6b8;
      }
      else {
        piVar4 = (int *)local_50[7];
        piVar10 = (int *)local_50[7];
        iVar2 = iVar3;
        while (local_50 = piVar4, iVar3 = iVar2, local_50 != (int *)0x0) {
          if ((local_50[7] == 0) && (local_34 != 0)) {
            *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) | 0x40;
          }
          while( true ) {
            local_4c[0] = FUN_8016ad28(param_1,&local_50,local_908,local_5c,&local_58);
            if (local_4c[0] != 0) goto LAB_801672f8;
            if (local_58 != 0) break;
            if ((*(uint *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1220) & 2) != 0)
            goto LAB_801671fc;
            if (iVar8 == 0) {
              local_4c[0] = 0x6b9;
              goto LAB_801672f8;
            }
            iVar6 = FUN_8016c050(local_5c + 3);
            if (((iVar6 != 0) && (local_50[5] != 0)) &&
               (iVar6 = FUN_805e5490(local_50[5]), iVar6 != 0)) goto LAB_801671fc;
            iVar8 = iVar8 + -1;
            local_4c[0] = FUN_8016be30(param_1,&local_5c);
            if (local_4c[0] != 0) goto LAB_801672f8;
            local_4c[0] = 0;
          }
          if (1 < local_58) goto LAB_801670f8;
          iVar7 = local_50[1];
          FUN_8016c49c(param_1,iVar7,local_5c);
          iVar3 = iVar2 + -1;
          if (((*(uint *)(iVar7 + 0xc) & 0x80) != 0) || (*(int *)(iVar7 + 0x14) != 0)) {
            local_4c[0] = FUN_8016bc98(param_1,iVar7,&local_5c);
            if (local_4c[0] != 0) break;
            iVar8 = iVar8 + 1;
          }
          if (((*(uint *)(iVar7 + 0xc) & 4) != 0) && ((*(uint *)(iVar7 + 0xc) & 2) != 0)) {
            if (local_50[7] == 0) {
              local_4c[0] = 0x6b8;
            }
            else {
              local_4c[0] = FUN_8016af20(param_1,local_50,local_908,&local_58,iVar7);
              local_50 = (int *)local_50[7];
            }
            if (local_4c[0] != 0) break;
            iVar3 = iVar2 + -2;
          }
          if ((local_50[7] == 0) && (iVar2 = FUN_80166d58(iVar7,local_5c), iVar2 != 0)) {
            local_4c[0] = 0x6b8;
            break;
          }
          piVar10 = local_50;
          iVar2 = iVar3;
          piVar4 = (int *)local_50[7];
        }
      }
    }
  }
LAB_801672f8:
  if (local_34 != 0) {
    iVar2 = local_68[7];
    piVar4 = local_68;
    while (iVar2 != 0) {
      piVar4 = (int *)piVar4[7];
      iVar2 = piVar4[7];
    }
    iVar2 = 0;
    if (piVar4[5] != 0) {
      iVar2 = FUN_805e5490(piVar4[5]);
    }
    if (((local_50 == (int *)0x0) || ((local_50 == piVar4 && (iVar2 == 0 || local_4c[0] != 0x6b9))))
       || (((int *)local_50[7] == piVar4 && (iVar2 == 0 && local_4c[0] == 0x6b8)))) {
      if (iVar2 == 0) {
        local_58 = 0;
      }
      FUN_80167950(param_1,local_58,iVar8,local_5c,piVar4,iVar2,local_908,local_44);
    }
    else if ((local_4c[0] != 0) || ((*(uint *)(piVar9[1] + 0xc) & 8) == 0)) goto LAB_801673f0;
    local_4c[0] = 0x6b5;
  }
LAB_801673f0:
  piVar4 = local_5c;
  iVar2 = local_2c;
  if ((local_4c[0] == 0x6bf) &&
     (local_4c[0] = FUN_8016dd44(param_1,local_34,&local_50,local_44), piVar4 = local_5c,
     iVar2 = local_2c, local_4c[0] == 0)) {
    local_4c[0] = 0x6b5;
  }
  while (local_2c = iVar2, piVar4 != (int *)0x0) {
    local_5c = (int *)*piVar4;
    if ((local_4c[0] == 0) && (iVar2 = FUN_8016c050(piVar4 + 3), iVar2 != 0)) {
      local_4c[0] = 0x6b8;
      local_50 = piVar10;
    }
    FUN_805f84f8(piVar4);
    piVar4 = local_5c;
    iVar2 = local_2c;
  }
  *(int *)(param_1 + 0x1218) = iVar2 + 1;
  local_5c = (int *)0x0;
  if (-1 < iVar2) {
    puVar5 = local_908 + iVar2 * 0x48;
    iVar8 = iVar2 * 0x48 + param_1;
    do {
      FUN_805e4eb0(iVar8 + 0x1220,puVar5 + 0x300,0x48);
      puVar5 = puVar5 + -0x48;
      iVar2 = iVar2 + -1;
      iVar8 = iVar8 + -0x48;
    } while (-1 < iVar2);
  }
  iVar2 = FUN_80166b30(param_1,local_68,&DAT_8075b890,local_4c);
  if ((iVar2 != 0) && (local_4c[0] == 0x6b5 || local_4c[0] == 0)) {
    local_3c = 0;
    local_58 = 1;
    local_50 = local_68;
    piVar9 = local_68;
  }
  if (local_4c[0] == 0) {
    if ((*(uint *)(piVar9[1] + 0xc) & 8) == 0) {
      iVar2 = FUN_8016f3ec(param_1,piVar9,local_3c);
      if (iVar2 == 0) {
        FUN_8016ebf0(param_1,0x6ad,0);
        FUN_805f2918(&DAT_8075b93c,param_1 + 0x187c);
      }
      else {
        local_4c[0] = FUN_8016b0c0(param_1,piVar9,local_3c);
        if (local_4c[0] == 0 || local_4c[0] == -1) {
          FUN_8016f6f0(param_1,piVar9);
        }
      }
    }
    else {
      FUN_8016c580(param_1,iVar3,piVar9,iVar7);
      local_4c[0] = 0x6b5;
    }
  }
  else if (local_4c[0] == 0x6b5) {
    if (*(int *)(param_1 + 0x1860) == 1) {
      FUN_8016ebf0(param_1,0x550,0);
      local_4c[0] = 0;
    }
    else {
      local_4c[0] = 0;
    }
  }
  else {
    FUN_8016de98(param_1,local_4c[0],local_50,local_34);
  }
  for (local_50 = local_68; local_50 != (int *)0x0; local_50 = (int *)local_50[7]) {
    if (((local_50[1] != 0) &&
        ((((*local_50 == 6 || (*local_50 == 5)) || (*local_50 == 1)) ||
         ((*local_50 == 0x1f || (*local_50 == 0x20)))))) && (local_50[2] != 0)) {
      FUN_805f84f8(local_50[2]);
    }
  }
  FUN_805f84f8(local_64);
  *(uint *)(param_1 + 0x1874) = *(uint *)(param_1 + 0x1874) & 0xffffffbf;
  return local_4c[0];
LAB_801670f8:
  local_4c[0] = 0x6b7;
  iVar3 = iVar2;
  goto LAB_801672f8;
LAB_801671fc:
  local_4c[0] = 0x6b9;
  iVar3 = iVar2;
  goto LAB_801672f8;
}


/* 0x801676e8 */

void FUN_801676e8(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = *(int *)(param_1 + 0x1218);
  if (iVar8 != 0) {
    iVar2 = iVar8 * 0x48;
    iVar9 = iVar8;
    iVar10 = iVar8;
    do {
      iVar10 = iVar10 + -1;
      iVar2 = iVar2 + -0x48;
      FUN_805f2918(&DAT_8075b940);
      ppuVar6 = *(undefined ***)(param_1 + iVar2 + 0x1224);
      bVar1 = false;
      if ((ppuVar6 == &PTR_DAT_8076a344) || (ppuVar6 == &PTR_s_chassislocate_80763610)) {
        bVar1 = true;
      }
      if (ppuVar6[2] != (undefined *)0x23) {
        ppuVar7 = ppuVar6;
        do {
          ppuVar5 = ppuVar6 + (int)ppuVar7[0xc] * 0xd;
          if ((((((iVar8 == iVar9 || bVar1) || (((uint)ppuVar5[3] & 0x100) != 0)) &&
                (((*(uint *)(param_1 + iVar10 * 0x48 + 0x1220) & 4) == 0 ||
                 (((uint)ppuVar5[3] & 0x100000) != 0)))) &&
               ((param_2 == 0 || (iVar3 = FUN_8016c080(ppuVar5,param_2), iVar3 != 0)))) &&
              (((param_2 & 0x20) != 0 || (((uint)ppuVar5[3] & 0x80000) == 0)))) &&
             (((((uint)ppuVar5[3] & 0x10000) == 0 &&
               ((((uint)ppuVar5[3] & 0x400000) == 0 ||
                ((uint)*(ushort *)(param_1 + 2) <= ((uint)ppuVar5[3] & 0x400000) >> 0x16)))) &&
              (((int)ppuVar5[3] >> 0x18 == 0 ||
               (cVar4 = FUN_8015b840((int)ppuVar5[3] >> 0x18,param_1), cVar4 != '\0')))))) {
            FUN_805f2918(&DAT_8075b944);
            FUN_8016db84(param_1,ppuVar5);
            FUN_805f2918(&DAT_8075b948);
          }
          ppuVar5 = (undefined **)0x8075b550;
          if (((uint)ppuVar7[3] & 0x200000) == 0) {
            ppuVar5 = ppuVar7 + 0xd;
          }
          ppuVar7 = ppuVar5;
        } while (ppuVar5[2] != (undefined *)0x23);
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  return;
}


/* 0x80167950 */

void FUN_80167950(int param_1,int param_2,undefined4 param_3,int *param_4,int *param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar7;
  int iVar6;
  char *pcVar8;
  int *piVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;

  piVar12 = (int *)param_5[8];
  if (param_2 == 1) {
    piVar12 = (int *)param_5[1];
    if ((piVar12[3] & 0x10000U) != 0) {
      return;
    }
    if (*param_5 == 0x21) {
      FUN_805e5090(param_8,*piVar12 + param_6);
    }
    else if ((piVar12[7] != 0) && ((piVar12[3] & 0x1000U) == 0)) {
      iVar2 = FUN_805e5490(param_8);
      puVar10 = (undefined1 *)((param_8 + iVar2) - param_6);
      *puVar10 = 0;
      uVar3 = FUN_8016ede4(*(undefined4 *)(param_5[1] + 0x1c),param_5[2]);
      FUN_805e5090(param_8,uVar3);
      if ((*(uint *)(param_5[1] + 0xc) & 0x4000) == 0) {
        FUN_80405384(puVar10);
      }
    }
    FUN_805e5090(param_8,&DAT_8075b94c);
    return;
  }
  if (1 < param_2) {
    FUN_805f2918(&DAT_8075b950,param_7);
    return;
  }
  if (param_6 != 0) {
    return;
  }
  if (piVar12 != (int *)0x0) {
    if ((*piVar12 == 0x21) && (piVar9 = (int *)piVar12[1], (piVar9[3] & 4U) != 0)) {
      if (piVar9[7] == 0) {
        if (((piVar9[3] & 0x8000U) == 0) || (*piVar9 == 0)) {
          iVar2 = FUN_8016cd50(*(undefined4 *)(piVar12[1] + 8));
          pcVar8 = s____s_8075b968;
        }
        else {
          iVar2 = *piVar9;
          pcVar8 = s____s_8075b960;
        }
        FUN_805f2918(pcVar8,0x15,iVar2);
        iVar2 = FUN_8016cd78(*(undefined4 *)(piVar12[1] + 8));
        if (iVar2 == 0) goto LAB_80167e58;
        FUN_805f2cf0(param_7,iVar2,*(undefined4 *)piVar12[1]);
      }
      else {
        FUN_8016c9c8(param_1,param_7,piVar12[1],0);
        FUN_805f2918(&DAT_8075b954,param_7);
        if (((*(uint *)(piVar12[1] + 0xc) & 0x1000) == 0) ||
           (iVar2 = FUN_8016cd78(*(undefined4 *)(piVar12[1] + 8)), iVar2 == 0)) goto LAB_80167e58;
        FUN_805f2cf0(param_7,iVar2,*(undefined4 *)piVar12[1]);
        FUN_805f2918(&DAT_8075b95c);
      }
      FUN_8016d474(param_7);
      goto LAB_80167e58;
    }
    if ((piVar12 != (int *)0x0) && (*(int *)(piVar12[1] + 4) != 2)) {
      iVar2 = *(int *)(param_1 + 0x1218);
      bVar1 = true;
      if ((*piVar12 == 5) && ((piVar12[6] & 0x1000U) != 0)) {
        FUN_805f2918(&DAT_8075b970);
        FUN_805f2918(s____s_8075b974,0x15,s_IP_MASK_8075b97c);
        FUN_805f2918(s_Specify_IP_address_mask__8075b984);
        bVar1 = false;
        FUN_8016c49c(param_1,piVar12[1],param_4);
      }
      else {
        while( true ) {
          iVar4 = FUN_8016c050(param_4 + 0x1a);
          if (iVar4 != 0) {
            iVar11 = *(int *)(param_1 + (iVar2 + -1) * 0x48 + 0x1224);
            iVar5 = *(int *)(iVar11 + 8);
            iVar4 = iVar11;
            while (iVar5 != 0x23) {
              iVar5 = iVar11 + *(int *)(iVar4 + 0x30) * 0x34;
              if (((((*(uint *)(iVar5 + 0xc) & 0x10000) == 0) &&
                   (((*(uint *)(iVar5 + 0xc) & 0x400000) == 0 ||
                    ((uint)*(ushort *)(param_1 + 2) <= (*(uint *)(iVar5 + 0xc) & 0x400000) >> 0x16))
                   )) && ((*(int *)(iVar5 + 0xc) >> 0x18 == 0 ||
                          (cVar7 = FUN_8015b840(*(int *)(iVar5 + 0xc) >> 0x18,param_1),
                          cVar7 != '\0')))) &&
                 ((((iVar2 != *(int *)(param_1 + 0x1218) ||
                    ((*(uint *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1220) & 4) ==
                     0)) || ((*(uint *)(iVar5 + 0xc) & 0x100000) != 0)) &&
                  (iVar6 = FUN_8016bfbc(param_4,param_4 + 0x1a,*(undefined4 *)(iVar5 + 4)),
                  iVar6 != 0)))) {
                FUN_805f2918(&DAT_8075b9a0);
                FUN_8016d698(param_1,iVar5);
              }
              iVar6 = -0x7f8a4ab0;
              if ((*(uint *)(iVar4 + 0xc) & 0x200000) == 0) {
                iVar6 = iVar4 + 0x34;
              }
              iVar4 = iVar6;
              iVar5 = *(int *)(iVar6 + 8);
            }
          }
          iVar4 = FUN_8016c050(param_4 + 3);
          if (iVar4 != 0) break;
          iVar2 = iVar2 + -1;
          if (((*(uint *)(param_1 + iVar2 * 0x48 + 0x1220) & 2) != 0) || (iVar2 < 1))
          goto LAB_80167e2c;
          param_4 = (int *)*param_4;
        }
        bVar1 = false;
      }
LAB_80167e2c:
      if ((bVar1) && (iVar2 = FUN_80166d58(piVar12[1],param_4), iVar2 == 0)) {
        FUN_805f2918(s_<cr>_8075b9a4);
      }
      goto LAB_80167e58;
    }
  }
  FUN_801676e8(param_1,(uint)(piVar12 != (int *)0x0) << 5);
LAB_80167e58:
  FUN_805f2918(&DAT_8075b9ac);
  return;
}


/* 0x80167e9c */

int FUN_80167e9c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar6;
  char *pcVar5;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *local_3c;

  iVar9 = 0;
  iVar11 = 0;
  local_3c = (char *)0x0;
  *param_4 = 0;
  iVar2 = FUN_805e5490(param_3);
  iVar3 = iVar2;
  if (iVar2 < 0) {
    iVar3 = iVar2 + 3;
  }
  iVar3 = ((iVar3 >> 2) + 1) * 4;
  pcVar4 = (char *)FUN_805f84d4(iVar3 + (iVar2 / 2 + 2) * 0x24);
  if (pcVar4 != (char *)0x0) {
    *param_4 = (int)pcVar4;
    pcVar8 = pcVar4 + iVar2;
    FUN_805e52d0(pcVar4,param_3);
    local_3c = pcVar4 + iVar3;
    iVar3 = -0x48;
    *param_2 = local_3c;
    pcVar10 = local_3c;
LAB_80167f7c:
    cVar6 = '\0';
    bVar1 = 0;
    for (pcVar7 = pcVar4; ((pcVar7 < pcVar8 && (*pcVar7 != ' ')) && (*pcVar7 != '\t'));
        pcVar7 = pcVar7 + 1) {
      if (((*pcVar7 == '\'') || (*pcVar7 == '\"')) && (pcVar7 == pcVar4)) {
        cVar6 = *pcVar7;
        goto joined_r0x80167fd4;
      }
    }
    goto LAB_80168038;
  }
  iVar3 = 0x6ba;
  goto LAB_801681e8;
code_r0x80168168:
  if ((bool)(param_5 != 0 & bVar1)) {
    pcVar4 = local_3c + iVar9 * 0x24;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\x1f';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4[0x14] = '\0';
    pcVar4[0x15] = '\0';
    pcVar4[0x16] = '\0';
    pcVar4[0x17] = '\0';
    pcVar4[0x1c] = '\0';
    pcVar4[0x1d] = '\0';
    pcVar4[0x1e] = '\0';
    pcVar4[0x1f] = '\0';
    *(char **)(pcVar4 + 0x20) = local_3c + (iVar9 + 1) * 0x24 + -0x48;
    iVar9 = iVar9 + 1;
  }
  else if (0 < iVar9) {
    pcVar4 = local_3c + iVar9 * 0x24 + -8;
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
  }
  local_3c[0x20] = '\0';
  local_3c[0x21] = '\0';
  local_3c[0x22] = '\0';
  local_3c[0x23] = '\0';
  iVar3 = 0;
  goto LAB_801681e8;
  while (*pcVar7 != cVar6) {
joined_r0x80167fd4:
    pcVar5 = pcVar7;
    pcVar7 = pcVar5 + 1;
    if (pcVar8 <= pcVar7) break;
  }
  if (*pcVar7 == cVar6) {
    if (pcVar5 + 2 == pcVar8) {
      cVar6 = '\0';
    }
    else if (pcVar5[2] == ' ') {
      cVar6 = '\0';
    }
    else if (pcVar5[2] == '\t') {
      cVar6 = '\0';
    }
  }
LAB_80168038:
  pcVar5 = pcVar4;
  if ((*pcVar4 == '\'') || (*pcVar4 == '\"')) {
    if (cVar6 == '\0') {
      pcVar5 = pcVar4 + 1;
      if (pcVar7 <= pcVar5) {
        iVar11 = 0x6b9;
        pcVar5 = pcVar4;
      }
    }
    else {
      iVar11 = 0x6b9;
    }
  }
  pcVar4 = pcVar7;
  if ((pcVar7 < pcVar8) && (bVar1 = 1, iVar11 == 0)) {
    *pcVar7 = '\0';
    pcVar4 = pcVar7 + 1;
    bVar1 = 1;
  }
  pcVar7 = pcVar10;
  if (*pcVar5 != '\0') {
    iVar3 = iVar3 + 0x24;
    pcVar7 = pcVar10 + 0x24;
    pcVar10[0] = '\0';
    pcVar10[1] = '\0';
    pcVar10[2] = '\0';
    pcVar10[3] = '\x1f';
    pcVar10[4] = '\0';
    pcVar10[5] = '\0';
    pcVar10[6] = '\0';
    pcVar10[7] = '\0';
    FUN_80604a5c(pcVar10 + 8,0xc);
    *(char **)(pcVar10 + 0x14) = pcVar5;
    pcVar10[0x18] = '\0';
    pcVar10[0x19] = '\0';
    pcVar10[0x1a] = '\0';
    pcVar10[0x1b] = '\0';
    *(char **)(pcVar10 + 0x1c) = pcVar7;
    iVar9 = iVar9 + 1;
    *(char **)(pcVar10 + 0x20) = local_3c + iVar3;
  }
  if (iVar11 == 0) {
    while( true ) {
      for (; *pcVar4 == ' '; pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 != '\t') break;
      pcVar4 = pcVar4 + 1;
    }
    pcVar10 = pcVar7;
    if (pcVar8 <= pcVar4) goto code_r0x80168168;
    goto LAB_80167f7c;
  }
  if (pcVar4 < pcVar8) {
    cVar6 = *pcVar4;
    while (((cVar6 != ' ' && (*pcVar4 != '\t')) && (pcVar4 = pcVar4 + 1, pcVar4 < pcVar8))) {
      cVar6 = *pcVar4;
    }
  }
  *pcVar4 = '\0';
  iVar3 = 0x6b9;
LAB_801681e8:
  if (iVar3 != 0) {
    if (iVar9 == 0) {
      local_3c = (char *)0x0;
    }
    else {
      local_3c = local_3c + iVar9 * 0x24 + -0x24;
    }
    FUN_8016de98(param_1,iVar3,local_3c,param_5);
    iVar9 = 0;
  }
  if ((iVar9 == 0) && (*param_4 != 0)) {
    FUN_805f84f8(*param_4);
  }
  return iVar9;
}


/* 0x80168284 */

undefined4 FUN_80168284(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 8:
  case 9:
  case 10:
    uVar1 = 1;
    break;
  case 0xb:
  case 0xc:
  case 0xd:
    uVar1 = 3;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    uVar1 = 2;
  }
  return uVar1;
}


/* 0x801682cc */

int FUN_801682cc(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = 0;
  while ((iVar1 != 0 && (iVar1 = FUN_8016c928(param_2,*param_1,FUN_804055f8), iVar1 < 0))) {
    param_1 = param_1 + 1;
    iVar1 = *param_1;
    iVar2 = iVar2 + 1;
  }
  iVar1 = -1;
  if (*param_1 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}


/* 0x80168350 */

int FUN_80168350(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_805e5490();
  iVar4 = 1;
  iVar3 = 10;
  while ((iVar2 = FUN_80405208(param_1,DAT_8075b584 + iVar3,iVar1), iVar2 != 0 ||
         (iVar2 = FUN_805e5490(DAT_8075b584 + iVar3), iVar1 != iVar2))) {
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 10;
    if (0x60 < iVar4) {
      return 0;
    }
  }
  return iVar4;
}


/* 0x801683ec */

undefined4 FUN_801683ec(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = 2;
  if (0 < param_1[3]) {
    uVar2 = 2;
    switch(param_1[4]) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 9:
    case 0xb:
      bVar1 = param_1[3] < 0x20;
      break;
    case 1:
      bVar1 = param_1[3] < 0x1d;
      if ((param_1[5] & 3U) == 0) {
        bVar1 = param_1[3] < 0x1e;
      }
      break;
    case 3:
    case 5:
    case 8:
    case 10:
      bVar1 = param_1[3] < 0x1f;
      break;
    default:
      goto switchD_8016841c_default;
    }
    uVar2 = 2;
    if ((((bVar1) && (uVar2 = 2, -1 < param_1[2])) && (uVar2 = 2, param_1[2] < 0x18)) &&
       (((uVar2 = 2, -1 < param_1[1] && (uVar2 = 2, param_1[1] < 0x3c)) &&
        ((uVar2 = 2, -1 < *param_1 && (uVar2 = 0, 0x3b < *param_1)))))) {
      uVar2 = 2;
    }
  }
switchD_8016841c_default:
  return uVar2;
}


/* 0x801684bc */

bool FUN_801684bc(uint param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;

  bVar2 = false;
  if (((param_1 < 0x100 && -1 < param_2) && (bVar2 = false, param_2 < 0x100 && -1 < param_3)) &&
     (bVar2 = false, param_3 < 0x100 && -1 < (int)param_4)) {
    if ((int)param_4 < 0x100) {
      uVar1 = ~(param_1 << 0x18 | param_2 << 0x10 | param_3 << 8 | param_4);
      bVar2 = (uVar1 & uVar1 + 1) == 0;
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}


/* 0x80168544 */

bool FUN_80168544(uint param_1,uint param_2,uint param_3,uint param_4)

{
  bool bVar1;

  bVar1 = false;
  if (((((uint)(param_1 < 0x100) & ~param_2 >> 0x1f) != 0) &&
      (((uint)((int)param_2 < 0x100) & ~param_3 >> 0x1f) != 0)) &&
     (((uint)((int)param_3 < 0x100) & ~param_4 >> 0x1f) != 0)) {
    bVar1 = (int)param_4 < 0x100;
  }
  return bVar1;
}


/* 0x80168590 */

int FUN_80168590(undefined4 param_1,int *param_2,uint *param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined **ppuVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 local_170;
  char local_16c [4];
  undefined4 local_168;
  int local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  int local_150;
  uint local_14c;
  uint local_148;
  int local_144;
  char local_140 [4];
  int local_13c;
  int local_138;
  uint local_134;
  int local_130 [4];
  int local_120;
  uint local_11c;
  uint local_118 [2];
  undefined1 auStack_110 [12];
  int local_104;
  int local_100;
  undefined4 local_fc;
  undefined4 local_e8;
  undefined4 local_e0 [12];
  undefined1 auStack_b0 [8];
  int local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44 [2];
  int *local_3c;
  uint *local_34;
  undefined4 *local_2c;

  puVar11 = (undefined4 *)*param_2;
  iVar14 = 0;
  if (puVar11[1] != 0) {
    return 0x6b9;
  }
  local_3c = param_2;
  local_34 = param_3;
  if (*(int *)(param_4 + 0x1c) != 0) {
    if ((*(uint *)(param_4 + 0xc) & 0x1000) == 0) {
      iVar14 = FUN_8016aa58(param_1,param_4,puVar11,0x1c,param_5,param_3);
      return iVar14;
    }
    iVar14 = FUN_8016ac34(param_1,param_4,puVar11,0,param_5,param_3);
    return iVar14;
  }
  switch(*(undefined4 *)(param_4 + 8)) {
  case 1:
    piVar3 = (int *)FUN_805f84d4(0xe);
    if (piVar3 == (int *)0x0) {
LAB_80168bf8:
      iVar14 = 0x6ba;
      break;
    }
    piVar3[1] = 6;
    *piVar3 = (int)(piVar3 + 2);
    iVar2 = FUN_80405754(puVar11[5],*piVar3);
    if (iVar2 == 0) {
      FUN_805f84f8(piVar3);
      break;
    }
    goto LAB_80168c18;
  case 2:
    uVar6 = puVar11[5];
    local_48 = -1;
    local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    iVar2 = FUN_805f3c44(uVar6,s__ld__ld_c_8075bab0,&local_50,&local_4c,local_16c);
    if (((iVar2 != 3) ||
        ((local_16c[0] == ':' &&
         (iVar2 = FUN_805f3c44(uVar6,s__ld__ld__ld_c_8075babc,&local_50,&local_4c,&local_48,
                               local_16c), iVar2 == 3)))) && (iVar2 - 2U < 2)) {
      local_44[0] = FUN_80405e80(0);
      FUN_8040614c(local_44,&local_80);
      local_78 = local_50;
      local_7c = local_4c;
      if (local_48 != -1) {
        local_80 = local_48;
      }
      iVar2 = FUN_801683ec(&local_80);
      if (iVar2 == 0) {
        local_58 = CONCAT22(CONCAT11((char)local_50,(undefined1)local_4c),local_80._2_2_);
        *puVar11 = *(undefined4 *)(param_4 + 8);
        puVar11[1] = param_4;
        puVar11[2] = local_58;
      }
      else {
        iVar14 = 0x6bc;
      }
    }
    break;
  case 3:
  case 0x14:
    puVar13 = local_e0;
    ppuVar10 = &PTR_DAT_8069eb18;
    do {
      puVar7 = ppuVar10[1];
      puVar8 = ppuVar10[2];
      puVar9 = ppuVar10[3];
      *puVar13 = *ppuVar10;
      puVar13[1] = puVar7;
      puVar13[2] = puVar8;
      puVar13[3] = puVar9;
      ppuVar10 = ppuVar10 + 4;
      puVar13 = puVar13 + 4;
    } while (ppuVar10 != &switchD_80168670::switchdataD_8069eb48);
    uVar6 = puVar11[5];
    local_a8 = 0;
    local_a0 = 0;
    local_a4 = 0xffffffff;
    iVar2 = FUN_805f3c44(uVar6,s__ld__3s_c_8075ba54,&local_a8,auStack_b0,local_16c);
    if (iVar2 == 3) {
      if (local_16c[0] != '-') break;
      iVar2 = FUN_805f3c44(uVar6,s__ld__3s__ld_c_8075ba60,&local_a8,auStack_b0,&local_a4,local_16c);
      if (iVar2 != 3) break;
    }
    if (iVar2 - 2U < 2) {
      local_a0 = 0;
      while (iVar4 = FUN_80405500(local_e0[local_a0],auStack_b0), iVar4 != 0) {
        if (0xb < local_a0) goto LAB_801690a0;
        local_a0 = local_a0 + 1;
      }
      bVar1 = 0xb < local_a0;
      local_a0 = local_a0 + 1;
      if (bVar1) {
LAB_801690a0:
        local_a8 = 0;
        local_a0 = 0;
      }
    }
    if ((local_a0 == 0) || (uVar5 = iVar2 - 2, local_a8 == 0)) {
      iVar2 = FUN_805f3c44(uVar6,s__ld__ld_c_8075ba70,&local_a0,&local_a8,local_16c);
      uVar5 = iVar2 - 2;
      if (iVar2 == 3) {
        if (local_16c[0] != '/') break;
        iVar2 = FUN_805f3c44(uVar6,s__ld__ld__ld_c_8075ba7c,&local_a0,&local_a8,&local_a4,local_16c)
        ;
        uVar5 = iVar2 - 2;
        if (iVar2 != 3) break;
      }
    }
    if (uVar5 < 2) {
      if (local_a0 == 0) {
        iVar14 = 0x6b9;
      }
      else if (local_a8 == 0) {
        iVar14 = 0x6b9;
      }
      else {
        local_9c = FUN_80405e80(0);
        FUN_8040614c(&local_9c,auStack_110);
        local_100 = local_a0 + -1;
        local_104 = local_a8;
        if (local_a4 != 0xffffffff) {
          if (local_a4 < 100) {
            if (local_a4 < 0x5a) {
              local_a4 = local_a4 + 100;
            }
            local_a4 = local_a4 + 0x76c;
          }
          if (0x88 < local_a4 - 0x7c6) {
            iVar14 = 0x6bb;
            break;
          }
          local_fc = local_a4 - 0x76c;
        }
        iVar2 = FUN_801683ec(auStack_110);
        if (iVar2 == 0) {
          if ((*(int *)(param_4 + 8) == 0x14) && (local_a4 != 0xffffffff)) {
            iVar14 = 0x6bb;
          }
          else {
            local_e8 = CONCAT22(CONCAT11((char)local_a8,(undefined1)local_a0),local_fc._2_2_ + 0x76c
                               );
            *puVar11 = *(undefined4 *)(param_4 + 8);
            puVar11[1] = param_4;
            puVar11[2] = local_e8;
          }
        }
        else {
          iVar14 = 0x6bb;
        }
      }
    }
    else {
      iVar14 = 0x6b9;
    }
    break;
  case 4:
    uVar6 = puVar11[5];
    local_90 = 0;
    local_8c = 0;
    local_88[0] = 0;
    iVar2 = FUN_805e50d0(uVar6,0x3a);
    if (iVar2 == 0) {
      iVar2 = FUN_805f3c44(uVar6,s__ld_c_8075ba8c,&local_90,local_16c);
      iVar4 = 1;
    }
    else {
      iVar2 = FUN_805e50d0(iVar2 + 1,0x3a);
      if (iVar2 == 0) {
        iVar2 = FUN_805f3c44(uVar6,s__ld__ld_c_8075ba94,&local_8c,&local_90,local_16c);
        iVar4 = 2;
      }
      else {
        iVar2 = FUN_805f3c44(uVar6,s__ld__ld__ld_c_8075baa0,local_88,&local_8c,&local_90,local_16c);
        iVar4 = 3;
      }
    }
    if (iVar2 != iVar4) {
      iVar14 = 0x6b9;
    }
    if (local_90 < 0x3d) {
      if (local_8c < 0x19) {
        if (0x16d < local_88[0]) {
          iVar14 = 0x6b9;
        }
      }
      else {
        iVar14 = 0x6b9;
      }
    }
    else {
      iVar14 = 0x6b9;
    }
    local_98 = CONCAT31(CONCAT21((short)local_88[0],(undefined1)local_8c),(undefined1)local_90);
    *puVar11 = *(undefined4 *)(param_4 + 8);
    puVar11[1] = param_4;
    puVar11[2] = local_98;
    break;
  case 5:
  case 6:
    local_2c = &local_154;
    iVar2 = FUN_805f3c44(puVar11[5],s__d__d__d__d_n_8075b9c8,&local_160,&local_15c,&local_158,
                         local_2c,&local_150);
    if ((iVar2 != 4) || (iVar2 = FUN_80168544(local_160,local_15c,local_158,local_154), iVar2 == 0))
    break;
    piVar3 = (int *)FUN_805f84d4(0x10);
    piVar3[1] = 4;
    *piVar3 = (int)(piVar3 + 2);
    *(undefined1 *)*piVar3 = (undefined1)local_160;
    *(undefined1 *)(*piVar3 + 1) = (undefined1)local_15c;
    *(undefined1 *)(*piVar3 + 2) = (undefined1)local_158;
    *(undefined1 *)(*piVar3 + 3) = (undefined1)local_154;
    if (*(int *)(param_4 + 8) == 6) {
      iVar2 = FUN_805e5490(puVar11[5]);
      if (iVar2 <= local_150) {
        *puVar11 = *(undefined4 *)(param_4 + 8);
        puVar11[1] = param_4;
        puVar11[2] = piVar3;
        break;
      }
    }
    else {
      iVar2 = FUN_805e5490(puVar11[5]);
      if (local_150 < iVar2) {
        local_14c = 0;
        iVar2 = FUN_805f3c44(puVar11[5] + local_150,s___d__d__d__d_c_8075b9d8,&local_160,&local_15c,
                             &local_158,local_2c,local_16c);
        iVar4 = FUN_805f3c44(puVar11[5] + local_150,s___d_c_8075b9e8,&local_14c,local_16c);
        puVar13 = puVar11;
        if (iVar2 == 4) {
          if (((*(uint *)(param_4 + 0xc) & 0x20000) == 0) ||
             (iVar2 = FUN_801684bc(local_160,local_15c,local_158,local_154), iVar2 != 0)) {
            local_148 = local_160 << 0x18 | local_15c << 0x10 | local_158 << 8 | local_154;
LAB_80168a80:
            FUN_805e4eb0(*piVar3 + 4,&local_148,4);
            piVar3[1] = 8;
            puVar13[1] = param_4;
            *puVar13 = *(undefined4 *)(param_4 + 8);
            puVar13[2] = piVar3;
            break;
          }
          iVar14 = 0x6b9;
        }
        else if (iVar4 == 1) {
          if (local_14c < 0x21) {
            if (local_14c == 0) {
              local_148 = 0;
            }
            else {
              local_148 = -1 << (0x20 - local_14c & 0x1f);
            }
            if ((*(uint *)(param_4 + 0xc) & 0x40000) != 0) {
              local_148 = ~local_148;
            }
            goto LAB_80168a80;
          }
          iVar14 = 0x6b9;
        }
        else {
          iVar14 = 0x6b9;
        }
      }
      else {
        puVar13 = (undefined4 *)puVar11[7];
        puVar11[1] = param_4;
        *puVar11 = *(undefined4 *)(param_4 + 8);
        if ((puVar13 == (undefined4 *)0x0) || (puVar13[5] == 0)) {
          iVar14 = 0x6b8;
          puVar11[6] = puVar11[6] | 0x1000;
          FUN_805f84f8(piVar3);
          break;
        }
        *local_3c = (int)puVar13;
        iVar2 = FUN_805f3c44(puVar13[5],s__d__d__d__d_c_8075b9f0,&local_160,&local_15c,&local_158,
                             local_2c,local_16c);
        if (iVar2 == 4) {
          if (((*(uint *)(param_4 + 0xc) & 0x20000) == 0) ||
             (iVar2 = FUN_801684bc(local_160,local_15c,local_158,local_154), iVar2 != 0)) {
            local_148 = local_160 << 0x18 | local_15c << 0x10 | local_158 << 8 | local_154;
            goto LAB_80168a80;
          }
          iVar14 = 0x6b9;
        }
        else {
          iVar14 = 0x6b9;
        }
      }
    }
    FUN_805f84f8(piVar3);
    break;
  case 7:
    iVar2 = FUN_805f3c44(puVar11[5],&DAT_8075ba00,&local_144,local_140);
    if (iVar2 == 1) {
      *puVar11 = *(undefined4 *)(param_4 + 8);
      puVar11[1] = param_4;
      puVar11[2] = local_144;
    }
    else if (iVar2 == 2) {
      if (local_140[0] == '.') {
        iVar2 = FUN_805f3c44(puVar11[5],s__d__d__d__d_8075ba08,&local_144,&local_13c,&local_138,
                             &local_134);
        if (iVar2 == 4) {
          *puVar11 = *(undefined4 *)(param_4 + 8);
          puVar11[1] = param_4;
          puVar11[2] = local_144 << 0x18 | local_13c << 0x10 | local_138 << 8 | local_134;
        }
        else {
          iVar14 = 0x6b9;
        }
      }
      else {
        iVar14 = 0x6b9;
      }
    }
    else {
      iVar14 = 0x6b9;
    }
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
    puVar13 = (undefined4 *)0x0;
    local_120 = 0;
    uVar6 = FUN_80168284(*(undefined4 *)(param_4 + 8));
    iVar2 = FUN_801682cc(&PTR_s_ethernet_8075b53c,puVar11[5]);
    if (-1 < iVar2) {
      *puVar11 = 0x21;
      puVar11[1] = &DAT_8075b85c;
      DAT_8075b85c = (&PTR_s_ethernet_8075b53c)[iVar2];
      if (puVar11[7] != 0) {
        if (*(int *)(puVar11[7] + 0x14) == 0) {
          iVar14 = 0x6b8;
          break;
        }
        iVar2 = FUN_805e5490(*(undefined4 *)(puVar11[7] + 0x14));
        if (iVar2 != 0) {
          puVar13 = puVar11;
          if (puVar11[7] != 0) {
            puVar13 = (undefined4 *)puVar11[7];
          }
          *local_3c = (int)puVar13;
          puVar12 = (undefined4 *)puVar11[7];
          puVar13 = puVar11;
LAB_80168d20:
          local_120 = 0;
          iVar2 = FUN_80169970(param_1,puVar12,local_130,uVar6,&local_120);
          if (iVar2 == 0) {
            if (local_120 < 1) {
              if (puVar13 != (undefined4 *)0x0) {
                iVar14 = 0x6b9;
              }
            }
            else {
              if (local_120 != 1) {
                if (*(int *)(param_4 + 8) == 10) {
                  iVar14 = 0x6b9;
                  break;
                }
                if (*(int *)(param_4 + 8) == 0xd) {
                  iVar14 = 0x6b9;
                  break;
                }
                if (*(int *)(param_4 + 8) == 0x10) {
                  iVar14 = 0x6b9;
                  break;
                }
                if (*(int *)(param_4 + 8) == 0x13) {
                  iVar14 = 0x6b9;
                  break;
                }
              }
              if (((*(int *)(param_4 + 8) == 10) || (*(int *)(param_4 + 8) == 0xd)) ||
                 ((*(int *)(param_4 + 8) == 0x10 || (*(int *)(param_4 + 8) == 0x13)))) {
                uVar5 = 0;
                piVar3 = local_130;
                do {
                  if (*piVar3 != 0) {
                    iVar2 = FUN_800eed0c(*piVar3);
                    uVar5 = uVar5 * 0x20 + iVar2 + 1;
                    if (0x60 < uVar5) {
                      uVar5 = 0xffffffff;
                    }
                    goto LAB_80168e34;
                  }
                  uVar5 = uVar5 + 1;
                  piVar3 = piVar3 + 1;
                } while (uVar5 < 3);
                uVar5 = 0xffffffff;
LAB_80168e34:
                puVar12[2] = uVar5;
              }
              else {
                FUN_805e4eb0(puVar12 + 2,local_130,0xc);
              }
              *puVar12 = *(undefined4 *)(param_4 + 8);
              puVar12[1] = param_4;
            }
          }
          else {
            iVar14 = iVar2;
          }
          break;
        }
      }
      iVar14 = 0x6b8;
      break;
    }
    if (*(int *)(param_4 + 8) == 0xc) {
      iVar14 = 0x6b9;
      break;
    }
    if (*(int *)(param_4 + 8) == 9) {
      iVar14 = 0x6b9;
      break;
    }
    if (*(int *)(param_4 + 8) == 0xf) {
      iVar14 = 0x6b9;
      break;
    }
    puVar12 = puVar11;
    if (*(int *)(param_4 + 8) != 0x12) goto LAB_80168d20;
  default:
    iVar14 = 0x6b9;
    break;
  case 0x15:
  case 0x16:
    if ((((*(int *)(param_4 + 8) == 0x16) &&
         (iVar2 = FUN_805f3c44(puVar11[5],s__d__d_c_8075ba14,&local_11c,local_118,local_16c),
         iVar2 == 2)) && (local_11c - 1 < 0xffe)) && (local_118[0] - 1 < 0xffe)) {
      *puVar11 = *(undefined4 *)(param_4 + 8);
      uVar5 = local_11c;
      if ((int)local_118[0] < (int)local_11c) {
        uVar5 = local_118[0];
      }
      puVar11[2] = uVar5;
      uVar5 = local_11c;
      if ((int)local_11c < (int)local_118[0]) {
        uVar5 = local_118[0];
      }
      puVar11[3] = uVar5;
      puVar11[1] = param_4;
    }
    else {
      iVar2 = FUN_805f3c44(puVar11[5],&DAT_8075ba1c,&local_11c,local_16c);
      if ((iVar2 != 1) || (0xffd < local_11c - 1)) {
        local_11c = FUN_800ad394(puVar11[5]);
        local_11c = local_11c & 0xffff;
        if (local_11c == 0) break;
      }
      *puVar11 = *(undefined4 *)(param_4 + 8);
      puVar11[2] = local_11c;
      puVar11[3] = local_11c;
      puVar11[2] = local_11c;
      puVar11[1] = param_4;
    }
    break;
  case 0x1a:
    iVar2 = FUN_805f3c44(puVar11[5],&DAT_8075b9c0,&local_164,local_16c);
    if ((iVar2 == 1) && (local_164 - 1U < 0xffff)) {
      *puVar11 = *(undefined4 *)(param_4 + 8);
      puVar11[2] = local_164;
      puVar11[1] = param_4;
    }
    break;
  case 0x1c:
    iVar2 = FUN_805f3c44(puVar11[5],&DAT_8075b9b0,&local_170,local_16c);
    if (iVar2 != 1) break;
    uVar6 = *(undefined4 *)(param_4 + 8);
    local_168 = local_170;
    goto LAB_801686d8;
  case 0x1d:
    iVar2 = FUN_805f3c44(puVar11[5],&DAT_8075b9b8,&local_168,local_16c);
    if (iVar2 != 1) break;
    uVar6 = *(undefined4 *)(param_4 + 8);
LAB_801686d8:
    *puVar11 = uVar6;
    puVar11[2] = local_168;
    puVar11[1] = param_4;
    break;
  case 0x1f:
  case 0x20:
    iVar2 = FUN_805e5490(puVar11[5]);
    piVar3 = (int *)FUN_805f84d4(iVar2 + 8);
    if (piVar3 == (int *)0x0) goto LAB_80168bf8;
    *piVar3 = (int)(piVar3 + 2);
    piVar3[1] = iVar2;
    FUN_805e4eb0(*piVar3,puVar11[5],iVar2);
LAB_80168c18:
    *puVar11 = *(undefined4 *)(param_4 + 8);
    puVar11[1] = param_4;
    puVar11[2] = piVar3;
  }
  *local_34 = (uint)(*(int *)(*local_3c + 4) != 0);
  if (*local_34 == 0) {
    return iVar14;
  }
  uVar6 = FUN_8016cd50(*(undefined4 *)(param_4 + 8));
  FUN_805f2cf0(param_5,&DAT_8075bacc,uVar6);
  return iVar14;
}


/* 0x801694cc */

/* WARNING: Removing unreachable block (ram,0x801695c4) */
/* WARNING: Removing unreachable block (ram,0x80169660) */
/* WARNING: Removing unreachable block (ram,0x80169514) */

uint FUN_801694cc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  if (param_3 == 0) {
    switch(param_4) {
    case 0:
      if (param_2 == 0 || 0x60 < param_2) {
        uVar3 = 0;
      }
      else {
        uVar3 = (&DAT_8073578c)[param_2 - 1 >> 5] & 1 << (param_2 - 1 & 0x1f);
      }
      if ((uVar3 == 0) || ((int)param_2 < 0x31)) goto switchD_80169504_caseD_3;
      uVar4 = param_2;
      break;
    case 1:
    case 2:
      if (param_2 == 0 || 0x60 < param_2) {
        uVar3 = 0;
      }
      else {
        uVar3 = (&DAT_8073578c)[param_2 - 1 >> 5] & 1 << (param_2 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        if ((int)param_2 < 0x31) {
          iVar2 = FUN_800d88f0(param_2 & 0xffff);
          bVar1 = false;
          if (iVar2 != 0) goto LAB_8016986c;
          iVar2 = FUN_800de008(param_2 & 0xffff);
          bVar1 = false;
          if (iVar2 == 0) goto LAB_8016986c;
          uVar4 = param_2;
        }
        else {
LAB_80169650:
          uVar4 = param_2;
        }
      }
      break;
    case 3:
switchD_80169504_caseD_3:
      bVar1 = false;
      if (0x30 < (int)param_2) goto LAB_8016986c;
      iVar2 = FUN_800de008(param_2 & 0xffff);
      bVar1 = false;
      if (iVar2 == 0) goto LAB_8016986c;
      uVar4 = param_2;
      break;
    case 4:
      if (0x30 < (int)param_2) {
        bVar1 = false;
        goto LAB_8016986c;
      }
      if (param_2 == 0 || 0x60 < param_2) {
        uVar3 = 0;
      }
      else {
        uVar3 = (&DAT_8073578c)[param_2 - 1 >> 5] & 1 << (param_2 - 1 & 0x1f);
      }
      if (uVar3 != 0) {
        iVar2 = FUN_800de008(param_2 & 0xffff);
        bVar1 = false;
        if (iVar2 == 0) goto LAB_8016986c;
        iVar2 = FUN_800d88f0(param_2 & 0xffff);
        bVar1 = false;
        if (iVar2 != 0) goto LAB_8016986c;
        goto LAB_80169650;
      }
      break;
    default:
      return 0;
    }
    goto switchD_80169720_default;
  }
  if (param_3 == 2) goto switchD_80169720_default;
  switch(param_4) {
  case 0:
  case 2:
    uVar4 = param_2;
    if (0x30 < (int)param_2) {
      if ((*(int *)(param_1 + 0x1e8) == 0) || (param_2 == 0 || 0x60 < param_2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((param_2 - 1 >> 5) * 4 + *(int *)(param_1 + 0x1e8)) &
                1 << (param_2 - 1 & 0x1f);
      }
      if (uVar3 == 0) {
        uVar4 = 0;
      }
    }
    break;
  case 1:
    if ((*(int *)(param_1 + 0x1e8) == 0) || (param_2 == 0 || 0x60 < param_2)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(uint *)((param_2 - 1 >> 5) * 4 + *(int *)(param_1 + 0x1e8)) &
              1 << (param_2 - 1 & 0x1f);
    }
    bVar1 = uVar4 != 0;
    goto LAB_801697ec;
  case 3:
switchD_80169720_caseD_3:
    bVar1 = (int)param_2 < 0x31;
LAB_801697ec:
    uVar4 = param_2 & -(uint)bVar1;
    break;
  case 4:
    if ((*(int *)(param_1 + 0x1e8) == 0) || (param_2 == 0 || 0x60 < param_2)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((param_2 - 1 >> 5) * 4 + *(int *)(param_1 + 0x1e8)) &
              1 << (param_2 - 1 & 0x1f);
    }
    uVar4 = 0;
    if (uVar3 != 0) goto switchD_80169720_caseD_3;
  }
switchD_80169720_default:
  bVar1 = uVar4 != 0;
LAB_8016986c:
  if (((bool)(bVar1 & (int)param_2 < 0x31)) && (iVar2 = FUN_800ddf64(param_2 & 0xffff), iVar2 == 0))
  {
    uVar4 = -uVar4;
  }
  return uVar4;
}


/* 0x801698ac */

undefined4
FUN_801698ac(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_80168350(param_2,param_3);
  if (uVar1 != 0) {
    iVar2 = FUN_801694cc(param_1,uVar1,param_3,param_4);
    *param_5 = iVar2;
    if (*param_5 != 0) {
      if (-1 < *param_5) {
        return 0;
      }
      if (param_3 != 0) {
        return 0;
      }
    }
    iVar2 = FUN_800d73b4(uVar1 & 0xffff);
    if (iVar2 == 0) {
      return 0x6b9;
    }
    iVar2 = FUN_800d88f0(uVar1 & 0xffff);
    if (iVar2 != 0) {
      return 0x6bd;
    }
  }
  return 0x6b9;
}


/* 0x80169970 */

uint FUN_80169970(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,int *param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  uint local_40;
  uint local_3c [2];
  undefined4 local_34;
  byte *local_2c;

  pbVar7 = *(byte **)(param_2 + 0x14);
  iVar9 = 0;
  if (pbVar7 == (byte *)0x0) {
LAB_801699b4:
    uVar2 = 0;
  }
  else {
    uVar6 = 0;
    puVar5 = param_3;
    do {
      *puVar5 = 0;
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < 3);
    local_34 = param_4;
    iVar3 = FUN_805e5490(pbVar7);
    local_2c = pbVar7 + iVar3;
    uVar10 = *(undefined4 *)(param_1 + 0x1860);
    iVar3 = thunk_FUN_805e5124(pbVar7,&DAT_8075bad4);
    if (iVar3 == 0) {
      uVar2 = FUN_8016f0c4(param_1,uVar10,param_3,local_34,param_5);
    }
    else {
      do {
        bVar1 = *pbVar7;
        pbVar8 = pbVar7;
        while ((uVar6 = (uint)bVar1, uVar6 != 0 && (1 < uVar6 - 0x2c))) {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
        }
        *pbVar8 = 0;
        uVar4 = FUN_801698ac(param_1,pbVar7,uVar10,local_34,&local_40);
        if (uVar4 != 0) {
          return uVar4;
        }
        *pbVar8 = bVar1;
        if (local_40 == 0) goto LAB_801699b4;
        if (uVar6 == 0x2d) {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
          pbVar7 = pbVar8;
          while ((uVar6 = (uint)bVar1, uVar6 != 0 && (uVar6 != 0x2c))) {
            pbVar7 = pbVar7 + 1;
            bVar1 = *pbVar7;
          }
          *pbVar7 = 0;
          uVar4 = FUN_801698ac(param_1,pbVar8,uVar10,local_34,local_3c);
          if (uVar4 != 0) {
            return uVar4;
          }
          *pbVar7 = bVar1;
          if (local_3c[0] == 0) {
            return 0;
          }
          if ((int)local_3c[0] < 0) {
            local_3c[0] = -local_3c[0];
          }
          if ((int)local_40 < 0) {
            local_40 = -local_40;
          }
          uVar4 = local_40;
          if ((int)local_3c[0] < (int)local_40) {
            local_40 = local_3c[0];
            local_3c[0] = uVar4;
          }
          uVar4 = 0;
          uVar2 = local_40;
          if ((int)local_3c[0] < (int)local_40) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            do {
              iVar3 = FUN_801694cc(param_1,uVar2,uVar10,local_34);
              if (iVar3 == 0) {
                uVar4 = 0x6bd;
              }
              else {
                if (uVar2 != 0 && uVar2 < 0x61) {
                  param_3[uVar2 - 1 >> 5] = param_3[uVar2 - 1 >> 5] | 1 << (uVar2 - 1 & 0x1f);
                }
                iVar9 = iVar9 + 1;
              }
              uVar2 = uVar2 + 1;
            } while ((int)uVar2 <= (int)local_3c[0]);
            pbVar7 = pbVar7 + 1;
          }
        }
        else {
          uVar4 = local_40;
          if ((int)local_40 < 0) {
            uVar4 = -local_40;
          }
          if (uVar4 != 0 && uVar4 < 0x61) {
            param_3[uVar4 - 1 >> 5] = param_3[uVar4 - 1 >> 5] | 1 << (uVar4 - 1 & 0x1f);
          }
          iVar9 = iVar9 + 1;
          pbVar7 = pbVar8 + 1;
          uVar4 = 0;
        }
      } while (pbVar7 < local_2c);
      uVar2 = 0;
      if (uVar6 == 0x2c) {
        *param_5 = 0;
      }
      else {
        uVar2 = uVar4 & -(uint)(iVar9 < 1);
        *param_5 = iVar9;
      }
    }
  }
  return uVar2;
}


/* 0x80169c8c */

bool FUN_80169c8c(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = &DAT_8075b8bc;
  iVar5 = 0;
  iVar1 = DAT_8075b8bc;
  while( true ) {
    if ((iVar1 == 0) || (piVar4[2] == 0)) goto LAB_80169cf4;
    if ((*(int *)(param_2 + 4) == *piVar4) &&
       (piVar4[1] == *(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224))) break;
    piVar4 = piVar4 + 4;
    iVar1 = *piVar4;
  }
  iVar5 = piVar4[2];
LAB_80169cf4:
  bVar2 = false;
  if (iVar5 != 0) {
    uVar3 = param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x11d8;
    bVar2 = false;
    if (param_1 + 0x1220U <= uVar3) {
      do {
        if (*(int *)(uVar3 + 4) == iVar5) break;
        uVar3 = uVar3 - 0x48;
      } while (param_1 + 0x1220U <= uVar3);
      bVar2 = false;
      if ((param_1 + 0x1220U <= uVar3) && (bVar2 = true, piVar4[3] == 1)) {
        bVar2 = *(int *)(uVar3 + 4) == param_3;
      }
    }
  }
  return bVar2;
}


/* 0x80169d84 */

undefined4 FUN_80169d84(int param_1,undefined4 *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  char cVar3;
  int iVar2;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int local_48 [3];
  undefined4 *local_3c;
  int local_34;
  int local_2c;

  puVar6 = (undefined4 *)0x0;
  uVar7 = 0x2f0;
  if (param_2[1] == 0) {
    local_2c = *(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224);
    iVar4 = *(int *)(local_2c + 8);
    iVar1 = local_2c;
    local_34 = param_3;
    local_3c = param_2;
    while (puVar5 = puVar6, iVar4 != 0x23) {
      puVar5 = (undefined4 *)(local_2c + *(int *)(iVar1 + 0x30) * 0x34);
      if (((((puVar5[3] & 2) != 0) &&
           (((puVar5[3] & 0x400000) == 0 ||
            ((uint)*(ushort *)(param_1 + 2) <= (puVar5[3] & 0x400000) >> 0x16)))) &&
          (((int)puVar5[3] >> 0x18 == 0 ||
           (cVar3 = FUN_8015b840((int)puVar5[3] >> 0x18,param_1), cVar3 != '\0')))) &&
         ((((param_4 == 0 || (iVar4 = FUN_8016bfbc(param_4,param_4 + 0x68,puVar5[1]), iVar4 != 0))
           && (iVar4 = FUN_8016c928(local_3c[5],*puVar5,FUN_804055f8), -1 < iVar4)) &&
          (((*(uint *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1220) & 4) == 0 ||
           ((puVar5[3] & 0x100000) != 0)))))) {
        if (local_34 != 0) {
          iVar2 = FUN_805e5490(*puVar5);
          if (iVar2 < (int)uVar7) {
            if ((puVar5[3] & 0x10000) == 0) {
              FUN_805f2cf0(param_3,s__s__n_8075bad8,*puVar5,local_48);
              param_3 = param_3 + local_48[0];
              uVar7 = uVar7 - local_48[0];
            }
          }
          else {
            uVar7 = 0xffffffff;
          }
        }
        if ((iVar4 == 0) && ((*(uint *)(param_1 + 0x1874) & 0x40) == 0)) {
          *param_5 = 1;
          break;
        }
        *param_5 = *param_5 + 1;
        puVar6 = puVar5;
      }
      iVar2 = -0x7f8a4ab0;
      if ((*(uint *)(iVar1 + 0xc) & 0x200000) == 0) {
        iVar2 = iVar1 + 0x34;
      }
      iVar1 = iVar2;
      iVar4 = *(int *)(iVar2 + 8);
    }
    if (*param_5 == 1) {
      local_3c[1] = puVar5;
      *local_3c = 0x21;
    }
    if (((uint)(param_3 != 0) & uVar7 >> 0x1f) != 0) {
      FUN_805f2cf0(param_3,s_____8075bae0);
    }
  }
  else {
    *param_5 = 1;
  }
  return 0;
}


/* 0x8016a05c */

undefined4
FUN_8016a05c(int param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  char cVar4;
  undefined4 uVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_98 [32];
  int local_78 [3];
  int *local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int local_4c;
  int local_44;
  undefined4 local_3c;
  int local_34;
  int local_2c;

  local_5c = 0;
  local_54 = 0;
  local_44 = 0;
  iVar7 = *(int *)(param_1 + 0x1218);
  iVar10 = 0;
  *param_3 = 0;
  *param_6 = 0;
  uVar9 = -(uint)(param_4 != 0) & 0x2f0;
  if ((param_2[5] != 0) &&
     (local_6c = param_3, local_64 = param_4, local_4c = iVar7, iVar1 = FUN_805e5490(param_2[5]),
     iVar1 != 0)) {
    if (param_2[1] == 0) {
      local_2c = local_4c * 0x48 + -0x48;
      local_3c = *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224);
      do {
        local_34 = *(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224);
        iVar5 = *(int *)(local_34 + 8);
        iVar1 = local_34;
        while (iVar5 != 0x23) {
          puVar8 = (undefined4 *)(local_34 + *(int *)(iVar1 + 0x30) * 0x34);
          if (local_5c == 0) {
LAB_8016a1d0:
            if ((((((puVar8[3] & 0x400000) == 0) ||
                  ((uint)*(ushort *)(param_1 + 2) <= (puVar8[3] & 0x400000) >> 0x16)) &&
                 (((int)puVar8[3] >> 0x18 == 0 ||
                  (cVar4 = FUN_8015b840((int)puVar8[3] >> 0x18,param_1), cVar4 != '\0')))) &&
                ((((iVar5 = FUN_80169c8c(param_1,puVar8,local_3c), iVar5 == 0 &&
                   (iVar5 = FUN_8016bfbc(*param_5,*param_5 + 0x68,puVar8[1]), iVar5 != 0)) &&
                  (iVar10 = FUN_8016c928(param_2[5],*puVar8,FUN_804055f8), -1 < iVar10)) &&
                 ((FUN_805f2cf0(auStack_98,&DAT_8075bae8,*puVar8), local_64 == 0 ||
                  (iVar5 = FUN_8016c928(auStack_98,local_64,FUN_804055f8), iVar5 < 1)))))) &&
               ((iVar7 != local_4c ||
                (((*(uint *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1220) & 4) == 0
                 || ((puVar8[3] & 0x100000) != 0)))))) {
              if ((puVar8[3] & 0x10000) == 0) {
                *param_6 = *param_6 + 1;
              }
              else {
                local_54 = local_54 + 1;
              }
              if ((*param_6 == 0) || ((puVar8[3] & 0x10000) == 0)) {
                param_2[1] = puVar8;
                *param_2 = 0x21;
              }
              local_44 = iVar7;
              if ((puVar8[3] & 0x10000) == 0) {
                iVar5 = FUN_805e5490(*(undefined4 *)param_2[1]);
                if (iVar5 < (int)uVar9) {
                  FUN_805f2cf0(param_4,s__s__n_8075baf0,*(undefined4 *)param_2[1],local_78);
                  param_4 = param_4 + local_78[0];
                  uVar9 = uVar9 - local_78[0];
                }
                else {
                  uVar9 = 0xffffffff;
                }
                if ((iVar10 == 0) && ((*(uint *)(param_1 + 0x1874) & 0x40) == 0)) {
                  *param_6 = 1;
                  break;
                }
              }
            }
          }
          else {
            if (iVar7 < (int)((*(uint *)(param_1 + 0x1874) & 8) + 3)) {
              uVar2 = puVar8[3] & 0x80;
            }
            else {
              uVar2 = puVar8[3] & 0x100;
            }
            if (uVar2 != 0) goto LAB_8016a1d0;
          }
          iVar6 = -0x7f8a4ab0;
          if ((*(uint *)(iVar1 + 0xc) & 0x200000) == 0) {
            iVar6 = iVar1 + 0x34;
          }
          iVar1 = iVar6;
          iVar5 = *(int *)(iVar6 + 8);
        }
        if (((*param_6 == 1) && (iVar10 == 0)) && ((*(uint *)(param_1 + 0x1874) & 0x40) == 0))
        goto LAB_8016a498;
        if (local_5c != 0) {
          local_5c = 0;
          FUN_8016be30(param_1,param_5);
        }
        iVar7 = iVar7 + -1;
        local_2c = local_2c + -0x48;
        if (iVar7 == 0) goto LAB_8016a498;
        local_5c = 1;
        FUN_8016bd18(param_1,*(undefined4 *)(param_1 + local_2c + 0x1224),param_5,0);
      } while( true );
    }
    *param_6 = 1;
  }
  goto LAB_8016a614;
LAB_8016a498:
  if (((*param_6 != 1) || (iVar10 != 0)) || ((*(uint *)(param_1 + 0x1874) & 0x40) != 0)) {
    iVar10 = local_4c;
    do {
      iVar10 = iVar10 + -1;
      iVar7 = FUN_8016b604(param_1,param_2,*(undefined4 *)(param_1 + iVar10 * 0x48 + 0x1224));
      if (-1 < iVar7) {
        *param_6 = *param_6 + 1;
        iVar10 = FUN_805e5490(*(undefined4 *)param_2[1]);
        if (iVar10 < (int)uVar9) {
          FUN_805f2cf0(param_4,s__s__n_8075baf8,*(undefined4 *)param_2[1],local_78);
          param_4 = param_4 + local_78[0];
          uVar9 = uVar9 - local_78[0];
        }
        else {
          uVar9 = 0xffffffff;
        }
        if ((iVar7 == 0) && ((*(uint *)(param_1 + 0x1874) & 0x40) == 0)) {
          *param_6 = 1;
        }
        local_44 = local_4c;
        break;
      }
    } while (0 < iVar10);
  }
  if ((int)uVar9 < 0) {
    FUN_805f2cf0(param_4,s_____8075bb00);
  }
  if (*param_6 + local_54 == 1) {
    *local_6c = local_4c - local_44;
    if ((local_5c == 0) && (*local_6c != 0)) {
      FUN_8016bd18(param_1,*(undefined4 *)(param_1 + (local_44 + -1) * 0x48 + 0x1224),param_5,0);
    }
  }
  else {
    *local_6c = 0;
  }
LAB_8016a614:
  if ((*param_6 != 0) || (uVar3 = 0, local_54 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8016a668 */

int FUN_8016a668(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                undefined4 param_6)

{
  int iVar1;
  char cVar3;
  int iVar2;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224);
  iVar4 = *(int *)(iVar5 + 8);
  iVar1 = iVar5;
  do {
    if (iVar4 == 0x23) {
      return 0;
    }
    iVar4 = iVar5 + *(int *)(iVar1 + 0x30) * 0x34;
    if (((((((*(uint *)(iVar4 + 0xc) & 2) == 0) && (*(int *)(iVar4 + 0x1c) != 0)) &&
          ((*(uint *)(iVar4 + 0xc) & 0x1000) == 0)) &&
         (((*(uint *)(iVar4 + 0xc) & 0x400000) == 0 ||
          ((uint)*(ushort *)(param_1 + 2) <= (*(uint *)(iVar4 + 0xc) & 0x400000) >> 0x16)))) &&
        ((*(int *)(iVar4 + 0xc) >> 0x18 == 0 ||
         (cVar3 = FUN_8015b840(*(int *)(iVar4 + 0xc) >> 0x18,param_1), cVar3 != '\0')))) &&
       ((param_4 == 0 ||
        (iVar2 = FUN_8016bfbc(param_4,param_4 + 0x68,*(undefined4 *)(iVar4 + 4)), iVar2 != 0)))) {
      iVar4 = FUN_8016aa58(param_1,iVar4,param_2,param_6,param_3,param_5);
      if (iVar4 != 0) {
        return iVar4;
      }
      if (*param_5 != 0) {
        return 0;
      }
    }
    iVar2 = -0x7f8a4ab0;
    if ((*(uint *)(iVar1 + 0xc) & 0x200000) == 0) {
      iVar2 = iVar1 + 0x34;
    }
    iVar4 = *(int *)(iVar2 + 8);
    iVar1 = iVar2;
  } while( true );
}


/* 0x8016a838 */

/* WARNING: Removing unreachable block (ram,0x8016aa24) */

int FUN_8016a838(int param_1,int *param_2,undefined4 param_3,int param_4,int *param_5)

{
  char cVar2;
  int iVar1;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (*(int *)(*param_2 + 4) == 0) {
    uVar6 = 1;
    do {
      iVar4 = *(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224);
      iVar5 = iVar4;
      if (iVar4 == 0) {
        return 0;
      }
      while (*(int *)(iVar5 + 8) != 0x23) {
        iVar3 = iVar4 + *(int *)(iVar5 + 0x30) * 0x34;
        if ((((((*(uint *)(iVar3 + 8) == uVar6) && ((*(uint *)(iVar3 + 0xc) & 2) == 0)) &&
              ((*(int *)(iVar3 + 0x1c) == 0 || ((*(uint *)(iVar3 + 0xc) & 0x1000) != 0)))) &&
             (((*(uint *)(iVar3 + 0xc) & 0x400000) == 0 ||
              ((uint)*(ushort *)(param_1 + 2) <= (*(uint *)(iVar3 + 0xc) & 0x400000) >> 0x16)))) &&
            ((*(int *)(iVar3 + 0xc) >> 0x18 == 0 ||
             (cVar2 = FUN_8015b840(*(int *)(iVar3 + 0xc) >> 0x18,param_1), cVar2 != '\0')))) &&
           ((param_4 == 0 ||
            (iVar1 = FUN_8016bfbc(param_4,param_4 + 0x68,*(undefined4 *)(iVar3 + 4)), iVar1 != 0))))
        {
          iVar3 = FUN_80168590(param_1,param_2,param_5,iVar3,param_3);
          if (iVar3 != 0) {
            return iVar3;
          }
          if (*param_5 != 0) break;
        }
        iVar3 = -0x7f8a4ab0;
        if ((*(uint *)(iVar5 + 0xc) & 0x200000) == 0) {
          iVar3 = iVar5 + 0x34;
        }
        iVar5 = iVar3;
      }
      if (*param_5 != 0) {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x21);
  }
  else {
    *param_5 = 1;
  }
  return 0;
}


/* 0x8016aa58 */

undefined4 FUN_8016aa58(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int *piVar5;

  iVar4 = 0;
  if (param_3 != (int *)0x0) {
    iVar4 = param_3[5];
  }
  piVar5 = (int *)0x0;
  if (iVar4 == 0) {
    if (param_5 == 0) {
      return 0x6b9;
    }
    FUN_8016c9c8(param_1,param_5,param_2,0);
    return 0;
  }
  iVar2 = (*(int **)(param_2 + 0x1c))[1];
  piVar1 = *(int **)(param_2 + 0x1c);
  do {
    if ((iVar2 == 0) || (*piVar1 == 0x7fffffff)) goto LAB_8016ab40;
    pcVar3 = FUN_804055f8;
    if ((*(uint *)(param_2 + 0xc) & 0x4000) != 0) {
      pcVar3 = FUN_805e5520;
    }
    iVar2 = FUN_8016c928(iVar4,piVar1[1],pcVar3);
    if (-1 < iVar2) {
      piVar5 = piVar1;
      if ((iVar2 == 0) && ((*(uint *)(param_1 + 0x1874) & 0x40) == 0)) {
        *param_6 = 1;
LAB_8016ab40:
        if (*param_6 == 1) {
          *param_3 = param_4;
          param_3[1] = param_2;
          if (param_4 == 0x1f) {
            param_3[5] = piVar5[1];
            return 0;
          }
          param_3[2] = *piVar5;
          return 0;
        }
        if (param_5 == 0) {
          return 0x6b9;
        }
        FUN_805f2cf0(param_5,&DAT_8075bb08,param_5);
        param_5 = param_5 + 1;
        FUN_8016c9c8(param_1,param_5,param_2,iVar4);
        FUN_805f2cf0(param_5,&DAT_8075bb0c,param_5);
        return 0;
      }
      *param_6 = *param_6 + 1;
    }
    iVar2 = piVar1[3];
    piVar1 = piVar1 + 2;
  } while( true );
}


/* 0x8016ac34 */

undefined4
FUN_8016ac34(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_28;
  undefined1 auStack_24 [4];

  iVar1 = 0;
  if (param_3 != (undefined4 *)0x0) {
    iVar1 = param_3[5];
  }
  if (iVar1 == 0) {
    if (param_5 == 0) {
      uVar2 = 0x6b9;
    }
    else {
      FUN_8016c9c8(param_1,param_5,param_2,0);
      uVar2 = 0;
    }
  }
  else {
    iVar3 = **(int **)(param_2 + 0x1c);
    iVar4 = (*(int **)(param_2 + 0x1c))[2];
    iVar1 = FUN_805f3c44(param_3[5],&DAT_8075bb10,&local_28,auStack_24);
    uVar2 = 0;
    if (iVar1 == 1) {
      uVar2 = 0;
      if ((iVar3 <= local_28) && (uVar2 = 0, local_28 <= iVar4)) {
        *param_3 = *(undefined4 *)(param_2 + 8);
        param_3[2] = local_28;
        param_3[1] = param_2;
        *param_6 = 1;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x8016ad28 */

int FUN_8016ad28(undefined4 param_1,int *param_2,undefined1 *param_3,undefined4 param_4,int *param_5
                )

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_28 [2];

  local_28[0] = (undefined4 *)*param_2;
  *param_5 = 0;
  if ((local_28[0][5] == 0) || (iVar1 = FUN_805e5490(local_28[0][5]), iVar1 == 0)) {
    iVar1 = 0x6b9;
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_80169d84(param_1,local_28[0],param_3,param_4,param_5);
    if ((((iVar1 == 0) && (*param_5 == 0)) &&
        (iVar1 = FUN_8016a668(param_1,local_28[0],param_3,param_4,param_5,0x1c), iVar1 == 0)) &&
       (*param_5 == 0)) {
      iVar1 = FUN_8016a838(param_1,local_28,param_3,param_4,param_5);
      *(undefined4 **)(*(int *)(*param_2 + 0x20) + 0x1c) = local_28[0];
      if (iVar1 == 0) {
        local_28[0][8] = *(undefined4 *)(*param_2 + 0x20);
      }
      *param_2 = (int)local_28[0];
    }
    iVar2 = FUN_8016b744(param_1,local_28[0]);
    if (-1 < iVar2) {
      if ((iVar2 == 0) || (*param_5 == 0)) {
        iVar1 = 0x6bf;
        local_28[0][1] = &PTR_DAT_8075b770;
        *local_28[0] = 0x21;
        *param_5 = 1;
      }
      else {
        iVar1 = 0x6b7;
        *param_5 = *param_5 + 1;
      }
      if (param_3 != (undefined1 *)0x0) {
        iVar2 = FUN_805e5490(param_3);
        iVar3 = FUN_805e5490(PTR_DAT_8075b770);
        if ((uint)(iVar2 + iVar3) < 0x300) {
          FUN_805f2cf0(param_3 + iVar2,&DAT_8075bb18,PTR_DAT_8075b770);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8016af20 */

int FUN_8016af20(int param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_20 [2];

  local_20[0] = *(undefined4 **)(param_2 + 0x1c);
  *param_4 = 0;
  if ((local_20[0][5] == 0) || (iVar1 = FUN_805e5490(local_20[0][5]), iVar1 == 0)) {
    iVar1 = 0x6b8;
  }
  else {
    iVar1 = FUN_80168590(param_1,local_20,param_4,param_5,param_3);
    *(undefined4 **)(param_2 + 0x1c) = local_20[0];
    if ((iVar1 == 0) && (local_20[0][8] = param_2, *param_4 == 0)) {
      iVar1 = 0x6b9;
    }
    if ((*(int *)(*(int *)(param_2 + 4) + 4) != 0x3a) &&
       (iVar2 = FUN_8016b744(param_1,local_20[0]), -1 < iVar2)) {
      if ((iVar2 == 0) || (*param_4 == 0)) {
        iVar1 = 0x6bf;
        local_20[0][1] = &PTR_DAT_8075b770;
        *local_20[0] = 0x21;
        *param_4 = 1;
      }
      else if ((*(uint *)(param_1 + 0x1874) & 0x40) != 0) {
        *param_4 = *param_4 + 1;
      }
      if (param_3 != 0) {
        iVar2 = FUN_805e5490(param_3);
        iVar3 = FUN_805e5490(PTR_DAT_8075b770);
        if ((uint)(iVar2 + iVar3) < 0x300) {
          FUN_805f2cf0(param_3 + iVar2,&DAT_8075bb20,PTR_DAT_8075b770);
        }
      }
    }
    if (1 < *param_4) {
      iVar1 = 0x6b7;
    }
  }
  return iVar1;
}


/* 0x8016b0c0 */

int FUN_8016b0c0(int param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;

  bVar4 = false;
  iVar9 = *(int *)(param_1 + 0x1218);
  bVar1 = false;
  iVar8 = 0;
  if ((param_2[6] & 2U) != 0) {
    piVar3 = (int *)0x0;
    param_2[6] = param_2[6] & 0xfffffffd;
    for (piVar5 = param_2; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[7]) {
      if ((*(uint *)(piVar5[1] + 0xc) & 0x80020) != 0) {
        if ((piVar3 != (int *)0x0) && ((*(uint *)(piVar3[1] + 0xc) & 0x80) == 0)) {
          piVar3[6] = piVar3[6] | 2;
          if (((*(uint *)(piVar3[1] + 0xc) & 2) != 0) && ((*(uint *)(piVar3[1] + 0xc) & 4) != 0)) {
            *(uint *)(piVar3[7] + 0x18) = *(uint *)(piVar3[7] + 0x18) | 2;
          }
        }
        piVar3 = piVar5;
        if (((*(uint *)(piVar5[1] + 0xc) & 2) != 0) && ((*(uint *)(piVar5[1] + 0xc) & 4) != 0)) {
          piVar5 = (int *)piVar5[7];
        }
      }
    }
    piVar3[6] = piVar3[6] | 2;
    if (((*(uint *)(piVar3[1] + 0xc) & 2) != 0) && ((*(uint *)(piVar3[1] + 0xc) & 4) != 0)) {
      *(uint *)(piVar3[7] + 0x18) = *(uint *)(piVar3[7] + 0x18) | 2;
    }
  }
  for (piVar3 = param_2; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[7]) {
    if (*(int *)(piVar3[1] + 0x18) != 0) {
      if (piVar3 != (int *)0x0) {
        goto LAB_8016b25c;
      }
      break;
    }
  }
  goto LAB_8016b3e0;
  while( true ) {
    if (piVar5 != (int *)0x0 && iVar6 != 0) {
      *(int *)(*(int *)(iVar6 + 0x20) + 0x1c) = iVar6;
    }
    piVar3 = piVar5;
    if (piVar5 == (int *)0x0) break;
LAB_8016b25c:
    piVar5 = (int *)piVar3[7];
    iVar6 = 0;
    if (piVar5 != (int *)0x0) {
      do {
        if ((*(int *)(piVar5[1] + 0x18) != 0) &&
           (*(int *)(piVar5[1] + 0x18) != *(int *)(piVar3[1] + 0x18))) break;
        piVar5 = (int *)piVar5[7];
      } while (piVar5 != (int *)0x0);
      if (piVar5 != (int *)0x0) {
        piVar7 = (int *)piVar5[8];
        iVar8 = *(int *)(piVar7[1] + 4);
        while ((iVar8 == 2 && (piVar3 != piVar7))) {
          piVar7 = (int *)piVar7[8];
          iVar8 = *(int *)(piVar7[1] + 4);
        }
        iVar6 = piVar7[7];
        if (iVar6 != 0) {
          *(undefined4 *)(*(int *)(iVar6 + 0x20) + 0x1c) = 0;
        }
      }
    }
    FUN_805e52d0(param_1 + 0x187c,s_Message_code__d_8069eaa8);
    iVar8 = (**(code **)(piVar3[1] + 0x18))(param_1,piVar3,*(undefined4 *)(param_1 + 0x1860));
    bVar1 = iVar8 == 1;
    if (bVar1) {
      iVar8 = 0;
    }
    if (*(int *)(param_1 + 0x1860) == 0) {
      if ((iVar8 == 3) && (*(int *)(piVar3[1] + 0x10) != 0)) {
        FUN_8016d1c4(param_1,*(undefined4 *)(piVar3[1] + 0x10));
      }
      else {
        iVar2 = thunk_FUN_805e5124(param_1 + 0x187c,s_Message_code__d_8069eaa8);
        if (iVar2 != 0) {
          FUN_805f2918(&DAT_8075bb28,param_1 + 0x187c);
        }
      }
    }
    else if (iVar8 == 3) {
      FUN_8016ebf0(param_1,0x557,0);
    }
    bVar4 = true;
    if (iVar8 != 0) break;
  }
  if (piVar3 != (int *)0x0) goto LAB_8016b400;
LAB_8016b3e0:
  iVar6 = param_2[7];
  piVar3 = param_2;
  while (iVar6 != 0) {
    piVar3 = (int *)piVar3[7];
    iVar6 = piVar3[7];
  }
LAB_8016b400:
  if (bVar4) {
    if (iVar9 < *(int *)(param_1 + 0x1218)) {
      while (((piVar3 != (int *)0x0 && (*piVar3 != 0x21)) && ((*(uint *)(piVar3[1] + 0xc) & 4) != 0)
             )) {
        piVar3 = (int *)piVar3[8];
      }
      if ((((iVar8 == 0) && ((*(uint *)(piVar3[1] + 0xc) & 0x100) != 0)) && ((piVar3[6] & 2U) == 0))
         || (iVar6 = 0, bVar1)) {
        FUN_8016bac4(param_1,param_3,iVar9);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1218);
        do {
          iVar2 = iVar2 + -1;
          iVar6 = iVar6 + *(int *)(param_1 + iVar2 * 0x48 + 0x122c);
        } while (iVar9 < iVar2);
        *(int *)(param_1 + 0x1218) = iVar9;
        *(int *)(param_1 + 0x121c) = *(int *)(param_1 + 0x121c) - iVar6;
      }
    }
  }
  else {
    for (; iVar8 = 0, piVar3 != (int *)0x0; piVar3 = (int *)piVar3[8]) {
      if (*(int *)(piVar3[1] + 0x10) != 0) {
        FUN_8016d1c4(param_1,*(undefined4 *)(piVar3[1] + 0x10));
        return 0;
      }
    }
  }
  return iVar8;
}


/* 0x8016b54c */

undefined4 FUN_8016b54c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if ((param_1 == 2) && (uVar1 = 0, *(int *)(param_2 + 8) != 0x23)) {
      do {
        iVar2 = FUN_8016c080(param_2,0x20);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = -0x7f8a4ab0;
        if ((*(uint *)(param_2 + 0xc) & 0x200000) == 0) {
          iVar2 = param_2 + 0x34;
        }
        param_2 = iVar2;
      } while (*(int *)(iVar2 + 8) != 0x23);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8016b604 */

int FUN_8016b604(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined **ppuVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  int iVar5;

  iVar5 = -1;
  ppuVar1 = &PTR_DAT_8075b770;
  puVar3 = DAT_8075b778;
  do {
    if (puVar3 == (undefined *)0x23) {
      return iVar5;
    }
    iVar5 = FUN_8016c928(param_2[5],*ppuVar1,FUN_804055f8);
    if (-1 < iVar5) {
      if ((param_3 == 0) || (iVar2 = FUN_8016b54c(ppuVar1[1],param_3), iVar2 != 0)) {
        param_2[1] = ppuVar1;
        *param_2 = 0x21;
        return iVar5;
      }
      iVar5 = -1;
    }
    ppuVar4 = (undefined **)0x8075b550;
    if (((uint)ppuVar1[3] & 0x200000) == 0) {
      ppuVar4 = ppuVar1 + 0xd;
    }
    puVar3 = ppuVar4[2];
    ppuVar1 = ppuVar4;
  } while( true );
}


/* 0x8016b6f4 */

undefined4 FUN_8016b6f4(int param_1,uint *param_2)

{
  undefined4 uVar1;

  uVar1 = 0x6bf;
  if (((*(int *)(*(int *)(param_1 + 4) + 4) != 1) && (uVar1 = 0x6b9, *param_2 == 0)) &&
     (uVar1 = 0x6b8, *(int *)(param_1 + 0x1c) != 0)) {
    uVar1 = 0;
    *param_2 = *param_2 | 1 << (*(int *)(*(int *)(param_1 + 4) + 4) - 1U & 0x1f);
  }
  return uVar1;
}


/* 0x8016b744 */

undefined4 FUN_8016b744(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if ((param_2[5] != 0) && (uVar1 = 0xffffffff, *param_2 == 0x1f)) {
    uVar1 = FUN_8016c928(param_2[5],PTR_DAT_8075b770,FUN_804055f8);
  }
  return uVar1;
}


/* 0x8016b798 */

undefined4 FUN_8016b798(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  if ((*(int *)(param_1 + 0x1218) < 0x14) &&
     ((param_4 == (undefined4 *)0x0 || (*(int *)(param_1 + 0x121c) < 0x28 - param_5)))) {
    if (param_2 == 0) {
      FUN_8016ec44(param_1,0x62d,&DAT_8075bb2c);
      uVar1 = 2;
    }
    else {
      puVar4 = (undefined4 *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1220);
      puVar4[1] = param_2;
      *puVar4 = 0;
      puVar4[3] = param_5;
      puVar4[2] = *(undefined4 *)(param_1 + 0x121c);
      *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + 1;
      iVar2 = param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48;
      *(uint *)(iVar2 + 0x1220) = *(uint *)(iVar2 + 0x1220) | 2;
      if (param_3 == 0) {
        *(undefined1 *)(puVar4 + 4) = 0;
      }
      else {
        FUN_805e5570(puVar4 + 4,param_3,0x37);
        *(undefined1 *)((int)puVar4 + 0x47) = 0;
      }
      iVar2 = 0;
      uVar1 = 0;
      if (0 < param_5) {
        do {
          iVar3 = *(int *)(param_1 + 0x121c);
          iVar2 = iVar2 + 1;
          *(int *)(param_1 + 0x121c) = iVar3 + 1;
          uVar1 = *param_4;
          param_4 = param_4 + 1;
          *(undefined4 *)(iVar3 * 4 + param_1 + 0x17c0) = uVar1;
          uVar1 = 0;
        } while (iVar2 < param_5);
      }
    }
  }
  else {
    uVar1 = 0x611;
  }
  return uVar1;
}


/* 0x8016b8f4 */

undefined8 FUN_8016b8f4(int param_1)

{
  *(int *)(param_1 + 0x121c) =
       *(int *)(param_1 + 0x121c) - *(int *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x11e4);
  *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + -1;
  return CONCAT44(*(undefined4 *)(param_1 + 0x1218),
                  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1224));
}


/* 0x8016b94c */

undefined4 FUN_8016b94c(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x11d8;
  uVar2 = 5;
  if (param_1 + 0x1220U <= uVar3) {
    do {
      if (*(int *)(uVar3 + 4) == param_2) break;
      uVar3 = uVar3 - 0x48;
    } while (param_1 + 0x1220U <= uVar3);
    uVar2 = 5;
    if (((param_1 + 0x1220U <= uVar3) && (uVar2 = 0, param_3 != (undefined4 *)0x0)) &&
       (uVar2 = 5, *(int *)(uVar3 + 0xc) == param_4)) {
      if (0 < param_4) {
        param_1 = *(int *)(uVar3 + 8) * 4 + param_1;
        do {
          puVar1 = (undefined4 *)(param_1 + 0x17c0);
          param_1 = param_1 + 4;
          param_4 = param_4 + -1;
          *param_3 = *puVar1;
          param_3 = param_3 + 1;
        } while (0 < param_4);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8016b9e4 */

undefined4 FUN_8016b9e4(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 1;
  iVar4 = param_1;
  if (1 < *(int *)(param_1 + 0x1218)) {
    do {
      if (*(int *)(iVar4 + 0x126c) == param_2) break;
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x48;
    } while (iVar5 < *(int *)(param_1 + 0x1218));
  }
  bVar2 = true;
  if (iVar5 < *(int *)(param_1 + 0x1218)) {
    iVar4 = param_1 + iVar5 * 0x48 + 0x1220;
    if (param_3 != (int *)0x0) {
      if (*(int *)(iVar4 + 0xc) != param_4) {
        return 5;
      }
      if (0 < param_4) {
        iVar4 = *(int *)(iVar4 + 8) * 4 + param_1;
        do {
          iVar3 = *param_3;
          piVar1 = (int *)(iVar4 + 0x17c0);
          iVar4 = iVar4 + 4;
          param_3 = param_3 + 1;
          param_4 = param_4 + -1;
          bVar2 = (bool)(bVar2 & iVar3 == *piVar1);
        } while (0 < param_4);
      }
    }
    if (bVar2) {
      *(int *)(param_1 + 0x1218) = iVar5 + 1;
      FUN_8016b8f4();
      return 0;
    }
  }
  return 5;
}


/* 0x8016bac4 */

void FUN_8016bac4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((param_2 != 0) &&
     ((iVar4 = param_3 - param_2,
      *(undefined ***)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224) !=
      &PTR_s_auto_tftp_807733d0 ||
      (*(int *)(param_1 + (*(int *)(param_1 + 0x1218) + -2) * 0x48 + 0x1224) != DAT_8075b6c8)))) {
    iVar5 = 0;
    if (iVar4 < param_3) {
      iVar2 = iVar4 * 0x48 + param_1;
      do {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + *(int *)(iVar2 + 0x122c);
        iVar2 = iVar2 + 0x48;
      } while (iVar4 < param_3);
    }
    iVar2 = 0;
    if (iVar4 < *(int *)(param_1 + 0x1218)) {
      iVar3 = iVar4 * 0x48 + param_1;
      do {
        piVar1 = (int *)(iVar3 + 0x122c);
        iVar3 = iVar3 + 0x48;
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + *piVar1;
      } while (iVar4 < *(int *)(param_1 + 0x1218));
    }
    iVar3 = param_3 - param_2;
    FUN_805e4eb0(param_1 + iVar3 * 0x48 + 0x1220,param_1 + param_3 * 0x48 + 0x1220,
                 (*(int *)(param_1 + 0x1218) - param_3) * 0x48);
    iVar4 = param_1 + iVar3 * 0x48;
    *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) - param_2;
    FUN_805e4eb0(param_1 + (*(int *)(iVar4 + 0x1228) - iVar5) * 4 + 0x17c0,
                 param_1 + *(int *)(iVar4 + 0x1228) * 4 + 0x17c0,iVar2 << 2);
    *(int *)(param_1 + 0x121c) = *(int *)(param_1 + 0x121c) - iVar5;
    if (iVar3 < *(int *)(param_1 + 0x1218)) {
      do {
        *(int *)(iVar4 + 0x1228) = *(int *)(iVar4 + 0x1228) - iVar5;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x48;
      } while (iVar3 < *(int *)(param_1 + 0x1218));
    }
  }
  return;
}


/* 0x8016bc98 */

int FUN_8016bc98(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8016bd18(param_1,*(undefined4 *)(param_2 + 0x14),param_3,0);
  if ((iVar1 == 0) && ((*(uint *)(param_2 + 0xc) & 0x80) != 0)) {
    param_1 = param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48;
    *(uint *)(param_1 + 0x1220) = *(uint *)(param_1 + 0x1220) | 2;
  }
  return iVar1;
}


/* 0x8016bd18 */

undefined4 FUN_8016bd18(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_3;
  if ((param_3 != (int *)0x0) && (iVar2 = FUN_8016c2d8(iVar2,param_2,0), iVar2 == 0)) {
    return 0x6ba;
  }
  if (param_2 == 0) {
    *(undefined **)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1224) = &DAT_8075bb34;
  }
  else {
    *(int *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1224) = param_2;
  }
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1220) = 0;
  *(undefined1 *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x1230) = 0;
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0x1218) * 0x48 + 0x122c) = 0;
  iVar1 = *(int *)(param_1 + 0x1218);
  *(int *)(param_1 + 0x1218) = iVar1 + 1;
  *(undefined4 *)(param_1 + iVar1 * 0x48 + 0x1228) = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return 0;
}


/* 0x8016be30 */

undefined4 FUN_8016be30(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = (int *)*param_2;
  if ((piVar3 != (int *)0x0) && (iVar1 = FUN_8016c050(piVar3 + 3), iVar1 != 0)) {
    return 0x6b8;
  }
  uVar2 = 0x6b9;
  if (1 < *(int *)(param_1 + 0x1218)) {
    *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + -1;
    if (piVar3 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *piVar3;
    }
    if ((iVar1 == 0) &&
       (iVar1 = FUN_8016c2d8(0,*(undefined4 *)
                                (param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224),0),
       iVar1 == 0)) {
      return 0x6ba;
    }
    if (*param_2 != 0) {
      FUN_805f84f8(*param_2);
    }
    *param_2 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8016bf10 */

void FUN_8016bf10(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  param_3 = param_3 - *(int *)(param_1 + 4);
  uVar2 = param_3 - 1;
  if (uVar2 < 0x2e0) {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = param_3 + 0x1e;
    }
    puVar3 = (uint *)(((int)uVar1 >> 5) * 4 + param_2);
    *puVar3 = *puVar3 | 1 << (uVar2 & 0x1f);
  }
  return;
}


/* 0x8016bf64 */

void FUN_8016bf64(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  param_3 = param_3 - *(int *)(param_1 + 4);
  uVar2 = param_3 - 1;
  if (uVar2 < 0x2e0) {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = param_3 + 0x1e;
    }
    puVar3 = (uint *)(((int)uVar1 >> 5) * 4 + param_2);
    *puVar3 = *puVar3 & ~(1 << (uVar2 & 0x1f));
  }
  return;
}


/* 0x8016bfbc */

uint FUN_8016bfbc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  param_3 = param_3 - *(int *)(param_1 + 4);
  uVar2 = param_3 - 1;
  if (uVar2 < 0x2e0) {
    uVar1 = uVar2;
    if ((int)uVar2 < 0) {
      uVar1 = param_3 + 0x1e;
    }
    uVar2 = *(uint *)(((int)uVar1 >> 5) * 4 + param_2) & 1 << (uVar2 & 0x1f);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8016c050 */

undefined4 FUN_8016c050(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 1;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 0x17);
  return 0;
}


/* 0x8016c080 */

undefined4 FUN_8016c080(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  uVar1 = 1;
  if (((*(uint *)(param_1 + 0xc) & param_2) == 0) &&
     ((((param_2 & 0x20) == 0 || (uVar1 = 1, (*(uint *)(param_1 + 0xc) & 0x80000) == 0)) &&
      (uVar1 = 0, *(int *)(param_1 + 0x14) != 0)))) {
    uVar1 = 0;
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) != 0x23) {
      iVar3 = *(int *)(param_1 + 0x14);
      do {
        iVar2 = FUN_8016c080(iVar3,param_2);
        if (iVar2 != 0) {
          return 1;
        }
        iVar2 = -0x7f8a4ab0;
        if ((*(uint *)(iVar3 + 0xc) & 0x200000) == 0) {
          iVar2 = iVar3 + 0x34;
        }
        iVar3 = iVar2;
      } while (*(int *)(iVar2 + 8) != 0x23);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8016c158 */

void FUN_8016c158(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;

  if (*(int *)(param_4 + 8) != 0x23) {
    do {
      iVar1 = FUN_8016c080(param_4,param_3);
      if (iVar1 == 0) {
        FUN_8016bf64(param_1,param_1 + 0x68,*(undefined4 *)(param_4 + 4));
        FUN_8016bf64(param_1,param_1 + 0xc,*(undefined4 *)(param_4 + 4));
      }
      iVar1 = -0x7f8a4ab0;
      if ((*(uint *)(param_4 + 0xc) & 0x200000) == 0) {
        iVar1 = param_4 + 0x34;
      }
      param_4 = iVar1;
    } while (*(int *)(iVar1 + 8) != 0x23);
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | param_3;
  return;
}


/* 0x8016c220 */

void FUN_8016c220(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_4 + 8);
  while (iVar1 != 0x23) {
    if ((*(uint *)(param_4 + 0xc) & param_3) != 0) {
      FUN_8016bf64(param_1,param_1 + 0x68,*(undefined4 *)(param_4 + 4));
      FUN_8016bf64(param_1,param_1 + 0xc,*(undefined4 *)(param_4 + 4));
    }
    iVar2 = -0x7f8a4ab0;
    if ((*(uint *)(param_4 + 0xc) & 0x200000) == 0) {
      iVar2 = param_4 + 0x34;
    }
    param_4 = iVar2;
    iVar1 = *(int *)(iVar2 + 8);
  }
  return;
}


/* 0x8016c2d8 */

int * FUN_8016c2d8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0x7fffffff;
  if ((param_3 == 0) && (param_1 != 0)) {
    param_3 = *(uint *)(param_1 + 8);
  }
  piVar2 = (int *)FUN_805f84d4(0xc4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_80604a5c(piVar2,0xc4);
    iVar3 = 0;
    *piVar2 = param_1;
    piVar2[1] = 0x7fffffff;
    if (param_1 != 0) {
      iVar3 = *(int *)(param_1 + 8);
    }
    piVar2[2] = iVar3;
    if (param_2 != 0) {
      iVar4 = *(int *)(param_2 + 8);
      iVar3 = param_2;
      while (iVar4 != 0x23) {
        if (*(int *)(iVar3 + 4) < iVar6) {
          iVar6 = *(int *)(iVar3 + 4);
        }
        iVar5 = -0x7f8a4ab0;
        if ((*(uint *)(iVar3 + 0xc) & 0x200000) == 0) {
          iVar5 = iVar3 + 0x34;
        }
        iVar3 = iVar5;
        iVar4 = *(int *)(iVar5 + 8);
      }
      piVar2[1] = iVar6 + -1;
      while (*(int *)(param_2 + 8) != 0x23) {
        bVar1 = false;
        if (((param_3 == 0) || ((*(uint *)(param_2 + 0xc) & 1) == 0)) ||
           (iVar6 = FUN_8016c080(param_2,param_3), iVar6 != 0)) {
          bVar1 = true;
        }
        if (((bVar1) && (((param_3 & 0x20) != 0 || ((*(uint *)(param_2 + 0xc) & 0x80000) == 0)))) &&
           (FUN_8016bf10(piVar2,piVar2 + 0x1a,*(undefined4 *)(param_2 + 4)),
           (*(uint *)(param_2 + 0xc) & 1) == 0)) {
          FUN_8016bf10(piVar2,piVar2 + 3,*(undefined4 *)(param_2 + 4));
        }
        iVar6 = -0x7f8a4ab0;
        if ((*(uint *)(param_2 + 0xc) & 0x200000) == 0) {
          iVar6 = param_2 + 0x34;
        }
        param_2 = iVar6;
      }
    }
  }
  return piVar2;
}


/* 0x8016c49c */

void FUN_8016c49c(int param_1,int param_2,int param_3)

{
  FUN_8016bf64(param_3,param_3 + 0xc,*(undefined4 *)(param_2 + 4));
  if ((*(uint *)(param_2 + 0xc) & 0x10) == 0) {
    FUN_8016bf64(param_3,param_3 + 0x68,*(undefined4 *)(param_2 + 4));
  }
  if ((*(uint *)(param_2 + 0xc) & 0x80) == 0) {
    FUN_8016c220(param_3,0,0x80,
                 *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224));
  }
  if ((*(uint *)(param_2 + 0xc) & 0x200) != 0) {
    FUN_8016c220(param_3,0,0x200,
                 *(undefined4 *)(param_1 + (*(int *)(param_1 + 0x1218) + -1) * 0x48 + 0x1224));
  }
  return;
}


/* 0x8016c580 */

undefined4 FUN_8016c580(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_805f84d4((param_2 + 1) * 4);
  iVar3 = 0;
  if (0 < param_2) {
    puVar4 = puVar1;
    do {
      iVar3 = iVar3 + 1;
      *puVar4 = *(undefined4 *)(param_3 + 0x14);
      puVar4 = puVar4 + 1;
      param_3 = *(int *)(param_3 + 0x1c);
    } while (iVar3 < param_2);
  }
  puVar1[param_2] = 0;
  uVar2 = (**(code **)(param_4 + 0x18))(param_1,param_2,puVar1);
  FUN_805f84f8(puVar1);
  return uVar2;
}


/* 0x8016c63c */

void FUN_8016c63c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  piVar5 = (int *)&DAT_809921d0;
  iVar4 = 0;
  do {
    if ((((&DAT_809913a8)[iVar4] == '\0' || (&DAT_809913a8)[iVar4] == '\x04') &&
        (iVar3 = *piVar5, iVar3 != 0)) && (*(int *)(iVar3 + 0x1218) != 0)) {
      iVar1 = *(int *)(iVar3 + 0x1218);
      while (0 < iVar1) {
        iVar1 = iVar1 + -1;
        iVar2 = iVar3 + iVar1 * 0x48;
        if (*(int *)(iVar2 + 0x1224) == param_1) {
          *(undefined4 *)(iVar2 + 0x1224) = param_2;
        }
      }
    }
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 0x44;
  } while (iVar6 < 6);
  return;
}


/* 0x8016c6dc */

undefined4
FUN_8016c6dc(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  puVar2 = (undefined4 *)*param_1;
  if (puVar2[2] != 0x23) {
    iVar4 = 0x34;
    do {
      iVar1 = thunk_FUN_805e5124(*puVar2,param_4);
      if ((iVar1 == 0) && (iVar1 = thunk_FUN_805e5124(puVar2[4],param_6), iVar1 == 0)) {
        return 2;
      }
      puVar2 = (undefined4 *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x34;
    } while (puVar2[2] != 0x23);
  }
  if (*param_3 <= *param_2 + 1) {
    *param_3 = *param_3 + 10;
    iVar3 = FUN_805f7664(iVar3,*param_3 * 0x34);
    if (iVar3 == 0) {
      FUN_805f2918(s_Out_of_resources_8075bb68);
      *param_3 = *param_3 + -10;
      return 2;
    }
    if (*param_1 != iVar3) {
      FUN_8016c63c(*param_1,iVar3);
      *param_1 = iVar3;
    }
  }
  puVar2 = (undefined4 *)(*param_1 + *param_2 * 0x34);
  *puVar2 = param_4;
  puVar2[1] = *param_2 + 0x10;
  puVar2[2] = 0;
  puVar2[3] = 0x8b;
  puVar2[4] = param_6;
  puVar2[5] = 0;
  puVar2[6] = param_5;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = *param_2;
  FUN_805e5050(puVar2 + 0xd,0,0x34);
  puVar2[0xf] = 0x23;
  *param_2 = *param_2 + 1;
  return 0;
}


/* 0x8016c8d8 */

void FUN_8016c8d8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8075b6c8 != 0) {
    FUN_8016c6dc(&DAT_8075b6c8,&DAT_8075b6c0,&DAT_8075b6c4,param_1,param_2,param_3);
  }
  return;
}


/* 0x8016c928 */

int FUN_8016c928(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_805e5490();
  iVar2 = FUN_805e5490(param_2);
  iVar3 = -1;
  if (iVar1 <= iVar2) {
    iVar4 = (*param_3)(param_1,param_2,iVar1);
    iVar3 = -1;
    if (iVar4 == 0) {
      iVar3 = iVar2 - iVar1;
    }
  }
  return iVar3;
}


/* 0x8016c9b0 */

char * FUN_8016c9b0(int param_1)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = *(char **)(param_1 + 4);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


/* 0x8016c9c8 */

void FUN_8016c9c8(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  code *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 local_348;
  undefined1 auStack_347 [767];
  int local_48 [3];
  int local_3c;
  int local_34;
  undefined1 *local_2c;

  local_348 = DAT_8075bb7c;
  local_3c = param_4;
  FUN_805e5050(auStack_347,0,0x2ff);
  puVar9 = param_2;
  if (param_2 == (undefined1 *)0x0) {
    puVar9 = &local_348;
  }
  if ((*(uint *)(param_3 + 0xc) & 0x1000) != 0) {
    if ((param_2 != (undefined1 *)0x0 || param_1 == 0) ||
       (0x1f < (int)(0x4b - (uint)*(ushort *)(param_1 + 0x5a)))) {
      FUN_805f2cf0(puVar9,s_<_d__d_n_8075bb80,**(undefined4 **)(param_3 + 0x1c),
                   (*(undefined4 **)(param_3 + 0x1c))[2],local_48);
      puVar9 = puVar9 + local_48[0];
    }
    FUN_805f2cf0(puVar9,&DAT_8075bb8c,0x15 - local_48[0],&DAT_8075bb94);
LAB_8016cd04:
    if (param_2 == (undefined1 *)0x0) {
      puVar6 = &DAT_8075bbb8;
LAB_8016cd14:
      FUN_805f2918(puVar6,&local_348);
    }
    return;
  }
  iVar3 = (*(int **)(param_3 + 0x1c))[1];
  local_34 = 0;
  piVar2 = *(int **)(param_3 + 0x1c);
  local_2c = puVar9;
  do {
    if ((iVar3 == 0) || (*piVar2 == 0x7fffffff)) goto LAB_8016cd04;
    if (local_3c == 0) {
LAB_8016cb44:
      puVar10 = puVar9;
      if (local_34 != 0) {
        local_48[0] = FUN_805f2cf0(puVar9,&DAT_8075bb98);
        puVar10 = puVar9 + local_48[0];
      }
      local_34 = 1;
      if ((int)(0x300 - (uint)*(ushort *)(param_1 + 0x52)) < (int)puVar10 - (int)local_2c) {
        FUN_805f2cf0(puVar10,&DAT_8075bb9c);
        goto LAB_8016cd04;
      }
      FUN_805f2cf0(puVar10,s____s_n_8075bba0,0x15,piVar2[1],local_48);
      puVar9 = puVar10 + local_48[0];
      if ((*(uint *)(param_3 + 0xc) & 0x4000) == 0) {
        FUN_80405384(puVar10);
      }
      if ((*(uint *)(param_3 + 0xc) & 0x2000) != 0) {
        uVar1 = *(ushort *)(param_1 + 0x52);
        iVar11 = uVar1 - 0x17;
        iVar3 = FUN_8016c9b0(piVar2);
        *puVar9 = 0x20;
        puVar9 = puVar9 + 1;
        while( true ) {
          iVar4 = FUN_805e5490(iVar3);
          iVar8 = uVar1 - 0x18;
          if (iVar4 <= iVar11) break;
          pcVar5 = (char *)(iVar8 + iVar3);
          if (iVar8 < 0) {
LAB_8016cc4c:
            FUN_805e5570(puVar9,iVar3,iVar11);
            iVar8 = iVar11;
            iVar4 = iVar11;
          }
          else {
            do {
              if (*pcVar5 == ' ') break;
              iVar8 = iVar8 + -1;
              pcVar5 = pcVar5 + -1;
            } while (-1 < iVar8);
            if (iVar8 < 0) goto LAB_8016cc4c;
            FUN_805e5570(puVar9,iVar3,iVar8);
            iVar4 = iVar8 + 1;
          }
          iVar3 = iVar3 + iVar4;
          iVar4 = FUN_805f2cf0(puVar9 + iVar8,&DAT_8075bba8);
          puVar9 = puVar9 + iVar8 + iVar4;
          if ((int)(0x300 - (uint)*(ushort *)(param_1 + 0x52)) < (int)puVar9 - (int)local_2c) {
            FUN_805f2cf0(puVar9,&DAT_8075bbac);
            if (param_2 != (undefined1 *)0x0) {
              return;
            }
            puVar6 = &DAT_8075bbb0;
            goto LAB_8016cd14;
          }
          iVar8 = 0x16;
          do {
            *puVar9 = 0x20;
            iVar8 = iVar8 + -1;
            puVar9 = puVar9 + 1;
          } while (-1 < iVar8);
        }
        iVar3 = FUN_805f2cf0(puVar9,&DAT_8075bbb4,iVar3);
        puVar9 = puVar9 + iVar3;
      }
    }
    else {
      pcVar7 = FUN_804055f8;
      if ((*(uint *)(param_3 + 0xc) & 0x4000) != 0) {
        pcVar7 = FUN_805e5520;
      }
      iVar3 = FUN_8016c928(local_3c,piVar2[1],pcVar7);
      if (-1 < iVar3) goto LAB_8016cb44;
    }
    iVar3 = piVar2[3];
    piVar2 = piVar2 + 2;
  } while( true );
}


/* 0x8016cd50 */

undefined * FUN_8016cd50(uint param_1)

{
  return (&PTR_s_UNKNOWN_8075a9f0)[param_1 & -(uint)(param_1 < 0x24)];
}


/* 0x8016cd78 */

undefined * FUN_8016cd78(uint param_1)

{
  return (&PTR_s_Enter_something_8075ac90)[param_1 & -(uint)(param_1 < 0x24)];
}


/* 0x8016cda0 */

undefined1 * FUN_8016cda0(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_20 [2];

  *param_2 = 0;
  if ((param_1[5] != 0) && (*param_1 != 5)) {
    FUN_805e5570(param_2,param_1[5],param_3 + -1);
    param_2[param_3 + -1] = 0;
    return param_2;
  }
  switch(*param_1) {
  case 0:
    goto switchD_8016ce28_caseD_0;
  case 1:
    puVar1 = *(undefined1 **)param_1[2];
    FUN_805f2cf0(param_2,s__02x_02x_02x__02x_02x_02x_8075bc00,*puVar1,puVar1[1],puVar1[2],
                 *(undefined1 *)(*(int *)param_1[2] + 3),*(undefined1 *)(*(int *)param_1[2] + 4),
                 *(undefined1 *)(*(int *)param_1[2] + 5));
    break;
  default:
    iVar4 = *param_1;
    pcVar3 = s_Unknown_TokenType___d_8075bc38;
    goto LAB_8016d118;
  case 5:
    puVar1 = *(undefined1 **)param_1[2];
    piVar6 = local_20;
    FUN_805f2cf0(param_2,s__d__d__d__d_n_8075bbd8,*puVar1,puVar1[1],puVar1[2],
                 *(undefined1 *)(*(int *)param_1[2] + 3),piVar6);
    iVar2 = *(int *)param_1[2];
    iVar4 = 0;
    uVar5 = (uint)*(byte *)(iVar2 + 7) |
            (uint)*(byte *)(iVar2 + 4) << 0x18 | (uint)*(byte *)(iVar2 + 5) << 0x10 |
            (uint)*(byte *)(iVar2 + 6) << 8;
    if ((*(uint *)(param_1[1] + 0xc) & 0x20000) != 0) {
      for (; uVar5 != 0; uVar5 = uVar5 >> 1) {
        iVar4 = iVar4 + (uVar5 & 1);
      }
      FUN_805f2cf0(param_2 + local_20[0],&DAT_8075bbe8,iVar4);
      uVar5 = 0;
    }
    if ((*(uint *)(param_1[1] + 0xc) & 0x40000) != 0) {
      FUN_805f2cf0(param_2 + local_20[0],s__ld__ld__ld__ld_8075bbec,uVar5 >> 0x18,
                   uVar5 >> 0x10 & 0xff,uVar5 >> 8 & 0xff,uVar5 & 0xff,piVar6);
      return param_2;
    }
    goto switchD_8016ce28_caseD_0;
  case 6:
    puVar1 = *(undefined1 **)param_1[2];
    FUN_805f2cf0(param_2,s__d__d__d__d_8075bbcc,*puVar1,puVar1[1],puVar1[2],
                 *(undefined1 *)(*(int *)param_1[2] + 3));
    break;
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
    FUN_8016dfc0(param_2,param_3,param_1 + 2);
    break;
  case 0x15:
  case 0x16:
  case 0x1f:
    iVar4 = param_1[5];
LAB_8016d0a8:
    FUN_805e5570(param_2,iVar4,param_3 + -1);
    param_2[param_3 + -1] = 0;
    break;
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1d:
    iVar4 = param_1[2];
    pcVar3 = &DAT_8075bbc4;
    goto LAB_8016d118;
  case 0x1b:
    FUN_805f2cf0(param_2,&DAT_8075bbc8);
    break;
  case 0x1c:
    if (((param_1[1] == 0) || (iVar4 = param_1[1], *(int *)(iVar4 + 0x1c) == 0)) ||
       ((*(uint *)(iVar4 + 0xc) & 0x1000) != 0)) {
      iVar4 = param_1[2];
      pcVar3 = &DAT_8075bbc0;
    }
    else {
      iVar4 = FUN_8016ede4(*(undefined4 *)(iVar4 + 0x1c),param_1[2]);
      if (iVar4 != 0) goto LAB_8016d0a8;
      iVar4 = param_1[2];
      pcVar3 = &DAT_8075bbbc;
    }
    goto LAB_8016d118;
  case 0x1e:
    FUN_805f2cf0(param_2,s_Not_supported_8075bc24);
    break;
  case 0x20:
    FUN_805f2cf0(param_2,&DAT_8075bc1c,((undefined4 *)param_1[2])[1],*(undefined4 *)param_1[2]);
    break;
  case 0x21:
    iVar4 = *(int *)param_1[1];
    pcVar3 = &DAT_8075bc34;
LAB_8016d118:
    FUN_805f2cf0(param_2,pcVar3,iVar4);
switchD_8016ce28_caseD_0:
  }
  return param_2;
}


/* 0x8016d144 */

int FUN_8016d144(int param_1,int *param_2)

{
  int iVar1;
  int local_18 [2];

  iVar1 = FUN_80158808(*param_2,param_1,local_18,&PTR_DAT_80777660);
  *(undefined1 *)(param_1 + iVar1) = 0;
  *param_2 = *param_2 + local_18[0];
  iVar1 = 0;
  if (*(char *)*param_2 != '\0') {
    *param_2 = *param_2 + 1;
    iVar1 = *param_2;
  }
  return iVar1;
}


/* 0x8016d1c4 */

void FUN_8016d1c4(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *local_res4 [3];
  char local_118 [264];

  local_res4[0] = param_2;
  while( true ) {
    FUN_8016d144(local_118,local_res4);
    cVar1 = local_118[0];
    for (iVar2 = 0; (cVar1 != '\0' && (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x52)));
        iVar2 = iVar2 + 1) {
      FUN_805f2918(&DAT_8075bc50,local_118[iVar2]);
      cVar1 = local_118[iVar2 + 1];
    }
    if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x52)) {
      FUN_805f2918(&DAT_8075bc54);
    }
    if (local_118[0] == '\0') break;
    if (*local_res4[0] == '\0') {
      FUN_805f2918(&DAT_8075bc58);
      return;
    }
  }
  return;
}


/* 0x8016d29c */

int FUN_8016d29c(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *local_res0 [4];
  char local_130 [264];
  char *local_28 [2];

  pcVar5 = (char *)0x0;
  iVar6 = 0;
  if (param_1 == (char *)0x0) {
    param_2 = 0;
  }
  else {
    local_res0[0] = param_1;
    local_28[0] = param_1;
    FUN_8016d144(local_130,local_28);
    iVar2 = FUN_805e5710(local_130,s_Usage__8075b588);
    if (iVar2 != 0) {
      cVar1 = *local_28[0];
      while (pcVar5 = (char *)0x0, cVar1 != '\0') {
        FUN_8016d144(local_130,local_28);
        iVar2 = FUN_805e5710(local_130,s_Description__8075b590);
        if (iVar2 != 0) {
          local_res0[0] = local_28[0];
          iVar3 = FUN_805e5490(s_Description__8075b590);
          pcVar5 = (char *)(iVar2 + iVar3);
          if (*pcVar5 == ' ') {
            pcVar5 = pcVar5 + 1;
            goto LAB_8016d36c;
          }
          if (*pcVar5 == '\n') {
            pcVar5 = pcVar5 + 1;
LAB_8016d36c:
            while( true ) {
              for (; *pcVar5 == ' '; pcVar5 = pcVar5 + 1) {
              }
              if (*pcVar5 != '\n') break;
              pcVar5 = pcVar5 + 1;
            }
          }
          break;
        }
        cVar1 = *local_28[0];
      }
    }
    if (pcVar5 != (char *)0x0) goto LAB_8016d3b4;
    do {
      pcVar5 = local_130;
      FUN_8016d144(pcVar5,local_res0);
LAB_8016d3b4:
      if (*pcVar5 != '\0') {
        pcVar4 = (char *)(iVar6 + param_2);
        do {
          if (0xfe < iVar6) {
            return 0;
          }
          *pcVar4 = *pcVar5;
          iVar6 = iVar6 + 1;
          pcVar4 = pcVar4 + 1;
          if ((*pcVar5 == '.') &&
             (((pcVar5[1] == ' ' || (pcVar5[1] == '\n')) || (pcVar5[1] == '\0')))) {
            *pcVar4 = '\0';
            return param_2;
          }
          pcVar5 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
      }
    } while (*local_res0[0] != '\0');
    *(undefined1 *)(param_2 + iVar6) = 0;
  }
  return param_2;
}


/* 0x8016d474 */

void FUN_8016d474(char *param_1)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;

  bVar2 = true;
  pcVar4 = (char *)0x0;
  cVar1 = *param_1;
  pcVar3 = param_1;
  while (cVar1 != '\0') {
    if (bVar2) {
      if ((*param_1 == ' ') || (*param_1 == '\n')) {
        bVar2 = false;
        if (0x38 < (int)(param_1 + ((int)pcVar4 - (int)pcVar3))) {
          pcVar4 = (char *)0x0;
          FUN_805f2918(&DAT_8075bc5c);
          FUN_805f2918(s___21s_8075bc60,&DAT_8075bc68);
        }
        pcVar4 = param_1 + (int)(pcVar4 + (1 - (int)pcVar3));
        for (; pcVar3 != param_1; pcVar3 = pcVar3 + 1) {
          FUN_805f2918(&DAT_8075bc6c,*pcVar3);
        }
        if ((int)pcVar4 < 0x38) {
          FUN_805f2918(&DAT_8075bc70);
        }
      }
    }
    else if ((*param_1 != ' ') && (*param_1 != '\n')) {
      bVar2 = true;
      pcVar3 = param_1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  if (bVar2) {
    if (0x38 < (int)(param_1 + ((int)pcVar4 - (int)pcVar3))) {
      FUN_805f2918(&DAT_8075bc74);
      FUN_805f2918(s___21s_8075bc78,&DAT_8075bc80);
    }
    for (; pcVar3 != param_1; pcVar3 = pcVar3 + 1) {
      FUN_805f2918(&DAT_8075bc84,*pcVar3);
    }
  }
  return;
}


/* 0x8016d624 */

int FUN_8016d624(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;

  cVar1 = *param_1;
  for (iVar2 = 0; (cVar1 != '\0' && (iVar2 < param_2)); iVar2 = iVar2 + 1) {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_805f2918(&DAT_8075bc88,cVar1);
    cVar1 = *param_1;
  }
  return iVar2;
}


/* 0x8016d698 */

void FUN_8016d698(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 auStack_128 [256];
  undefined1 auStack_28 [24];

  if ((param_2[3] & 2U) == 0) {
    if (param_2[7] != 0) {
      FUN_8016c9c8(param_1,0,param_2,0);
      if ((param_2[3] & 0x1000U) == 0) {
        return;
      }
      if (param_2[4] == 0) {
        return;
      }
      FUN_805f2918(&DAT_8075bc9c);
      goto LAB_8016d88c;
    }
    if ((param_2[3] & 4U) == 0) {
      return;
    }
    if (param_2[2] == 0x1f) {
      iVar3 = *param_2;
      if (iVar3 == 0) {
        FUN_805f2cf0(auStack_28,&DAT_8075bca0,0x15,s_ascii_str_8075bca8);
      }
      else {
        uVar1 = FUN_805e5490(iVar3);
        if (uVar1 < 0x12) {
          FUN_805f2cf0(auStack_28,s__s_str_8075bcc0,iVar3);
        }
        else {
          FUN_805f2cf0(auStack_28,s____s____str_8075bcb4,0xe,iVar3);
        }
      }
      FUN_80405334(auStack_28);
    }
    else if (((param_2[3] & 0x8000U) == 0) || (*param_2 == 0)) {
      uVar2 = FUN_8016cd50(param_2[2],0);
      FUN_805f2cf0(auStack_28,&DAT_8075bcd0,0x15,uVar2);
    }
    else {
      FUN_805f2cf0(auStack_28,&DAT_8075bcc8,0x15,*param_2);
      FUN_80405334(auStack_28);
    }
    pcVar4 = s____s_8075bcd8;
    puVar5 = auStack_28;
LAB_8016d878:
    FUN_805f2918(pcVar4,0x15,puVar5);
  }
  else {
    uVar1 = FUN_805e5490(*param_2);
    if (uVar1 < 0x16) {
      puVar5 = (undefined1 *)*param_2;
      pcVar4 = s____s_8075bc94;
      goto LAB_8016d878;
    }
    FUN_8016d624(*param_2,0x12);
    FUN_8016d624(&DAT_8075bc8c,4);
  }
  if (param_2[4] == 0) {
    return;
  }
LAB_8016d88c:
  iVar3 = FUN_8016d29c(param_2[4],auStack_128);
  if (iVar3 != 0) {
    FUN_8016d474(iVar3);
  }
  return;
}


/* 0x8016d8c8 */

undefined4 FUN_8016d8c8(char *param_1)

{
  if (param_1 != (char *)0x0) {
    if (*param_1 == '\n') {
      return 1;
    }
    if (*param_1 == '\t') {
      return 1;
    }
    if (*param_1 == '\r') {
      return 1;
    }
    if (*param_1 != ' ') {
      return 0;
    }
  }
  return 1;
}


/* 0x8016d91c */

int FUN_8016d91c(char *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  if (*param_1 != '\0') {
    do {
      iVar1 = FUN_8016d8c8(param_1);
      if (iVar1 != 0) {
        return iVar2;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (*param_1 != '\0');
  }
  return iVar2;
}


/* 0x8016d978 */

void FUN_8016d978(int param_1)

{
  for (; 0 < param_1; param_1 = param_1 + -1) {
    FUN_805f2918(&DAT_8075bce0);
  }
  return;
}


/* 0x8016d9c4 */

int FUN_8016d9c4(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;

  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
      return param_3;
    }
    if (param_2 < 1) {
      return param_3;
    }
    iVar2 = FUN_8016d8c8(param_1);
    pcVar4 = param_1 + 1;
    if (iVar2 == 0) {
LAB_8016dae0:
      iVar2 = FUN_8016d8c8(param_1);
      if (iVar2 == 0) {
        FUN_805f2918(&DAT_8075bcf4,*param_1);
      }
      else {
        FUN_805f2918(&DAT_8075bcf0);
        while ((param_1[1] != '\0' && (iVar2 = FUN_8016d8c8(param_1 + 1), iVar2 != 0))) {
          param_1 = param_1 + 1;
        }
      }
      pcVar4 = param_1 + 1;
      if (*param_1 == '\0') {
        return param_3;
      }
      param_3 = param_3 + 1;
    }
    else {
      iVar2 = FUN_8016d8c8(pcVar4);
      if (iVar2 == 0) {
        if (param_1[1] == '\0') {
          return param_3;
        }
        while( true ) {
          pcVar5 = pcVar4;
          iVar2 = FUN_8016d91c(pcVar5);
          if (param_3 + iVar2 + 2 < param_5) break;
          param_3 = 0;
          FUN_805f2918(&DAT_8075bce4);
          if (0 < param_4) {
            do {
              param_3 = param_3 + 1;
              FUN_805f2918(&DAT_8075bce8);
            } while (param_3 < param_4);
          }
          iVar2 = (int)pcVar5 - (int)param_1;
          if (*pcVar5 != '\0') {
            do {
              iVar3 = FUN_8016d8c8(pcVar5);
              iVar2 = (int)pcVar5 - (int)param_1;
              if (iVar3 != 0) goto LAB_8016dad0;
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
              FUN_805f2918(&DAT_8075bcec,cVar1);
              param_3 = param_3 + 1;
            } while (*pcVar5 != '\0');
            iVar2 = (int)pcVar5 - (int)param_1;
          }
LAB_8016dad0:
          param_2 = param_2 - iVar2;
          pcVar4 = pcVar5 + 1;
          param_1 = pcVar5;
        }
        goto LAB_8016dae0;
      }
    }
    param_2 = param_2 + -1;
    cVar1 = *pcVar4;
    param_1 = pcVar4;
  } while( true );
}


/* 0x8016db84 */

void FUN_8016db84(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_118 [256];

  iVar5 = param_2[4];
  iVar1 = FUN_805e5490(*param_2);
  if (*(ushort *)(param_1 + 0x52) < 0x17) {
    FUN_8016d624(*param_2,*(undefined2 *)(param_1 + 0x52));
  }
  else {
    if (iVar1 < 0x15) {
      puVar3 = (undefined *)*param_2;
      iVar4 = iVar1;
    }
    else {
      FUN_8016d624(*param_2,0x12);
      puVar3 = &DAT_8075bcf8;
      iVar1 = 3;
      iVar4 = 0x15;
    }
    FUN_8016d624(puVar3,iVar1);
    if ((iVar5 != 0) && (iVar1 = FUN_8016d29c(iVar5,auStack_118), iVar1 != 0)) {
      FUN_8016d978(0x16 - iVar4);
      uVar2 = FUN_805e5490(auStack_118);
      FUN_8016d9c4(auStack_118,uVar2,0x17,0x17,*(undefined2 *)(param_1 + 0x52));
    }
  }
  return;
}


/* 0x8016dc7c */

void FUN_8016dc7c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char acStack_119 [265];
  char *local_10 [2];

  local_10[0] = *(char **)(param_2 + 0x10);
  if (local_10[0] == (char *)0x0) {
    FUN_8016d698();
  }
  else {
    while (*local_10[0] != '\0') {
      FUN_8016d144(acStack_119 + 1,local_10);
      iVar1 = FUN_805e5490(acStack_119 + 1);
      iVar2 = iVar1;
      if ((0 < iVar1) && (acStack_119[iVar1] == '\n')) {
        iVar2 = iVar1 + -1;
        acStack_119[iVar1] = '\0';
      }
      if (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x52)) {
        FUN_8016d624(acStack_119 + 1);
        FUN_805f2918(&DAT_8075bcfc);
      }
      else {
        FUN_8016d624(acStack_119 + 1,*(undefined2 *)(param_1 + 0x52));
      }
    }
  }
  return;
}


/* 0x8016dd44 */

undefined4 FUN_8016dd44(undefined4 param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;

  iVar2 = *param_3;
  iVar4 = *(int *)(iVar2 + 0x20);
  bVar1 = true;
  if (*(int *)(iVar2 + 0x1c) != 0) {
    iVar4 = *(int *)(iVar2 + 0x1c);
    iVar2 = 0;
    if (*(int *)(iVar4 + 0x14) != 0) {
      iVar2 = FUN_805e5490(*(undefined4 *)(iVar4 + 0x14));
    }
    if (iVar2 != 0) {
      *param_3 = iVar4;
      return 0x6b9;
    }
    pcVar3 = s_<cr>_8075bd00;
    goto LAB_8016de6c;
  }
  iVar2 = 0;
  if (iVar4 == 0) {
LAB_8016ddf4:
    if (iVar2 != 0) goto LAB_8016ddfc;
  }
  else {
    iVar2 = iVar4;
    do {
      if ((*(uint *)(*(int *)(iVar2 + 4) + 0xc) & 0x80) != 0) break;
      iVar2 = *(int *)(iVar2 + 0x20);
    } while (iVar2 != 0);
    if (iVar2 == 0) {
      iVar2 = iVar4;
      goto LAB_8016ddf4;
    }
LAB_8016ddfc:
    iVar2 = *(int *)(iVar2 + 4);
    if (*(int *)(iVar2 + 0x10) == 0) {
      FUN_805f2918(&DAT_8075bd08);
      FUN_8016d698(param_1,iVar2);
      FUN_805f2918(&DAT_8075bd0c);
      bVar1 = *(int *)(iVar2 + 0x14) != 0;
    }
    else {
      FUN_8016dc7c(param_1,iVar2);
      bVar1 = false;
    }
  }
  if (bVar1) {
    FUN_801676e8(param_1,(uint)(iVar4 != 0) << 5);
  }
  pcVar3 = &DAT_8075bd10;
LAB_8016de6c:
  FUN_805f2918(pcVar3);
  return 0;
}


/* 0x8016de98 */

void FUN_8016de98(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;

  if (param_2 - 0x6b6U < 8) {
    param_2 = param_2 + -0x6b5;
  }
  else {
    param_2 = 0x6b6;
  }
  if (*(int *)(param_1 + 0x1860) == 0) {
    if (param_4 != 0) {
      FUN_805f2918(&DAT_8075bd14);
    }
    pcVar1 = s__EOI__8075bd20;
    if (param_3 != 0) {
      pcVar1 = *(char **)(param_3 + 0x14);
    }
    FUN_805f2918(s__s___s_8075bd18,s_Command_processed_8069e940 + param_2 * 0x28,pcVar1);
  }
  else {
    pcVar1 = s__EOI__8075bd30;
    if (param_3 != 0) {
      pcVar1 = *(char **)(param_3 + 0x14);
    }
    FUN_805f2cf0(param_1 + 0x187c,s__s___s_8075bd28,s_Command_processed_8069e940 + param_2 * 0x28,
                 pcVar1);
  }
  return;
}


/* 0x8016df7c */

undefined4 FUN_8016df7c(undefined4 param_1,int param_2)

{
  undefined4 local_10 [2];

  FUN_805f2cf0(param_1,&DAT_8075bd38,DAT_8075b584 + param_2 * 10,local_10);
  return local_10[0];
}


/* 0x8016dfc0 */

int FUN_8016dfc0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int local_58 [3];
  int local_4c;
  int local_44;
  uint local_3c;
  uint local_34;
  uint local_2c;

  uVar11 = 0;
  uVar12 = 0;
  local_34 = (uint)(param_1 == 0);
  local_3c = 0;
  local_2c = 0;
  local_44 = param_1;
  if (param_1 == 0) {
    param_2 = 0x3c0;
    local_44 = -0x7f66d330;
  }
  iVar8 = local_44;
  uVar9 = param_2 - 4;
  uVar7 = 1;
  iVar6 = 10;
  uVar4 = 0;
  do {
    if ((param_3 == 0) || (uVar7 == 0 || 0x60 < uVar7)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(uint *)((uVar4 >> 5) * 4 + param_3) & 1 << (uVar4 & 0x1f);
    }
    local_4c = param_3;
    if (uVar3 != 0) {
      iVar5 = FUN_805e5490(DAT_8075b584 + iVar6);
      if ((int)uVar9 < iVar5) goto LAB_8016e3e4;
      FUN_805f2cf0(iVar8,&DAT_8075bd40,DAT_8075b584 + iVar6,local_58);
      iVar8 = iVar8 + local_58[0];
      uVar9 = uVar9 - local_58[0];
      local_3c = uVar7;
      break;
    }
    iVar6 = iVar6 + 10;
    uVar7 = uVar7 + 1;
    uVar4 = uVar4 + 1;
  } while ((int)uVar7 < 0x61);
  uVar4 = uVar7 + 1;
  if ((int)uVar4 < 0x61) {
    iVar6 = uVar4 * 10;
    do {
      if ((local_4c == 0) || (uVar4 == 0 || 0x60 < uVar4)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)((uVar7 >> 5) * 4 + local_4c) & 1 << (uVar7 & 0x1f);
      }
      if (uVar3 == 0) {
        uVar11 = uVar11 & -(uVar12 ^ 1);
      }
      else {
        iVar5 = local_3c + uVar11;
        if (uVar4 == iVar5 + 1U) {
          uVar12 = 1;
          if ((int)uVar11 < 1) {
            uVar12 = 0;
          }
          else {
            iVar5 = iVar5 * 10;
            iVar10 = iVar5 + 10;
            iVar2 = FUN_805e5520(DAT_8075b584 + iVar5,DAT_8075b584 + iVar10,1);
            if (iVar2 == 0) {
              uVar12 = 0;
            }
            else if ((PTR_PTR_80916aa0[*(byte *)(iVar5 + DAT_8075b584 + 10)] & 3) == 0) {
              uVar12 = 0;
            }
            else {
              iVar2 = FUN_805e5490();
              if ((int)uVar9 < iVar2) goto LAB_8016e3e4;
              FUN_805f2cf0(iVar8,s___s__n_8075bd48,DAT_8075b584 + iVar5,local_58);
              iVar8 = iVar8 + local_58[0];
              iVar2 = uVar9 - local_58[0];
              iVar5 = FUN_805e5490(DAT_8075b584 + iVar10);
              if (iVar2 < iVar5) goto LAB_8016e3e4;
              FUN_805f2cf0(iVar8,&DAT_8075bd50,DAT_8075b584 + iVar10,local_58);
              iVar8 = iVar8 + local_58[0];
              uVar9 = iVar2 - local_58[0];
            }
          }
          uVar11 = uVar11 + 1;
        }
        else {
          if (uVar12 == 1) {
            local_2c = 1;
            uVar12 = 0;
          }
          bVar1 = local_2c != 1;
          if (0 < (int)uVar11 && bVar1) {
            iVar2 = FUN_805e5490(DAT_8075b584 + iVar5 * 10);
            if ((int)uVar9 < iVar2) goto LAB_8016e3e4;
            FUN_805f2cf0(iVar8,s___s_n_8075bd58,DAT_8075b584 + iVar5 * 10,local_58);
            uVar11 = 0;
            iVar8 = iVar8 + local_58[0];
            uVar9 = uVar9 - local_58[0];
          }
          iVar5 = FUN_805e5490(DAT_8075b584 + iVar6);
          if ((int)uVar9 < iVar5) goto LAB_8016e3e4;
          local_3c = uVar4;
          FUN_805f2cf0(iVar8,s___s_n_8075bd60,DAT_8075b584 + iVar6,local_58);
          local_2c = local_2c & -(uint)bVar1;
          iVar8 = iVar8 + local_58[0];
          uVar9 = uVar9 - local_58[0];
        }
      }
      iVar6 = iVar6 + 10;
      uVar4 = uVar4 + 1;
      uVar7 = uVar7 + 1;
    } while ((int)uVar4 < 0x61);
  }
  if ((~uVar9 >> 0x1f & (uint)(0 < (int)uVar11)) != 0) {
    iVar5 = (local_3c + uVar11) * 10;
    iVar6 = FUN_805e5490(DAT_8075b584 + iVar5);
    if ((int)uVar9 < iVar6) {
LAB_8016e3e4:
      FUN_805f2cf0(iVar8,&DAT_8075bd70);
      iVar8 = iVar8 + 3;
    }
    else {
      FUN_805f2cf0(iVar8,s___s_n_8075bd68,DAT_8075b584 + iVar5,local_58);
      iVar8 = iVar8 + local_58[0];
    }
  }
  if (local_34 != 0) {
    FUN_805f2918(&DAT_8075bd74,local_44);
  }
  return iVar8 - local_44;
}


/* 0x8016e454 */

int FUN_8016e454(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  byte abStack_90 [10];
  undefined1 local_86 [10];
  undefined1 local_7c;
  char local_70;
  undefined1 local_6f;
  int local_68 [3];
  int local_5c;
  int local_54;
  uint local_4c;
  uint local_44;
  int *local_2c;

  iVar11 = 0;
  local_4c = 0;
  local_70 = DAT_8075bd78;
  local_6f = DAT_8075bd79;
  local_44 = (uint)(param_1 == 0);
  local_54 = param_1;
  if (param_1 == 0) {
    param_2 = 0x3c0;
    local_54 = -0x7f66d330;
  }
  iVar8 = local_54;
  iVar6 = 0;
  pbVar4 = abStack_90;
  local_5c = param_3;
  do {
    FUN_805f2cf0(pbVar4,&DAT_8075bd7c,&local_70);
    iVar6 = iVar6 + 1;
    local_70 = local_70 + '\x01';
    pbVar4 = pbVar4 + 10;
  } while (iVar6 < 2);
  local_7c = 0;
  uVar9 = param_2 - 4;
  uVar7 = 1;
  iVar6 = 10;
  uVar3 = 0;
  do {
    if ((local_5c == 0) || (uVar7 != 1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = 7;
      }
      uVar2 = (uint)*(byte *)(local_5c + (uVar3 >> 3)) &
              1 << (uVar3 + ((int)uVar2 >> 3) * -8 & 0x1f);
    }
    if (uVar2 != 0) {
      iVar1 = FUN_805e5490(abStack_90 + iVar6);
      if ((int)uVar9 < iVar1) goto LAB_8016e830;
      FUN_805f2cf0(iVar8,&DAT_8075bd80,abStack_90 + iVar6,local_68);
      iVar8 = iVar8 + local_68[0];
      uVar9 = uVar9 - local_68[0];
      local_4c = uVar7;
      break;
    }
    iVar6 = iVar6 + 10;
    uVar7 = uVar7 + 1;
    uVar3 = uVar3 + 1;
  } while ((int)uVar7 < 2);
  uVar3 = uVar7 + 1;
  if ((int)uVar3 < 2) {
    pbVar4 = abStack_90 + uVar3 * 10;
    local_2c = local_68;
    do {
      if ((local_5c == 0) || (uVar3 != 1)) {
        uVar2 = 0;
      }
      else {
        uVar2 = uVar7;
        if ((int)uVar7 < 0) {
          uVar2 = 7;
        }
        uVar2 = (uint)*(byte *)(local_5c + (uVar7 >> 3)) &
                1 << (uVar7 + ((int)uVar2 >> 3) * -8 & 0x1f);
      }
      if (uVar2 != 0) {
        iVar6 = local_4c + iVar11;
        if (uVar3 == iVar6 + 1U) {
          if (iVar11 < 1) {
LAB_8016e728:
            iVar11 = iVar11 + 1;
          }
          else {
            pbVar5 = abStack_90 + iVar6 * 10;
            puVar10 = local_86 + iVar6 * 10;
            iVar6 = FUN_805e5520(pbVar5,puVar10,1);
            if (iVar6 == 0) {
              iVar11 = iVar11 + 1;
            }
            else {
              if ((PTR_PTR_80916aa0[*pbVar5] & 3) != 0) {
                iVar6 = FUN_805e5490(pbVar5);
                if (iVar6 <= (int)uVar9) {
                  FUN_805f2cf0(iVar8,s___s__n_8075bd88,pbVar5,local_2c);
                  iVar8 = iVar8 + local_68[0];
                  iVar1 = uVar9 - local_68[0];
                  iVar6 = FUN_805e5490(puVar10);
                  if (iVar6 <= iVar1) {
                    FUN_805f2cf0(iVar8,&DAT_8075bd90,puVar10,local_2c);
                    iVar8 = iVar8 + local_68[0];
                    uVar9 = iVar1 - local_68[0];
                    goto LAB_8016e728;
                  }
                }
                goto LAB_8016e830;
              }
              iVar11 = iVar11 + 1;
            }
          }
        }
        else {
          if (0 < iVar11) {
            iVar11 = FUN_805e5490(abStack_90 + iVar6 * 10);
            if ((int)uVar9 < iVar11) goto LAB_8016e830;
            FUN_805f2cf0(iVar8,s___s_n_8075bd98,abStack_90 + iVar6 * 10,local_68);
            iVar11 = 0;
            iVar8 = iVar8 + local_68[0];
            uVar9 = uVar9 - local_68[0];
          }
          iVar6 = FUN_805e5490(pbVar4);
          if ((int)uVar9 < iVar6) goto LAB_8016e830;
          FUN_805f2cf0(iVar8,s___s_n_8075bda0,pbVar4,local_68);
          iVar8 = iVar8 + local_68[0];
          uVar9 = uVar9 - local_68[0];
          local_4c = uVar3;
        }
      }
      pbVar4 = pbVar4 + 10;
      uVar3 = uVar3 + 1;
      uVar7 = uVar7 + 1;
    } while ((int)uVar3 < 2);
  }
  if ((~uVar9 >> 0x1f & (uint)(0 < iVar11)) != 0) {
    iVar11 = local_4c + iVar11;
    iVar6 = FUN_805e5490(abStack_90 + iVar11 * 10);
    if ((int)uVar9 < iVar6) {
LAB_8016e830:
      FUN_805f2cf0(iVar8,&DAT_8075bdb0);
      iVar8 = iVar8 + 3;
    }
    else {
      FUN_805f2cf0(iVar8,s___s_n_8075bda8,abStack_90 + iVar11 * 10,local_68);
      iVar8 = iVar8 + local_68[0];
    }
  }
  if (local_44 != 0) {
    FUN_805f2918(&DAT_8075bdb4,local_54);
  }
  return iVar8 - local_54;
}


/* 0x8016e8a0 */

undefined * FUN_8016e8a0(undefined *param_1,int param_2)

{
  if (param_2 - 1U < 0x12) {
    param_1 = (&PTR_s_Unknown_error_code__8075c9c4)[param_2];
  }
  return param_1;
}


/* 0x8016e8d0 */

undefined * FUN_8016e8d0(undefined *param_1,int param_2)

{
  if (param_2 - 0x501U < 0x1b3) {
    param_1 = (&PTR_DAT_8075b770)[param_2];
  }
  return param_1;
}


/* 0x8016e900 */

uint FUN_8016e900(int param_1,uint param_2,int param_3)

{
  uint uVar1;

  if (param_3 == 0 || param_3 == 0x501) {
    uVar1 = 0;
  }
  else {
    if (param_3 - 1U < 0x12) {
      uVar1 = FUN_8016e8a0(param_2);
    }
    else if (param_3 - 0x501U < 0x1b3) {
      uVar1 = FUN_8016e8d0(param_2);
    }
    else {
      uVar1 = FUN_801724a0(param_2,*(undefined4 *)(param_1 + 0x1204));
    }
    uVar1 = uVar1 & -(uint)(uVar1 != param_2);
  }
  return uVar1;
}


/* 0x8016e9a0 */

void FUN_8016e9a0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1030 [592];
  undefined1 local_de0 [592];
  undefined1 auStack_b90 [586];
  undefined1 auStack_946 [586];
  undefined1 auStack_6fc [586];
  undefined1 auStack_4b2 [586];
  undefined1 auStack_268 [592];

  FUN_805f2cf0(auStack_1030,s_Message_code__d_8069eaa8,param_2);
  pcVar3 = (char *)FUN_8016e900(param_1,auStack_1030,param_2);
  puVar5 = auStack_b90;
  if (pcVar3 != (char *)0x0) {
    FUN_805e5050(puVar5,0,0xb72);
    iVar7 = 0;
    if (param_3 != 0) {
      do {
        FUN_8016cda0(param_3,puVar5,0x24a);
        param_3 = *(int *)(param_3 + 0x1c);
        iVar7 = iVar7 + 1;
        puVar5 = puVar5 + 0x24a;
      } while (param_3 != 0 && iVar7 < 5);
    }
    iVar6 = 0;
    pcVar2 = pcVar3;
    while ((pcVar1 = pcVar2, pcVar1 != (char *)0x0 && (*pcVar1 != '\0'))) {
      if (*pcVar1 == '%') {
        pcVar2 = pcVar1 + 1;
        if (pcVar1[1] == 's') {
          iVar6 = iVar6 + 1;
          pcVar2 = pcVar1 + 2;
        }
      }
      else {
        pcVar2 = pcVar1 + 1;
      }
    }
    puVar5 = local_de0;
    if (iVar6 < iVar7) {
      do {
        puVar4 = puVar5;
        *puVar4 = 0x25;
        puVar4[1] = 0x73;
        puVar4[2] = 0x20;
        iVar6 = iVar6 + 1;
        puVar5 = puVar4 + 3;
      } while (iVar6 < iVar7);
      puVar4[2] = 0x3a;
      puVar4[3] = 0x20;
      puVar5 = puVar4 + 4;
    }
    FUN_805e52d0(puVar5,pcVar3);
    if (iVar6 == 0) {
      FUN_805f2cf0(param_1 + 0x187c,&DAT_8075bdb8,local_de0);
    }
    else if (iVar6 == 1) {
      FUN_805f2cf0(param_1 + 0x187c,local_de0,auStack_b90);
    }
    else if (iVar6 == 2) {
      FUN_805f2cf0(param_1 + 0x187c,local_de0,auStack_b90,auStack_946);
    }
    else if (iVar6 == 3) {
      FUN_805f2cf0(param_1 + 0x187c,local_de0,auStack_b90,auStack_946,auStack_6fc);
    }
    else if (iVar6 == 4) {
      FUN_805f2cf0(param_1 + 0x187c,local_de0,auStack_b90,auStack_946,auStack_6fc,auStack_4b2);
    }
    else if (4 < iVar6) {
      FUN_805f2cf0(param_1 + 0x187c,local_de0,auStack_b90,auStack_946,auStack_6fc,auStack_4b2,
                   auStack_268);
    }
  }
  return;
}


/* 0x8016ebf0 */

void FUN_8016ebf0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    FUN_8016e9a0(param_1,param_2,0);
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_3 + 0x1c) = 0;
    FUN_8016e9a0();
    *(undefined4 *)(param_3 + 0x1c) = uVar1;
  }
  return;
}


/* 0x8016ec44 */

void FUN_8016ec44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_38 [5];
  undefined4 local_24;

  FUN_805e5050(local_38,0,0x24);
  local_38[0] = 0x1f;
  local_24 = param_3;
  FUN_8016ebf0(param_1,param_2,local_38);
  return;
}


/* 0x8016ecac */

void FUN_8016ecac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_60 [5];
  undefined4 local_4c;
  undefined4 *local_44;
  undefined4 local_3c [5];
  undefined4 local_28;
  undefined4 local_20;

  FUN_805e5050(local_60,0,0x48);
  local_44 = local_3c;
  local_60[0] = 0x1f;
  local_3c[0] = 0x1f;
  local_20 = 0;
  local_4c = param_3;
  local_28 = param_4;
  FUN_8016e9a0(param_1,param_2,local_60);
  return;
}


/* 0x8016ed34 */

int FUN_8016ed34(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e5490(param_2);
  iVar2 = param_1[1];
  while( true ) {
    if (iVar2 == 0) {
      return -0x80000000;
    }
    if (*param_1 == 0x7fffffff) break;
    iVar2 = FUN_805e5490(param_1[1]);
    if ((iVar1 == iVar2) && (iVar2 = FUN_80405208(param_2,param_1[1],iVar1), iVar2 == 0)) {
      return *param_1;
    }
    iVar2 = param_1[3];
    param_1 = param_1 + 2;
  }
  return -0x80000000;
}


/* 0x8016ede4 */

int FUN_8016ede4(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = param_1[1];
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*param_1 == 0x7fffffff) break;
    if (*param_1 == param_2) {
      return param_1[1];
    }
    iVar1 = param_1[3];
    param_1 = param_1 + 2;
  }
  return 0;
}


/* 0x8016ee30 */

undefined4 FUN_8016ee30(undefined4 param_1)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_80172660(param_1,1);
  if ((iVar1 != 0) && (iVar1 = FUN_8012f5c0(), iVar1 != 0)) {
    cVar2 = FUN_80163ed8(param_1,s_Do_you_want_to_save_current_conf_80794c8c,&DAT_8075bdbc,0);
    if (cVar2 == 'y' || cVar2 == 'Y') {
      FUN_8012f424(param_1);
    }
    else if (cVar2 != 'n' && cVar2 != 'N') {
      return 0;
    }
  }
  return 1;
}


/* 0x8016eedc */

undefined4 FUN_8016eedc(undefined2 *param_1,undefined4 param_2,int param_3)

{
  char cVar2;
  int iVar1;
  int local_10 [2];

  if (param_3 == 0) {
    local_10[0] = 0;
    FUN_80135840(s_CONSOLE_80746768,s_LOGOUTPROMPT__s_80747604,&DAT_8075bdc4,local_10);
    if ((local_10[0] != 2) &&
       (cVar2 = FUN_80163ed8(param_1,s_Do_you_want_to_log_out__y_n___8075b5e4,&DAT_8075bdc8,0),
       cVar2 != 'y' && cVar2 != 'Y')) {
      return 0;
    }
    iVar1 = FUN_8016ee30(param_1);
    if (iVar1 != 0) {
      FUN_8015e2e8(*param_1,0,0,1,0);
      return 0xffffffff;
    }
  }
  else {
    FUN_8016ebf0(param_1,0x550,0);
  }
  return 0;
}


/* 0x8016efb0 */

undefined4 FUN_8016efb0(undefined2 *param_1)

{
  undefined **ppuVar1;
  undefined4 uVar2;

  if (1 < (ushort)param_1[1]) {
    uVar2 = FUN_8016eedc(param_1);
    return uVar2;
  }
  ppuVar1 = (undefined **)FUN_8016b8f4();
  if (ppuVar1 != &PTR_DAT_8076a344) {
    if (ppuVar1 == &PTR_s_auto_tftp_807733d0) {
      *(uint *)(param_1 + 0xc3a) = *(uint *)(param_1 + 0xc3a) & 0xfffffffb;
      goto LAB_8016f044;
    }
    if (ppuVar1 != DAT_8075b6c8) goto LAB_8016f044;
    *(uint *)(param_1 + 0xc3a) = *(uint *)(param_1 + 0xc3a) & 0xfffffff7;
  }
  param_1[1] = param_1[1] + 1;
LAB_8016f044:
  if (*(undefined **)(param_1 + (*(int *)(param_1 + 0x90c) + -1) * 0x24 + 0x912) == &DAT_8075b6cc) {
    *(uint *)(param_1 + 0xc3a) = *(uint *)(param_1 + 0xc3a) & 0xfffffbff;
    FUN_8016b8f4(param_1);
  }
  FUN_8009b7d8(2,*param_1,param_1[1] & 0xff);
  return 0;
}


/* 0x8016f0c4 */

uint FUN_8016f0c4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar4 = 0;
  uVar5 = 0;
  iVar6 = 0x60;
  if (param_4 == 3) {
    iVar6 = 0x30;
  }
  uVar3 = 1;
  if (iVar6 != 0) {
    do {
      iVar1 = FUN_801694cc(param_1,uVar3,param_2,param_4);
      if (iVar1 == 0) {
        uVar5 = 0x6bd;
      }
      else {
        if (uVar3 != 0 && uVar3 < 0x61) {
          puVar2 = (uint *)((uVar3 - 1 >> 5) * 4 + param_3);
          *puVar2 = *puVar2 | 1 << (uVar3 - 1 & 0x1f);
        }
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 <= iVar6);
  }
  *param_5 = iVar4;
  return uVar5 & -(uint)(iVar4 < 1);
}


/* 0x8016f1dc */

void FUN_8016f1dc(undefined4 param_1)

{
  int iVar1;
  short sVar2;
  undefined1 auStack_10 [2];
  undefined2 local_e;

  iVar1 = FUN_8016b94c(param_1,&PTR_LAB_8076ec0c,auStack_10,1);
  if ((iVar1 == 0) && (sVar2 = FUN_800addbc(local_e), sVar2 == 0)) {
    FUN_8016b8f4(param_1);
  }
  return;
}


/* 0x8016f23c */

void FUN_8016f23c(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20 [2];

  local_20[0] = 0;
  FUN_805e5050(param_2,0);
  iVar5 = param_2;
  iVar6 = 0;
  piVar1 = param_1;
  if (param_4 != 0) {
    for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[7]) {
      if ((piVar1[6] & 2U) != 0) {
        FUN_805f2cf0(param_2,s__s__n_8075bdd0,&DAT_8075bdd8,local_20);
        iVar5 = param_2 + local_20[0];
        iVar6 = local_20[0];
        break;
      }
    }
  }
  do {
    if (param_1 == (int *)0x0) {
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + param_2 + -1) = 0;
      }
      return;
    }
    if ((*(uint *)(param_1[1] + 0xc) & 0x10000) == 0) {
      local_20[0] = 0;
      if (*param_1 == 0x21) {
        iVar4 = *(int *)param_1[1];
        pcVar3 = s__s__n_8075bddc;
LAB_8016f398:
        FUN_805f2cf0(iVar5,pcVar3,iVar4,local_20);
      }
      else {
        iVar4 = param_1[1];
        if ((*(int *)(iVar4 + 0x1c) == 0) || ((*(uint *)(iVar4 + 0xc) & 0x1000) != 0)) {
          iVar4 = param_1[5];
          pcVar3 = s__s__n_8075bdec;
          goto LAB_8016f398;
        }
        uVar2 = FUN_8016ede4(*(undefined4 *)(iVar4 + 0x1c),param_1[2]);
        FUN_805f2cf0(iVar5,s__s__n_8075bde4,uVar2,local_20);
        if ((*(uint *)(param_1[1] + 0xc) & 0x4000) == 0) {
          FUN_80405384(iVar5);
        }
      }
      iVar5 = iVar5 + local_20[0];
      iVar6 = iVar6 + local_20[0];
    }
    param_1 = (int *)param_1[7];
  } while( true );
}


/* 0x8016f3ec */

undefined4 FUN_8016f3ec(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_420 [4];
  int local_410;
  undefined1 auStack_408 [1000];
  undefined4 local_20 [2];

  local_20[0] = 1;
  iVar1 = FUN_80100f8c();
  uVar2 = 1;
  if (iVar1 != 5) {
    iVar1 = FUN_80274f34(1);
    uVar2 = 1;
    if (iVar1 != 4) {
      iVar1 = FUN_8015e570(*param_1,local_420);
      uVar2 = 1;
      if ((iVar1 != 0) && (uVar2 = 1, local_410 == 0)) {
        if (local_420[0] == 0) {
          uVar2 = 1;
        }
        else {
          FUN_8016f23c(param_2,auStack_408,1000,1);
          iVar1 = FUN_8016f4d8(param_1,param_2,auStack_408,param_3,local_20);
          if (iVar1 == 0) {
            local_20[0] = FUN_80274d9c(local_420,auStack_408);
          }
          uVar2 = local_20[0];
        }
      }
    }
  }
  return uVar2;
}


/* 0x8016f4d8 */

undefined4
FUN_8016f4d8(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined1 auStack_38 [12];
  int local_2c;

  iVar1 = FUN_80100f8c();
  if (iVar1 == 5) {
    return 1;
  }
  FUN_8015e570(*param_1,auStack_38);
  if (param_4 == 0) {
    ppuVar3 = *(undefined ***)(param_1 + (*(int *)(param_1 + 0x90c) + -1) * 0x24 + 0x912);
  }
  else {
    ppuVar3 = *(undefined ***)
               (param_1 + ((*(int *)(param_1 + 0x90c) + -1) - param_4) * 0x24 + 0x912);
  }
  if (ppuVar3 == &PTR_s_chassislocate_80763610) {
    iVar1 = *(int *)(param_2 + 4);
    if ((*(int *)(iVar1 + 4) == 0x12) || (*(int *)(iVar1 + 4) == 0x14)) goto LAB_8016f6c0;
    iVar4 = *(int *)(iVar1 + 4);
    iVar1 = 0x15;
  }
  else {
    if (ppuVar3 != &PTR_DAT_8076a344) {
      if (ppuVar3 != &PTR_s_auto_tftp_807733d0) {
        if (ppuVar3 != DAT_8075b6c8) {
          return 0;
        }
        goto LAB_8016f6c0;
      }
      if (*(int *)(*(int *)(param_2 + 4) + 4) != 0x10b) {
        return 0;
      }
      goto joined_r0x8016f684;
    }
    iVar1 = *(int *)(param_2 + 4);
    if ((((*(int *)(iVar1 + 4) == 0x1b) || (*(int *)(iVar1 + 4) == 0x1d)) ||
        (*(int *)(iVar1 + 4) == 0x1f)) || (*(int *)(iVar1 + 4) == 0x14)) {
LAB_8016f6c0:
      *param_5 = 1;
      return 1;
    }
    if ((*(int *)(iVar1 + 4) == 0x22) || (*(int *)(iVar1 + 4) == 0x28)) goto joined_r0x8016f684;
    iVar4 = *(int *)(iVar1 + 4);
    iVar1 = 0x23;
  }
  if (iVar4 != iVar1) {
    return 0;
  }
joined_r0x8016f684:
  if (local_2c == 1) {
    *param_5 = 0;
    return 1;
  }
  uVar2 = FUN_80274e70(auStack_38,param_3);
  *param_5 = uVar2;
  return 1;
}


/* 0x8016f6f0 */

undefined4 FUN_8016f6f0(undefined2 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_220;
  undefined1 auStack_21c [68];
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined1 auStack_1d0 [247];
  undefined1 auStack_d9 [200];
  undefined1 local_11;

  iVar1 = FUN_80100f8c();
  uVar2 = 0;
  if (iVar1 != 5) {
    iVar1 = FUN_8015e5cc(*param_1);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = FUN_8027483c(4);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_805e5050(&local_220,0,0x210);
        FUN_8016f23c(param_2,auStack_1d0,0xf7,1);
        local_220 = *(undefined4 *)(param_1 + 0xd64);
        uVar3 = FUN_805e5490(param_1 + 0xd6c);
        iVar1 = 0x40;
        if (uVar3 < 0x41) {
          iVar1 = FUN_805e5490(param_1 + 0xd6c);
        }
        FUN_805e5570(auStack_21c,param_1 + 0xd6c,iVar1);
        auStack_21c[iVar1] = 0;
        if (*(char *)(param_1 + 0x56) == '\x04') {
          local_1d8 = *(undefined4 *)(param_1 + 0x7c);
        }
        if (200 < *(byte *)((int)param_1 + 0x1be1)) {
          *(undefined1 *)((int)param_1 + 0x1be1) = 200;
        }
        if (*(char *)((int)param_1 + 0x1be1) != '\0') {
          FUN_805e4eb0(auStack_d9,(int)param_1 + 0x1b19,*(undefined1 *)((int)param_1 + 0x1be1));
          local_11 = *(undefined1 *)((int)param_1 + 0x1be1);
        }
        iVar1 = FUN_802748f8();
        if (iVar1 == 2) {
          if ((*(int *)(param_1 + 0xd68) == 0) && (*(int *)(param_1 + 0xd6a) == 0)) {
            uVar2 = FUN_802748a4();
            *(undefined4 *)(param_1 + 0xd68) = uVar2;
          }
          local_1d4 = *(undefined4 *)(param_1 + 0xd68);
        }
        else {
          local_1d4 = FUN_802748a4();
        }
        iVar1 = FUN_80274940(4);
        uVar2 = 0x350004;
        if (iVar1 == 3) {
          uVar2 = 0x350003;
        }
        FUN_80274740(uVar2,4,&local_220,0x210);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x8016f8a0 */

void FUN_8016f8a0(int param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  uVar2 = 1;
  uVar3 = 0;
  FUN_801638c0();
  do {
    if (param_2 == 0) {
      uVar1 = FUN_801639ec(param_1,uVar3);
      iVar4 = param_2;
    }
    else {
      iVar4 = 0;
      FUN_805e52d0(*(undefined4 *)(param_1 + 0x1ec),param_2);
      uVar1 = 1;
    }
    uVar3 = 0;
    switch(uVar1) {
    case 0:
    case 3:
      break;
    case 1:
      uVar2 = FUN_80166ad8(param_1,*(undefined4 *)(param_1 + 0x1ec));
      if (uVar2 == 4) {
        uVar3 = *(undefined4 *)(param_1 + 0x1ec);
      }
      uVar2 = ~uVar2 >> 0x1f;
      break;
    case 2:
      uVar3 = FUN_80166c78(param_1,*(undefined4 *)(param_1 + 0x1ec),*(undefined4 *)(param_1 + 0x1ec)
                          );
      break;
    default:
      uVar2 = 0;
    }
    param_2 = iVar4;
  } while (uVar2 != 0);
  FUN_8016399c(param_1);
  return;
}


/* 0x8016f9a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8016f9a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if ((_DAT_8091d5b0 == 0) && (_DAT_8091d5b0 = FUN_805f84d4(0x1c00), _DAT_8091d5b0 != 0)) {
    FUN_80604a5c(_DAT_8091d5b0,0x1c00);
    *(undefined2 *)(_DAT_8091d5b0 + 2) = 1;
    uVar2 = FUN_80614f78();
    iVar1 = _DAT_8091d5b0;
    *(undefined4 *)(_DAT_8091d5b0 + 0x1c) = uVar2;
    *(undefined2 *)(iVar1 + 0x52) = 0x50;
    *(undefined2 *)(iVar1 + 0x4e) = 0;
    FUN_80166954(iVar1,param_1);
    iVar1 = _DAT_8091d5b0;
    *(undefined ***)(_DAT_8091d5b0 + *(int *)(_DAT_8091d5b0 + 0x1218) * 0x48 + 0x1224) =
         &PTR_s_auto_tftp_807733d0;
    *(undefined4 *)(iVar1 + *(int *)(iVar1 + 0x1218) * 0x48 + 0x1220) = 0;
    *(undefined1 *)(iVar1 + *(int *)(iVar1 + 0x1218) * 0x48 + 0x1230) = 0;
    iVar1 = _DAT_8091d5b0;
    *(undefined4 *)(_DAT_8091d5b0 + *(int *)(_DAT_8091d5b0 + 0x1218) * 0x48 + 0x122c) = 0;
    iVar3 = *(int *)(iVar1 + 0x1218);
    *(int *)(iVar1 + 0x1218) = iVar3 + 1;
    *(undefined4 *)(iVar1 + iVar3 * 0x48 + 0x1228) = 0;
    *(uint *)(iVar1 + 0x1874) = *(uint *)(iVar1 + 0x1874) | 4;
    return iVar1;
  }
  return 0;
}


/* 0x8016fae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8016fae0(void)

{
  FUN_805f84f8(_DAT_8091d5b0);
  _DAT_8091d5b0 = 0;
  return;
}


/* 0x8016fb10 */

undefined4 FUN_8016fb10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_100 [248];

  if (param_2 == 1) {
    pcVar2 = s_startup_config_8075bf54;
  }
  else {
    if (param_2 != 2) {
      return 0;
    }
    pcVar2 = s_running_config_8075bf64;
  }
  FUN_805e52d0(auStack_100,pcVar2);
  uVar1 = FUN_800fb2ac(0,auStack_100,param_1,0,0);
  return uVar1;
}


/* 0x8016fb84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8016fb84(int param_1)

{
  undefined4 uVar1;

  if ((_DAT_809921f0 < _DAT_809921f8) || (_DAT_809921f4 < _DAT_809921fc)) {
    uVar1 = 1;
    if ((((int)(&DAT_8075be9c)[param_1 * 9] <= _DAT_809921f0) &&
        (uVar1 = 0, (&DAT_8075be9c)[param_1 * 9] == _DAT_809921f0)) &&
       (uVar1 = 0, _DAT_809921f4 <= (int)(&DAT_8075bea0)[param_1 * 9])) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8016fc60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8016fc60(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  for (piVar2 = _DAT_80992200; (uVar1 = 0, piVar2 != (int *)0x0 && (uVar1 = 1, *piVar2 != param_1));
      piVar2 = (int *)piVar2[1]) {
  }
  return uVar1;
}


/* 0x8016fc90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8016fc90(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if ((_DAT_809921f0 < *(int *)(param_1 + 0x10)) ||
     ((uVar1 = 0, _DAT_809921f0 == *(int *)(param_1 + 0x10) &&
      (uVar1 = 0, _DAT_809921f4 < *(int *)(param_1 + 0x14))))) {
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(param_1 + 0xc),&DAT_8075bf74);
    if ((iVar2 != 0) && (iVar2 = FUN_8016fc60(param_1), iVar2 != 0)) {
      return 0;
    }
    if (_DAT_80992204 == (int *)0x0) {
      _DAT_80992200 = (int *)FUN_805f84d4(0xc);
      _DAT_80992204 = _DAT_80992200;
      _DAT_80992200[2] = 0;
    }
    else {
      iVar2 = FUN_805f84d4(0xc);
      _DAT_80992204[1] = iVar2;
      *(int **)(_DAT_80992204[1] + 8) = _DAT_80992204;
      _DAT_80992204 = (int *)_DAT_80992204[1];
    }
    _DAT_80992204[1] = 0;
    uVar1 = 1;
    *_DAT_80992204 = param_1;
  }
  return uVar1;
}


/* 0x8016fdb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8016fdb8(undefined4 *param_1)

{
  int in_v1;

  if (param_1 != (undefined4 *)0x0) {
    do {
      if ((undefined **)*param_1 == &PTR_s_mdix_mode_8075be8c + in_v1 * 9) {
        if (param_1[1] == 0) {
          _DAT_80992204 = param_1[2];
        }
        else {
          *(undefined4 *)(param_1[1] + 8) = param_1[2];
        }
        if (param_1[2] == 0) {
          _DAT_80992200 = param_1[1];
        }
        else {
          *(undefined4 *)(param_1[2] + 4) = param_1[1];
        }
        FUN_805f84f8();
        return;
      }
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}


/* 0x8016fe6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8016fe6c(void)

{
  int iVar1;
  int iVar2;

  if (_DAT_80992204 != 0) {
    iVar1 = _DAT_80992204;
    for (iVar2 = *(int *)(_DAT_80992204 + 8); FUN_805f84f8(iVar1), iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 8)) {
      iVar1 = iVar2;
    }
    _DAT_80992204 = 0;
    _DAT_80992200 = 0;
  }
  return;
}


/* 0x8016fed0 */

undefined4 FUN_8016fed0(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte local_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [8];

  *param_3 = 0;
  *param_2 = *param_3;
  iVar1 = FUN_805f3c44(param_1,s__c__c_c__c_c_8075bf78,auStack_18,local_20,local_20 + 1,local_20 + 2
                       ,local_20 + 3);
  uVar2 = 0;
  if (iVar1 == 5) {
    pbVar3 = local_20;
    do {
      if (9 < *pbVar3 - 0x30) {
        *pbVar3 = 0x30;
      }
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar3 < (int)auStack_1c);
    *param_2 = (local_20[0] - 0x30) * 10 + -0x30 + (uint)local_20[1];
    uVar2 = 1;
    *param_3 = (local_20[2] - 0x30) * 10 + -0x30 + (uint)local_20[3];
  }
  return uVar2;
}


/* 0x8016ffc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8016ffc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  FUN_8016fed0(PTR_s_Y_11_52_806455ec_0xe_80645604,&DAT_809921f8,&DAT_809921fc);
  iVar1 = FUN_805e5710(param_2,s___Created_on_release___80735a4c);
  if (iVar1 != 0) {
    iVar2 = FUN_805e5490(s___Created_on_release___80735a4c);
    if (iVar1 + iVar2 != 0) {
      FUN_8016fed0(iVar1 + iVar2,&DAT_809921f0,&DAT_809921f4);
    }
  }
  iVar1 = _DAT_809921f4;
  if (_DAT_809921f4 == 0) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x186c) = iVar1;
  iVar1 = _DAT_809921f0;
  if (_DAT_809921f0 == 0) {
    iVar1 = -1;
  }
  *(int *)(param_1 + 0x1868) = iVar1;
  *(undefined4 *)(param_1 + 0x1e8) = param_3;
  _DAT_8091d5c8 = FUN_805f84d4(0x100);
  FUN_80604a5c(_DAT_8091d5c8,0x100);
  if (DAT_80773ff0 == 0) {
    DAT_80773ff0 = FUN_805f7610(1,0x501);
  }
  return;
}

