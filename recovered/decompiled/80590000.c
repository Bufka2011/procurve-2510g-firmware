/* Ghidra pseudocode, grouped by entry address. */

/* 0x805903d0 */

int FUN_805903d0(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2fd;
    }
  }
  else {
    uVar4 = 0x2fd;
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar5 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_805904d8;
  }
  uVar5 = 0x2fd;
LAB_805904d8:
  iVar2 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_20);
  if (-1 < iVar2) {
    uVar4 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    iVar2 = FUN_805a0050(param_1,uVar4,local_20,local_1c,0x1019);
    *param_4 = (uint)(iVar2 != 0);
    uVar4 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar4 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x2fd;
      }
    }
    iVar3 = FUN_805a0050(param_1,uVar4,local_20,local_1c,0x1458);
    iVar2 = 0;
    *param_3 = (uint)(iVar3 != 0);
  }
  return iVar2;
}


/* 0x80590620 */

int FUN_80590620(int param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x2f1;
    }
  }
  else {
    uVar6 = 0x2f1;
  }
  uVar6 = FUN_805a09a8(param_1,uVar6,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar7 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80590724;
  }
  else {
LAB_80590724:
    uVar7 = 0x2f1;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar7,uVar6,&local_30);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar6 = 0x2f2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x2f2;
    }
  }
  uVar6 = FUN_805a09a8(param_1,uVar6,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar7 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80590818;
  }
  else {
LAB_80590818:
    uVar7 = 0x2f2;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar7,uVar6,&local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar6 = 0x2f3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x2f3;
    }
  }
  uVar6 = FUN_805a09a8(param_1,uVar6,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar7 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_8059090c;
  }
  else {
LAB_8059090c:
    uVar7 = 0x2f3;
  }
  iVar2 = FUN_8059ee6c(param_1,uVar7,uVar6,&local_20);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar6 = 0x2f1;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 999;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x2f1;
    }
  }
  uVar3 = FUN_805a0050(param_1,uVar6,local_30,local_2c,0x12cb);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 1000;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80590a08;
  }
  else {
LAB_80590a08:
    uVar6 = 0x2f2;
  }
  uVar4 = FUN_805a0050(param_1,uVar6,local_28,local_24,0x12cb);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar6 = 0x3e9;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_80590a8c;
  }
  uVar6 = 0x2f3;
LAB_80590a8c:
  uVar5 = FUN_805a0050(param_1,uVar6,local_20,local_1c,0x12cb);
  *param_3 = (char)((ushort)uVar5 >> 8);
  param_3[1] = (char)uVar5;
  param_3[2] = (char)((ushort)uVar4 >> 8);
  param_3[3] = (char)uVar4;
  param_3[4] = (char)((ushort)uVar3 >> 8);
  param_3[5] = (char)uVar3;
  return 0;
}


/* 0x80590af4 */

uint FUN_80590af4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fd;
    }
  }
  else {
    uVar2 = 0x2fd;
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_80590bf0;
  }
  else {
LAB_80590bf0:
    uVar3 = 0x2fd;
  }
  uVar1 = FUN_8059ee6c(param_1,uVar3,uVar2,&local_18);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  uVar2 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fd;
    }
  }
  FUN_805a06d8(param_1,uVar2,&local_18,0x96f,param_3 != 0);
  uVar2 = 0x2fd;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = 0x2fd;
    }
  }
  uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_80590d68;
  }
  uVar3 = 0x2fd;
LAB_80590d68:
  uVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_18,local_14);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x80590da0 */

int FUN_80590da0(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2fd;
    }
  }
  else {
    uVar3 = 0x2fd;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ed;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_80590ea4;
  }
  uVar4 = 0x2fd;
LAB_80590ea4:
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,&local_20);
  if (iVar2 == 0) {
    uVar3 = 0x2fd;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      uVar3 = 0x3ed;
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar3 = 0x2fd;
      }
    }
    uVar3 = FUN_805a0050(param_1,uVar3,local_20,local_1c,0x96f);
    *param_3 = uVar3;
  }
  return iVar2;
}


/* 0x80590ff4 */

void FUN_80590ff4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = *(uint *)(*piVar3 + 0x11350);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar4 = 0x3ef;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x2ff;
    }
  }
  else {
    uVar4 = 0x2ff;
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar5 = 0x3ef;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_80591110;
  }
  uVar5 = 0x2ff;
LAB_80591110:
  FUN_8059f22c(param_1,uVar5,uVar4,0,param_3 + (uint)((uVar1 & 0x800) != 0));
  return;
}


/* 0x8059113c */

int FUN_8059113c(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [4];
  int local_14;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar3 = 0x3ef;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar3 = 0x2ff;
    }
  }
  else {
    uVar3 = 0x2ff;
  }
  uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar4 = 0x3ef;
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) goto LAB_8059123c;
  }
  uVar4 = 0x2ff;
LAB_8059123c:
  iVar2 = FUN_8059ee6c(param_1,uVar4,uVar3,auStack_18);
  if (-1 < iVar2) {
    *param_3 = local_14;
    iVar2 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x800) != 0) {
      *param_3 = *param_3 + -1;
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805912b0 */

int FUN_805912b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;

  puVar2 = (undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x58 + 0x14);
  iVar1 = FUN_8058c4d8(param_1);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_8058c670(param_1,param_2,param_3,param_4,local_28,&local_24), -1 < iVar1)) {
    if (param_4 == 0) {
      if (param_3 == 10) {
        *puVar2 = local_24;
      }
      else {
        if (param_3 != 100) {
          return -4;
        }
        puVar2[1] = local_24;
      }
    }
    else if (param_3 == 10) {
      puVar2[4] = local_24;
    }
    else {
      if (param_3 != 100) {
        return -4;
      }
      puVar2[5] = local_24;
    }
    iVar1 = FUN_8058f344(param_1,param_2,&local_20);
    if ((((-1 < iVar1) && (iVar1 = FUN_8058f9c4(param_1,param_2,&local_1c), -1 < iVar1)) &&
        (iVar1 = 0, local_1c == param_3)) &&
       ((iVar1 = 0, local_20 == param_4 && ((param_3 == 10 || (iVar1 = -4, param_3 == 100)))))) {
      iVar1 = FUN_8058c72c(param_1,param_2);
    }
  }
  return iVar1;
}


/* 0x80591520 */

int FUN_80591520(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  uint local_28 [4];

  iVar1 = FUN_8058b030(param_1,param_2,local_28 + 2);
  if (-1 < iVar1) {
    if (local_28[2] < 2) {
      iVar1 = FUN_8058bf44(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_38);
      if (-1 < iVar1) {
        local_30 = local_38;
        local_2c = local_34;
        if (param_3 != 0) {
          FUN_805a06d8(param_1,0x387,&local_38,0x1449,1);
        }
        FUN_805a06d8(param_1,0x387,&local_38,0x1010,param_3 != 0);
        if ((local_38 != local_30) || (local_34 != local_2c)) {
          uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
          iVar1 = FUN_8059f22c(param_1,0x387,uVar2,local_38,local_34);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        if (param_3 == 0) {
          FUN_8055ea48(param_1,local_28);
          uVar3 = param_2;
          if ((int)param_2 < 0) {
            uVar3 = param_2 + 0x1f;
          }
          local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] & ~(1 << (param_2 & 0x1f));
          iVar1 = FUN_8055e9e4(param_1,local_28[0],local_28[1]);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_8058b3ac(param_1,param_2);
        }
        else {
          FUN_8055ea48(param_1,local_28);
          uVar3 = param_2;
          if ((int)param_2 < 0) {
            uVar3 = param_2 + 0x1f;
          }
          local_28[(int)uVar3 >> 5] = local_28[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
          iVar1 = FUN_8055e9e4(param_1,local_28[0],local_28[1]);
        }
        if (-1 < iVar1) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) != 0) {
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
                 (param_2 & 0x1f) & 1) == 0) {
              return 0;
            }
            if (param_3 == 0) {
              uVar2 = 3;
            }
            else {
              uVar2 = 4;
            }
            iVar1 = FUN_8059ebf8(param_1,param_2,uVar2,1);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x805917ec */

int FUN_805917ec(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_20 [2];
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8058b030(param_1,param_2,local_20);
  if (-1 < iVar1) {
    if (local_20[0] < 2) {
      iVar1 = FUN_8058c31c(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_18);
      if (-1 < iVar1) {
        uVar2 = FUN_805a0050(param_1,0x387,local_18,local_14,0x1010);
        iVar1 = 0;
        *param_3 = uVar2;
      }
    }
  }
  return iVar1;
}


/* 0x805918ac */

undefined4 FUN_805918ac(void)

{
  uint uVar1;
  uint uVar2;
  int in_stack_00000010;
  int *in_stack_00000014;

  uVar2 = in_stack_00000010 + 7U & 0xfffffff8;
  uVar1 = 0x40;
  if (0x3f < (int)uVar2) {
    uVar1 = uVar2;
  }
  if ((int)uVar1 < 0) {
    uVar1 = uVar1 + 7;
  }
  *in_stack_00000014 = (int)uVar1 >> 3;
  return 0;
}


/* 0x805918ec */

undefined4 FUN_805918ec(void)

{
  int in_stack_00000010;
  int *in_stack_00000014;

  *in_stack_00000014 = in_stack_00000010 << 3;
  return 0;
}


/* 0x80591904 */

int FUN_80591904(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18 [2];

  iVar3 = *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x58 + 0x14;
  iVar1 = FUN_805927d4(param_1,param_2,&local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80592ab0(param_1,param_2,&local_1c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_20 == 0) {
    if (local_1c == 100) goto LAB_80591a08;
    if (100 < local_1c) {
      if (local_1c == 1000) {
        uVar2 = *(undefined4 *)(iVar3 + 8);
      }
      else {
        if (local_1c != 0x9c4) {
          return -1;
        }
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
      }
      goto LAB_80591a30;
    }
  }
  else {
    if (local_1c == 100) goto LAB_80591a08;
    if (100 < local_1c) {
      if (local_1c == 1000) {
        uVar2 = *(undefined4 *)(iVar3 + 0x18);
      }
      else {
        if (local_1c != 0x9c4) {
          return -1;
        }
        uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      }
LAB_80591a30:
      iVar1 = FUN_805918ac(param_1,param_2,local_1c,local_20,uVar2,local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x388,uVar2,&local_30);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_28 = local_30;
      local_24 = local_2c;
      FUN_805a06d8(param_1,0x388,&local_30,0x860,local_18[0]);
      if ((local_30 == local_28) && (local_2c == local_24)) {
        return 0;
      }
      uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
      iVar1 = FUN_8059f22c(param_1,0x388,uVar2,local_30,local_2c);
      if (iVar1 < 0) {
        return iVar1;
      }
      return 0;
    }
  }
  if (local_1c != 10) {
    return -1;
  }
LAB_80591a08:
  iVar1 = FUN_8058c72c(param_1,param_2);
  return iVar1;
}


/* 0x80591b1c */

int FUN_80591b1c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined4 local_28;
  uint local_24;

  FUN_805607bc();
  FUN_805607f4(param_1,param_2);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x2000000) != 0) {
    iVar1 = FUN_8058ba58(param_1,param_2,0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8058c954(param_1,param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_8058ba58(param_1,param_2,2);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
  iVar1 = FUN_8059ee6c(param_1,0x386,uVar2,&local_70);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
  iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_68);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
  iVar1 = FUN_8059ee6c(param_1,0x388,uVar2,&local_60);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_50 = local_70;
  local_4c = local_6c;
  local_48 = local_68;
  local_44 = local_64;
  local_40 = local_60;
  local_3c = local_5c;
  FUN_805a06d8(param_1,0x386,&local_70,0x12c5,0);
  FUN_805a06d8(param_1,0x386,&local_70,0x8f6,0);
  FUN_805a06d8(param_1,0x386,&local_70,0x92a,0);
  FUN_805a06d8(param_1,0x386,&local_70,0x139e,1);
  FUN_805a06d8(param_1,0x387,&local_68,0x6a6,1);
  FUN_805a06d8(param_1,0x387,&local_68,0x59f,1);
  FUN_805a06d8(param_1,0x387,&local_68,0x59e,1);
  FUN_805a06d8(param_1,0x387,&local_68,0x9ba,1);
  FUN_805a06d8(param_1,0x387,&local_68,0xa9a,2);
  FUN_805a06d8(param_1,0x387,&local_68,0x6be,1);
  FUN_805a06d8(param_1,0x387,&local_68,0x1449,0);
  FUN_805a06d8(param_1,0x387,&local_68,0x1010,0);
  FUN_805a06d8(param_1,0x387,&local_68,0x8ea,1);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    FUN_805a06d8(param_1,0x387,&local_68,0xbb,0);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
    FUN_805a06d8(param_1,0x388,&local_60,0xa43,1);
  }
  else {
    local_34 = 0;
    local_38 = 0;
    FUN_805a06d8(param_1,0x7c5,&local_38,0x506,1);
    FUN_805a06d8(param_1,0x7c5,&local_38,0x14dc,0xc000);
    uVar2 = FUN_805a09a8(param_1,0x7c5,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x7c5,uVar2,local_38,local_34);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  local_54 = 0;
  local_58 = 0;
  uVar2 = FUN_805a09a8(param_1,0x8d7,param_2,0);
  iVar1 = FUN_8059f22c(param_1,0x8d7,uVar2,local_58,local_54);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_60 != local_40) || (local_5c != local_3c)) {
    uVar2 = FUN_805a09a8(param_1,0x388,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x388,uVar2,local_60,local_5c);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((local_68 != local_48) || (local_64 != local_44)) {
    uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x387,uVar2,local_68,local_64);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if ((local_70 != local_50) || (local_6c != local_4c)) {
    uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x386,uVar2,local_70,local_6c);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  local_54 = 0;
  local_58 = 0;
  uVar2 = FUN_805a09a8(param_1,0x3d0,param_2,0);
  iVar1 = FUN_8059f22c(param_1,0x3d0,uVar2,local_58,local_54);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_805a09a8(param_1,0x3d1,param_2,0);
  iVar1 = FUN_8059f22c(param_1,0x3d1,uVar2,local_58,local_54);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80591904(param_1,param_2);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 8)) {
  case 6:
  case 8:
    local_30[0] = 0;
    FUN_805a0204(param_1,0x3eb,local_30,0x85e,6);
    FUN_805a0204(param_1,0x3eb,local_30,0x85f,0xf);
    uVar2 = FUN_805a09a8(param_1,0x3eb,param_2,0);
    iVar1 = FUN_8059f32c(param_1,uVar2,local_30[0]);
    break;
  default:
    goto switchD_8059209c_caseD_7;
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    local_54 = 0;
    local_58 = 0;
    FUN_805a06d8(param_1,0x2fb,&local_58,0x85e,6);
    FUN_805a06d8(param_1,0x2fb,&local_58,0x85f,0xf);
    uVar2 = FUN_805a09a8(param_1,0x2fb,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x2fb,uVar2,local_58,local_54);
  }
  if (-1 < iVar1) {
switchD_8059209c_caseD_7:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      local_58 = 0;
      local_54 = 1;
      uVar2 = FUN_805a09a8(param_1,0x36e,param_2,0);
      uVar3 = 0x36e;
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x289,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x289,uVar2,&local_58);
      if (iVar1 < 0) {
        return iVar1;
      }
      FUN_805a06d8(param_1,0x289,&local_58,0xe54,1);
      uVar2 = FUN_805a09a8(param_1,0x289,param_2,0);
      uVar3 = 0x289;
    }
    iVar1 = FUN_8059f22c(param_1,uVar3,uVar2,local_58,local_54);
    if (-1 < iVar1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x40000000) != 0) {
        uVar2 = FUN_805a09a8(param_1,0x855,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,0x855,uVar2,&local_28);
        if (iVar1 < 0) {
          return iVar1;
        }
        local_28 = 0;
        local_24 = local_24 | 0x8000000;
        uVar2 = FUN_805a09a8(param_1,0x855,param_2,0);
        iVar1 = FUN_8059f22c(param_1,0x855,uVar2,local_28,local_24);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80592344 */

int FUN_80592344(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x386,uVar1,&local_38);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x389,uVar1,&local_30);
    if (-1 < iVar2) {
      local_28 = local_38;
      local_24 = local_34;
      local_20 = local_30;
      local_1c = local_2c;
      if (param_3 < 2) {
        iVar2 = -0x10;
      }
      else {
        if (param_3 < 5) {
          FUN_805a06d8(param_1,0x386,&local_38,0x139e,1);
          FUN_805a06d8(param_1,0x389,&local_30,0xeb2,1);
        }
        else {
          if (param_3 != 5) {
            return -0x10;
          }
          FUN_805a06d8(param_1,0x386,&local_38,0x139e,0);
          FUN_805a06d8(param_1,0x389,&local_30,0xeb2,0);
        }
        if ((local_30 != local_20) || (local_2c != local_1c)) {
          uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
          iVar2 = FUN_8059f22c(param_1,0x389,uVar1,local_30,local_2c);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if ((local_38 != local_28) || (iVar2 = 0, local_34 != local_24)) {
          uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
          iVar2 = FUN_8059f22c(param_1,0x386,uVar1,local_38,local_34);
          if (-1 < iVar2) {
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x8059254c */

int FUN_8059254c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x386,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,0x386,uVar1,&local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_805a0050(param_1,0x386,local_18,local_14,0x139e);
    uVar1 = 5;
    if (iVar2 != 0) {
      uVar1 = 3;
    }
    *param_3 = uVar1;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805925d8 */

int FUN_805925d8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_30 [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = FUN_8058b030(param_1,param_2,local_30);
  if (-1 < iVar1) {
    if (local_30[0] < 2) {
      iVar1 = FUN_8058eaa8(param_1,param_2,param_3);
    }
    else {
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x608) >>
           (param_2 & 0x1f) & 1) != 0) {
        param_3 = 1;
      }
      uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_28);
      if (-1 < iVar1) {
        local_20 = local_28;
        local_1c = local_24;
        FUN_805a06d8(param_1,0x387,&local_28,0x6a6,param_3 != 0);
        if ((local_28 != local_20) || (local_24 != local_1c)) {
          uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
          iVar1 = FUN_8059f22c(param_1,0x387,uVar2,local_28,local_24);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar1 = FUN_80591904(param_1,param_2);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) != 0) {
          uVar3 = param_2;
          if ((int)param_2 < 0) {
            uVar3 = param_2 + 0x1f;
          }
          if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
                (param_2 & 0x1f) & 1) != 0) &&
             (iVar1 = FUN_8059ebf8(param_1,param_2,1,param_3), iVar1 < 0)) {
            return iVar1;
          }
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805927d4 */

int FUN_805927d4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_20 [2];
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8058b030(param_1,param_2,local_20);
  if (-1 < iVar1) {
    if (local_20[0] < 2) {
      iVar1 = FUN_8058f344(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_18);
      if (-1 < iVar1) {
        uVar2 = FUN_805a0050(param_1,0x387,local_18,local_14,0x6a6);
        iVar1 = 0;
        *param_3 = uVar2;
      }
    }
  }
  return iVar1;
}


/* 0x80592894 */

uint FUN_80592894(int param_1,uint param_2,int param_3)

{
  uint uVar1;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xfffffff1;
  }
  FUN_805607bc(param_1,param_2);
  FUN_805607f4(param_1,param_2);
  if (param_3 == 100) {
LAB_8059295c:
    uVar1 = FUN_8058ba58(param_1,param_2,
                         (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x4000000) !=
                         0 && param_3 == 10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_8058f500(param_1,param_2,param_3);
  }
  else {
    if (param_3 < 0x65) {
      if (param_3 == 0) goto LAB_80592a84;
      if (param_3 != 10) {
        return 0xfffffff1;
      }
      goto LAB_8059295c;
    }
    if (param_3 == 1000) {
      uVar1 = FUN_8058ba58(param_1,param_2,2);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80) == 0)
      goto LAB_80592a84;
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) goto LAB_80592a84;
      uVar1 = FUN_8059ebf8(param_1,param_2,2,1000);
    }
    else {
      if (param_3 != 0x9c4) {
        return 0xfffffff1;
      }
      uVar1 = FUN_8058ba58(param_1,param_2,2);
    }
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
LAB_80592a84:
  uVar1 = FUN_80591904(param_1,param_2);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x80592ab0 */

