/* Ghidra pseudocode, grouped by entry address. */

/* 0x801c00d4 */

bool FUN_801c00d4(int param_1)

{
  int iVar1;
  int local_10 [2];

  if (param_1 == 0) {
    iVar1 = FUN_802ce0ec();
  }
  else {
    if (param_1 != 1) {
      return false;
    }
    iVar1 = FUN_802ce118();
  }
  FUN_801c5884(iVar1 + 0x100,local_10,4);
  return local_10[0] == 0x5f4f5377;
}


/* 0x801c0140 */

undefined4 FUN_801c0140(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 1) {
    uVar1 = 0;
  }
  else {
    iVar4 = 0xe;
    uVar3 = 0;
    do {
      if (*(int *)((int)&DAT_80796b38 + uVar3) == param_1) {
        iVar4 = *(int *)(uVar3 + 0x80796b3c);
        break;
      }
      uVar3 = uVar3 + 8;
    } while (uVar3 < 0x70);
    uVar1 = 0;
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_805f2470();
      *piVar2 = iVar4;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x801c01c8 */

undefined4 FUN_801c01c8(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_2e0 [720];
  uint local_10 [2];

  FUN_801c25c0(0xffffffff,auStack_2e0,0x2d0,0,local_10);
  uVar1 = 0;
  if ((uint)((param_1 + 1) * 0x18) <= local_10[0]) {
    FUN_805e4eb0(0x809397d0,auStack_2e0 + param_1 * 0x18,0x18);
    uVar1 = 0x809397d0;
  }
  return uVar1;
}


/* 0x801c0254 */

undefined4 FUN_801c0254(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 local_10 [2];

  bVar1 = *(byte *)(param_1 + 0x11);
  if (bVar1 == 1) {
    iVar2 = FUN_801c238c(param_1,local_10);
    if (iVar2 != 1) {
      local_10[0] = 0;
    }
  }
  else if (bVar1 == 0) {
    local_10[0] = 0;
  }
  else if (bVar1 < 4) {
    local_10[0] = *(undefined4 *)(param_1 + 0x14);
  }
  else {
    local_10[0] = 0;
  }
  return local_10[0];
}


/* 0x801c02c4 */

undefined4 FUN_801c02c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_801c2d90(param_1,local_10);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = local_10[0];
  }
  return uVar2;
}


/* 0x801c02f4 */

void FUN_801c02f4(void)

{
  undefined4 uVar1;

  uVar1 = FUN_801c2b7c(&DAT_80796ba8);
  FUN_801c0140(uVar1);
  return;
}


/* 0x801c0324 */

undefined4 FUN_801c0324(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_10 [2];

  if (*(int *)(param_1 + 0x18) == 2) {
    if ((*(uint *)(param_1 + 0x14) < param_2) && (*(char *)(param_1 + 0x11) == '\x01')) {
      param_2 = *(uint *)(param_1 + 0x14);
    }
    iVar1 = FUN_801c28e0(*(undefined4 *)(param_1 + 0x2c),param_2,0,local_10);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x34) = local_10[0];
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_801c0140();
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 9;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x801c03d0 */

void FUN_801c03d0(void)

{
  int iVar1;

  iVar1 = FUN_805f5fac(FUN_801c0494,FUN_801c04b8,FUN_801c051c,FUN_801c06f4,FUN_801c0790,FUN_801c0838
                       ,FUN_801c08f4);
  if (iVar1 < 0) {
    FUN_800edcbc(s_flashfs_c_80796bac,0x139,0x101,s_ASSERT0__failed_80796bb8);
  }
  iVar1 = FUN_805f628c(0x809397e8,s__flash__80796b30,iVar1);
  if (iVar1 != 0) {
    FUN_800edcbc(s_flashfs_c_80796bcc,0x140,0x101,s_ASSERT0__failed_80796bd8);
  }
  return;
}


/* 0x801c0494 */

void FUN_801c0494(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_801c051c(param_1,param_2,param_3 | 0x200,0);
  return;
}


/* 0x801c04b8 */

undefined4 FUN_801c04b8(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  uVar1 = FUN_805e5490(param_2);
  if (uVar1 < 0x11) {
    uVar2 = FUN_801c24d0(param_2);
    uVar2 = FUN_801c0140(uVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    *puVar3 = 0x1a;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x801c051c */

int FUN_801c051c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  int local_1c;

  uVar7 = 0;
  uVar2 = FUN_805e5490(param_2);
  bVar1 = false;
  if (uVar2 < 0x10) {
    iVar4 = FUN_805e5490(param_2);
    if (iVar4 == 0) {
      bVar1 = true;
    }
    else {
      iVar4 = thunk_FUN_805e5124(param_2,&DAT_80796bec);
      if (iVar4 == 0) {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_805f2cf0(auStack_38,&DAT_80796bf0);
    }
    else {
      FUN_805e52d0(auStack_38,param_2);
    }
    uVar2 = FUN_801c238c(auStack_38,&local_20);
    if (((uVar2 == 3) || (3 < uVar2)) || (uVar2 != 1)) {
      local_20 = 0;
    }
    if (bVar1) {
      iVar4 = -1;
      if ((param_3 & 3) != 0) {
        puVar3 = (undefined4 *)FUN_805f2470();
        uVar6 = 0xd;
        goto LAB_801c0608;
      }
    }
    else {
      uVar7 = 3;
      if (((param_3 & 2) == 0) && (uVar7 = 1, (param_3 & 1) != 0)) {
        uVar7 = 2;
      }
      uVar2 = uVar7;
      if (((param_3 & 0x200) != 0) && ((param_4 & 0xf000) == 0xa000)) {
        uVar2 = uVar7 | 0x10000;
      }
      iVar4 = FUN_801c20f0(param_2,uVar2,&local_1c);
      if (iVar4 == 0) {
        if (local_1c == 0xf) {
          return -2;
        }
        iVar4 = FUN_801c0140();
        return iVar4;
      }
    }
    iVar5 = FUN_800ee6b8(0x38);
    FUN_80604a5c(iVar5,0x38);
    *(undefined4 *)(iVar5 + 0x18) = 2;
    *(int *)(iVar5 + 0x2c) = iVar4;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    FUN_805e52d0(iVar5,param_2);
    *(char *)(iVar5 + 0x11) = (char)uVar7;
    *(undefined4 *)(iVar5 + 0x14) = local_20;
  }
  else {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar6 = 0x1a;
LAB_801c0608:
    *puVar3 = uVar6;
    iVar5 = -1;
  }
  return iVar5;
}


/* 0x801c06f4 */

undefined4 FUN_801c06f4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_10 [2];

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) != 2)) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 9;
    uVar1 = 0xffffffff;
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x2c) != -1) {
      iVar3 = FUN_801c2298(*(undefined4 *)(param_1 + 0x2c),local_10);
    }
    if (iVar3 == 0) {
      uVar1 = FUN_801c0140(local_10[0]);
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_805f84f8(param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x801c0790 */

int FUN_801c0790(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int local_10 [2];

  local_10[0] = 0;
  if (*(int *)(param_1 + 0x18) == 2) {
    uVar1 = FUN_801c25c0(*(undefined4 *)(param_1 + 0x2c),param_2,param_3,
                         *(undefined4 *)(param_1 + 0x34),local_10);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    if (*(int *)(param_1 + 0x1c) == 1) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + local_10[0];
    }
    else {
      local_10[0] = FUN_801c0140(*(undefined4 *)(param_1 + 0x1c));
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 9;
    local_10[0] = -1;
  }
  return local_10[0];
}


/* 0x801c0838 */

int FUN_801c0838(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 + 0x18) == 2) {
    uVar1 = FUN_801c276c(*(undefined4 *)(param_1 + 0x2c),param_2,param_3,
                         *(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    if (*(int *)(param_1 + 0x1c) == 1) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
      if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x34)) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x34);
      }
    }
    else {
      param_3 = FUN_801c0140(*(undefined4 *)(param_1 + 0x1c));
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 9;
    param_3 = -1;
  }
  return param_3;
}


/* 0x801c08f4 */

int FUN_801c08f4(int param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [14];
  undefined2 local_32;
  short local_2e;
  short local_2a;
  int local_18 [2];

  if (*(int *)(param_1 + 0x18) != 2) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 9;
    goto LAB_801c0c18;
  }
  if (*(int *)(param_1 + 0x2c) != -1) {
    if (param_2 == 7) {
      iVar3 = FUN_801c0324(param_1,param_3);
      goto LAB_801c0c24;
    }
    if (param_2 < 8) {
      if (param_2 == 1) {
        iVar3 = FUN_801c0254(param_1);
        *param_3 = iVar3 - *(int *)(param_1 + 0x34);
        return 0;
      }
    }
    else {
      if (param_2 == 8) {
        return *(int *)(param_1 + 0x34);
      }
      if (param_2 == 0x26) {
        FUN_805e5050(param_3,0,0x48);
        iVar3 = FUN_801c0254(param_1);
        param_3[5] = iVar3;
        param_3[10] = 0;
        param_3[9] = 0;
        iVar3 = FUN_801c02c4(param_1);
        param_3[8] = iVar3;
        param_3[7] = param_3[8];
        param_3[6] = param_3[7];
        *(undefined2 *)(param_3 + 2) = 0x61b6;
        return 0;
      }
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x16;
    goto LAB_801c0c18;
  }
  switch(param_2) {
  case 5:
    FUN_801c02f4();
    iVar3 = 0;
    break;
  default:
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x16;
    goto LAB_801c0c18;
  case 9:
    iVar3 = FUN_801c01c8(*param_3);
    if (iVar3 != 0) {
      FUN_805e5570(param_3 + 1,iVar3,0x100);
      *(undefined1 *)((int)param_3 + 0x103) = 0;
      param_3[0x41] = *(int *)(iVar3 + 0x10);
      FUN_8040614c(iVar3 + 0x14,auStack_40);
      *(undefined2 *)(param_3 + 0x42) = local_32;
      *(short *)((int)param_3 + 0x10a) = local_2e + 1;
      *(short *)(param_3 + 0x43) = local_2a + 0x76c;
      return 0;
    }
    *(undefined1 *)(param_3 + 1) = 0;
    iVar3 = -1;
    break;
  case 0x1e:
  case 0x29:
    *param_3 = 0;
    iVar3 = 0;
    break;
  case 0x25:
    iVar3 = FUN_801c01c8(param_3[1]);
    param_3[1] = param_3[1] + 1;
    if (iVar3 != 0) {
      FUN_805e5570(param_3 + 2,iVar3,99);
      *(undefined1 *)((int)param_3 + 0x6b) = 0;
      return 0;
    }
    *(undefined1 *)(param_3 + 2) = 0;
    iVar3 = -1;
    break;
  case 0x26:
    FUN_805e5050(param_3,0,0x48);
    param_3[5] = 0;
    param_3[10] = 0;
    param_3[9] = 0;
    iVar3 = FUN_80405e80(0);
    param_3[8] = iVar3;
    param_3[7] = param_3[8];
    param_3[6] = param_3[7];
    *(undefined2 *)(param_3 + 2) = 0x41ff;
    iVar3 = 0;
    break;
  case 0x2e:
    FUN_805e5050(param_3,0,0x40);
    *param_3 = 1;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[8] = 1;
    iVar3 = 0;
    break;
  case 0x3c:
    iVar3 = FUN_801c20f0(*param_3,1,local_18);
    if (iVar3 == 0) {
      if (local_18[0] == 0xf) {
        iVar3 = FUN_805e5490(*param_3);
        iVar3 = iVar3 + 1;
        break;
      }
      puVar1 = (undefined4 *)FUN_805f2470(0);
      uVar2 = 5;
    }
    else {
      FUN_801c2298(iVar3,local_18);
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x16;
    }
LAB_801c0c18:
    *puVar1 = uVar2;
    iVar3 = -1;
  }
LAB_801c0c24:
  return iVar3;
}


/* 0x801c0c40 */

undefined4 FUN_801c0c40(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [48];

  uVar1 = FUN_805e5490();
  if (0x10 < uVar1) {
    return 0xf;
  }
  FUN_805f2cf0(auStack_40,&DAT_80796c00,s__flash__80796c08,param_1);
  if (param_2 == 0x10000203) {
    uVar3 = 2;
  }
  else {
    if (param_2 == 0x10000001) {
      iVar2 = FUN_805f5214(auStack_40,0,0);
      uVar3 = 0x17;
      goto joined_r0x801c0cd0;
    }
    if (param_2 != 0x10000602) {
      return 0;
    }
    uVar3 = 0x201;
  }
  iVar2 = FUN_805f5214(auStack_40,uVar3,0);
  uVar3 = 0;
joined_r0x801c0cd0:
  if (iVar2 != -1) {
    *param_3 = iVar2;
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x801c0d30 */

undefined4 FUN_801c0d30(void)

{
  FUN_805f53c4();
  return 1;
}


/* 0x801c0d50 */

bool FUN_801c0d50(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  for (; param_3 != 0; param_3 = param_3 - iVar1) {
    uVar2 = param_3;
    if (0x400 < param_3) {
      uVar2 = 0x400;
    }
    iVar1 = FUN_805f546c(param_1,param_2,uVar2);
    if (iVar1 < 1) break;
    param_2 = param_2 + iVar1;
    iVar3 = iVar3 + iVar1;
  }
  *param_4 = iVar3;
  return iVar3 != 0;
}


/* 0x801c0de4 */

undefined4 FUN_801c0de4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 1) {
    uVar1 = 1;
  }
  else if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
    if (param_3 != 2) {
      return 1;
    }
  }
  FUN_805f54c0(param_1,param_2,uVar1);
  return 1;
}


/* 0x801c0e2c */

bool FUN_801c0e2c(undefined4 param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 0;
  for (; param_3 != 0; param_3 = param_3 - iVar1) {
    uVar2 = param_3;
    if (0x400 < param_3) {
      uVar2 = 0x400;
    }
    iVar1 = FUN_805f5488(param_1,param_2,uVar2);
    if (iVar1 < 1) break;
    param_2 = param_2 + iVar1;
    iVar3 = iVar3 + iVar1;
  }
  *param_4 = iVar3;
  return param_3 == 0;
}


/* 0x801c0ec0 */

undefined4 FUN_801c0ec0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805e5490();
  uVar2 = 0xf;
  if (uVar1 < 0x11) {
    uVar2 = FUN_801c24d0(param_1);
    uVar2 = FUN_801c0f70(uVar2);
  }
  return uVar2;
}


/* 0x801c0f10 */

undefined4 FUN_801c0f10(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_805e5490();
  if (uVar1 < 0x11) {
    uVar2 = FUN_801c238c(param_1,param_2);
    uVar2 = FUN_801c0f70(uVar2);
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


/* 0x801c0f70 */

undefined4 FUN_801c0f70(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_80796c10 + uVar1) == param_1) {
      return *(undefined4 *)(uVar1 + 0x80796c14);
    }
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x68);
  return 0;
}


/* 0x801c0fc0 */

void FUN_801c0fc0(void)

{
  FUN_801c0d30();
  return;
}


/* 0x801c0fe0 */

int FUN_801c0fe0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 auStack_2d8 [268];
  uint local_1cc;
  int local_1c8 [100];
  undefined4 local_38 [4];
  uint local_28 [4];

  *param_3 = 0;
  *param_2 = 0;
  iVar1 = FUN_801c0c40(s_dl_image_80796c80,0x10000001,param_2);
  if (iVar1 == 1) {
    iVar1 = FUN_801c0d50(*param_2,auStack_2d8,0x2a0,local_28);
    if (iVar1 == 1) {
      iVar1 = 3;
      if (0x29f < local_28[0]) {
        uVar3 = 0;
        if (local_1cc != 0) {
          puVar4 = auStack_2d8;
          do {
            if (*(int *)(puVar4 + 0x110) == param_1) goto LAB_801c10a8;
            uVar3 = uVar3 + 1;
            puVar4 = puVar4 + 8;
          } while (uVar3 < local_1cc);
        }
        iVar1 = 0x17;
        if (local_1c8[uVar3 * 2] == param_1) {
LAB_801c10a8:
          iVar2 = FUN_801c0de4(*param_2,local_1c8[uVar3 * 2 + 1],0);
          iVar1 = 0x17;
          if (iVar2 == 1) {
            iVar1 = FUN_801c0d50(*param_2,local_38,0x10,local_28);
            if (iVar1 == 1) {
              *param_3 = local_38[0];
              iVar1 = 1;
            }
            else {
              iVar1 = 0x17;
            }
          }
        }
      }
      if (iVar1 == 1) {
        return 1;
      }
    }
    FUN_801c0d30(*param_2);
    *param_2 = 0;
  }
  return iVar1;
}


/* 0x801c1140 */

undefined4 FUN_801c1140(int param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = 0;
  if (param_1 == -1) {
    FUN_801c0f10(s_dl_image_80796c8c,&local_10);
  }
  else {
    iVar1 = FUN_801c0fe0(param_1,&local_c,&local_10);
    if (iVar1 != 1) {
      local_10 = 0;
      FUN_801c0fc0(local_c);
    }
  }
  return local_10;
}


/* 0x801c11b0 */

void FUN_801c11b0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_50 [40];
  ushort local_28 [2];
  uint local_24;

  FUN_800ecd04(param_2,1);
  piVar4 = param_3 + 1;
  *param_3 = 1;
  iVar1 = FUN_801c4490(piVar4);
  if (iVar1 == 0) {
    iVar2 = 6;
  }
  else {
    iVar1 = FUN_801c37b0(param_1,piVar4);
    if (((iVar1 == 0) || (iVar2 = FUN_801c3d34(param_1,iVar1 + 0x1e,local_28,2), iVar2 != 1)) ||
       ((~local_28[0] & 1) == 0)) {
      if (((param_3[0xc] & 3U) != 2) || (iVar2 = 8, *(int *)(param_1 + 0x14) == 0)) {
        if (((param_3[0xc] & 3U) == 1) || ((param_3[0xc] & 3U) == 3)) {
          iVar1 = FUN_801c37b0(param_1,param_3 + 1);
          iVar2 = 3;
          if (iVar1 == 0) goto LAB_801c1208;
        }
        piVar4 = *(int **)(param_1 + 0x18);
        while( true ) {
          if (piVar4 == (int *)0x0) {
            puVar3 = (undefined4 *)FUN_801c451c(param_1,param_3 + 1,param_3[0xc]);
            if ((param_3[0xc] & 3U) == 2) {
              iVar1 = FUN_801c465c(param_1,puVar3);
              *param_3 = iVar1;
              if (*param_3 != 1) {
                *(undefined4 *)(param_1 + 0x18) = *puVar3;
                FUN_805f84f8(puVar3);
                param_3[0xb] = 0;
                return;
              }
              *(undefined4 **)(param_1 + 0x14) = puVar3;
            }
            param_3[0xb] = (int)puVar3;
            return;
          }
          iVar1 = FUN_805e5520(param_3 + 1,piVar4 + 1,0x10);
          if ((iVar1 == 0) &&
             (((iVar2 = 9, (piVar4[6] & 3U) == 2 || (iVar2 = 9, (piVar4[6] & 3U) == 3)) ||
              ((iVar2 = 9, (param_3[0xc] & 3U) == 2 || (iVar2 = 9, (param_3[0xc] & 3U) == 3))))))
          break;
          piVar4 = (int *)*piVar4;
        }
      }
    }
    else {
      iVar2 = FUN_801c3d34(param_1,iVar1 + 0x10,&local_24,4);
      if (iVar2 == 1) {
        if (local_24 < 0x29) {
          iVar2 = FUN_801c3d34(param_1,iVar1 + 0x20,auStack_50);
          if (iVar2 == 1) {
            FUN_804087d0(piVar4,auStack_50,0x28);
            iVar2 = 0xf;
          }
        }
        else {
          iVar2 = 0x10;
        }
      }
    }
  }
LAB_801c1208:
  *param_3 = iVar2;
  return;
}


/* 0x801c1410 */

void FUN_801c1410(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_20 [2];
  undefined2 local_1e [3];

  FUN_800ecd04(param_2,1);
  puVar2 = (undefined4 *)FUN_801c4d9c(param_1,param_3[0xb]);
  if (puVar2 == (undefined4 *)0x0) {
LAB_801c14e0:
    *param_3 = 0;
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar7 = (undefined4 *)(param_1 + 0x18);
  while (puVar6 = puVar1, puVar6 != (undefined4 *)0x0 && puVar6 != puVar2) {
    puVar7 = puVar6;
    puVar1 = (undefined4 *)*puVar6;
  }
  if (puVar6 != puVar2) goto LAB_801c14e0;
  if (puVar2 == *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *puVar7 = *puVar2;
  if ((puVar2[6] & 3) == 2) {
    iVar3 = FUN_801c37b0(param_1,puVar2 + 1);
    if ((iVar3 == 0) || (iVar4 = FUN_801c3ed0(param_1,iVar3 + puVar2[5] + -0x20), iVar4 == 0))
    goto LAB_801c14e0;
    iVar4 = FUN_801c3dbc(param_1,iVar3 + 0x10,puVar2 + 5,4);
    if (iVar4 != 1) {
      uVar5 = -(uint)(iVar4 == -5) & 0xd;
      goto LAB_801c15f4;
    }
    iVar4 = FUN_801c3dbc(param_1,iVar3 + 0x14,puVar2 + 7,4);
    if (iVar4 != 1) {
      uVar5 = -(uint)(iVar4 == -5) & 0xd;
      goto LAB_801c15f4;
    }
    local_20[0] = 0;
    iVar4 = FUN_801c3dbc(param_1,iVar3 + 0x1c,local_20,1);
    if (iVar4 != 1) {
      uVar5 = -(uint)(iVar4 == -5) & 0xd;
      goto LAB_801c15f4;
    }
    local_1e[0] = 0xffff;
    if (((uint)puVar2[6] >> 0x10 & 1) != 0) {
      local_1e[0] = 0xfffe;
    }
    iVar3 = FUN_801c3dbc(param_1,iVar3 + 0x1e,local_1e,2);
    if (iVar3 != 1) {
      uVar5 = -(uint)(iVar3 == -5) & 0xd;
      goto LAB_801c15f4;
    }
  }
  FUN_805f84f8(puVar2);
  uVar5 = 1;
LAB_801c15f4:
  *param_3 = uVar5;
  return;
}


/* 0x801c161c */

void FUN_801c161c(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  FUN_800ecd04(param_2,1);
  *param_3 = 1;
  iVar1 = FUN_805e5520(&DAT_80796ca0,param_3 + 1,0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_801c47d0(param_1,*param_1);
    param_3[0xd] = iVar1 * 0x18;
  }
  else {
    iVar1 = FUN_801c4490(param_3 + 1);
    uVar2 = 6;
    if (iVar1 != 0) {
      for (piVar3 = (int *)param_1[6]; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        iVar1 = FUN_805e5520(param_3 + 1,piVar3 + 1,0x10);
        if ((iVar1 == 0) && (uVar2 = 9, (piVar3[6] & 3U) == 2)) goto LAB_801c1724;
      }
      iVar1 = FUN_801c37b0(param_1,param_3 + 1);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = FUN_801c3d34(param_1,iVar1 + 0x10,param_3 + 0xd,4);
        uVar2 = 7;
        if (iVar1 == 1) {
          return;
        }
      }
    }
LAB_801c1724:
    *param_3 = uVar2;
  }
  return;
}


/* 0x801c1748 */

void FUN_801c1748(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_18 [8];

  FUN_800ecd04(param_2,1);
  *param_3 = 1;
  iVar1 = FUN_801c4490(param_3 + 1);
  if (iVar1 == 0) {
    *param_3 = 6;
  }
  else {
    for (piVar3 = *(int **)(param_1 + 0x18); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar1 = FUN_805e5520(param_3 + 1,piVar3 + 1,0x10);
      if (iVar1 == 0) {
        *param_3 = 9;
        return;
      }
    }
    iVar1 = FUN_801c37b0(param_1,param_3 + 1);
    if (iVar1 == 0) {
      *param_3 = 3;
    }
    else {
      local_18[0] = 0;
      iVar1 = FUN_801c3dbc(param_1,iVar1 + 0x1d,local_18,1);
      if (iVar1 != 1) {
        uVar2 = 7;
        if (iVar1 == -5) {
          uVar2 = 0xd;
        }
        *param_3 = uVar2;
      }
    }
  }
  return;
}


/* 0x801c1848 */

void FUN_801c1848(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_28;
  uint local_24;

  *param_3 = 1;
  FUN_800ecd04(param_2,2);
  iVar1 = FUN_801c4d9c(param_1,param_3[0xb]);
  if (iVar1 != 0) {
    if (iVar1 == -1) {
      local_28 = 0;
      iVar1 = FUN_801c40e8(param_1,&local_28,param_3);
      if ((iVar1 == 0) || (local_28 == 0)) {
        *param_3 = 0;
      }
      else {
        uVar2 = FUN_800ecd24(param_2,1,iVar1);
        FUN_805e4eb0(uVar2,local_28,iVar1);
        param_3[0xd] = iVar1;
        *param_3 = 1;
      }
      if (local_28 == 0) {
        return;
      }
      FUN_805f84f8();
      return;
    }
    iVar3 = FUN_801c459c(param_1,iVar1,1);
    if ((iVar3 == 0) && (iVar3 = FUN_801c459c(param_1,iVar1,3), iVar3 == 0)) {
      *param_3 = 4;
      return;
    }
    iVar3 = FUN_801c37b0(param_1,iVar1 + 4);
    if (iVar3 == 0) {
      *param_3 = 3;
      return;
    }
    iVar4 = FUN_801c3d34(param_1,iVar3 + 0x10,&local_24,4);
    if (iVar4 == 1) {
      if (local_24 < (uint)(*(int *)(iVar1 + 0x14) + param_3[0xd])) {
        param_3[0xd] = local_24 - *(int *)(iVar1 + 0x14);
      }
      uVar2 = FUN_800ecd24(param_2,1,param_3[0xd]);
      iVar3 = FUN_801c3d34(param_1,iVar3 + *(int *)(iVar1 + 0x14) + 0x20,uVar2,param_3[0xd]);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + param_3[0xd];
      if (iVar3 == 1) {
        *(undefined4 *)(param_2 + 0x5c) = param_3[0xd];
        *param_3 = 1;
        return;
      }
    }
  }
  *param_3 = 0;
  return;
}


/* 0x801c1a44 */

void FUN_801c1a44(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint local_20 [2];

  FUN_800ecd04(param_2,2);
  iVar1 = FUN_801c4d9c(param_1,param_3[0xb]);
  if (iVar1 != 0) {
    if ((iVar1 == -1) ||
       ((iVar2 = FUN_801c459c(param_1,iVar1,2), iVar2 == 0 &&
        (iVar2 = FUN_801c459c(param_1,iVar1,3), iVar2 == 0)))) {
      *param_3 = 4;
      return;
    }
    if ((((*(uint *)(iVar1 + 0x18) & 3) != 3) ||
        (iVar2 = FUN_801c37b0(param_1,iVar1 + 4), iVar2 == 0)) ||
       ((iVar2 = FUN_801c3d34(param_1,iVar2 + 0x10,local_20,4), iVar2 == 1 &&
        ((uint)(*(int *)(iVar1 + 0x14) + param_3[0xd]) <= local_20[0])))) {
      if ((*(uint *)(iVar1 + 0x18) & 3) != 3) {
        iVar2 = FUN_801c45dc(param_1,param_3[0xd]);
        *param_3 = iVar2;
        if (*param_3 != 1) {
          *param_3 = 5;
          return;
        }
      }
      iVar2 = FUN_801c37b0(param_1,iVar1 + 4);
      if (iVar2 == 0) {
        *param_3 = 3;
        return;
      }
      iVar4 = *(int *)(iVar1 + 0x14);
      uVar3 = FUN_800ece90(param_2,1);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + param_3[0xd];
      iVar1 = FUN_801c3dbc(param_1,iVar2 + iVar4 + 0x20,uVar3,param_3[0xd]);
      if (iVar1 == 1) {
        *param_3 = 1;
        return;
      }
      iVar2 = 7;
      if (iVar1 == -5) {
        iVar2 = 0xd;
      }
      *param_3 = iVar2;
      return;
    }
  }
  *param_3 = 0;
  return;
}


/* 0x801c1c28 */

void FUN_801c1c28(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_20 [2];

  FUN_800ecd04(param_2,1);
  iVar1 = FUN_801c4d9c(param_1,param_3[0xb]);
  if ((iVar1 == 0) || (iVar1 == -1)) {
LAB_801c1cac:
    *param_3 = 0;
    return;
  }
  iVar2 = FUN_801c37b0(param_1,iVar1 + 4);
  if (iVar2 == 0) {
    uVar3 = 3;
    goto LAB_801c1d78;
  }
  iVar2 = FUN_801c3d34(param_1,iVar2 + 0x10,local_20,4);
  if (iVar2 != 1) goto LAB_801c1cac;
  iVar2 = param_3[0xc];
  if (iVar2 == 1) {
    uVar5 = *(uint *)(iVar1 + 0x14);
LAB_801c1cf8:
    uVar5 = uVar5 + param_3[0xf];
  }
  else {
    if (iVar2 != 0) {
      uVar3 = 0xb;
      if (iVar2 != 2) goto LAB_801c1d78;
      uVar5 = local_20[0];
      goto LAB_801c1cf8;
    }
    uVar5 = param_3[0xf];
  }
  uVar4 = *(uint *)(iVar1 + 0x18) & 3;
  if (uVar4 == 2) {
    iVar2 = FUN_801c45dc(param_1,param_3[0xf]);
    if (iVar2 == 0) {
      uVar3 = 4;
      goto LAB_801c1d78;
    }
  }
  else {
    if (uVar4 < 3) {
      uVar3 = 4;
      if (uVar4 != 1) goto LAB_801c1d78;
    }
    else {
      uVar3 = 4;
      if (uVar4 != 3) goto LAB_801c1d78;
    }
    if (local_20[0] < uVar5) {
      uVar3 = 4;
      goto LAB_801c1d78;
    }
  }
  *(uint *)(iVar1 + 0x14) = uVar5;
  param_3[0xf] = uVar5;
  uVar3 = 1;
LAB_801c1d78:
  *param_3 = uVar3;
  return;
}


/* 0x801c1d9c */

void FUN_801c1d9c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  FUN_800ecd04(param_2,1);
  iVar1 = FUN_801c4d9c(param_1,param_3[0xb]);
  if ((iVar1 == 0) || (iVar1 == -1)) {
    *param_3 = 0;
  }
  else {
    param_3[0xf] = *(undefined4 *)(iVar1 + 0x14);
    *param_3 = 1;
  }
  return;
}


/* 0x801c1e14 */

void FUN_801c1e14(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;

  FUN_800ecd04(param_2,1);
  piVar2 = *(int **)(param_1 + 0x18);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      *param_3 = 3;
      return;
    }
    iVar1 = FUN_805e5520(param_3 + 1,piVar2 + 1,0x10);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  if ((piVar2[6] & 3U) == 1) {
    *param_3 = 9;
    return;
  }
  piVar2[7] = param_3[0x10];
  *param_3 = 1;
  return;
}


/* 0x801c1ed0 */

void FUN_801c1ed0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;

  FUN_800ecd04(param_2,1);
  param_3[0xe] = *(int *)(param_1 + 4) * *(int *)(param_1 + 8);
  uVar1 = FUN_801c4470(param_1);
  if (uVar1 < 0x21) {
    param_3[0xd] = 0;
  }
  else {
    param_3[0xd] = uVar1 - 0x20;
  }
  uVar1 = FUN_801c4450(param_1);
  if (uVar1 < 0x21) {
    param_3[0x10] = 0;
  }
  else {
    param_3[0x10] = uVar1 - 0x20;
  }
  *param_3 = 1;
  return;
}


/* 0x801c1f84 */

void FUN_801c1f84(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  FUN_801c1ed0();
  FUN_800ecd04(param_2,3);
  puVar1 = (undefined4 *)FUN_800ecd24(param_2,1,4);
  *puVar1 = *(undefined4 *)(param_1 + 0x10);
  puVar1 = (undefined4 *)FUN_800ecd24(param_2,2,4);
  uVar2 = FUN_800f04cc();
  *puVar1 = uVar2;
  return;
}


/* 0x801c1ffc */

void FUN_801c1ffc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;

  FUN_800ecd04(param_2,1);
  iVar1 = FUN_801c329c(param_1);
  *param_3 = iVar1;
  uVar2 = 2;
  if (*param_3 == 1) {
    uVar2 = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}