int FUN_80592ab0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint local_20 [2];

  iVar1 = FUN_8058b030(param_1,param_2,local_20);
  if (-1 < iVar1) {
    if (local_20[0] < 2) {
      iVar1 = FUN_8058f9c4(param_1,param_2,param_3);
    }
    else {
      if (local_20[0] == 2) {
        *param_3 = 1000;
        return 0;
      }
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x80592b50 */

int FUN_80592b50(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint local_30 [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (-1 < (int)(param_3 & param_4)) {
    iVar1 = FUN_8058b030(param_1,param_2,local_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_30[0] < 2) {
      iVar1 = FUN_8058fb8c(param_1,param_2,param_3,param_4);
      return iVar1;
    }
    uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_20 = local_28;
    local_1c = local_24;
    if (-1 < (int)param_3) {
      FUN_805a06d8(param_1,0x387,&local_28,0x59f,param_3 != 0);
    }
    if (-1 < (int)param_4) {
      FUN_805a06d8(param_1,0x387,&local_28,0x59e,param_4 != 0);
    }
    if ((local_28 == local_20) && (local_24 == local_1c)) {
      return 0;
    }
    uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
    iVar1 = FUN_8059f22c(param_1,0x387,uVar2,local_28,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}


/* 0x80592cc8 */

uint FUN_80592cc8(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_8058b030(param_1,param_2,local_28);
  if (-1 < (int)uVar1) {
    if (local_28[0] < 2) {
      uVar1 = FUN_8058fee4(param_1,param_2,param_3);
    }
    else {
      local_1c = 0;
      local_20 = 0;
      local_14 = 0;
      local_18 = 0;
      FUN_805a06d8(param_1,0x3d0,&local_20,0x12cc,
                   (uint)param_3[3] |
                   (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8);
      FUN_805a06d8(param_1,0x3d1,&local_18,0x12cd,*(undefined2 *)(param_3 + 4));
      uVar2 = FUN_805a09a8(param_1,0x3d0,param_2,0);
      uVar1 = FUN_8059f22c(param_1,0x3d0,uVar2,local_20,local_1c);
      if (-1 < (int)uVar1) {
        uVar2 = FUN_805a09a8(param_1,0x3d1,param_2,0);
        uVar1 = FUN_8059f22c(param_1,0x3d1,uVar2,local_18,local_14);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x80592e18 */

int FUN_80592e18(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_8058b030(param_1,param_2,local_28);
  if (-1 < iVar1) {
    if (local_28[0] < 2) {
      iVar1 = FUN_805903d0(param_1,param_2,param_3,param_4);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x387,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x387,uVar2,&local_20);
      if (-1 < iVar1) {
        iVar1 = FUN_805a0050(param_1,0x387,local_20,local_1c,0x59f);
        *param_3 = (uint)(iVar1 != 0);
        iVar3 = FUN_805a0050(param_1,0x387,local_20,local_1c,0x59e);
        iVar1 = 0;
        *param_4 = (uint)(iVar3 != 0);
      }
    }
  }
  return iVar1;
}


/* 0x80592f0c */

int FUN_80592f0c(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint local_28 [2];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8058b030(param_1,param_2,local_28);
  if (-1 < iVar1) {
    if (local_28[0] < 2) {
      iVar1 = FUN_80590620(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x3d0,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x3d0,uVar2,&local_20);
      if (-1 < iVar1) {
        uVar2 = FUN_805a09a8(param_1,0x3d1,param_2,0);
        iVar1 = FUN_8059ee6c(param_1,0x3d1,uVar2,&local_18);
        if (-1 < iVar1) {
          uVar2 = FUN_805a0050(param_1,0x3d0,local_20,local_1c,0x12cc);
          uVar3 = FUN_805a0050(param_1,0x3d1,local_18,local_14,0x12cd);
          iVar1 = 0;
          *param_3 = (char)((uint)uVar2 >> 0x18);
          param_3[1] = (char)((uint)uVar2 >> 0x10);
          param_3[2] = (char)((uint)uVar2 >> 8);
          param_3[3] = (char)uVar2;
          param_3[4] = (char)((ushort)uVar3 >> 8);
          param_3[5] = (char)uVar3;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8059303c */

int FUN_8059303c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_30 [2];
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = FUN_8058b030(param_1,param_2,local_30);
  if (-1 < iVar1) {
    if (local_30[0] < 2) {
      iVar1 = FUN_80590af4(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x386,uVar2,&local_28);
      if (-1 < iVar1) {
        local_20 = local_28;
        local_1c = local_24;
        FUN_805a06d8(param_1,0x386,&local_28,0x92a,param_3 != 0);
        if ((local_28 != local_20) || (iVar1 = 0, local_24 != local_1c)) {
          uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
          iVar1 = FUN_8059f22c(param_1,0x386,uVar2,local_28,local_24);
          if (-1 < iVar1) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80593164 */

int FUN_80593164(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_20 [2];
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8058b030(param_1,param_2,local_20);
  if (-1 < iVar1) {
    if (local_20[0] < 2) {
      iVar1 = FUN_80590da0(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x386,uVar2,&local_18);
      if (-1 < iVar1) {
        uVar2 = FUN_805a0050(param_1,0x386,local_18,local_14,0x92a);
        iVar1 = 0;
        *param_3 = uVar2;
      }
    }
  }
  return iVar1;
}


/* 0x80593274 */

void FUN_80593274(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x2000000) == 0) ||
     (iVar1 = FUN_80590ff4(), -1 < iVar1)) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) != 0) {
      param_3 = param_3 + 0x10;
    }
    uVar2 = FUN_805a09a8(param_1,0x67e,param_2,0);
    FUN_8059f22c(param_1,0x67e,uVar2,0,param_3);
  }
  return;
}


/* 0x8059336c */

int FUN_8059336c(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_20 [4];
  int local_1c;
  uint local_18 [2];

  iVar1 = FUN_8058b030(param_1,param_2,local_18);
  if (-1 < iVar1) {
    if (local_18[0] < 2) {
      iVar1 = FUN_8059113c(param_1,param_2,param_3);
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x67e,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,0x67e,uVar2,auStack_20);
      if (-1 < iVar1) {
        *param_3 = local_1c;
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        iVar1 = 0;
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
             (param_2 & 0x1f) & 1) != 0) {
          *param_3 = *param_3 + -0x10;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80593464 */

int FUN_80593464(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;

  iVar3 = param_1 * 4;
  puVar2 = (undefined4 *)(*(int *)(&DAT_80ae85f0 + iVar3) + param_2 * 0x58 + 0x14);
  iVar1 = FUN_805918ac(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_805918ec(param_1,param_2,param_3,param_4,local_30,&local_2c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_4 == 0) {
    if (param_3 == 100) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11340) & 0x2000000) == 0) {
        return -4;
      }
      puVar2[1] = local_2c;
    }
    else if (param_3 < 0x65) {
      if (param_3 != 10) {
        return -4;
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11340) & 0x2000000) == 0) {
        return -4;
      }
      *puVar2 = local_2c;
    }
    else {
      if (param_3 != 1000) {
        return -4;
      }
      puVar2[2] = local_2c;
    }
  }
  else if (param_3 == 100) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11340) & 0x2000000) == 0) {
      return -4;
    }
    puVar2[5] = local_2c;
  }
  else if (param_3 < 0x65) {
    if (param_3 != 10) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11340) & 0x2000000) == 0) {
      return -4;
    }
    puVar2[4] = local_2c;
  }
  else if (param_3 == 1000) {
    puVar2[6] = local_2c;
  }
  else {
    if (param_3 != 0x9c4) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11344) & 0x2000000) == 0) {
      return -4;
    }
    puVar2[7] = local_2c;
  }
  iVar1 = FUN_805927d4(param_1,param_2,&local_28);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_80592ab0(param_1,param_2,&local_24);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_24 != param_3) {
    return 0;
  }
  if (local_28 != param_4) {
    return 0;
  }
  if (param_3 != 100) {
    if (100 < param_3) {
      if ((param_3 == 1000) || (param_3 == 0x9c4)) {
        iVar1 = FUN_80591904(param_1,param_2);
        return iVar1;
      }
      return -4;
    }
    if (param_3 != 10) {
      return -4;
    }
  }
  iVar1 = FUN_8058c72c(param_1,param_2);
  return iVar1;
}


/* 0x805939b4 */

void FUN_805939b4(void)

{
  FUN_80591520();
  return;
}


/* 0x805939d4 */

void FUN_805939d4(void)

{
  FUN_805917ec();
  return;
}


/* 0x805939f4 */

void FUN_805939f4(void)

{
  FUN_80591904();
  return;
}


/* 0x80593a48 */

undefined4 FUN_80593a48(void)

{
  FUN_8055d8c4(s_soc_mem_cmp__cannot_compare_entr_808900d0);
  FUN_800ee044(s_Assertion_failed__0__file_mem_c__80890104);
  return 0;
}


/* 0x80593a80 */

undefined4 FUN_80593a80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];

  uVar2 = FUN_80572dbc(param_1,0x89,param_2,0x151c);
  uVar3 = FUN_80572dbc(param_1,0x89,param_3,0x151c);
  uVar1 = 0xffffffff;
  if ((uVar3 <= uVar2) && (uVar1 = 1, uVar2 <= uVar3)) {
    FUN_805730d0(param_1,0x89,param_2,0x9f1,auStack_28);
    FUN_805730d0(param_1,0x89,param_3,0x9f1,auStack_20);
    uVar1 = FUN_80559250(auStack_28,auStack_20,6);
  }
  return uVar1;
}


/* 0x80593b54 */

undefined4 FUN_80593b54(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];

  uVar2 = FUN_80572dbc(param_1,0x89,param_2,0x151c);
  uVar3 = FUN_80572dbc(param_1,0x89,param_3,0x151c);
  uVar1 = 0xffffffff;
  if ((uVar3 <= uVar2) && (uVar1 = 1, uVar2 <= uVar3)) {
    FUN_805730d0(param_1,0x89,param_2,0x9f1,auStack_28);
    FUN_805730d0(param_1,0x89,param_3,0x9f1,auStack_20);
    uVar1 = FUN_80559250(auStack_28,auStack_20,6);
  }
  return uVar1;
}


/* 0x80593c28 */

uint FUN_80593c28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = FUN_80595250(param_1,0xb1,0x153e);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb1,param_2,0x153e);
    uVar3 = FUN_80572dbc(param_1,0xb1,param_3,0x153e);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb1,param_2,0x14c4);
  uVar3 = FUN_80572dbc(param_1,0xb1,param_3,0x14c4);
  uVar4 = 0xffffffff;
  if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
    uVar2 = FUN_80572dbc(param_1,0xb1,param_2,0x867);
    uVar3 = FUN_80572dbc(param_1,0xb1,param_3,0x867);
    uVar4 = 0xffffffff;
    if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
      uVar2 = FUN_80572dbc(param_1,0xb1,param_2,0x8cf);
      uVar3 = FUN_80572dbc(param_1,0xb1,param_3,0x8cf);
      uVar4 = 0xffffffff;
      if (uVar3 <= uVar2) {
        uVar4 = (uint)(uVar3 < uVar2);
      }
    }
  }
  return uVar4;
}


/* 0x80593d94 */

uint FUN_80593d94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;

  iVar1 = FUN_80595250(param_1,0xb0,0x153e);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x153e);
    uVar3 = FUN_80572dbc(param_1,0xb0,param_3,0x153e);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x14c4);
  uVar3 = FUN_80572dbc(param_1,0xb0,param_3,0x14c4);
  uVar4 = 0xffffffff;
  if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
    uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x867);
    uVar3 = FUN_80572dbc(param_1,0xb0,param_3,0x867);
    uVar4 = 0xffffffff;
    if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
      uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x121c);
      uVar3 = FUN_80572dbc(param_1,0xb0,param_3,0x121c);
      uVar4 = 0xffffffff;
      if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
        uVar2 = FUN_80572dbc(param_1,0xb0,param_2,0x6ea);
        uVar3 = FUN_80572dbc(param_1,0xb0,param_3,0x6ea);
        uVar4 = 0xffffffff;
        if ((uVar3 <= uVar2) && (uVar4 = 1, uVar2 <= uVar3)) {
          uVar5 = FUN_80572dbc(param_1,0xb0,param_2,0x151c);
          uVar6 = FUN_80572dbc(param_1,0xb0,param_3,0x151c);
          uVar4 = 0xffffffff;
          if (uVar6 <= uVar5) {
            uVar4 = (uint)(uVar6 < uVar5);
          }
        }
      }
    }
  }
  return uVar4;
}


/* 0x80593f94 */

undefined4 FUN_80593f94(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint auStack_b8 [20];
  undefined1 auStack_68 [80];

  iVar1 = FUN_80595250(param_1,0xb3,0x153f);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x153f);
    uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x153f);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x14ca);
  uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x14ca);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x880);
  uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x880);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  iVar1 = FUN_80595250(param_1,0xb3,0x1540);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x1540);
    uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x1540);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x14cb);
  uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x14cb);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb3,param_2,0x881);
  uVar3 = FUN_80572dbc(param_1,0xb3,param_3,0x881);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  FUN_80572574(param_1,0xb3,param_2,0x8d6,auStack_b8);
  FUN_80572574(param_1,0xb3,param_3,0x8d6,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb3,0x8d6);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar4 = auStack_b8 + iVar1;
    do {
      if (*puVar4 < puVar4[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar4[0x14] < *puVar4) {
        return 1;
      }
      puVar4 = puVar4 + -1;
    } while (-1 < iVar1);
  }
  FUN_80572574(param_1,0xb3,param_2,0x8d2,auStack_b8);
  FUN_80572574(param_1,0xb3,param_3,0x8d2,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb3,0x8d2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar4 = auStack_b8 + iVar1;
    do {
      if (*puVar4 < puVar4[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar4[0x14] < *puVar4) {
        return 1;
      }
      puVar4 = puVar4 + -1;
    } while (-1 < iVar1);
  }
  return 0;
}


/* 0x805942e8 */

uint FUN_805942e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint *puVar6;
  uint auStack_b8 [20];
  undefined1 auStack_68 [80];

  iVar1 = FUN_80595250(param_1,0xb2,0x153f);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x153f);
    uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x153f);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x14ca);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x14ca);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x880);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x880);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  iVar1 = FUN_80595250(param_1,0xb2,0x1540);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x1540);
    uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x1540);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x14cb);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x14cb);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x881);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x881);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  iVar1 = FUN_80595250(param_1,0xb2,0x1541);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x1541);
    uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x1541);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x14cc);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x14cc);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x882);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x882);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  iVar1 = FUN_80595250(param_1,0xb2,0x1542);
  if (iVar1 != 0) {
    uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x1542);
    uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x1542);
    if (uVar2 < uVar3) {
      return 0xffffffff;
    }
    if (uVar3 < uVar2) {
      return 1;
    }
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x14cd);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x14cd);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  uVar2 = FUN_80572dbc(param_1,0xb2,param_2,0x883);
  uVar3 = FUN_80572dbc(param_1,0xb2,param_3,0x883);
  if (uVar2 < uVar3) {
    return 0xffffffff;
  }
  if (uVar3 < uVar2) {
    return 1;
  }
  FUN_80572574(param_1,0xb2,param_2,0x121e,auStack_b8);
  FUN_80572574(param_1,0xb2,param_3,0x121e,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb2,0x121e);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar6 = auStack_b8 + iVar1;
    do {
      if (*puVar6 < puVar6[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar6[0x14] < *puVar6) {
        return 1;
      }
      puVar6 = puVar6 + -1;
    } while (-1 < iVar1);
  }
  FUN_80572574(param_1,0xb2,param_2,0x121d,auStack_b8);
  FUN_80572574(param_1,0xb2,param_3,0x121d,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb2,0x121d);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar6 = auStack_b8 + iVar1;
    do {
      if (*puVar6 < puVar6[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar6[0x14] < *puVar6) {
        return 1;
      }
      puVar6 = puVar6 + -1;
    } while (-1 < iVar1);
  }
  FUN_80572574(param_1,0xb2,param_2,0x6ed,auStack_b8);
  FUN_80572574(param_1,0xb2,param_3,0x6ed,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb2,0x6ed);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar6 = auStack_b8 + iVar1;
    do {
      if (*puVar6 < puVar6[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar6[0x14] < *puVar6) {
        return 1;
      }
      puVar6 = puVar6 + -1;
    } while (-1 < iVar1);
  }
  FUN_80572574(param_1,0xb2,param_2,0x6eb,auStack_b8);
  FUN_80572574(param_1,0xb2,param_3,0x6eb,auStack_68);
  iVar1 = FUN_80572110(param_1,0xb2,0x6eb);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1f;
  }
  iVar1 = (iVar1 >> 5) + -1;
  if (-1 < iVar1) {
    puVar6 = auStack_b8 + iVar1;
    do {
      if (*puVar6 < puVar6[0x14]) {
        return 0xffffffff;
      }
      iVar1 = iVar1 + -1;
      if (puVar6[0x14] < *puVar6) {
        return 1;
      }
      puVar6 = puVar6 + -1;
    } while (-1 < iVar1);
  }
  uVar4 = FUN_80572dbc(param_1,0xb2,param_2,0x151d);
  uVar5 = FUN_80572dbc(param_1,0xb2,param_3,0x151d);
  if (uVar4 < uVar5) {
    return 0xffffffff;
  }
  return (uint)(uVar5 < uVar4);
}


/* 0x8059497c */

uint FUN_8059497c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
  iVar2 = FUN_80572dbc(param_1,0xa5,param_3,0x14d1);
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0xa1a);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0xa1a);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x8d1);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x8d1);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    iVar1 = FUN_80595250(param_1,0xa5,0x1540);
    if (iVar1 != 0) {
      uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x1540);
      uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x1540);
      if (uVar3 < uVar4) {
        return 0xffffffff;
      }
      if (uVar4 < uVar3) {
        return 1;
      }
    }
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0xae5);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0xae5);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    if (uVar3 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
  iVar2 = FUN_80572dbc(param_1,0xa5,param_3,0x14d0);
  if (iVar1 != 0 && iVar2 != 0) {
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0xa19);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0xa19);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x8d0);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x8d0);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    iVar1 = FUN_80595250(param_1,0xa5,0x153f);
    if (iVar1 != 0) {
      uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x153f);
      uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x153f);
      if (uVar3 < uVar4) {
        return 0xffffffff;
      }
      if (uVar4 < uVar3) {
        return 1;
      }
    }
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0xae4);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0xae4);
    if (uVar3 < uVar4) {
      return 0xffffffff;
    }
    if (uVar4 < uVar3) {
      return 1;
    }
    if (uVar3 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x14d1);
  uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x14d1);
  uVar5 = 0xffffffff;
  if ((uVar4 <= uVar3) && (uVar5 = 1, uVar3 <= uVar4)) {
    uVar3 = FUN_80572dbc(param_1,0xa5,param_2,0x14d0);
    uVar4 = FUN_80572dbc(param_1,0xa5,param_3,0x14d0);
    uVar5 = 0xffffffff;
    if (uVar4 <= uVar3) {
      uVar5 = (uint)(uVar4 < uVar3);
    }
  }
  return uVar5;
}


/* 0x80594d38 */

void FUN_80594d38(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];

  FUN_805730d0(param_1,0x1dd,param_2,0x9f1,auStack_20);
  FUN_805730d0(param_1,0x1dd,param_3,0x9f1,auStack_18);
  FUN_80559250(auStack_20,auStack_18,6);
  return;
}


/* 0x80594db8 */

undefined4 FUN_80594db8(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = *(uint *)(*piVar2 + 0x558);
  if (-1 < (int)uVar3) {
    while ((int)uVar3 <= *(int *)(*piVar2 + 0x55c)) {
      uVar1 = uVar3;
      if ((int)uVar3 < 0) {
        uVar1 = uVar3 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x560) >> (uVar3 & 0x1f) & 1) != 0) ||
         (uVar3 = uVar3 + 1, (int)uVar3 < 0)) break;
    }
  }
  *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11000) = 0;
  return 0;
}


/* 0x80594e60 */

undefined4 FUN_80594e60(void)

{
  return 0;
}


/* 0x80594e74 */

undefined4 FUN_80594e74(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  ushort uVar7;
  uint uVar8;

  uVar8 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11000);
  uVar1 = FUN_80572dbc(param_1,0xa0,param_2,0x8cf);
  uVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x8cf);
  uVar3 = 0xffffffff;
  if ((uVar2 <= uVar1) && (uVar3 = 1, uVar1 <= uVar2)) {
    iVar4 = FUN_80572dbc(param_1,0xa0,param_2,0x867);
    iVar5 = FUN_80572dbc(param_1,0xa0,param_3,0x867);
    uVar3 = 0xffffffff;
    if ((iVar5 <= iVar4) && (uVar3 = 1, iVar4 <= iVar5)) {
      if ((uVar8 & 1 & (uint)(iVar4 != 0)) != 0) {
        uVar1 = FUN_80572dbc(param_1,0xa0,param_2,0x12b4);
        uVar2 = FUN_80572dbc(param_1,0xa0,param_3,0x12b4);
        if (uVar1 < uVar2) {
          return 0xffffffff;
        }
        if (uVar2 < uVar1) {
          return 1;
        }
        if ((uVar8 & 8) != 0) {
          uVar6 = FUN_80572dbc(param_1,0xa0,param_2,0x151c);
          uVar7 = FUN_80572dbc(param_1,0xa0,param_3,0x151c);
          if (uVar6 < uVar7) {
            return 0xffffffff;
          }
          if (uVar7 < uVar6) {
            return 1;
          }
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80595020 */

int FUN_80595020(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_80890130);
  }
  iVar1 = FUN_8055dc38(param_1);
  if (iVar1 == 0) {
    FUN_800ee044(s_Assertion_failed__soc_attached_u_80890178);
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 8) == 0) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_808901b4);
  }
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(iVar1 + *piVar2 + 0x9f8);
  }
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) + 0x18) &
       1 << (param_3 & 0x1f)) == 0)) || (*(char *)(*piVar2 + param_3 + 0x8bc) == '\0')) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__808901fc);
  }
  if (param_2 == 1) {
    iVar1 = FUN_8059b6a8(param_1,1,param_3);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc) +
            *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c) +
            -1;
  }
  return iVar1;
}


/* 0x80595250 */

bool FUN_80595250(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  if (*(int *)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < param_2) {
      return false;
    }
    if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 2) != 0) {
      piVar4 = *(int **)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) + 0x28);
      piVar2 = piVar4 + (uint)*(ushort *)
                               (*(int *)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) +
                               0x26) * 3;
      do {
        piVar3 = (int *)0x0;
        if (piVar2 <= piVar4) {
LAB_8059533c:
          return piVar3 != (int *)0x0;
        }
        if (*piVar4 == param_3) {
          piVar3 = piVar4;
          goto LAB_8059533c;
        }
        piVar4 = piVar4 + 3;
      } while( true );
    }
  }
  return false;
}


/* 0x80595348 */

void FUN_80595348(int param_1,uint param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_120 [80];
  undefined1 auStack_d0 [168];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  iVar5 = *(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c));
  FUN_8055d8c4(&DAT_8089024c);
  if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) == 0) || (0x206 < param_2))
     || ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) == 0)) {
    FUN_8055d8c4(s_Memory_not_valid_for_unit_80890250);
  }
  else {
    iVar2 = *(ushort *)(iVar5 + 0x26) - 1;
    if (-1 < iVar2) {
      iVar4 = iVar2 * 0xc;
      do {
        piVar3 = (int *)(*(int *)(iVar5 + 0x28) + iVar4);
        FUN_8055d8c4(&DAT_8089026c,(&PTR_s_FIELD_808ee950)[*piVar3]);
        FUN_805e5050(auStack_120,0,0x50);
        FUN_80572574(param_1,param_2,param_3,*piVar3,auStack_120);
        FUN_8055c7c0(auStack_d0,auStack_120,0x14);
        puVar1 = &DAT_8089027c;
        if (0 < iVar2) {
          puVar1 = &DAT_80890278;
        }
        FUN_8055d8c4(&DAT_80890270,auStack_d0,puVar1);
        iVar2 = iVar2 + -1;
        iVar4 = iVar4 + -0xc;
      } while (-1 < iVar2);
    }
  }
  FUN_8055d8c4(&DAT_80890280);
  return;
}


/* 0x8059552c */

void FUN_8059552c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 auStack_178 [80];
  undefined1 auStack_128 [80];
  undefined1 auStack_d8 [140];
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  int local_34;
  undefined4 local_2c;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  local_34 = *(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c));
  local_4c = param_1;
  local_44 = param_3;
  local_3c = param_4;
  if (((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) == 0) || (0x206 < param_2))
     || ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) == 0)) {
    FUN_8055d8c4(s__s<Memory_not_valid_for_unit>_80890284,param_4);
  }
  else {
    local_2c = *(undefined4 *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 8);
    puVar6 = &DAT_808902a4;
    iVar2 = *(ushort *)(local_34 + 0x26) - 1;
    iVar4 = 0;
    if (-1 < iVar2) {
      iVar5 = iVar2 * 0xc;
      do {
        piVar3 = (int *)(*(int *)(local_34 + 0x28) + iVar5);
        FUN_805e5050(auStack_178,0,0x50);
        FUN_805e5050(auStack_128,0,0x50);
        FUN_80572574(local_4c,param_2,local_44,*piVar3,auStack_178);
        FUN_80572574(local_4c,param_2,local_2c,*piVar3,auStack_128);
        iVar1 = FUN_80559250(auStack_178,auStack_128,0x50);
        if (iVar1 != 0) {
          if (iVar4 == 0) {
            FUN_8055d8c4(&DAT_808902a8,local_3c);
          }
          FUN_8055c7c0(auStack_d8,auStack_178,0x14);
          iVar4 = iVar4 + 1;
          FUN_8055d8c4(s__s_s__s_808902ac,puVar6,(&PTR_s_FIELD_808ee950)[*piVar3],auStack_d8);
          puVar6 = (undefined *)0x808902b4;
        }
        iVar2 = iVar2 + -1;
        iVar5 = iVar5 + -0xc;
      } while (-1 < iVar2);
    }
    if (iVar4 != 0) {
      FUN_8055d8c4(&DAT_808902b8);
    }
  }
  return;
}


/* 0x80595798 */

bool FUN_80595798(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    FUN_800ee044(s_Assertion_failed__SOC_UNIT_VALID_808902bc);
  }
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_808902fc);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = param_2 * 4;
  bVar4 = false;
  if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x20) != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar3 + param_2 * 0x7c + 0x13f8),0xffffffff);
    if (param_3 == -1) {
      uVar2 = (uint)*(ushort *)
                     (*(int *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14);
      bVar4 = true;
      if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) != 0)
      goto LAB_80595a18;
      while ((int)uVar2 <=
             (int)(uint)*(ushort *)
                         (*(int *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x16)) {
        while( true ) {
          if ((((*(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x18) &
                1 << (uVar2 & 0x1f)) != 0) && (*(char *)(*piVar3 + uVar2 + 0x8bc) != '\0')) &&
             (bVar1 = bVar4 != false, bVar4 = false, bVar1)) {
            bVar4 = *(int *)(uVar2 * 4 + *piVar3 + param_2 * 0x7c + 0x13fc) != 0;
          }
          uVar2 = uVar2 + 1;
          if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) == 0)
          break;
LAB_80595a18:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar5 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14) <
              (int)uVar2) goto LAB_80595a7c;
        }
      }
    }
    else {
      bVar4 = *(int *)(param_3 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13fc
                      ) != 0;
    }
LAB_80595a7c:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  }
  return bVar4;
}


/* 0x80595ad8 */

/* WARNING: Removing unreachable block (ram,0x80595c7c) */

uint FUN_80595ad8(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  undefined *puVar18;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    FUN_800ee044(s_Assertion_failed__SOC_UNIT_VALID_80890344);
  }
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_80890384);
  }
  piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar13 = param_2 * 4;
  if ((**(uint **)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 0x20) == 0) {
    return -(uint)(param_4 != 0) & 0xfffffff0;
  }
  iVar5 = *piVar11;
  iVar10 = (int)(*(ushort *)
                  (*(int *)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x24) + 3) >>
           2;
  iVar13 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) -
           *(int *)(*(int *)(iVar13 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0xc);
  iVar15 = iVar13 + 1;
  iVar8 = iVar13 + 8;
  iVar14 = iVar15 * iVar10 * 4;
  if (iVar8 < 0) {
    iVar8 = iVar13 + 0xf;
  }
  iVar8 = iVar8 >> 3;
  if (param_3 == 0xffffffff) {
    puVar6 = &DAT_808903fc;
  }
  else {
    puVar6 = (undefined *)(*piVar11 + param_3 * 8 + 0x980);
  }
  if (param_4 == 0) {
    puVar18 = &DAT_80890404;
  }
  else {
    puVar18 = &DAT_80890400;
  }
  FUN_8055d918(4,s_soc_mem_cache_set__unit__d_memor_808903cc,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar6,puVar18);
  if ((param_3 != 0xffffffff) &&
     (((0xe < param_3 ||
       ((*(uint *)(*(int *)(param_2 * 4 +
                           *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   )) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
      (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')))) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__80890408);
  }
  piVar11 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar11 + param_2 * 0x7c + 0x13f8),0xffffffff);
  iVar9 = param_2 * 4;
  uVar7 = (uint)*(ushort *)(*(int *)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x14);
  iVar5 = uVar7 * 4 + iVar5 + param_2 * 0x7c + 0x13f8;
  if ((**(uint **)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 0x10000) == 0)
  goto LAB_80595f14;
  iVar1 = *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c);
LAB_80596248:
  if ((int)(uint)*(ushort *)(*(int *)(iVar9 + iVar1) + 0x14) < (int)uVar7) {
LAB_8059625c:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
    return 0;
  }
  do {
    if ((((*(uint *)(*(int *)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x18) &
          1 << (uVar7 & 0x1f)) != 0) && (*(char *)(*piVar11 + uVar7 + 0x8bc) != '\0')) &&
       (param_3 == 0xffffffff || param_3 == uVar7)) {
      if (*(int *)(iVar5 + 4) != 0) {
        FUN_80559be4(*(undefined4 *)(iVar5 + 4));
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      if (*(int *)(iVar5 + 0x40) != 0) {
        FUN_80559be4(*(undefined4 *)(iVar5 + 0x40));
        *(undefined4 *)(iVar5 + 0x40) = 0;
      }
      if (param_4 != 0) {
        iVar1 = FUN_80559af0(iVar14,s_table_cache_8089045c);
        if (iVar1 == 0) {
          iVar13 = *piVar11;
LAB_80595d84:
          FUN_8055a324(*(undefined4 *)(iVar13 + param_2 * 0x7c + 0x13f8));
          return 0xfffffffe;
        }
        iVar2 = FUN_80559af0(iVar8,s_table_vmap_80890468);
        if (iVar2 == 0) {
          FUN_80559be4(iVar1);
          iVar13 = *piVar11;
          goto LAB_80595d84;
        }
        FUN_805e5050(iVar2,0,iVar8);
        if (((*(uint *)(*piVar11 + 0x11344) & 0x80000) != 0) &&
           (iVar3 = FUN_80596f48(param_1,param_2,uVar7), iVar3 != 0)) {
          iVar16 = *(int *)(*(int *)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0xc);
          iVar3 = FUN_8055d698(param_1,iVar14,&DAT_80890474);
          if (iVar3 != 0) {
            iVar4 = FUN_80598810(param_1,param_2,uVar7,iVar16,iVar13,iVar3 + iVar16 * iVar10 * 4);
            if (-1 < iVar4) {
              FUN_805e4eb0(iVar1,iVar3,iVar14);
              iVar4 = iVar16;
              if (iVar16 < 0) {
                iVar4 = iVar16 + 7;
              }
              iVar12 = iVar15 - (iVar16 + -7);
              pbVar17 = (byte *)(iVar2 + (iVar4 >> 3));
              if (iVar12 < 0) {
                iVar12 = iVar12 + 7;
              }
              FUN_805e5050(pbVar17,0xff,iVar12 >> 3);
              *pbVar17 = *pbVar17 & (byte)(0xff00 >> (8U - (iVar16 + (iVar4 >> 3) * -8) & 0x1f));
              iVar16 = iVar15;
              if (iVar15 < 0) {
                iVar16 = iVar13 + 8;
              }
              iVar16 = -(iVar15 + (iVar16 >> 3) * -8);
              iVar12 = iVar16 + 8;
              iVar4 = iVar12;
              if (iVar12 < 0) {
                iVar4 = iVar16 + 0xf;
              }
              *(byte *)(iVar8 + iVar2 + -1) =
                   *(byte *)(iVar8 + iVar2 + -1) &
                   (byte)(0xff >> (iVar12 + (iVar4 >> 3) * -8 & 0x1fU));
            }
            FUN_8055d6e0(param_1,iVar3);
          }
        }
        FUN_8055d918(4,s_soc_mem_cache_set__cache__p_size_80890478,iVar1,iVar14,iVar2);
        *(int *)(iVar5 + 0x40) = iVar2;
        *(int *)(iVar5 + 4) = iVar1;
      }
    }
    iVar5 = iVar5 + 4;
    uVar7 = uVar7 + 1;
    if ((**(uint **)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) & 0x10000) != 0) break;
LAB_80595f14:
    if ((int)(uint)*(ushort *)
                    (*(int *)(iVar9 + *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c)) + 0x16) <
        (int)uVar7) goto LAB_8059625c;
  } while( true );
  iVar1 = *(int *)(*(int *)(*piVar11 + 0x1132c) + 0x1c);
  goto LAB_80596248;
}


/* 0x805962cc */

undefined4 FUN_805962cc(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    FUN_800ee044(s_Assertion_failed__SOC_UNIT_VALID_808904a8);
  }
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_808904e8);
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = param_2 * 4;
  uVar1 = 0xfffffff0;
  if ((**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x20) != 0) {
    if ((param_4 < *(int *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc))
       || (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_4)) {
      FUN_8055d918(0x8000000,s_soc_mem_cache_invalidate__invali_80890530,param_4,
                   (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2]);
      uVar1 = 0xfffffffc;
    }
    else {
      iVar5 = param_2 * 0x7c;
      FUN_8055a284(*(undefined4 *)(*piVar6 + iVar5 + 0x13f8),0xffffffff);
      uVar2 = (uint)*(ushort *)
                     (*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14);
      if ((**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x10000) != 0)
      goto LAB_80596608;
      while ((int)uVar2 <=
             (int)(uint)*(ushort *)
                         (*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x16)) {
        while( true ) {
          if (((((*(uint *)(*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x18) &
                 1 << (uVar2 & 0x1f)) != 0) && (*(char *)(*piVar6 + uVar2 + 0x8bc) != '\0')) &&
              (param_3 == 0xffffffff || param_3 == uVar2)) &&
             (*(int *)(uVar2 * 4 + *piVar6 + iVar5 + 0x13fc) != 0)) {
            iVar3 = param_4;
            if (param_4 < 0) {
              iVar3 = param_4 + 7;
            }
            pbVar4 = (byte *)(*(int *)(uVar2 * 4 + *piVar6 + iVar5 + 0x1438) + (iVar3 >> 3));
            *pbVar4 = *pbVar4 & ~(byte)(1 << (param_4 + (iVar3 >> 3) * -8 & 0x1fU));
          }
          uVar2 = uVar2 + 1;
          if ((**(uint **)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x10000) == 0)
          break;
LAB_80596608:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar7 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x14) <
              (int)uVar2) goto LAB_80596634;
        }
      }
LAB_80596634:
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8))
      ;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80596694 */

void FUN_80596694(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80598b78(*param_1,param_1[3],param_2,param_3,param_4);
  return;
}


/* 0x805966d0 */

void FUN_805966d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_80598374(*param_1,param_1[3],param_2,param_3,param_4);
  return;
}


/* 0x8059672c */