/* 0x801c205c */

void FUN_801c205c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;

  FUN_800ecd04(param_2,1);
  if ((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x10) != 1)) {
    iVar1 = FUN_801c36f0(param_1);
    *param_3 = iVar1;
    if (*param_3 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *param_3 = 8;
  }
  return;
}


/* 0x801c20f0 */

int FUN_801c20f0(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_801c4490();
  if (iVar1 == 0) {
    iVar1 = 6;
  }
  else if (((param_2 & 3) - 1 < 2) || (iVar1 = 0xb, (param_2 & 3) == 3)) {
    if ((DAT_80796cb0 == 0) && (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796cb4), DAT_80796cb0 == 0)
       ) {
      *param_3 = 0;
      return 0;
    }
    iVar1 = FUN_800e8c6c(3,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x801a0003;
    FUN_800ecd04(iVar1,1);
    iVar2 = FUN_800ecd24(iVar1,0,0x44);
    FUN_805e5050(iVar2,0,0x44);
    *(uint *)(iVar2 + 0x30) = param_2;
    FUN_805e5570(iVar2 + 4,param_1,0x10);
    iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_800ece90(iVar1,0);
      if (*piVar3 == 0xf) {
        FUN_804087d0(param_1,piVar3 + 1,0xff);
      }
      if (*piVar3 == 1) {
        *param_3 = 1;
        iVar2 = piVar3[0xb];
      }
      else {
        iVar2 = 0;
        *param_3 = *piVar3;
      }
      FUN_800e8ac4(iVar1);
      return iVar2;
    }
    iVar1 = 0xc;
  }
  *param_3 = iVar1;
  return 0;
}


/* 0x801c2298 */

undefined4 FUN_801c2298(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a0004;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  uVar3 = DAT_80796cb0;
  *(undefined4 *)(iVar2 + 0x2c) = param_1;
  iVar1 = FUN_800f067c(uVar3,iVar1,0xffffffff);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar3 = 0;
  }
  else {
    piVar4 = (int *)FUN_800ece90(iVar1,0);
    if (*piVar4 == 1) {
      *param_2 = 1;
      FUN_800e8ac4(iVar1);
      uVar3 = 1;
    }
    else {
      *param_2 = *piVar4;
      FUN_800e8ac4(iVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x801c238c */

int FUN_801c238c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  *param_2 = 0;
  iVar1 = FUN_801c4490();
  iVar2 = 6;
  if (iVar1 != 0) {
    if ((DAT_80796cb0 == 0) && (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796cc0), DAT_80796cb0 == 0)
       ) {
      return 0;
    }
    iVar1 = FUN_800e8c6c(3,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x801a0001;
    FUN_800ecd04(iVar1,1);
    iVar2 = FUN_800ecd24(iVar1,0,0x44);
    FUN_805e5570(iVar2 + 4,param_1,0x10);
    iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
    if (iVar1 == 0) {
      *param_2 = 0;
      iVar2 = 0;
    }
    else {
      piVar3 = (int *)FUN_800ece90(iVar1,0);
      if (*piVar3 == 1) {
        *param_2 = piVar3[0xd];
        FUN_800e8ac4(iVar1);
        iVar2 = 1;
      }
      else {
        iVar2 = *piVar3;
        *param_2 = 0;
        FUN_800e8ac4(iVar1);
      }
    }
  }
  return iVar2;
}


/* 0x801c24d0 */

undefined4 FUN_801c24d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_801c4490();
  if (iVar1 == 0) {
    return 6;
  }
  if ((DAT_80796cb0 != 0) || (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796ccc), DAT_80796cb0 != 0))
  {
    iVar1 = FUN_800e8c6c(3,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x801a0002;
    FUN_800ecd04(iVar1,1);
    iVar2 = FUN_800ecd24(iVar1,0,0x44);
    FUN_805e5570(iVar2 + 4,param_1,0x10);
    iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)FUN_800ece90(iVar1,0);
      uVar4 = *puVar3;
      FUN_800e8ac4(iVar1);
      return uVar4;
    }
  }
  return 0;
}


/* 0x801c25c0 */

int FUN_801c25c0(undefined4 param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  *param_5 = 0;
  iVar6 = 1;
  if (param_3 != 0) {
    do {
      iVar6 = FUN_800e8c6c(3,1);
      *(undefined4 *)(iVar6 + 0x38) = 0x801a0005;
      FUN_800ecd04(iVar6,1);
      iVar1 = FUN_800ecd24(iVar6,0,0x44);
      *(undefined4 *)(iVar1 + 0x2c) = param_1;
      *(int *)(iVar1 + 0x3c) = param_4;
      uVar2 = FUN_800ecdc4(iVar6);
      uVar3 = param_3;
      if (uVar2 < param_3) {
        uVar3 = FUN_800ecdc4(iVar6);
      }
      uVar5 = DAT_80796cb0;
      *(uint *)(iVar1 + 0x34) = uVar3;
      iVar1 = FUN_800f067c(uVar5,iVar6,0xffffffff);
      if (iVar1 == 0) {
        return 0;
      }
      piVar4 = (int *)FUN_800ece90(iVar1,0);
      iVar6 = *piVar4;
      if (iVar6 == 1) {
        if (piVar4[0xd] == 0) {
          FUN_800e8ac4(iVar1);
          return 1;
        }
        uVar5 = FUN_800ece90(iVar1,1);
        FUN_805e4eb0(param_2,uVar5,piVar4[0xd]);
        param_4 = param_4 + piVar4[0xd];
        param_2 = param_2 + piVar4[0xd];
        param_3 = param_3 - piVar4[0xd];
        *param_5 = *param_5 + piVar4[0xd];
      }
      FUN_800e8ac4(iVar1);
    } while (param_3 != 0 && iVar6 == 1);
  }
  return iVar6;
}


/* 0x801c276c */

int FUN_801c276c(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 1;
  if (param_3 != 0) {
    do {
      iVar6 = FUN_800e8c6c(3,1);
      *(undefined4 *)(iVar6 + 0x38) = 0x801a0006;
      FUN_800ecd04(iVar6,2);
      iVar1 = FUN_800ecd24(iVar6,0,0x44);
      *(undefined4 *)(iVar1 + 0x2c) = param_1;
      *(int *)(iVar1 + 0x3c) = param_4;
      uVar2 = FUN_800ecdc4(iVar6);
      uVar3 = param_3;
      if (uVar2 < param_3) {
        uVar3 = FUN_800ecdc4(iVar6);
      }
      *(uint *)(iVar1 + 0x34) = uVar3;
      uVar4 = FUN_800ecd24(iVar6,1,*(undefined4 *)(iVar1 + 0x34));
      FUN_805e4eb0(uVar4,param_2,*(undefined4 *)(iVar1 + 0x34));
      iVar1 = FUN_800f067c(DAT_80796cb0,iVar6,0xffffffff);
      if (iVar1 == 0) {
        return 0;
      }
      piVar5 = (int *)FUN_800ece90(iVar1,0);
      iVar6 = *piVar5;
      if (iVar6 == 1) {
        param_4 = param_4 + piVar5[0xd];
        param_2 = param_2 + piVar5[0xd];
        param_3 = param_3 - piVar5[0xd];
      }
      FUN_800e8ac4(iVar1);
    } while (param_3 != 0 && iVar6 == 1);
  }
  return iVar6;
}


/* 0x801c28e0 */

undefined4
FUN_801c28e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  *param_4 = 0;
  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a000c;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  uVar4 = DAT_80796cb0;
  *(undefined4 *)(iVar2 + 0x2c) = param_1;
  *(undefined4 *)(iVar2 + 0x3c) = param_2;
  *(undefined4 *)(iVar2 + 0x30) = param_3;
  iVar1 = FUN_800f067c(uVar4,iVar1,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,0);
    uVar4 = *puVar3;
    *param_4 = puVar3[0xf];
    FUN_800e8ac4(iVar1);
  }
  return uVar4;
}


/* 0x801c29cc */

undefined4 FUN_801c29cc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  *param_2 = 0;
  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a000d;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  uVar4 = DAT_80796cb0;
  *(undefined4 *)(iVar2 + 0x2c) = param_1;
  iVar1 = FUN_800f067c(uVar4,iVar1,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,0);
    uVar4 = *puVar3;
    *param_2 = puVar3[0xf];
    FUN_800e8ac4(iVar1);
  }
  return uVar4;
}


/* 0x801c2a98 */

undefined4 FUN_801c2a98(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  if ((DAT_80796cb0 == 0) && (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796cd8), DAT_80796cb0 == 0))
  {
    return 0;
  }
  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a0007;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  FUN_805e5570(iVar2 + 4,param_1,0x10);
  iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,0);
    uVar4 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar4;
}


/* 0x801c2b7c */

undefined4 FUN_801c2b7c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8c6c(3,1);
  if ((DAT_80796cb0 == 0) && (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796ce4), DAT_80796cb0 == 0))
  {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x38) = 0x801a0008;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  FUN_805e5570(iVar2 + 4,param_1,0x10);
  iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,0);
    uVar4 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar4;
}


/* 0x801c2c60 */

int FUN_801c2c60(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((DAT_80796cb0 == 0) && (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796cf0), DAT_80796cb0 == 0))
  {
    return 0;
  }
  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a0009;
  FUN_800ecd04(iVar1,1);
  iVar2 = FUN_800ecd24(iVar1,0,0x44);
  FUN_805e5570(iVar2 + 4,param_1,0x10);
  iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)FUN_800ece90(iVar1,0);
    iVar2 = *piVar3;
    if (iVar2 == 1) {
      *param_2 = piVar3[0xe];
      *param_3 = piVar3[0xd];
      *param_4 = piVar3[0x10];
    }
    FUN_800e8ac4(iVar1);
  }
  return iVar2;
}


/* 0x801c2d90 */

undefined4 FUN_801c2d90(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  iVar1 = FUN_801c4490();
  if (iVar1 == 0) {
    return 6;
  }
  if ((DAT_80796cb0 != 0) || (DAT_80796cb0 = FUN_800effe8(s_NvfsCtrl_80796cfc), DAT_80796cb0 != 0))
  {
    iVar2 = FUN_800e8c6c(3,1);
    *(undefined4 *)(iVar2 + 0x38) = 0x801a000e;
    FUN_800ecd04(iVar2,1);
    iVar3 = FUN_800ecd24(iVar2,0,0x44);
    FUN_805e5570(iVar3 + 4,param_1,0x10);
    iVar1 = DAT_80796cb0;
    *(undefined4 *)(iVar3 + 0x40) = *param_2;
    iVar1 = FUN_800f067c(iVar1,iVar2,0xffffffff);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)FUN_800ece90(iVar1,0);
      uVar5 = *puVar4;
      FUN_800e8ac4(iVar1);
      return uVar5;
    }
  }
  return 0;
}


/* 0x801c2ea8 */