int FUN_8059672c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int local_80;
  int local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  code *local_54;
  code *local_50;
  undefined1 *local_4c;
  int local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38 [3];
  int *local_2c;

  uVar9 = 0x125;
  uVar10 = 0x125;
  uVar14 = 0x125;
  uVar13 = 0x121;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar15 = 0x124;
  uVar16 = 0x127;
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff374) == 0) {
    return 0;
  }
  if ((*(uint *)(*piVar5 + 0x11340) & 0x400) == 0) {
    return -0x10;
  }
  if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x91,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_48);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    uVar9 = 0xd5;
    uVar10 = 0xe6;
    uVar14 = 0xe7;
    uVar13 = 0xd6;
    uVar15 = 0xe5;
    uVar16 = 0xfe;
    uVar1 = FUN_805a09a8(param_1,0x88,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_48);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_48 = FUN_8059fcc4(param_1,0x88,local_48,0x1d9);
  }
  local_80 = param_1;
  local_78 = FUN_8055ddc8(param_1,s_cfap_tests_8089056c,0x30);
  local_70 = 0xffffffff;
  local_2c = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_6c = *(int *)(*(int *)(uVar9 * 4 + *(int *)(*(int *)(*local_2c + 0x1132c) + 0x1c)) + 0xc);
  local_68 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar9 * 0x40 + 0xa48);
  local_64 = 1;
  local_60 = 1;
  local_54 = FUN_80596694;
  local_50 = FUN_805966d0;
  local_58 = 0;
  local_4c = &LAB_8059670c;
  iVar12 = (local_68 - local_6c) + 1;
  iVar2 = FUN_80559af0(iVar12,s_bad_list_80890578);
  if (iVar2 == 0) {
    return -2;
  }
  FUN_805e5050(iVar2,0,iVar12);
  local_7c = iVar2;
  local_74 = uVar9;
  FUN_8055d918(0x10000,s_soc_mem_cfap_init__unit__d__test_80890584,param_1);
  iVar3 = FUN_805ae558(param_1,local_74,local_70,0);
  if (iVar3 < 0) {
    puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
    pcVar6 = s_Unable_to_disable_parity_warning_808905b4;
  }
  else {
    FUN_805adeb0(&local_80);
    iVar3 = FUN_805ae558(param_1,local_74,local_70,1);
    if (-1 < iVar3) {
      if (((*(uint *)(*local_2c + 0xc) & 0x1e3200) != 0) && (local_74 = uVar10, uVar10 <= uVar14)) {
        do {
          FUN_8055d918(0x10000,s_soc_mem_cfap_init__unit__d__test_8089060c,param_1,local_74 - uVar10
                      );
          iVar3 = FUN_805ae558(param_1,local_74,local_70,0);
          if (iVar3 < 0) {
            puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
            pcVar6 = s_Unable_to_disable_parity_warning_80890640;
            goto LAB_80596f00;
          }
          FUN_805adeb0(&local_80);
          iVar3 = FUN_805ae558(param_1,local_74,local_70,1);
          if (iVar3 < 0) {
            puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
            pcVar6 = s_Unable_to_disable_parity_warning_8089066c;
            goto LAB_80596f00;
          }
          local_74 = local_74 + 1;
        } while ((int)local_74 <= (int)uVar14);
      }
      local_74 = uVar13;
      if (uVar13 <= uVar15) {
        do {
          FUN_8055d918(0x10000,s_soc_mem_cfap_init__unit__d__test_80890698,param_1,local_74 - uVar13
                      );
          iVar3 = FUN_805ae558(param_1,local_74,local_70,0);
          if (iVar3 < 0) {
            puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
            pcVar6 = s_Unable_to_disable_parity_warning_808906c8;
            goto LAB_80596f00;
          }
          FUN_805adeb0(&local_80);
          iVar3 = FUN_805ae558(param_1,local_74,local_70,1);
          if (iVar3 < 0) {
            puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
            pcVar6 = s_Unable_to_disable_parity_warning_808906f4;
            goto LAB_80596f00;
          }
          local_74 = local_74 + 1;
        } while ((int)local_74 <= (int)uVar15);
      }
      iVar3 = 0;
      iVar8 = 0;
      if (local_6c <= local_68) {
        iVar4 = 0;
        iVar11 = local_6c;
        do {
          if (*(char *)(iVar2 + iVar4) != '\0') {
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + (uint)(iVar11 < local_6c + 0x3f);
          }
          iVar11 = iVar11 + 1;
          iVar4 = iVar11 - local_6c;
        } while (iVar11 <= local_68);
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) && (0 < iVar8))
      {
        pcVar6 = s_soc_mem_cfap_init__unit__d__Chip_80890720;
        iVar3 = iVar8;
LAB_80596bc4:
        FUN_8055d8c4(pcVar6,param_1,iVar3);
        FUN_80559be4(iVar2);
        return -0xb;
      }
      if (iVar12 / 2 <= iVar3) {
        pcVar6 = s_soc_mem_cfap_init__unit__d__Chip_80890768;
        goto LAB_80596bc4;
      }
      iVar12 = local_68 + 1;
      if (local_6c < iVar12) {
        iVar8 = local_6c;
        do {
          if (*(char *)(iVar2 + (iVar8 - local_6c)) != '\0') {
            FUN_8055d918(0x10000,s_soc_mem_cfap_init__unit__d__mapp_808907b0,param_1,iVar8);
            do {
              iVar12 = iVar12 + -1;
            } while (*(char *)(iVar2 + (iVar12 - local_6c)) != '\0');
            iVar11 = FUN_80598374(param_1,uVar16,0xffffffff,iVar8,auStack_44);
            if ((((iVar11 < 0) ||
                 (iVar11 = FUN_80598374(param_1,uVar16,0xffffffff,iVar12,auStack_40), iVar11 < 0))
                || (iVar11 = FUN_80598b78(param_1,uVar16,0xffffffff,iVar12,auStack_44), iVar11 < 0))
               || (iVar11 = FUN_80598b78(param_1,uVar16,0xffffffff,iVar8,auStack_40), iVar11 < 0))
            goto LAB_80596ecc;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar12);
      }
      if (0 < iVar3) {
        FUN_8055d8c4(s_soc_mem_cfap_init__unit__d__dete_808907e8,param_1,iVar3);
        local_48 = local_48 - iVar3;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) {
          uVar16 = FUN_805a09a8(param_1,0x91,0xfffffff6,0);
          local_38[0] = local_48;
        }
        else {
          local_3c = 0;
          FUN_805a0204(param_1,0x88,&local_3c,0x1d9,local_48);
          uVar16 = FUN_805a09a8(param_1,0x88,0xfffffff6,0);
          iVar11 = FUN_8059f32c(param_1,uVar16,local_48);
          if (iVar11 < 0) goto LAB_80596ecc;
          uVar16 = FUN_805a09a8(param_1,0x8e,0xfffffff6,0);
          iVar11 = FUN_8059ef3c(param_1,uVar16,local_38);
          if (iVar11 < 0) goto LAB_80596ecc;
          iVar12 = FUN_8059fcc4(param_1,0x8e,local_38[0],0x1d3);
          FUN_805a0204(param_1,0x8e,local_38,0x1d3,iVar12 - iVar3);
          iVar12 = FUN_8059fcc4(param_1,0x8e,local_38[0],0x1d4);
          FUN_805a0204(param_1,0x8e,local_38,0x1d4,iVar12 - iVar3);
          uVar16 = FUN_805a09a8(param_1,0x8e,0xfffffff6,0);
        }
        iVar11 = FUN_8059f32c(param_1,uVar16,local_38[0]);
        if (iVar11 < 0) {
LAB_80596ecc:
          FUN_80559be4(iVar2);
          return iVar11;
        }
      }
      goto LAB_80596f08;
    }
    puVar7 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[local_74];
    pcVar6 = s_Unable_to_disable_parity_warning_808905e0;
  }
LAB_80596f00:
  FUN_8055d918(0x200000,pcVar6,puVar7);
LAB_80596f08:
  FUN_80559be4(iVar2);
  return 0;
}


/* 0x80596f48 */

/* WARNING: Removing unreachable block (ram,0x805970c4) */

bool FUN_80596f48(int param_1,uint param_2,int param_3)

{
  int *piVar1;

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_8089082c);
  }
  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar1 + 0x128c) == 0) {
    return false;
  }
  if (*(int *)(param_3 * 4 + *piVar1 + param_2 * 0x7c + 0x13fc) != 0) {
    return false;
  }
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff300) != 0) {
    return true;
  }
  if ((int)param_2 < 0x128) {
    if (0x125 < (int)param_2) {
      return false;
    }
    if (param_2 == 0x76) {
      return false;
    }
  }
  else if (((int)param_2 < 0x143) && (0x134 < (int)param_2)) {
    return false;
  }
  return (uint)((int)(*(ushort *)
                       (*(int *)(param_2 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) + 0x24) + 3) >> 2) < 5;
}


/* 0x805970f0 */

bool FUN_805970f0(int param_1,uint param_2)

{
  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_80890874);
  }
  return *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x129c) != 0;
}


/* 0x805971ac */

/* WARNING: Removing unreachable block (ram,0x80597438) */
/* WARNING: Removing unreachable block (ram,0x805972a0) */
/* WARNING: Removing unreachable block (ram,0x805978bc) */

uint FUN_805971ac(int param_1,int param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_68 [2];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [32];

  iVar11 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (param_3 == 0xffffffff) {
    puVar6 = &DAT_808908f8;
  }
  else {
    puVar6 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(0x404,s__soc_xgs3_mem_dma__unit__d_mem___808908bc,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar6,param_4,param_5,param_6);
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar12 = (int)(*(ushort *)
                  (*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x24) + 3)
           >> 2;
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x18) &
       1 << (param_3 & 0x1f)) == 0)) || (*(char *)(*piVar7 + param_3 + 0x8bc) == '\0')) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__808908fc);
  }
  if ((param_4 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_4)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__80890950);
  }
  if ((param_5 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_5)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__808909a4);
  }
  if (param_5 < param_4) {
    FUN_800ee044(s_Assertion_failed__index_min_<__i_808909f8);
  }
  iVar10 = (param_5 - param_4) + 1;
  if (iVar10 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x128c),0xffffffff);
    uVar2 = FUN_805736b4(param_1,param_2,param_3,param_4);
    uVar1 = FUN_805a09a8(param_1,0x184,0xfffffff6,0);
    uVar3 = FUN_8055d7d0(param_1,param_6);
    iVar9 = param_1 * 0x58;
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4)) = uVar3;
    uVar1 = FUN_805a09a8(param_1,0x185,0xfffffff6,0);
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4)) = uVar2;
    uVar1 = FUN_805a09a8(param_1,0x183,0xfffffff6,0);
    *(int *)((uVar1 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4)) = iVar10;
    FUN_8055d918(0x404,s__soc_xgs3_mem_dma__table_dma_of___80890a3c,iVar10,iVar12,uVar2);
    local_68[0] = 0;
    FUN_805a0204(param_1,0x181,local_68,0xc6,iVar12);
    FUN_805a0204(param_1,0x181,local_68,0x505,1);
    uVar1 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
    *(undefined4 *)((uVar1 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4)) = local_68[0];
    uVar1 = 0xfffffff7;
    if (*(int *)(iVar11 + 0x1298) == 0) {
      FUN_80560140(auStack_60,*(undefined4 *)(iVar11 + 0x1290),10000);
      do {
        uVar4 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
        local_68[0] = *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4));
        iVar5 = FUN_8059fcc4(param_1,0x181,local_68[0],0x42c);
        if (iVar5 != 0) goto LAB_80597664;
        iVar5 = FUN_8056015c(auStack_60);
      } while (iVar5 == 0);
    }
    else {
      FUN_805ac660(param_1,0x20000000);
      FUN_8055a428(*(undefined4 *)(iVar11 + 0x1294),*(undefined4 *)(iVar11 + 0x1290));
      FUN_805ac700(param_1,0x20000000);
      uVar4 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
      local_68[0] = *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(iVar9 + -0x7f517af4));
      iVar9 = FUN_8059fcc4(param_1,0x181,local_68[0],0x42c);
      if (iVar9 != 0) {
LAB_80597664:
        iVar9 = FUN_8059fcc4(param_1,0x181,local_68[0],0x551);
        uVar1 = -(uint)(iVar9 != 0) & 0xfffffff5;
      }
    }
    if ((int)uVar1 < 0) {
      pcVar8 = s_timeout_80890aa4;
      if (uVar1 == 0xfffffff5) {
        pcVar8 = s_failed_NAK__80890a98;
      }
      FUN_8055d918(0x200000,s__soc_xgs3_mem_dma___s_80890a80,pcVar8);
      if (uVar1 == 0xfffffff7) {
        local_68[0] = 0;
        FUN_805a0204(param_1,0x181,local_68,5,1);
        uVar4 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
        *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_68[0]
        ;
        FUN_80560140(auStack_48,*(undefined4 *)(iVar11 + 0x1290),0);
        do {
          uVar4 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
          local_68[0] = *(undefined4 *)
                         ((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
          iVar11 = FUN_8059fcc4(param_1,0x181,local_68[0],0x42c);
          if (iVar11 != 0) goto LAB_80597824;
          iVar11 = FUN_8056015c(auStack_48);
        } while (iVar11 == 0);
        FUN_8055d918(0x200000,s__soc_xgs3_mem_dma__Abort_Failed_80890aac);
      }
    }
LAB_80597824:
    local_68[0] = 0;
    uVar4 = FUN_805a09a8(param_1,0x181,0xfffffff6,0);
    *(undefined4 *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_68[0];
    FUN_8055d77c(param_1,param_6,iVar12 * iVar10 * 4);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x128c));
  }
  return uVar1;
}


/* 0x80597914 */

/* WARNING: Removing unreachable block (ram,0x80597a0c) */

uint FUN_80597914(int param_1,int param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_68 [2];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [32];

  iVar10 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  if (param_3 == 0xffffffff) {
    puVar5 = &DAT_80890b10;
  }
  else {
    puVar5 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(0x404,s__soc_xgs3_mem_slam__unit__d_mem___80890ad0,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar5,param_4,param_5,param_6);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar9 = (int)(*(ushort *)
                 (*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x24) + 3)
          >> 2;
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0x18) &
       1 << (param_3 & 0x1f)) == 0)) || (*(char *)(*piVar6 + param_3 + 0x8bc) == '\0')) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__80890b14);
  }
  if ((param_4 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_4)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__80890b68);
  }
  if ((param_5 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_5)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__80890bc0);
  }
  if (param_5 < param_4) {
    uVar1 = FUN_805736b4(param_1,param_2,param_3,param_5);
    iVar2 = param_4 - param_5;
  }
  else {
    uVar1 = FUN_805736b4(param_1,param_2,param_3,param_4);
    iVar2 = param_5 - param_4;
  }
  uVar8 = iVar2 + 1;
  if (uVar8 == 0) {
    uVar9 = 0;
  }
  else {
    if (uVar9 == 0) {
      trap(0x1c00);
    }
    if (0x40 / uVar9 == 0) {
      trap(0x1c00);
    }
    local_68[0] = 0;
    FUN_805a0204(param_1,0x147,local_68,0xf92,uVar8 % (0x40 / uVar9));
    FUN_805a0204(param_1,0x147,local_68,0xc6,uVar9);
    FUN_805a0204(param_1,0x147,local_68,0xbb9,param_5 < param_4);
    FUN_805a0204(param_1,0x147,local_68,0x505,1);
    FUN_8055d918(0x404,s__soc_xgs3_mem_slam__tslam_dma_of_80890c14,uVar8,uVar9,uVar1,param_4,param_5
                );
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x129c),0xffffffff);
    FUN_8055d728(param_1,param_6,uVar9 * uVar8 * 4);
    uVar9 = FUN_805a09a8(param_1,0x14a,0xfffffff6,0);
    uVar3 = FUN_8055d7d0(param_1,param_6);
    iVar2 = param_1 * 0x58;
    *(undefined4 *)((uVar9 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = uVar3;
    uVar9 = FUN_805a09a8(param_1,0x14b,0xfffffff6,0);
    *(undefined4 *)((uVar9 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = uVar1;
    uVar9 = FUN_805a09a8(param_1,0x149,0xfffffff6,0);
    *(uint *)((uVar9 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = uVar8;
    uVar9 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
    *(undefined4 *)((uVar9 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4)) = local_68[0];
    uVar9 = 0xfffffff7;
    if (*(int *)(iVar10 + 0x12a8) == 0) {
      FUN_80560140(auStack_60,*(undefined4 *)(iVar10 + 0x12a0),10000);
      do {
        uVar8 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
        local_68[0] = *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4));
        iVar4 = FUN_8059fcc4(param_1,0x147,local_68[0],0x551);
        if (iVar4 != 0) goto LAB_80597e5c;
        iVar4 = FUN_8059fcc4(param_1,0x147,local_68[0],0x42c);
        if (iVar4 != 0) {
          uVar9 = 0;
          break;
        }
        iVar4 = FUN_8056015c(auStack_60);
      } while (iVar4 == 0);
    }
    else {
      FUN_805ac660(param_1,0x40000000);
      FUN_8055a428(*(undefined4 *)(iVar10 + 0x12a4),*(undefined4 *)(iVar10 + 0x12a0));
      FUN_805ac700(param_1,0x40000000);
      uVar9 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
      local_68[0] = *(undefined4 *)((uVar9 & 0xfffffffc) + *(int *)(iVar2 + -0x7f517af4));
      iVar2 = FUN_8059fcc4(param_1,0x147,local_68[0],0x42c);
      uVar9 = -(uint)(iVar2 == 0) & 0xfffffff7;
      iVar2 = FUN_8059fcc4(param_1,0x147,local_68[0],0x551);
      if (iVar2 != 0) {
LAB_80597e5c:
        uVar9 = 0xfffffff5;
      }
    }
    if ((int)uVar9 < 0) {
      pcVar7 = s_timeout_80890c8c;
      if (uVar9 == 0xfffffff5) {
        pcVar7 = s_failed_NAK__80890c80;
      }
      FUN_8055d918(0x200000,s__soc_xgs3_mem_slam___s_80890c68,pcVar7);
      if (uVar9 == 0xfffffff7) {
        local_68[0] = 0;
        FUN_805a0204(param_1,0x147,local_68,5,1);
        uVar8 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
        *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_68[0]
        ;
        FUN_80560140(auStack_48,*(undefined4 *)(iVar10 + 0x12a0),10000);
        do {
          uVar8 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
          local_68[0] = *(undefined4 *)
                         ((uVar8 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
          iVar10 = FUN_8059fcc4(param_1,0x147,local_68[0],0x42c);
          if (iVar10 != 0) goto LAB_80598018;
          iVar10 = FUN_8056015c(auStack_48);
        } while (iVar10 == 0);
        FUN_8055d918(0x200000,s__soc_xgs3_mem_slam__Abort_Failed_80890c94);
      }
    }
LAB_80598018:
    local_68[0] = 0;
    uVar8 = FUN_805a09a8(param_1,0x147,0xfffffff6,0);
    *(undefined4 *)((uVar8 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_68[0];
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x129c));
  }
  return uVar9;
}


/* 0x805980b8 */

/* WARNING: Removing unreachable block (ram,0x80598170) */

int FUN_805980b8(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  iVar1 = FUN_8055ddc8(param_1,s_mem_clear_chunk_size_80890cb8,0x1000);
  iVar2 = FUN_8055d698(param_1,iVar1,s_mem_clear_buf_80890cd0);
  if (iVar2 == 0) {
    iVar7 = -2;
  }
  else {
    iVar5 = (int)(*(ushort *)
                   (*(int *)(param_2 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c)) + 0x24) + 3) >> 2;
    iVar8 = iVar1 / (iVar5 << 2);
    if (iVar5 == 0) {
      trap(0x1c00);
    }
    if ((iVar5 << 2 == -1) && (iVar1 == -0x80000000)) {
      trap(0x1800);
    }
    iVar1 = 0;
    if (0 < iVar8) {
      iVar4 = 0;
      do {
        FUN_805e4eb0(iVar2 + iVar4 * 4,param_4,iVar5 << 2);
        iVar1 = iVar1 + 1;
        iVar4 = iVar4 + iVar5;
      } while (iVar1 < iVar8);
    }
    iVar1 = *(int *)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc);
    iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48);
    if (iVar1 <= iVar5) {
      do {
        iVar6 = iVar1 + iVar8;
        iVar4 = iVar6 + -1;
        if (iVar5 < iVar6 + -1) {
          iVar4 = iVar5;
        }
        iVar7 = FUN_80599134(param_1,param_2,param_3,iVar1,iVar4,iVar2);
        if (iVar7 < 0) {
          if (param_3 == -1) {
            iVar5 = -0x7f76f2ec;
          }
          else {
            iVar5 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980;
          }
          if (iVar7 + 0x12U < 0x13) {
            ppuVar3 = &PTR_DAT_808882f0 + -iVar7;
          }
          else {
            ppuVar3 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055d918(0x200000,s_soc_mem_write_range__write__s__s_80890ce0,
                       (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],iVar5,iVar1,iVar4,
                       *ppuVar3);
          break;
        }
        iVar1 = iVar6;
      } while (iVar6 <= iVar5);
    }
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar7;
}


/* 0x80598374 */

/* WARNING: Removing unreachable block (ram,0x805983f0) */

int FUN_80598374(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint local_88;
  uint local_84 [22];
  int local_2c;

  piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = param_2 * 4;
  iVar10 = (int)(*(ushort *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x24)
                + 3) >> 2;
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(iVar3 + *piVar8 + 0x9f8);
  }
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x18) &
       1 << (param_3 & 0x1f)) == 0)) || (*(char *)(*piVar8 + param_3 + 0x8bc) == '\0')) {
    puVar6 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2];
    pcVar4 = s_soc_mem_read__invalid_block__d_f_80890d18;
    param_4 = param_3;
LAB_805984d8:
    FUN_8055d918(0x8000000,pcVar4,param_4,puVar6);
    return -4;
  }
  bVar1 = false;
  if (-1 < (int)param_4) {
    bVar1 = (int)param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48)
    ;
  }
  if (!bVar1) {
    puVar6 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2];
    pcVar4 = s_soc_mem_read__invalid_index__d_f_80890d48;
    goto LAB_805984d8;
  }
  iVar7 = param_2 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar8 + iVar7 + 0x13f8),0xffffffff);
  iVar9 = *(int *)(param_3 * 4 + *piVar8 + iVar7 + 0x13fc);
  iVar3 = 0;
  local_2c = *(int *)(param_3 * 4 + *piVar8 + iVar7 + 0x1438);
  if (iVar9 != 0) {
    uVar2 = param_4;
    if ((int)param_4 < 0) {
      uVar2 = param_4 + 7;
    }
    if (((int)(uint)*(byte *)(local_2c + ((int)uVar2 >> 3)) >>
         (param_4 + ((int)uVar2 >> 3) * -8 & 0x1f) & 1U) != 0) {
      FUN_805e4eb0(param_5,iVar9 + param_4 * iVar10 * 4,iVar10 << 2);
      goto LAB_8059872c;
    }
  }
  local_88 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x1c000200;
  local_84[0] = FUN_805736b4(param_1,param_2,param_3,param_4);
  local_88 = local_88 & 0xfc0fffff | local_84[0] & 0xf00000;
  iVar3 = FUN_805a167c(param_1,&local_88,2,iVar10 + 1,0);
  if (-1 < iVar3) {
    if ((local_88 & 0xfc000000) == 0x20000000) {
      FUN_805e4eb0(param_5,local_84,iVar10 << 2);
      if (iVar9 != 0) {
        FUN_805e4eb0(iVar9 + param_4 * iVar10 * 4,param_5,iVar10 << 2);
        uVar2 = param_4;
        if ((int)param_4 < 0) {
          uVar2 = param_4 + 7;
        }
        pbVar5 = (byte *)(local_2c + ((int)uVar2 >> 3));
        *pbVar5 = *pbVar5 | (byte)(1 << (param_4 + ((int)uVar2 >> 3) * -8 & 0x1f));
      }
    }
    else {
      FUN_8055d918(0x200000,s_soc_mem_read__invalid_S_Channel_r_80890d78);
      FUN_805a14bc(param_1,&local_88,iVar10 + 1);
      iVar3 = -1;
    }
  }
LAB_8059872c:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  iVar10 = FUN_8055d964(0x40000000);
  if (iVar10 != 0) {
    if (param_3 == 0xffffffff) {
      puVar6 = &DAT_80890de0;
    }
    else {
      puVar6 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
    }
    FUN_8055d8c4(s_soc_mem_read_unit__d___s__s__d___80890dbc,param_1,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2],puVar6,param_4);
    FUN_80595348(param_1,param_2,param_5);
    FUN_8055d8c4(&DAT_80890de4);
  }
  return iVar3;
}


/* 0x80598810 */

/* WARNING: Removing unreachable block (ram,0x80598a48) */

int FUN_80598810(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;

  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9f8);
  }
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
     (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__80890de8);
  }
  if ((param_4 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_4)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__80890e3c);
  }
  if ((param_5 < *(int *)(*(int *)(param_2 * 4 +
                                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c)) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < param_5)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__80890e90);
  }
  if (param_5 < param_4) {
    FUN_800ee044(s_Assertion_failed__index_min_<__i_80890ee4);
  }
  if (param_6 == 0) {
    FUN_800ee044(s_Assertion_failed__buffer____NULL_80890f28);
  }
  uVar1 = *(ushort *)
           (*(int *)(param_2 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) +
           0x24);
  if (param_3 == 0xffffffff) {
    puVar3 = &DAT_80890f98;
  }
  else {
    puVar3 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(4,s_soc_mem_read_range__unit__d_memo_80890f64,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar3,param_4,param_5);
  iVar2 = FUN_80596f48(param_1,param_2,param_3);
  if ((iVar2 == 0) || ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) {
    iVar2 = 0;
    if (param_4 <= param_5) {
      do {
        iVar2 = FUN_80598374(param_1,param_2,param_3,param_4,param_6);
        param_4 = param_4 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        param_6 = param_6 + ((int)(uVar1 + 3) >> 2) * 4;
      } while (param_4 <= param_5);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = FUN_805971ac(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return iVar2;
}


/* 0x80598b78 */

/* WARNING: Removing unreachable block (ram,0x80598c10) */

int FUN_80598b78(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [84];
  uint local_3c;
  uint local_34;
  uint local_2c;

  local_3c = (int)(*(ushort *)
                    (*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0x24) + 3) >> 2;
  bVar1 = param_4 < 0;
  if (bVar1) {
    param_4 = -param_4;
  }
  local_34 = (uint)bVar1;
  if ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 1)
      == 0) {
    piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_98 = (*(uint *)(*(int *)(*piVar8 + 0x624) * 0x10 +
                          *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe |
               0x24000000 | (local_3c & 0x1f) << 9;
    FUN_805e4eb0(auStack_90,param_5);
    if ((param_3 == 0xffffffff) ||
       (((param_3 < 0xf &&
         ((*(uint *)(*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x18) &
          1 << (param_3 & 0x1f)) != 0)) && (*(char *)(*piVar8 + param_3 + 0x8bc) != '\0')))) {
      local_2c = 0;
      if (-1 < param_4) {
        local_2c = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) <
                   param_4 ^ 1;
      }
      iVar2 = FUN_8055d964(0x40000000);
      if (iVar2 != 0) {
        if (param_3 == 0xffffffff) {
          puVar6 = &DAT_80891020;
        }
        else {
          puVar6 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
        }
        FUN_8055d8c4(s_soc_mem_write_unit__d___s__s__d__80890ffc,param_1,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2],puVar6,param_4);
        FUN_80595348(param_1,param_2,param_5);
        FUN_8055d8c4(&DAT_80891024);
      }
      piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar8 + param_2 * 0x7c + 0x13f8),0xffffffff);
      iVar3 = param_2 * 4;
      uVar4 = (uint)*(ushort *)
                     (*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x14);
      iVar2 = 0;
      if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) & 0x10000) != 0)
      goto LAB_805990a0;
      while ((int)uVar4 <=
             (int)(uint)*(ushort *)
                         (*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x16)) {
        while( true ) {
          if ((((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x18) &
                1 << (uVar4 & 0x1f)) != 0) && (*(char *)(*piVar8 + uVar4 + 0x8bc) != '\0')) &&
             (param_3 == 0xffffffff || param_3 == uVar4)) {
            local_94 = FUN_805736b4(param_1,param_2,uVar4,param_4);
            local_98 = local_98 & 0xfc0fffff | local_94 & 0xf00000;
            iVar2 = FUN_805a167c(param_1,&local_98,local_3c + 2,0,0);
            if (iVar2 < 0) goto LAB_805990cc;
            iVar7 = *(int *)(uVar4 * 4 + *piVar8 + param_2 * 0x7c + 0x13fc);
            iVar9 = *(int *)(uVar4 * 4 + *piVar8 + param_2 * 0x7c + 0x1438);
            if (((local_2c & iVar7 != 0) != 0) && (local_34 == 0)) {
              FUN_805e4eb0(iVar7 + param_4 * local_3c * 4,param_5,local_3c << 2);
              iVar7 = param_4;
              if (param_4 < 0) {
                iVar7 = param_4 + 7;
              }
              pbVar5 = (byte *)(iVar9 + (iVar7 >> 3));
              *pbVar5 = *pbVar5 | (byte)(1 << (param_4 + (iVar7 >> 3) * -8 & 0x1fU));
            }
          }
          uVar4 = uVar4 + 1;
          if ((**(uint **)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) & 0x10000) == 0)
          break;
LAB_805990a0:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar3 + *(int *)(*(int *)(*piVar8 + 0x1132c) + 0x1c)) + 0x14) <
              (int)uVar4) goto LAB_805990cc;
        }
      }
LAB_805990cc:
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8))
      ;
    }
    else {
      FUN_8055d918(0x8000000,s_soc_mem_write__invalid_block__d_f_80890fcc,param_3,
                   (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2]);
      iVar2 = -4;
    }
  }
  else {
    FUN_8055d918(0x200000,s_soc_mem_write__attempt_to_write_R_80890f9c,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2]);
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x80599134 */

/* WARNING: Removing unreachable block (ram,0x805991b4) */

int FUN_80599134(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  iVar3 = (int)(*(ushort *)
                 (*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) + 0x24) + 3) >> 2;
  if (param_3 == 0xffffffff) {
    puVar2 = &DAT_8089105c;
  }
  else {
    puVar2 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  FUN_8055d918(4,s_soc_mem_write_range__unit__d_mem_80891028,param_1,
               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],puVar2,param_4,param_5);
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (((*(uint *)(*piVar7 + 0xc) & 0x1ff300) == 0) ||
     (iVar1 = FUN_805970f0(param_1,param_2,param_3), iVar1 == 0)) {
    iVar1 = 0;
    if (param_4 <= param_5) {
      do {
        iVar1 = FUN_80598b78(param_1,param_2,param_3,param_4,param_6);
        param_4 = param_4 + 1;
        if (iVar1 < 0) {
          return iVar1;
        }
        param_6 = param_6 + iVar3 * 4;
      } while (param_4 <= param_5);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = param_2 * 4;
    if (param_3 == 0xffffffff) {
      uVar4 = (uint)*(ushort *)
                     (*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14);
      if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) != 0)
      goto LAB_80599360;
      while ((int)uVar4 <=
             (int)(uint)*(ushort *)
                         (*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x16)) {
        while( true ) {
          if (((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x18) &
               1 << (uVar4 & 0x1f)) != 0) && (*(char *)(*piVar7 + uVar4 + 0x8bc) != '\0')) {
            param_3 = uVar4;
            goto LAB_8059938c;
          }
          uVar4 = uVar4 + 1;
          if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) == 0)
          break;
LAB_80599360:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar1 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14) <
              (int)uVar4) goto LAB_8059938c;
        }
      }
    }
LAB_8059938c:
    piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar8 = param_2 * 0x7c;
    FUN_8055a284(*(undefined4 *)(*piVar7 + iVar8 + 0x13f8),0xffffffff);
    iVar1 = FUN_80597914(param_1,param_2,param_3,param_4,param_5,param_6);
    if (-1 < iVar1) {
      iVar6 = *(int *)(param_3 * 4 + *piVar7 + iVar8 + 0x13fc);
      iVar8 = *(int *)(param_3 * 4 + *piVar7 + iVar8 + 0x1438);
      if (iVar6 != 0) {
        FUN_805e4eb0(iVar6 + param_4 * iVar3 * 4,param_6,((param_5 - param_4) + 1) * iVar3 * 4);
        for (; param_4 <= param_5; param_4 = param_4 + 1) {
          iVar3 = param_4;
          if (param_4 < 0) {
            iVar3 = param_4 + 7;
          }
          pbVar5 = (byte *)(iVar8 + (iVar3 >> 3));
          *pbVar5 = *pbVar5 | (byte)(1 << (param_4 + (iVar3 >> 3) * -8 & 0x1fU));
        }
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  }
  return iVar1;
}


/* 0x8059954c */

int FUN_8059954c(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_2c;

  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar6 = 0;
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff200) != 0) {
    iVar5 = param_2 * 4;
    uVar1 = *(undefined4 *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 8);
    FUN_8055a284(*(undefined4 *)(*piVar7 + param_2 * 0x7c + 0x13f8),0xffffffff);
    uVar3 = (uint)*(ushort *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14)
    ;
    local_2c = uVar3 * 8 + 0x980;
    if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) != 0)
    goto LAB_80599884;
    while ((int)uVar3 <=
           (int)(uint)*(ushort *)
                       (*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x16)) {
      while( true ) {
        if ((((*(uint *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x18) &
              1 << (uVar3 & 0x1f)) != 0) && (*(char *)(*piVar7 + uVar3 + 0x8bc) != '\0')) &&
           (param_3 == 0xffffffff || param_3 == uVar3)) {
          iVar6 = FUN_8055ddc8(param_1,s_mem_clear_hw_acceleration_80891060,1);
          if (iVar6 == 0) {
            iVar4 = *(int *)(*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0xc);
            iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48);
            if (iVar4 <= iVar8) {
              do {
                iVar6 = FUN_80598b78(param_1,param_2,uVar3,iVar4,uVar1);
                if (iVar6 < 0) {
                  if (uVar3 == 0xffffffff) {
                    local_2c = -0x7f76ef58;
                  }
                  else {
                    local_2c = *piVar7 + local_2c;
                  }
                  if (iVar6 + 0x12U < 0x13) {
                    ppuVar2 = &PTR_DAT_808882f0 + -iVar6;
                  }
                  else {
                    ppuVar2 = &PTR_s_Unknown_error_8088833c;
                  }
                  FUN_8055d918(0x200000,s_soc_mem_clear__write__s__s__d__f_8089107c,
                               (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2],local_2c,iVar4,
                               *ppuVar2);
                  goto LAB_805998b4;
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 <= iVar8);
            }
          }
          else {
            iVar6 = FUN_805980b8(param_1,param_2,uVar3,uVar1);
            if (iVar6 < 0) goto LAB_805998b4;
          }
        }
        local_2c = local_2c + 8;
        uVar3 = uVar3 + 1;
        if ((**(uint **)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) & 0x10000) == 0)
        break;
LAB_80599884:
        if ((int)(uint)*(ushort *)
                        (*(int *)(iVar5 + *(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c)) + 0x14) <
            (int)uVar3) {
          iVar6 = 0;
          goto LAB_805998b4;
        }
      }
    }
    iVar6 = 0;
  }
LAB_805998b4:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  return iVar6;
}


/* 0x80599920 */

int FUN_80599920(int param_1,int param_2,int param_3,uint *param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  uVar8 = 0xffffffff;
  if (param_2 == 0x47) {
    uVar4 = 0x47;
  }
  else {
    if (param_2 != 0x6e) {
      uVar10 = *(uint *)(*(int *)(param_2 * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c)) + 0xc);
      uVar1 = FUN_8059b6a8(param_1,param_2,param_3);
      goto LAB_80599a3c;
    }
    uVar4 = 0x6e;
  }
  iVar2 = FUN_80572dbc(param_1,uVar4,param_5,0x6a4);
  iVar2 = iVar2 * 4 + param_3 * 0x60;
  uVar10 = (uint)*(ushort *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 + 0x8bf0);
  uVar1 = (uint)*(ushort *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 + 0x8bf2);