undefined4 FUN_801c2ea8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;

  iVar1 = FUN_800e8c6c(3,1);
  *(undefined4 *)(iVar1 + 0x38) = 0x801a000a;
  FUN_800ecd04(iVar1,1);
  FUN_800ecd24(iVar1,0,0x44);
  iVar1 = FUN_800f067c(DAT_80796cb0,iVar1,0xffffffff);
  if (iVar1 == 0) {
    FUN_805f2918(s_Error__No_NVFS_manager_reply__80796d08);
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800ece90(iVar1,0);
    FUN_805f2918(s_VOL_Status_Disk_Size_Free_Lrgest_80796d28);
    FUN_805f2918(s__________________________________80796d6c);
    puVar4 = (undefined4 *)FUN_800ece90(iVar1,2);
    FUN_805f2918(s__2ld__80796db0,*puVar4);
    piVar5 = (int *)FUN_800ece90(iVar1,1);
    if (*piVar5 == 2) {
      FUN_805f2918(s_CORRUPTED_80796dbc);
    }
    else {
      FUN_805f2918(s_FORMATTED__10ld__10ld__10ld_80796dc8,*(undefined4 *)(iVar3 + 0x38),
                   *(undefined4 *)(iVar3 + 0x34),*(undefined4 *)(iVar3 + 0x40));
    }
    FUN_800e8ac4(iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801c2fe8 */

undefined4 FUN_801c2fe8(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 auStack_428 [20];
  undefined1 auStack_414 [700];
  undefined1 auStack_158 [32];
  undefined1 auStack_138 [256];
  undefined1 auStack_38 [24];
  int local_20 [2];

  FUN_805f2918(s_Name_Size_Date_80796dec);
  FUN_805f2918(s__________________________________80796e10);
  FUN_801c25c0(0xffffffff,auStack_428,0x2d0,0,local_20);
  puVar2 = auStack_428;
  if (local_20[0] != 0) {
    puVar3 = auStack_414;
    do {
      FUN_80406340(puVar3,auStack_158);
      FUN_805f2918(s__16_16s__6ld__s_80796e40,puVar2,*(undefined4 *)(puVar2 + 0x10),auStack_158);
      FUN_805e52d0(auStack_38,s__flash__80796e54);
      FUN_805e5090(auStack_38,puVar2);
      iVar1 = FUN_80102b7c(auStack_38,auStack_138,0xff);
      if (iVar1 != -1) {
        FUN_805f2918(s__>__s_80796e5c,auStack_138);
      }
      puVar3 = puVar3 + 0x18;
      FUN_805f2918(&DAT_80796e64);
      puVar2 = puVar2 + 0x18;
      local_20[0] = local_20[0] + -0x18;
    } while (local_20[0] != 0);
  }
  return 1;
}


/* 0x801c3110 */

undefined4 FUN_801c3110(int param_1,uint param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar4 = *param_5;
  iVar6 = *param_6;
  uVar5 = param_2;
  while( true ) {
    do {
      if (param_3 < 1) {
        *param_5 = iVar4;
        *param_6 = iVar6;
        return 1;
      }
      iVar3 = *(int *)(param_1 + 4) - (iVar4 - *(int *)(param_1 + 0xc));
      if (param_3 < iVar3) {
        iVar3 = param_3;
      }
      iVar1 = FUN_801c3d34(param_1,uVar5,iVar4,iVar3);
      if (iVar1 != 1) {
        return 7;
      }
      if (uVar5 < param_2 + 0x20) {
        iVar1 = 0x20 - (uVar5 - param_2);
        if (iVar3 < iVar1) {
          iVar1 = iVar3;
        }
        FUN_805e4eb0(iVar4,param_4 + (uVar5 - param_2),iVar1);
      }
      uVar5 = uVar5 + iVar3;
      iVar4 = iVar4 + iVar3;
      param_3 = param_3 - iVar3;
    } while ((uint)(iVar4 - *(int *)(param_1 + 0xc)) < *(uint *)(param_1 + 4));
    iVar4 = FUN_801c3cb0(param_1,iVar6,1);
    if (iVar4 != 1) {
      uVar2 = 7;
      if (iVar4 == -5) {
        uVar2 = 0xd;
      }
      return uVar2;
    }
    iVar4 = FUN_801c3dbc(param_1,iVar6,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    if (iVar4 != 1) break;
    iVar4 = *(int *)(param_1 + 0xc);
    iVar6 = iVar6 + *(int *)(param_1 + 4);
  }
  return 7;
}


/* 0x801c329c */

int FUN_801c329c(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char local_88 [16];
  int local_78;
  uint local_70;
  char local_6c;
  char local_6b;
  undefined1 auStack_68 [24];
  uint local_50;
  char local_4b;
  uint local_48;
  uint local_44 [2];
  uint local_3c;
  int local_34;
  uint local_2c;

  local_34 = 1;
  iVar2 = FUN_801c3d34(param_1,*param_1,local_88,0x20);
  iVar6 = 0;
  if (iVar2 == local_34) {
    pcVar8 = local_88;
    do {
      if (*pcVar8 != -1) break;
      iVar6 = iVar6 + 1;
      pcVar8 = pcVar8 + 1;
    } while (iVar6 < 0x10);
    iVar5 = 1;
    if (iVar6 != 0x10) {
      uVar7 = param_1[1];
      uVar3 = param_1[2];
      bVar1 = false;
      uVar4 = *param_1;
      uVar9 = *param_1;
      if (uVar9 != 0xffffffff) {
        do {
          iVar2 = FUN_801c3d34(param_1,uVar9,local_88,0x20);
          if (iVar2 != 1) {
            return 0xe;
          }
          if (local_6b == '\0') {
LAB_801c33b8:
            bVar1 = true;
          }
          else if (local_70 != 0xffffffff) {
            if (local_70 < *param_1 + 0x20) {
              bVar1 = true;
            }
            else if (uVar4 + uVar7 * uVar3 <= local_70) goto LAB_801c33b8;
          }
          iVar2 = 1;
          uVar9 = local_70;
        } while (local_70 != 0xffffffff && !bVar1);
      }
      iVar5 = 1;
      if (bVar1) {
        local_44[0] = *param_1;
        local_48 = param_1[3];
        uVar9 = *param_1;
        uVar3 = *param_1 + param_1[1] * param_1[2];
        if (uVar9 < uVar3 && uVar9 != 0xffffffff) {
          local_2c = uVar3 - 0x20;
          do {
            iVar2 = FUN_801c3d34(param_1,uVar9,local_88,0x20);
            if (iVar2 != 1) goto joined_r0x801c3664;
            if (local_70 != 0xffffffff) {
              if (local_70 < uVar3) {
                if (local_70 < *param_1 + 0x20) {
                  local_70 = 0xffffffff;
                }
              }
              else {
                local_70 = 0xffffffff;
              }
            }
            local_3c = local_70;
            if ((local_6c == -1) && (param_1[5] != 0)) {
              iVar2 = *(int *)(param_1[5] + 0x14);
            }
            else {
              iVar2 = local_78;
            }
            if ((local_6b != '\0' && iVar2 != -1) &&
               (bVar1 = false, (iVar2 + local_44[0] + 0x20 + local_48) - param_1[3] < uVar3)) {
              uVar4 = local_70;
              while( true ) {
                if ((uVar4 < uVar9 + 0x20) || (local_2c < uVar4)) goto LAB_801c3564;
                iVar6 = FUN_801c3d34(param_1,uVar4,auStack_68,0x20);
                if (iVar6 != 1) goto joined_r0x801c3664;
                if ((local_4b != '\0') && (iVar6 = FUN_801c4490(auStack_68), iVar6 != 0)) break;
                uVar4 = local_50;
              }
              bVar1 = true;
LAB_801c3564:
              if (bVar1) {
                local_70 = iVar2 + local_44[0] + (local_48 - param_1[3]) + 0x2f & 0xfffffff0;
              }
              else {
                local_70 = 0xffffffff;
              }
              if (local_70 == 0xffffffff) {
                uVar4 = iVar2 + 0x20;
              }
              else {
                uVar4 = iVar2 + 0x2fU & 0xfffffff0;
              }
              iVar2 = FUN_801c3110(param_1,uVar9,uVar4,local_88,&local_48,local_44);
              if (iVar2 != 1) goto joined_r0x801c3664;
            }
            iVar2 = 1;
            uVar9 = local_3c;
          } while (local_3c < uVar3 && local_3c != 0xffffffff);
        }
        if ((iVar2 == 1) && (local_48 != param_1[3])) {
          iVar2 = FUN_801c3cb0(param_1,local_44[0],1);
          if (iVar2 == 1) {
            FUN_801c3dbc(param_1,local_44[0],param_1[3],local_48 - param_1[3]);
          }
          local_44[0] = local_44[0] + param_1[1];
        }
joined_r0x801c3664:
        while ((local_44[0] < uVar3 && (param_1[7] == 1))) {
          FUN_801c3cb0(param_1,local_44[0],1);
          local_44[0] = local_44[0] + param_1[1];
        }
        if (param_1[7] != 1) {
          local_34 = 0xe;
        }
        iVar5 = local_34;
      }
    }
  }
  else {
    iVar5 = 0xe;
  }
  return iVar5;
}


/* 0x801c36f0 */

int FUN_801c36f0(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 1;
  uVar2 = 0;
  if (param_1[2] != 0) {
    do {
      iVar1 = FUN_801c3cb0(param_1,*param_1 + uVar2 * param_1[1],1);
      if (iVar1 != 1) {
        iVar3 = 10;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[2]);
  }
  if ((iVar3 == 1) && (iVar1 = FUN_801c4c4c(param_1), iVar1 != 1)) {
    iVar3 = 10;
  }
  return iVar3;
}


/* 0x801c37b0 */

uint FUN_801c37b0(uint *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_30 [24];
  uint local_18;
  char local_13;

  uVar3 = *param_1;
  while( true ) {
    iVar1 = FUN_801c3d34(param_1,uVar3,auStack_30,0x20);
    uVar2 = 0;
    if ((iVar1 != 1) ||
       ((iVar1 = thunk_FUN_805e5124(param_2,auStack_30), iVar1 == 0 &&
        (uVar2 = uVar3, local_13 == -1)))) {
      return uVar2;
    }
    if (local_18 == 0xffffffff) {
      return 0;
    }
    if (local_18 < *param_1) break;
    if (param_1[1] * param_1[2] < local_18 - *param_1) {
      return 0;
    }
    uVar3 = local_18;
  }
  return 0;
}


/* 0x801c3880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801c3880(int param_1)

{
  undefined4 uVar1;
  undefined4 local_58 [18];

  uVar1 = FUN_800ece90(param_1,0);
  FUN_805e4eb0(local_58,uVar1,0x44);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  FUN_80621c94(_DAT_8091d69c,0xffffffff);
  switch(uVar1) {
  case 0x801a0001:
    FUN_801c161c(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0002:
    FUN_801c1748(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0003:
    FUN_801c11b0(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0004:
    FUN_801c1410(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0005:
    FUN_801c1848(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0006:
    FUN_801c1a44(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0007:
    FUN_801c1ffc(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0008:
    FUN_801c205c(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a0009:
    FUN_801c1ed0(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a000a:
    FUN_801c1f84(&DAT_80998a70,param_1,local_58);
    break;
  default:
    local_58[0] = 0;
    break;
  case 0x801a000c:
    FUN_801c1c28(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a000d:
    FUN_801c1d9c(&DAT_80998a70,param_1,local_58);
    break;
  case 0x801a000e:
    FUN_801c1e14(&DAT_80998a70,param_1,local_58);
  }
  FUN_80621a38(_DAT_8091d69c);
  uVar1 = FUN_800ecd24(param_1,0,0x44);
  FUN_805e4eb0(uVar1,local_58,0x44);
  FUN_800f0824(param_1);
  return 0;
}


/* 0x801c3ab4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801c3ab4(void)

{
  _DAT_80998a7c = 0;
  _DAT_80998a80 = 2;
  _DAT_80998a84 = 0;
  _DAT_80998a88 = 0;
  _DAT_80998a8c = FUN_801c55c0(&DAT_80998a70,&DAT_80998a74,&DAT_80998a78);
  if (_DAT_80998a8c == 1) {
    _DAT_80998a70 = FUN_802cdeec();
    _DAT_80998a78 = FUN_802cdf18();
    _DAT_80998a78 = _DAT_80998a78 / _DAT_80998a74;
    if (_DAT_80998a74 == 0) {
      trap(0x1c00);
    }
    _DAT_80998a7c = FUN_800ee6b8();
    _DAT_80998a80 = FUN_801c49e4(&DAT_80998a70);
    _DAT_8091d6a4 = FUN_800f2fb0(0x7d);
    FUN_800efb20(s_NvfsCtrl_80796ef4,FUN_801c3880);
    _DAT_8091d6a0 = FUN_800effe8(s_NvfsCtrl_80796f00);
    _DAT_8091d69c = FUN_80610fb8(1,1);
    if (_DAT_8091d69c == 0) {
      FUN_800edcbc(s_nvfs_mgr_c_80796f0c,0xc0,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4d4c(s_nvfserase_80796e70,s_Erase_all_files_in_filesystem_80796e7c);
    FUN_80162440(s_nvfserase_80796e70,s_Erase_all_files_in_filesystem_80796e7c,s_nvfserase_80796e70,
                 FUN_801c5448);
    FUN_800f4d4c(s_nvfsfill_80796e9c,s_Fill_up_the_filesystem_80796ea8);
    FUN_80162440(s_nvfsfill_80796e9c,s_Fill_up_the_filesystem_80796ea8,s_nvfsfill_80796e9c,
                 FUN_801c52fc);
    FUN_800f4d4c(s_nvfsdir_80796ec0,s_Display_nvfs_directory_contents_80796ec8);
    FUN_80162440(s_nvfsdir_80796ec0,s_Display_nvfs_directory_contents_80796ec8,s_nvfsdir_80796ec0,
                 FUN_801c4dd0);
  }
  else {
    FUN_800edcbc(s_nvfs_mgr_c_80796ee8,0xaa,0x102,PTR_s_internal_error_8072c904);
  }
  return _DAT_80998a8c;
}


/* 0x801c3cb0 */

uint FUN_801c3cb0(uint *param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;

  if ((param_2 < *param_1) || (*param_1 + param_1[1] * param_1[2] < param_2 + param_1[1])) {
    param_1[7] = 0;
  }
  else {
    uVar1 = FUN_801c5770(param_2,param_3);
    param_1[7] = uVar1;
  }
  return param_1[7];
}


/* 0x801c3d34 */

uint FUN_801c3d34(uint *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if ((param_2 < *param_1) || (*param_1 + param_1[1] * param_1[2] < param_2 + param_4)) {
    param_1[7] = 0;
  }
  else {
    uVar1 = FUN_801c5884(param_2,param_3);
    param_1[7] = uVar1;
  }
  return param_1[7];
}


/* 0x801c3dbc */

uint FUN_801c3dbc(uint *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if ((param_2 < *param_1) || (*param_1 + param_1[1] * param_1[2] < param_2 + param_4)) {
    param_1[7] = 0;
  }
  else {
    uVar1 = FUN_801c5930(param_2,param_3);
    param_1[7] = uVar1;
  }
  return param_1[7];
}


/* 0x801c3e44 */

undefined4 FUN_801c3e44(char *param_1)

{
  char *pcVar1;

  pcVar1 = param_1 + 0x10;
  do {
    if (*param_1 != -1) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while ((int)param_1 < (int)pcVar1);
  return 1;
}


/* 0x801c3e78 */

int FUN_801c3e78(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x18);
  while ((piVar2 != (int *)0x0 && (iVar1 = thunk_FUN_805e5124(param_2,piVar2 + 1), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}


/* 0x801c3ed0 */

undefined4 FUN_801c3ed0(uint *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*param_1 <= param_2) && (uVar1 = 0, param_2 <= *param_1 + param_1[1] * param_1[2])) &&
     (uVar1 = 1, param_2 == 0xffffffff)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801c3f24 */

int FUN_801c3f24(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_18 [2];

  iVar2 = *param_1;
  while( true ) {
    iVar1 = FUN_801c3d34(param_1,iVar2 + 0x18,local_18,4);
    if (iVar1 != 1) {
      return 0;
    }
    iVar1 = FUN_801c3ed0(param_1,local_18[0]);
    if (iVar1 == 0) break;
    iVar2 = local_18[0];
  }
  return iVar2;
}


/* 0x801c3fa0 */

int FUN_801c3fa0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  int local_28;
  int local_20;

  iVar1 = FUN_801c3f24();
  if (iVar1 != 0) {
    iVar2 = FUN_801c3d34(param_1,iVar1,auStack_38,0x20);
    if (iVar2 != 1) {
      return 0;
    }
    if ((iVar1 == *param_1) && (iVar2 = FUN_801c3e44(auStack_38), iVar2 != 0)) {
      return -1;
    }
    iVar2 = FUN_801c3d34(param_1,iVar1,auStack_38,0x20);
    if (iVar2 != 1) {
      return 0;
    }
    if (local_28 != -1) {
      return iVar1;
    }
    FUN_801c4874(param_1,iVar1);
    iVar2 = FUN_801c3d34(param_1,iVar1,auStack_38,0x20);
    if (iVar2 == 1) {
      iVar2 = FUN_801c3ed0(param_1,iVar1 + local_28 * 0x20 + 0x400);
      if ((iVar2 != 0) && (local_28 != -1)) {
        iVar2 = FUN_801c3ed0(param_1,local_20);
        if (iVar2 != 0) {
          return iVar1;
        }
        if (local_20 == -1) {
          return iVar1;
        }
      }
      param_1[4] = 2;
      param_1[5] = 1;
      return 0;
    }
  }
  return 0;
}


/* 0x801c40e8 */

int FUN_801c40e8(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_48 [16];
  int local_38;
  undefined4 local_34;
  char local_2c;
  char local_2b;

  if (*(int *)(param_3 + 0x34) != 0) {
    iVar1 = FUN_800ee6b8(*(undefined4 *)(param_3 + 0x34));
    *param_2 = iVar1;
    iVar1 = *param_1;
    uVar5 = 0;
    if (*(int *)(param_3 + 0x3c) != 0) {
      while (iVar2 = FUN_801c3ed0(param_1,iVar1), iVar2 != 0) {
        iVar2 = FUN_801c3d34(param_1,iVar1,auStack_48,0x20);
        if (iVar2 != 1) {
          return 0;
        }
        if ((((local_38 != -1) && (local_2b == -1)) &&
            (uVar5 = uVar5 + 0x18, *(uint *)(param_3 + 0x3c) <= uVar5)) ||
           (iVar1 = *(int *)(iVar1 + 0x18), *(uint *)(param_3 + 0x3c) <= uVar5)) break;
      }
    }
    if (uVar5 == *(uint *)(param_3 + 0x3c)) {
      iVar6 = *param_2;
      iVar2 = 0;
      if (0x1f < *(uint *)(param_3 + 0x34)) {
        do {
          iVar3 = FUN_801c3ed0(param_1,iVar1);
          if (iVar3 == 0) {
            return iVar2;
          }
          iVar3 = FUN_801c3d34(param_1,iVar1,auStack_48,0x20);
          if (iVar3 != 1) {
            return 0;
          }
          if ((local_38 != -1) && (local_2b == -1)) {
            FUN_805e5570(iVar6,auStack_48,0x10);
            if (local_2c == -1) {
              iVar3 = FUN_801c3e78(param_1,auStack_48);
              *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
              uVar4 = *(undefined4 *)(iVar3 + 0x1c);
            }
            else {
              *(int *)(iVar6 + 0x10) = local_38;
              uVar4 = local_34;
            }
            *(undefined4 *)(iVar6 + 0x14) = uVar4;
            iVar2 = iVar2 + 0x18;
            iVar6 = iVar6 + 0x18;
          }
          iVar1 = *(int *)(iVar1 + 0x18);
        } while (iVar2 + 0x20U <= *(uint *)(param_3 + 0x34));
      }
      return iVar2;
    }
  }
  return 0;
}


/* 0x801c42ac */

int FUN_801c42ac(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  int local_28;
  char local_1c;
  char local_1b;

  iVar3 = *param_1;
  iVar1 = FUN_801c3d34(param_1,iVar3,auStack_38,0x20);
  iVar2 = 0;
  if (iVar1 == 1) {
    iVar2 = 0;
    if (local_28 == -1) {
      iVar2 = param_1[1] * param_1[2];
    }
    else {
      while (iVar1 = FUN_801c3ed0(param_1,iVar3), iVar1 != 0) {
        iVar1 = FUN_801c3d34(param_1,iVar3,auStack_38,0x20);
        if (iVar1 != 1) goto LAB_801c440c;
        if (((local_1c == -1) && (*(int *)(iVar3 + 0x18) == -1)) &&
           (iVar1 = FUN_801c3e78(param_1,auStack_38), iVar1 != 0)) {
          iVar1 = *(int *)(iVar1 + 0x14);
        }
        else {
          if ((uint)(*param_1 + param_1[1] * param_1[2]) < (uint)(iVar3 + local_28)) {
            return 0;
          }
          iVar1 = local_28;
          if ((uint)(iVar3 + local_28) < *param_1 + 0x20U) {
            return 0;
          }
        }
        if (local_1b == -1 || param_2 == 0) {
          iVar2 = iVar2 + (iVar1 + 0x2fU & 0xfffffff0);
        }
        iVar3 = *(int *)(iVar3 + 0x18);
      }
      if (iVar3 == -1) {
        iVar2 = param_1[1] * param_1[2] - iVar2;
      }
      else {
LAB_801c440c:
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x801c4450 */

void FUN_801c4450(undefined4 param_1)

{
  FUN_801c42ac(param_1,0);
  return;
}


/* 0x801c4470 */

void FUN_801c4470(undefined4 param_1)

{
  FUN_801c42ac(param_1,1);
  return;
}


/* 0x801c4490 */

bool FUN_801c4490(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;

  bVar1 = false;
  if (param_1 != (byte *)0x0) {
    iVar3 = 0;
    if (*param_1 == 0) {
LAB_801c44a4:
      bVar1 = false;
    }
    else {
      pbVar2 = param_1;
      do {
        if (*pbVar2 == 0) break;
        if ((((PTR_PTR_80916aa0[*pbVar2] & 7) == 0) && (*pbVar2 != 0x2e)) && (*pbVar2 != 0x5f))
        goto LAB_801c44a4;
        iVar3 = iVar3 + 1;
        pbVar2 = pbVar2 + 1;
      } while (iVar3 < 0x10);
      bVar1 = param_1[iVar3] == 0;
    }
  }
  return bVar1;
}


/* 0x801c451c */

void FUN_801c451c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_800ee6b8(0x20);
  FUN_80604a5c(puVar1,0x20);
  FUN_805e5570(puVar1 + 1,param_2,0x10);
  puVar1[6] = param_3;
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 **)(param_1 + 0x18) = puVar1;
  return;
}


/* 0x801c459c */

bool FUN_801c459c(int param_1,int param_2,uint param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x18);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return false;
    }
    if (piVar1 == (int *)param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return (piVar1[6] & 3U) == param_3;
}


/* 0x801c45dc */

undefined4 FUN_801c45dc(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_801c4450();
  uVar2 = 1;
  if (uVar1 < param_2) {
    uVar1 = FUN_801c4470(param_1);
    uVar2 = 0;
    if (param_2 <= uVar1) {
      iVar3 = FUN_801c329c(param_1);
      if (iVar3 == 1) {
        *(undefined4 *)(param_1 + 0x10) = 1;
        uVar2 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 2;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x801c465c */

undefined4 FUN_801c465c(uint *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [16];
  int local_30;
  undefined1 local_20 [4];
  uint local_1c;

  iVar1 = FUN_801c45dc(param_1,0x20);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = FUN_801c3fa0(param_1);
  if (iVar1 == 0) {
LAB_801c470c:
    uVar3 = 7;
  }
  else {
    local_1c = FUN_801c37b0(param_1,param_2 + 4);
    if (local_1c == 0) {
LAB_801c46d8:
      if (iVar1 == -1) {
        local_1c = *param_1;
      }
      else {
        iVar2 = FUN_801c3d34(param_1,iVar1,auStack_40,0x20);
        if (iVar2 != 1) goto LAB_801c470c;
        local_1c = iVar1 + local_30 + 0x2fU & 0xfffffff0;
        iVar2 = FUN_801c3dbc(param_1,iVar1 + 0x18,&local_1c,4);
        if (iVar2 != 1) goto LAB_801c4798;
      }
      FUN_805e5050(auStack_40,0xff,0x10);
      FUN_805e52d0(auStack_40,param_2 + 4);
      uVar3 = FUN_80405e80(0);
      *(undefined4 *)(param_2 + 0x1c) = uVar3;
      iVar2 = FUN_801c3dbc(param_1,local_1c,auStack_40,0x10);
      if (iVar2 == 1) {
        return 1;
      }
    }
    else {
      local_20[0] = 0;
      iVar2 = FUN_801c3dbc(param_1,local_1c + 0x1d,local_20,1);
      if (iVar2 == 1) goto LAB_801c46d8;
    }
LAB_801c4798:
    uVar3 = 7;
    if (iVar2 == -5) {
      uVar3 = 0xd;
    }
  }
  return uVar3;
}


/* 0x801c47d0 */

int FUN_801c47d0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [29];
  char local_1b;

  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_801c3ed0(param_1,param_2);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar1 = FUN_801c3d34(param_1,param_2,auStack_38,0x20);
    if (iVar1 != 1) break;
    iVar1 = FUN_801c3e44(auStack_38);
    if (iVar1 == 0) {
      iVar2 = iVar2 + (uint)(local_1b == -1);
    }
    param_2 = *(int *)(param_2 + 0x18);
  }
  return 0;
}


/* 0x801c4874 */

void FUN_801c4874(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_20 [4];
  int local_1c;

  local_20[0] = 0;
  iVar1 = FUN_801c3dbc(param_1,param_2 + 0x1d,local_20,1);
  if (iVar1 == 1) {
    iVar1 = FUN_800ee6b8(0x100);
    uVar4 = *param_1 + param_1[1] * param_1[2];
    uVar5 = *param_1 + param_1[1] * param_1[2];
    do {
      uVar4 = uVar4 - 0x100;
      if (uVar4 < param_2) break;
      iVar2 = FUN_801c3d34(param_1,uVar4,iVar1,0x100);
      if (iVar2 != 1) goto LAB_801c49b8;
      iVar2 = 0xff;
      uVar5 = uVar5 - 1;
      if (*(char *)(iVar1 + 0xff) == -1) {
        pcVar3 = (char *)(iVar1 + 0xff);
        do {
          pcVar3 = pcVar3 + -1;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          uVar5 = uVar5 - 1;
        } while (*pcVar3 == -1);
      }
    } while (*(char *)(iVar1 + iVar2) == -1);
    if (uVar5 < param_2 + 0x20) {
      local_1c = 0;
    }
    else {
      local_1c = (uVar5 - param_2) + -0x1f;
    }
    FUN_801c3dbc(param_1,param_2 + 0x10,&local_1c,4);
LAB_801c49b8:
    FUN_805f84f8(iVar1);
  }
  return;
}


/* 0x801c49e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801c49e4(uint *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_40 [16];
  int local_30;

  uVar7 = *param_1;
  iVar2 = FUN_801c3fa0();
  iVar3 = FUN_801c3ed0(param_1,iVar2);
  if ((((iVar3 != 0) && (iVar3 = FUN_801c3d34(param_1,iVar2,auStack_40,0x20), iVar3 == 1)) &&
      (iVar3 = FUN_801c4490(auStack_40), iVar3 != 0)) &&
     ((uVar7 = iVar2 + local_30 + 0x20, *param_1 + param_1[1] * param_1[2] < uVar7 ||
      (uVar7 < *param_1)))) {
    uVar7 = *param_1;
  }
  pcVar4 = (char *)FUN_800ee6b8(0x100);
  bVar1 = false;
  if (uVar7 < *param_1 + param_1[1] * param_1[2]) {
    do {
      iVar2 = 0x100;
      if ((int)((*param_1 + param_1[1] * param_1[2]) - uVar7) < 0x101) {
        iVar2 = (*param_1 + param_1[1] * param_1[2]) - uVar7;
      }
      iVar3 = FUN_801c3d34(param_1,uVar7,pcVar4,iVar2);
      if (iVar3 != 1) {
        bVar1 = true;
      }
      if (0 < iVar2) {
        pcVar6 = pcVar4;
        do {
          if (*pcVar6 != -1) {
            bVar1 = true;
          }
          pcVar6 = pcVar6 + 1;
        } while ((int)pcVar6 < (int)(pcVar4 + iVar2));
      }
      uVar7 = uVar7 + iVar2;
    } while ((uVar7 < *param_1 + param_1[1] * param_1[2]) && (!bVar1));
  }
  FUN_805f84f8(pcVar4);
  if (!bVar1) {
    iVar2 = FUN_801c3d34(param_1,*param_1,auStack_40,0x20);
    if (iVar2 == 1) {
      iVar2 = FUN_805e5520(s__bootblock_80796f20,auStack_40,0x10);
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) {
      return 1;
    }
  }
  iVar2 = FUN_801c36f0(param_1);
  uVar5 = 2;
  if (iVar2 == 1) {
    _DAT_80998a84 = 0;
    uVar5 = 1;
  }
  return uVar5;
}


/* 0x801c4c4c */

int FUN_801c4c4c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_20;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined2 local_1a;

  FUN_805e5050(auStack_38,0xff,0x20);
  FUN_805e52d0(auStack_38,s__bootblock_80796f2c);
  local_28 = 0x4e0;
  local_1b = 0xff;
  local_20 = 0xffffffff;
  local_1c = 0;
  local_1a = 0xffff;
  iVar1 = FUN_801c3dbc(param_1,*param_1,auStack_38,0x20);
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)FUN_800ee6b8(0x4e0);
    FUN_805e5050(puVar2,0xff,0x4e0);
    *puVar2 = 0xffffffff;
    puVar2[1] = 0xffffffff;
    puVar2[2] = 0xdc;
    puVar2[0x37] = 0x400;
    iVar1 = FUN_801c3dbc(param_1,*param_1 + 0x20,puVar2,0x4e0);
    FUN_805f84f8(puVar2);
  }
  return iVar1;
}


/* 0x801c4d4c */

int FUN_801c4d4c(void)

{
  int iVar1;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_800edcbc(s_nvfs_util_c_80796f38,0x3d1,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar1;
}


/* 0x801c4d9c */

void FUN_801c4d9c(int param_1,int param_2)

{
  int *piVar1;

  if (param_2 != -1) {
    for (piVar1 = *(int **)(param_1 + 0x18); (piVar1 != (int *)0x0 && (piVar1 != (int *)param_2));
        piVar1 = (int *)*piVar1) {
    }
  }
  return;
}


/* 0x801c4dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c4dd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  uVar2 = _DAT_80998a70;
  FUN_805f2918(s_filename___size___date___writeIn_80796f44);
  while (iVar1 = FUN_801c3ed0(&DAT_80998a70,uVar2), iVar1 != 0) {
    iVar1 = FUN_801c3d34(&DAT_80998a70,uVar2,auStack_40,0x20);
    if (iVar1 == 1) {
      FUN_805f2918(s__16s____6d____7d___x_02x___x_02x_80796fa8,auStack_40,local_30,local_2c,local_24
                   ,local_23,local_28);
    }
    else {
      FUN_805f2918(s_NvfsFlashRead_error__d_80796f90);
    }
    uVar2 = local_28;
  }
  FUN_801c2c60(s_unused_80796fe0,&local_20,&local_1c,local_18);
  FUN_805f2918(s_diskSize_x_x__freeSize_x_x__free_80796fe8,local_20,local_1c,local_18[0]);
  return;
}


/* 0x801c4ed0 */

int FUN_801c4ed0(undefined4 param_1,uint param_2,uint param_3,char param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44;
  uint local_40 [6];

  uVar6 = 0;
  iVar5 = 0;
  local_48 = 1;
  pcVar1 = (char *)FUN_805f84d4(param_2);
  if (pcVar1 == (char *)0x0) {
    FUN_805f2918(s_could_not_allocate_test_buffer_o_80797020,param_2);
    local_48 = 0;
  }
  if (param_3 != 0 && local_48 == 1) {
    do {
      FUN_805f2cf0(auStack_58,s__s_03d_8079704c,param_1,uVar6);
      if (local_48 == 1) {
        iVar5 = FUN_801c20f0(auStack_58,2,&local_48);
        iVar7 = iVar5;
        FUN_805f2918(s_opened_file___s___size__d__statu_80797054,auStack_58,param_2,local_48,iVar5);
        uVar3 = 0;
        if (param_2 != 0) {
          pcVar4 = pcVar1;
          do {
            *pcVar4 = (char)uVar3 + param_4;
            uVar3 = uVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while (uVar3 < param_2);
        }
        if (local_48 == 1) {
          local_48 = FUN_801c276c(iVar5,pcVar1,param_2,0);
          FUN_805f2918(s_wrote_file__size__d__seed__d__st_80797084,param_2,param_4,local_48,iVar7);
        }
      }
      if (iVar5 != 0) {
        uVar2 = FUN_801c2298(iVar5,&local_44);
        iVar5 = 0;
        FUN_805f2918(s_closed_file__closeStatus__d__llS_807970b0,uVar2,local_44);
      }
      if (local_48 == 1) {
        iVar5 = FUN_801c20f0(auStack_58,1,&local_48);
        FUN_805f2918(s_re_opened_file__status__d__fd_x__807970dc,local_48,iVar5);
        if (iVar5 == 0) {
          local_48 = 0;
        }
        if (local_48 == 1) {
          uVar3 = 0;
          if (param_2 != 0) {
            pcVar4 = pcVar1;
            do {
              *pcVar4 = '\0';
              uVar3 = uVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while (uVar3 < param_2);
          }
          local_48 = FUN_801c25c0(iVar5,pcVar1,param_2,0,local_40);
          FUN_805f2918(s_read_file__status__d__bytesRead__80797104,local_48,local_40[0]);
          if (local_40[0] != param_2) {
            local_48 = 0;
          }
        }
      }
      if (iVar5 != 0) {
        uVar2 = FUN_801c2298(iVar5,&local_44);
        FUN_805f2918(s_closed_file__closeStatus__d__llS_80797168,uVar2,local_44);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3 && local_48 == 1);
  }
  if (pcVar1 != (char *)0x0) {
    FUN_805f84f8(pcVar1);
  }
  if (local_48 == 1) {
    FUN_805f2918(s_test_passed_80797194);
  }
  else {
    FUN_805f2918(s_test_failed_at_iteration__d_807971a4,uVar6);
  }
  return local_48;
}


/* 0x801c51a4 */

void FUN_801c51a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_805f2918(s_sizeof_DIR_ENTRY_t___08x_807971c4,0x20);
  FUN_801c4ed0(param_3,param_2,param_1,0);
  return;
}


/* 0x801c5204 */

void FUN_801c5204(undefined4 param_1)

{
  FUN_801c4ed0(s_small_807971e0,10,param_1,0);
  return;
}


/* 0x801c5234 */

void FUN_801c5234(undefined4 param_1)

{
  FUN_801c4ed0(&DAT_807971e8,300,param_1,0);
  return;
}


/* 0x801c5264 */

void FUN_801c5264(undefined4 param_1)

{
  FUN_801c4ed0(s_large_807971ec,10000,param_1,0);
  return;
}


/* 0x801c5294 */

void FUN_801c5294(undefined4 param_1)

{
  FUN_801c4ed0(&DAT_807971f4,1000000,param_1,0);
  return;
}


/* 0x801c52c8 */

void FUN_801c52c8(undefined4 param_1)

{
  FUN_801c4ed0(s_oversize_807971fc,100000000,param_1,0);
  return;
}


/* 0x801c52fc */

void FUN_801c52fc(void)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  FUN_801c2c60(s_unused_80797208,&local_20,&local_1c,local_18);
  FUN_805f2918(s_Current_diskSize_x_x__freeSize_x_80797210,local_20,local_1c,local_18[0]);
  FUN_801c4ed0(&DAT_80797250,local_1c,1,0);
  FUN_801c2c60(s_unused_80797258,&local_20,&local_1c,local_18);
  FUN_805f2918(s_New_diskSize_x_x__freeSize_x_x__f_80797260,local_20,local_1c,local_18[0]);
  return;
}


/* 0x801c53ac */

void FUN_801c53ac(void)

{
  undefined4 uVar1;

  uVar1 = FUN_801c24d0(s_large000_8079729c);
  FUN_805f2918(s_deleted_large000_file__status__d_807972a8,uVar1);
  return;
}


/* 0x801c53e4 */

void FUN_801c53e4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_801c24d0();
  FUN_805f2918(s_deleted__s_file__status__d_807972cc,param_1,uVar1);
  return;
}


/* 0x801c5420 */

void FUN_801c5420(void)

{
  FUN_801c329c(&DAT_80998a70);
  return;
}


/* 0x801c5448 */

void FUN_801c5448(void)

{
  FUN_801c36f0(&DAT_80998a70);
  return;
}


/* 0x801c5470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801c5470(void)

{
  undefined *puVar1;
  int iVar2;

  iVar2 = -0x43120000;
  FUN_80621c94(_DAT_8091d69c,0xffffffff);
  FUN_805f2918(s_A_addr_filename_size_date_flgs_807972ec);
  FUN_805f2918(s__________________________________8079732c);
  do {
    puVar1 = &DAT_80797398;
    if (*(char *)(iVar2 + 0x1d) == -1) {
      puVar1 = &DAT_80797394;
    }
    FUN_805f2918(s__2s__8p__16s__08lx__08lx__04x_8079736c,puVar1,iVar2,iVar2,
                 *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
                 *(undefined2 *)(iVar2 + 0x1e));
    iVar2 = *(int *)(iVar2 + 0x18);
  } while (iVar2 != -1);
  FUN_805f2918(&DAT_8079739c);
  FUN_80621a38(_DAT_8091d69c);
  return 0;
}


/* 0x801c5560 */

void FUN_801c5560(void)

{
  FUN_802cb33c(1);
  return;
}


/* 0x801c5580 */

void FUN_801c5580(void)

{
  FUN_802cb33c(0);
  return;
}


/* 0x801c55a0 */

void FUN_801c55a0(void)

{
  FUN_802ce144();
  return;
}


/* 0x801c55c0 */

undefined4 FUN_801c55c0(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  if (DAT_807973a0 == 0) {
    *param_1 = 0;
    *param_2 = 0;
    *param_3 = 0;
    DAT_807973c0 = FUN_800f2a70(s_flashSem_807973d8);
    DAT_807973bc = 1;
    FUN_802d0c80();
    *param_2 = 0x20000;
    *param_3 = 0x80;
    *param_1 = &DAT_bc000000;
    DAT_807973a0 = 1;
    DAT_807973a4 = 0;
    DAT_807973a8 = &DAT_bc000000;
    DAT_807973ac = *param_2;
    DAT_807973b0 = *param_3;
    DAT_807973b8 = -DAT_807973ac;
    DAT_807973b4 = 0x1000000;
    DAT_807973bd = 0x7e;
  }
  else {
    *param_1 = DAT_807973a8;
    *param_2 = DAT_807973ac;
    *param_3 = DAT_807973b0;
  }
  return 1;
}


/* 0x801c56f0 */

undefined4 FUN_801c56f0(void)

{
  return DAT_807973ac;
}


/* 0x801c5720 */

undefined4 FUN_801c5720(void)

{
  return DAT_807973a0;
}


/* 0x801c5730 */

bool FUN_801c5730(char *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_2 != 0) {
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 != -1) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_2);
  }
  return param_2 <= uVar2;
}


/* 0x801c5770 */

int FUN_801c5770(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (DAT_807973a0 == 1) {
    iVar1 = FUN_801c55a0(param_1,(param_2 - 1) * DAT_807973ac);
    if (iVar1 == 1) {
      uVar3 = 0;
      FUN_800f2c5c(DAT_807973c0);
      if (param_2 != 0) {
        do {
          iVar2 = FUN_801c5730(param_1,DAT_807973ac);
          if (iVar2 == 0) {
            iVar2 = FUN_801c5560();
            iVar1 = -9;
            if (iVar2 != 0) {
              iVar1 = (*DAT_807973c4)(param_1);
            }
            FUN_801c5580();
          }
          uVar3 = uVar3 + 1;
          param_1 = param_1 + DAT_807973ac;
        } while (uVar3 < param_2);
      }
      FUN_800f2cd4(DAT_807973c0);
    }
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x801c5884 */

int FUN_801c5884(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  if (DAT_807973a0 == 1) {
    iVar1 = FUN_801c55a0(param_1,param_3);
    if (iVar1 == 1) {
      FUN_800f2c5c(DAT_807973c0);
      (*DAT_807973d0)(param_1,param_2,param_3);
      FUN_800f2cd4(DAT_807973c0);
      iVar1 = 1;
    }
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x801c5930 */

int FUN_801c5930(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  if (DAT_807973a0 == 1) {
    iVar1 = FUN_801c55a0(param_1,param_3);
    if ((iVar1 == 1) && (iVar1 = 1, param_3 != 0)) {
      FUN_800f2c5c(DAT_807973c0);
      iVar1 = FUN_801c5560();
      if (iVar1 == 0) {
        FUN_800f2cd4(DAT_807973c0);
        iVar1 = -9;
      }
      else {
        iVar1 = (*DAT_807973cc)(param_1,param_2,param_3);
        FUN_801c5580();
        FUN_800f2cd4(DAT_807973c0);
      }
    }
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x801c5a18 */

undefined4 FUN_801c5a18(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801c5770(0xbcee0000,0x43);
  if (iVar1 == 1) {
    FUN_805f2918(s_All_of_flash__except_boot_code__h_807973fc);
    uVar2 = 0;
  }
  else {
    FUN_805f2918(s_Error_erasing_flash__807973e4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x801c5a90 */

undefined4 FUN_801c5a90(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_2e [6];
  ushort local_28;
  undefined1 auStack_26 [6];

  piVar4 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar2 = *piVar4 + param_2 * 4;
  uVar1 = *(ushort *)(param_3 + 0x16);
  uVar3 = (uint)*(byte *)(iVar2 + 0x39) |
          (uint)*(byte *)(iVar2 + 0x38) << 8 |
          (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
  FUN_805e4eb0(auStack_2e,param_3 + 0x18,6);
  local_28 = *(ushort *)(param_3 + 0x22);
  FUN_805e4eb0(auStack_26,param_3 + 0x24,6);
  if ((*(ushort *)(uVar3 + 2) <= uVar1) &&
     ((uVar1 != *(ushort *)(uVar3 + 2) || (iVar2 = FUN_805e4e60(auStack_2e,uVar3 + 4,6), -1 < iVar2)
      ))) {
    if (uVar1 != *(ushort *)(uVar3 + 2)) {
      return 0;
    }
    iVar2 = FUN_805e4e60(auStack_2e,uVar3 + 4,6);
    if (iVar2 != 0) {
      return 0;
    }
    if (((uint)*(byte *)(uVar3 + 0x13) |
        (uint)*(byte *)(uVar3 + 0x12) << 8 |
        (uint)*(byte *)(uVar3 + 0x11) << 0x10 | (uint)*(byte *)(uVar3 + 0x10) << 0x18) <=
        ((uint)*(byte *)(param_3 + 0x21) |
        (uint)*(byte *)(param_3 + 0x20) << 8 |
        (uint)*(byte *)(param_3 + 0x1f) << 0x10 | (uint)*(byte *)(param_3 + 0x1e) << 0x18)) {
      if (((uint)*(byte *)(param_3 + 0x21) |
          (uint)*(byte *)(param_3 + 0x20) << 8 |
          (uint)*(byte *)(param_3 + 0x1f) << 0x10 | (uint)*(byte *)(param_3 + 0x1e) << 0x18) !=
          ((uint)*(byte *)(uVar3 + 0x13) |
          (uint)*(byte *)(uVar3 + 0x12) << 8 |
          (uint)*(byte *)(uVar3 + 0x11) << 0x10 | (uint)*(byte *)(uVar3 + 0x10) << 0x18)) {
        return 0;
      }
      if ((*(ushort *)(uVar3 + 0x16) <= local_28) &&
         ((local_28 != *(ushort *)(uVar3 + 0x16) ||
          (iVar2 = FUN_805e4e60(auStack_26,uVar3 + 0x18,6), -1 < iVar2)))) {
        if (local_28 != *(ushort *)(uVar3 + 0x16)) {
          return 0;
        }
        iVar2 = FUN_805e4e60(auStack_26,uVar3 + 0x18,6);
        if (iVar2 != 0) {
          return 0;
        }
        if (((local_28 == *(ushort *)(*piVar4 + 0x16)) &&
            (iVar2 = FUN_805e4e60(auStack_26,*piVar4 + 0x18,6), iVar2 == 0)) &&
           (*(ushort *)(uVar3 + 0x1e) < *(ushort *)(param_3 + 0x2a))) {
          return 0;
        }
      }
    }
  }
  return 1;
}


/* 0x801c5df0 */

bool FUN_801c5df0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  short *psVar4;

  piVar3 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar2 = *piVar3 + param_2 * 4;
  psVar4 = (short *)((uint)*(byte *)(iVar2 + 0x39) |
                    (uint)*(byte *)(iVar2 + 0x38) << 8 |
                    (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18);
  bVar1 = false;
  if (psVar4[0xb] == *(short *)(*piVar3 + 0x16)) {
    iVar2 = FUN_805e4e60(psVar4 + 0xc,*piVar3 + 0x18,6);
    bVar1 = false;
    if (iVar2 == 0) {
      bVar1 = psVar4[0xf] == *psVar4;
    }
  }
  return bVar1;
}


/* 0x801c5ed4 */

void FUN_801c5ed4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 1;
  do {
    iVar1 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + uVar3 * 4;
    uVar2 = (uint)*(byte *)(iVar1 + 0x39) |
            (uint)*(byte *)(iVar1 + 0x38) << 8 |
            (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
    if ((((uVar2 != 0) && (*(short *)(uVar2 + 10) != 0)) &&
        (iVar1 = FUN_801c5df0(param_1,uVar3), iVar1 != 0)) && (*(int *)(uVar2 + 0x29) == 0)) {
      FUN_801c9ee0(param_1,uVar3);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x61);
  return;
}


/* 0x801c5fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c5fb8(undefined4 param_1)

{
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  FUN_801c6014(param_1);
  FUN_801c66d0(param_1);
  FUN_80621a38(_DAT_80999b4c);
  return;
}


/* 0x801c6014 */

undefined1 FUN_801c6014(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  piVar6 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar12 = *piVar6;
  uVar13 = 1;
  uVar11 = 0;
  do {
    iVar8 = *piVar6 + uVar13 * 4;
    puVar9 = (ushort *)
             ((uint)*(byte *)(iVar8 + 0x39) |
             (uint)*(byte *)(iVar8 + 0x38) << 8 |
             (uint)*(byte *)(iVar8 + 0x37) << 0x10 | (uint)*(byte *)(iVar8 + 0x36) << 0x18);
    uVar14 = uVar11;
    if (puVar9 != (ushort *)0x0) {
      iVar8 = *piVar6 + uVar11 * 4;
      puVar10 = (ushort *)
                ((uint)*(byte *)(iVar8 + 0x39) |
                (uint)*(byte *)(iVar8 + 0x38) << 8 |
                (uint)*(byte *)(iVar8 + 0x37) << 0x10 | (uint)*(byte *)(iVar8 + 0x36) << 0x18);
      if ((((((puVar9[5] != 0) && (iVar8 = FUN_801c5df0(param_1,uVar13), iVar8 == 0)) &&
            ((puVar9[1] < *(ushort *)(iVar12 + 0x16) ||
             ((puVar9[1] == *(ushort *)(iVar12 + 0x16) &&
              (iVar8 = FUN_805e4e60(puVar9 + 2,iVar12 + 0x18,6), iVar8 < 0)))))) &&
           (uVar14 = uVar13, uVar11 != 0)) &&
          (((puVar10[1] <= puVar9[1] &&
            ((((puVar9[1] != puVar10[1] ||
               (iVar8 = FUN_805e4e60(puVar9 + 2,puVar10 + 2,6), -1 < iVar8)) &&
              (uVar14 = uVar11, puVar9[1] == puVar10[1])) &&
             ((iVar8 = FUN_805e4e60(puVar9 + 2,puVar10 + 2,6), iVar8 == 0 &&
              (uVar14 = uVar13,
              ((uint)*(byte *)((int)puVar10 + 0x13) |
              (uint)*(byte *)(puVar10 + 9) << 8 |
              (uint)*(byte *)((int)puVar10 + 0x11) << 0x10 | (uint)*(byte *)(puVar10 + 8) << 0x18) +
              ((uint)*(byte *)((int)puVar10 + 0xf) |
              (uint)*(byte *)(puVar10 + 7) << 8 |
              (uint)*(byte *)((int)puVar10 + 0xd) << 0x10 | (uint)*(byte *)(puVar10 + 6) << 0x18) <=
              ((uint)*(byte *)((int)puVar9 + 0x13) |
              (uint)*(byte *)(puVar9 + 9) << 8 |
              (uint)*(byte *)((int)puVar9 + 0x11) << 0x10 | (uint)*(byte *)(puVar9 + 8) << 0x18) +
              ((uint)*(byte *)((int)puVar9 + 0xf) |
              (uint)*(byte *)(puVar9 + 7) << 8 |
              (uint)*(byte *)((int)puVar9 + 0xd) << 0x10 | (uint)*(byte *)(puVar9 + 6) << 0x18))))))
            ) && ((uVar14 = uVar11,
                  ((uint)*(byte *)((int)puVar9 + 0x13) |
                  (uint)*(byte *)(puVar9 + 9) << 8 |
                  (uint)*(byte *)((int)puVar9 + 0x11) << 0x10 | (uint)*(byte *)(puVar9 + 8) << 0x18)
                  + ((uint)*(byte *)((int)puVar9 + 0xf) |
                    (uint)*(byte *)(puVar9 + 7) << 8 |
                    (uint)*(byte *)((int)puVar9 + 0xd) << 0x10 | (uint)*(byte *)(puVar9 + 6) << 0x18
                    ) == ((uint)*(byte *)((int)puVar10 + 0x13) |
                         (uint)*(byte *)(puVar10 + 9) << 8 |
                         (uint)*(byte *)((int)puVar10 + 0x11) << 0x10 |
                         (uint)*(byte *)(puVar10 + 8) << 0x18) +
                         ((uint)*(byte *)((int)puVar10 + 0xf) |
                         (uint)*(byte *)(puVar10 + 7) << 8 |
                         (uint)*(byte *)((int)puVar10 + 0xd) << 0x10 |
                         (uint)*(byte *)(puVar10 + 6) << 0x18) &&
                  ((uVar14 = uVar13, puVar10[0xb] <= puVar9[0xb] &&
                   ((puVar9[0xb] != puVar10[0xb] ||
                    (iVar8 = FUN_805e4e60(puVar9 + 0xc,puVar10 + 0xc,6), -1 < iVar8)))))))))) &&
         ((uVar14 = uVar11, puVar9[0xb] == puVar10[0xb] &&
          ((((iVar8 = FUN_805e4e60(puVar9 + 0xc,puVar10 + 0xc,6), iVar8 == 0 &&
             (uVar14 = uVar13, puVar10[0xf] <= puVar9[0xf])) &&
            (uVar14 = uVar11, puVar9[0xf] == puVar10[0xf])) && (*puVar9 < *puVar10)))))) {
        uVar14 = uVar13;
      }
    }
    uVar13 = uVar13 + 1;
    uVar11 = uVar14;
  } while (uVar13 < 0x61);
  iVar8 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + uVar14 * 4;
  bVar1 = *(byte *)(iVar8 + 0x36);
  bVar2 = *(byte *)(iVar8 + 0x37);
  bVar3 = *(byte *)(iVar8 + 0x38);
  bVar4 = *(byte *)(iVar8 + 0x39);
  *(char *)(iVar12 + 0x10) = (char)(uVar14 >> 0x18);
  *(char *)(iVar12 + 0x11) = (char)(uVar14 >> 0x10);
  *(char *)(iVar12 + 0x12) = (char)(uVar14 >> 8);
  *(char *)(iVar12 + 0x13) = (char)uVar14;
  uVar11 = (uint)bVar4 | (uint)bVar3 << 8 | (uint)bVar2 << 0x10 | (uint)bVar1 << 0x18;
  if (uVar14 == 0) {
    if ((*(short *)(iVar12 + 2) != *(short *)(iVar12 + 0x16)) ||
       (iVar8 = FUN_805e4e60(iVar12 + 4,iVar12 + 0x18,6), iVar8 != 0)) {
      FUN_801c7e04(iVar12 + 2,iVar12 + 0x16);
    }
    *(undefined4 *)(iVar12 + 2) = *(undefined4 *)(iVar12 + 0x16);
    *(undefined4 *)(iVar12 + 6) = *(undefined4 *)(iVar12 + 0x1a);
    *(undefined1 *)(iVar12 + 0xc) = 0;
    *(undefined1 *)(iVar12 + 0xd) = 0;
    *(undefined1 *)(iVar12 + 0xe) = 0;
    uVar5 = *(undefined1 *)(iVar12 + 0xf);
    *(undefined1 *)(iVar12 + 0xf) = 0;
  }
  else {
    if ((*(short *)(iVar12 + 2) != *(short *)(uVar11 + 2)) ||
       (iVar8 = FUN_805e4e60(iVar12 + 4,uVar11 + 4,6), iVar8 != 0)) {
      FUN_801c7e04(iVar12 + 2,uVar11 + 2);
    }
    uVar7 = *(undefined4 *)(uVar11 + 6);
    *(undefined4 *)(iVar12 + 2) = *(undefined4 *)(uVar11 + 2);
    *(undefined4 *)(iVar12 + 6) = uVar7;
    iVar8 = ((uint)*(byte *)(uVar11 + 0x13) |
            (uint)*(byte *)(uVar11 + 0x12) << 8 |
            (uint)*(byte *)(uVar11 + 0x11) << 0x10 | (uint)*(byte *)(uVar11 + 0x10) << 0x18) +
            ((uint)*(byte *)(uVar11 + 0xf) |
            (uint)*(byte *)(uVar11 + 0xe) << 8 |
            (uint)*(byte *)(uVar11 + 0xd) << 0x10 | (uint)*(byte *)(uVar11 + 0xc) << 0x18);
    *(char *)(iVar12 + 0xc) = (char)((uint)iVar8 >> 0x18);
    *(char *)(iVar12 + 0xd) = (char)((uint)iVar8 >> 0x10);
    *(char *)(iVar12 + 0xe) = (char)((uint)iVar8 >> 8);
    uVar5 = *(undefined1 *)(iVar12 + 0xf);
    *(char *)(iVar12 + 0xf) = (char)iVar8;
  }
  return uVar5;
}


/* 0x801c66d0 */

void FUN_801c66d0(int param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
  uVar4 = 1;
  do {
    iVar1 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + uVar4 * 4;
    puVar2 = (ushort *)
             ((uint)*(byte *)(iVar1 + 0x39) |
             (uint)*(byte *)(iVar1 + 0x38) << 8 |
             (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18);
    if ((puVar2 != (ushort *)0x0) &&
       (((((iVar1 = FUN_801c5df0(param_1,uVar4), iVar1 != 0 || (puVar2[1] != *(ushort *)(iVar3 + 2))
           ) || (iVar1 = FUN_805e4e60(puVar2 + 2,iVar3 + 4,6), iVar1 != 0)) ||
         (((uint)*(byte *)(iVar3 + 0xf) |
          (uint)*(byte *)(iVar3 + 0xe) << 8 |
          (uint)*(byte *)(iVar3 + 0xd) << 0x10 | (uint)*(byte *)(iVar3 + 0xc) << 0x18) <
          ((uint)*(byte *)((int)puVar2 + 0x13) |
          (uint)*(byte *)(puVar2 + 9) << 8 |
          (uint)*(byte *)((int)puVar2 + 0x11) << 0x10 | (uint)*(byte *)(puVar2 + 8) << 0x18))) ||
        ((((uint)*(byte *)(iVar3 + 0xf) |
          (uint)*(byte *)(iVar3 + 0xe) << 8 |
          (uint)*(byte *)(iVar3 + 0xd) << 0x10 | (uint)*(byte *)(iVar3 + 0xc) << 0x18) ==
          ((uint)*(byte *)((int)puVar2 + 0x13) |
          (uint)*(byte *)(puVar2 + 9) << 8 |
          (uint)*(byte *)((int)puVar2 + 0x11) << 0x10 | (uint)*(byte *)(puVar2 + 8) << 0x18) &&
         (((*(ushort *)(iVar3 + 0x16) < puVar2[0xb] ||
           ((*(ushort *)(iVar3 + 0x16) == puVar2[0xb] &&
            (iVar1 = FUN_805e4e60(iVar3 + 0x18,puVar2 + 0xc,6), iVar1 < 0)))) ||
          ((*(ushort *)(iVar3 + 0x16) == puVar2[0xb] &&
           ((iVar1 = FUN_805e4e60(iVar3 + 0x18,puVar2 + 0xc,6), iVar1 == 0 &&
            (*puVar2 <= puVar2[0xf])))))))))))) {
      FUN_801c6970(param_1,uVar4);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x61);
  return;
}


/* 0x801c6970 */

void FUN_801c6970(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
  iVar7 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
  puVar4 = (undefined2 *)
           ((uint)*(byte *)(iVar6 + 0x39) |
           (uint)*(byte *)(iVar6 + 0x38) << 8 |
           (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18);
  uVar5 = *(undefined4 *)(iVar7 + 6);
  *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(iVar7 + 2);
  *(undefined4 *)(puVar4 + 3) = uVar5;
  uVar1 = *(undefined1 *)(iVar7 + 0xd);
  uVar2 = *(undefined1 *)(iVar7 + 0xe);
  uVar3 = *(undefined1 *)(iVar7 + 0xf);
  *(undefined1 *)(puVar4 + 8) = *(undefined1 *)(iVar7 + 0xc);
  *(undefined1 *)((int)puVar4 + 0x11) = uVar1;
  *(undefined1 *)(puVar4 + 9) = uVar2;
  *(undefined1 *)((int)puVar4 + 0x13) = uVar3;
  uVar5 = *(undefined4 *)(iVar7 + 0x1a);
  *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(iVar7 + 0x16);
  *(undefined4 *)(puVar4 + 0xd) = uVar5;
  *(char *)(puVar4 + 0xf) = (char)((ushort)*puVar4 >> 8);
  *(char *)((int)puVar4 + 0x1f) = (char)*puVar4;
  return;
}


/* 0x801c6a78 */

void FUN_801c6a78(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  uVar4 = 1;
  piVar5 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  do {
    iVar2 = *piVar5 + uVar4 * 4;
    uVar3 = (uint)*(byte *)(iVar2 + 0x39) |
            (uint)*(byte *)(iVar2 + 0x38) << 8 |
            (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
    if (((uVar3 == 0) || (*(short *)(uVar3 + 10) == 0)) || (*(int *)(uVar3 + 0x29) != 0)) {
LAB_801c6bb8:
      bVar1 = uVar4 + 1 < 0x61;
    }
    else {
      iVar2 = *piVar5;
      if (uVar4 == ((uint)*(byte *)(iVar2 + 0x13) |
                   (uint)*(byte *)(iVar2 + 0x12) << 8 |
                   (uint)*(byte *)(iVar2 + 0x11) << 0x10 | (uint)*(byte *)(iVar2 + 0x10) << 0x18)) {
        *(undefined1 *)(uVar3 + 0x15) = 0;
        *(undefined1 *)(uVar3 + 0x14) = 0;
        FUN_801c6f98(param_1,uVar4);
        bVar1 = uVar4 + 1 < 0x61;
      }
      else {
        iVar2 = FUN_801c5df0(param_1,uVar4);
        if (iVar2 == 0) {
          *(undefined1 *)(uVar3 + 0x15) = 0;
          *(undefined1 *)(uVar3 + 0x14) = 0;
          FUN_801c71e8(param_1,uVar4);
          goto LAB_801c6bb8;
        }
        iVar2 = *piVar5 + uVar4 * 4;
        *(undefined1 *)(iVar2 + 0x1c6) = 0;
        *(undefined1 *)(iVar2 + 0x1c7) = 0;
        FUN_801c6f98(param_1,uVar4);
        bVar1 = uVar4 + 1 < 0x61;
      }
    }
    uVar4 = uVar4 + 1;
    if (!bVar1) {
      return;
    }
  } while( true );
}


/* 0x801c6be8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c6be8(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  iVar8 = 0;
  iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
  bVar1 = false;
  if (*(ushort *)
       (((uint)*(byte *)(iVar6 + 0x39) |
        (uint)*(byte *)(iVar6 + 0x38) << 8 |
        (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18) + 10) ==
      param_3) {
    return;
  }
  if (param_3 != 0) {
    iVar7 = FUN_800e8c6c(10,1);
    if (param_3 == 2) {
      uVar2 = 0x8200032;
LAB_801c6d00:
      *(undefined4 *)(iVar7 + 0x38) = uVar2;
    }
    else if (param_3 < 3) {
      if (param_3 == 1) {
        uVar2 = 0x8200031;
        goto LAB_801c6d00;
      }
    }
    else if (param_3 == 3) {
      *(undefined4 *)(iVar7 + 0x38) = 0x8200033;
      bVar1 = true;
    }
    else if (param_3 == 4) {
      uVar2 = 0x8200030;
      goto LAB_801c6d00;
    }
  }
  if (param_3 == 3) {
    iVar8 = FUN_800e8c6c(10,1);
    uVar2 = 0x210006;
  }
  else {
    iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
    if (*(short *)(((uint)*(byte *)(iVar6 + 0x39) |
                   (uint)*(byte *)(iVar6 + 0x38) << 8 |
                   (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18) +
                  10) != 3) goto LAB_801c6d9c;
    iVar8 = FUN_800e8c6c(10,1);
    uVar2 = 0x210007;
  }
  *(undefined4 *)(iVar8 + 0x38) = uVar2;
LAB_801c6d9c:
  iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
  uVar5 = (uint)*(byte *)(iVar6 + 0x39) |
          (uint)*(byte *)(iVar6 + 0x38) << 8 |
          (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18;
  *(char *)(uVar5 + 10) = (char)((param_3 & 0xffff) >> 8);
  *(char *)(uVar5 + 0xb) = (char)(param_3 & 0xffff);
  if (iVar7 != 0) {
    FUN_800ecd04(iVar7,1);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar7,1,0x10);
    uVar5 = 0;
    puVar4 = puVar3;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    if (param_2 != 0 && param_2 < 0x61) {
      puVar3[(param_2 - 1 >> 5) + 1] = puVar3[(param_2 - 1 >> 5) + 1] | 1 << (param_2 - 1 & 0x1f);
    }
    *(short *)((int)puVar3 + 2) = (short)param_2;
    *(undefined2 *)puVar3 = 1;
  }
  if (iVar8 != 0) {
    FUN_800ecd04(iVar8,1);
    puVar3 = (undefined4 *)FUN_800ecd24(iVar8,1,0x10);
    uVar5 = 0;
    puVar4 = puVar3;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    if (param_2 != 0 && param_2 < 0x61) {
      puVar3[(param_2 - 1 >> 5) + 1] = puVar3[(param_2 - 1 >> 5) + 1] | 1 << (param_2 - 1 & 0x1f);
    }
    *(short *)((int)puVar3 + 2) = (short)param_2;
    *(undefined2 *)puVar3 = 1;
  }
  if (bVar1) {
    if (iVar7 != 0) {
      FUN_800f067c(_DAT_80998a94,iVar7,0xffffffff);
    }
    if (iVar8 == 0) {
      return;
    }
    uVar2 = _DAT_80998a98;
    iVar7 = iVar8;
  }
  else {
    if (iVar8 != 0) {
      FUN_800f067c(_DAT_80998a98,iVar8,0xffffffff);
    }
    if (iVar7 == 0) {
      return;
    }
    uVar2 = _DAT_80998a94;
  }
  FUN_800f067c(uVar2,iVar7,0xffffffff);
  return;
}


/* 0x801c6f98 */

undefined8 FUN_801c6f98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar4 = param_2 * 4;
  iVar2 = *piVar5 + iVar4;
  uVar3 = (uint)*(byte *)(iVar2 + 0x39) |
          (uint)*(byte *)(iVar2 + 0x38) << 8 |
          (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
  if ((((uint)*(byte *)(uVar3 + 0x28) |
       (uint)*(byte *)(uVar3 + 0x27) << 8 |
       (uint)*(byte *)(uVar3 + 0x26) << 0x10 | (uint)*(byte *)(uVar3 + 0x25) << 0x18) == 2) &&
     (iVar2 = *piVar5 + iVar4,
     *(short *)(((uint)*(byte *)(iVar2 + 0x39) |
                (uint)*(byte *)(iVar2 + 0x38) << 8 |
                (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18) + 10)
     == 4)) {
    FUN_801c6be8(param_1,param_2,3);
    iVar4 = *piVar5 + iVar4;
    uVar3 = (uint)*(byte *)(iVar4 + 0x39) |
            (uint)*(byte *)(iVar4 + 0x38) << 8 |
            (uint)*(byte *)(iVar4 + 0x37) << 0x10 | (uint)*(byte *)(iVar4 + 0x36) << 0x18;
    iVar4 = ((uint)*(byte *)(uVar3 + 0x23) |
            (uint)*(byte *)(uVar3 + 0x22) << 8 |
            (uint)*(byte *)(uVar3 + 0x21) << 0x10 | (uint)*(byte *)(uVar3 + 0x20) << 0x18) + 1;
    *(char *)(uVar3 + 0x20) = (char)((uint)iVar4 >> 0x18);
    *(char *)(uVar3 + 0x21) = (char)((uint)iVar4 >> 0x10);
    *(char *)(uVar3 + 0x22) = (char)((uint)iVar4 >> 8);
    *(char *)(uVar3 + 0x23) = (char)iVar4;
    uVar1 = (uint)*(byte *)(uVar3 + 0x22);
    uVar3 = (uint)*(byte *)(uVar3 + 0x23);
  }
  else {
    piVar5 = (int *)(&DAT_8091d6b0 + param_1 * 4);
    iVar2 = param_2 * 4;
    iVar4 = *piVar5 + iVar2;
    uVar1 = (uint)*(ushort *)
                   (((uint)*(byte *)(iVar4 + 0x39) |
                    (uint)*(byte *)(iVar4 + 0x38) << 8 |
                    (uint)*(byte *)(iVar4 + 0x37) << 0x10 | (uint)*(byte *)(iVar4 + 0x36) << 0x18) +
                   10);
    uVar3 = 4;
    if (uVar1 == 4) {
      FUN_801c6be8(param_1,param_2,1);
      iVar4 = *piVar5;
      *(undefined1 *)(iVar4 + iVar2 + 0x34c) = 0;
      *(undefined1 *)(iVar4 + iVar2 + 0x34d) = 0;
      uVar3 = *piVar5 + iVar2;
      *(undefined1 *)(uVar3 + 0x34a) = 0;
      uVar1 = 1;
      *(undefined1 *)(uVar3 + 0x34b) = 1;
    }
  }
  return CONCAT44(uVar1,uVar3);
}


/* 0x801c71e8 */

void FUN_801c71e8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
  uVar1 = (uint)*(ushort *)
                 (((uint)*(byte *)(iVar2 + 0x39) |
                  (uint)*(byte *)(iVar2 + 0x38) << 8 |
                  (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18) +
                 10);
  if (uVar1 != 0 && uVar1 != 4) {
    if (uVar1 - 2 < 2) {
      FUN_801c7304(param_1);
      *(int *)(param_2 * 0x2c + -0x7f66754c) = *(int *)(param_2 * 0x2c + -0x7f66754c) + 1;
    }
    FUN_801c6be8(param_1,param_2,4);
    iVar2 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
    *(undefined1 *)(iVar2 + 0x34a) = 0;
    *(undefined1 *)(iVar2 + 0x34b) = 0;
  }
  return;
}


/* 0x801c7304 */

void FUN_801c7304(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;

  piVar6 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar5 = *piVar6;
  if ((*(short *)(*piVar6 + 2) == *(short *)(*piVar6 + 0x16)) &&
     (iVar2 = FUN_805e4e60(*piVar6 + 4,*piVar6 + 0x18,6), iVar2 == 0)) {
    *(undefined1 *)(iVar5 + 0x26) = 0;
    *(undefined1 *)(iVar5 + 0x27) = 0;
    *(undefined1 *)(iVar5 + 0x28) = 0;
    *(undefined1 *)(iVar5 + 0x29) = 1;
    iVar2 = *piVar6;
    *(undefined1 *)(iVar2 + 0x1c4) = 0;
    *(undefined1 *)(iVar2 + 0x1c5) = 0;
    iVar2 = *piVar6;
    *(undefined1 *)(iVar2 + 0x1c2) = 0;
    *(undefined1 *)(iVar2 + 0x1c3) = 1;
  }
  else if (*(short *)(iVar5 + 0x24) == 0) {
    FUN_801ca4bc(param_1);
    iVar2 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
    *(undefined1 *)(iVar2 + 0x1c0) = 0;
    *(undefined1 *)(iVar2 + 0x1c1) = 0;
    iVar2 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
    *(undefined1 *)(iVar2 + 0x1be) = 0;
    *(undefined1 *)(iVar2 + 0x1bf) = 1;
  }
  *(undefined1 *)(iVar5 + 0x24) = 0;
  *(undefined1 *)(iVar5 + 0x25) = 1;
  uVar1 = *(undefined1 *)(iVar5 + 0x2e);
  uVar4 = (uint)*(byte *)(iVar5 + 0x2e) << 0x18;
  iVar2 = ((uint)*(byte *)(iVar5 + 0x31) |
          (uint)*(byte *)(iVar5 + 0x30) << 8 | (uint)*(byte *)(iVar5 + 0x2f) << 0x10 | uVar4) + 1;
  *(char *)(iVar5 + 0x2e) = (char)((uint)iVar2 >> 0x18);
  *(char *)(iVar5 + 0x2f) = (char)((uint)iVar2 >> 0x10);
  *(char *)(iVar5 + 0x30) = (char)((uint)iVar2 >> 8);
  *(char *)(iVar5 + 0x31) = (char)iVar2;
  uVar3 = FUN_800eee08(3,uVar4,uVar1);
  *(char *)(iVar5 + 0x32) = (char)((uint)uVar3 >> 0x18);
  *(char *)(iVar5 + 0x33) = (char)((uint)uVar3 >> 0x10);
  *(char *)(iVar5 + 0x34) = (char)((uint)uVar3 >> 8);
  *(char *)(iVar5 + 0x35) = (char)uVar3;
  return;
}


/* 0x801c7510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c7510(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_98 [136];

  uVar2 = (uint)*(ushort *)(param_1 + 0x2e);
  if ((*(ushort *)(param_1 + 0x2e) & 0xff) != 0) {
    uVar2 = (uVar2 & 0xff00) + 0x100;
    *(char *)(param_1 + 0x2e) = (char)(uVar2 >> 8);
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  if ((uVar2 & 0xffff) == 0) {
    if (DAT_80797440 == '\x01') {
      FUN_805f2cf0(auStack_98,*(undefined4 *)(_DAT_80968bfc + 4),s_MAX_AGE_0_80797444,param_3);
      FUN_800d0184(0x3b,auStack_98,param_2 & 0xffff);
    }
    DAT_80797440 = DAT_80797440 + '\x01';
  }
  else {
    puVar3 = *(undefined1 **)(&DAT_8091d6b0 + param_2 * 4);
    *puVar3 = 0;
    puVar3[1] = (char)((uVar2 & 0xffff) >> 8);
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x30);
  if ((*(ushort *)(param_1 + 0x30) & 0xff) != 0) {
    uVar2 = (uVar2 & 0xff00) + 0x100;
    *(char *)(param_1 + 0x30) = (char)(uVar2 >> 8);
    *(undefined1 *)(param_1 + 0x31) = 0;
  }
  if ((uVar2 & 0xffff) == 0) {
    if (DAT_80797442 == '\x01') {
      FUN_805f2cf0(auStack_98,*(undefined4 *)(_DAT_80968bfc + 4),s_HELLO_TIME_0_80797450,param_3);
      FUN_800d0184(0x3b,auStack_98,param_2 & 0xffff);
    }
    DAT_80797442 = DAT_80797442 + '\x01';
  }
  else {
    iVar4 = *(int *)(&DAT_8091d6b0 + param_2 * 4);
    *(undefined1 *)(iVar4 + 10) = 0;
    *(char *)(iVar4 + 0xb) = (char)((uVar2 & 0xffff) >> 8);
  }
  uVar2 = (uint)*(ushort *)(param_1 + 0x32);
  if ((*(ushort *)(param_1 + 0x32) & 0xff) != 0) {
    uVar2 = (uVar2 & 0xff00) + 0x100;
    *(char *)(param_1 + 0x32) = (char)(uVar2 >> 8);
    *(undefined1 *)(param_1 + 0x33) = 0;
  }
  if ((uVar2 & 0xffff) == 0) {
    if (DAT_80797441 == '\x01') {
      FUN_805f2cf0(auStack_98,*(undefined4 *)(_DAT_80968bfc + 4),s_FWD_DELAY_0_80797460,param_3);
      FUN_800d0184(0x3b,auStack_98,param_2 & 0xffff);
    }
    DAT_80797441 = DAT_80797441 + '\x01';
  }
  else {
    iVar4 = *(int *)(&DAT_8091d6b0 + param_2 * 4);
    *(undefined1 *)(iVar4 + 0x14) = 0;
    *(char *)(iVar4 + 0x15) = (char)((uVar2 & 0xffff) >> 8);
  }
  iVar4 = *(int *)(&DAT_8091d6b0 + param_2 * 4);
  bVar1 = *(byte *)(param_1 + 0x15);
  *(undefined1 *)(iVar4 + 0x26) = 0;
  *(undefined1 *)(iVar4 + 0x27) = 0;
  *(undefined1 *)(iVar4 + 0x28) = 0;
  *(byte *)(iVar4 + 0x29) = bVar1 & 1;
  iVar4 = *(int *)(&DAT_8091d6b0 + param_2 * 4);
  if (*(char *)(iVar4 + 0x29) != '\0' ||
      (*(char *)(iVar4 + 0x28) != '\0' ||
      (*(char *)(iVar4 + 0x27) != '\0' || *(char *)(iVar4 + 0x26) != '\0'))) {
    *(undefined4 *)(&DAT_8091d6a8 + param_2 * 4) = 1;
  }
  return;
}


/* 0x801c784c */

undefined4 FUN_801c784c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
  uVar3 = 1;
  while( true ) {
    iVar1 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + uVar3 * 4;
    uVar2 = (uint)*(byte *)(iVar1 + 0x39) |
            (uint)*(byte *)(iVar1 + 0x38) << 8 |
            (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
    if (((uVar2 != 0) && (*(short *)(uVar2 + 0x16) == *(short *)(iVar4 + 0x16))) &&
       (iVar1 = FUN_805e4e60(uVar2 + 0x18,iVar4 + 0x18,6), iVar1 == 0)) break;
    uVar3 = uVar3 + 1;
    if (0x60 < uVar3) {
      return 0;
    }
  }
  return 1;
}


/* 0x801c7928 */

void FUN_801c7928(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  FUN_801c6970();
  FUN_801c6be8(param_1,param_2,param_3);
  piVar3 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  param_2 = param_2 * 4;
  iVar2 = *piVar3 + param_2;
  *(undefined1 *)
   (((uint)*(byte *)(iVar2 + 0x39) |
    (uint)*(byte *)(iVar2 + 0x38) << 8 |
    (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18) + 0x14) = 0;
  iVar2 = *piVar3 + param_2;
  *(undefined1 *)
   (((uint)*(byte *)(iVar2 + 0x39) |
    (uint)*(byte *)(iVar2 + 0x38) << 8 |
    (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18) + 0x15) = 0;
  iVar2 = *piVar3 + param_2;
  uVar1 = (uint)*(byte *)(iVar2 + 0x39) |
          (uint)*(byte *)(iVar2 + 0x38) << 8 |
          (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
  *(undefined1 *)(uVar1 + 0x29) = 0;
  *(undefined1 *)(uVar1 + 0x2a) = 0;
  *(undefined1 *)(uVar1 + 0x2b) = 0;
  *(undefined1 *)(uVar1 + 0x2c) = 0;
  iVar2 = *piVar3;
  *(undefined1 *)(iVar2 + param_2 + 0x1c6) = 0;
  *(undefined1 *)(iVar2 + param_2 + 0x1c7) = 0;
  iVar2 = *piVar3;
  *(undefined1 *)(iVar2 + param_2 + 0x34a) = 0;
  *(undefined1 *)(iVar2 + param_2 + 0x34b) = 0;
  iVar2 = *piVar3;
  *(undefined1 *)(iVar2 + param_2 + 0x4ce) = 0;
  *(undefined1 *)(iVar2 + param_2 + 0x4cf) = 0;
  return;
}


/* 0x801c7a8c */

void FUN_801c7a8c(undefined4 param_1,undefined4 param_2)

{
  FUN_801c7928(param_1,param_2,4);
  FUN_801c6a78(param_1);
  return;
}


/* 0x801c7ac0 */

void FUN_801c7ac0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  piVar6 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  bVar1 = false;
  if (*(short *)(*piVar6 + 2) == *(short *)(*piVar6 + 0x16)) {
    iVar4 = FUN_805e4e60(*piVar6 + 4,*piVar6 + 0x18,6);
    bVar1 = iVar4 == 0;
  }
  FUN_801c6970(param_1,param_2);
  FUN_801c6be8(param_1,param_2,0);
  iVar5 = param_2 * 4;
  iVar4 = *piVar6 + iVar5;
  *(undefined1 *)
   (((uint)*(byte *)(iVar4 + 0x39) |
    (uint)*(byte *)(iVar4 + 0x38) << 8 |
    (uint)*(byte *)(iVar4 + 0x37) << 0x10 | (uint)*(byte *)(iVar4 + 0x36) << 0x18) + 0x14) = 0;
  iVar4 = *piVar6 + iVar5;
  *(undefined1 *)
   (((uint)*(byte *)(iVar4 + 0x39) |
    (uint)*(byte *)(iVar4 + 0x38) << 8 |
    (uint)*(byte *)(iVar4 + 0x37) << 0x10 | (uint)*(byte *)(iVar4 + 0x36) << 0x18) + 0x15) = 0;
  iVar4 = *piVar6 + iVar5;
  uVar2 = (uint)*(byte *)(iVar4 + 0x39) |
          (uint)*(byte *)(iVar4 + 0x38) << 8 |
          (uint)*(byte *)(iVar4 + 0x37) << 0x10 | (uint)*(byte *)(iVar4 + 0x36) << 0x18;
  *(undefined1 *)(uVar2 + 0x29) = 0;
  *(undefined1 *)(uVar2 + 0x2a) = 0;
  *(undefined1 *)(uVar2 + 0x2b) = 0;
  *(undefined1 *)(uVar2 + 0x2c) = 0;
  iVar4 = *piVar6;
  *(undefined1 *)(iVar4 + iVar5 + 0x1c6) = 0;
  *(undefined1 *)(iVar4 + iVar5 + 0x1c7) = 0;
  iVar4 = *piVar6;
  *(undefined1 *)(iVar4 + iVar5 + 0x34a) = 0;
  *(undefined1 *)(iVar4 + iVar5 + 0x34b) = 0;
  FUN_801c5fb8(param_1);
  FUN_801c6a78(param_1);
  if (((*(short *)(*piVar6 + 2) == *(short *)(*piVar6 + 0x16)) &&
      (iVar4 = FUN_805e4e60(*piVar6 + 4,*piVar6 + 0x18,6), iVar4 == 0)) && (!bVar1)) {
    puVar3 = (undefined1 *)*piVar6;
    *puVar3 = (char)((ushort)*(undefined2 *)(puVar3 + 0x1e) >> 8);
    puVar3[1] = (char)*(undefined2 *)(puVar3 + 0x1e);
    puVar3[10] = (char)((ushort)*(undefined2 *)(puVar3 + 0x20) >> 8);
    puVar3[0xb] = (char)*(undefined2 *)(puVar3 + 0x20);
    puVar3[0x14] = (char)((ushort)*(undefined2 *)(puVar3 + 0x22) >> 8);
    puVar3[0x15] = (char)*(undefined2 *)(puVar3 + 0x22);
    FUN_801c7304(param_1);
    *(int *)(param_2 * 0x2c + -0x7f66754c) = *(int *)(param_2 * 0x2c + -0x7f66754c) + 1;
    iVar4 = *piVar6;
    *(undefined1 *)(iVar4 + 0x1be) = 0;
    *(undefined1 *)(iVar4 + 0x1bf) = 0;
    FUN_801c5ed4(param_1);
    iVar4 = *piVar6;
    *(undefined1 *)(iVar4 + 0x1bc) = 0;
    *(undefined1 *)(iVar4 + 0x1bd) = 0;
    iVar4 = *piVar6;
    *(undefined1 *)(iVar4 + 0x1ba) = 0;
    *(undefined1 *)(iVar4 + 0x1bb) = 1;
  }
  return;
}


/* 0x801c7dcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c7dcc(void)

{
  int iVar1;

  iVar1 = FUN_800f0888(_DAT_80998a94);
  if (iVar1 != 0) {
    FUN_801123c8(0);
  }
  return;
}


/* 0x801c7e04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c7e04(undefined2 *param_1,undefined2 *param_2)

{
  undefined1 auStack_f8 [240];

  FUN_80408034(auStack_f8,0xf0,*(undefined4 *)(_DAT_8096982c + 4),&DAT_8079746c,*param_1,
               *(undefined1 *)(param_1 + 1),*(undefined1 *)((int)param_1 + 3),
               *(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 5),
               *(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 7),*param_2,
               *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 3),
               *(undefined1 *)(param_2 + 2),*(undefined1 *)((int)param_2 + 5),
               *(undefined1 *)(param_2 + 3),*(undefined1 *)((int)param_2 + 7));
  FUN_800cfcf0(0x347,auStack_f8);
  return;
}


/* 0x801c7ed0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801c7ed0(uint *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  uint uVar11;

  uVar1 = 5;
  if ((0 < (int)*param_1) && (uVar1 = 5, (int)*param_1 < 0x61)) {
    uVar11 = *param_1;
    if (_DAT_8091d6b4 != 0) {
      if (param_2 == 2) {
        FUN_80621c94(_DAT_80999b4c,0xffffffff);
        iVar5 = _DAT_8091d6b4 + uVar11 * 4;
        if (*(char *)(iVar5 + 0x39) != '\0' ||
            (*(char *)(iVar5 + 0x38) != '\0' ||
            (*(char *)(iVar5 + 0x37) != '\0' || *(char *)(iVar5 + 0x36) != '\0'))) {
          iVar5 = _DAT_8091d6b4 + uVar11 * 4;
          uVar8 = (uint)*(byte *)(iVar5 + 0x39) |
                  (uint)*(byte *)(iVar5 + 0x38) << 8 |
                  (uint)*(byte *)(iVar5 + 0x37) << 0x10 | (uint)*(byte *)(iVar5 + 0x36) << 0x18;
          if ((*(short *)(uVar8 + 10) != 0) && (*(short *)(uVar8 + 10) != 3)) {
            *(undefined1 *)(uVar11 + 0x80999b50) = 3;
            iVar5 = FUN_800e8c6c(10,1);
            *(undefined4 *)(iVar5 + 0x38) = 0x8200033;
            FUN_800ecd04(iVar5,1);
            puVar2 = (undefined4 *)FUN_800ecd24(iVar5,1,0x10);
            uVar4 = 0;
            puVar3 = puVar2;
            do {
              puVar3 = puVar3 + 1;
              *puVar3 = 0;
              uVar4 = uVar4 + 1;
            } while (uVar4 < 3);
            if (uVar11 != 0 && uVar11 < 0x61) {
              puVar2[(uVar11 - 1 >> 5) + 1] =
                   puVar2[(uVar11 - 1 >> 5) + 1] | 1 << (uVar11 - 1 & 0x1f);
            }
            *(short *)((int)puVar2 + 2) = (short)uVar11;
            *(undefined2 *)puVar2 = 1;
            FUN_800f067c(_DAT_80998a94,iVar5,0xffffffff);
            iVar5 = FUN_800e8c6c(10,1);
            *(undefined4 *)(iVar5 + 0x38) = 0x210006;
            FUN_800ecd04(iVar5,1);
            puVar2 = (undefined4 *)FUN_800ecd24(iVar5,1,0x10);
            uVar4 = 0;
            puVar3 = puVar2;
            do {
              puVar3 = puVar3 + 1;
              *puVar3 = 0;
              uVar4 = uVar4 + 1;
            } while (uVar4 < 3);
            if (uVar11 != 0 && uVar11 < 0x61) {
              puVar2[(uVar11 - 1 >> 5) + 1] =
                   puVar2[(uVar11 - 1 >> 5) + 1] | 1 << (uVar11 - 1 & 0x1f);
            }
            *(short *)((int)puVar2 + 2) = (short)uVar11;
            *(undefined2 *)puVar2 = 1;
            FUN_800f067c(_DAT_80998a98,iVar5,0xffffffff);
          }
          if ((*(short *)(uVar8 + 10) != 0) && (DAT_8091d6c1 == '\x01')) {
            FUN_801c7ac0(1,uVar11);
          }
          FUN_805f84f8(uVar8);
          iVar5 = _DAT_8091d6b4 + uVar11 * 4;
          *(undefined1 *)(iVar5 + 0x36) = 0;
          *(undefined1 *)(iVar5 + 0x37) = 0;
          *(undefined1 *)(iVar5 + 0x38) = 0;
          *(undefined1 *)(iVar5 + 0x39) = 0;
        }
      }
      else {
        if (_DAT_8091d6b4 == 0) {
          return 0;
        }
        FUN_80621c94(_DAT_80999b4c,0xffffffff);
        iVar5 = uVar11 * 4;
        iVar6 = _DAT_8091d6b4 + iVar5;
        if (*(char *)(iVar6 + 0x39) == '\0' &&
            (*(char *)(iVar6 + 0x38) == '\0' &&
            (*(char *)(iVar6 + 0x37) == '\0' && *(char *)(iVar6 + 0x36) == '\0'))) {
          uVar1 = FUN_805f84d4(0x2d);
          iVar6 = _DAT_8091d6b4 + iVar5;
          *(char *)(iVar6 + 0x36) = (char)((uint)uVar1 >> 0x18);
          *(char *)(iVar6 + 0x37) = (char)((uint)uVar1 >> 0x10);
          *(char *)(iVar6 + 0x38) = (char)((uint)uVar1 >> 8);
          *(char *)(iVar6 + 0x39) = (char)uVar1;
          iVar6 = _DAT_8091d6b4 + iVar5;
          puVar9 = (undefined1 *)
                   ((uint)*(byte *)(iVar6 + 0x39) |
                   (uint)*(byte *)(iVar6 + 0x38) << 8 |
                   (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18);
          FUN_805e5050(puVar9,0,0x2d);
          puVar9[0x24] = 1;
          uVar8 = (param_1[3] << 8 | uVar11) & 0xffff;
          *puVar9 = (char)(uVar8 >> 8);
          puVar9[1] = (char)uVar8;
          FUN_801cc760(uVar11 & 0xffff,0,param_1 + 4);
          uVar8 = param_1[5];
          puVar9[0x25] = (char)(uVar8 >> 0x18);
          puVar9[0x26] = (char)(uVar8 >> 0x10);
          puVar9[0x27] = (char)(uVar8 >> 8);
          puVar9[0x28] = (char)uVar8;
          FUN_801c6970(1,uVar11);
          puVar9[10] = 0;
          puVar9[0xb] = 0;
          puVar9[0x14] = 0;
          puVar9[0x15] = 0;
          iVar6 = _DAT_8091d6b4 + iVar5;
          *(undefined1 *)(iVar6 + 0x1c6) = 0;
          *(undefined1 *)(iVar6 + 0x1c7) = 0;
          iVar6 = _DAT_8091d6b4 + iVar5;
          *(undefined1 *)(iVar6 + 0x34a) = 0;
          *(undefined1 *)(iVar6 + 0x34b) = 0;
          iVar5 = _DAT_8091d6b4 + iVar5;
          *(undefined1 *)(iVar5 + 0x4ce) = 0;
          *(undefined1 *)(iVar5 + 0x4cf) = 0;
          if (*(char *)(uVar11 + 0x80999b50) == '\x03') {
            FUN_801c7a8c(1,uVar11);
          }
        }
        else {
          iVar6 = _DAT_8091d6b4 + iVar5;
          puVar10 = (ushort *)
                    ((uint)*(byte *)(iVar6 + 0x39) |
                    (uint)*(byte *)(iVar6 + 0x38) << 8 |
                    (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18);
          if (((param_1[0xe] & 0x8000000) != 0) && ((uint)*puVar10 != (param_1[3] << 8 | uVar11))) {
            iVar5 = _DAT_8091d6b4 + iVar5;
            puVar7 = (ushort *)
                     ((uint)*(byte *)(iVar5 + 0x39) |
                     (uint)*(byte *)(iVar5 + 0x38) << 8 |
                     (uint)*(byte *)(iVar5 + 0x37) << 0x10 | (uint)*(byte *)(iVar5 + 0x36) << 0x18);
            iVar5 = FUN_801c5df0(1,uVar11);
            if (iVar5 != 0) {
              uVar8 = (param_1[3] << 8 | uVar11) & 0xffff;
              *(char *)(puVar7 + 0xf) = (char)(uVar8 >> 8);
              *(char *)((int)puVar7 + 0x1f) = (char)uVar8;
            }
            uVar8 = (param_1[3] << 8 | uVar11) & 0xffff;
            *(char *)puVar7 = (char)(uVar8 >> 8);
            *(char *)((int)puVar7 + 1) = (char)uVar8;
            if (((*(ushort *)(_DAT_8091d6b4 + 0x16) == puVar7[0xb]) &&
                (iVar5 = FUN_805e4e60(_DAT_8091d6b4 + 0x18,puVar7 + 0xc,6), iVar5 == 0)) &&
               (*puVar7 < puVar7[0xf])) {
              FUN_801c6970(1,uVar11);
              FUN_801c6a78(1);
            }
          }
          if (((param_1[0xe] & 0x10000000) != 0) &&
             (((uint)*(byte *)((int)puVar10 + 0xf) |
              (uint)*(byte *)(puVar10 + 7) << 8 |
              (uint)*(byte *)((int)puVar10 + 0xd) << 0x10 | (uint)*(byte *)(puVar10 + 6) << 0x18) !=
              param_1[4])) {
            uVar11 = param_1[4];
            *(char *)(puVar10 + 6) = (char)(uVar11 >> 0x18);
            *(char *)((int)puVar10 + 0xd) = (char)(uVar11 >> 0x10);
            *(char *)(puVar10 + 7) = (char)(uVar11 >> 8);
            *(char *)((int)puVar10 + 0xf) = (char)uVar11;
            FUN_801c5fb8(1);
            FUN_801c6a78(1);
          }
          if ((param_1[0xe] & 0x20000000) != 0) {
            uVar11 = param_1[5];
            *(char *)((int)puVar10 + 0x25) = (char)(uVar11 >> 0x18);
            *(char *)(puVar10 + 0x13) = (char)(uVar11 >> 0x10);
            *(char *)((int)puVar10 + 0x27) = (char)(uVar11 >> 8);
            *(char *)(puVar10 + 0x14) = (char)uVar11;
          }
        }
      }
      FUN_80621a38(_DAT_80999b4c);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801c863c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_801c863c(int *param_1,int param_2)

{
  char *pcVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  undefined1 auStack_c8 [104];
  int local_60 [16];

  if (DAT_8079789b == '\x02') {
    uVar5 = FUN_801dad60();
    return uVar5;
  }
  if (*param_1 != 1) {
    return 5;
  }
  if (param_2 == 2) {
    if (_DAT_8091d6b4 == (undefined2 *)0x0) {
      return 0;
    }
    iVar10 = 1;
    FUN_80621c94(_DAT_80999b4c,0xffffffff);
    DAT_8091d6c1 = 0;
    do {
      local_60[0] = iVar10;
      if (*(char *)((int)_DAT_8091d6b4 + iVar10 * 4 + 0x39) != '\0' ||
          (*(char *)(_DAT_8091d6b4 + iVar10 * 2 + 0x1c) != '\0' ||
          (*(char *)((int)_DAT_8091d6b4 + iVar10 * 4 + 0x37) != '\0' ||
          *(char *)(_DAT_8091d6b4 + iVar10 * 2 + 0x1b) != '\0'))) {
        FUN_801c7ed0(local_60,2);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x61);
    FUN_805f84f8(_DAT_8091d6b4);
    iVar10 = 1;
    _DAT_8091d6b4 = (undefined2 *)0x0;
    DAT_80797470 = '\0';
    do {
      pcVar1 = &DAT_8091d6c0 + iVar10;
      iVar10 = iVar10 + 1;
      if (*pcVar1 != '\0') {
        DAT_80797470 = '\x01';
        break;
      }
    } while (iVar10 < 2);
    if (DAT_80797470 == '\0') {
      FUN_801096b8(4,0,0);
      FUN_80309b88(&DAT_806dff60,0);
      FUN_800ac0a4(9,2);
      puVar6 = (undefined4 *)FUN_800ecd24(_DAT_80999b48,2,4);
      *puVar6 = 1;
      FUN_800d0184(0x39,0,1);
    }
  }
  else {
    FUN_80621c94(_DAT_80999b4c,0xffffffff);
    if (_DAT_8091d6b4 == (undefined2 *)0x0) {
      iVar13 = 0;
      iVar10 = FUN_805e4e60(&DAT_80967216,&DAT_806b1850,6);
      if (iVar10 != 0) {
        DAT_8091d6c1 = 1;
        _DAT_8091d6b4 = (undefined2 *)FUN_805f84d4(0x652);
        FUN_805e5050(_DAT_8091d6b4,0,0x652);
        puVar4 = _DAT_8091d6b4;
        uVar7 = param_1[2];
        *(char *)(_DAT_8091d6b4 + 0xb) = (char)((uVar7 & 0xffff) >> 8);
        *(char *)((int)puVar4 + 0x17) = (char)(uVar7 & 0xffff);
        uVar7 = param_1[4] / 100 & 0xffff;
        *(char *)(puVar4 + 0x10) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0x21) = (char)uVar7;
        uVar7 = param_1[3] / 100 & 0xffff;
        *(char *)(puVar4 + 0xf) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0x1f) = (char)uVar7;
        uVar7 = param_1[5] / 100 & 0xffff;
        *(char *)(puVar4 + 0x11) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0x23) = (char)uVar7;
        FUN_805e4eb0(puVar4 + 0xc,&DAT_80967216,6);
        uVar12 = (puVar4[0x10] + 1) * 2;
        if ((ushort)puVar4[0xf] < uVar12) {
          FUN_805f2cf0(auStack_c8,*(undefined4 *)(_DAT_80968bf8 + 4),s_max_age_80797478);
          FUN_800cfcf0(0x3a,auStack_c8);
        }
        else {
          uVar12 = puVar4[0xf];
        }
        if ((int)(((ushort)puVar4[0x11] - 1) * 2) < (int)(uint)uVar12) {
          FUN_805f2cf0(auStack_c8,*(undefined4 *)(_DAT_80968bf8 + 4),s_fwd_delay_80797480,
                       (uVar12 >> 1) + 1);
          FUN_800cfcf0(0x3a,auStack_c8);
        }
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + 0xb);
        *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar4 + 0xd);
        *(undefined1 *)(puVar4 + 6) = 0;
        *(undefined1 *)((int)puVar4 + 0xd) = 0;
        *(undefined1 *)(puVar4 + 7) = 0;
        *(undefined1 *)((int)puVar4 + 0xf) = 0;
        *(undefined1 *)(puVar4 + 8) = 0;
        *(undefined1 *)((int)puVar4 + 0x11) = 0;
        *(undefined1 *)(puVar4 + 9) = 0;
        *(undefined1 *)((int)puVar4 + 0x13) = 0;
        *(char *)puVar4 = (char)((ushort)puVar4[0xf] >> 8);
        *(char *)((int)puVar4 + 1) = (char)puVar4[0xf];
        *(char *)(puVar4 + 5) = (char)((ushort)puVar4[0x10] >> 8);
        *(char *)((int)puVar4 + 0xb) = (char)puVar4[0x10];
        *(char *)(puVar4 + 10) = (char)((ushort)puVar4[0x11] >> 8);
        *(char *)((int)puVar4 + 0x15) = (char)puVar4[0x11];
        *(undefined1 *)(puVar4 + 0x12) = 0;
        *(undefined1 *)((int)puVar4 + 0x25) = 0;
        *(undefined1 *)(puVar4 + 0x13) = 0;
        *(undefined1 *)((int)puVar4 + 0x27) = 0;
        *(undefined1 *)(puVar4 + 0x14) = 0;
        *(undefined1 *)((int)puVar4 + 0x29) = 0;
        uVar7 = (uint)(ushort)puVar4[0xf] + (uint)(ushort)puVar4[0x11] & 0xffff;
        *(char *)(puVar4 + 0x15) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0x2b) = (char)uVar7;
        *(undefined1 *)(puVar4 + 0x16) = 0;
        *(undefined1 *)((int)puVar4 + 0x2d) = 1;
        *(undefined1 *)(puVar4 + 0x17) = 0;
        *(undefined1 *)((int)puVar4 + 0x2f) = 0;
        *(undefined1 *)(puVar4 + 0x18) = 0;
        *(undefined1 *)((int)puVar4 + 0x31) = 0;
        *(undefined1 *)(puVar4 + 0x19) = 0;
        *(undefined1 *)((int)puVar4 + 0x33) = 0;
        *(undefined1 *)(puVar4 + 0x1a) = 0;
        *(undefined1 *)((int)puVar4 + 0x35) = 0;
        while (piVar8 = (int *)FUN_803bd9dc(0xffffffff,0,0xffffffff,0xa1,iVar13),
              piVar8 != (int *)0x0) {
          FUN_801c7ed0(piVar8,3);
          iVar13 = *piVar8 + 1;
        }
        iVar10 = *(int *)(&DAT_8091d6b0 + *param_1 * 4);
        *(undefined1 *)(iVar10 + 0x1be) = 0;
        *(undefined1 *)(iVar10 + 0x1bf) = 0;
        iVar10 = *(int *)(&DAT_8091d6b0 + *param_1 * 4);
        *(undefined1 *)(iVar10 + 0x1c2) = 0;
        *(undefined1 *)(iVar10 + 0x1c3) = 0;
        iVar10 = *(int *)(&DAT_8091d6b0 + *param_1 * 4);
        *(undefined1 *)(iVar10 + 0x1bc) = 0;
        *(undefined1 *)(iVar10 + 0x1bd) = 0;
        iVar10 = *(int *)(&DAT_8091d6b0 + *param_1 * 4);
        *(undefined1 *)(iVar10 + 0x1ba) = 0;
        *(undefined1 *)(iVar10 + 0x1bb) = 1;
        if (DAT_80797470 == '\0') {
          DAT_80797470 = '\x01';
          FUN_801096b8(4,1,0);
          FUN_803092f0(&DAT_806dff60,0,1,2);
          FUN_800abff0(9,2,FUN_801c9530);
          _DAT_80999b48 = FUN_800f2304();
          puVar6 = (undefined4 *)FUN_800ecd24(_DAT_80999b48,2,4);
          *puVar6 = 0;
          FUN_800f24ec(_DAT_80999b48,1,_DAT_80998a90,0x101);
        }
        FUN_800cfcf0(0x38,0);
      }
    }
    else {
      if (((*(byte *)(param_1 + 6) & 4) != 0) && ((uint)(ushort)_DAT_8091d6b4[0xb] != param_1[2])) {
        bVar3 = false;
        if (_DAT_8091d6b4[1] == _DAT_8091d6b4[0xb]) {
          iVar10 = FUN_805e4e60(_DAT_8091d6b4 + 2,_DAT_8091d6b4 + 0xc,6);
          bVar3 = iVar10 == 0;
        }
        uVar7 = 1;
        do {
          uVar11 = (uint)*(byte *)((int)_DAT_8091d6b4 + uVar7 * 4 + 0x39) |
                   (uint)*(byte *)(_DAT_8091d6b4 + uVar7 * 2 + 0x1c) << 8 |
                   (uint)*(byte *)((int)_DAT_8091d6b4 + uVar7 * 4 + 0x37) << 0x10 |
                   (uint)*(byte *)(_DAT_8091d6b4 + uVar7 * 2 + 0x1b) << 0x18;
          if ((uVar11 != 0) && (iVar10 = FUN_801c5df0(1,uVar7), iVar10 != 0)) {
            uVar9 = param_1[2];
            *(char *)(uVar11 + 0x16) = (char)((uVar9 & 0xffff) >> 8);
            *(char *)(uVar11 + 0x17) = (char)(uVar9 & 0xffff);
          }
          puVar4 = _DAT_8091d6b4;
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x61);
        uVar7 = param_1[2];
        *(char *)(_DAT_8091d6b4 + 0xb) = (char)((uVar7 & 0xffff) >> 8);
        *(char *)((int)puVar4 + 0x17) = (char)(uVar7 & 0xffff);
        FUN_801c5fb8(1);
        FUN_801c6a78(1);
        if (((_DAT_8091d6b4[1] == _DAT_8091d6b4[0xb]) &&
            (iVar10 = FUN_805e4e60(_DAT_8091d6b4 + 2,_DAT_8091d6b4 + 0xc,6), puVar4 = _DAT_8091d6b4,
            iVar10 == 0)) && (!bVar3)) {
          puVar2 = _DAT_8091d6b4 + 0xf;
          *(char *)_DAT_8091d6b4 = (char)((ushort)*puVar2 >> 8);
          *(char *)((int)puVar4 + 1) = (char)*puVar2;
          *(char *)(puVar4 + 5) = (char)((ushort)puVar4[0x10] >> 8);
          *(char *)((int)puVar4 + 0xb) = (char)puVar4[0x10];
          *(char *)(puVar4 + 10) = (char)((ushort)puVar4[0x11] >> 8);
          *(char *)((int)puVar4 + 0x15) = (char)puVar4[0x11];
          FUN_801c7304(1);
          puVar4 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xdf) = 0;
          *(undefined1 *)((int)puVar4 + 0x1bf) = 0;
          FUN_801c5ed4(1);
          puVar4 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xde) = 0;
          *(undefined1 *)((int)puVar4 + 0x1bd) = 0;
          puVar4 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xdd) = 0;
          *(undefined1 *)((int)puVar4 + 0x1bb) = 1;
        }
        _DAT_8091d6ac = 1;
      }
      puVar4 = _DAT_8091d6b4;
      if (((*(byte *)(param_1 + 6) & 0x10) != 0) &&
         ((uint)(ushort)_DAT_8091d6b4[0x10] != param_1[4] / 100)) {
        uVar7 = param_1[4] / 100 & 0xffff;
        *(char *)(_DAT_8091d6b4 + 5) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0xb) = (char)uVar7;
        *(char *)(puVar4 + 0x10) = (char)((ushort)puVar4[5] >> 8);
        *(char *)((int)puVar4 + 0x21) = (char)puVar4[5];
      }
      puVar4 = _DAT_8091d6b4;
      if (((*(byte *)(param_1 + 6) & 8) != 0) &&
         ((uint)(ushort)_DAT_8091d6b4[0xf] != param_1[3] / 100)) {
        uVar7 = param_1[3] / 100 & 0xffff;
        *(char *)_DAT_8091d6b4 = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 1) = (char)uVar7;
        *(char *)(puVar4 + 0xf) = (char)((ushort)*puVar4 >> 8);
        *(char *)((int)puVar4 + 0x1f) = (char)*puVar4;
      }
      puVar4 = _DAT_8091d6b4;
      if (((*(byte *)(param_1 + 6) & 0x20) != 0) &&
         ((uint)(ushort)_DAT_8091d6b4[0x11] != param_1[5] / 100)) {
        uVar7 = param_1[5] / 100 & 0xffff;
        *(char *)(_DAT_8091d6b4 + 10) = (char)(uVar7 >> 8);
        *(char *)((int)puVar4 + 0x15) = (char)uVar7;
        *(char *)(puVar4 + 0x11) = (char)((ushort)puVar4[10] >> 8);
        *(char *)((int)puVar4 + 0x23) = (char)puVar4[10];
      }
    }
  }
  FUN_80621a38(_DAT_80999b4c);
  return 0;
}


/* 0x801c922c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c922c(void)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar7 = 0;
  if (DAT_8079789b == '\x03') {
    FUN_801f85e0();
  }
  else {
    uVar3 = 0;
    if (DAT_8079789b == '\x02') {
      FUN_801cda30();
    }
    else {
      puVar6 = (undefined4 *)&DAT_8091d6b8;
      puVar5 = (undefined4 *)&DAT_8091d6a8;
      puVar4 = (undefined4 *)&DAT_8091d6b0;
      do {
        (&DAT_8091d6c0)[uVar3] = 0;
        *puVar4 = 0;
        *puVar5 = 0;
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
        puVar5 = puVar5 + 1;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 < 2);
      DAT_80797470 = 0;
      FUN_80309b88(&DAT_806dff60,0);
      uVar3 = 0;
      do {
        *(undefined1 *)(uVar3 + 0x80999b50) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x61);
      FUN_800d0920(&DAT_806a1010);
      FUN_805e5050(&DAT_80998a90,0,0x10c0);
      _DAT_80999b4c = FUN_80611ff8(9);
      if (_DAT_80999b4c == 0) {
        FUN_800edcbc(s_stp_init_c_8079748c,0x2fd,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_800f4ddc(_DAT_80999b4c,s_STP_stp_data_semId_80797498,0);
      uVar1 = FUN_800f2fb0(0x44);
      FUN_800efb20(s_StpCtrl_807974ac,FUN_801cbfd0,uVar1);
      _DAT_80998a90 = FUN_800effe8(s_StpCtrl_807974b4);
      _DAT_80998a94 = FUN_800effe8(s_LpmgrCtrl_807974bc);
      _DAT_80998a98 = FUN_800effe8(s_VlsCtrl_807974c8);
      while( true ) {
        piVar2 = (int *)FUN_803bcec0(0xffffffff,0,0xffffffff,0xa1,iVar7);
        if (piVar2 == (int *)0x0) break;
        if (piVar2[1] == 1) {
          FUN_801c863c(piVar2,3);
        }
        iVar7 = *piVar2 + 1;
      }
      DAT_80797474 = 1;
      FUN_801cb4d4();
    }
  }
  return;
}


/* 0x801c9430 */

undefined4 FUN_801c9430(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801d9670();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, DAT_8079789b != '\0')) {
    if (DAT_8079789b == '\x02') {
      uVar2 = FUN_801da23c(param_1);
    }
    else {
      if (DAT_8079789b != '\x03') {
        return 0;
      }
      uVar2 = FUN_80208c94(param_1);
    }
  }
  return uVar2;
}


/* 0x801c94ac */

undefined4 FUN_801c94ac(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_801d9670();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, DAT_8079789b != '\0')) {
    if (DAT_8079789b == '\x02') {
      uVar2 = FUN_801dabf4(param_1);
    }
    else {
      if (DAT_8079789b != '\x03') {
        return 0;
      }
      uVar2 = FUN_8020957c(param_1);
    }
  }
  return uVar2;
}


/* 0x801c9530 */

void FUN_801c9530(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  piVar4 = piVar3;
  while( true ) {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar2 == 0) break;
    *piVar3 = iVar2;
    FUN_801c9634();
  }
  *param_1 = (int)piVar3;
  return;
}


/* 0x801c95b0 */

void FUN_801c95b0(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 + *(int *)(param_1 + 0xbc) & 3U) != 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    iVar1 = *(int *)(param_1 + 0xbc);
    FUN_805e4ee0(param_1 + 0x134,param_1 + *(int *)(param_1 + 0xbc),
                 *(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc));
    *(undefined4 *)(param_1 + 0xbc) = 0x134;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xbc);
    *(int *)(param_1 + 0x34) = (iVar2 - iVar1) + *(int *)(param_1 + 0xbc);
  }
  return;
}


/* 0x801c9634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c9634(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [112];

  uVar2 = *(undefined2 *)(param_1 + 0xce);
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  if (DAT_8091d6c1 == '\0') {
    FUN_80621a38(_DAT_80999b4c);
    FUN_800aba30(param_1,1,uVar2,8);
    return;
  }
  FUN_80621a38(_DAT_80999b4c);
  FUN_801c95b0(param_1);
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  if (*(char *)(iVar4 + 0x13) == '\0' &&
      (*(char *)(iVar4 + 0x12) == '\0' && *(char *)(iVar4 + 0x11) == '\0')) {
    cVar1 = *(char *)(iVar4 + 0x14);
    FUN_800d8490(uVar2,auStack_90);
    iVar3 = FUN_805e4e60(iVar4 + 6,auStack_90,6);
    if (cVar1 == '\0') {
      if ((*(byte *)(iVar4 + 0x15) & 0x7e) == 0) {
        FUN_801c97d8(param_1,1,uVar2);
        return;
      }
    }
    else if (cVar1 == -0x80) {
      FUN_801c9d44(param_1,1,uVar2,iVar3 == 0);
      return;
    }
  }
  else {
    FUN_805f2cf0(auStack_88,*(undefined4 *)(_DAT_80968bfc + 4),
                 s_wrong_Protocol_ID_and_version_807974d0,uVar2);
    FUN_800cfcf0(0x3b,auStack_88);
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x801c97d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c97d8(int param_1,int param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined1 uVar7;
  int iVar6;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar11 = param_3 * 0x2c;
  *(int *)(iVar11 + -0x7f667564) = *(int *)(iVar11 + -0x7f667564) + 1;
  iVar10 = param_1 + *(int *)(param_1 + 0xbc);
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  piVar9 = (int *)(&DAT_8091d6b0 + param_2 * 4);
  iVar12 = param_3 * 4;
  iVar6 = *piVar9 + iVar12;
  bVar3 = false;
  uVar8 = (uint)*(byte *)(iVar6 + 0x39) |
          (uint)*(byte *)(iVar6 + 0x38) << 8 |
          (uint)*(byte *)(iVar6 + 0x37) << 0x10 | (uint)*(byte *)(iVar6 + 0x36) << 0x18;
  if (*(short *)(*piVar9 + 2) == *(short *)(*piVar9 + 0x16)) {
    iVar6 = FUN_805e4e60(*piVar9 + 4,*piVar9 + 0x18,6);
    bVar3 = iVar6 == 0;
  }
  if (*(short *)(uVar8 + 10) != 0) {
    if (param_4 == 0) {
      iVar6 = FUN_801c5a90(param_2,param_3,iVar10);
      if (iVar6 == 0) {
        iVar6 = FUN_801c5df0(param_2,param_3);
        if (iVar6 != 0) {
          FUN_801c9ee0(param_2,param_3);
        }
      }
      else {
        uVar4 = *(undefined2 *)(iVar10 + 0x16);
        *(char *)(uVar8 + 2) = (char)((ushort)uVar4 >> 8);
        *(char *)(uVar8 + 3) = (char)uVar4;
        FUN_805e4eb0(uVar8 + 4,iVar10 + 0x18,6);
        uVar7 = *(undefined1 *)(iVar10 + 0x1f);
        uVar1 = *(undefined1 *)(iVar10 + 0x20);
        uVar2 = *(undefined1 *)(iVar10 + 0x21);
        *(undefined1 *)(uVar8 + 0x10) = *(undefined1 *)(iVar10 + 0x1e);
        *(undefined1 *)(uVar8 + 0x11) = uVar7;
        *(undefined1 *)(uVar8 + 0x12) = uVar1;
        *(undefined1 *)(uVar8 + 0x13) = uVar2;
        uVar4 = *(undefined2 *)(iVar10 + 0x22);
        *(char *)(uVar8 + 0x16) = (char)((ushort)uVar4 >> 8);
        *(char *)(uVar8 + 0x17) = (char)uVar4;
        FUN_805e4eb0(uVar8 + 0x18,iVar10 + 0x24,6);
        uVar4 = *(undefined2 *)(iVar10 + 0x2a);
        *(char *)(uVar8 + 0x1e) = (char)((ushort)uVar4 >> 8);
        *(char *)(uVar8 + 0x1f) = (char)uVar4;
        uVar5 = *(ushort *)(iVar10 + 0x2c);
        uVar7 = (undefined1)(uVar5 >> 8);
        if ((uVar5 & 0xff) != 0) {
          uVar7 = (undefined1)((uVar5 & 0xff00) + 0x100 >> 8);
        }
        iVar6 = *piVar9;
        *(undefined1 *)(iVar6 + iVar12 + 0x1c8) = 0;
        *(undefined1 *)(iVar6 + iVar12 + 0x1c9) = uVar7;
        iVar6 = *piVar9;
        *(undefined1 *)(iVar6 + iVar12 + 0x1c6) = 0;
        *(undefined1 *)(iVar6 + iVar12 + 0x1c7) = 1;
        FUN_801c5fb8(param_2);
        FUN_801c6a78(param_2);
        if (((*(short *)(*piVar9 + 2) != *(short *)(*piVar9 + 0x16)) ||
            (iVar6 = FUN_805e4e60(*piVar9 + 4,*piVar9 + 0x18,6), iVar6 != 0)) && (bVar3)) {
          iVar6 = *piVar9;
          *(undefined1 *)(iVar6 + 0x1ba) = 0;
          *(undefined1 *)(iVar6 + 0x1bb) = 0;
          if (*(short *)(*piVar9 + 0x24) != 0) {
            iVar6 = *piVar9;
            *(undefined1 *)(iVar6 + 0x1c2) = 0;
            *(undefined1 *)(iVar6 + 0x1c3) = 0;
            FUN_801ca4bc(param_2);
          }
        }
        piVar9 = (int *)(&DAT_8091d6b0 + param_2 * 4);
        iVar6 = *piVar9;
        if (param_3 ==
            ((uint)*(byte *)(iVar6 + 0x13) |
            (uint)*(byte *)(iVar6 + 0x12) << 8 |
            (uint)*(byte *)(iVar6 + 0x11) << 0x10 | (uint)*(byte *)(iVar6 + 0x10) << 0x18)) {
          FUN_801c7510(iVar10,param_2,param_3);
          FUN_801c5ed4(param_2);
          if ((*(byte *)(iVar10 + 0x15) & 0x80) != 0) {
            iVar6 = *piVar9;
            *(undefined1 *)(iVar6 + 0x24) = 0;
            *(undefined1 *)(iVar6 + 0x25) = 0;
            iVar6 = *piVar9;
            *(undefined1 *)(iVar6 + 0x1be) = 0;
            *(undefined1 *)(iVar6 + 0x1bf) = 0;
            *(int *)(param_3 * 0x2c + -0x7f66753c) = *(int *)(param_3 * 0x2c + -0x7f66753c) + 1;
          }
        }
      }
    }
    else {
      FUN_801c7928(param_2,param_3,4);
      *(undefined1 *)(uVar8 + 0x29) = 0;
      *(undefined1 *)(uVar8 + 0x2a) = 0;
      *(undefined1 *)(uVar8 + 0x2b) = 0;
      *(undefined1 *)(uVar8 + 0x2c) = 1;
      iVar6 = *piVar9;
      *(undefined1 *)(iVar6 + iVar12 + 0x34c) = 0;
      *(undefined1 *)(iVar6 + iVar12 + 0x34d) = 0;
      iVar6 = *piVar9;
      *(undefined1 *)(iVar6 + iVar12 + 0x34a) = 0;
      *(undefined1 *)(iVar6 + iVar12 + 0x34b) = 1;
      *(int *)(iVar11 + -0x7f667550) = *(int *)(iVar11 + -0x7f667550) + 1;
    }
    if ((*(byte *)(iVar10 + 0x15) & 1) != 0) {
      *(undefined4 *)(&DAT_8091d6a8 + param_2 * 4) = 1;
      *(int *)(param_3 * 0x2c + -0x7f667544) = *(int *)(param_3 * 0x2c + -0x7f667544) + 1;
    }
  }
  FUN_80621a38(_DAT_80999b4c);
  FUN_800e8ac4(param_1);
  return;
}


/* 0x801c9d44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c9d44(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3 * 0x2c;
  *(int *)(iVar2 + -0x7f667560) = *(int *)(iVar2 + -0x7f667560) + 1;
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4;
  if (*(short *)(((uint)*(byte *)(iVar1 + 0x39) |
                 (uint)*(byte *)(iVar1 + 0x38) << 8 |
                 (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18) + 10
                ) != 0) {
    iVar1 = FUN_801c5df0(param_2,param_3);
    if (iVar1 != 0) {
      FUN_801c7304(param_2);
      *(int *)(iVar2 + -0x7f66754c) = *(int *)(iVar2 + -0x7f66754c) + 1;
      iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4;
      *(undefined1 *)
       (((uint)*(byte *)(iVar1 + 0x39) |
        (uint)*(byte *)(iVar1 + 0x38) << 8 |
        (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18) + 0x14) = 1;
      FUN_801c9ee0(param_2,param_3);
    }
    FUN_801c7dcc(param_2);
  }
  FUN_80621a38(_DAT_80999b4c);
  FUN_800e8ac4(param_1);
  return;
}


/* 0x801c9ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801c9ee0(uint param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  int *piVar10;
  undefined2 *puVar11;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  piVar10 = (int *)(&DAT_8091d6b0 + param_1 * 4);
  iVar8 = *piVar10 + param_2 * 4;
  puVar9 = (ushort *)*piVar10;
  puVar11 = (undefined2 *)
            ((uint)*(byte *)(iVar8 + 0x39) |
            (uint)*(byte *)(iVar8 + 0x38) << 8 |
            (uint)*(byte *)(iVar8 + 0x37) << 0x10 | (uint)*(byte *)(iVar8 + 0x36) << 0x18);
  if ((*(short *)(*piVar10 + param_2 * 4 + 0x4ce) == 0) && (iVar8 = FUN_800e8f68(), iVar8 != 0)) {
    FUN_805e4eb0(iVar8 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(param_2 & 0xffff,iVar8 + 0x13a);
    *(undefined1 *)(iVar8 + 0x140) = 0;
    *(undefined1 *)(iVar8 + 0x141) = 0x26;
    *(undefined1 *)(iVar8 + 0x142) = 0x42;
    *(undefined1 *)(iVar8 + 0x143) = 0x42;
    *(undefined1 *)(iVar8 + 0x144) = 3;
    *(undefined1 *)(iVar8 + 0x145) = 0;
    *(undefined1 *)(iVar8 + 0x146) = 0;
    *(undefined1 *)(iVar8 + 0x147) = 0;
    *(undefined1 *)(iVar8 + 0x148) = 0;
    *(undefined1 *)(iVar8 + 0x149) = 0;
    uVar4 = puVar9[1];
    *(char *)(iVar8 + 0x14a) = (char)(uVar4 >> 8);
    *(char *)(iVar8 + 0x14b) = (char)uVar4;
    FUN_805e4eb0(iVar8 + 0x14c,puVar9 + 2,6);
    uVar1 = *(undefined1 *)((int)puVar9 + 0xd);
    uVar2 = *(undefined1 *)(puVar9 + 7);
    uVar3 = *(undefined1 *)((int)puVar9 + 0xf);
    *(undefined1 *)(iVar8 + 0x152) = *(undefined1 *)(puVar9 + 6);
    *(undefined1 *)(iVar8 + 0x153) = uVar1;
    *(undefined1 *)(iVar8 + 0x154) = uVar2;
    *(undefined1 *)(iVar8 + 0x155) = uVar3;
    uVar4 = puVar9[0xb];
    *(char *)(iVar8 + 0x156) = (char)(uVar4 >> 8);
    *(char *)(iVar8 + 0x157) = (char)uVar4;
    FUN_805e4eb0(iVar8 + 0x158,puVar9 + 0xc,6);
    uVar5 = *puVar11;
    *(char *)(iVar8 + 0x15e) = (char)((ushort)uVar5 >> 8);
    *(char *)(iVar8 + 0x15f) = (char)uVar5;
    if ((*(short *)(*piVar10 + 2) == *(short *)(*piVar10 + 0x16)) &&
       (iVar6 = FUN_805e4e60(*piVar10 + 4,*piVar10 + 0x18,6), iVar6 == 0)) {
      *(undefined1 *)(iVar8 + 0x160) = 0;
      *(undefined1 *)(iVar8 + 0x161) = 0;
    }
    else {
      *(char *)(iVar8 + 0x160) =
           *(char *)(*(int *)(&DAT_8091d6b0 + param_1 * 4) +
                     ((uint)*(byte *)((int)puVar9 + 0x13) |
                     (uint)*(byte *)(puVar9 + 9) << 8 |
                     (uint)*(byte *)((int)puVar9 + 0x11) << 0x10 |
                     (uint)*(byte *)(puVar9 + 8) << 0x18) * 4 + 0x1c9) + '\x01';
      *(undefined1 *)(iVar8 + 0x161) = 0;
    }
    *(char *)(iVar8 + 0x162) = (char)*puVar9;
    *(undefined1 *)(iVar8 + 0x163) = 0;
    *(undefined1 *)(iVar8 + 0x164) = *(undefined1 *)((int)puVar9 + 0xb);
    *(undefined1 *)(iVar8 + 0x165) = 0;
    *(undefined1 *)(iVar8 + 0x166) = *(undefined1 *)((int)puVar9 + 0x15);
    *(undefined1 *)(iVar8 + 0x167) = 0;
    if (*(char *)(puVar11 + 10) == '\x01') {
      uVar5 = *(undefined2 *)(iVar8 + 0x148);
      *(char *)(iVar8 + 0x148) = (char)((ushort)uVar5 >> 8);
      *(byte *)(iVar8 + 0x149) = (byte)uVar5 | 0x80;
    }
    if (((uint)*(byte *)((int)puVar9 + 0x29) |
        (uint)*(byte *)(puVar9 + 0x14) << 8 |
        (uint)*(byte *)((int)puVar9 + 0x27) << 0x10 | (uint)*(byte *)(puVar9 + 0x13) << 0x18) == 1)
    {
      uVar5 = *(undefined2 *)(iVar8 + 0x148);
      *(char *)(iVar8 + 0x148) = (char)((ushort)uVar5 >> 8);
      *(byte *)(iVar8 + 0x149) = (byte)uVar5 | 1;
    }
    *(undefined1 *)((int)puVar11 + 0x15) = 0;
    iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
    *(undefined1 *)(iVar6 + 0x4d0) = 0;
    *(undefined1 *)(iVar6 + 0x4d1) = 0;
    iVar6 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + param_2 * 4;
    *(undefined1 *)(iVar6 + 0x4ce) = 0;
    *(undefined1 *)(iVar6 + 0x4cf) = 1;
    *(undefined4 *)(iVar8 + 0xbc) = 0x134;
    *(undefined4 *)(iVar8 + 0x34) = 0x168;
    if ((uint)*(ushort *)(iVar8 + 0x160) < (uint)*puVar9 << 8) {
      uVar7 = FUN_80105db0(param_2 & 0xffff);
      *(undefined1 *)(puVar11 + 10) = 0;
      if (*(char *)(puVar11 + 10) == '\x01') {
        *(int *)(param_2 * 0x2c + -0x7f667540) = *(int *)(param_2 * 0x2c + -0x7f667540) + 1;
      }
      if (((uint)*(byte *)((int)puVar9 + 0x29) |
          (uint)*(byte *)(puVar9 + 0x14) << 8 |
          (uint)*(byte *)((int)puVar9 + 0x27) << 0x10 | (uint)*(byte *)(puVar9 + 0x13) << 0x18) == 1
         ) {
        *(int *)(param_2 * 0x2c + -0x7f667548) = *(int *)(param_2 * 0x2c + -0x7f667548) + 1;
      }
      FUN_80621a38(_DAT_80999b4c);
      FUN_800ab90c(iVar8,param_1 & 0xffff,uVar7,0);
      *(int *)(param_2 * 0x2c + -0x7f66755c) = *(int *)(param_2 * 0x2c + -0x7f66755c) + 1;
    }
    else {
      FUN_80621a38(_DAT_80999b4c);
      FUN_800e8ac4(iVar8);
    }
  }
  else {
    *(undefined1 *)((int)puVar11 + 0x15) = 1;
    FUN_80621a38(_DAT_80999b4c);
  }
  return;
}


/* 0x801ca4bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ca4bc(uint param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  iVar3 = *(int *)(&DAT_8091d6b0 + param_1 * 4);
  uVar1 = *(undefined2 *)(iVar3 + 0x12);
  uVar4 = (uint)*(byte *)(iVar3 + 0x13) |
          (uint)*(byte *)(iVar3 + 0x12) << 8 |
          (uint)*(byte *)(iVar3 + 0x11) << 0x10 | (uint)*(byte *)(iVar3 + 0x10) << 0x18;
  iVar3 = FUN_800e8f68();
  if (iVar3 == 0) {
    iVar3 = *(int *)(&DAT_8091d6b0 + param_1 * 4) + uVar4 * 4;
    *(undefined1 *)
     (((uint)*(byte *)(iVar3 + 0x39) |
      (uint)*(byte *)(iVar3 + 0x38) << 8 |
      (uint)*(byte *)(iVar3 + 0x37) << 0x10 | (uint)*(byte *)(iVar3 + 0x36) << 0x18) + 0x15) = 1;
    FUN_80621a38(_DAT_80999b4c);
  }
  else {
    FUN_80621a38(_DAT_80999b4c);
    FUN_805e4eb0(iVar3 + 0x134,&DAT_806dff60,6);
    FUN_800d8490(uVar1,iVar3 + 0x13a);
    *(undefined1 *)(iVar3 + 0x140) = 0;
    *(undefined1 *)(iVar3 + 0x141) = 7;
    *(undefined1 *)(iVar3 + 0x142) = 0x42;
    *(undefined1 *)(iVar3 + 0x143) = 0x42;
    *(undefined1 *)(iVar3 + 0x144) = 3;
    *(undefined1 *)(iVar3 + 0x145) = 0;
    *(undefined1 *)(iVar3 + 0x146) = 0;
    *(undefined1 *)(iVar3 + 0x147) = 0;
    *(undefined1 *)(iVar3 + 0x148) = 0x80;
    *(undefined1 *)(iVar3 + 0x149) = 0;
    *(undefined4 *)(iVar3 + 0xbc) = 0x134;
    *(undefined4 *)(iVar3 + 0x34) = 0x149;
    uVar2 = FUN_80105db0(uVar1);
    FUN_800ab90c(iVar3,param_1 & 0xffff,uVar2,0);
    iVar3 = uVar4 * 0x2c;
    *(int *)(iVar3 + -0x7f667558) = *(int *)(iVar3 + -0x7f667558) + 1;
  }
  return;
}


/* 0x801ca6b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ca6b0(void)

{
  bool bVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;

  uVar10 = 1;
  piVar7 = (int *)&DAT_8091d6b4;
  do {
    if ((&DAT_8091d6c0)[uVar10] != '\0') {
      iVar11 = *piVar7;
      if (*(short *)(*piVar7 + 0x1ba) != 0) {
        iVar12 = *piVar7;
        uVar8 = *(ushort *)(*piVar7 + 0x1bc) + 1 & 0xffff;
        *(char *)(iVar12 + 0x1bc) = (char)(uVar8 >> 8);
        *(char *)(iVar12 + 0x1bd) = (char)uVar8;
        if (*(ushort *)(iVar11 + 10) <= *(ushort *)(iVar12 + 0x1bc)) {
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1ba) = 0;
          *(undefined1 *)(iVar12 + 0x1bb) = 0;
          FUN_801c5ed4(uVar10);
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1bc) = 0;
          *(undefined1 *)(iVar12 + 0x1bd) = 0;
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1ba) = 0;
          *(undefined1 *)(iVar12 + 0x1bb) = 1;
        }
      }
      if (*(short *)(*piVar7 + 0x1be) != 0) {
        iVar12 = *piVar7;
        uVar8 = *(ushort *)(*piVar7 + 0x1c0) + 1 & 0xffff;
        *(char *)(iVar12 + 0x1c0) = (char)(uVar8 >> 8);
        *(char *)(iVar12 + 0x1c1) = (char)uVar8;
        if (*(ushort *)(iVar11 + 10) <= *(ushort *)(iVar12 + 0x1c0)) {
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1be) = 0;
          *(undefined1 *)(iVar12 + 0x1bf) = 0;
          FUN_801ca4bc(uVar10);
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1c0) = 0;
          *(undefined1 *)(iVar12 + 0x1c1) = 0;
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1be) = 0;
          *(undefined1 *)(iVar12 + 0x1bf) = 1;
        }
      }
      if (*(short *)(*piVar7 + 0x1c2) != 0) {
        iVar12 = *piVar7;
        uVar8 = *(ushort *)(*piVar7 + 0x1c4) + 1 & 0xffff;
        *(char *)(iVar12 + 0x1c4) = (char)(uVar8 >> 8);
        *(char *)(iVar12 + 0x1c5) = (char)uVar8;
        if (*(ushort *)(iVar11 + 0x2a) <= *(ushort *)(iVar12 + 0x1c4)) {
          iVar12 = *piVar7;
          *(undefined1 *)(iVar12 + 0x1c2) = 0;
          *(undefined1 *)(iVar12 + 0x1c3) = 0;
          *(undefined1 *)(iVar11 + 0x24) = 0;
          *(undefined1 *)(iVar11 + 0x25) = 0;
          *(undefined1 *)(iVar11 + 0x26) = 0;
          *(undefined1 *)(iVar11 + 0x27) = 0;
          *(undefined1 *)(iVar11 + 0x28) = 0;
          *(undefined1 *)(iVar11 + 0x29) = 0;
        }
      }
    }
    uVar10 = uVar10 + 1;
    piVar7 = piVar7 + 1;
  } while (uVar10 < 2);
  uVar10 = 1;
  iVar11 = 0x2c;
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  do {
    puVar2 = _DAT_8091d6b4;
    if ((DAT_8091d6c1 != '\0') && (_DAT_8091d6b4[uVar10 * 2 + 0xe3] != 0)) {
      uVar8 = _DAT_8091d6b4[uVar10 * 2 + 0xe4] + 1 & 0xffff;
      *(char *)(_DAT_8091d6b4 + uVar10 * 2 + 0xe4) = (char)(uVar8 >> 8);
      *(char *)((int)puVar2 + uVar10 * 4 + 0x1c9) = (char)uVar8;
      puVar3 = _DAT_8091d6b4;
      if (*puVar2 <= puVar2[uVar10 * 2 + 0xe4]) {
        *(undefined1 *)(_DAT_8091d6b4 + uVar10 * 2 + 0xe3) = 0;
        *(undefined1 *)((int)puVar3 + uVar10 * 4 + 0x1c7) = 0;
        bVar1 = false;
        if (_DAT_8091d6b4[1] == _DAT_8091d6b4[0xb]) {
          iVar12 = FUN_805e4e60(_DAT_8091d6b4 + 2,_DAT_8091d6b4 + 0xc,6);
          bVar1 = iVar12 == 0;
        }
        FUN_801c6970(1,uVar10);
        FUN_801c5fb8(1);
        FUN_801c6a78(1);
        if (((_DAT_8091d6b4[1] == _DAT_8091d6b4[0xb]) &&
            (iVar12 = FUN_805e4e60(_DAT_8091d6b4 + 2,_DAT_8091d6b4 + 0xc,6), iVar12 == 0)) &&
           (!bVar1)) {
          *(char *)puVar2 = (char)(puVar2[0xf] >> 8);
          *(char *)((int)puVar2 + 1) = (char)puVar2[0xf];
          *(char *)(puVar2 + 5) = (char)(puVar2[0x10] >> 8);
          *(char *)((int)puVar2 + 0xb) = (char)puVar2[0x10];
          *(char *)(puVar2 + 10) = (char)(puVar2[0x11] >> 8);
          *(char *)((int)puVar2 + 0x15) = (char)puVar2[0x11];
          FUN_801c7304(1);
          puVar2 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xdf) = 0;
          *(undefined1 *)((int)puVar2 + 0x1bf) = 0;
          FUN_801c5ed4(1);
          puVar2 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xde) = 0;
          *(undefined1 *)((int)puVar2 + 0x1bd) = 0;
          puVar2 = _DAT_8091d6b4;
          *(undefined1 *)(_DAT_8091d6b4 + 0xdd) = 0;
          *(undefined1 *)((int)puVar2 + 0x1bb) = 1;
        }
        _DAT_8091d6ac = 1;
        *(int *)(iVar11 + -0x7f667554) = *(int *)(iVar11 + -0x7f667554) + 1;
      }
    }
    uVar10 = uVar10 + 1;
    iVar11 = iVar11 + 0x2c;
  } while (uVar10 < 0x61);
  uVar10 = 1;
  iVar11 = 4;
  iVar12 = 0x2c;
  do {
    puVar2 = _DAT_8091d6b4;
    if (DAT_8091d6c1 != '\0') {
      uVar8 = (uint)*(byte *)((int)_DAT_8091d6b4 + iVar11 + 0x39) |
              (uint)*(byte *)((int)_DAT_8091d6b4 + iVar11 + 0x38) << 8 |
              (uint)*(byte *)((int)_DAT_8091d6b4 + iVar11 + 0x37) << 0x10 |
              (uint)*(byte *)((int)_DAT_8091d6b4 + iVar11 + 0x36) << 0x18;
      if (uVar8 != 0) {
        uVar5 = *(ushort *)((int)_DAT_8091d6b4 + iVar11 + 0x34c) + 1 & 0xffff;
        *(char *)((int)_DAT_8091d6b4 + iVar11 + 0x34c) = (char)(uVar5 >> 8);
        *(char *)((int)puVar2 + iVar11 + 0x34d) = (char)uVar5;
        puVar3 = _DAT_8091d6b4;
        if ((*(short *)((int)_DAT_8091d6b4 + iVar11 + 0x34a) != 0) &&
           (((((uint)*(byte *)(uVar8 + 0x28) |
              (uint)*(byte *)(uVar8 + 0x27) << 8 |
              (uint)*(byte *)(uVar8 + 0x26) << 0x10 | (uint)*(byte *)(uVar8 + 0x25) << 0x18) == 3 &&
             (1 < *(ushort *)((int)_DAT_8091d6b4 + iVar11 + 0x34c))) ||
            (puVar2[10] <= *(ushort *)((int)_DAT_8091d6b4 + iVar11 + 0x34c))))) {
          *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x34a) = 0;
          *(undefined1 *)((int)puVar3 + iVar11 + 0x34b) = 0;
          if (*(int *)(uVar8 + 0x29) == 0) {
            if (*(short *)(uVar8 + 10) == 1) {
              FUN_801c6be8(1,uVar10,2);
              puVar3 = _DAT_8091d6b4;
              *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x34c) = 0;
              *(undefined1 *)((int)puVar3 + iVar11 + 0x34d) = 0;
              puVar3 = _DAT_8091d6b4;
              *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x34a) = 0;
              *(undefined1 *)((int)puVar3 + iVar11 + 0x34b) = 1;
              _DAT_8091d6ac = 1;
            }
            else if (*(short *)(uVar8 + 10) == 2) {
              FUN_801c6be8(1,uVar10,3);
              iVar6 = ((uint)*(byte *)(uVar8 + 0x23) |
                      (uint)*(byte *)(uVar8 + 0x22) << 8 |
                      (uint)*(byte *)(uVar8 + 0x21) << 0x10 | (uint)*(byte *)(uVar8 + 0x20) << 0x18)
                      + 1;
              *(char *)(uVar8 + 0x20) = (char)((uint)iVar6 >> 0x18);
              *(char *)(uVar8 + 0x21) = (char)((uint)iVar6 >> 0x10);
              *(char *)(uVar8 + 0x22) = (char)((uint)iVar6 >> 8);
              *(char *)(uVar8 + 0x23) = (char)iVar6;
              iVar6 = FUN_801c784c(1);
              if (iVar6 != 0) {
                FUN_801c7304(1);
                *(int *)(iVar12 + -0x7f66754c) = *(int *)(iVar12 + -0x7f66754c) + 1;
              }
            }
          }
          else {
            *(undefined1 *)(uVar8 + 0x29) = 0;
            *(undefined1 *)(uVar8 + 0x2a) = 0;
            *(undefined1 *)(uVar8 + 0x2b) = 0;
            *(undefined1 *)(uVar8 + 0x2c) = 0;
            FUN_801c6be8(1,uVar10,1);
            puVar3 = _DAT_8091d6b4;
            *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x34c) = 0;
            *(undefined1 *)((int)puVar3 + iVar11 + 0x34d) = 0;
            puVar3 = _DAT_8091d6b4;
            *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x34a) = 0;
            *(undefined1 *)((int)puVar3 + iVar11 + 0x34b) = 1;
          }
        }
        puVar3 = _DAT_8091d6b4;
        if ((uVar8 != 0) && (*(short *)((int)_DAT_8091d6b4 + iVar11 + 0x4ce) != 0)) {
          uVar5 = *(ushort *)((int)_DAT_8091d6b4 + iVar11 + 0x4d0) + 1 & 0xffff;
          *(char *)((int)_DAT_8091d6b4 + iVar11 + 0x4d0) = (char)(uVar5 >> 8);
          *(char *)((int)puVar3 + iVar11 + 0x4d1) = (char)uVar5;
          puVar4 = _DAT_8091d6b4;
          if (puVar2[0x16] <= *(ushort *)((int)puVar3 + iVar11 + 0x4d0)) {
            *(undefined1 *)((int)_DAT_8091d6b4 + iVar11 + 0x4ce) = 0;
            *(undefined1 *)((int)puVar4 + iVar11 + 0x4cf) = 0;
            if (*(char *)(uVar8 + 0x15) != '\0') {
              FUN_801c9ee0(1,uVar10);
            }
          }
        }
      }
    }
    iVar11 = iVar11 + 4;
    uVar10 = uVar10 + 1;
    iVar12 = iVar12 + 0x2c;
  } while (uVar10 < 0x61);
  uVar10 = 1;
  piVar7 = (int *)&DAT_8091d6bc;
  piVar9 = (int *)&DAT_8091d6ac;
  do {
    if (*piVar7 < 1) {
      if (*piVar9 == 1) {
        *piVar9 = 0;
        *piVar7 = 5;
        FUN_801c7dcc(uVar10);
      }
    }
    else {
      *piVar7 = *piVar7 + -1;
    }
    piVar7 = piVar7 + 1;
    uVar10 = uVar10 + 1;
    piVar9 = piVar9 + 1;
  } while (uVar10 < 2);
  FUN_80621a38(_DAT_80999b4c);
  return;
}


/* 0x801cb110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cb110(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  FUN_805f2918(s_Pgrp_Vlan_State_DsgnRoot_DsgnBri_807974f0);
  uVar5 = 1;
  if ((param_1 == 0 || 0x60 < param_1) || (param_1 == 0)) {
    piVar6 = (int *)&DAT_8091d6b4;
    do {
      if ((&DAT_8091d6c0)[uVar5] != '\0') {
        iVar1 = *piVar6;
        iVar4 = 1;
        iVar3 = 0x2c;
        FUN_805f2918(s_STP_Port_State_Information_for_B_80797620,*(undefined2 *)(iVar1 + 0x16),
                     *(undefined1 *)(iVar1 + 0x18),*(undefined1 *)(iVar1 + 0x19),
                     *(undefined1 *)(iVar1 + 0x1a),*(undefined1 *)(iVar1 + 0x1b),
                     *(undefined1 *)(iVar1 + 0x1c),*(undefined1 *)(iVar1 + 0x1d));
        do {
          iVar1 = *piVar6 + iVar4 * 4;
          uVar2 = (uint)*(byte *)(iVar1 + 0x39) |
                  (uint)*(byte *)(iVar1 + 0x38) << 8 |
                  (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
          if ((*(char *)(uVar2 + 0x24) != '\0') && (uVar5 == 1)) {
            FUN_805f2918(s__2d__2ld__1d__02x_02x_02x_02x_02_8079766c,iVar4,1,
                         *(undefined2 *)(uVar2 + 10),*(undefined1 *)(uVar2 + 4),
                         *(undefined1 *)(uVar2 + 5),*(undefined1 *)(uVar2 + 6),
                         *(undefined1 *)(uVar2 + 7),*(undefined1 *)(uVar2 + 8),
                         *(undefined1 *)(uVar2 + 9),*(undefined1 *)(uVar2 + 0x18),
                         *(undefined1 *)(uVar2 + 0x19),*(undefined1 *)(uVar2 + 0x1a),
                         *(undefined1 *)(uVar2 + 0x1b),*(undefined1 *)(uVar2 + 0x1c),
                         *(undefined1 *)(uVar2 + 0x1d),*(undefined2 *)(uVar2 + 0x1e),
                         *(undefined4 *)(iVar3 + -0x7f66755c),*(undefined4 *)(iVar3 + -0x7f667564),
                         *(undefined4 *)(iVar3 + -0x7f667558),*(undefined4 *)(iVar3 + -0x7f667560));
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x2c;
        } while (iVar4 < 0x61);
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar5 < 2);
  }
  else if (DAT_8091d6c1 == '\0') {
    FUN_805f2918(s_Spanning_tree_not_enabled_in_thi_80797540,1);
  }
  else {
    iVar1 = _DAT_8091d6b4 + param_1 * 4;
    uVar5 = (uint)*(byte *)(iVar1 + 0x39) |
            (uint)*(byte *)(iVar1 + 0x38) << 8 |
            (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
    FUN_805f2918(s_STP_Port_State_Information_for_B_8079756c,*(undefined2 *)(_DAT_8091d6b4 + 0x16),
                 *(undefined1 *)(_DAT_8091d6b4 + 0x18),*(undefined1 *)(_DAT_8091d6b4 + 0x19),
                 *(undefined1 *)(_DAT_8091d6b4 + 0x1a),*(undefined1 *)(_DAT_8091d6b4 + 0x1b),
                 *(undefined1 *)(_DAT_8091d6b4 + 0x1c),*(undefined1 *)(_DAT_8091d6b4 + 0x1d));
    iVar1 = param_1 * 0x2c;
    FUN_805f2918(s__2ld__2ld__1d__02x_02x_02x_02x_0_807975b8,param_1,1,*(undefined2 *)(uVar5 + 10),
                 *(undefined1 *)(uVar5 + 4),*(undefined1 *)(uVar5 + 5),*(undefined1 *)(uVar5 + 6),
                 *(undefined1 *)(uVar5 + 7),*(undefined1 *)(uVar5 + 8),*(undefined1 *)(uVar5 + 9),
                 *(undefined1 *)(uVar5 + 0x18),*(undefined1 *)(uVar5 + 0x19),
                 *(undefined1 *)(uVar5 + 0x1a),*(undefined1 *)(uVar5 + 0x1b),
                 *(undefined1 *)(uVar5 + 0x1c),*(undefined1 *)(uVar5 + 0x1d),
                 *(undefined2 *)(uVar5 + 0x1e),*(undefined4 *)(iVar1 + -0x7f66755c),
                 *(undefined4 *)(iVar1 + -0x7f667564),*(undefined4 *)(iVar1 + -0x7f667558),
                 *(undefined4 *)(iVar1 + -0x7f667560));
  }
  return;
}


/* 0x801cb4d4 */

void FUN_801cb4d4(void)

{
  FUN_800f4d4c(s_stpPortInfoShow_806a0fb0,s_Show_STP_Port_State_Info_806a0fc0);
  FUN_80162440(s_stpPortInfoShow_806a0fb0,s_Show_STP_Port_State_Info_806a0fc0,
               s_STPPortinfoshow_806a0fdc,FUN_801cb110);
  return;
}


/* 0x801cb544 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cb544(uint param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  uint uVar2;

  FUN_805e5050(param_2,0,6);
  *param_3 = 0;
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  uVar2 = (uint)*(byte *)(iVar1 + 0x39) |
          (uint)*(byte *)(iVar1 + 0x38) << 8 |
          (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
  if (uVar2 != 0) {
    FUN_805e4eb0(param_2,uVar2 + 4,6);
    *param_3 = *(undefined2 *)(uVar2 + 2);
  }
  FUN_80621a38(_DAT_80999b4c);
  return;
}


/* 0x801cb620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cb620(uint param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  uint uVar2;

  FUN_805e5050(param_2,0,6);
  *param_3 = 0;
  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  uVar2 = (uint)*(byte *)(iVar1 + 0x39) |
          (uint)*(byte *)(iVar1 + 0x38) << 8 |
          (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18;
  if (uVar2 != 0) {
    FUN_805e4eb0(param_2,uVar2 + 0x18,6);
    *param_3 = *(undefined2 *)(uVar2 + 0x16);
  }
  FUN_80621a38(_DAT_80999b4c);
  return;
}


/* 0x801cb6fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_801cb6fc(uint param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  iVar2 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  uVar3 = 0;
  uVar1 = (uint)*(byte *)(iVar2 + 0x39) |
          (uint)*(byte *)(iVar2 + 0x38) << 8 |
          (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
  if (uVar1 != 0) {
    uVar3 = *(undefined2 *)(uVar1 + 0x1e);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar3;
}


/* 0x801cb7a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cb7a4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667554);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cb860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cb860(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667550);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cb91c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cb91c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f66754c);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cb9d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cb9d8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f66755c);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cba94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cba94(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667564);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbb50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbb50(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667558);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbc0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbc0c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667560);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbcc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbcc8(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667540);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbd84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbd84(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f66753c);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbe40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbe40(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667548);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbefc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbefc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80999b4c,0xffffffff);
  uVar2 = 0;
  iVar1 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
  if (*(char *)(iVar1 + 0x39) != '\0' ||
      (*(char *)(iVar1 + 0x38) != '\0' ||
      (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) {
    uVar2 = *(undefined4 *)((param_1 & 0xffff) * 0x2c + -0x7f667544);
  }
  FUN_80621a38(_DAT_80999b4c);
  return uVar2;
}


/* 0x801cbfd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801cbfd0(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  short *psVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;

  psVar13 = (short *)0x0;
  psVar11 = (short *)0x0;
  uVar16 = 0;
  iVar15 = 0;
  iVar14 = 0;
  bVar1 = false;
  uVar7 = *(uint *)(param_1 + 0x38);
  if (uVar7 == 0x2200060) {
    puVar4 = (ushort *)FUN_800ece90(param_1,1);
    iVar2 = FUN_800ece90(param_1,2);
    FUN_80621c94(_DAT_80999b4c,0xffffffff);
    uVar7 = (uint)puVar4[1];
    if (uVar7 < 0x61) {
      uVar12 = uVar7 - 1;
      do {
        if (*puVar4 <= uVar16) break;
        if ((puVar4 + 2 == (ushort *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(puVar4 + 2 + (uVar12 >> 5) * 2) & 1 << (uVar12 & 0x1f);
        }
        if (uVar9 != 0) {
          *(undefined1 *)(uVar7 + 0x80999b50) = 3;
          if (DAT_8091d6c1 == '\0') {
            if (!bVar1) {
              bVar1 = true;
              iVar15 = FUN_800e8c6c(10,1);
              *(undefined4 *)(iVar15 + 0x38) = 0x8200033;
              FUN_800ecd04(iVar15,1);
              psVar13 = (short *)FUN_800ecd24(iVar15,1,0x10);
              uVar9 = 0;
              psVar13[1] = (short)uVar7;
              *psVar13 = 0;
              psVar11 = psVar13;
              do {
                psVar11 = psVar11 + 2;
                psVar11[0] = 0;
                psVar11[1] = 0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < 3);
              iVar14 = FUN_800e8c6c(10,1);
              *(undefined4 *)(iVar14 + 0x38) = 0x210006;
              FUN_800ecd04(iVar14,1);
              psVar11 = (short *)FUN_800ecd24(iVar14,1,0x10);
              uVar9 = 0;
              psVar11[1] = (short)uVar7;
              *psVar11 = 0;
              psVar8 = psVar11;
              do {
                psVar8 = psVar8 + 2;
                psVar8[0] = 0;
                psVar8[1] = 0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < 3);
            }
            if (uVar7 != 0 && uVar7 < 0x61) {
              *(uint *)(psVar13 + (uVar12 >> 5) * 2 + 2) =
                   *(uint *)(psVar13 + (uVar12 >> 5) * 2 + 2) | 1 << (uVar12 & 0x1f);
            }
            *psVar13 = *psVar13 + 1;
            if (uVar7 != 0 && uVar7 < 0x61) {
              *(uint *)(psVar11 + (uVar12 >> 5) * 2 + 2) =
                   *(uint *)(psVar11 + (uVar12 >> 5) * 2 + 2) | 1 << (uVar12 & 0x1f);
            }
            *psVar11 = *psVar11 + 1;
          }
          else {
            iVar10 = _DAT_8091d6b4 + uVar7 * 4;
            if (*(char *)(((uint)*(byte *)(iVar10 + 0x39) |
                          (uint)*(byte *)(iVar10 + 0x38) << 8 |
                          (uint)*(byte *)(iVar10 + 0x37) << 0x10 |
                          (uint)*(byte *)(iVar10 + 0x36) << 0x18) + 0x24) != '\0') {
              FUN_801cc760(uVar7 & 0xffff,iVar2 + (uint)uVar16 * 8,0);
              FUN_801c7a8c(1,uVar7);
            }
          }
          uVar16 = uVar16 + 1;
        }
        uVar7 = uVar7 + 1;
        uVar12 = uVar12 + 1;
      } while (uVar7 < 0x61);
    }
    FUN_80621a38(_DAT_80999b4c);
    if (bVar1) {
      FUN_800f067c(_DAT_80998a94,iVar15,0xffffffff);
LAB_801cc5bc:
      FUN_800f067c(_DAT_80998a98,iVar14,0xffffffff);
    }
  }
  else if (uVar7 < 0x2200061) {
    if (uVar7 == 0x101) {
      piVar3 = (int *)FUN_800ece90(param_1,2);
      if (*piVar3 == 0) {
        FUN_80621c94(_DAT_80999b4c,0xffffffff);
        FUN_801ca6b0();
        FUN_80621a38(_DAT_80999b4c);
        FUN_800f24ec(param_1,1,_DAT_80998a90,0x101);
      }
      else {
        FUN_800f266c(param_1);
      }
      goto LAB_801cc6a4;
    }
  }
  else if (uVar7 == 0x2200061) {
    puVar4 = (ushort *)FUN_800ece90(param_1,1);
    FUN_80621c94(_DAT_80999b4c,0xffffffff);
    uVar7 = (uint)puVar4[1];
    if (uVar7 < 0x61) {
      uVar12 = uVar7 - 1;
      do {
        if (*puVar4 <= uVar16) break;
        if ((puVar4 + 2 == (ushort *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
          uVar9 = 0;
        }
        else {
          uVar9 = *(uint *)(puVar4 + 2 + (uVar12 >> 5) * 2) & 1 << (uVar12 & 0x1f);
        }
        if (uVar9 != 0) {
          *(undefined1 *)(uVar7 + 0x80999b50) = 0;
          uVar16 = uVar16 + 1;
          if (DAT_8091d6c1 == '\0') {
            if (!bVar1) {
              bVar1 = true;
              iVar14 = FUN_800e8c6c(10,1);
              *(undefined4 *)(iVar14 + 0x38) = 0x210007;
              FUN_800ecd04(iVar14,1);
              psVar11 = (short *)FUN_800ecd24(iVar14,1,0x10);
              uVar9 = 0;
              psVar11[1] = (short)uVar7;
              *psVar11 = 0;
              psVar13 = psVar11;
              do {
                psVar13 = psVar13 + 2;
                psVar13[0] = 0;
                psVar13[1] = 0;
                uVar9 = uVar9 + 1;
              } while (uVar9 < 3);
            }
            if (uVar7 != 0 && uVar7 < 0x61) {
              *(uint *)(psVar11 + (uVar12 >> 5) * 2 + 2) =
                   *(uint *)(psVar11 + (uVar12 >> 5) * 2 + 2) | 1 << (uVar12 & 0x1f);
            }
            *psVar11 = *psVar11 + 1;
          }
          else {
            iVar15 = _DAT_8091d6b4 + uVar7 * 4;
            if ((*(char *)(iVar15 + 0x39) != '\0' ||
                 (*(char *)(iVar15 + 0x38) != '\0' ||
                 (*(char *)(iVar15 + 0x37) != '\0' || *(char *)(iVar15 + 0x36) != '\0'))) &&
               (iVar15 = _DAT_8091d6b4 + uVar7 * 4,
               *(char *)(((uint)*(byte *)(iVar15 + 0x39) |
                         (uint)*(byte *)(iVar15 + 0x38) << 8 |
                         (uint)*(byte *)(iVar15 + 0x37) << 0x10 |
                         (uint)*(byte *)(iVar15 + 0x36) << 0x18) + 0x24) != '\0')) {
              FUN_801c7ac0(1,uVar7);
            }
          }
        }
        uVar12 = uVar12 + 1;
        uVar7 = uVar7 + 1;
      } while (uVar7 < 0x61);
    }
    FUN_80621a38(_DAT_80999b4c);
    if (bVar1) goto LAB_801cc5bc;
  }
  else if (uVar7 == 0x84090001) {
    puVar4 = (ushort *)FUN_800ece90(param_1,1);
    if (*(char *)(*puVar4 + 0x80999b50) == '\0') {
      puVar5 = (undefined4 *)FUN_800ecd24(param_1,1,4);
      *puVar5 = 1;
    }
    else {
      puVar5 = (undefined4 *)FUN_800ecd24(param_1,1,4);
      *puVar5 = 0;
    }
    FUN_800f0824(param_1);
    goto LAB_801cc6a4;
  }
  FUN_800e8ac4(param_1);
LAB_801cc6a4:
  uVar6 = FUN_80614f78();
  iVar15 = FUN_800f2dd8(_DAT_80999b4c,uVar6);
  if (iVar15 == 1) {
    FUN_80621a38(_DAT_80999b4c);
  }
  return 0;
}


/* 0x801cc710 */

undefined4 FUN_801cc710(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *param_1;
  if (uVar2 == 2) {
    uVar1 = 10;
  }
  else {
    uVar1 = 100;
    if (2 < uVar2) {
      if (uVar2 == 3) {
        uVar1 = 5;
      }
      else {
        uVar1 = 100;
        if (uVar2 == 4) {
          uVar1 = 1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x801cc760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_801cc760(uint param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];
  undefined1 auStack_20 [8];

  local_28[0] = 100;
  param_1 = param_1 & 0xffff;
  iVar3 = _DAT_8091d6b4 + param_1 * 4;
  uVar4 = (uint)*(byte *)(iVar3 + 0x39) |
          (uint)*(byte *)(iVar3 + 0x38) << 8 |
          (uint)*(byte *)(iVar3 + 0x37) << 0x10 | (uint)*(byte *)(iVar3 + 0x36) << 0x18;
  iVar3 = FUN_801d9294(param_1);
  if (iVar3 == 0) {
    if (param_2 == (undefined1 *)0x0) {
      param_2 = auStack_20;
      iVar3 = FUN_800d8c00(param_1,param_2);
      if (iVar3 == 0) {
        puVar2 = &DAT_807976d4;
        goto LAB_801cc830;
      }
    }
    local_28[0] = FUN_801cc710(param_2);
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      local_28[0] = *param_3;
      goto LAB_801cc854;
    }
    puVar2 = &DAT_807976d0;
LAB_801cc830:
    FUN_805f2cf0(auStack_40,puVar2,param_1);
    FUN_80135840(s_STP_PORT_807468b0,s_COST__s_80747874,auStack_40,local_28);
  }
LAB_801cc854:
  *(char *)(uVar4 + 0xc) = (char)((uint)local_28[0] >> 0x18);
  *(char *)(uVar4 + 0xd) = (char)((uint)local_28[0] >> 0x10);
  *(char *)(uVar4 + 0xe) = (char)((uint)local_28[0] >> 8);
  uVar1 = *(undefined1 *)(uVar4 + 0xf);
  *(char *)(uVar4 + 0xf) = (char)local_28[0];
  return uVar1;
}


/* 0x801cc8a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801cc8a4(uint param_1)

{
  uint uVar1;
  int iVar2;

  if (_DAT_8091d6b4 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = _DAT_8091d6b4 + (param_1 & 0xffff) * 4;
    if (*(char *)(iVar2 + 0x39) == '\0' &&
        (*(char *)(iVar2 + 0x38) == '\0' &&
        (*(char *)(iVar2 + 0x37) == '\0' && *(char *)(iVar2 + 0x36) == '\0'))) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(byte *)(iVar2 + 0x39) |
              (uint)*(byte *)(iVar2 + 0x38) << 8 |
              (uint)*(byte *)(iVar2 + 0x37) << 0x10 | (uint)*(byte *)(iVar2 + 0x36) << 0x18;
      uVar1 = (uint)*(byte *)(uVar1 + 0xf) |
              (uint)*(byte *)(uVar1 + 0xe) << 8 |
              (uint)*(byte *)(uVar1 + 0xd) << 0x10 | (uint)*(byte *)(uVar1 + 0xc) << 0x18;
    }
  }
  return uVar1;
}


/* 0x801cc960 */

void FUN_801cc960(undefined2 param_1,undefined2 param_2)

{
  if (DAT_8079789b == '\x03') {
    FUN_801fb524(param_1,param_2);
  }
  else {
    FUN_800d7dfc(param_1);
  }
  return;
}


/* 0x801cc9a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cc9a4(undefined2 param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  if (DAT_8079789b == '\x03') {
    FUN_80209be0(param_1,param_2);
  }
  else if (DAT_8079789b == '\x02') {
    FUN_801db898(param_2);
  }
  else if (DAT_80797474 != 0) {
    iVar1 = FUN_803bd9dc(0xffffffff,0,0xffffffff,0xa0,(uint)param_2);
    if ((iVar1 != 0) &&
       (iVar2 = _DAT_8091d6b4 + (uint)param_2 * 4,
       *(char *)(iVar2 + 0x39) == '\0' &&
       (*(char *)(iVar2 + 0x38) == '\0' &&
       (*(char *)(iVar2 + 0x37) == '\0' && *(char *)(iVar2 + 0x36) == '\0')))) {
      FUN_801c7ed0(iVar1,3);
    }
  }
  return;
}


/* 0x801cca7c */

void FUN_801cca7c(ushort *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_58 [14];
  byte local_20;

  if (DAT_80797474 != 0) {
    if (DAT_8079789b == '\x03') {
      FUN_80209e94();
    }
    else if (DAT_8079789b == '\x02') {
      FUN_801dba14(param_1);
    }
    else if (DAT_8079789b == '\0') {
      uVar2 = (uint)param_1[1];
      iVar3 = 0;
      uVar1 = uVar2;
      while ((uVar1 < 0x61 && (iVar3 < (int)(uint)*param_1))) {
        if ((param_1 + 2 == (ushort *)0x0) || (uVar1 == 0 || 0x60 < uVar1)) {
          uVar1 = 0;
        }
        else {
          uVar1 = *(uint *)(param_1 + 2 + (uVar1 - 1 >> 5) * 2) & 1 << (uVar1 - 1 & 0x1f);
        }
        if (uVar1 != 0) {
          iVar3 = iVar3 + 1;
          local_58[0] = uVar2 & 0xffff;
          local_20 = local_20 | 1;
          FUN_801c7ed0(local_58,2);
        }
        uVar2 = uVar2 + 1;
        uVar1 = uVar2 & 0xffff;
      }
    }
  }
  return;
}


/* 0x801ccbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801ccbd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  undefined1 *puVar2;
  int iVar3;

  if (DAT_8079789b == '\x02') {
    puVar2 = (undefined1 *)FUN_801d4fc0();
  }
  else if (DAT_8079789b == '\x03') {
    puVar2 = (undefined1 *)FUN_8020f3ec(param_1,param_2,param_3);
  }
  else {
    if (_DAT_80939810 != 0) {
      FUN_800c4ce0();
    }
    FUN_80604a5c(&DAT_80939800,0x3c);
    puVar1 = _DAT_8091d6b4;
    if (DAT_8091d6c1 != '\0') {
      _DAT_80939800 = 3;
      DAT_80939838 = DAT_80939838 | 3;
      _DAT_80939804 = (uint)_DAT_8091d6b4[0xb];
      _DAT_80939808 = FUN_800eee08(3);
      _DAT_80939808 =
           _DAT_80939808 -
           ((uint)*(byte *)((int)puVar1 + 0x35) |
           (uint)*(byte *)(puVar1 + 0x1a) << 8 |
           (uint)*(byte *)((int)puVar1 + 0x33) << 0x10 | (uint)*(byte *)(puVar1 + 0x19) << 0x18);
      DAT_80939838 = DAT_80939838 | 0xc;
      _DAT_8093980c =
           (uint)*(byte *)((int)puVar1 + 0x31) |
           (uint)*(byte *)(puVar1 + 0x18) << 8 |
           (uint)*(byte *)((int)puVar1 + 0x2f) << 0x10 | (uint)*(byte *)(puVar1 + 0x17) << 0x18;
      _DAT_80939810 = FUN_800c3ad0(puVar1 + 1,8);
      _DAT_80939814 =
           (uint)*(byte *)((int)puVar1 + 0xf) |
           (uint)*(byte *)(puVar1 + 7) << 8 |
           (uint)*(byte *)((int)puVar1 + 0xd) << 0x10 | (uint)*(byte *)(puVar1 + 6) << 0x18;
      _DAT_80939818 =
           (uint)*(byte *)((int)puVar1 + 0x13) |
           (uint)*(byte *)(puVar1 + 9) << 8 |
           (uint)*(byte *)((int)puVar1 + 0x11) << 0x10 | (uint)*(byte *)(puVar1 + 8) << 0x18;
      DAT_80939838 = DAT_80939838 | 0xf0;
      _DAT_8093981c = (uint)*puVar1 * 100;
      _DAT_80939820 = (uint)puVar1[5] * 100;
      _DAT_80939824 = (uint)puVar1[0x16] * 100;
      _DAT_80939828 = (uint)puVar1[10] * 100;
      _DAT_8093982c = (uint)puVar1[0xf] * 100;
      _DAT_80939830 = (uint)puVar1[0x10] * 100;
      DAT_80939839 = DAT_80939839 | 0x3f;
      _DAT_80939834 = (uint)puVar1[0x11] * 100;
    }
    if (param_3 != -1) {
      iVar3 = param_3;
      if (param_3 < 0) {
        iVar3 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80939838)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar2 = &DAT_80939800;
  }
  return puVar2;
}


/* 0x801ccf58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_801ccf58(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;

  if (DAT_8079789b == '\x02') {
    puVar1 = (undefined1 *)FUN_801d52c0();
  }
  else if (DAT_8079789b == '\x03') {
    puVar1 = (undefined1 *)FUN_8020f1f0();
  }
  else {
    if (_DAT_80939854 != 0) {
      FUN_800c4ce0(_DAT_80939854,param_2,param_3);
    }
    if (_DAT_8093985c != 0) {
      FUN_800c4ce0();
    }
    if (_DAT_80939860 != 0) {
      FUN_800c4ce0();
    }
    FUN_80604a5c(&DAT_80939840,0x2c);
    if ((DAT_8091d6c1 != '\0') && (uVar2 = FUN_801cd824(param_4,1,param_5), 0 < (int)uVar2)) {
      iVar3 = _DAT_8091d6b4 + uVar2 * 4;
      pbVar4 = (byte *)((uint)*(byte *)(iVar3 + 0x39) |
                       (uint)*(byte *)(iVar3 + 0x38) << 8 |
                       (uint)*(byte *)(iVar3 + 0x37) << 0x10 | (uint)*(byte *)(iVar3 + 0x36) << 0x18
                       );
      _DAT_80939844 = (uint)*pbVar4;
      DAT_80939868 = DAT_80939868 | 3;
      _DAT_80939840 = uVar2;
      _DAT_80939848 = FUN_801cd250(*(undefined2 *)(pbVar4 + 10));
      _DAT_80939848 = _DAT_80939848 & 0xffff;
      DAT_80939868 = DAT_80939868 | 4;
      iVar3 = FUN_800d85f8(uVar2 & 0xffff);
      if (iVar3 == 1) {
        _DAT_8093984c = 1;
      }
      else {
        _DAT_8093984c = 2;
      }
      DAT_80939868 = DAT_80939868 | 0x18;
      _DAT_80939850 =
           (uint)pbVar4[0xf] |
           (uint)pbVar4[0xe] << 8 | (uint)pbVar4[0xd] << 0x10 | (uint)pbVar4[0xc] << 0x18;
      _DAT_80939854 = FUN_800c3ad0(pbVar4 + 2,8);
      DAT_80939868 = DAT_80939868 | 0x60;
      _DAT_80939858 =
           (uint)pbVar4[0x13] |
           (uint)pbVar4[0x12] << 8 | (uint)pbVar4[0x11] << 0x10 | (uint)pbVar4[0x10] << 0x18;
      _DAT_8093985c = FUN_800c3ad0(pbVar4 + 0x16,8);
      DAT_80939868 = DAT_80939868 | 0x80;
      _DAT_80939860 = FUN_800c3ad0(pbVar4 + 0x1e,2);
      DAT_80939869 = DAT_80939869 | 3;
      _DAT_80939864 =
           (uint)pbVar4[0x23] |
           (uint)pbVar4[0x22] << 8 | (uint)pbVar4[0x21] << 0x10 | (uint)pbVar4[0x20] << 0x18;
    }
    if (param_3 != -1) {
      iVar3 = param_3;
      if (param_3 < 0) {
        iVar3 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_80939868)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return (undefined1 *)0x0;
      }
    }
    puVar1 = &DAT_80939840;
  }
  return puVar1;
}


/* 0x801cd250 */

undefined4 FUN_801cd250(undefined2 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 1;
    break;
  case 1:
    uVar1 = 3;
    break;
  case 2:
    uVar1 = 4;
    break;
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 2;
    break;
  default:
    uVar1 = 6;
  }
  return uVar1;
}


/* 0x801cd2a8 */

int FUN_801cd2a8(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined1 auStack_20 [16];

  if ((DAT_8079789b != '\x03') || (iVar4 = FUN_8020f598(), iVar4 == 0)) {
    if (DAT_8079789b == '\x02') {
      cVar1 = DAT_80797470;
    }
    else {
      cVar1 = DAT_8091d6c1;
    }
    if (cVar1 == '\0') {
      iVar4 = 5;
    }
    else {
      FUN_805f2cf0(auStack_20,&DAT_807976e0,1);
      bVar2 = *(byte *)(param_1 + 10);
      if (bVar2 == 0xc) {
        if (*(int *)(param_2 + 4) < 100) {
          return 10;
        }
        bVar3 = *(int *)(param_2 + 4) < 0x3e9;
      }
      else if (bVar2 < 0xd) {
        if (bVar2 != 0xb) {
          return 0;
        }
        if (*(int *)(param_2 + 4) < 600) {
          return 10;
        }
        bVar3 = *(int *)(param_2 + 4) < 0xfa1;
      }
      else {
        if (bVar2 != 0xd) {
          return 0;
        }
        if (*(int *)(param_2 + 4) < 400) {
          return 10;
        }
        bVar3 = *(int *)(param_2 + 4) < 0xbb9;
      }
      iVar4 = 10;
      if ((bVar3) && (iVar4 = 10, *(int *)(param_2 + 4) == (*(int *)(param_2 + 4) / 100) * 100)) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}


/* 0x801cd434 */

undefined4 FUN_801cd434(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_801dacb4(param_1,param_4);
  if (iVar1 == 0) {
    *(undefined2 *)(param_4 + 0x14) = 3;
  }
  else {
    *(undefined2 *)(param_4 + 0x14) = 1;
    *(int *)(param_4 + 0x18) = iVar1;
  }
  return 0;
}


/* 0x801cd488 */

undefined4 FUN_801cd488(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte local_20;

  FUN_80604a5c(&local_38,0x1c);
  if (DAT_8079789b != '\x03') {
    if (DAT_8079789b == '\x02') {
      cVar1 = DAT_80797470;
    }
    else {
      cVar1 = DAT_8091d6c1;
    }
    if (cVar1 == '\0') {
      return 5;
    }
  }
  iVar2 = FUN_803bcec0(0xffffffff,0,0xffffffff,0xa0,1);
  if (iVar2 == 0) {
    local_34 = 2;
  }
  else {
    FUN_805e4eb0(&local_38,iVar2,0x1c);
  }
  local_38 = 1;
  if ((*(byte *)(param_1 + 0x38) & 2) != 0) {
    local_30 = *(undefined4 *)(param_1 + 4);
    local_20 = local_20 | 4;
  }
  if ((*(byte *)(param_1 + 0x39) & 8) != 0) {
    local_2c = *(undefined4 *)(param_1 + 0x2c);
    local_20 = local_20 | 8;
  }
  if ((*(byte *)(param_1 + 0x39) & 0x10) != 0) {
    local_28 = *(undefined4 *)(param_1 + 0x30);
    local_20 = local_20 | 0x10;
  }
  if ((*(byte *)(param_1 + 0x39) & 0x20) != 0) {
    local_24 = *(undefined4 *)(param_1 + 0x34);
    local_20 = local_20 | 0x20;
  }
  uVar3 = FUN_803bd2a0(&local_38,param_2,param_3);
  return uVar3;
}


/* 0x801cd600 */

int FUN_801cd600(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar3 = **(int **)(param_3 + 0x1c);
  if ((DAT_8079789b != '\x03') || (iVar2 = FUN_8020f3e4(), iVar2 == 0)) {
    if (iVar3 - 1U < 0x60) {
      if (DAT_8079789b == '\x02') {
        cVar1 = DAT_80797470;
      }
      else {
        cVar1 = DAT_8091d6c1;
      }
      if (cVar1 != '\0') {
        return 0;
      }
    }
    iVar2 = 5;
  }
  return iVar2;
}


/* 0x801cd690 */

undefined4 FUN_801cd690(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x801cd6a8 */

undefined4 FUN_801cd6a8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_68 [16];
  uint local_58 [3];
  uint local_4c;
  uint local_48;
  byte local_20;

  FUN_80604a5c(local_58,0x3c);
  uVar2 = *param_1;
  FUN_805f2cf0(auStack_68,&DAT_807976e4,*param_1);
  uVar3 = 5;
  if ((uVar2 & 0xffff) != 0 && (uVar2 & 0xffff) < 0x61) {
    if (DAT_8079789b == '\x02') {
      cVar1 = DAT_80797470;
    }
    else {
      cVar1 = DAT_8091d6c1;
    }
    uVar3 = 5;
    if (cVar1 != '\0') {
      if ((param_1[10] & 0x2000000) != 0) {
        local_4c = param_1[1];
        local_20 = local_20 | 8;
      }
      if ((param_1[10] & 0x8000000) != 0) {
        iVar4 = FUN_801362e8(&DAT_80746778,s_INIT__s_8074764c,auStack_68,uVar2 & 0xffff);
        if (iVar4 == 0) {
          return 5;
        }
        FUN_800dcd7c(uVar2 & 0xffff,param_1[3] == 1,1);
      }
      if ((param_1[10] & 0x10000000) != 0) {
        local_48 = param_1[4];
        local_20 = local_20 | 0x10;
      }
      local_58[0] = uVar2 & 0xffff;
      local_20 = local_20 | 1;
      uVar3 = FUN_803bdb80(local_58,param_2,param_3);
    }
  }
  return uVar3;
}


/* 0x801cd824 */

uint FUN_801cd824(int param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_1 == 0xa0) {
    if (param_3 - 1 < 0x60) {
      iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4;
      if (*(char *)(iVar1 + 0x39) == '\0' &&
          (*(char *)(iVar1 + 0x38) == '\0' &&
          (*(char *)(iVar1 + 0x37) == '\0' && *(char *)(iVar1 + 0x36) == '\0'))) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4;
      if (*(char *)(((uint)*(byte *)(iVar1 + 0x39) |
                    (uint)*(byte *)(iVar1 + 0x38) << 8 |
                    (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18) +
                   0x24) == '\0') {
        return 0xffffffff;
      }
      iVar1 = FUN_800d7240(param_3 & 0xffff);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      return param_3;
    }
  }
  else {
    if (param_1 != 0xa1) {
      return 0xffffffff;
    }
    if ((param_3 - 1 < 0x60) && ((int)param_3 < 0x61)) {
      do {
        iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4;
        if (((*(char *)(iVar1 + 0x39) != '\0' ||
              (*(char *)(iVar1 + 0x38) != '\0' ||
              (*(char *)(iVar1 + 0x37) != '\0' || *(char *)(iVar1 + 0x36) != '\0'))) &&
            (iVar1 = *(int *)(&DAT_8091d6b0 + param_2 * 4) + param_3 * 4,
            *(char *)(((uint)*(byte *)(iVar1 + 0x39) |
                      (uint)*(byte *)(iVar1 + 0x38) << 8 |
                      (uint)*(byte *)(iVar1 + 0x37) << 0x10 | (uint)*(byte *)(iVar1 + 0x36) << 0x18)
                     + 0x24) != '\0')) && (iVar1 = FUN_800d7240(param_3 & 0xffff), iVar1 != 0)) {
          return param_3;
        }
        param_3 = param_3 + 1;
      } while ((int)param_3 < 0x61);
    }
  }
  return 0xffffffff;
}


/* 0x801cd9d0 */

undefined4 FUN_801cd9d0(uint param_1)

{
  if (param_1 == 0) {
    FUN_805e4eb0(0x8091d6c8,&DAT_806b1850,6);
  }
  else {
    FUN_800d8490(param_1 & 0xffff,0x8091d6c8);
  }
  return 0x8091d6c8;
}


/* 0x801cda30 */

void FUN_801cda30(void)

{
  int iVar1;

  DAT_80999bc0 = 0;
  FUN_801cdaa0();
  FUN_800d0920(&DAT_806a1010);
  FUN_801ce420();
  FUN_80309b88(&DAT_806dff60,0);
  iVar1 = FUN_801d5704(0xffffffff,0,0xffffffff);
  if (iVar1 != 0) {
    FUN_801db59c(iVar1,3);
  }
  return;
}


/* 0x801cdaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cdaa0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  _DAT_8091d6d0 = (undefined4 *)FUN_800ee6b8(0x40);
  FUN_805e5050(_DAT_8091d6d0,0,0x40);
  uVar2 = FUN_800f2fb0(0x7a);
  FUN_800efb20(s_RstpCtrl_8079789c,FUN_801d06e0,uVar2);
  uVar2 = FUN_800effe8(s_RstpCtrl_807978a8);
  *_DAT_8091d6d0 = uVar2;
  uVar2 = FUN_800effe8(s_LpmgrCtrl_807978b4);
  _DAT_8091d6d0[1] = uVar2;
  uVar2 = FUN_800effe8(s_VlsCtrl_807978c0);
  _DAT_8091d6d0[2] = uVar2;
  uVar2 = FUN_800effe8(s_AdMgrCtrl_807978c8);
  _DAT_8091d6d0[3] = uVar2;
  uVar2 = FUN_800effe8(s_SnmpEvt_807978d4);
  _DAT_8091d6d0[4] = uVar2;
  uVar2 = FUN_800effe8(s_PORTSECMCtrl_807978dc);
  _DAT_8091d6d0[5] = uVar2;
  uVar2 = FUN_80611ff8(0xd);
  puVar1 = _DAT_8091d6d0;
  _DAT_8091d6d0[6] = uVar2;
  if (puVar1[6] == 0) {
    FUN_805f2cf0(0x8099c480,s_rstp___Cannot_get_semaphore_807978ec);
    FUN_800edcbc(s_rstp_init_c_80797908,0xc2,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d6d0[6],s_RSTP_data_semaphore_80797914,0);
  return;
}


/* 0x801cdc14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cdc14(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;

  FUN_801096b8(4,1,0);
  FUN_800abff0(9,2,FUN_801d4940);
  uVar2 = FUN_800f2304();
  puVar1 = _DAT_8091d6d0;
  _DAT_8091d6d0[7] = uVar2;
  puVar3 = (undefined1 *)FUN_800ecd24(puVar1[7],2,1);
  *puVar3 = 0;
  FUN_800f24ec(_DAT_8091d6d0[7],1,*_DAT_8091d6d0,0x70003);
  FUN_800cfcf0(0x38,0);
  puVar1 = _DAT_8091d6d0;
  _DAT_8091d6d0[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  return;
}


/* 0x801cdcc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cdcc0(void)

{
  undefined1 *puVar1;

  FUN_801096b8(4,0,0);
  FUN_800ac0a4(9,2);
  puVar1 = (undefined1 *)FUN_800ecd24(*(undefined4 *)(_DAT_8091d6d0 + 0x1c),2,1);
  *puVar1 = 1;
  if (*(int *)(_DAT_8091d6d0 + 0x38) == 1) {
    FUN_801d96dc(0x39);
    FUN_805f2918(s_rstp_delayed_L2_FLUSH_stat___DIS_80797928);
    FUN_801d907c();
    *(undefined4 *)(_DAT_8091d6d0 + 0x38) = 0;
  }
  FUN_800cfcf0(0x39,0);
  return;
}


/* 0x801cdd64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cdd64(void)

{
  uint uVar1;
  ushort uVar2;

  FUN_805e4eb0(&DAT_80999bfa,0x80999bc4,6);
  _DAT_80999bf8 = _DAT_80999bc2;
  FUN_805e4eb0(&DAT_80999bce,0x80999bc4,6);
  uVar2 = 1;
  _DAT_80999c00 = 0;
  _DAT_80999c0c = 0;
  _DAT_80999bcc = _DAT_80999bc2;
  _DAT_80999bee = _DAT_80999c16;
  _DAT_80999bf2 = _DAT_80999be8;
  _DAT_80999bf0 = _DAT_80999c1a;
  uVar1 = 1;
  do {
    uVar2 = uVar2 + 1;
    if (*(int *)(uVar1 * 4 + -0x7f66625c) != 0) {
      FUN_801db4b0();
    }
    uVar1 = (uint)uVar2;
  } while (uVar2 < 0x61);
  FUN_805e5050(&DAT_8099c3b2,0,0x10);
  return;
}


/* 0x801cde3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cde3c(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 local_20;
  undefined4 local_1c;

  uVar6 = 1;
  DAT_80999bc1 = 1;
  FUN_805e4eb0(0x80999bc4,&DAT_80967216,6);
  uVar1 = FUN_803bcec0(0xffffffff,0,0xffffffff,0xa0,1);
  FUN_801dad60(uVar1,3);
  uVar1 = FUN_801d5704(0xffffffff,0,0xffffffff);
  FUN_801db59c(uVar1,3);
  local_20 = _DAT_80999bf8;
  local_1c = _DAT_80999bfc;
  FUN_805e4eb0(&DAT_80999bfa,0x80999bc4,6);
  _DAT_80999bf8 = CONCAT22(_DAT_80999bc2,_DAT_80999bfa);
  FUN_805e4eb0(&DAT_80999bce,0x80999bc4,6);
  _DAT_80999bcc = _DAT_80999bc2;
  FUN_805e4eb0(&DAT_80999bda,0x80999bc4,6);
  uVar5 = 0;
  puVar4 = (undefined4 *)&DAT_80999f28;
  _DAT_80999bd4 = 0;
  _DAT_80999be0 = 0;
  _DAT_80999bd8 = _DAT_80999bc2;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  uVar5 = 0;
  puVar4 = (undefined4 *)&DAT_80999f34;
  do {
    *puVar4 = 0;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar5 < 3);
  _DAT_8099c47e = 0;
  _DAT_80999c00 = 0;
  _DAT_80999c0c = 0;
  if (param_1 == 0) {
    if ((local_20._0_2_ != _DAT_80999bf8) ||
       (iVar3 = FUN_805e4e60((int)&local_20 + 2,&DAT_80999bfa,6), iVar3 != 0)) {
      FUN_801d9720(_DAT_80999bf8,_DAT_80999bfc);
      FUN_801d97d0(local_20,local_1c,_DAT_80999bf8,_DAT_80999bfc);
    }
  }
  else {
    FUN_805e5050(&DAT_8099c3dc,0,0xa0);
    _DAT_8099c3e4 = _DAT_80999bf8;
    _DAT_8099c3e8 = _DAT_80999bfc;
    _DAT_8099c3dc = 1;
  }
  _DAT_80999c14 = (uint)_DAT_80999be4;
  _DAT_80999c18 = (uint)_DAT_80999be6;
  DAT_80999c10 = 3;
  _DAT_80999c1c = 3;
  while (piVar2 = (int *)FUN_803bd9dc(0xffffffff,0,0xffffffff,0xa1,uVar6 & 0xffff),
        piVar2 != (int *)0x0) {
    FUN_801daf14(piVar2,3);
    uVar6 = *piVar2 + 1;
  }
  while (piVar2 = (int *)FUN_801d5aa4(0xffffffff,0,0xffffffff,0xa1,uVar6 & 0xffff),
        piVar2 != (int *)0x0) {
    FUN_801db650(piVar2,3);
    uVar6 = *piVar2 + 1;
  }
  iVar3 = FUN_803bdec0(0xffffffff,0,0);
  if (iVar3 != 0) {
    FUN_801dbc88(iVar3);
  }
  DAT_8099c3b0 = 0;
  uVar7 = 1;
  uVar5 = 1;
  do {
    if (*(int *)(uVar5 * 4 + -0x7f66625c) != 0) {
      FUN_801d1f10(uVar5);
      FUN_801d2400(uVar5);
      FUN_801d3ac0(uVar5);
      FUN_801d4370(uVar5);
      FUN_801d17b0(uVar5);
      FUN_801dbd20(uVar5,0);
      FUN_801d15d0(uVar5);
      FUN_801dc700(uVar5);
    }
    uVar7 = uVar7 + 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 < 0x61);
  uVar7 = 1;
  FUN_801d4d70();
  DAT_80999bc1 = 0;
  uVar5 = 1;
  while( true ) {
    if ((*(int *)(uVar5 * 4 + -0x7f66625c) != 0) && (iVar3 = FUN_800d7d6c(uVar5), iVar3 == 0)) {
      FUN_801d79f4(uVar5);
      FUN_801d0b34(uVar5);
    }
    uVar7 = uVar7 + 1;
    if (0x60 < uVar7) break;
    uVar5 = (uint)uVar7;
  }
  DAT_80797474 = 1;
  return;
}


/* 0x801ce26c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ce26c(ushort param_1)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;

  iVar1 = FUN_800ee6b8(0xcc);
  uVar4 = (uint)param_1;
  piVar3 = (int *)(uVar4 * 4 + -0x7f66625c);
  *piVar3 = iVar1;
  puVar2 = (uint *)*piVar3;
  FUN_805e5050(puVar2,0,0xcc);
  *(undefined1 *)(*piVar3 + 8) = 1;
  *(ushort *)(puVar2 + 3) = param_1;
  FUN_805e5050(uVar4 * 0x60 + -0x7f6660bc,0,0x60);
  *puVar2 = *puVar2 & 0xfffffdff;
  puVar2[0x2b] = 1;
  FUN_805e4eb0((int)puVar2 + 0x56,&DAT_80999bfa,6);
  *(undefined2 *)(puVar2 + 0x15) = _DAT_80999bf8;
  puVar2[0x17] = 0;
  FUN_805e4eb0((int)puVar2 + 0x62,0x80999bc4,6);
  *(undefined2 *)(puVar2 + 0x18) = _DAT_80999bc2;
  *(undefined2 *)(puVar2 + 0x1a) = *(undefined2 *)(puVar2 + 3);
  FUN_805e4eb0((int)puVar2 + 0x26,0x80999bc4,6);
  *(undefined2 *)(puVar2 + 9) = _DAT_80999bc2;
  FUN_805e4eb0((int)puVar2 + 0x32,0x80999bc4,6);
  *(undefined2 *)(puVar2 + 0xc) = _DAT_80999bc2;
  *(undefined2 *)(puVar2 + 0xe) = *(undefined2 *)(puVar2 + 3);
  if (uVar4 != 0 && uVar4 < 0x61) {
    *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80999f28 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
    *(uint *)(&DAT_80999f34 + (uVar4 - 1 >> 5) * 4) =
         *(uint *)(&DAT_80999f34 + (uVar4 - 1 >> 5) * 4) & ~(1 << (uVar4 - 1 & 0x1f));
  }
  return;
}


/* 0x801ce420 */

void FUN_801ce420(void)

{
  FUN_800f4d4c(s_rstpPortInfoShow_806a1070,s_Display_Rapid_STP_info_on_Ports_806a1084);
  FUN_80162440(s_rstpPortInfoShow_806a1070,s_Display_Rapid_STP_info_on_Ports_806a1084,
               s_RSTPPortinfoshow_806a10a4,FUN_801cf98c);
  FUN_800f4d4c(s_rstpBridgeInfoShow_806a10b8,s_Display_Rapid_STP_info_on_Bridge_806a10cc);
  FUN_80162440(s_rstpBridgeInfoShow_806a10b8,s_Display_Rapid_STP_info_on_Bridge_806a10cc,
               s_RSTPBridgeinfoshow_806a10f0,FUN_801cf96c);
  FUN_80162440(s_rstpRootHistoryShow_806a1104,s_Display_Root_Change_history_know_806a1118,
               s_RSTPRootHistoryShow_806a1148,&LAB_801cfb20);
  FUN_80162440(s_rstpDetBridgeShow_806a115c,s_Display_detailed_statistics_info_806a1170,
               s_RSTPDetBridgeShow_806a11a0,&LAB_801cfc74);
  FUN_80162440(s_rstpDetPortShow_806a11b4,s_Display_detailed_statistics_info_806a11c4,
               s_RSTPDetPortShow_806a11f4,FUN_801cfe74);
  FUN_80162440(s_rstpClrDetBridgeShow_806a1204,s_Clear_Bridge_s_detailed_statisti_806a121c,
               s_RSTPClrDetBridgeShow_806a1248,&LAB_801d0228);
  FUN_80162440(s_rstpClrDetPortShow_806a1260,s_Clear_Port_s_detailed_statistics_806a1274,
               s_RSTPClrDetPortShow_806a12a0,FUN_801d0294);
  FUN_800f4d4c(s_rstpFlushHoldShow_806a12b4,s_Display_flush_hold_timer_info_806a12c8);
  FUN_80162440(s_rstpFlushHoldShow_806a12b4,s_Display_flush_hold_timer_info_806a12c8,
               s_RSTPFlushholdshow_806a12e8,FUN_801d0448);
  FUN_800f4d4c(s_rstpFlushHoldSet_806a12fc,s_Set_l2_and_l3_flush_hold_timer_806a1310);
  FUN_80162440(s_rstpFlushHoldSet_806a12fc,s_Set_l2_and_l3_flush_hold_timer_806a1310,
               s_RSTPFlushholdset_806a1330,FUN_801d0550);
  return;
}


/* 0x801ce5f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ce5f0(void)

{
  undefined4 uVar1;
  char cVar2;

  FUN_805f2918(s_Rapid_STP_enabled____d_80797950,DAT_80999bc0);
  FUN_805f2918(s_Begin____d_8079796c,DAT_80999bc1);
  FUN_805f2918(s_Root_Port___d_80797978,_DAT_80999bec & 0xfff);
  FUN_805f2918(s_Bridge_Identifier_Root_Identifie_80797988);
  FUN_805f2918(s__________________________________807979c4);
  FUN_805f2918(s_root_id__pri__80797a18);
  FUN_805f2918(&DAT_80797a28,_DAT_80999bcc);
  FUN_805f2918(&DAT_80797a30,_DAT_80999bf8);
  FUN_805f2918(s_root_id__MAC__80797a38);
  FUN_805f2918(&DAT_80797a48);
  FUN_805f2918(s__02x__02x__02x__02x__02x__02x_80797a4c,DAT_80999bce,DAT_80999bcf,DAT_80999bd0,
               DAT_80999bd1,DAT_80999bd2,DAT_80999bd3);
  FUN_805f2918(s__80797a6c);
  FUN_805f2918(s__02x__02x__02x__02x__02x__02x_80797a74,DAT_80999bfa,DAT_80999bfb,DAT_80999bfc,
               DAT_80999bfd,DAT_80999bfe,DAT_80999bff);
  FUN_805f2918(s_bridge_id__pri__80797a94);
  FUN_805f2918(&DAT_80797aa8,_DAT_80999bd8);
  FUN_805f2918(&DAT_80797ab0,_DAT_80999c04);
  FUN_805f2918(s_bridge_id__MAC__80797ab8);
  FUN_805f2918(&DAT_80797acc);
  FUN_805f2918(s__02x__02x__02x__02x__02x__02x_80797ad0,DAT_80999bda,DAT_80999bdb,DAT_80999bdc,
               DAT_80999bdd,DAT_80999bde,DAT_80999bdf);
  FUN_805f2918(s__80797af0);
  FUN_805f2918(s__02x__02x__02x__02x__02x__02x_80797af8,DAT_80999c06,DAT_80999c07,DAT_80999c08,
               DAT_80999c09,DAT_80999c0a,DAT_80999c0b);
  FUN_805f2918(s_desig__port_id_pri__80797b18);
  FUN_805f2918(&DAT_80797b30,_DAT_80999be0 >> 8 & 0xf0);
  FUN_805f2918(&DAT_80797b38,_DAT_80999c0c >> 8 & 0xf0);
  FUN_805f2918(s_desig__port_id_id__80797b40);
  FUN_805f2918(&DAT_80797b54,_DAT_80999be0 & 0xfff);
  FUN_805f2918(&DAT_80797b5c,_DAT_80999c0c & 0xfff);
  FUN_805f2918(s_Root_Path_Cost_80797b64);
  FUN_805f2918(s__19ld_80797b74,_DAT_80999bd4);
  FUN_805f2918(s__23ld_80797b7c,_DAT_80999c00);
  FUN_805f2918(s_Bridge_Times_Root_Times_80797b84);
  FUN_805f2918(s__________________________________80797bc0);
  FUN_805f2918(s_fwd_Delay_80797c14);
  FUN_805f2918(&DAT_80797c20,_DAT_80999be4);
  FUN_805f2918(&DAT_80797c28,_DAT_80999bee);
  FUN_805f2918(s_Hello_Time_80797c30);
  FUN_805f2918(&DAT_80797c3c,_DAT_80999be6);
  FUN_805f2918(&DAT_80797c44,_DAT_80999bf0);
  FUN_805f2918(s_Max_Age_80797c4c);
  FUN_805f2918(&DAT_80797c58,_DAT_80999be8);
  FUN_805f2918(&DAT_80797c60,_DAT_80999bf2);
  FUN_805f2918(s_Msg_Age_80797c68);
  FUN_805f2918(&DAT_80797c74,_DAT_80999bea);
  FUN_805f2918(&DAT_80797c7c,_DAT_80999bf4);
  FUN_805f2918(s_State_Machines_Performance_param_80797c84);
  FUN_805f2918(s__________________________________80797cb8);
  FUN_805f2918(s_Fwd_Delay____ld_80797d0c,_DAT_80999c14);
  FUN_805f2918(s_Hello_Time____ld_80797d24,_DAT_80999c18);
  FUN_805f2918(s_Migrate_Time____ld_80797d3c,_DAT_80999c1c);
  FUN_805f2918(s_Force_Version____d_80797d54,DAT_80999c11);
  FUN_805f2918(s_txHoldCount____d_80797d68,DAT_80999c10);
  FUN_805f2918(s_State_Machines_Timers_State_80797d7c);
  FUN_805f2918(s__________________________________80797da8);
  FUN_805f2918(s_Forward_Delay___3d_80797dfc,_DAT_8099c3b2);
  FUN_805f2918(s_Hello_When____3d_80797e10,_DAT_8099c3b4);
  FUN_805f2918(s_tcWhile____3d_80797e24,_DAT_8099c3ba);
  FUN_805f2918(s_rbWhile____3d_80797e38,_DAT_8099c3bc);
  FUN_805f2918(s_rcvdInfoWhile___3d_80797e4c,_DAT_8099c3b6);
  FUN_805f2918(s_mdelayWhile____3d_80797e60,_DAT_8099c3b8);
  FUN_805f2918(s_rrWhile____3d_80797e74,_DAT_8099c3be);
  FUN_805f2918(s_Statistic_80797e88);
  FUN_805f2918(s__________________________________80797ea0);
  FUN_805f2918(s_Topology_Changes___ld_80797ef4,_DAT_8099c3a4);
  FUN_805f2918(s_Time_of_last_TC____ld_80797f0c,_DAT_8099c3a8);
  uVar1 = FUN_801da8c4();
  FUN_805f2918(s_Count_of_BPDU_filters_activated___80797f24,uVar1);
  cVar2 = FUN_801da770(0);
  FUN_805f2918(s_Errant_BPDU_SNMP_Traps_Enabled___80797f4c,cVar2 == '\x01');
  FUN_805f2918(&DAT_80797f74);
  return;
}


/* 0x801ceb74 */

void FUN_801ceb74(ushort param_1,ushort param_2)

{
  for (; param_1 <= param_2; param_1 = param_1 + 1) {
    FUN_801cebcc();
  }
  return;
}


/* 0x801cebcc */

void FUN_801cebcc(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  uint *puVar5;

  iVar3 = (param_1 & 0xffff) * 4;
  puVar5 = *(uint **)(iVar3 + -0x7f66625c);
  if (puVar5 == (uint *)0x0) {
    FUN_805f2918(s_Port__d_is_not_initialized_80797f78);
  }
  else {
    FUN_805f2918(s__________________________________80797f98);
    FUN_805f2918(s_Design__Priority_Message_Priorit_80797fec);
    FUN_805f2918(s__________________________________8079803c);
    FUN_805f2918(s_root_id__pri__80798090);
    FUN_805f2918(&DAT_807980a0,*(undefined2 *)(puVar5 + 9));
    FUN_805f2918(&DAT_807980a8,*(undefined2 *)(puVar5 + 0xf));
    FUN_805f2918(&DAT_807980b0,*(undefined2 *)(puVar5 + 0x15));
    FUN_805f2918(s_root_id__MAC__807980b8);
    FUN_805f2918(&DAT_807980c8);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_807980cc,*(undefined1 *)((int)puVar5 + 0x26),
                 *(undefined1 *)((int)puVar5 + 0x27),*(undefined1 *)(puVar5 + 10),
                 *(undefined1 *)((int)puVar5 + 0x29),*(undefined1 *)((int)puVar5 + 0x2a),
                 *(undefined1 *)((int)puVar5 + 0x2b));
    FUN_805f2918(s__807980ec);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_807980f4,*(undefined1 *)((int)puVar5 + 0x3e),
                 *(undefined1 *)((int)puVar5 + 0x3f),*(undefined1 *)(puVar5 + 0x10),
                 *(undefined1 *)((int)puVar5 + 0x41),*(undefined1 *)((int)puVar5 + 0x42),
                 *(undefined1 *)((int)puVar5 + 0x43));
    FUN_805f2918(&DAT_80798114);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_8079811c,*(undefined1 *)((int)puVar5 + 0x56),
                 *(undefined1 *)((int)puVar5 + 0x57),*(undefined1 *)(puVar5 + 0x16),
                 *(undefined1 *)((int)puVar5 + 0x59),*(undefined1 *)((int)puVar5 + 0x5a),
                 *(undefined1 *)((int)puVar5 + 0x5b));
    FUN_805f2918(s_root_path_cost_8079813c);
    FUN_805f2918(s__19ld_8079814c,puVar5[0xb]);
    FUN_805f2918(s__23ld_80798154,puVar5[0x11]);
    FUN_805f2918(s__21ld_8079815c,puVar5[0x17]);
    FUN_805f2918(s_bridge_id__pri__80798164);
    FUN_805f2918(&DAT_80798178,*(undefined2 *)(puVar5 + 0xc));
    FUN_805f2918(&DAT_80798180,*(undefined2 *)(puVar5 + 0x12));
    FUN_805f2918(&DAT_80798188,*(undefined2 *)(puVar5 + 0x18));
    FUN_805f2918(s_bridge_id__MAC__80798190);
    FUN_805f2918(&DAT_807981a4);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_807981a8,*(undefined1 *)((int)puVar5 + 0x32),
                 *(undefined1 *)((int)puVar5 + 0x33),*(undefined1 *)(puVar5 + 0xd),
                 *(undefined1 *)((int)puVar5 + 0x35),*(undefined1 *)((int)puVar5 + 0x36),
                 *(undefined1 *)((int)puVar5 + 0x37));
    FUN_805f2918(s__807981c8);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_807981d0,*(undefined1 *)((int)puVar5 + 0x4a),
                 *(undefined1 *)((int)puVar5 + 0x4b),*(undefined1 *)(puVar5 + 0x13),
                 *(undefined1 *)((int)puVar5 + 0x4d),*(undefined1 *)((int)puVar5 + 0x4e),
                 *(undefined1 *)((int)puVar5 + 0x4f));
    FUN_805f2918(&DAT_807981f0);
    FUN_805f2918(s__02x__02x__02x__02x__02x__02x_807981f8,*(undefined1 *)((int)puVar5 + 0x62),
                 *(undefined1 *)((int)puVar5 + 99),*(undefined1 *)(puVar5 + 0x19),
                 *(undefined1 *)((int)puVar5 + 0x65),*(undefined1 *)((int)puVar5 + 0x66),
                 *(undefined1 *)((int)puVar5 + 0x67));
    FUN_805f2918(s_desig__port_id_pri__80798218);
    FUN_805f2918(&DAT_80798230,*(ushort *)(puVar5 + 0xe) >> 8 & 0xf0);
    FUN_805f2918(&DAT_80798238,*(ushort *)(puVar5 + 0x14) >> 8 & 0xf0);
    FUN_805f2918(&DAT_80798240,*(ushort *)(puVar5 + 0x1a) >> 8 & 0xf0);
    FUN_805f2918(s_desig__port_id_id__80798248);
    FUN_805f2918(&DAT_8079825c,*(ushort *)(puVar5 + 0xe) & 0xfff);
    FUN_805f2918(&DAT_80798264,*(ushort *)(puVar5 + 0x14) & 0xfff);
    FUN_805f2918(&DAT_8079826c,*(ushort *)(puVar5 + 0x1a) & 0xfff);
    FUN_805f2918(s__________________________________80798274);
    FUN_805f2918(s_Design__Times_Message_Times_Port_807982c8);
    FUN_805f2918(s__________________________________80798318);
    FUN_805f2918(s_fwd_Delay_8079836c);
    FUN_805f2918(&DAT_80798378,*(undefined2 *)(puVar5 + 0x1b));
    FUN_805f2918(&DAT_80798380,*(undefined2 *)(puVar5 + 0x1d));
    FUN_805f2918(&DAT_80798388,*(undefined2 *)(puVar5 + 0x1f));
    FUN_805f2918(s_Hello_Time_80798390);
    FUN_805f2918(&DAT_8079839c,*(undefined2 *)((int)puVar5 + 0x6e));
    FUN_805f2918(&DAT_807983a4,*(undefined2 *)((int)puVar5 + 0x76));
    FUN_805f2918(&DAT_807983ac,*(undefined2 *)((int)puVar5 + 0x7e));
    FUN_805f2918(s_Max_Age_807983b4);
    FUN_805f2918(&DAT_807983c0,*(undefined2 *)(puVar5 + 0x1c));
    FUN_805f2918(&DAT_807983c8,*(undefined2 *)(puVar5 + 0x1e));
    FUN_805f2918(&DAT_807983d0,*(undefined2 *)(puVar5 + 0x20));
    FUN_805f2918(s_Msg_Age_807983d8);
    FUN_805f2918(&DAT_807983e4,*(undefined2 *)((int)puVar5 + 0x72));
    FUN_805f2918(&DAT_807983ec,*(undefined2 *)((int)puVar5 + 0x7a));
    FUN_805f2918(&DAT_807983f4,*(undefined2 *)((int)puVar5 + 0x82));
    FUN_805f2918(s__________________________________807983fc);
    FUN_805f2918(s_Port_Path_Cost____ld_80798450,*(undefined4 *)(iVar3 + -0x7f6663e0));
    FUN_805f2918(s_PORT_ENABLED__d_80798468,(*puVar5 & 0x200) != 0);
    FUN_805f2918(s_FORWARD__d_8079847c,(*puVar5 & 2) != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x80;
    }
    FUN_805f2918(s_NEW_INFO__d_8079848c,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x80000;
    }
    FUN_805f2918(s_RCVD_TCN__d_807984a0,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x10000000;
    }
    FUN_805f2918(s_ADMIN_EDGE_PORT__d_807984b4,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 1;
    }
    FUN_805f2918(s_AGREED__d_807984c8,uVar1);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x100;
    }
    FUN_805f2918(s_OPER_EDGE__d_807984d8,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x400000;
    }
    FUN_805f2918(s_SELECTED__d_807984ec,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x80000000;
    }
    FUN_805f2918(s_MAC_OPERATIONAL__d_80798500,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 8;
    }
    FUN_805f2918(s_INIT_PM__d_80798514,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x400;
    }
    FUN_805f2918(s_PROPOSED__d_80798524,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x100000;
    }
    FUN_805f2918(s_REROOT__d_80798538,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x8000000;
    }
    FUN_805f2918(s_OPER_P_TO_P__d_8079854c,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x10;
    }
    FUN_805f2918(s_LEARN__d_80798560,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x20000;
    }
    FUN_805f2918(s_RCVD_TC__d_80798570,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x20;
    }
    FUN_805f2918(s_LEARNING__d_80798584,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 4;
    }
    FUN_805f2918(s_FORWARDING__d_80798598,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x2000;
    }
    FUN_805f2918(s_SYNC__d_807985ac,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x4000000;
    }
    FUN_805f2918(s_TC_PROP__d_807985bc,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x1000;
    }
    FUN_805f2918(s_SYNCED__d_807985d0,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x800;
    }
    FUN_805f2918(s_PROPOSING__d_807985e4,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x40;
    }
    FUN_805f2918(s_MCHECK__d_807985f8,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x8000;
    }
    FUN_805f2918(s_RCVD_RSTP__d_80798608,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x200000;
    }
    FUN_805f2918(s_RESELECT__d_8079861c,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x40000;
    }
    FUN_805f2918(s_RCVD_TC_ACK__d_80798630,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x1000000;
    }
    FUN_805f2918(s_TC__d_80798644,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x4000;
    }
    FUN_805f2918(s_RCVD_BPDU__d_80798654,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x800000;
    }
    FUN_805f2918(s_SEND_RSTP__d_80798668,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x20000000;
    }
    FUN_805f2918(s_INITIALIZE__d_8079867c,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x2000000;
    }
    FUN_805f2918(s_TC_ACK__d_80798690,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x10000;
    }
    FUN_805f2918(s_RCVD_STP__d_807986a0,uVar1 != 0);
    uVar1 = 0;
    if (puVar5 != (uint *)0x0) {
      uVar1 = *puVar5 & 0x40000000;
    }
    FUN_805f2918(s_UPDT_INFO__d_807986b4,uVar1 != 0);
    FUN_805f2918(s_adminPointToPointMAC____s_807986c8,s_FORCE_TRUE_806a1370 + puVar5[1] * 0x14);
    FUN_805f2918(s_Role____20s_807986e4,s_DISABLED_PORT_ROLE_806a17d8 + puVar5[7] * 0x19);
    FUN_805f2918(s_Selected_Role____25s_807986f4,s_DISABLED_PORT_ROLE_806a17d8 + puVar5[8] * 0x19);
    FUN_805f2918(s_infoIs____20s_8079870c,s_DISABLED_INFO_806a1788 + puVar5[4] * 0x14);
    FUN_805f2918(s_rcvdMsgType____25s_8079871c,s_SUPERIOR_DESIGNATED_MSG_806a1858 + puVar5[5] * 0x19
                );
    uVar2 = 0x46;
    if (puVar5[6] != 0) {
      uVar2 = 0x54;
    }
    FUN_805f2918(s_rcvdSelfSentPkt___c_80798734,uVar2);
    FUN_805f2918(s_Timers_8079874c);
    FUN_805f2918(s__________________________________8079876c);
    FUN_805f2918(s_Forward_Delay___3d_807987c0,*(undefined1 *)(puVar5 + 0x28));
    FUN_805f2918(s_Hello_When____3d_807987d4,*(undefined1 *)((int)puVar5 + 0xa1));
    FUN_805f2918(s_tcWhile____3d_807987e8,*(undefined1 *)(puVar5 + 0x29));
    FUN_805f2918(s_rbWhile____3d_807987fc,*(undefined1 *)((int)puVar5 + 0xa5));
    FUN_805f2918(s_rcvdInfoWhile___3d_80798810,*(undefined1 *)((int)puVar5 + 0xa2));
    FUN_805f2918(s_mdelayWhile____3d_80798824,*(undefined1 *)((int)puVar5 + 0xa3));
    FUN_805f2918(s_rrWhile____3d_80798838,*(undefined1 *)((int)puVar5 + 0xa6));
    FUN_805f2918(s_txCount____3d_8079884c,*(undefined1 *)((int)puVar5 + 10));
    FUN_805f2918(s_State_Machines_80798860);
    FUN_805f2918(s__________________________________80798888);
    FUN_805f2918(s_Port_Information____20s_807988dc,s_DISABLED_806a13cc + puVar5[0x2a] * 0xf);
    FUN_805f2918(s_Topology_Change____15s_807988f8,s_INIT_SM_806a16e0 + puVar5[0x2d] * 0xf);
    FUN_805f2918(s_Role_Transition____20s_80798914,s_INIT_PORT_806a1490 + puVar5[0x2b] * 0x14);
    FUN_805f2918(s_Protocol_Migration____15s_80798930,s_INIT_PM_SM_806a1444 + puVar5[0x2e] * 0xf);
    FUN_805f2918(s_State_Transiton____20s_8079894c,s_DISCARDING_806a15f8 + puVar5[0x2c] * 0xf);
    FUN_805f2918(s_Transmit____15s_80798968,s_TRANSMIT_INIT_806a1648 + puVar5[0x2f] * 0x14);
    FUN_805f2918(s_Bridge_Detection____20s_80798984,s_INIT_P_806a13ac + puVar5[0x31] * 0xf);
    FUN_805f2918(s_Oper_Edge____15s_807989a0,s_NOT_OPER_EDGE_806a1758 + puVar5[0x32] * 0xf);
    param_1 = param_1 & 0xffff;
    FUN_805f2918(s_Statistic_807989b4);
    FUN_805f2918(s__________________________________807989d8);
    iVar3 = param_1 * 0x60;
    FUN_805f2918(s_rx_cfg____10ld_tx_cfg____10ld_80798a2c,*(undefined4 *)(iVar3 + -0x7f6660bc),
                 *(undefined4 *)(iVar3 + -0x7f6660a8));
    FUN_805f2918(s_rx_tcn____10ld_tx_tcn____10ld_80798a50,*(undefined4 *)(iVar3 + -0x7f6660b8),
                 *(undefined4 *)(iVar3 + -0x7f6660a4));
    FUN_805f2918(s_rx_rstp___10ld_tx_rstp___10ld_80798a74,*(undefined4 *)(iVar3 + -0x7f6660b4),
                 *(undefined4 *)(iVar3 + -0x7f6660a0));
    FUN_805f2918(s_rx_invalid_bpdu___10ld_80798a98,*(undefined4 *)(iVar3 + -0x7f6660b0));
    puVar4 = &DAT_80798ad0;
    FUN_805f2918(s_Forward_Transitions___ld_80798ab0,*(undefined4 *)(iVar3 + -0x7f66609c));
    iVar3 = FUN_801da850(param_1);
    if (iVar3 != 0) {
      puVar4 = &DAT_80798acc;
    }
    uVar2 = FUN_801daad0(param_1);
    FUN_805f2918(s_BPDU_Filter____3s_errant_BPDU_co_80798ad4,puVar4,uVar2);
    FUN_805f2918(&DAT_80798b0c);
  }
  return;
}


/* 0x801cf96c */

void FUN_801cf96c(void)

{
  FUN_801ce5f0();
  return;
}


/* 0x801cf98c */

void FUN_801cf98c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;

  if (param_2 == 2) {
    if (**(char **)(param_3 + 4) == '*') {
LAB_801cf9ec:
      FUN_801ceb74(0,0x60);
      return;
    }
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (uVar1 != 0 && uVar1 < 0x61) {
      FUN_801ceb74(uVar1,uVar1);
      return;
    }
    pcVar3 = s_Usage___s____port_num___port_num_80798b10;
  }
  else {
    if (param_2 < 3) {
      if (param_2 == 1) goto LAB_801cf9ec;
    }
    else if (param_2 == 3) {
      uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
      if (uVar1 == 0 || 0x60 < uVar1) {
        pcVar3 = s_Usage___s____port_num___port_num_80798b34;
      }
      else {
        uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
        if (uVar2 != 0 && uVar2 < 0x61) {
          if (uVar2 < uVar1) {
            FUN_805f2918(s_Last_port_number_must_be_bigger_t_80798b7c);
            return;
          }
          FUN_801ceb74(uVar1);
          return;
        }
        pcVar3 = s_Usage___s____port_num___port_num_80798b58;
      }
      goto LAB_801cfaf8;
    }
    pcVar3 = s_Usage___s____port_num___port_num_80798bac;
  }
LAB_801cfaf8:
  FUN_805f2918(pcVar3,s_RSTPPortinfoshow_806a10a4);
  return;
}


/* 0x801cfb28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801cfb28(void)

{
  int in_v0;
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 auStack_40 [32];
  int local_20;
  undefined1 auStack_1c [4];
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  if ((in_v0 == 0) || (DAT_80797474 == 0)) {
    pcVar1 = s_No_info_available_80798bd0;
  }
  else {
    iVar3 = 0;
    FUN_805f2918(&DAT_80798be4);
    FUN_805f2918(s_Root_Bridge_Changes_History_80798be8);
    FUN_805f2918(s_Root_Bridge_ID_Date_Time_80798c08);
    FUN_805f2918(s__________________________________80798c2c);
    puVar2 = &DAT_8099c3dc;
    do {
      FUN_80621c94(*(undefined4 *)(_DAT_8091d6d0 + 0x18),0xffffffff);
      FUN_805e4eb0(&local_20,puVar2,0x10);
      FUN_80621a38(*(undefined4 *)(_DAT_8091d6d0 + 0x18));
      if (local_20 != 0) {
        FUN_805f2918(s__5d__02x_02x_02x__02x_02x_02x_80798c54,local_18,local_16,local_15,local_14,
                     local_13,local_12,local_11);
        FUN_80406340(auStack_1c,auStack_40);
        FUN_805f2918(&DAT_80798c74,auStack_40);
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 0x10;
    } while (iVar3 < 10);
    pcVar1 = &DAT_80798c7c;
  }
  FUN_805f2918(pcVar1);
  return;
}


/* 0x801cfe74 */

void FUN_801cfe74(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_30 [32];

  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    uVar1 = uVar1 & 0xffff;
    if ((uVar1 == 0) || (uVar1 == 0 || 0x60 < uVar1)) {
      FUN_805f2918(s_wrong_port_number__s_80798df8,*(undefined4 *)(param_3 + 4));
      return;
    }
    FUN_805f2918(s_RSTP_Port__d_detailed_info_Count_80798e10,uVar1);
    if (*(int *)(uVar1 * 4 + -0x7f66625c) != 0) {
      iVar3 = uVar1 * 0x60;
      FUN_805f2918(s_Invalid_BPDUs_RXed___10ld_80798e90,*(undefined4 *)(iVar3 + -0x7f6660b0));
      if (*(int *)(iVar3 + -0x7f6660ac) != 0) {
        FUN_80406340(iVar3 + -0x7f6660ac,auStack_30);
        FUN_805f2918(&DAT_80798eb0,auStack_30);
      }
      FUN_805f2918(&DAT_80798eb4);
      FUN_805f2918(s_Aged_BPDUs___10ld_80798eb8,*(undefined4 *)(iVar3 + -0x7f666094));
      if (*(int *)(iVar3 + -0x7f666090) != 0) {
        FUN_80406340(iVar3 + -0x7f666090,auStack_30);
        FUN_805f2918(&DAT_80798ed8,auStack_30);
      }
      FUN_805f2918(&DAT_80798edc);
      FUN_805f2918(s_Looped_Back_BPDUs___10ld_80798ee0,*(undefined4 *)(iVar3 + -0x7f666064));
      if (*(int *)(iVar3 + -0x7f666060) != 0) {
        FUN_80406340(iVar3 + -0x7f666060,auStack_30);
        FUN_805f2918(&DAT_80798f00,auStack_30);
      }
      FUN_805f2918(&DAT_80798f04);
      FUN_805f2918(s_Starved_BPDUs___10ld_80798f08,*(undefined4 *)(iVar3 + -0x7f66606c));
      if (*(int *)(iVar3 + -0x7f666068) != 0) {
        FUN_80406340(iVar3 + -0x7f666068,auStack_30);
        FUN_805f2918(&DAT_80798f28,auStack_30);
      }
      FUN_805f2918(&DAT_80798f2c);
      FUN_805f2918(s_Fwd_Transitions___10ld_80798f30,*(undefined4 *)(iVar3 + -0x7f66609c));
      if (*(int *)(iVar3 + -0x7f666098) != 0) {
        FUN_80406340(iVar3 + -0x7f666098,auStack_30);
        FUN_805f2918(&DAT_80798f50,auStack_30);
      }
      FUN_805f2918(&DAT_80798f54);
      FUN_805f2918(s_TCs_Detected___10ld_80798f58,*(undefined4 *)(iVar3 + -0x7f66608c));
      if (*(int *)(iVar3 + -0x7f666088) != 0) {
        FUN_80406340(iVar3 + -0x7f666088,auStack_30);
        FUN_805f2918(&DAT_80798f78,auStack_30);
      }
      FUN_805f2918(&DAT_80798f7c);
      FUN_805f2918(s_TC_Flags_TXed___10ld_80798f80,*(undefined4 *)(iVar3 + -0x7f666084));
      if (*(int *)(iVar3 + -0x7f666080) != 0) {
        FUN_80406340(iVar3 + -0x7f666080,auStack_30);
        FUN_805f2918(&DAT_80798fa0,auStack_30);
      }
      FUN_805f2918(&DAT_80798fa4);
      FUN_805f2918(s_TC_Flags_RXed___10ld_80798fa8,*(undefined4 *)(iVar3 + -0x7f66607c));
      if (*(int *)(iVar3 + -0x7f666078) != 0) {
        FUN_80406340(iVar3 + -0x7f666078,auStack_30);
        FUN_805f2918(&DAT_80798fc8,auStack_30);
      }
      FUN_805f2918(&DAT_80798fcc);
    }
    pcVar2 = &DAT_80798fd0;
  }
  else {
    pcVar2 = s_unknown_or_incomplete_command_80798dd8;
  }
  FUN_805f2918(pcVar2);
  return;
}