LAB_80599a3c:
  if (0 < (int)uVar1) {
    do {
      uVar9 = (int)uVar1 / 2;
      uVar8 = uVar10 + uVar9;
      iVar2 = FUN_80598374(param_1,param_2,param_3,uVar8,param_6);
      if (iVar2 < 0) {
        if (param_3 == -1) {
          puVar7 = (undefined *)0x808910d4;
        }
        else {
          puVar7 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
        }
        puVar6 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
        pcVar5 = s_soc_mem_search__read__s__s__d__f_808910ac;
        uVar10 = uVar8;
        goto LAB_80599c20;
      }
      iVar2 = (**(code **)(*(int *)(param_2 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 4))(param_1,param_5,param_6);
      if (iVar2 == 0) {
        if (param_7 == 0) {
          if (param_4 == (uint *)0x0) {
            return 0;
          }
          *param_4 = uVar8;
          goto LAB_80599c7c;
        }
      }
      else if (-1 < iVar2) {
        uVar10 = uVar8 + 1;
        uVar9 = (int)(uVar1 - 1) / 2;
      }
      uVar1 = uVar9;
    } while (0 < (int)uVar9);
  }
  *param_4 = uVar10;
  if (param_7 == 0) {
    iVar2 = -7;
  }
  else {
    iVar2 = -7;
    if ((int)uVar10 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48)) {
      if ((uVar8 != uVar10) &&
         (iVar2 = FUN_80598374(param_1,param_2,param_3,uVar10,param_6), iVar2 < 0)) {
        if (param_3 == -1) {
          puVar7 = &DAT_80891100;
        }
        else {
          puVar7 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
        }
        puVar6 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
        pcVar5 = s_soc_mem_search__read__s__s__d__f_808910d8;
LAB_80599c20:
        FUN_8055d918(0x200000,pcVar5,puVar6,puVar7,uVar10);
        return iVar2;
      }
      iVar3 = (**(code **)(*(int *)(param_2 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 4))(param_1,param_5,param_6);
      iVar2 = -7;
      if (iVar3 == 0) {
LAB_80599c7c:
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x80599cbc */

void FUN_80599cbc(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  if (((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 8) == 0) &&
       ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
      ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x80000) == 0)) &&
     ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x200000) == 0)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_80891104);
  }
  if (param_6 == 0) {
    FUN_800ee044(s_Assertion_failed__entry_data__fi_808911a8);
  }
  if (param_4 == 0) {
    FUN_800ee044(s_Assertion_failed__index_ptr__fil_808911e0);
  }
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9f8);
  }
  if (((0xe < param_3) ||
      ((*(uint *)(*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
     (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__80891214);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    if (param_2 < 0xb4) {
      if (0xaf < param_2) {
        FUN_80586eec(param_1,param_5,param_6,param_4);
        return;
      }
      if (param_2 == 0x89) {
        FUN_80582388(param_1,param_5,param_6,param_4);
        return;
      }
      if (param_2 == 0xa5) {
        FUN_8058a67c(param_1,param_5,param_6,param_4);
        return;
      }
    }
    else if (param_2 == 0x1dd) {
      FUN_805a1fac(param_1,param_5,param_6,param_4);
      return;
    }
  }
  if (param_2 == 0xa0) {
    FUN_80584c18(param_1,param_5,param_6,param_4);
  }
  else {
    FUN_80599920(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}


/* 0x80599fec */

int FUN_80599fec(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_80 [64];
  int local_40 [3];
  undefined4 local_34;
  undefined **local_2c;

  piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar7 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48);
  local_34 = param_4;
  iVar1 = FUN_80595020();
  iVar2 = FUN_80599cbc(param_1,param_2,param_3,local_40,local_34,auStack_80,0);
  if (iVar2 == 0) {
    iVar7 = FUN_80598b78(param_1,param_2,param_3,local_40[0],local_34);
    if (-1 < iVar7) {
      return 0;
    }
    if (param_3 == -1) {
      puVar5 = (undefined *)0x80891290;
    }
    else {
      puVar5 = (undefined *)(*piVar8 + param_3 * 8 + 0x980);
    }
    puVar4 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
    pcVar3 = s_soc_mem_insert__write__s__s__d__f_80891268;
    iVar1 = local_40[0];
  }
  else {
    if (iVar2 != -7) {
      return iVar2;
    }
    iVar1 = iVar1 + 1;
    if (iVar7 < iVar1) {
      return -6;
    }
    if (local_40[0] < iVar1) {
      local_2c = &PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + param_2;
      iVar2 = param_3 * 8 + 0x980;
      while( true ) {
        iVar6 = iVar1 + -1;
        iVar7 = FUN_80598374(param_1,param_2,param_3,iVar6,auStack_80);
        if (iVar7 < 0) break;
        iVar7 = FUN_80598b78(param_1,param_2,param_3,iVar1,auStack_80);
        if (iVar7 < 0) {
          pcVar3 = s_soc_mem_insert__write__s__s__d__f_808912c0;
          if (param_3 == -1) {
            puVar5 = (undefined *)0x808912e8;
          }
          else {
            puVar5 = (undefined *)(*piVar8 + iVar2);
          }
          puVar4 = *local_2c;
          goto LAB_8059a2d4;
        }
        if (iVar6 <= local_40[0]) goto LAB_8059a24c;
        iVar1 = iVar6;
      }
      if (param_3 == -1) {
        puVar5 = (undefined *)0x808912bc;
      }
      else {
        puVar5 = (undefined *)(*piVar8 + iVar2);
      }
      iVar1 = iVar1 + -1;
      puVar4 = *local_2c;
      pcVar3 = s_soc_mem_insert__read__s__s__d__f_80891294;
    }
    else {
LAB_8059a24c:
      iVar7 = FUN_80598b78(param_1,param_2,param_3,local_40[0],local_34);
      if (-1 < iVar7) {
        *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c) =
             *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c)
             + 1;
        return 0;
      }
      if (param_3 == -1) {
        puVar5 = &DAT_80891314;
      }
      else {
        puVar5 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
      }
      puVar4 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
      pcVar3 = s_soc_mem_insert__write__s__s__d__f_808912ec;
      iVar1 = local_40[0];
    }
  }
LAB_8059a2d4:
  FUN_8055d918(0x200000,pcVar3,puVar4,puVar5,iVar1);
  return iVar7;
}


/* 0x8059a35c */

int FUN_8059a35c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  iVar4 = 0;
  if (((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 8) == 0) &&
       ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
      ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x80000) == 0)) &&
     ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x200000) == 0)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_80891318);
  }
  if (param_4 == 0) {
    FUN_800ee044(s_Assertion_failed__entry_data__fi_808913bc);
  }
  if (param_3 == 0xffffffff) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      if (param_2 < 0xb5) {
        if (0xaf < param_2) {
          iVar4 = FUN_80586e38(param_1,param_4);
          return iVar4;
        }
        if (param_2 == 0x89) {
          iVar4 = FUN_80582340(param_1,param_4);
          return iVar4;
        }
        if (param_2 == 0xa5) {
          iVar4 = FUN_8058a364(param_1,param_4);
          return iVar4;
        }
      }
      else if (param_2 == 0x1dd) {
        iVar4 = FUN_805a1cf0(param_1,param_4);
        return iVar4;
      }
    }
    if (param_2 == 0xa0) {
      iVar4 = FUN_80584f18(param_1,param_4);
      return iVar4;
    }
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar3 + param_2 * 0x7c + 0x13f8),0xffffffff);
    iVar1 = param_2 * 4;
    uVar2 = (uint)*(ushort *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14)
    ;
    if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) != 0)
    goto LAB_8059a6b4;
    while ((int)uVar2 <=
           (int)(uint)*(ushort *)
                       (*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x16)) {
      while( true ) {
        if ((((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x18) &
              1 << (uVar2 & 0x1f)) != 0) && (*(char *)(*piVar3 + uVar2 + 0x8bc) != '\0')) &&
           (iVar4 = FUN_80599fec(param_1,param_2,uVar2,param_4), iVar4 < 0)) goto LAB_8059a7bc;
        uVar2 = uVar2 + 1;
        if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) == 0)
        break;
LAB_8059a6b4:
        if ((int)(uint)*(ushort *)
                        (*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14) <
            (int)uVar2) goto LAB_8059a7bc;
      }
    }
  }
  else {
    if (((0xe < param_3) ||
        ((*(uint *)(*(int *)(param_2 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c)) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
       (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')) {
      FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__808913f4);
    }
    if (param_2 == 1) {
      FUN_800ee044(s_Assertion_failed__mem____ARLm__f_80891448);
    }
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8),
                 0xffffffff);
    iVar4 = FUN_80599fec(param_1,param_2,param_3,param_4);
  }
LAB_8059a7bc:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  return iVar4;
}


/* 0x8059a81c */

int FUN_8059a81c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_78 [68];
  int local_34;
  undefined **local_2c;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((**(uint **)(param_2 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) & 0x80000) == 0) {
    iVar1 = *(int *)(*(int *)(param_2 * 4 + *(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c)) + 0xc);
    local_34 = FUN_80595020(param_1,param_2,param_3);
    local_34 = local_34 + 1;
    if (param_4 < iVar1 || local_34 <= param_4) {
      return -7;
    }
    if (param_4 + 1 < local_34) {
      local_2c = &PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c + param_2;
      iVar7 = param_3 * 8 + 0x980;
      iVar1 = param_4 + 1;
      iVar2 = param_4;
      while( true ) {
        param_4 = iVar1;
        iVar1 = FUN_80598374(param_1,param_2,param_3,param_4,auStack_78);
        if (iVar1 < 0) break;
        iVar1 = FUN_80598b78(param_1,param_2,param_3,iVar2,auStack_78);
        if (iVar1 < 0) {
          pcVar3 = s_soc_mem_delete_index__write__s___808914b4;
          if (param_3 == -1) {
            puVar5 = (undefined *)0x808914e4;
          }
          else {
            puVar5 = (undefined *)(*piVar6 + iVar7);
          }
          puVar4 = *local_2c;
          goto LAB_8059aa9c;
        }
        if (local_34 <= param_4 + 1) goto LAB_8059a9f8;
        iVar1 = param_4 + 1;
        iVar2 = param_4;
      }
      if (param_3 == -1) {
        puVar5 = (undefined *)0x808914b0;
      }
      else {
        puVar5 = (undefined *)(*piVar6 + iVar7);
      }
      iVar2 = iVar2 + 1;
      puVar4 = *local_2c;
      pcVar3 = s_soc_mem_delete_index__read__s__s_80891480;
      goto LAB_8059aa9c;
    }
  }
LAB_8059a9f8:
  iVar1 = FUN_80598b78(param_1,param_2,param_3,param_4,
                       *(undefined4 *)
                        (*(int *)(param_2 * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c)) + 8));
  if (-1 < iVar1) {
    *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c) =
         *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c) + -1
    ;
    return 0;
  }
  if (param_3 == -1) {
    puVar5 = &DAT_80891518;
  }
  else {
    puVar5 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 8 + 0x980);
  }
  iVar2 = param_4 + 1;
  puVar4 = (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2];
  pcVar3 = s_soc_mem_delete_index__write__s___808914e8;
LAB_8059aa9c:
  FUN_8055d918(0x200000,pcVar3,puVar4,puVar5,iVar2);
  return iVar1;
}


/* 0x8059ab24 */

int FUN_8059ab24(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_60 [64];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  iVar4 = 0;
  if (((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 8) == 0) &&
       ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
      ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x80000) == 0)) &&
     ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x200000) == 0)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_8089151c);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) == 0) {
    if (param_3 != 0xffffffff) {
      if (((0xe < param_3) ||
          ((*(uint *)(*(int *)(param_2 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
         (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')) {
        FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__808915c0);
      }
      if (param_2 == 1) {
        FUN_800ee044(s_Assertion_failed__mem____ARLm__f_80891614);
      }
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8),
                   0xffffffff);
      iVar4 = FUN_8059a81c(param_1,param_2,param_3,param_4);
LAB_8059b048:
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8))
      ;
      return iVar4;
    }
    if (param_2 == 0x89) {
      iVar4 = FUN_80598374(param_1,0x89,0xffffffff,param_4,auStack_60);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_80572dbc(param_1,0x89,auStack_60,0x14db);
      if (iVar4 == 0) {
        return 0;
      }
      param_2 = 0x89;
    }
    else if (param_2 == 0xa0) {
      iVar4 = FUN_80598374(param_1,0xa0,0xffffffff,param_4,auStack_60);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = FUN_80572dbc(param_1,0xa0,auStack_60,0x964);
      if (iVar4 == 0) {
        return 0;
      }
      param_2 = 0xa0;
    }
    else {
      if (param_2 != 1) {
        FUN_8055a284(*(undefined4 *)(*piVar3 + param_2 * 0x7c + 0x13f8),0xffffffff);
        iVar1 = param_2 * 4;
        uVar2 = (uint)*(ushort *)
                       (*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14);
        if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) != 0)
        goto LAB_8059af40;
        while ((int)uVar2 <=
               (int)(uint)*(ushort *)
                           (*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x16))
        {
          while( true ) {
            if ((((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x18)
                  & 1 << (uVar2 & 0x1f)) != 0) && (*(char *)(*piVar3 + uVar2 + 0x8bc) != '\0')) &&
               (iVar4 = FUN_8059a81c(param_1,param_2,uVar2,param_4), iVar4 < 0)) goto LAB_8059b048;
            uVar2 = uVar2 + 1;
            if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 0x10000) == 0)
            break;
LAB_8059af40:
            if ((int)(uint)*(ushort *)
                            (*(int *)(iVar1 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x14)
                < (int)uVar2) goto LAB_8059b048;
          }
        }
        goto LAB_8059b048;
      }
      iVar4 = FUN_80598374(param_1,1,0xffffffff,param_4,auStack_60);
      if (iVar4 < 0) {
        return iVar4;
      }
      iVar4 = (**(code **)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 4) + 4))
                        (param_1,auStack_60,
                         *(undefined4 *)
                          (*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 4) + 8));
      if (iVar4 == 0) {
        return -7;
      }
      param_2 = 1;
    }
    param_3 = 0xffffffff;
  }
  else {
    if (param_2 < 0xb4) {
      if ((param_2 < 0xb0) && (param_2 != 0x89)) {
        return -0x10;
      }
    }
    else if (param_2 != 0x1dd) {
      return -0x10;
    }
    iVar4 = FUN_80598374(param_1,param_2,0xffffffff,param_4,auStack_60);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  iVar4 = FUN_8059b0a8(param_1,param_2,param_3,auStack_60);
  return iVar4;
}


/* 0x8059b0a8 */

int FUN_8059b0a8(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_68 [64];
  undefined4 local_28 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  if (((((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 8) == 0) &&
       ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
      ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x80000) == 0)) &&
     ((**(uint **)(iVar2 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x200000) == 0)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_8089164c);
  }
  if (param_4 == 0) {
    FUN_800ee044(s_Assertion_failed__key_data__file_808916f0);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    if (param_2 < 0xb4) {
      if (0xaf < param_2) {
        iVar2 = FUN_80586ec8(param_1,param_4);
        return iVar2;
      }
      if (param_2 == 0x89) {
        iVar2 = FUN_80582364(param_1,param_4);
        return iVar2;
      }
      if (param_2 == 0xa5) {
        iVar2 = FUN_8058a568(param_1,param_4);
        return iVar2;
      }
    }
    else if (param_2 == 0x1dd) {
      iVar2 = FUN_805a1e60(param_1,param_4);
      return iVar2;
    }
  }
  if (param_2 == 0xa0) {
    iVar2 = FUN_805850a0(param_1,param_4);
  }
  else {
    iVar2 = 0;
    if (param_3 == 0xffffffff) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar4 + param_2 * 0x7c + 0x13f8),0xffffffff);
      iVar1 = param_2 * 4;
      uVar3 = (uint)*(ushort *)
                     (*(int *)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x14);
      if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x10000) != 0)
      goto LAB_8059b428;
      while ((int)uVar3 <=
             (int)(uint)*(ushort *)
                         (*(int *)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x16)) {
        while( true ) {
          if ((((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x18) &
                1 << (uVar3 & 0x1f)) != 0) && (*(char *)(*piVar4 + uVar3 + 0x8bc) != '\0')) &&
             ((iVar2 = FUN_80599cbc(param_1,param_2,uVar3,local_28,param_4,auStack_68,0), iVar2 < 0
              || (iVar2 = FUN_8059ab24(param_1,param_2,uVar3,local_28[0]), iVar2 < 0))))
          goto LAB_8059b560;
          uVar3 = uVar3 + 1;
          if ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) & 0x10000) == 0)
          break;
LAB_8059b428:
          if ((int)(uint)*(ushort *)
                          (*(int *)(iVar1 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) + 0x14) <
              (int)uVar3) goto LAB_8059b560;
        }
      }
    }
    else {
      if (((0xe < param_3) ||
          ((*(uint *)(*(int *)(param_2 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) + 0x18) & 1 << (param_3 & 0x1f)) == 0)) ||
         (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) == '\0')) {
        FUN_800ee044(s_Assertion_failed__SOC_MEM_BLOCK__80891724);
      }
      if (param_2 == 1) {
        FUN_800ee044(s_Assertion_failed__mem____ARLm__f_80891778);
      }
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8),
                   0xffffffff);
      iVar2 = FUN_80599cbc(param_1,param_2,param_3,local_28,param_4,auStack_68,0);
      if (-1 < iVar2) {
        iVar2 = FUN_8059ab24(param_1,param_2,param_3,local_28[0]);
      }
    }
LAB_8059b560:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 0x7c + 0x13f8));
  }
  return iVar2;
}


/* 0x8059b5c0 */

int FUN_8059b5c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [16];

  iVar2 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x7a4) + 0xc);
  iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8488);
  iVar3 = 0;
  if (iVar2 <= iVar4) {
    do {
      iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,iVar2,auStack_28);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_80572dbc(param_1,0x1e9,auStack_28,0x14cf);
      iVar3 = iVar3 + iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar4);
  }
  return iVar3;
}


/* 0x8059b6a8 */

int FUN_8059b6a8(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint local_18 [2];

  if (((*(int *)(param_2 * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) ||
      (0x206 < param_2)) ||
     ((**(uint **)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
      == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_MEM_IS_VAL_808917b0);
  }
  iVar1 = FUN_8055dc38(param_1);
  if (iVar1 == 0) {
    FUN_800ee044(s_Assertion_failed__soc_attached_u_808917f8);
  }
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = param_2 * 4;
  if ((((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 8) == 0) &&
      ((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x20000) == 0)) &&
     (((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x80000) == 0 &&
      (((**(uint **)(iVar1 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) & 0x200000) == 0 &&
       (param_2 != 0x1e9)))))) {
    FUN_800ee044(s_Assertion_failed__soc_mem_is_sor_80891838);
  }
  if (param_3 == 0xffffffff) {
    param_3 = *(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x9f8);
  }
  if (((param_3 < 0xf) &&
      ((*(uint *)(*(int *)(param_2 * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) + 0x18) & 1 << (param_3 & 0x1f)) != 0)) &&
     (*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 + 0x8bc) != '\0')) {
    if (param_2 == 0xa0) {
      iVar1 = FUN_805854b8(param_1);
    }
    else {
      if ((int)param_2 < 0xa1) {
        if (param_2 == 1) {
          iVar1 = FUN_80598374(param_1,2,param_3,0,local_18);
          if (iVar1 < 0) {
            return iVar1;
          }
          if ((local_18[0] & 0x1fff) == 0) {
            return 0x1fff;
          }
          return (local_18[0] & 0x1fff) - 1;
        }
      }
      else if (param_2 == 0x1e9) {
        iVar1 = FUN_8059b5c0(param_1);
        return iVar1;
      }
      iVar1 = *(int *)(param_3 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa0c)
      ;
    }
  }
  else {
    FUN_8055d918(0x8000000,s_soc_mem_entries__invalid_block___808918f0,param_3,
                 (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[param_2]);
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x8059b9e0 */

int FUN_8059b9e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint local_70 [22];

  iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 4);
  if (param_2 == 0 || iVar4 != 0) {
    uVar2 = -(uint)(param_2 != 0 || iVar4 == 0) | 0x18;
  }
  else {
    uVar2 = 0x17;
  }
  iVar1 = 0;
  if (-1 < (int)uVar2) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_70[0] = uVar2 << 0x1a |
                  (*(uint *)(*(int *)(*piVar3 + 0x62c) * 0x10 +
                             *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24) + 8) & 0x3f) << 0x14 |
                  (*(uint *)(*(int *)(*piVar3 + 0x624) * 0x10 +
                             *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x24) + 8) & 0x3f) << 0xe;
    iVar1 = FUN_805a167c(param_1,local_70,1,0,0);
    if (-1 < iVar1) {
      *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 4) = param_2;
    }
    if (param_2 == 0) {
      FUN_8055a730(100000);
    }
  }
  if (-1 < iVar1) {
    iVar1 = iVar4;
  }
  return iVar1;
}


/* 0x8059bb84 */

undefined4 FUN_8059bb84(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 4);
  return 0;
}


/* 0x8059bba8 */

int FUN_8059bba8(int param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  if (param_2 == (code *)0x0) {
    FUN_8055d918(0x200000,s_soc_mem_iterate__Callback_functi_80891924);
    iVar2 = -4;
  }
  else {
    uVar1 = 0;
    do {
      if ((((*(int *)(uVar1 * 4 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) !=
             0) && (uVar1 < 0x207)) &&
          ((**(uint **)(uVar1 * 4 +
                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
           2) != 0)) && (iVar2 = (*param_2)(param_1,uVar1,param_3), iVar2 < 0)) {
        FUN_8055d918(0x200000,s_soc_mem_iterate__Failed_on_memor_80891950,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[uVar1]);
        return iVar2;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < 0x207);
  }
  return iVar2;
}


/* 0x8059bcf0 */

undefined4 FUN_8059bcf0(int param_1,uint param_2)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x800;
  if ((param_2 & 3) != 0) {
    FUN_800ee044(s_Assertion_failed___offset___3____80891eb8);
  }
  uVar4 = param_2 >> 2;
  if (param_2 < 0x50) {
    pcVar2 = s_CMIC_SCHAN_D_02d_80891ef4;
    param_2 = uVar4;
    goto LAB_8059bfc4;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
    if (-1 < (int)param_2) goto LAB_8059bda8;
  }
  else if (0x7ff < (int)param_2) {
LAB_8059bda8:
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar3 + 0x11344) & 0x4000) == 0) {
      if ((*(uint *)(*piVar3 + 0x11344) & 0x4000) == 0) {
        if ((int)param_2 < 0x50) goto LAB_8059be4c;
      }
      else if ((int)param_2 < 0x58) goto LAB_8059be4c;
    }
    else if ((*(uint *)(*piVar3 + 0x11344) & 0x4000) == 0) {
      if ((int)param_2 < 0x850) goto LAB_8059be4c;
    }
    else if ((int)param_2 < 0x858) {
LAB_8059be4c:
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0) {
        param_2 = param_2 - 0x800;
      }
      param_2 = param_2 >> 2;
      pcVar2 = s_CMIC_SCHAN_D_02d_80891f08;
      goto LAB_8059bfc4;
    }
  }
  bVar1 = uVar5 == 0;
  if (!bVar1 && param_2 == 0x1000) {
    FUN_805e52d0(0x80959c80,s_CMIC_LED_CTRL_80891f1c,uVar4);
    return 0x80959c80;
  }
  if (!bVar1 && param_2 == 0x1004) {
    FUN_805e52d0(0x80959c80,s_CMIC_LED_STATUS_80891f2c,uVar4);
    return 0x80959c80;
  }
  if ((bVar1 || param_2 < 0x1800) || (uVar4 = param_2 - 0x1800, 0x1bff < param_2)) {
    if ((uVar5 == 0 || param_2 < 0x1c00) || (uVar4 = param_2 - 0x1c00, 0x1fff < param_2)) {
      if ((param_2 - 0x50 < 0x128) &&
         (piVar3 = (int *)((int)&PTR_s_CMIC_SCHAN_CTRL_80891980 + (param_2 - 0x50 & 0xfffffffc)),
         *piVar3 != 0)) {
        FUN_805e52d0(0x80959c80,*piVar3,uVar4);
        return 0x80959c80;
      }
      pcVar2 = s_CMIC_UNUSED_0x_04x_80891f64;
    }
    else {
      pcVar2 = s_CMIC_LED_DATA_02x_80891f50;
      param_2 = uVar4 >> 2;
    }
  }
  else {
    pcVar2 = s_CMIC_LED_PROG_02x_80891f3c;
    param_2 = uVar4 >> 2;
  }
LAB_8059bfc4:
  FUN_80559aac(0x80959c80,pcVar2,param_2);
  return 0x80959c80;
}


/* 0x8059bff4 */

undefined4 FUN_8059bff4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x125c),0xffffffff);
  uVar3 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0) goto LAB_8059c054;
  while ((int)uVar3 < 0x14) {
LAB_8059c054:
    while( true ) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
        iVar2 = uVar3 << 2;
      }
      else {
        iVar2 = (uVar3 + 0x200) * 4;
      }
      *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar2) =
           (uVar3 << 0x18 | uVar3 << 0x10 | uVar3 << 8 | uVar3) ^ 0x55555555;
      uVar3 = uVar3 + 1;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) break;
      if (0x15 < (int)uVar3) goto LAB_8059c10c;
    }
  }
LAB_8059c10c:
  uVar3 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0) goto LAB_8059c148;
LAB_8059c138:
  if ((int)uVar3 < 0x14) {
LAB_8059c148:
    do {
      uVar4 = (uVar3 << 0x18 | uVar3 << 0x10 | uVar3 << 8 | uVar3) ^ 0x55555555;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
        iVar2 = uVar3 << 2;
      }
      else {
        iVar2 = (uVar3 + 0x200) * 4;
      }
      uVar5 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar2);
      if (uVar5 != uVar4) {
LAB_8059c438:
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
          iVar2 = uVar3 << 2;
        }
        else {
          iVar2 = (uVar3 + 0x200) * 4;
        }
        FUN_8055d918(0x200000,s_FATAL_PCI_error_testing_PCIM_0x__80891f78,uVar3,uVar4,uVar5,
                     *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar2));
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x125c));
        return 0xffffffff;
      }
      uVar3 = uVar3 + 1;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0)
      goto LAB_8059c138;
      if (0x15 < (int)uVar3) break;
    } while( true );
  }
  uVar3 = FUN_80559fb8();
  if ((uVar3 & 0x10000) == 0) {
    uVar4 = 0xff7f0080;
    uVar3 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0)
    goto LAB_8059c25c;
    while ((int)uVar3 < 0x14) {
LAB_8059c25c:
      while( true ) {
        iVar2 = 0;
        iVar6 = (uVar3 + 0x200) * 4;
        do {
          iVar1 = iVar6;
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
            iVar1 = uVar3 * 4;
          }
          *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar1) = uVar4;
          iVar1 = iVar6;
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
            iVar1 = uVar3 * 4;
          }
          uVar5 = *(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar1);
          if (uVar5 != uVar4) goto LAB_8059c438;
          uVar4 = uVar4 << 1 | uVar4 >> 0x1f;
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x20);
        uVar3 = uVar3 + 1;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) break;
        if (0x15 < (int)uVar3) goto LAB_8059c340;
      }
    }
  }
LAB_8059c340:
  iVar2 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) != 0) goto LAB_8059c37c;
  while (iVar2 < 0x14) {
LAB_8059c37c:
    while( true ) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) {
        iVar6 = iVar2 << 2;
      }
      else {
        iVar6 = (iVar2 + 0x200) * 4;
      }
      *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + iVar6) = 0;
      iVar2 = iVar2 + 1;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x4000) == 0) break;
      if (0x15 < iVar2) goto LAB_8059c410;
    }
  }
LAB_8059c410:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x125c));
  return 0;
}


/* 0x8059c4ec */

undefined4 FUN_8059c4ec(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x1fc);
}


/* 0x8059c520 */

undefined4 FUN_8059c520(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)0x0;
  piVar4 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar4 == 0) {
    piVar4 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    if (*piVar4 == 0) goto LAB_8059c5a0;
    iVar1 = *piVar4;
  }
  else {
    iVar1 = *piVar4;
  }
  puVar5 = *(undefined4 **)(iVar1 + 0x84);
LAB_8059c5a0:
  if (puVar5 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff9;
    if (0xe < param_4) {
      FUN_805e52d0(param_3,s_unknown_driver_80891fd0);
      uVar2 = 0xfffffff9;
    }
  }
  else {
    uVar3 = FUN_805e5490(*puVar5);
    uVar2 = 0xfffffffe;
    if (uVar3 <= param_4) {
      FUN_805e52d0(param_3,*puVar5);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8059c60c */

int FUN_8059c60c(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *local_20;
  undefined4 *local_1c;

  iVar5 = 0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  iVar1 = FUN_805bb8e4(param_1,param_2,&local_20,&local_1c);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_20 == local_1c) {
    local_20 = (undefined4 *)0x0;
  }
  if (local_20 == (undefined4 *)0x0) {
    piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
    if (*piVar3 != 0) {
      FUN_80559be4(*piVar3);
      *piVar3 = 0;
    }
LAB_8059c7c0:
    if ((iVar5 < 0) || (local_1c == (undefined4 *)0x0)) goto LAB_8059c934;
    piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    if (*piVar3 == 0) {
      iVar1 = FUN_80559af0(0x90,*local_1c);
      *piVar3 = iVar1;
      if (*piVar3 == 0) {
        iVar5 = -2;
      }
    }
    if (iVar5 < 0) goto LAB_8059ca4c;
    piVar3 = *(int **)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    FUN_805e5050(piVar3,0,0x90);
    *piVar3 = param_2;
    uVar2 = FUN_805607f4(param_1,param_2);
    *(undefined1 *)((int)piVar3 + 10) = uVar2;
    piVar3[0x21] = (int)local_1c;
    piVar3[0x22] = (int)FUN_8055f780;
    piVar3[0x23] = (int)FUN_8055f3e0;
    if (local_20 == (undefined4 *)0x0) {
      *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
           *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 2;
      iVar5 = FUN_8056038c(param_1,param_2,*(undefined4 *)(piVar3[0x21] + 8),0,1);
    }
    FUN_8055d918(0x50000,s_soc_phyctrl_probe__u__d_p__d__s_80892004,param_1,param_2,*local_1c);
  }
  else {
    piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
    if (*piVar3 == 0) {
      iVar1 = FUN_80559af0(0x90,*local_20);
      *piVar3 = iVar1;
      if (*piVar3 == 0) {
        iVar5 = -2;
      }
    }
    if (-1 < iVar5) {
      piVar3 = *(int **)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
      FUN_805e5050(piVar3,0,0x90);
      *piVar3 = param_2;
      uVar2 = FUN_805607bc(param_1,param_2);
      *(undefined1 *)((int)piVar3 + 10) = uVar2;
      piVar3[0x21] = (int)local_20;
      piVar3[0x22] = (int)FUN_8055f780;
      piVar3[0x23] = (int)FUN_8055f3e0;
      iVar5 = FUN_8056038c(param_1,param_2,*(undefined4 *)(piVar3[0x21] + 8),0,1);
      FUN_8055d918(0x50000,s_soc_phyctrl_probe__u__d_p__d__s_80891fe0,param_1,param_2,*local_20);
      goto LAB_8059c7c0;
    }
LAB_8059c934:
    piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    if (*piVar3 != 0) {
      FUN_80559be4(*piVar3);
      *piVar3 = 0;
    }
  }
  if (-1 < iVar5) {
    piVar3 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar4 = param_2 * 0x14;
    *(uint *)(*piVar3 + iVar4 + 0x9244) = *(uint *)(*piVar3 + iVar4 + 0x9244) & 0xfffff7ff;
    iVar1 = FUN_8055de8c(param_1,param_2,s_phy_sgmii_autoneg_80892028,0);
    if (iVar1 == 0) {
      return iVar5;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x4000000) == 0) {
      return iVar5;
    }
    *(uint *)(*piVar3 + iVar4 + 0x9244) = *(uint *)(*piVar3 + iVar4 + 0x9244) | 0x800;
    return iVar5;
  }
LAB_8059ca4c:
  piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (*piVar3 != 0) {
    FUN_80559be4(*piVar3);
    *piVar3 = 0;
  }
  piVar3 = (int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (*piVar3 != 0) {
    FUN_80559be4(*piVar3);
    *piVar3 = 0;
  }
  return iVar5;
}


/* 0x8059cae4 */

undefined4 FUN_8059cae4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar4 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  if (iVar4 == 0 && iVar2 == 0) {
    return 0xffffffef;
  }
  if (iVar4 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059cbb4;
    iVar2 = *(int *)(iVar2 + 0x84);
    iVar1 = *(int *)(iVar2 + 4);
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar4 + 0x84) == 0) goto LAB_8059cbb4;
    iVar2 = *(int *)(iVar4 + 0x84);
    iVar1 = *(int *)(iVar2 + 4);
  }
  uVar3 = 0xfffffff0;
  if (iVar1 != 0) {
    uVar3 = (**(code **)(iVar2 + 4))(param_1,param_2);
  }
LAB_8059cbb4:
  if (iVar4 == 0) {
    puVar5 = &DAT_80892068;
  }
  else {
    puVar5 = &DAT_80892064;
  }
  FUN_8055d918(0x50000,s_soc_phyctrl_init__u__d_p__d__s_r_8089203c,param_1,param_2,puVar5,uVar3);
  return uVar3;
}


/* 0x8059cc18 */

undefined4 FUN_8059cc18(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar3 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar3 == 0) {
    uVar2 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059ccf0;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0xfffffff0;
      goto LAB_8059ccf0;
    }
  }
  else {
    uVar2 = 0xfffffffc;
    if (*(int *)(iVar3 + 0x84) == 0) goto LAB_8059ccf0;
    iVar1 = *(int *)(iVar3 + 0x84);
    if (*(int *)(iVar1 + 8) == 0) {
      uVar2 = 0xfffffff0;
      goto LAB_8059ccf0;
    }
  }
  uVar2 = (**(code **)(iVar1 + 8))(param_1,param_2,0);
LAB_8059ccf0:
  if (iVar3 == 0) {
    puVar4 = &DAT_80892098;
  }
  else {
    puVar4 = &DAT_80892094;
  }
  FUN_8055d918(0x50000,s_soc_phyctrl_reset__u__d_p__d__s_r_8089206c,param_1,param_2,puVar4,uVar2);
  return uVar2;
}


/* 0x8059cd54 */

int FUN_8059cd54(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *param_3 = 0;
  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar3 == 0 && iVar2 == 0) {
    return -0x11;
  }
  if (iVar3 == 0) {
    iVar1 = -4;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059ce0c;
    iVar2 = *(int *)(iVar2 + 0x84);
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  else {
    iVar1 = -4;
    if (*(int *)(iVar3 + 0x84) == 0) goto LAB_8059ce0c;
    iVar2 = *(int *)(iVar3 + 0x84);
    iVar3 = *(int *)(iVar2 + 0xc);
  }
  iVar1 = -0x10;
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar2 + 0xc))(param_1);
  }
LAB_8059ce0c:
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8059ce24 */

undefined4 FUN_8059ce24(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059cf04;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x10) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059cf04;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059cf04;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x10) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059cf04;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x10))(param_1,param_2,param_3);
LAB_8059cf04:
  FUN_8055d918(0x50000,s_soc_phyctrl_enable_set__u__d_p___8089209c,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059cf48 */

int FUN_8059cf48(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar3 == 0 && iVar2 == 0) {
    return -0x11;
  }
  if (iVar3 == 0) {
    iVar1 = -4;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059cffc;
    iVar2 = *(int *)(iVar2 + 0x84);
    iVar3 = *(int *)(iVar2 + 0x14);
  }
  else {
    iVar1 = -4;
    if (*(int *)(iVar3 + 0x84) == 0) goto LAB_8059cffc;
    iVar2 = *(int *)(iVar3 + 0x84);
    iVar3 = *(int *)(iVar2 + 0x14);
  }
  iVar1 = -0x10;
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar2 + 0x14))(param_1);
  }
LAB_8059cffc:
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8059d014 */

undefined4 FUN_8059d014(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059d0f4;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x18) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d0f4;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d0f4;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x18) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d0f4;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x18))(param_1,param_2,param_3);
LAB_8059d0f4:
  FUN_8055d918(0x50000,s_soc_phyctrl_duplex_set__u__d_p___808920cc,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059d138 */

int FUN_8059d138(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar3 == 0 && iVar2 == 0) {
    return -0x11;
  }
  if (iVar3 == 0) {
    iVar1 = -4;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d1ec;
    iVar2 = *(int *)(iVar2 + 0x84);
    iVar3 = *(int *)(iVar2 + 0x1c);
  }
  else {
    iVar1 = -4;
    if (*(int *)(iVar3 + 0x84) == 0) goto LAB_8059d1ec;
    iVar2 = *(int *)(iVar3 + 0x84);
    iVar3 = *(int *)(iVar2 + 0x1c);
  }
  iVar1 = -0x10;
  if (iVar3 != 0) {
    iVar1 = (**(code **)(iVar2 + 0x1c))(param_1);
  }
LAB_8059d1ec:
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8059d204 */

undefined4 FUN_8059d204(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059d2e4;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x20) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d2e4;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d2e4;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x20) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d2e4;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x20))(param_1,param_2,param_3);
LAB_8059d2e4:
  FUN_8055d918(0x50000,s_soc_phyctrl_speed_set__u__d_p__d_808920fc,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059d328 */

undefined4 FUN_8059d328(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  *param_3 = 0;
  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x24);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x24);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x24))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059d3f0 */

undefined4 FUN_8059d3f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059d4d0;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x28) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d4d0;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d4d0;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x28) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d4d0;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x28))(param_1,param_2,param_3);
LAB_8059d4d0:
  FUN_8055d918(0x50000,s_soc_phyctrl_master_set__u__d_p___8089212c,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059d514 */

undefined4 FUN_8059d514(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x2c);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x2c))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059d5d8 */

undefined4 FUN_8059d5d8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059d6b8;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x30) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d6b8;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d6b8;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x30) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d6b8;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x30))(param_1,param_2,param_3);
LAB_8059d6b8:
  FUN_8055d918(0x50000,s_soc_phyctrl_auto_negotiate_set__u_8089215c,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059d6fc */

undefined4 FUN_8059d6fc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x34);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x34);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x34))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059d7c0 */

undefined4 FUN_8059d7c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059d8a0;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x38) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d8a0;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059d8a0;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x38) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059d8a0;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x38))(param_1,param_2,param_3);
LAB_8059d8a0:
  FUN_8055d918(0x50000,s_soc_phyctrl_adv_local_set__u__d_p_80892194,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059d8e4 */

undefined4 FUN_8059d8e4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x3c);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x3c);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x3c))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059d9a8 */

undefined4 FUN_8059d9a8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x40);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x40);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x40))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059da6c */

undefined4 FUN_8059da6c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059db4c;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x44) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059db4c;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059db4c;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x44) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059db4c;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x44))(param_1,param_2,param_3);
LAB_8059db4c:
  FUN_8055d918(0x50000,s_soc_phyctrl_loopback_set__u__d_p_808921c8,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059db90 */

undefined4 FUN_8059db90(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x48);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x48);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x48))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059dc54 */

undefined4 FUN_8059dc54(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059dd34;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x4c) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059dd34;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059dd34;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x4c) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059dd34;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x4c))(param_1,param_2,param_3);
LAB_8059dd34:
  FUN_8055d918(0x50000,s_soc_phyctrl_interface_set__u__d_p_808921f8,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059dd78 */

undefined4 FUN_8059dd78(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x50);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x50);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x50))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059de3c */

undefined4 FUN_8059de3c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x54);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x54);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x54))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059df00 */

undefined4 FUN_8059df00(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x58);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x58);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x58))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059dfc4 */

undefined4 FUN_8059dfc4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x5c);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x5c);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x5c))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e088 */

undefined4 FUN_8059e088(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059e168;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x60) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e168;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059e168;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x60) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e168;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x60))(param_1,param_2,param_3);
LAB_8059e168:
  FUN_8055d918(0x50000,s_soc_phyctrl_mdix_set__u__d_p__d_m_8089222c,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059e1ac */

undefined4 FUN_8059e1ac(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 100);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 100);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 100))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e270 */

undefined4 FUN_8059e270(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x68);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x68);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x68))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e334 */

undefined4 FUN_8059e334(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059e414;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x6c) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e414;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059e414;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x6c) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e414;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x6c))(param_1,param_2,param_3);
LAB_8059e414:
  FUN_8055d918(0x50000,s_soc_phyctrl_medium_config_set__u_80892258,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059e458 */

undefined4 FUN_8059e458(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x70);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x70);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x70))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e51c */

undefined4 FUN_8059e51c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x74);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x74);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x74))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e5e0 */

undefined4 FUN_8059e5e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  uVar2 = 0xfffffff0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x84) == 0) {
      uVar2 = 0xfffffffc;
    }
    else if (*(int *)(*(int *)(iVar1 + 0x84) + 0x78) != 0) {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x78))();
    }
  }
  return uVar2;
}


/* 0x8059e658 */

undefined4 FUN_8059e658(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x7c);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x7c);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x7c))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e71c */

undefined4 FUN_8059e71c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar2 == 0 && iVar1 == 0) {
    return 0xffffffef;
  }
  if (iVar2 == 0) {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar1 + 0x84) == 0) goto LAB_8059e7fc;
    iVar1 = *(int *)(iVar1 + 0x84);
    if (*(int *)(iVar1 + 0x80) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e7fc;
    }
  }
  else {
    uVar3 = 0xfffffffc;
    if (*(int *)(iVar2 + 0x84) == 0) goto LAB_8059e7fc;
    iVar1 = *(int *)(iVar2 + 0x84);
    if (*(int *)(iVar1 + 0x80) == 0) {
      uVar3 = 0xfffffff0;
      goto LAB_8059e7fc;
    }
  }
  uVar3 = (**(code **)(iVar1 + 0x80))(param_1,param_2,param_3);
LAB_8059e7fc:
  FUN_8055d918(0x50000,s_soc_phyctrl_control_set__u__d_p__80892290,param_1,param_2,param_3,uVar3);
  return uVar3;
}


/* 0x8059e840 */

undefined4 FUN_8059e840(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = 0xffffffef;
  if (iVar3 != 0 || iVar2 != 0) {
    if (iVar3 == 0) {
      if (*(int *)(iVar2 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar2 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x84);
    }
    else {
      if (*(int *)(iVar3 + 0x84) == 0) {
        return 0xfffffffc;
      }
      iVar2 = *(int *)(iVar3 + 0x84);
      iVar3 = *(int *)(iVar2 + 0x84);
    }
    uVar1 = 0xfffffff0;
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar2 + 0x84))(param_1);
    }
  }
  return uVar1;
}


/* 0x8059e904 */

undefined4 FUN_8059e904(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff0;
  if ((param_3 & 1) == 0) {
    iVar1 = -0x7f517840;
  }
  else {
    iVar1 = -0x7f5179a0;
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + iVar1);
  if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
    uVar2 = 0xfffffff0;
    if (*(int *)(*(int *)(iVar1 + 0x84) + 0x88) != 0) {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x88))();
    }
  }
  return uVar2;
}


/* 0x8059e9a0 */

undefined4 FUN_8059e9a0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff0;
  if ((param_3 & 1) == 0) {
    iVar1 = -0x7f517840;
  }
  else {
    iVar1 = -0x7f5179a0;
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + iVar1);
  if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
    uVar2 = 0xfffffff0;
    if (*(int *)(*(int *)(iVar1 + 0x84) + 0x8c) != 0) {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x8c))();
    }
  }
  return uVar2;
}


/* 0x8059ea3c */

undefined4 FUN_8059ea3c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff0;
  if ((param_3 & 1) == 0) {
    iVar1 = -0x7f517840;
  }
  else {
    iVar1 = -0x7f5179a0;
  }
  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + iVar1);
  if ((iVar1 != 0) && (uVar2 = 0xfffffffc, *(int *)(iVar1 + 0x84) != 0)) {
    uVar2 = 0xfffffff0;
    if (*(int *)(*(int *)(iVar1 + 0x84) + 0x90) != 0) {
      uVar2 = (**(code **)(*(int *)(iVar1 + 0x84) + 0x90))();
    }
  }
  return uVar2;
}


/* 0x8059eae0 */

int FUN_8059eae0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = -0x11;
  if ((iVar2 != 0 || iVar3 != 0) && (iVar1 = FUN_80560720(param_1,local_18), -1 < iVar1)) {
    if (iVar2 == 0) {
      *(undefined4 *)(iVar3 + 0x84) = local_18[0];
      iVar1 = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 0x84) = local_18[0];
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8059eb90 */

char * FUN_8059eb90(uint param_1)

{
  char *pcVar1;
  undefined *local_18 [4];
  undefined *local_8;

  local_18[0] = PTR_s_Interface_806b5eb0;
  local_18[1] = PTR_s_Duplex_806b5eb4;
  local_18[2] = PTR_s_Speed_806b5eb8;
  local_18[3] = PTR_DAT_806b5ebc;
  local_8 = PTR_s_Resume_806b5ec0;
  if (param_1 < 5) {
    pcVar1 = local_18[param_1];
  }
  else {
    pcVar1 = s_Unknown_Event_808922ec;
  }
  return pcVar1;
}


/* 0x8059ebf8 */

undefined4 FUN_8059ebf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840);
  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (iVar4 == 0 && iVar3 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0;
    if (((iVar4 != 0 && iVar3 != 0) &&
        ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) == 0))
       && (uVar1 = 0xfffffffc, *(int *)(iVar3 + 0x84) != 0)) {
      if (*(int *)(*(int *)(iVar3 + 0x84) + 0x94) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = (**(code **)(*(int *)(iVar3 + 0x84) + 0x94))(param_1,param_2,param_3,param_4);
      }
    }
    uVar2 = FUN_8059eb90(param_3);
    FUN_8055d918(0x10000,s_soc_phyctrl_notify__u__d_p__d__s_808922fc,param_1,param_2,uVar2,param_4,
                 uVar1);
  }
  return uVar1;
}


/* 0x8059ed60 */

void FUN_8059ed60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6)

{
  undefined1 auStack_90 [4];
  int local_8c;
  int local_88;
  undefined1 auStack_70 [80];

  FUN_80564d90(param_1,auStack_90,param_4);
  if ((local_8c == 0) || (local_88 < 0)) {
    FUN_805e52d0(auStack_70,&DAT_80892330);
  }
  else {
    FUN_80564190(param_1,auStack_70,auStack_90);
  }
  if (param_5 == 0) {
    FUN_8055d918(0x20000000,s_soc_reg_d__s_unit__d___s_0x_x__d_80892368,param_2,param_3,param_1,
                 auStack_70,param_4,param_6);
  }
  else {
    FUN_8055d918(0x20000000,s_soc_reg_d__s_unit__d___s_0x_x__d_80892334,param_2,param_3,param_1,
                 auStack_70,param_4,param_5,param_6);
  }
  return;
}


/* 0x8059ee6c */

int FUN_8059ee6c(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 local_10 [2];

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    iVar1 = -4;
  }
  else if ((*(uint *)(*(int *)(param_2 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x18)) + 0x10) & 1) == 0) {
    iVar1 = FUN_8059ef3c(param_1,param_3,local_10);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_4 = 0;
      param_4[1] = local_10[0];
    }
  }
  else {
    iVar1 = FUN_8059f0ac(param_1,param_3,param_4);
  }
  return iVar1;
}


/* 0x8059ef3c */

int FUN_8059ef3c(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint local_68;
  uint local_64;

  local_68 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x2c000200 | param_2 & 0xf00000;
  local_64 = param_2;
  iVar1 = FUN_805a167c(param_1,&local_68,2,2,0);
  if (-1 < iVar1) {
    if ((local_68 & 0xfc000000) == 0x30000000) {
      *param_3 = local_64;
      iVar1 = FUN_8055d964(0x20000000);
      if (iVar1 != 0) {
        FUN_8059ed60(param_1,0x20,&DAT_808923d8,param_2,0,*param_3);
      }
      iVar1 = 0;
    }
    else {
      FUN_8055d918(0x200000,s_soc_reg32_read__invalid_S_Channe_80892394);
      FUN_805a14bc(param_1,&local_68,2);
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x8059f0ac */

int FUN_8059f0ac(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint local_68;
  uint local_64;
  undefined4 local_60;

  local_68 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x2c000400 | param_2 & 0xf00000;
  local_64 = param_2;
  iVar1 = FUN_805a167c(param_1,&local_68,2,3,0);
  if (-1 < iVar1) {
    if ((local_68 & 0xfc000000) == 0x30000000) {
      iVar1 = FUN_8055d964(0x20000000);
      if (iVar1 != 0) {
        FUN_8059ed60(param_1,0x40,&DAT_80892424,param_2,local_60,local_64);
      }
      *param_3 = local_60;
      param_3[1] = local_64;
      iVar1 = 0;
    }
    else {
      FUN_8055d918(0x200000,s_soc_reg64_read__invalid_S_Channe_808923e0);
      FUN_805a14bc(param_1,&local_68,2);
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x8059f22c */

uint FUN_8059f22c(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  uint uVar1;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    uVar1 = 0xfffffffc;
  }
  else if ((*(uint *)(*(int *)(param_2 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x18)) + 0x10) & 1) == 0) {
    if (param_4 != 0) {
      FUN_8055d918(0x8000000,s_soc_reg_write__WARNING__write_to_8089242c,
                   (&PTR_s_ACL_END_OVRD_808ad1f0)[param_2]);
    }
    uVar1 = FUN_8059f32c(param_1,param_3,param_5);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  else {
    uVar1 = FUN_8059f44c(param_1,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x8059f32c */

void FUN_8059f32c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint local_68;
  uint local_64;
  undefined4 local_60;

  local_68 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x34000200 | param_2 & 0xf00000;
  local_64 = param_2;
  local_60 = param_3;
  iVar1 = FUN_8055d964(0x20000000);
  if (iVar1 != 0) {
    FUN_8059ed60(param_1,0x20,s_write_80892478,param_2,0,param_3);
  }
  FUN_805a167c(param_1,&local_68,3,0,0);
  return;
}


/* 0x8059f44c */

void FUN_8059f44c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;

  local_68 = (*(uint *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x624) * 0x10 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) +
                       8) & 0x3f) << 0xe | 0x34000400 | param_2 & 0xf00000;
  local_64 = param_2;
  local_60 = param_4;
  local_5c = param_3;
  iVar1 = FUN_8055d964(0x20000000);
  if (iVar1 != 0) {
    FUN_8059ed60(param_1,0x40,s_write_80892480,param_2,local_5c,local_60);
  }
  FUN_805a167c(param_1,&local_68,4,0,0);
  return;
}


/* 0x8059f574 */

int FUN_8059f574(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint local_res8 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_res8[0] = param_3;
  local_res8[1] = param_4;
  iVar3 = param_2 * 4;
  if (*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) != 0) {
    if (0x9f3 < param_2) {
      return -0x10;
    }
    if (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 4) == 2) {
      uVar6 = **(uint **)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18));
      uVar5 = 0;
      do {
        uVar1 = uVar5;
        if ((int)uVar5 < 0) {
          uVar1 = uVar5 + 0x1f;
        }
        if (((local_res8[(int)uVar1 >> 5] >> (uVar5 & 0x1f) & 1) != 0) &&
           ((*(uint *)(uVar5 * 4 + *piVar4 + 0x678) & uVar6) != 0 || uVar6 == 0x100)) {
          uVar2 = FUN_805a09a8(param_1,param_2,uVar5,0);
          iVar3 = FUN_8059f32c(param_1,uVar2,param_5);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < 0x40);
      return 0;
    }
  }
  return -0x10;
}


/* 0x8059f710 */

int FUN_8059f710(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = param_2 * 4;
  if (*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) != 0) {
    if (0x9f3 < param_2) {
      return -0x10;
    }
    if (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 4) == 1) {
      uVar6 = **(uint **)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18));
      iVar3 = 0;
      if (-1 < **(int **)(*(int *)(*piVar4 + 0x1132c) + 0x24)) {
        iVar5 = 0;
        do {
          if ((*(char *)(*piVar4 + iVar3 + 0x8bc) != '\0') &&
             ((*(uint *)(iVar5 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)) & uVar6) != 0)) {
            uVar1 = FUN_805a09a8(param_1,param_2,*(undefined4 *)(iVar3 * 4 + *piVar4 + 0x944),0);
            iVar2 = FUN_8059f22c(param_1,param_2,uVar1,param_3,param_4);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          iVar5 = iVar5 + 0x10;
          iVar3 = iVar3 + 1;
        } while (-1 < *(int *)(iVar5 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)));
      }
      return 0;
    }
  }
  return -0x10;
}


/* 0x8059f8d0 */

undefined4 FUN_8059f8d0(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = FUN_8059f710(param_1,param_2,0,param_3,0,param_3);
  }
  return uVar1;
}


/* 0x8059f940 */

int FUN_8059f940(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = param_2 * 4;
  if (*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) != 0) {
    if (0x9f3 < param_2) {
      return -0x10;
    }
    if (*(int *)(*(int *)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18)) + 4) == 1) {
      iVar2 = 0;
      if (-1 < **(int **)(*(int *)(*piVar5 + 0x1132c) + 0x24)) {
        iVar4 = 0;
        do {
          if ((*(char *)(*piVar5 + iVar2 + 0x8bc) != '\0') &&
             ((*(uint *)(iVar4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24)) &
              **(uint **)(iVar3 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x18))) != 0)) {
            uVar1 = FUN_805a09a8(param_1,param_2,*(undefined4 *)(iVar2 * 4 + *piVar5 + 0x944),0);
            iVar3 = FUN_8059ee6c(param_1,param_2,uVar1,param_3);
            if (iVar3 < 0) {
              return iVar3;
            }
            return 0;
          }
          iVar4 = iVar4 + 0x10;
          iVar2 = iVar2 + 1;
        } while (-1 < *(int *)(iVar4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x24)));
      }
      return 0;
    }
  }
  return -0x10;
}


/* 0x8059fae0 */

int FUN_8059fae0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar1 = FUN_8059f940(param_1,param_2,auStack_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_c;
  }
  return iVar1;
}


/* 0x8059fb20 */

undefined2 FUN_8059fb20(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  if (*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 < 0x9f4) {
      piVar5 = *(int **)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x18);
      piVar3 = piVar5 + *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) +
                                0x14) * 3;
      for (; piVar4 = (int *)0x0, piVar5 < piVar3; piVar5 = piVar5 + 3) {
        if (*piVar5 == param_3) {
          piVar4 = piVar5;
          break;
        }
      }
      uVar1 = 0;
      if (piVar4 != (int *)0x0) {
        uVar1 = *(undefined2 *)(piVar4 + 1);
      }
    }
  }
  return uVar1;
}


/* 0x8059fbf8 */

bool FUN_8059fbf8(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar2 = param_2 * 4;
  if ((*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) == 0) || (0x9f3 < param_2)) {
    bVar1 = false;
  }
  else {
    piVar5 = *(int **)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x18);
    piVar3 = piVar5 + *(int *)(*(int *)(iVar2 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x18)) + 0x14
                              ) * 3;
    for (; piVar4 = (int *)0x0, piVar5 < piVar3; piVar5 = piVar5 + 3) {
      if (*piVar5 == param_3) {
        piVar4 = piVar5;
        break;
      }
    }
    bVar1 = piVar4 != (int *)0x0;
  }
  return bVar1;
}


/* 0x8059fcc4 */

uint FUN_8059fcc4(int param_1,uint param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if ((*(int *)(param_2 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_2)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_80892488);
  }
  piVar2 = *(int **)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar1 = piVar2 + *(int *)(*(int *)(param_2 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar3 = (int *)0x0;
    if (piVar1 <= piVar2) {
LAB_8059fdc8:
      if (piVar3 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__REG_FIELD_IS_V_808924d0);
      }
      param_3 = param_3 >> (*(ushort *)((int)piVar3 + 6) & 0x1f);
      if (*(ushort *)(piVar3 + 1) < 0x20) {
        param_3 = param_3 & (1 << (*(ushort *)(piVar3 + 1) & 0x1f)) - 1U;
      }
      return param_3;
    }
    if (*piVar2 == param_4) {
      piVar3 = piVar2;
      goto LAB_8059fdc8;
    }
    piVar2 = piVar2 + 3;
  } while( true );
}


/* 0x8059fe30 */

uint * FUN_8059fe30(uint *param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint local_resc;
  uint local_20;

  if ((*(int *)(param_3 * 4 +
               *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_2 * 4) + 0x1132c) + 0x18)) == 0) ||
     (0x9f3 < param_3)) {
    FUN_800ee044(s_Assertion_failed__SOC_REG_IS_VAL_8089250c);
  }
  piVar4 = *(int **)(*(int *)(param_3 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_2 * 4) + 0x1132c) +
                                     0x18)) + 0x18);
  piVar2 = piVar4 + *(int *)(*(int *)(param_3 * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_2 * 4) +
                                                      0x1132c) + 0x18)) + 0x14) * 3;
  do {
    piVar6 = (int *)0x0;
    if (piVar2 <= piVar4) {
LAB_8059ff3c:
      if (piVar6 == (int *)0x0) {
        FUN_800ee044(s_Assertion_failed__finfop__file_r_80892554);
      }
      local_20 = 0xffffffff;
      uVar3 = -(uint)*(ushort *)(piVar6 + 1) + 0x40;
      if (0x1f < (int)uVar3) {
        uVar3 = -(uint)*(ushort *)(piVar6 + 1) + 0x20;
        local_20 = 0;
      }
      uVar5 = 0xffffffff >> (uVar3 & 0x1f);
      if (uVar3 != 0) {
        uVar5 = uVar5 | local_20 << (0x20 - uVar3 & 0x1f);
      }
      uVar1 = (uint)*(ushort *)((int)piVar6 + 6);
      local_resc = param_4;
      if (0x1f < uVar1) {
        uVar1 = uVar1 - 0x20;
        local_resc = 0;
        param_5 = param_4;
      }
      param_5 = param_5 >> (uVar1 & 0x1f);
      if (uVar1 != 0) {
        param_5 = param_5 | local_resc << (0x20 - uVar1 & 0x1f);
      }
      *param_1 = local_resc >> (uVar1 & 0x1f) & local_20 >> (uVar3 & 0x1f);
      param_1[1] = param_5 & uVar5;
      return param_1;
    }
    if (*piVar4 == param_6) {
      piVar6 = piVar4;
      goto LAB_8059ff3c;
    }
    piVar4 = piVar4 + 3;
  } while( true );
}

