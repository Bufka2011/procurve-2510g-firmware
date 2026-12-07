/* Ghidra pseudocode, grouped by entry address. */

/* 0x804b0130 */

undefined4 FUN_804b0130(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x148))();
    }
  }
  return uVar1;
}


/* 0x804b01d8 */

int FUN_804b01d8(undefined4 param_1,byte *param_2,ushort param_3,int param_4)

{
  int iVar1;
  uint local_40 [2];
  int local_38;
  undefined1 auStack_34 [6];
  ushort local_2e;

  if ((((*param_2 & 1) == 0) && (*(short *)(param_2 + 4) != 0 || *(int *)param_2 != 0)) &&
     (param_3 != 0 && param_3 < 0x1000)) {
    FUN_804893f4(local_40);
    FUN_805e4eb0(auStack_34,param_2,6);
    if (param_4 != 0) {
      local_40[0] = local_40[0] | 0x20;
    }
    local_2e = param_3;
    iVar1 = FUN_80472d78(param_1,local_40);
    if (-1 < iVar1) {
      iVar1 = local_38;
    }
  }
  else {
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x804b02a4 */

undefined4 FUN_804b02a4(int param_1,byte *param_2,ushort param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint local_40 [2];
  undefined4 local_38;
  undefined1 auStack_34 [6];
  ushort local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
       (uVar1 = 0xfffffffc, (*param_2 & 1) == 0)) {
      if ((*(short *)(param_2 + 4) == 0 && *(int *)param_2 == 0) ||
         (param_3 == 0 || 0xfff < param_3)) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_804893f4(local_40);
        if (param_5 != 0) {
          local_40[0] = local_40[0] | 0x20;
        }
        local_40[0] = local_40[0] | 0x40;
        local_38 = param_4;
        local_2e = param_3;
        FUN_805e4eb0(auStack_34,param_2,6);
        uVar1 = FUN_80472d78(param_1,local_40);
      }
    }
  }
  return uVar1;
}


/* 0x804b03f8 */

undefined4 FUN_804b03f8(int param_1,byte *param_2,ushort param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  undefined4 uVar2;
  uint local_40 [2];
  undefined4 local_38;
  undefined1 auStack_34 [6];
  ushort local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar2 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar2 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
       (uVar2 = 0xfffffffc, (*param_2 & 1) == 0)) {
      if ((*(short *)(param_2 + 4) == 0 && *(int *)param_2 == 0) ||
         (param_3 == 0 || 0xfff < param_3)) {
        uVar2 = 0xfffffffc;
      }
      else {
        FUN_804893f4(local_40);
        FUN_805e4eb0(auStack_34,param_2,6);
        uVar1 = local_40[0] | 0x140;
        if (param_5 != 0) {
          uVar1 = local_40[0] | 0x160;
        }
        local_40[0] = uVar1;
        local_38 = param_4;
        local_2e = param_3;
        uVar2 = FUN_80472d78(param_1,local_40);
      }
    }
  }
  return uVar2;
}


/* 0x804b0548 */

int FUN_804b0548(int param_1,byte *param_2,ushort param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined1 auStack_34 [6];
  ushort local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, (*param_2 & 1) == 0)) {
      if ((*(short *)(param_2 + 4) == 0 && *(int *)param_2 == 0) ||
         (param_3 == 0 || 0xfff < param_3)) {
        iVar1 = -4;
      }
      else {
        FUN_805e5050(auStack_40,0,0x24);
        FUN_805e4eb0(auStack_34,param_2,6);
        local_2e = param_3;
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x140))(param_1,auStack_40);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_4 = local_38;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b06a4 */

undefined4 FUN_804b06a4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_805e5050(auStack_38,0,0x24);
    local_30 = param_2;
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x144))(param_1,auStack_38);
  }
  return uVar1;
}


/* 0x804b078c */

int FUN_804b078c(int param_1,undefined4 param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  undefined1 auStack_34 [6];
  undefined2 local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    FUN_805e5050(auStack_40,0,0x24);
    local_38 = param_2;
    iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x130))(param_1,auStack_40);
    if (-1 < iVar1) {
      if (param_4 != 0) {
        FUN_805e4eb0(param_4,auStack_34,6);
      }
      iVar1 = 0;
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = local_2e;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804b08b8 */

int FUN_804b08b8(int param_1,ushort param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_40 [8];
  undefined4 local_38;
  ushort local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if ((param_3 == (undefined4 *)0x0) || (param_2 == 0 || 0xfff < param_2)) {
        iVar1 = -4;
      }
      else {
        FUN_805e5050(auStack_40,0,0x24);
        local_2e = param_2;
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x134))(param_1,auStack_40);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_3 = local_38;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b09dc */

int FUN_804b09dc(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint local_80;
  uint local_7c;
  uint local_74;
  undefined1 auStack_68 [50];
  undefined1 auStack_36 [6];
  uint local_30;
  uint local_2c;
  uint local_24;
  uint local_18;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != (uint *)0x0))
       && (iVar1 = -4, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338))) {
      if ((int)param_2[1] < 0) {
        iVar1 = -4;
      }
      else {
        FUN_805e5050(&local_80,0,0x6c);
        local_80 = *param_2;
        local_7c = param_2[1];
        if ((*param_2 & 0x20000) == 0) {
          if (param_2[2] == 0xffffffff) {
            return -7;
          }
          local_74 = param_2[2];
          pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x14c);
        }
        else {
          FUN_805e4eb0(auStack_68,param_2 + 3,0x10);
          pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x170);
        }
        iVar1 = (*pcVar2)(param_1,&local_80);
        if (-1 < iVar1) {
          *param_2 = local_80;
          if ((local_80 & 0x800) != 0) {
            param_2[0xe] = local_18;
          }
          FUN_805e4eb0(param_2 + 9,auStack_36,6);
          param_2[8] = local_30;
          param_2[0xc] = local_2c;
          iVar1 = 0;
          param_2[0xb] = local_24;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b0ba8 */

void FUN_804b0ba8(void)

{
  FUN_804b09dc();
  return;
}


/* 0x804b0bc8 */

undefined4 FUN_804b0bc8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_a0 [144];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_3 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_805e5050(local_a0,0,0x6c);
        uVar1 = 0xfffffff0;
      }
    }
  }
  return uVar1;
}


/* 0x804b0ca8 */

undefined4 FUN_804b0ca8(int param_1,uint *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint local_88;
  uint local_84;
  uint local_7c;
  undefined1 auStack_70 [50];
  undefined1 auStack_3e [6];
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_24;

  if (param_2 != (uint *)0x0) {
    if (param_1 < 0) {
      return 0xfffffffd;
    }
    iVar4 = param_1 * 4;
    if ((DAT_80889b40 <= param_1) || (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
      return 0xfffffffd;
    }
    if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
      return 0xfffffff0;
    }
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
      return 0xffffffef;
    }
    if ((int)(uint)*(ushort *)(*piVar3 + 0x11338) < (int)param_2[1]) {
      return 0xfffffffc;
    }
    if ((int)param_2[1] < 0) {
      return 0xfffffffc;
    }
    if ((int)param_2[7] < 0) {
      return 0xfffffffc;
    }
    if ((int)param_2[7] < 0x100) {
      FUN_805e5050(&local_88,0,0x6c);
      FUN_805e4eb0(auStack_3e,param_2 + 9,6);
      local_38 = param_2[8];
      local_2c = param_2[0xb];
      local_34 = param_2[0xc];
      local_24 = param_2[7];
      local_88 = *param_2;
      local_84 = param_2[1];
      if ((*param_2 & 0x100) == 0) {
        if ((*param_2 & 0x20000) == 0) {
          local_7c = param_2[2];
          pcVar1 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x150);
        }
        else {
          FUN_805e4eb0(auStack_70,param_2 + 3,0x10);
          pcVar1 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x174);
        }
      }
      else if ((*param_2 & 0x20000) == 0) {
        local_7c = param_2[2];
        pcVar1 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x164);
      }
      else {
        FUN_805e4eb0(auStack_70,param_2 + 3,0x10);
        pcVar1 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x180);
      }
      uVar2 = (*pcVar1)(param_1,&local_88);
      return uVar2;
    }
  }
  return 0xfffffffc;
}


/* 0x804b0ecc */

void FUN_804b0ecc(void)

{
  FUN_804b0ca8();
  return;
}


/* 0x804b0eec */

int FUN_804b0eec(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_c8;
  uint local_c4;
  uint local_bc;
  undefined1 auStack_b0 [88];
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined1 auStack_4c [52];

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != (uint *)0x0))
       && (iVar1 = -4, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338))) {
      if ((int)param_2[1] < 0) {
        iVar1 = -4;
      }
      else {
        FUN_80489428(&local_58);
        FUN_805e5050(&local_c8,0,0x6c);
        local_54 = param_2[1];
        if ((*param_2 & 0x20000) == 0) {
          local_50 = param_2[2];
          iVar1 = FUN_8047241c(param_1,&local_58);
          if (iVar1 != 0) {
            return iVar1;
          }
          local_bc = param_2[2];
          local_c4 = param_2[1];
          pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x154);
        }
        else {
          local_58 = 0x20000;
          FUN_805e4eb0(auStack_4c,param_2 + 3,0x10);
          iVar1 = FUN_8047241c(param_1,&local_58);
          if (iVar1 != 0) {
            return iVar1;
          }
          FUN_805e4eb0(auStack_b0,param_2 + 3,0x10);
          local_c4 = param_2[1];
          pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x178);
        }
        local_c8 = local_58;
        iVar1 = (*pcVar2)(param_1,&local_c8);
      }
    }
  }
  return iVar1;
}


/* 0x804b10cc */

int FUN_804b10cc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_c8 [3];
  undefined4 local_bc;
  undefined4 local_58 [2];
  undefined4 local_50;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    FUN_80489428(local_58);
    local_50 = param_2;
    iVar1 = FUN_80473894(param_1,local_58);
    if (iVar1 == 0) {
      FUN_805e5050(local_c8,0,0x6c);
      local_c8[0] = local_58[0];
      local_bc = param_2;
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x154))(param_1,local_c8);
    }
  }
  return iVar1;
}


/* 0x804b11e0 */

undefined4 FUN_804b11e0(int param_1,uint *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_88;
  uint local_84;
  uint local_7c;
  uint local_74;
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [56];

  if (param_2 != (uint *)0x0) {
    iVar3 = param_1 * 4;
    if ((int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11338) < (int)param_2[1]) {
      return 0xfffffffc;
    }
    if (-1 < (int)param_2[1]) {
      FUN_805e5050(&local_88,0,0x6c);
      local_84 = param_2[1];
      if ((*param_2 & 0x20000) == 0) {
        local_7c = param_2[2];
        local_74 = param_2[7];
        pcVar1 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x158);
      }
      else {
        FUN_805e4eb0(auStack_70,param_2 + 3,0x10);
        FUN_805e4eb0(auStack_50,param_2 + 8,0x10);
        local_88 = 0x20000;
        pcVar1 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x17c);
      }
      uVar2 = (*pcVar1)(param_1,&local_88);
      return uVar2;
    }
  }
  return 0xfffffffc;
}


/* 0x804b12fc */

undefined4 FUN_804b12fc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_88 [12];
  undefined4 local_7c;
  undefined4 local_74;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_805e5050(auStack_88,0,0x6c);
    local_7c = param_2;
    local_74 = param_3;
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x158))(param_1,auStack_88);
  }
  return uVar1;
}


/* 0x804b13f4 */

undefined4 FUN_804b13f4(int param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_80 [80];
  uint local_30;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_2 == (uint *)0x0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_805e5050(auStack_80,0,0x6c);
        local_30 = param_2[8];
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x15c))
                          (param_1,auStack_80,*param_2 >> 7 & 1);
      }
    }
  }
  return uVar1;
}


/* 0x804b14f4 */

undefined4 FUN_804b14f4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_80 [80];
  undefined4 local_30;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_805e5050(auStack_80,0,0x6c);
    local_30 = param_2;
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x15c))(param_1,auStack_80,0);
  }
  return uVar1;
}


/* 0x804b15e0 */

undefined4 FUN_804b15e0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x160))();
    }
  }
  return uVar1;
}


/* 0x804b1688 */

void FUN_804b1688(undefined4 param_1)

{
  FUN_804b15e0(param_1,0);
  return;
}


/* 0x804b16a8 */

undefined4 FUN_804b16a8(int param_1,uint *param_2)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
       (uVar1 = 0xfffffffc, param_2 != (uint *)0x0)) {
      *param_2 = *param_2 | 0x100;
      uVar1 = FUN_804b0ca8();
    }
  }
  return uVar1;
}


/* 0x804b1750 */

undefined4 FUN_804b1750(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1bc))();
    }
  }
  return uVar1;
}


/* 0x804b1808 */

undefined4 FUN_804b1808(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x168))();
    }
  }
  return uVar1;
}


/* 0x804b18b0 */

undefined4
FUN_804b18b0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;

  if (((param_1 < 0) || (iVar3 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar3) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_5 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        if ((param_2 & 0x20000) == 0) {
          pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x16c);
        }
        else {
          pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x184);
        }
        uVar1 = (*pcVar2)(param_1,param_3,param_4,param_5,param_6);
      }
    }
  }
  return uVar1;
}


/* 0x804b19a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804b19a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (_DAT_8091dbc0 != (code *)0x0) {
    (*_DAT_8091dbc0)(param_1,*(undefined4 *)(param_3 + 8));
  }
  return 0;
}


/* 0x804b19d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_804b19d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffd;
  _DAT_8091dbc0 = param_3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = 0xffffffef;
        if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
          uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x168))
                            (param_1,param_2,FUN_804b19a8);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x804b1a94 */

void FUN_804b1a94(void)

{
  FUN_804b1750();
  return;
}


/* 0x804b1ab8 */

undefined4 FUN_804b1ab8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) ||
         (uVar1 = 0xffffffef, *(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0')) {
        uVar1 = 0xfffffff0;
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x804b1b34 */

undefined4 FUN_804b1b34(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) ||
         (uVar1 = 0xffffffef, *(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0')) {
        uVar1 = 0xfffffff0;
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x804b1bb0 */

undefined4 FUN_804b1bb0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = FUN_804b1ab8();
    }
  }
  return uVar1;
}


/* 0x804b1c44 */

undefined4 FUN_804b1c44(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = FUN_804b1b34();
    }
  }
  return uVar1;
}


/* 0x804b1cd8 */

undefined4 FUN_804b1cd8(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  undefined1 auStack_94 [16];
  int local_84;
  undefined1 auStack_7c [8];
  uint local_74;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_4c;
  undefined2 local_48;
  uint local_34;
  uint local_30;
  undefined1 auStack_28 [24];

  FUN_805e5050(auStack_28,0,0x10);
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if ((DAT_80889b40 <= param_1) || (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar4 + 0x11344) & 0x80) == 0) {
    return 0xfffffff0;
  }
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    return 0xffffffef;
  }
  if (param_2 == (uint *)0x0) {
    return 0xfffffffc;
  }
  if ((int)(uint)*(ushort *)(*piVar4 + 0x11338) < (int)param_2[1]) {
    return 0xfffffffc;
  }
  if ((int)param_2[1] < -2) {
    return 0xfffffffc;
  }
  if ((int)param_2[0x14] < 0) {
    return 0xfffffffc;
  }
  if ((int)param_2[0x14] < 0x100) {
    FUN_805e5050(&local_a0,0,0x74);
    FUN_805e4eb0(auStack_7c,param_2 + 0xe,6);
    local_58 = param_2[0xc];
    local_4c = param_2[0x10];
    local_54 = param_2[0x11];
    local_48 = *(undefined2 *)(param_2 + 0x13);
    local_a0 = *param_2;
    local_5c = param_2[0x14];
    local_9c = param_2[1];
    local_34 = param_2[0x15] & 0xffff;
    local_30 = param_2[0x16];
    if ((*param_2 & 0x20000) == 0) {
      if ((param_2[7] == 0) && (param_2[2] != 0)) goto LAB_804b1ed4;
      local_98 = param_2[2] & param_2[7];
      local_84 = FUN_804893c0(param_2[7]);
      local_74 = param_2[0xd];
      pcVar2 = *(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 400);
    }
    else {
      iVar1 = FUN_80489354(param_2 + 8);
      if ((iVar1 == 0) && (iVar1 = FUN_80559250(param_2 + 3,auStack_28,0x10), iVar1 != 0)) {
        return 0xfffffffc;
      }
      FUN_805e4eb0(auStack_94,param_2 + 3,0x10);
      local_84 = FUN_80489354(param_2 + 8);
      if (0x40 < local_84) goto LAB_804b1ed4;
      pcVar2 = *(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1b0);
    }
    uVar3 = (*pcVar2)(param_1,&local_a0);
  }
  else {
LAB_804b1ed4:
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}


/* 0x804b1f44 */

void FUN_804b1f44(void)

{
  FUN_804b1cd8();
  return;
}


/* 0x804b1f64 */

undefined4 FUN_804b1f64(int param_1,uint *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint local_88;
  uint local_84;
  uint local_80;
  undefined1 auStack_7c [16];
  int local_6c;
  undefined1 auStack_64 [8];
  uint local_5c;
  uint local_40;
  uint local_3c;
  uint local_34;
  undefined2 local_30;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
        (uVar1 = 0xfffffffc, param_2 != (uint *)0x0)) &&
       ((uVar1 = 0xfffffffc, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338) &&
        (uVar1 = 0xfffffffc, -3 < (int)param_2[1])))) {
      FUN_805e5050(&local_88,0,0x74);
      local_30 = *(undefined2 *)(param_2 + 0x13);
      local_88 = *param_2;
      local_84 = param_2[1];
      if ((*param_2 & 0x4000) != 0) {
        FUN_805e4eb0(auStack_64,param_2 + 0xe,6);
        local_40 = param_2[0xc];
        local_3c = param_2[0x11];
        local_34 = param_2[0x10];
      }
      if ((*param_2 & 0x20000) == 0) {
        local_80 = param_2[2] & param_2[7];
        local_6c = FUN_804893c0(param_2[7]);
        local_5c = param_2[0xd];
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x194);
      }
      else {
        FUN_805e4eb0(auStack_7c,param_2 + 3,0x10);
        local_6c = FUN_80489354(param_2 + 8);
        if (0x40 < local_6c) {
          return 0xfffffffc;
        }
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x1b4);
      }
      uVar1 = (*pcVar2)(param_1,&local_88);
    }
  }
  return uVar1;
}


/* 0x804b2140 */

void FUN_804b2140(void)

{
  FUN_804b1f64();
  return;
}


/* 0x804b2160 */

int FUN_804b2160(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined1 auStack_84 [16];
  int local_74;
  undefined1 auStack_6c [8];
  uint local_64;
  uint local_48;
  uint local_44;
  uint local_3c;
  uint local_24;
  uint local_20;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != (uint *)0x0))
       && ((iVar1 = -4, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338) &&
           (iVar1 = -4, -3 < (int)param_2[1])))) {
      FUN_805e5050(&local_90,0,0x74);
      local_90 = *param_2;
      local_8c = param_2[1];
      if ((*param_2 & 0x20000) == 0) {
        local_88 = param_2[2] & param_2[7];
        local_74 = FUN_804893c0(param_2[7]);
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x188);
      }
      else {
        FUN_805e4eb0(auStack_84,param_2 + 3,0x10);
        local_74 = FUN_80489354(param_2 + 8);
        if (0x40 < local_74) {
          return -4;
        }
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x1a8);
      }
      iVar1 = (*pcVar2)(param_1,&local_90);
      if (-1 < iVar1) {
        FUN_805e4eb0(param_2 + 0xe,auStack_6c,6);
        param_2[0xd] = local_64;
        param_2[0xc] = local_48;
        param_2[0x11] = local_44;
        param_2[0x10] = local_3c;
        *param_2 = local_90;
        param_2[0x16] = local_20;
        iVar1 = 0;
        param_2[0x15] = local_24;
      }
    }
  }
  return iVar1;
}


/* 0x804b2348 */

void FUN_804b2348(void)

{
  FUN_804b2160();
  return;
}


/* 0x804b2368 */

undefined4 FUN_804b2368(int param_1,uint *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint local_98;
  uint local_94;
  uint local_90;
  undefined1 auStack_8c [16];
  int local_7c;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (((param_2 != (uint *)0x0 && 0 < param_4) &&
        (uVar1 = 0xfffffffc, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338))) &&
       (uVar1 = 0xfffffffc, -3 < (int)param_2[1])) {
      FUN_805e5050(&local_98,0,0x74);
      local_98 = *param_2;
      local_94 = param_2[1];
      if ((*param_2 & 0x20000) == 0) {
        local_90 = param_2[2] & param_2[7];
        local_7c = FUN_804893c0(param_2[7]);
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x18c);
      }
      else {
        FUN_805e4eb0(auStack_8c,param_2 + 3,0x10);
        local_7c = FUN_80489354(param_2 + 8);
        if (0x40 < local_7c) {
          return 0xfffffffc;
        }
        pcVar2 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x1ac);
      }
      uVar1 = (*pcVar2)(param_1,&local_98,param_3,param_4,param_5);
    }
  }
  return uVar1;
}


/* 0x804b2600 */

undefined4 FUN_804b2600(int param_1,uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  uint local_88 [18];
  uint local_40;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar4) == 0)) {
    uVar2 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x11344) & 0x80) == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar2 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_2 == (uint *)0x0) {
        uVar2 = 0xfffffffc;
      }
      else {
        FUN_805e5050(local_88,0,0x74);
        local_40 = param_2[0xc];
        local_88[0] = *param_2;
        bVar1 = (*param_2 & 0x80) == 0;
        if (bVar1) {
          pcVar3 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x198);
        }
        else {
          pcVar3 = *(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x198);
        }
        uVar2 = (*pcVar3)(param_1,local_88,!bVar1);
      }
    }
  }
  return uVar2;
}


/* 0x804b2734 */

undefined4 FUN_804b2734(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_70 [48];
  undefined4 local_40;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      FUN_8048945c(auStack_70);
      local_40 = param_2;
      uVar1 = FUN_804b2600(param_1,auStack_70);
    }
  }
  return uVar1;
}


/* 0x804b27f0 */

undefined4 FUN_804b27f0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x19c))();
    }
  }
  return uVar1;
}


/* 0x804b2898 */

void FUN_804b2898(undefined4 param_1)

{
  FUN_804b27f0(param_1,0);
  return;
}


/* 0x804b28b8 */

undefined4
FUN_804b28b8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;

  if (((param_1 < 0) || (iVar3 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar3) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    if ((param_2 & 0x20000) == 0) {
      pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x1a4);
    }
    else {
      pcVar2 = *(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x1b8);
    }
    uVar1 = (*pcVar2)(param_1,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* 0x804b29ac */

undefined4 FUN_804b29ac(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_3 <= param_4) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1a4))();
    }
  }
  return uVar1;
}


/* 0x804b2a74 */

undefined4 FUN_804b2a74(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1a0))(param_1,param_3);
    }
  }
  return uVar1;
}


/* 0x804b2b20 */

void FUN_804b2b20(undefined4 param_1,undefined4 param_2)

{
  FUN_804b2a74(param_1,0,param_2);
  return;
}


/* 0x804b2b44 */

int FUN_804b2b44(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined1 auStack_58 [8];
  int local_50;
  int local_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    FUN_805e5050(auStack_58,0,0x40);
    iVar1 = FUN_80472718(param_1,auStack_58);
    if (-1 < iVar1) {
      if (param_2 != (int *)0x0) {
        *param_2 = local_50 - local_3c;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = local_28 - local_20;
      }
      if (param_4 != (int *)0x0) {
        *param_4 = local_24 - local_1c;
      }
      iVar1 = 0;
      if (param_5 != (int *)0x0) {
        *param_5 = local_30 - local_2c;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804b2c98 */

undefined4 FUN_804b2c98(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar2 + 0x11344) & 0x80) != 0) {
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
      return 0xffffffef;
    }
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) != 0) {
      uVar1 = FUN_80543578();
      return uVar1;
    }
  }
  return 0xfffffff0;
}


/* 0x804b2d48 */

void FUN_804b2d48(void)

{
  FUN_804b2c98();
  return;
}


/* 0x804b2d68 */

undefined4 FUN_804b2d68(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar2 + 0x11344) & 0x80) != 0) {
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
      return 0xffffffef;
    }
    if (param_2 == (undefined4 *)0x0) {
      return 0xfffffffc;
    }
    *param_2 = 0;
    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff300) != 0) {
      uVar1 = FUN_80543740();
      return uVar1;
    }
  }
  return 0xfffffff0;
}


/* 0x804b2e24 */

void FUN_804b2e24(void)

{
  FUN_804b2d68();
  return;
}


/* 0x804b2e44 */

undefined4 FUN_804b2e44(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (iVar2 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar2) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else if ((DAT_8087e650 == 0) || (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0')) {
    (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x128))(param_1);
    uVar1 = 0;
  }
  else {
    FUN_8046de64(param_1);
    FUN_8047117c(param_1);
    FUN_80473664(param_1);
    (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x148))(param_1);
    (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x128))(param_1);
    uVar1 = 0;
    *(undefined1 *)(param_1 * 0x50 + -0x7f5181c0) = 0;
  }
  return uVar1;
}


/* 0x804b2f5c */

undefined4 FUN_804b2f5c(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 300))();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804b3008 */

undefined4 FUN_804b3008(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1c0))();
    }
  }
  return uVar1;
}


/* 0x804b30c0 */

undefined4 FUN_804b30c0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80546150();
  }
  return uVar1;
}


/* 0x804b3128 */

undefined4 FUN_804b3128(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_805465e0();
  }
  return uVar1;
}


/* 0x804b3190 */

undefined4 FUN_804b3190(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80546794();
  }
  return uVar1;
}


/* 0x804b31f8 */

undefined4 FUN_804b31f8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054698c();
  }
  return uVar1;
}


/* 0x804b3260 */

undefined4 FUN_804b3260(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80546e2c();
  }
  return uVar1;
}


/* 0x804b32c8 */

undefined4 FUN_804b32c8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80547010();
  }
  return uVar1;
}


/* 0x804b3330 */

undefined4 FUN_804b3330(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054718c();
  }
  return uVar1;
}


/* 0x804b3398 */

undefined4 FUN_804b3398(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80547888();
  }
  return uVar1;
}


/* 0x804b3400 */

undefined4 FUN_804b3400(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054731c();
  }
  return uVar1;
}


/* 0x804b3468 */

undefined4 FUN_804b3468(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_805474d4();
  }
  return uVar1;
}


/* 0x804b34d0 */

undefined4 FUN_804b34d0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80547564();
  }
  return uVar1;
}


/* 0x804b3538 */

undefined4 FUN_804b3538(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80547704();
  }
  return uVar1;
}


/* 0x804b35a0 */

undefined4 FUN_804b35a0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_805479ac();
  }
  return uVar1;
}


/* 0x804b3608 */

undefined4 FUN_804b3608(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8053ff8c();
  }
  return uVar1;
}


/* 0x804b3670 */

undefined4 FUN_804b3670(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_805400c4();
  }
  return uVar1;
}


/* 0x804b36d8 */

undefined4 FUN_804b36d8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054018c();
  }
  return uVar1;
}


/* 0x804b3740 */

undefined4 FUN_804b3740(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054022c();
  }
  return uVar1;
}


/* 0x804b37a8 */

undefined4 FUN_804b37a8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540430();
  }
  return uVar1;
}


/* 0x804b3810 */

undefined4 FUN_804b3810(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540680();
  }
  return uVar1;
}


/* 0x804b387c */

undefined4 FUN_804b387c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540a34();
  }
  return uVar1;
}


/* 0x804b38e4 */

undefined4 FUN_804b38e4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540950();
  }
  return uVar1;
}


/* 0x804b3950 */

undefined4 FUN_804b3950(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540b18();
  }
  return uVar1;
}


/* 0x804b39b8 */

undefined4 FUN_804b39b8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540c24();
  }
  return uVar1;
}


/* 0x804b3a20 */

undefined4 FUN_804b3a20(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540d88();
  }
  return uVar1;
}


/* 0x804b3a88 */

undefined4 FUN_804b3a88(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80540edc();
  }
  return uVar1;
}


/* 0x804b3af0 */

undefined4 FUN_804b3af0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_8054532c();
  }
  return uVar1;
}


/* 0x804b3b58 */

undefined4 FUN_804b3b58(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80545524();
  }
  return uVar1;
}


/* 0x804b3bc0 */

undefined4 FUN_804b3bc0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_805457f8();
  }
  return uVar1;
}


/* 0x804b3c28 */

undefined4 FUN_804b3c28(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0))
  {
    uVar1 = FUN_80545a94();
  }
  return uVar1;
}


/* 0x804b3c90 */

void FUN_804b3c90(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(iVar1 + 0x9198,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  FUN_805e4eb0(iVar1 + 0x91a0,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
  *(undefined4 *)(iVar1 + 0x91ac) = 0;
  *(undefined4 *)(iVar1 + 0x91a8) = *(undefined4 *)(iVar1 + 0x91ac);
  *(undefined4 *)(iVar1 + 0x91b4) = 0;
  *(undefined4 *)(iVar1 + 0x91b0) = *(undefined4 *)(iVar1 + 0x91b4);
  return;
}


/* 0x804b3e58 */

int FUN_804b3e58(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar4;
  int iVar3;
  uint uVar5;
  int *piVar6;
  int local_28;
  int local_24;

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18) + 0xb4) == 0) {
    if (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x18) + 0xb8) == 0) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x2e,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_24);
    iVar3 = local_24;
    if (iVar2 < 0) {
      return iVar2;
    }
    if (param_3 == 0) {
      param_4 = 0;
    }
    else if ((*(uint *)(param_2 * 4 + *piVar6 + 0x678) & 0x60) != 0) {
      param_4 = 0;
    }
    uVar5 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 8;
    if (param_4 == 1000) {
      bVar4 = -(param_5 != 0) & 7U | 6;
    }
    else if (param_4 < 0x3e9) {
      if (param_4 == 10) {
        if (uVar5 == 0) {
          bVar4 = -(param_5 != 0) & 3U | 2;
        }
        else {
          bVar4 = 0;
        }
      }
      else {
        bVar4 = 0;
        if ((10 < param_4) && (bVar4 = 0, param_4 == 100)) {
          if (uVar5 == 0) {
            bVar4 = -(param_5 != 0) & 5U | 4;
          }
          else {
            bVar4 = 0;
          }
        }
      }
    }
    else if (param_4 == 10000) {
      bVar4 = 0x15;
    }
    else if (param_4 < 0x2711) {
      if (param_4 == 0x9c4) {
        bVar4 = -(param_5 != 0) & 9U | 8;
      }
      else {
        bVar4 = 0;
      }
    }
    else if ((param_4 == 12000) || (bVar4 = 0, param_4 == 13000)) {
      bVar4 = 0x19;
    }
    FUN_805a0204(param_1,0x2e,&local_24,0xb1,bVar4);
    if (local_24 == iVar3) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x2e,param_2,0);
    local_28 = local_24;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x2d,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    iVar3 = local_28;
    if (iVar2 < 0) {
      return iVar2;
    }
    if (param_3 == 0) {
      param_4 = 0;
    }
    else if ((*(uint *)(param_2 * 4 + *piVar6 + 0x678) & 0x60) != 0) {
      param_4 = 0;
    }
    uVar5 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 8;
    if (param_4 == 100) {
      uVar1 = 0;
      if ((uVar5 == 0) && (uVar1 = 3, param_5 != 0)) {
        uVar1 = 4;
      }
    }
    else if (param_4 < 0x65) {
      if (param_4 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        if (((param_4 == 10) && (uVar5 == 0)) && (uVar1 = 1, param_5 != 0)) {
          uVar1 = 2;
        }
      }
    }
    else if (param_4 == 10000) {
      uVar1 = 6;
    }
    else if (param_4 < 0x2711) {
      uVar1 = 0;
      if (param_4 == 1000) {
        uVar1 = 5;
      }
    }
    else {
      uVar1 = 0;
      if (param_4 == 12000) {
        uVar1 = 7;
      }
    }
    FUN_805a0204(param_1,0x2d,&local_28,0xd66,uVar1);
    if (local_28 == iVar3) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x2d,param_2,0);
  }
  iVar3 = FUN_8059f32c(param_1,uVar1,local_28);
  if (iVar3 < 0) {
    return iVar3;
  }
  return 0;
}


/* 0x804b420c */

int FUN_804b420c(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined1 auStack_c0 [8];
  uint local_b8;
  undefined4 local_b0;
  int local_ac;
  uint local_28;
  int local_24;

  iVar2 = param_1 * 4;
  local_28 = 0;
  iVar12 = *(int *)(&DAT_80ae85f0 + iVar2);
  iVar13 = *(int *)(&DAT_80956550 + iVar2);
  uVar5 = param_2;
  if ((int)param_2 < 0) {
    uVar5 = param_2 + 0x1f;
  }
  if (((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + iVar2) + 0x5e8) >>
        (param_2 & 0x1f) & 1) == 0) ||
     (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + iVar2) + 0x678) == 0)) {
    FUN_800ee044(s_Assertion_failed__SOC_PORT_VALID_8087e660);
  }
  uVar5 = param_2;
  if ((int)param_2 < 0) {
    uVar5 = param_2 + 0x1f;
  }
  iVar2 = ((int)uVar5 >> 5) * 4;
  iVar10 = iVar2 + iVar12;
  uVar6 = *(uint *)(iVar10 + 0x9198);
  puVar3 = (uint *)(iVar10 + 0x91a0);
  uVar5 = *puVar3;
  *puVar3 = *puVar3 & ~(1 << (param_2 & 0x1f));
  if ((uVar5 >> (param_2 & 0x1f) & 1) != 0) {
    local_28 = 0;
LAB_804b4334:
    iVar2 = 0;
    goto LAB_804b4458;
  }
  if ((*(uint *)(iVar10 + 0x91a8) >> (param_2 & 0x1f) & 1) != 0) {
    iVar2 = 0;
    local_28 = *(uint *)(iVar10 + 0x91b0) >> (param_2 & 0x1f) & 1;
    goto LAB_804b4458;
  }
  iVar2 = iVar2 + iVar13;
  if ((*(uint *)(iVar2 + 0x14) >> (param_2 & 0x1f) & 1) == 0) {
    if ((*(uint *)(iVar2 + 0x1c) >> (param_2 & 0x1f) & 1) != 0) {
      iVar2 = param_2 * 4 + iVar13;
      if (*(int *)(iVar2 + 0x28c) == 0) {
LAB_804b4440:
        uVar7 = 0;
        goto LAB_804b444c;
      }
      iVar2 = (**(code **)(iVar2 + 0x28c))(param_1,param_2,&local_24);
      if (iVar2 == 0) {
        local_28 = (uint)(local_24 != 0);
      }
      else if (iVar2 == -0x10) goto LAB_804b4440;
      goto LAB_804b4458;
    }
LAB_804b492c:
    iVar2 = 0;
  }
  else {
    local_28 = *(uint *)(iVar2 + 0x24) >> (param_2 & 0x1f) & 1;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x4000000) == 0) ||
       ((*(uint *)(iVar2 + 0x2c) >> (param_2 & 0x1f) & 1) == 0)) goto LAB_804b4334;
    uVar7 = 1;
LAB_804b444c:
    iVar2 = FUN_804c1924(param_1,param_2,uVar7,&local_28);
LAB_804b4458:
    if (iVar2 < 0) {
      iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
      if (iVar2 + 0x12U < 0x13) {
        ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar8 = &PTR_s_Unknown_error_8088833c;
      }
      puVar9 = *ppuVar8;
      pcVar4 = s_Port__s__Failed_to_recover_link_s_8087e6a8;
    }
    else {
      if ((uVar6 >> (param_2 & 0x1f) & 1) == local_28) {
        return 0;
      }
      if (local_28 == 0) {
        uVar5 = param_2;
        if ((int)param_2 < 0) {
          uVar5 = param_2 + 0x1f;
        }
        puVar3 = (uint *)(((int)uVar5 >> 5) * 4 + iVar12 + 0x9198);
        *puVar3 = *puVar3 & ~(1 << (param_2 & 0x1f));
        iVar2 = FUN_8055e89c(param_1,*(undefined4 *)(iVar12 + 0x9198),
                             *(undefined4 *)(iVar12 + 0x919c));
        if (iVar2 < 0) {
          iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          puVar9 = *ppuVar8;
          pcVar4 = s_Port__s__soc_link_fwd_set_failed_8087e6d4;
          goto LAB_804b47f8;
        }
      }
      uVar5 = param_2;
      if ((int)param_2 < 0) {
        uVar5 = param_2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar5 >> 5) * 4 + iVar12 + 0x91a8) >> (param_2 & 0x1f) & 1) == 0) {
        iVar2 = FUN_802bc214(param_1,param_2,local_28);
        if (iVar2 < 0) {
          iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          puVar9 = *ppuVar8;
          pcVar4 = s_Port__s__bcm_port_update_failed__8087e6fc;
          goto LAB_804b47f8;
        }
      }
      if (local_28 != 0) {
        uVar5 = param_2;
        if ((int)param_2 < 0) {
          uVar5 = param_2 + 0x1f;
        }
        puVar3 = (uint *)(((int)uVar5 >> 5) * 4 + iVar12 + 0x9198);
        *puVar3 = *puVar3 | 1 << (param_2 & 0x1f);
        iVar2 = FUN_8055e89c(param_1,*(undefined4 *)(iVar12 + 0x9198),
                             *(undefined4 *)(iVar12 + 0x919c));
        if (iVar2 < 0) {
          iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
          if (iVar2 + 0x12U < 0x13) {
            ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar8 = &PTR_s_Unknown_error_8088833c;
          }
          puVar9 = *ppuVar8;
          pcVar4 = s_Port__s__soc_link_fwd_set_failed_8087e724;
          goto LAB_804b47f8;
        }
      }
      iVar2 = FUN_8047b1b0(param_1,param_2,auStack_c0);
      if (iVar2 < 0) {
        iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
        if (iVar2 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        puVar9 = *ppuVar8;
        pcVar4 = s_Port__s__bcm_port_info_get_faile_8087e74c;
      }
      else {
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 4) == 0) ||
           (iVar2 = FUN_804b3e58(param_1,param_2,local_28,local_b0,local_ac), -1 < iVar2)) {
          if (local_28 == 0) {
            FUN_8055d918(0x100000,s_Port__s__link_down_8087e7e8,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec);
          }
          else {
            if (local_ac == 0) {
              pcVar4 = s_Half_Duplex_8087e7cc;
            }
            else {
              pcVar4 = s_Full_Duplex_8087e7c0;
            }
            if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 2) ==
                0) {
              pcVar14 = s_Copper_8087e7e0;
            }
            else {
              pcVar14 = s_Fiber_8087e7d8;
            }
            FUN_8055d918(0x100000,s_Port__s__link_up___dMb__s__s__8087e7a0,
                         *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,local_b0,pcVar4
                         ,pcVar14);
          }
          local_b8 = local_28;
          if (*(int **)(iVar13 + 0x38) == (int *)0x0) {
            return 0;
          }
          piVar1 = *(int **)(iVar13 + 0x38);
          do {
            piVar11 = (int *)*piVar1;
            (*(code *)piVar1[1])(param_1,param_2,auStack_c0);
            piVar1 = piVar11;
          } while (piVar11 != (int *)0x0);
          goto LAB_804b492c;
        }
        iVar12 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
        if (iVar2 + 0x12U < 0x13) {
          ppuVar8 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar8 = &PTR_s_Unknown_error_8088833c;
        }
        puVar9 = *ppuVar8;
        pcVar4 = s_Port__s__linkscan_ASF_update_fai_8087e774;
      }
    }
LAB_804b47f8:
    FUN_8055d918(0x200000,pcVar4,iVar12,puVar9);
  }
  return iVar2;
}


/* 0x804b4958 */

void FUN_804b4958(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_res4 [3];
  undefined1 auStack_30 [8];

  iVar3 = param_1 * 4;
  iVar5 = *(int *)(&DAT_80ae85f0 + iVar3);
  iVar9 = *(int *)(&DAT_80956550 + iVar3);
  uVar6 = 0;
  iVar7 = 0x6ec;
  iVar8 = 0x48;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80956550 + iVar3) + 0x10),0xffffffff);
  FUN_8055ea8c(param_1);
  do {
    uVar1 = uVar6;
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 0x1f;
    }
    piVar4 = (int *)(iVar9 + iVar8);
    if ((local_res4[(int)uVar1 >> 5] >> (uVar6 & 0x1f) & 1) != 0) {
      if (piVar4[3] != 0) {
        iVar2 = FUN_8055a9d8(auStack_30);
        if (iVar2 - piVar4[4] < piVar4[1]) goto LAB_804b4b1c;
        piVar4[3] = 0;
        piVar4[2] = 0;
        FUN_8055d918(0x210000,s_Port__s__restored_8087e7fc,*(int *)(&DAT_80ae8600 + iVar3) + iVar7);
      }
      FUN_805e4eb0(auStack_30,iVar5 + 0x91a0,8);
      iVar2 = FUN_804b420c(param_1,uVar6);
      if (iVar2 < 0) {
        FUN_805e4eb0(iVar5 + 0x91a0,auStack_30,8);
        piVar4[2] = piVar4[2] + 1;
        if ((*piVar4 <= piVar4[2]) && (0 < *piVar4)) {
          FUN_8055d918(0x200000,s_Port__s__temporarily_removed_fro_8087e810,
                       *(int *)(&DAT_80ae8600 + iVar3) + iVar7);
          iVar2 = FUN_8055a9d8();
          piVar4[4] = iVar2;
          piVar4[3] = 1;
        }
      }
      else if (0 < piVar4[2]) {
        piVar4[2] = piVar4[2] + -1;
      }
    }
LAB_804b4b1c:
    iVar7 = iVar7 + 8;
    uVar6 = uVar6 + 1;
    iVar8 = iVar8 + 0x14;
    if (0x3f < (int)uVar6) {
      FUN_8055eb64(param_1);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
      return;
    }
  } while( true );
}


/* 0x804b4b84 */

undefined4 FUN_804b4b84(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if ((*(int *)(&DAT_80956550 + param_1 * 4) != 0) && ((param_2 != 0 || (uVar1 = 0, param_3 != 0))))
  {
    FUN_804b4958(param_1,param_2,param_3);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804b4be4 */

void FUN_804b4be4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  iVar2 = *(int *)(&DAT_80956550 + param_1 * 4);
  local_24 = 0;
  local_28 = 0;
  uVar1 = FUN_805a09a8(param_1,0xf2,0xfffffff6,0);
  local_20 = *(uint *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x400) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x108,0xfffffff6,0);
    local_1c = *(uint *)((uVar1 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
    local_20 = local_20 ^ local_1c;
  }
  local_28 = FUN_8059fcc4(param_1,0xf2,local_20,0xd6e);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x4000) != 0) {
    local_28 = local_28 & 0x3fff | local_28 >> 4 & 0xc000 | (local_28 & 0x3c000) << 2;
  }
  local_28 = local_28 & *(uint *)(iVar2 + 0x14);
  local_24 = local_24 & *(uint *)(iVar2 + 0x18);
  if ((*(uint *)(iVar2 + 0x24) != local_28) || (*(uint *)(iVar2 + 0x28) != local_24)) {
    FUN_805e4eb0(iVar2 + 0x24,&local_28,8);
    *(undefined4 *)(iVar2 + 0x34) = 1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x44) != 0)) {
      FUN_8055a4b4(*(undefined4 *)(iVar2 + 0x44));
    }
  }
  return;
}


/* 0x804b4da0 */

undefined4 FUN_804b4da0(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  param_1 = param_1 * 4;
  iVar4 = *(int *)(&DAT_80ae85f0 + param_1);
  piVar5 = (int *)(&DAT_80956550 + param_1);
  iVar6 = *piVar5;
  uVar1 = 0xffffffef;
  if (*piVar5 != 0) {
    uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1) + 0x4d8);
    uVar3 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1) + 0x4dc);
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0x10),0xffffffff);
    *(uint *)(iVar4 + 0x91a0) = *(uint *)(iVar4 + 0x91a0) | param_2 & uVar2;
    *(uint *)(iVar4 + 0x91a4) = *(uint *)(iVar4 + 0x91a4) | param_3 & uVar3;
    FUN_8055a324(*(undefined4 *)(*piVar5 + 0x10));
    uVar1 = 0;
    if (*(int *)(iVar6 + 0x44) != 0) {
      FUN_8055a4b4(*(undefined4 *)(iVar6 + 0x44));
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804b4eb0 */

int FUN_804b4eb0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = ((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar1 = 0x91b0;
  if ((*(uint *)(iVar3 + 0x91a8) >> (param_2 & 0x1f) & 1) == 0) {
    iVar1 = FUN_80475030();
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = 0x9198;
  }
  *param_3 = *(uint *)(iVar3 + iVar1) >> (param_2 & 0x1f) & 1;
  return 0;
}


/* 0x804b4f60 */

undefined4 FUN_804b4f60(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_30 [2];

  iVar2 = param_1 * 4;
  iVar8 = *(int *)(&DAT_80ae85f0 + iVar2);
  piVar6 = (int *)(&DAT_80956550 + iVar2);
  iVar9 = *piVar6;
  if (*piVar6 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    piVar4 = (int *)(&DAT_80ae8600 + iVar2);
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar2 = ((int)uVar3 >> 5) * 4;
    uVar1 = 0xffffffee;
    if ((*(uint *)(iVar2 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xffffffee;
      if ((*(int *)(param_2 * 4 + *piVar4 + 0x678) != 0) &&
         (uVar1 = 0xffffffee, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)) {
        FUN_8055a284(*(undefined4 *)(*piVar6 + 0x10),0xffffffff);
        iVar2 = iVar2 + iVar8;
        if (param_3 == 0) {
          uVar3 = 1 << (param_2 & 0x1f);
          uVar7 = ~uVar3;
          *(uint *)(iVar2 + 0x91a8) = *(uint *)(iVar2 + 0x91a8) & uVar7;
          *(uint *)(iVar2 + 0x91b0) = *(uint *)(iVar2 + 0x91b0) & uVar7;
          *(uint *)(iVar2 + 0x91a0) = *(uint *)(iVar2 + 0x91a0) | uVar3;
        }
        else {
          puVar5 = (uint *)(iVar2 + 0x91b0);
          uVar3 = 1 << (param_2 & 0x1f);
          *puVar5 = *puVar5 & ~uVar3;
          if (param_4 != 0) {
            *puVar5 = *puVar5 | uVar3;
          }
          *(uint *)(iVar2 + 0x91a8) = *(uint *)(iVar2 + 0x91a8) | uVar3;
        }
        local_30[1] = 0;
        local_30[0] = 0;
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        local_30[(int)uVar3 >> 5] = local_30[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
        FUN_804b4958(param_1,local_30[0],local_30[1]);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
        uVar1 = 0;
        if (*(int *)(iVar9 + 0x44) != 0) {
          FUN_8055a4b4(*(undefined4 *)(iVar9 + 0x44));
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804b51b4 */

void FUN_804b51b4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_28;
  uint local_24;

  iVar4 = param_1 * 4;
  iVar8 = *(int *)(&DAT_80ae85f0 + iVar4);
  iVar7 = *(int *)(&DAT_80956550 + iVar4);
  uVar6 = 0;
  FUN_8055d918(0x100000,s_Linkscan_starting_on_unit__d_8087e83c,param_1);
  piVar5 = (int *)(&DAT_80ae8600 + iVar4);
  FUN_805e4eb0(iVar8 + 0x9198,*piVar5 + 0x5e8,8);
  FUN_805e4eb0(iVar8 + 0x91a0,*piVar5 + 0x4d8,8);
  FUN_805e5050(iVar7 + 0x48,0,0x244);
  iVar4 = iVar7;
  do {
    uVar1 = uVar6;
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar6 & 0x1f) & 1) != 0) {
      uVar2 = FUN_8055de8c(param_1,uVar6,s_bcm_linkscan_maxerr_8087e85c,5);
      *(undefined4 *)(iVar4 + 0x48) = uVar2;
      uVar2 = FUN_8055de8c(param_1,uVar6,s_bcm_linkscan_errdelay_8087e870,10000000);
      *(undefined4 *)(iVar4 + 0x4c) = uVar2;
    }
    uVar6 = uVar6 + 1;
    iVar4 = iVar4 + 0x14;
  } while ((int)uVar6 < 0x40);
  iVar4 = FUN_8055e89c(param_1,*(undefined4 *)(iVar8 + 0x9198),*(undefined4 *)(iVar8 + 0x919c));
  if (iVar4 < 0) {
    if (iVar4 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x200000,s_Failed_to_clear_forwarding_ports_8087e888,*ppuVar3);
    FUN_8055a690(0);
  }
  iVar4 = FUN_8055ed3c(param_1,FUN_804b4be4);
  if (iVar4 < 0) {
    if (iVar4 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar4;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x200000,s_Failed_to_register_handler___s_8087e8b0,*ppuVar3);
    FUN_8055a690(0);
  }
  uVar2 = FUN_8055a610();
  *(undefined4 *)(iVar7 + 0x40) = uVar2;
  iVar4 = *(int *)(iVar7 + 0x3c);
  if (iVar4 != 0) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    do {
      if (*(int *)(iVar7 + 0x34) == 0) {
        FUN_805e4eb0(&local_28,iVar8 + 0x91a0,8);
        FUN_804b4958(param_1,*(undefined4 *)(*piVar5 + 0x4d8),*(undefined4 *)(*piVar5 + 0x4dc));
        if ((local_28 == 0) && (local_24 == 0)) {
          if ((*(int *)(iVar7 + 0x1c) == 0) && (*(int *)(iVar7 + 0x20) == 0)) {
            iVar4 = -1;
          }
          goto LAB_804b54c8;
        }
      }
      else {
        *(undefined4 *)(iVar7 + 0x34) = 0;
        local_24 = 0;
        local_28 = 0;
        FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10),0xffffffff);
        uVar2 = FUN_8055a034();
        FUN_805e4eb0(&local_28,iVar7 + 0x24,8);
        FUN_8055a000(uVar2);
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
        local_28 = local_28 & *(uint *)(*piVar5 + 0x4d8);
        local_24 = local_24 & *(uint *)(*piVar5 + 0x4dc);
        FUN_804b4958(param_1);
LAB_804b54c8:
        FUN_8055a428(*(undefined4 *)(iVar7 + 0x44),iVar4);
      }
      iVar4 = *(int *)(iVar7 + 0x3c);
    } while (iVar4 != 0);
  }
  FUN_8055ed3c(param_1,0);
  uVar6 = 0;
  do {
    uVar1 = uVar6;
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + iVar7 + 0x1c) >> (uVar6 & 0x1f) & 1) != 0) {
      FUN_8047a6ec(param_1,uVar6,1);
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x40);
  uVar6 = 0;
  do {
    uVar1 = uVar6;
    if ((int)uVar6 < 0) {
      uVar1 = uVar6 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + iVar7 + 0x14) >> (uVar6 & 0x1f) & 1) != 0) {
      FUN_8047a6ec(param_1,uVar6,1);
    }
    uVar6 = uVar6 + 1;
  } while ((int)uVar6 < 0x40);
  FUN_8055d918(0x100000,s_Linkscan_exiting_8087e8d0);
  *(undefined4 *)(iVar7 + 0x40) = 0;
  FUN_8055a690(0);
  return;
}


/* 0x804b55ec */

uint FUN_804b55ec(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_30 [2];

  piVar3 = (int *)(&DAT_80956550 + param_1 * 4);
  iVar5 = *piVar3;
  bVar1 = false;
  if (*piVar3 == 0) {
    return 0xffffffef;
  }
  if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0xc400c1f) == 0) {
    return 0xfffffffc;
  }
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x10),0xffffffff);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar2 >> 5) * 4 + iVar5;
  uVar2 = 1 << (param_2 & 0x1f);
  *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & ~uVar2;
  *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & ~uVar2;
  if (param_3 == 1) {
    bVar1 = true;
    *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | uVar2;
  }
  else if ((1 < param_3) && (param_3 == 2)) {
    *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | uVar2;
    bVar1 = true;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x4000000) != 0) {
      if ((*(uint *)(iVar4 + 0x2c) >> (param_2 & 0x1f) & 1) != 0) {
        FUN_8047b6d4(param_1,param_2,local_30);
        bVar1 = true;
        if (local_30[0] != 4) goto LAB_804b5780;
        *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | uVar2;
      }
      bVar1 = true;
    }
  }
LAB_804b5780:
  uVar2 = FUN_8055ed84(param_1,*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),0,0);
  if ((*(int *)(iVar5 + 0x14) != 0) || (*(int *)(iVar5 + 0x18) != 0)) {
    *(undefined4 *)(iVar5 + 0x34) = 1;
    FUN_804b4be4(param_1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
  if (*(int *)(iVar5 + 0x44) != 0) {
    FUN_8055a4b4(*(undefined4 *)(iVar5 + 0x44));
  }
  if ((~uVar2 >> 0x1f & (uint)!bVar1) != 0) {
    uVar2 = FUN_8047a6ec(param_1,param_2,1);
  }
  return uVar2;
}


/* 0x804b5858 */

int FUN_804b5858(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_res4 [3];

  local_res4[0] = param_2;
  local_res4[1] = param_3;
  if (*(int *)(&DAT_80956550 + param_1 * 4) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = 0;
    do {
      uVar2 = uVar3;
      if ((int)uVar3 < 0) {
        uVar2 = uVar3 + 0x1f;
      }
      if (((local_res4[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) &&
         (iVar1 = FUN_80475310(param_1,uVar3,param_4), iVar1 < 0)) {
        return iVar1;
      }
      uVar3 = uVar3 + 1;
      iVar1 = 0;
    } while ((int)uVar3 < 0x40);
  }
  return iVar1;
}


/* 0x804b59dc */

int FUN_804b59dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = *(int *)(&DAT_80956550 + param_1 * 4);
  iVar4 = 0;
  if (param_2 == 0 && iVar3 == 0) {
    iVar4 = 0;
  }
  else if (*(int *)(&DAT_80956550 + param_1 * 4) == 0) {
    iVar4 = -0x11;
  }
  else {
    FUN_80559a80(iVar3,0x10,s_bcmLINK__d_8087e8e4,param_1);
    local_1c = 0;
    local_20 = 0;
    if (param_2 == 0) {
      if (*(int *)(iVar3 + 0x40) == 0) {
        return 0;
      }
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      iVar4 = FUN_8055ed84(param_1,0,0,0,0);
      FUN_8055a4b4(*(undefined4 *)(iVar3 + 0x44));
      FUN_80560140(auStack_38,10000000,0);
      if (*(int *)(iVar3 + 0x40) == 0) {
        return iVar4;
      }
      do {
        iVar2 = FUN_8056015c(auStack_38);
        if (iVar2 != 0) {
          FUN_8055d918(0x200000,s__s__Thread_did_not_exit_8087e920,iVar3);
          iVar4 = -1;
          break;
        }
      } while (*(int *)(iVar3 + 0x40) != 0);
    }
    else {
      if (param_2 < 10000) {
        param_2 = 10000;
      }
      *(int *)(iVar3 + 0x3c) = param_2;
      if (*(int *)(iVar3 + 0x40) != 0) {
        FUN_8055a4b4(*(undefined4 *)(iVar3 + 0x44));
        return 0;
      }
      uVar1 = FUN_8055ddc8(param_1,s_linkscan_thread_pri_8087e8f0,0x32);
      iVar2 = FUN_8055a500(iVar3,0x4000,uVar1,FUN_804b51b4,param_1);
      if (iVar2 == -1) {
        *(undefined4 *)(iVar3 + 0x3c) = 0;
        iVar4 = -2;
      }
      else {
        FUN_80560140(auStack_38,3000000,0);
        iVar2 = *(int *)(iVar3 + 0x40);
        while (iVar2 == 0) {
          iVar2 = FUN_8056015c(auStack_38);
          if (iVar2 != 0) {
            FUN_8055d918(0x200000,s__s__Thread_did_not_start_8087e904,iVar3);
            *(undefined4 *)(iVar3 + 0x3c) = 0;
            iVar4 = -1;
            break;
          }
          iVar2 = *(int *)(iVar3 + 0x40);
        }
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = FUN_8055ed84(param_1,*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x18),
                             local_20,local_1c);
      }
    }
  }
  return iVar4;
}


/* 0x804b5c04 */

undefined4 FUN_804b5c04(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(&DAT_80956550 + param_1 * 4);
  iVar5 = *piVar4;
  bVar1 = false;
  if (*piVar4 == 0) {
    uVar2 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0x10),0xffffffff);
    for (piVar4 = *(int **)(iVar5 + 0x38); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (piVar4[1] == param_2) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) {
      iVar5 = *(int *)(&DAT_80956550 + param_1 * 4);
    }
    else {
      puVar3 = (undefined4 *)FUN_80559af0(8,s_bcm_linkscan_register_8087e93c);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
        return 0xfffffffe;
      }
      *puVar3 = *(undefined4 *)(iVar5 + 0x38);
      puVar3[1] = param_2;
      *(undefined4 **)(iVar5 + 0x38) = puVar3;
      iVar5 = *(int *)(&DAT_80956550 + param_1 * 4);
    }
    FUN_8055a324(*(undefined4 *)(iVar5 + 0x10));
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x804b5d34 */

undefined4 FUN_804b5d34(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  piVar4 = (int *)(&DAT_80956550 + param_1 * 4);
  iVar5 = *piVar4;
  if (*piVar4 == 0) {
    uVar3 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0x10),0xffffffff);
    piVar2 = (int *)*(int *)(iVar5 + 0x38);
    piVar4 = (undefined4 *)0x0;
    while (piVar1 = piVar2, piVar1 != (int *)0x0) {
      if (piVar1[1] == param_2) {
        if (piVar4 == (undefined4 *)0x0) {
          *(int *)(iVar5 + 0x38) = *piVar1;
        }
        else {
          *piVar4 = *piVar1;
        }
        break;
      }
      piVar4 = piVar1;
      piVar2 = (int *)*piVar1;
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80956550 + param_1 * 4) + 0x10));
    uVar3 = 0xfffffff9;
    if (piVar1 != (int *)0x0) {
      FUN_80559be4(piVar1);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x804b5e28 */

undefined4 FUN_804b5e28(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = (int *)(&DAT_80956550 + param_1 * 4);
  iVar6 = *piVar5;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  uVar1 = 0xffffffee;
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
    iVar4 = param_2 * 4;
    uVar1 = 0xffffffee;
    if ((*(int *)(iVar4 + *piVar3 + 0x678) != 0) &&
       (uVar1 = 0xffffffee, (*(uint *)(iVar4 + *piVar3 + 0x678) & 0xc400c1f) != 0)) {
      if (*piVar5 == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0x10),0xffffffff);
        *(undefined4 *)(iVar4 + iVar6 + 0x28c) = param_3;
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x10));
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x804b5f2c */

undefined4 FUN_804b5f2c(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = (int *)(&DAT_80956550 + param_1 * 4);
  iVar6 = *piVar5;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  uVar1 = 0xffffffee;
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
    iVar4 = param_2 * 4;
    uVar1 = 0xffffffee;
    if ((*(int *)(iVar4 + *piVar3 + 0x678) != 0) &&
       (uVar1 = 0xffffffee, (*(uint *)(iVar4 + *piVar3 + 0x678) & 0xc400c1f) != 0)) {
      if (*piVar5 == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0x10),0xffffffff);
        *(undefined4 *)(iVar4 + iVar6 + 0x28c) = 0;
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x10));
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


/* 0x804b6024 */

int FUN_804b6024(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_40 [24];
  uint local_28;
  uint local_24;

  iVar4 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar5 = *(int *)(&DAT_80956550 + param_1 * 4);
  uVar3 = 0;
  while( true ) {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if (((param_2[(int)uVar1 >> 5] >> (uVar3 & 0x1f) & 1) != 0) &&
       (iVar2 = FUN_80475030(param_1,uVar3), iVar2 < 0)) break;
    uVar3 = uVar3 + 1;
    if (0x3f < (int)uVar3) {
      FUN_804b4958(param_1,*param_2,param_2[1]);
      FUN_80560140(auStack_40,param_3,0);
      while( true ) {
        FUN_805e4eb0(&local_28,iVar4 + 0x9198,8);
        local_28 = local_28 & *param_2;
        local_24 = local_24 & param_2[1];
        if ((local_28 == *param_2) && (local_24 == param_2[1])) break;
        iVar2 = FUN_8056015c(auStack_40);
        if (iVar2 != 0) {
          *param_2 = *param_2 & *(uint *)(iVar4 + 0x9198);
          param_2[1] = param_2[1] & *(uint *)(iVar4 + 0x919c);
          return -9;
        }
        iVar2 = *(int *)(iVar5 + 0x3c);
        if (iVar2 < 0) {
          iVar2 = iVar2 + 3;
        }
        FUN_8055a730(iVar2 >> 2);
      }
      return 0;
    }
  }
  return iVar2;
}


/* 0x804b61c4 */

int FUN_804b61c4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_80956550 + param_1 * 4);
  iVar1 = 0;
  if (((iVar2 != 0) && (iVar1 = FUN_8055ed84(param_1,0,0,0,0), -1 < iVar1)) &&
     (iVar1 = FUN_804750ec(param_1,0), -1 < iVar1)) {
    iVar1 = *(int *)(iVar2 + 0x38);
    while (iVar1 != 0) {
      *(undefined4 *)(iVar2 + 0x38) = **(undefined4 **)(iVar2 + 0x38);
      FUN_80559be4();
      iVar1 = *(int *)(iVar2 + 0x38);
    }
    if (*(int *)(iVar2 + 0x44) != 0) {
      FUN_8055a3e8(*(undefined4 *)(iVar2 + 0x44));
      *(undefined4 *)(iVar2 + 0x44) = 0;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      FUN_8055a218(*(undefined4 *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
    *(undefined4 *)(&DAT_80956550 + param_1 * 4) = 0;
    FUN_80559be4(iVar2);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804b62c8 */

undefined4 FUN_804b62c8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = 0;
  piVar3 = (int *)&DAT_80956550;
  do {
    if (*piVar3 == 0) {
      FUN_8055d8c4(s_BCM_linkscan_not_initialized_for_8087e954,iVar2);
    }
    else {
      FUN_8055d8c4(s_BCM_linkscan_callbacks_for_unit___8087e980,iVar2);
      for (piVar1 = *(int **)(*piVar3 + 0x38); piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        FUN_8055d8c4(s_Fn__p_8087e9a4,piVar1[1]);
      }
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}


/* 0x804b6380 */

undefined4 FUN_804b6380(int param_1)

{
  int *piVar1;
  undefined4 uVar2;

  param_1 = param_1 * 4;
  piVar1 = (int *)(&DAT_80ae8600 + param_1);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1e3200) == 0) {
    if (((*(uint *)(*piVar1 + 0xc) & 0x10000) == 0) && ((*(uint *)(*piVar1 + 0xc) & 0x4000) == 0)) {
      FUN_8055d8c4(s_ERROR__mbcm_init_unit__d__unsupp_8087e9b0);
      return 0xffffffff;
    }
    *(undefined ***)(param_1 + -0x7f517cc0) = &PTR_FUN_808839e8;
    uVar2 = 0xb;
  }
  else {
    *(undefined ***)(param_1 + -0x7f517cc0) = &PTR_FUN_80886ff8;
    uVar2 = 9;
  }
  *(undefined4 *)(param_1 + -0x7f517c80) = uVar2;
  return 0;
}


/* 0x804b6470 */

undefined4 FUN_804b6470(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xe4))();
    }
  }
  return uVar1;
}


/* 0x804b64f8 */

undefined4 FUN_804b64f8(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xe8))();
    }
  }
  return uVar1;
}


/* 0x804b6580 */

undefined4 FUN_804b6580(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xec))();
    }
  }
  return uVar1;
}


/* 0x804b6608 */

undefined4 FUN_804b6608(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xf0))();
    }
  }
  return uVar1;
}


/* 0x804b6690 */

undefined4 FUN_804b6690(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xf8))();
    }
  }
  return uVar1;
}


/* 0x804b6720 */

undefined4 FUN_804b6720(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xf4))();
    }
  }
  return uVar1;
}


/* 0x804b67b0 */

undefined4 FUN_804b67b0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xfc))();
    }
  }
  return uVar1;
}


/* 0x804b6848 */

undefined4 FUN_804b6848(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x100))();
    }
  }
  return uVar1;
}


/* 0x804b68d0 */

undefined4 FUN_804b68d0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x104))();
    }
  }
  return uVar1;
}


/* 0x804b6958 */

undefined4 FUN_804b6958(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x108))();
    }
  }
  return uVar1;
}


/* 0x804b69e0 */

undefined4 FUN_804b69e0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x10c))();
    }
  }
  return uVar1;
}


/* 0x804b6a68 */

undefined4 FUN_804b6a68(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x110))();
    }
  }
  return uVar1;
}


/* 0x804b6af0 */

undefined4 FUN_804b6af0(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x114))();
    }
  }
  return uVar1;
}


/* 0x804b6b88 */

undefined4 FUN_804b6b88(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 1) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x118))();
    }
  }
  return uVar1;
}


/* 0x804b6c10 */

int FUN_804b6c10(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_28 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) == 0) {
    return -0x10;
  }
  local_28[0] = 0;
  if ((*(uint *)(*piVar4 + 0x1135c) & 0x10) == 0) {
    if (*param_3 == -1) {
      iVar1 = FUN_804e6a38(param_1,param_3[1]);
      if (iVar1 != 0) {
        return -0x12;
      }
      *param_3 = (param_3[1] & 3 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) >>
                 (*(uint *)(*piVar4 + 0x121c) & 0x1f);
      param_3[1] = param_3[1] & (1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) - 1U |
                   1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f);
    }
    else {
      if (*param_3 < 0) {
        return -0xd;
      }
      if (*(int *)(*piVar4 + 0x1218) < *param_3) {
        return -0xd;
      }
      if (param_3[1] < 0) {
        return -0x12;
      }
      if (*(int *)(*piVar4 + 0x1220) < param_3[1]) {
        return -0x12;
      }
    }
    FUN_80572de4(param_1,0x7c,local_28,0xafd,*param_3);
    iVar1 = param_3[1];
    uVar3 = 0xddc;
  }
  else if (*param_3 == -1) {
    iVar1 = FUN_804e6a38(param_1,param_3[1]);
    if (iVar1 != 0) {
      return -0x12;
    }
    FUN_80572de4(param_1,0x7c,local_28,0x1327,1);
    iVar1 = param_3[1];
    uVar3 = 0x1361;
  }
  else {
    if (*param_3 < 0) {
      return -0xd;
    }
    if (*(int *)(*piVar4 + 0x1218) < *param_3) {
      return -0xd;
    }
    if (param_3[1] < 0) {
      return -0x12;
    }
    if (*(int *)(*piVar4 + 0x1220) < param_3[1]) {
      return -0x12;
    }
    FUN_80572de4(param_1,0x7c,local_28,0xafd,*param_3);
    iVar1 = param_3[1];
    uVar3 = 0xdca;
  }
  FUN_80572de4(param_1,0x7c,local_28,uVar3,iVar1);
  iVar1 = FUN_80598b78(param_1,0x7c,0xffffffff,param_2,local_28);
  if (-1 < iVar1) {
    iVar1 = FUN_80598b78(param_1,0x41,0xffffffff,param_2,local_28);
    if (-1 < iVar1) {
      iVar1 = 0;
      do {
        local_28[0] = 0;
        FUN_80572de4(param_1,0x34,local_28,0xb42,param_3[10]);
        FUN_80572de4(param_1,0x34,local_28,0xb41,param_3[2]);
        iVar5 = param_2 * 8 + iVar1;
        iVar2 = FUN_80598b78(param_1,0x34,0xffffffff,iVar5,local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar2 = FUN_80598b78(param_1,0x33,0xffffffff,iVar5,local_28);
        iVar1 = iVar1 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
        param_3 = param_3 + 1;
      } while (iVar1 < 8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804b6f58 */

int FUN_804b6f58(int param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_28 [16];

  if ((param_5 & 8) == 0) {
    if ((param_3 < 0) ||
       (iVar1 = 0, *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < param_3)) {
      iVar1 = -0xd;
    }
    else {
      param_2[1] = param_4;
      *param_2 = param_3;
      do {
        param_2[10] = param_4;
        param_2[2] = param_3;
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 1;
      } while (iVar1 < 8);
      iVar1 = 0;
    }
  }
  else {
    *param_2 = -1;
    param_2[1] = param_4;
    iVar1 = FUN_80598374(param_1,0x1d4,0xffffffff,param_4,auStack_28);
    iVar3 = 0;
    if (-1 < iVar1) {
      puVar5 = &DAT_8087ea10;
      puVar4 = &DAT_8087e9f0;
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + 1;
        iVar1 = FUN_80572dbc(param_1,0x1d4,auStack_28,uVar2);
        param_2[10] = iVar1;
        uVar2 = *puVar5;
        puVar5 = puVar5 + 1;
        iVar1 = FUN_80572dbc(param_1,0x1d4,auStack_28,uVar2);
        param_2[2] = iVar1;
        param_2 = param_2 + 1;
      } while (iVar3 < 8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804b708c */

int FUN_804b708c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_20 [8];

  uVar4 = 0;
  iVar6 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    iVar6 = FUN_80598374(param_1,0x7c,0xffffffff,param_2,auStack_20);
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x10) == 0) {
      iVar6 = FUN_80572dbc(param_1,0x7c,auStack_20,0xafd);
      uVar5 = 0xddc;
    }
    else {
      iVar1 = FUN_80572dbc(param_1,0x7c,auStack_20,0x1327);
      iVar6 = -1;
      if (iVar1 == 0) {
        iVar6 = FUN_80572dbc(param_1,0x7c,auStack_20,0xafd);
        uVar5 = 0xdca;
      }
      else {
        uVar5 = 0x1361;
      }
    }
    uVar4 = FUN_80572dbc(param_1,0x7c,auStack_20,uVar5);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (((*(uint *)(*piVar3 + 0x1135c) & 0x10) == 0) &&
     (((int)uVar4 >> (*(uint *)(*piVar3 + 0x121c) & 0x1f) & 1U) != 0)) {
    uVar2 = iVar6 << (*(uint *)(*piVar3 + 0x121c) & 0x1f);
    iVar6 = -1;
    uVar4 = uVar2 & 3 << (*(uint *)(*piVar3 + 0x121c) & 0x1f) |
            uVar4 & (1 << (*(uint *)(*piVar3 + 0x121c) & 0x1f)) - 1U;
  }
  param_3[1] = uVar4;
  *param_3 = iVar6;
  return 0;
}


/* 0x804b7258 */

int FUN_804b7258(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (-1 < param_3) {
    uVar1 = FUN_805a09a8(param_1,0x73e,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x73e,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x73e,&local_28,0x802,param_3);
    FUN_805a06d8(param_1,0x73e,&local_28,0x503,param_3);
    if ((local_28 != local_20) || (local_24 != local_1c)) {
      uVar1 = FUN_805a09a8(param_1,0x73e,param_2,0);
      iVar2 = FUN_8059f22c(param_1,0x73e,uVar1,local_28,local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if (-1 < param_4) {
    uVar1 = FUN_805a09a8(param_1,0x73e,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x73e,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_20 = local_28;
    local_1c = local_24;
    FUN_805a06d8(param_1,0x73e,&local_28,0xb89,param_4);
    if ((local_28 == local_20) && (local_24 == local_1c)) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x73e,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x73e,uVar1,local_28,local_24);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}


/* 0x804b74dc */

int FUN_804b74dc(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_28;
  int local_24;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x2cd,param_2,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_28);
    iVar2 = local_28;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x2cd,&local_28,0xe6,*param_3);
    if (local_28 != iVar2) {
      uVar1 = FUN_805a09a8(param_1,0x2cd,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0x60) == 0) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x4de,param_2,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_28);
    iVar2 = local_28;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x4de,&local_28,0xe6,*param_3);
    if (local_28 == iVar2) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x4de,param_2,0);
    local_24 = local_28;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x2cd,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x2ce,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar1,&local_24);
    iVar4 = local_24;
    iVar2 = local_28;
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_805a0204(param_1,0x2cd,&local_28,0xe6,*param_3);
    FUN_805a0204(param_1,0x2ce,&local_24,0xe6,param_3[1]);
    if (local_28 != iVar2) {
      uVar1 = FUN_805a09a8(param_1,0x2cd,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if (local_24 != iVar4) {
      uVar1 = FUN_805a09a8(param_1,0x2ce,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0x60) == 0) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x4de,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = FUN_805a09a8(param_1,0x4df,param_2,0);
    iVar4 = FUN_8059ef3c(param_1,uVar1,&local_24);
    iVar2 = local_28;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x4de,&local_28,0xe6,*param_3);
    FUN_805a0204(param_1,0x4df,&local_24,0xe6,param_3[1]);
    if (local_28 != iVar2) {
      uVar1 = FUN_805a09a8(param_1,0x4de,param_2,0);
      iVar4 = FUN_8059f32c(param_1,uVar1,local_28);
      if (iVar4 < 0) {
        return iVar4;
      }
    }
    if (local_24 == iVar2) {
      return 0;
    }
    uVar1 = FUN_805a09a8(param_1,0x4df,param_2,0);
  }
  iVar2 = FUN_8059f32c(param_1,uVar1,local_24);
  if (iVar2 < 0) {
    return iVar2;
  }
  return 0;
}


/* 0x804b78ac */

int FUN_804b78ac(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  param_3[1] = 0;
  *param_3 = param_3[1];
  iVar1 = -0x10;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    local_18[0] = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200000) == 0) {
      uVar2 = FUN_805a09a8(param_1,0x2cd,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = FUN_8059fcc4(param_1,0x2cd,local_18[0],0xe6);
      *param_3 = uVar2;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804b797c */

int FUN_804b797c(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    iVar2 = -0x10;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
         (param_2 & 0x1f) & 1) != 0) {
      iVar2 = FUN_80484a94(param_1,0x74,local_18);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_18[0] != 0) {
        param_3 = 1;
      }
    }
    uVar3 = FUN_805a09a8(param_1,0x73e,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x73e,uVar3,&local_28);
    if (-1 < iVar2) {
      local_20 = local_28;
      local_1c = local_24;
      FUN_805a06d8(param_1,0x73e,&local_28,0xb56,param_3);
      if ((local_28 != local_20) || (local_24 != local_1c)) {
        uVar3 = FUN_805a09a8(param_1,0x73e,param_2,0);
        iVar2 = FUN_8059f22c(param_1,0x73e,uVar3,local_28,local_24);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0x60) != 0) {
        uVar3 = FUN_805a09a8(param_1,0x522,param_2,0);
        iVar2 = FUN_8059ee6c(param_1,0x522,uVar3,&local_28);
        if (iVar2 < 0) {
          return iVar2;
        }
        local_20 = local_28;
        local_1c = local_24;
        FUN_805a06d8(param_1,0x522,&local_28,0xb56,param_3);
        if ((local_28 == local_20) && (local_24 == local_1c)) {
          return 0;
        }
        uVar3 = FUN_805a09a8(param_1,0x522,param_2,0);
        iVar2 = FUN_8059f22c(param_1,0x522,uVar3,local_28,local_24);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x804b7bbc */

int FUN_804b7bbc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int local_20;
  int local_1c;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar7 = *(uint *)(*piVar3 + 0x4d0);
  while( true ) {
    if (((int)uVar7 < 0) || (*(int *)(*piVar3 + 0x4d4) < (int)uVar7)) goto LAB_804b7c74;
    uVar1 = uVar7;
    if ((int)uVar7 < 0) {
      uVar1 = uVar7 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar7 & 0x1f) & 1) != 0) break;
    uVar7 = uVar7 + 1;
  }
  iVar4 = FUN_804b78ac(param_1,uVar7,&local_20);
  if (iVar4 < 0) {
    return iVar4;
  }
LAB_804b7c74:
  uVar7 = 0;
  iVar5 = 0;
  iVar4 = param_1 * 0x68;
  do {
    iVar5 = iVar5 + 1;
    uVar7 = uVar7 | *(uint *)(iVar4 + -0x7f6a9a50);
    iVar4 = iVar4 + 0x14;
  } while (iVar5 < 4);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = *(uint *)(*piVar3 + 0x5e0);
  if (-1 < (int)uVar1) {
    do {
      if (*(int *)(*piVar3 + 0x5e4) < (int)uVar1) {
        return 0;
      }
      uVar2 = uVar1;
      if ((int)uVar1 < 0) {
        uVar2 = uVar1 + 0x1f;
      }
      iVar4 = ((int)uVar2 >> 5) * 4;
      if ((*(uint *)(iVar4 + *piVar3 + 0x5e8) >> (uVar1 & 0x1f) & 1) != 0) {
        uVar6 = 0;
        if (((local_20 != 0) || (local_1c != 0 || uVar7 != 0)) ||
           ((*(uint *)(iVar4 + param_1 * 0x68 + -0x7f6a9a10) >> (uVar1 & 0x1f) & 1) != 0)) {
          uVar6 = 1;
        }
        iVar4 = FUN_804b797c(param_1,uVar1,uVar6);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      uVar1 = uVar1 + 1;
    } while (-1 < (int)uVar1);
  }
  return 0;
}


/* 0x804b7db8 */

int FUN_804b7db8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_28;
  undefined4 local_24;

  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff300) != 0) {
    iVar6 = param_1 * 0x68;
    *(undefined4 *)(iVar6 + -0x7f6a9a6c) = 0;
    uVar9 = *(uint *)(*piVar7 + 0x5e0);
    if ((int)uVar9 < 0) {
      return -7;
    }
    do {
      if (*(int *)(*piVar7 + 0x5e4) < (int)uVar9) {
        return -7;
      }
      uVar1 = uVar9;
      if ((int)uVar9 < 0) {
        uVar1 = uVar9 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar7 + 0x5e8) >> (uVar9 & 0x1f) & 1) != 0) {
        uVar2 = FUN_805a09a8(param_1,0x73e,uVar9,0);
        iVar3 = FUN_8059ee6c(param_1,0x73e,uVar2,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = FUN_805a0050(param_1,0x73e,local_28,local_24,0xb56);
        uVar2 = FUN_805a0050(param_1,0x73e,local_28,local_24,0xb89);
        iVar4 = FUN_805a0050(param_1,0x73e,local_28,local_24,0x503);
        if (iVar3 != 0) {
          *(undefined4 *)(iVar6 + -0x7f6a9a6c) = 1;
          iVar3 = iVar4 * 0x14 + iVar6;
          *(undefined4 *)(iVar6 + -0x7f6a9a64) = uVar2;
          if ((*(int *)(iVar3 + -0x7f6a9a58) == 0) && (*(int *)(iVar3 + -0x7f6a9a54) == 0)) {
            iVar5 = FUN_804b708c(param_1,iVar4,&local_70);
            if (iVar5 < 0) {
              return iVar5;
            }
            *(undefined4 *)(iVar3 + -0x7f6a9a60) = local_6c;
            *(undefined4 *)(iVar3 + -0x7f6a9a5c) = local_70;
          }
          uVar1 = uVar9;
          if ((int)uVar9 < 0) {
            uVar1 = uVar9 + 0x1f;
          }
          puVar8 = (uint *)(((int)uVar1 >> 5) * 4 + iVar4 * 0x14 + iVar6 + -0x7f6a9a58);
          *puVar8 = *puVar8 | 1 << (uVar9 & 0x1f);
        }
      }
      uVar9 = uVar9 + 1;
    } while (-1 < (int)uVar9);
  }
  return -7;
}


/* 0x804b802c */

int FUN_804b802c(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [72];
  int local_38;
  int local_34 [5];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  iVar1 = FUN_80484a94(param_1,0x74,&local_38);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((param_4 & 8) == 0) {
    if (param_2 < 0) {
      iVar1 = FUN_80483f94(param_1,local_34);
      if (iVar1 < 0) {
        return iVar1;
      }
      param_2 = local_34[0];
    }
  }
  else {
    param_2 = -1;
    if (local_38 == 0) {
      return -4;
    }
  }
  iVar1 = 1;
  if (local_38 != 0) {
    iVar1 = 4;
  }
  iVar3 = 0;
  if (iVar1 == 0) {
LAB_804b81cc:
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar2 = param_1 * 0x68;
      do {
        if (((*(int *)(iVar2 + -0x7f6a9a58) == 0) && (*(int *)(iVar2 + -0x7f6a9a54) == 0)) &&
           (*(int *)(iVar2 + -0x7f6a9a50) == 0)) {
          *param_5 = iVar3;
          *(int *)(iVar2 + -0x7f6a9a60) = param_3;
          *(int *)(iVar2 + -0x7f6a9a5c) = param_2;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x14;
      } while (iVar3 < iVar1);
      if (iVar3 < iVar1) goto LAB_804b8248;
    }
    iVar1 = -0xe;
  }
  else {
    iVar2 = param_1 * 0x68;
    do {
      if ((((*(int *)(iVar2 + -0x7f6a9a58) != 0) || (*(int *)(iVar2 + -0x7f6a9a54) != 0)) &&
          (*(int *)(iVar2 + -0x7f6a9a50) != 0)) &&
         ((*(int *)(iVar2 + -0x7f6a9a60) == param_3 && (*(int *)(iVar2 + -0x7f6a9a5c) == param_2))))
      {
        *param_5 = iVar3;
        *(int *)(iVar2 + -0x7f6a9a60) = param_3;
        *(int *)(iVar2 + -0x7f6a9a5c) = param_2;
        break;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar3 < iVar1);
    if (iVar1 <= iVar3) goto LAB_804b81cc;
LAB_804b8248:
    iVar1 = FUN_804b6f58(param_1,auStack_80,param_2,param_3,param_4);
    if ((-1 < iVar1) && (iVar1 = FUN_804b6c10(param_1,iVar3,auStack_80), -1 < iVar1)) {
      iVar1 = iVar3 * 0x14 + param_1 * 0x68;
      *(int *)(iVar1 + -0x7f6a9a50) = *(int *)(iVar1 + -0x7f6a9a50) + 1;
      FUN_804b7bbc(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804b82f0 */

undefined4 FUN_804b82f0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (param_2 < 4) {
    iVar3 = param_2 * 0x14 + param_1 * 0x68;
    iVar2 = *(int *)(iVar3 + -0x7f6a9a50);
    if (iVar2 == 0) {
      FUN_8055d918(0x8000000,s_Warning__Unit__d_MTP_Index__d__A_8087ea30,param_1);
    }
    else {
      *(int *)(iVar3 + -0x7f6a9a50) = iVar2 + -1;
    }
    FUN_804b7bbc(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804b83c4 */

int FUN_804b83c4(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (iVar4 = 0, *(int *)(&DAT_80ae8600 + param_1 * 4) == 0)) {
    iVar4 = -3;
  }
  else {
    iVar1 = param_1 * 0x68;
    *(undefined4 *)(iVar1 + -0x7f6a9a6c) = 0xffffffff;
    *(undefined4 *)(iVar1 + -0x7f6a9a68) = 0xffffffff;
    *(undefined4 *)(iVar1 + -0x7f6a9a64) = 0xffffffff;
    *(undefined4 *)(iVar1 + -0x7f6a9a0c) = 0;
    *(undefined4 *)(iVar1 + -0x7f6a9a10) = 0;
    do {
      *(undefined4 *)(iVar1 + -0x7f6a9a50) = 0;
      *(undefined4 *)(iVar1 + -0x7f6a9a54) = 0;
      *(undefined4 *)(iVar1 + -0x7f6a9a58) = 0;
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + 0x14;
    } while (iVar4 < 4);
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) != 0) {
      for (uVar5 = *(uint *)(*piVar3 + 0x5e0);
          (-1 < (int)uVar5 && ((int)uVar5 <= *(int *)(*piVar3 + 0x5e4))); uVar5 = uVar5 + 1) {
        uVar2 = uVar5;
        if ((int)uVar5 < 0) {
          uVar2 = uVar5 + 0x1f;
        }
        iVar4 = ((int)uVar2 >> 5) * 4;
        if ((*(uint *)(iVar4 + *piVar3 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
          FUN_804b797c(param_1,uVar5,*(uint *)(iVar4 + *piVar3 + 0x340) >> (uVar5 & 0x1f) & 1);
        }
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
        FUN_8059954c(param_1,0x7c,0xffffffff,0);
        FUN_8059954c(param_1,0x41,0xffffffff,0);
      }
    }
    iVar4 = FUN_804b85fc(param_1,0);
    if (-1 < iVar4) {
      *(undefined4 *)(param_1 * 0x68 + -0x7f6a9a70) = 1;
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0x804b85fc */

undefined4 FUN_804b85fc(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 * 0x68 + -0x7f6a9a0c) = 0;
      *(undefined4 *)(param_1 * 0x68 + -0x7f6a9a10) = 0;
      iVar7 = 0;
    }
    else {
      if ((param_2 < 0) || (iVar7 = 1, 2 < param_2)) {
        return 0xfffffffc;
      }
      FUN_805e4eb0(param_1 * 0x68 + -0x7f6a9a10,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8,8);
    }
    iVar2 = param_1 * 0x68;
    iVar4 = *(int *)(iVar2 + -0x7f6a9a6c);
    *(int *)(iVar2 + -0x7f6a9a6c) = param_2;
    if ((iVar7 == 0) && (iVar4 == 0)) {
      uVar1 = 0;
    }
    else {
      if (-1 < *(int *)(iVar2 + -0x7f6a9a68)) {
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
          if ((*(uint *)(*piVar5 + 0xc) & 0x1ff374) == 0) {
            return 0xfffffff0;
          }
          for (uVar6 = *(uint *)(*piVar5 + 0x4d0);
              (-1 < (int)uVar6 && ((int)uVar6 <= *(int *)(*piVar5 + 0x4d4))); uVar6 = uVar6 + 1) {
            uVar3 = uVar6;
            if ((int)uVar6 < 0) {
              uVar3 = uVar6 + 0x1f;
            }
            if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar6 & 0x1f) & 1) != 0) {
              FUN_804b797c(param_1,uVar6,iVar7);
            }
          }
        }
        else {
          uVar6 = *(uint *)(*piVar5 + 0x5e0);
          if (-1 < (int)uVar6) {
            while ((int)uVar6 <= *(int *)(*piVar5 + 0x5e4)) {
              uVar3 = uVar6;
              if ((int)uVar6 < 0) {
                uVar3 = uVar6 + 0x1f;
              }
              if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar6 & 0x1f) & 1) != 0) {
                FUN_804b797c(param_1,uVar6,iVar7);
                FUN_804b7258(param_1,uVar6,0,0);
              }
              uVar6 = uVar6 + 1;
              if ((int)uVar6 < 0) {
                return 0;
              }
            }
          }
        }
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804b8914 */

uint FUN_804b8914(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60 [8];
  uint local_40 [8];
  int local_20;
  undefined4 local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar5 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee, *(int *)(param_2 * 4 + *piVar5 + 0x678) != 0)) {
      if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) != 0) {
        uVar1 = FUN_80484a94(param_1,0x74,&local_20);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        if (local_20 != 0) {
          return 0xfffffff1;
        }
        iVar6 = param_1 * 0x68;
        if (*(int *)(iVar6 + -0x7f6a9a50) != 0) {
          return -(uint)(param_2 != *(uint *)(iVar6 + -0x7f6a9a60)) & 0xfffffff2;
        }
        FUN_805e4eb0(iVar6 + -0x7f6a9a58,*piVar5 + 0x4d8,8);
        iVar4 = 1;
        *(uint *)(iVar6 + -0x7f6a9a60) = param_2;
        *(int *)(iVar6 + -0x7f6a9a50) = *(int *)(iVar6 + -0x7f6a9a50) + 1;
        do {
          *(undefined4 *)(iVar6 + -0x7f6a9a40) = 0;
          *(undefined4 *)(iVar6 + -0x7f6a9a44) = 0;
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x14;
        } while (iVar4 < 4);
        uVar1 = FUN_80483f94(param_1,&local_1c);
        iVar6 = 0;
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        puVar3 = &local_68;
        local_68 = local_1c;
        do {
          puVar3[10] = param_2;
          puVar3[2] = local_1c;
          iVar6 = iVar6 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar6 < 8);
        local_64 = param_2;
        uVar1 = FUN_804b6c10(param_1,0,&local_68);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
      *(uint *)(param_1 * 0x68 + -0x7f6a9a68) = param_2;
      uVar1 = FUN_804b85fc(param_1,*(undefined4 *)(param_1 * 0x68 + -0x7f6a9a6c));
    }
  }
  return uVar1;
}


/* 0x804b8bc0 */

undefined4 FUN_804b8bc0(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xffffffee;
      if (*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar3 + 0x11354) & 0x80) != 0)) {
          uVar1 = 0xffffffef;
          if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) != 0) {
            uVar1 = FUN_804bdc34(param_1,param_2,param_3 != 0);
          }
        }
        else {
          uVar1 = 0xffffffee;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804b8cc4 */

undefined4 FUN_804b8cc4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xffffffee;
      if (*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar3 + 0x11354) & 0x80) != 0)) {
          uVar1 = 0xffffffef;
          if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) != 0) {
            uVar1 = FUN_804bdb5c();
          }
        }
        else {
          uVar1 = 0xffffffee;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804b8dc8 */

int FUN_804b8dc8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  uint auStack_28 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar1 = -3;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      iVar1 = -0x12;
      if (*(int *)(param_2 * 4 + *piVar4 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar4 + 0x11354) & 0x80) != 0)) {
          if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) == 0) {
            iVar1 = -0x11;
          }
          else {
            piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
            uVar2 = *(uint *)(*piVar4 + 0x5e0);
            iVar1 = 0;
            if (-1 < (int)uVar2) {
              do {
                if (*(int *)(*piVar4 + 0x5e4) < (int)uVar2) break;
                uVar3 = uVar2;
                if ((int)uVar2 < 0) {
                  uVar3 = uVar2 + 0x1f;
                }
                if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0)
                {
                  iVar1 = FUN_804b78ac(param_1,uVar2,auStack_28);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  if (param_3 == 0) {
                    uVar3 = param_2;
                    if ((int)param_2 < 0) {
                      uVar3 = param_2 + 0x1f;
                    }
                    puVar5 = auStack_28 + ((int)uVar3 >> 5);
                    uVar3 = *puVar5 & ~(1 << (param_2 & 0x1f));
                  }
                  else {
                    uVar3 = param_2;
                    if ((int)param_2 < 0) {
                      uVar3 = param_2 + 0x1f;
                    }
                    puVar5 = auStack_28 + ((int)uVar3 >> 5);
                    uVar3 = *puVar5 | 1 << (param_2 & 0x1f);
                  }
                  *puVar5 = uVar3;
                  iVar1 = FUN_804b74dc(param_1,uVar2,auStack_28);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                }
                uVar2 = uVar2 + 1;
              } while (-1 < (int)uVar2);
              iVar1 = 0;
            }
          }
        }
        else {
          iVar1 = -0x12;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b9024 */

int FUN_804b9024(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint auStack_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar1 = -3;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      iVar1 = -0x12;
      if (*(int *)(param_2 * 4 + *piVar4 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar4 + 0x11354) & 0x80) != 0)) {
          if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) == 0) {
            iVar1 = -0x11;
          }
          else {
            piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
            uVar2 = *(uint *)(*piVar4 + 0x5e0);
            while( true ) {
              if (((int)uVar2 < 0) || (*(int *)(*piVar4 + 0x5e4) < (int)uVar2)) goto LAB_804b91b0;
              uVar3 = uVar2;
              if ((int)uVar2 < 0) {
                uVar3 = uVar2 + 0x1f;
              }
              if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0)
              break;
              uVar2 = uVar2 + 1;
            }
            iVar1 = FUN_804b78ac(param_1,uVar2,auStack_18);
            if (iVar1 < 0) {
              return iVar1;
            }
LAB_804b91b0:
            uVar2 = param_2;
            if ((int)param_2 < 0) {
              uVar2 = param_2 + 0x1f;
            }
            iVar1 = 0;
            *param_3 = auStack_18[(int)uVar2 >> 5] >> (param_2 & 0x1f) & 1;
          }
        }
        else {
          iVar1 = -0x12;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b9288 */

undefined4 FUN_804b9288(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_res8 [2];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar5 = ((int)uVar2 >> 5) * 4;
    uVar1 = 0xffffffee;
    if ((*(uint *)(iVar5 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xffffffee;
      if (((*(int *)(param_2 * 4 + *piVar4 + 0x678) != 0) &&
          (uVar1 = 0xffffffee, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)) &&
         (uVar1 = 0xfffffff0, (*(uint *)(*piVar4 + 0x11354) & 0x80000) != 0)) {
        uVar2 = 0;
        if ((*(uint *)(iVar5 + *piVar4 + 0x340) >> (param_2 & 0x1f) & 1) == 0) {
LAB_804b9388:
          uVar1 = 0xfffffffc;
        }
        else {
          do {
            uVar3 = uVar2;
            if ((int)uVar2 < 0) {
              uVar3 = uVar2 + 0x1f;
            }
            if (((local_res8[(int)uVar3 >> 5] >> (uVar2 & 0x1f) & 1) != 0) &&
               ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x340) >> (uVar2 & 0x1f) & 1) == 0))
            goto LAB_804b9388;
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < 0x40);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
            param_3 = param_3 >> (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224) & 0x1f);
          }
          uVar1 = FUN_805a09a8(param_1,0x521,param_2,0);
          uVar1 = FUN_8059f32c(param_1,uVar1,param_3);
        }
      }
    }
  }
  return uVar1;
}


/* 0x804b9468 */

undefined4 FUN_804b9468(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      uVar1 = 0xffffffee;
      if ((*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) &&
         (uVar1 = 0xffffffee, (*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0xc400c1f) != 0)) {
        if ((*(uint *)(*piVar3 + 0x11354) & 0x80000) == 0) {
          uVar1 = 0xfffffff0;
        }
        else {
          uVar1 = FUN_805a09a8(param_1,0x521,param_2,0);
          uVar1 = FUN_8059ef3c(param_1,uVar1,local_18);
          if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) != 0) {
            local_18[0] = local_18[0] << (*(uint *)(*piVar3 + 0x1224) & 0x1f);
          }
          param_3[1] = 0;
          *param_3 = param_3[1];
          *param_3 = local_18[0];
        }
      }
    }
  }
  return uVar1;
}


/* 0x804b95dc */

int FUN_804b95dc(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint local_resc;
  int local_80;
  int local_7c;
  undefined1 auStack_78 [88];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    return -3;
  }
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *piVar4 + 0x678) == 0) {
    return -0x12;
  }
  if (((*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0x60) != 0) &&
     ((*(uint *)(*piVar4 + 0x11354) & 0x80) == 0)) {
    return -0x12;
  }
  if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) == 0) {
    return -0x11;
  }
  local_resc = param_4;
  iVar2 = FUN_80484a94(param_1,0x74,&local_80);
  if (iVar2 == -0x10) {
    local_80 = 0;
  }
  else if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_80483f94(param_1,&local_7c);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = 0;
  if (param_3 < 0) {
    param_3 = local_7c;
  }
  iVar7 = param_1 * 0x68;
  do {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    iVar5 = iVar7 + -0x7f6a9a58;
    iVar7 = iVar7 + 0x14;
    iVar2 = iVar2 + 1;
    iVar8 = ((int)uVar1 >> 5) * 4;
    puVar6 = (uint *)(iVar8 + iVar5);
    *puVar6 = *puVar6 & ~(1 << (param_2 & 0x1f));
  } while (iVar2 < 4);
  if ((param_5 & 7) == 0) {
    iVar2 = FUN_804b8bc0(param_1,param_2,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_804b8dc8(param_1,param_2,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    puVar6 = (uint *)(iVar8 + param_1 * 0x68 + -0x7f6a9a10);
    *puVar6 = *puVar6 & ~(1 << (param_2 & 0x1f));
  }
  else {
    if (param_3 == local_7c) {
      uVar1 = local_resc;
      if ((int)local_resc < 0) {
        uVar1 = local_resc + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (local_resc & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(local_resc * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
        return -0x12;
      }
    }
    if (((param_5 & 8) != 0) && (param_3 = -1, local_80 == 0)) {
      return -4;
    }
    iVar2 = 1;
    if (local_80 != 0) {
      iVar2 = 4;
    }
    iVar5 = 0;
    iVar7 = -1;
    if (iVar2 != 0) {
      iVar8 = param_1 * 0x68;
      do {
        if ((((*(int *)(iVar8 + -0x7f6a9a58) != 0) || (*(int *)(iVar8 + -0x7f6a9a54) != 0)) &&
            (*(uint *)(iVar8 + -0x7f6a9a60) == local_resc)) &&
           (*(int *)(iVar8 + -0x7f6a9a5c) == param_3)) {
          iVar7 = iVar5;
          break;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x14;
      } while (iVar5 < iVar2);
    }
    if (iVar7 < 0) {
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar8 = param_1 * 0x68;
        do {
          if (((*(int *)(iVar8 + -0x7f6a9a58) == 0) && (*(int *)(iVar8 + -0x7f6a9a54) == 0)) &&
             (*(int *)(iVar8 + -0x7f6a9a50) == 0)) {
            *(int *)(iVar8 + -0x7f6a9a5c) = param_3;
            *(uint *)(iVar8 + -0x7f6a9a60) = local_resc;
            iVar7 = iVar5;
            break;
          }
          iVar5 = iVar5 + 1;
          iVar8 = iVar8 + 0x14;
        } while (iVar5 < iVar2);
      }
      if (iVar7 < 0) {
        return -0xe;
      }
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    puVar6 = (uint *)(((int)uVar1 >> 5) * 4 + iVar5 * 0x14 + param_1 * 0x68 + -0x7f6a9a58);
    *puVar6 = *puVar6 | 1 << (param_2 & 0x1f);
    if (((local_80 == 0) && (param_3 != local_7c)) &&
       (iVar2 = FUN_80484da8(param_1,param_3,&local_resc), param_3 = local_7c, iVar2 < 0)) {
      return iVar2;
    }
    *(uint *)(param_1 * 0x68 + -0x7f6a9a68) = local_resc;
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) != 0) {
      FUN_804b7258(param_1,param_2,iVar7,0xffffffff);
      if (((param_5 & 4) != 0) && (iVar7 != *(int *)(param_1 * 0x68 + -0x7f6a9a64))) {
        for (uVar1 = *(uint *)(*piVar4 + 0x5e0);
            (-1 < (int)uVar1 && ((int)uVar1 <= *(int *)(*piVar4 + 0x5e4))); uVar1 = uVar1 + 1) {
          uVar3 = uVar1;
          if ((int)uVar1 < 0) {
            uVar3 = uVar1 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar1 & 0x1f) & 1) != 0) {
            FUN_804b7258(param_1,uVar1,0xffffffff,iVar7);
          }
        }
        *(int *)(param_1 * 0x68 + -0x7f6a9a64) = iVar7;
      }
      iVar2 = FUN_804b6f58(param_1,auStack_78,param_3,local_resc,param_5);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_804b6c10(param_1,iVar7,auStack_78);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    iVar2 = FUN_804b8bc0(param_1,param_2,param_5 & 2);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_804b8dc8(param_1,param_2,param_5 & 4);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    puVar6 = (uint *)(((int)uVar1 >> 5) * 4 + param_1 * 0x68 + -0x7f6a9a10);
    *puVar6 = *puVar6 | 1 << (param_2 & 0x1f);
  }
  FUN_804b7bbc(param_1);
  return 0;
}


/* 0x804b9c88 */

int FUN_804b9c88(int param_1,uint param_2,int *param_3,undefined4 *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_68 [2];
  int local_60;
  undefined4 local_5c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
      iVar1 = -0x12;
      if (*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) {
        if (((*(uint *)(param_2 * 4 + *piVar3 + 0x678) & 0x60) == 0) ||
           ((*(uint *)(*piVar3 + 0x11354) & 0x80) != 0)) {
          iVar1 = -0x11;
          if (*(int *)(param_1 * 0x68 + -0x7f6a9a70) != 0) {
            *param_5 = 0;
            uVar2 = param_2;
            if ((int)param_2 < 0) {
              uVar2 = param_2 + 0x1f;
            }
            if ((*(uint *)(((int)uVar2 >> 5) * 4 + param_1 * 0x68 + -0x7f6a9a10) >> (param_2 & 0x1f)
                & 1) != 0) {
              *param_5 = *param_5 | 1;
              iVar1 = FUN_804b8cc4(param_1,param_2,local_68);
              if ((iVar1 == 0) && (local_68[0] != 0)) {
                *param_5 = *param_5 | 2;
              }
              iVar1 = FUN_804b9024(param_1,param_2,local_68);
              if ((iVar1 == 0) && (local_68[0] != 0)) {
                *param_5 = *param_5 | 4;
              }
            }
            iVar4 = param_1 * 0x68;
            *param_4 = *(undefined4 *)(iVar4 + -0x7f6a9a60);
            *param_3 = *(int *)(iVar4 + -0x7f6a9a5c);
            iVar1 = -1;
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
              iVar5 = 0;
              do {
                uVar2 = param_2;
                if ((int)param_2 < 0) {
                  uVar2 = param_2 + 0x1f;
                }
                if ((*(uint *)(((int)uVar2 >> 5) * 4 + iVar4 + -0x7f6a9a58) >> (param_2 & 0x1f) & 1)
                    != 0) {
                  iVar1 = iVar5;
                  break;
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 0x14;
              } while (iVar5 < 4);
              if (iVar1 < 0) {
                *param_4 = 0xffffffff;
                return 0;
              }
              iVar1 = FUN_804b708c(param_1,iVar1,&local_60);
              if (iVar1 < 0) {
                return iVar1;
              }
              *param_3 = local_60;
              *param_4 = local_5c;
              if (-1 < *param_3) {
                return 0;
              }
              *param_5 = *param_5 | 8;
            }
            iVar1 = 0;
          }
        }
        else {
          iVar1 = -0x12;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804b9f7c */

uint FUN_804b9f7c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x2b3,param_2,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,param_3 << 0x10 | param_4 & 0xffff);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x804ba01c */

int FUN_804ba01c(int param_1,undefined4 param_2,undefined2 *param_3,ushort *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_18;
  ushort local_16;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    iVar2 = -0x10;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x2b3,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (-1 < iVar2) {
      *param_3 = local_18;
      iVar2 = 0;
      *param_4 = local_16 & 0xfff;
    }
  }
  return iVar2;
}


/* 0x804ba0d0 */

uint FUN_804ba0d0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_20 [8];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar2 + 0x11354) & 0x80000) == 0) {
    return 0xfffffff0;
  }
  if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0) {
    if (param_2 < 0) {
      return 0xfffffff3;
    }
    if (*(int *)(*piVar2 + 0x1218) < param_2) {
      return 0xfffffff3;
    }
    uVar1 = param_3;
    if ((int)param_3 < 0) {
      uVar1 = param_3 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x340) >> (param_3 & 0x1f) & 1) == 0) {
      return 0xfffffffc;
    }
    param_3 = param_3 - *(int *)(*piVar2 + 0x1224);
  }
  uVar1 = FUN_80598374(param_1,0,0xffffffff,param_2,auStack_20);
  if (-1 < (int)uVar1) {
    FUN_80572de4(param_1,0,auStack_20,0xe6,1 << (param_3 & 0x1f));
    uVar1 = FUN_80598b78(param_1,0,0xffffffff,param_2,auStack_20);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804ba224 */

int FUN_804ba224(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_20 [8];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0x11354) & 0x80000) == 0) {
    iVar1 = -0x10;
  }
  else if (((*(uint *)(*piVar3 + 0xc) & 0x1ff200) == 0) ||
          ((iVar1 = -0xd, -1 < param_2 && (iVar1 = -0xd, param_2 <= *(int *)(*piVar3 + 0x1218))))) {
    iVar1 = FUN_80598374(param_1,0,0xffffffff,param_2,auStack_20);
    if (-1 < iVar1) {
      uVar2 = FUN_80572dbc(param_1,0,auStack_20,0xe6);
      iVar1 = 0;
      if (uVar2 == 0) {
        iVar1 = FUN_80484da8(param_1,param_2,param_3);
      }
      else {
        do {
          uVar2 = uVar2 >> 1;
          iVar1 = iVar1 + 1;
        } while (uVar2 != 0);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
          iVar1 = iVar1 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224);
        }
        *param_3 = iVar1;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804ba480 */

void FUN_804ba480(int param_1)

{
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
  return;
}


/* 0x804ba4c0 */

void FUN_804ba4c0(int param_1)

{
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  return;
}


/* 0x804ba500 */

int FUN_804ba500(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];

  iVar1 = FUN_80595250(param_1,0x1c8);
  if (iVar1 == 0) {
    iVar1 = -0x10;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_30);
    if ((-1 < iVar1) && (iVar2 = FUN_80572dbc(param_1,0x1c8,auStack_30,param_3), param_4 != iVar2))
    {
      FUN_80572de4(param_1,0x1c8,auStack_30,param_3,param_4);
      iVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_30);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  }
  return iVar1;
}


/* 0x804ba630 */

int FUN_804ba630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [16];

  iVar1 = FUN_80595250(param_1,0x1c8);
  if (iVar1 == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_28);
    if (-1 < iVar1) {
      uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_28,param_3);
      *param_4 = uVar2;
    }
  }
  return iVar1;
}


/* 0x804ba6d4 */

int FUN_804ba6d4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [16];

  iVar1 = FUN_80595250(param_1,0x84);
  if (iVar1 == 0) {
    iVar1 = -0x10;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x84,0xffffffff,param_2,auStack_30);
    if ((-1 < iVar1) && (iVar2 = FUN_80572dbc(param_1,0x84,auStack_30,param_3), param_4 != iVar2)) {
      FUN_80572de4(param_1,0x84,auStack_30,param_3,param_4);
      iVar1 = FUN_80598b78(param_1,0x84,0xffffffff,param_2,auStack_30);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  }
  return iVar1;
}


/* 0x804ba804 */

int FUN_804ba804(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [68];
  undefined2 local_4c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_90);
      if (-1 < iVar1) {
        *param_3 = local_4c;
      }
      FUN_8055d918(0x800,s_bcm_port_untagged_vlan_get__u__d_8087ea80,param_1,param_2,*param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804ba928 */

int FUN_804ba928(int param_1,int param_2,ushort param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [14];
  ushort local_32;

  iVar3 = param_1 * 4;
  iVar6 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 0x8288) -
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1132c) + 0x1c) +
                           0x784) + 0xc)) + 1;
  iVar4 = 0;
  if (0 < iVar6) {
    local_32 = param_3;
    do {
      iVar5 = param_2 * iVar6 + iVar4;
      iVar1 = FUN_80598374(param_1,0x1e2,0xffffffff,iVar5,auStack_40);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = iVar4;
      if (iVar4 < 0) {
        iVar1 = iVar4 + 7;
      }
      if ((((int)(uint)*(byte *)(*(int *)(param_2 * 0x14 + *(int *)(iVar3 + -0x7f6a93f0) + 0x10) +
                                (iVar1 >> 3)) >> (iVar4 + (iVar1 >> 3) * -8 & 0x1fU) & 1U) == 0) &&
         (uVar2 = FUN_80572dbc(param_1,0x1e2,auStack_40,0x151c), uVar2 == local_32)) {
        FUN_80572de4(param_1,0x1e2,auStack_40,0x151c,param_4);
        iVar1 = FUN_80598b78(param_1,0x1e2,0xffffffff,iVar5,auStack_40);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar6);
  }
  return 0;
}


/* 0x804baae4 */

int FUN_804baae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int local_res8 [2];
  int local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20 [2];

  iVar1 = 0;
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) &&
     ((local_res8[0] = param_3, -1 < param_3 ||
      (iVar1 = FUN_8047c238(param_1,param_2,local_res8), -1 < iVar1)))) {
    piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar3 = param_2 * 0x14;
    iVar1 = -4;
    if (*(int *)(iVar3 + *piVar4) != 0) {
      if (*(int *)(*(int *)(iVar3 + *piVar4) + 0x24) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x24))
                          (param_1,param_2,&local_28,auStack_24);
      }
    }
    if (-1 < iVar1) {
      uVar2 = FUN_805a09a8(param_1,0x7fd,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
      if (-1 < iVar1) {
        if ((local_res8[0] == 0) || (local_28 == 0)) {
          FUN_805a0204(param_1,0x7fd,local_20,0xdd9,0x3000);
          FUN_805a0204(param_1,0x7fd,local_20,0xdd8,0);
          uVar2 = 0;
        }
        else {
          FUN_805a0204(param_1,0x7fd,local_20,0xdd9,3);
          FUN_805a0204(param_1,0x7fd,local_20,0xdd8,1);
          uVar2 = 1;
        }
        FUN_805a0204(param_1,0x7a3,local_20,0xdc1,uVar2);
        uVar2 = FUN_805a09a8(param_1,0x7fd,param_2,0);
        iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
        if (-1 < iVar1) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804bacf4 */

int FUN_804bacf4(int param_1,undefined4 param_2,short param_3)

{
  short sVar1;
  int iVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [52];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  short local_5c;
  undefined4 local_28 [2];

  if (param_3 == 0xfff) {
    local_ac = 0;
    local_b0 = 0;
    local_a4 = 0;
    local_a8 = 0;
  }
  else {
    iVar2 = FUN_80487f68(param_1,param_3,&local_b0,&local_a8);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f517cc0);
  iVar2 = (**(code **)(*piVar4 + 0x40))(param_1,param_2,auStack_a0);
  sVar1 = local_5c;
  if (-1 < iVar2) {
    local_6c = local_b0;
    local_68 = local_ac;
    local_64 = local_a8;
    local_60 = local_a4;
    local_5c = param_3;
    iVar2 = (**(code **)(*piVar4 + 0x44))(param_1,param_2,auStack_a0);
    if (-1 < iVar2) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
        iVar2 = FUN_804ba928(param_1,param_2,sVar1,param_3);
        if (iVar2 != 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar3 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055d918(0x200000,s_failed_updating_default_VLAN_ID_i_8087eab4,*ppuVar3);
        }
      }
      iVar2 = 0;
      if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 2) == 0) &&
          (iVar2 = FUN_8047f464(param_1,param_2,local_28), -1 < iVar2)) &&
         (iVar2 = FUN_8047f520(param_1,param_2,local_28[0]), -1 < iVar2)) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x804baed4 */

undefined4 FUN_804baed4(int param_1,uint param_2,undefined2 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
      FUN_8055a284(*puVar3,0xffffffff);
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_804bacf4(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055a324(*puVar3);
      FUN_8055d918(0x800,s_bcm_port_untagged_vlan_set__u__d_8087eaf0,param_1,param_2,param_3,uVar1);
    }
  }
  return uVar1;
}


/* 0x804bb038 */

int FUN_804bb038(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  uint local_res4 [3];
  undefined1 auStack_c0 [52];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  short local_7c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  short local_28 [2];
  undefined4 local_24;
  undefined4 local_20 [2];

  local_res4[0] = param_2 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x560);
  local_res4[1] = param_3 & *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x564);
  if ((((local_res4[0] != 0) || (iVar1 = 0, local_res4[1] != 0)) &&
      (iVar1 = FUN_80486c5c(param_1,local_28), -1 < iVar1)) &&
     (iVar1 = FUN_80487f68(param_1,local_28[0],&local_48,&local_40), -1 < iVar1)) {
    iVar1 = FUN_804880f0(param_1,local_28[0],&local_24);
    uVar4 = 0;
    if (-1 < iVar1) {
      piVar5 = (int *)(param_1 * 4 + -0x7f517cc0);
      do {
        uVar2 = uVar4;
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 0x1f;
        }
        if ((local_res4[(int)uVar2 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
          iVar1 = (**(code **)(*piVar5 + 0x40))(param_1,uVar4,auStack_c0);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (local_7c != 0xfff) {
            iVar1 = FUN_80487f68(param_1,local_7c,&local_38,&local_30);
            sVar3 = local_7c;
            if (iVar1 == -7) {
              local_38 = local_48;
              local_34 = local_44;
              local_30 = local_40;
              local_2c = local_3c;
              local_20[0] = local_24;
              sVar3 = local_28[0];
            }
            else {
              if (iVar1 < 0) {
                return iVar1;
              }
              iVar1 = FUN_804880f0(param_1,local_7c,local_20);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
            if (sVar3 != local_7c) {
              local_8c = local_38;
              local_88 = local_34;
              local_84 = local_30;
              local_80 = local_2c;
              local_7c = sVar3;
              iVar1 = (**(code **)(*piVar5 + 0x44))(param_1,uVar4,auStack_c0);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
        }
        uVar4 = uVar4 + 1;
        iVar1 = 0;
      } while ((int)uVar4 < 0x40);
    }
  }
  return iVar1;
}


/* 0x804bb240 */

undefined4 FUN_804bb240(void)

{
  return 0;
}


/* 0x804bb25c */

int FUN_804bb25c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      iVar4 = param_1 * 4;
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + iVar4) + 0xf24c),0xffffffff);
      if (param_3 == 0) {
        iVar1 = FUN_8059ce24(param_1,param_2,0);
        if (-1 < iVar1) {
          piVar3 = (int *)(iVar4 + -0x7f6a93f0);
          iVar4 = param_2 * 0x14;
          iVar1 = -4;
          if ((*(int *)(iVar4 + *piVar3) != 0) &&
             (iVar1 = -0x10, *(int *)(*(int *)(iVar4 + *piVar3) + 8) != 0)) {
            iVar1 = (**(code **)(*(int *)(iVar4 + *piVar3) + 8))(param_1,param_2,0);
          }
        }
      }
      else {
        piVar3 = (int *)(iVar4 + -0x7f6a93f0);
        iVar4 = param_2 * 0x14;
        iVar1 = -4;
        if ((*(int *)(iVar4 + *piVar3) != 0) &&
           (iVar1 = -0x10, *(int *)(*(int *)(iVar4 + *piVar3) + 8) != 0)) {
          iVar1 = (**(code **)(*(int *)(iVar4 + *piVar3) + 8))(param_1,param_2,1);
        }
        if (-1 < iVar1) {
          iVar1 = FUN_8059ce24(param_1,param_2,1);
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_enable_set__u__d_p__d_e_8087eb58,param_1,param_2,param_3,iVar1);
    }
  }
  return iVar1;
}


/* 0x804bb4a8 */

undefined4 FUN_804bb4a8(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      uVar1 = FUN_8059cf48(param_1,param_2,param_3);
      FUN_8055d918(0x800,s_bcm_port_enable_get__u__d_p__d_r_8087eb88,param_1,param_2,uVar1,*param_3)
      ;
    }
  }
  return uVar1;
}


/* 0x804bb5a4 */

uint FUN_804bb5a4(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_20 [2];

  uVar1 = FUN_80478f64(param_1,param_2,local_20);
  if (-1 < (int)uVar1) {
    if ((local_20[0] & 0x2c000) == 0) {
      uVar4 = 5;
    }
    else {
      uVar1 = param_2;
      if ((int)param_2 < 0) {
        uVar1 = param_2 + 0x1f;
      }
      iVar2 = ((int)uVar1 >> 5) * 4;
      uVar4 = 3;
      if ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >> (param_2 & 0x1f) & 1)
          == 0) {
        uVar4 = -(*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
                  (param_2 & 0x1f) & 1) & 6 | 2;
      }
    }
    uVar1 = FUN_8059dc54(param_1,param_2,uVar4);
    if (-1 < (int)uVar1) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar2 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar2 + *piVar3) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x38) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x38))(param_1,param_2,uVar4);
      }
      if (-1 < (int)uVar1) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar2 = param_2 * 0x14;
        uVar1 = 0xfffffffc;
        if ((*(int *)(iVar2 + *piVar3) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 8) != 0)) {
          uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 8))(param_1,param_2,param_3);
        }
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      }
    }
  }
  return uVar1;
}


/* 0x804bb774 */

int FUN_804bb774(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  param_1 = param_1 * 4;
  piVar5 = (int *)(&DAT_80ae8600 + param_1);
  iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1) + 0x8288) -
          *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x784) + 0xc);
  iVar4 = iVar3 + 8;
  if (iVar4 < 0) {
    iVar4 = iVar3 + 0xf;
  }
  uVar6 = *(uint *)(*piVar5 + 0x5e0);
  if (-1 < (int)uVar6) {
    iVar3 = uVar6 * 0x14;
    do {
      if (*(int *)(*piVar5 + 0x5e4) < (int)uVar6) {
        return 0;
      }
      uVar1 = uVar6;
      if ((int)uVar6 < 0) {
        uVar1 = uVar6 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar6 & 0x1f) & 1) != 0) {
        iVar2 = FUN_8055bba0(*(int *)(param_1 + -0x7f6a93f0) + iVar3 + 0x10,iVar4 >> 3,
                             s_vdv_info_8087ebb8);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_805e5050(*(undefined4 *)(iVar3 + *(int *)(param_1 + -0x7f6a93f0) + 0x10),0,iVar4 >> 3);
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x14;
    } while (-1 < (int)uVar6);
  }
  return 0;
}


/* 0x804bb8cc */

int FUN_804bb8cc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a93f0);
  iVar4 = 0;
  if (*piVar2 != 0) {
    do {
      if (-1 < *(int *)(iVar4 + *piVar2 + 8)) {
        if (*(int *)(iVar4 + *piVar2 + 0xc) == -1) {
          FUN_800ee044(s_Assertion_failed__PORT_unit__por_8087ebc4);
        }
        FUN_80462864(param_1,*(undefined4 *)(iVar4 + *piVar2 + 8));
      }
      if (*(int *)(iVar4 + *piVar2 + 0x10) != 0) {
        FUN_8055bbfc(*piVar2 + iVar4 + 0x10);
      }
      iVar4 = iVar4 + 0x14;
    } while (iVar4 < 0x244);
  }
  piVar2 = (int *)(param_1 * 4 + -0x7f6a93f0);
  if (*piVar2 == 0) {
    iVar4 = FUN_80559af0(0x244,s_bcm_port_info_8087ec14);
    *piVar2 = iVar4;
    if (*piVar2 == 0) {
      return -2;
    }
  }
  piVar2 = (int *)(param_1 * 4 + -0x7f6a93f0);
  FUN_805e5050(*piVar2,0,0x244);
  iVar4 = FUN_80560300(param_1);
  iVar3 = 0;
  if (-1 < iVar4) {
    iVar4 = 0;
    do {
      *(undefined4 *)(iVar4 + *piVar2 + 8) = 0xffffffff;
      iVar3 = iVar3 + 1;
      iVar1 = iVar4 + *piVar2;
      iVar4 = iVar4 + 0x14;
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    } while (iVar3 < 0x1d);
    iVar4 = 0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
       (iVar4 = FUN_804bb774(param_1), -1 < iVar4)) {
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0x804bba80 */

void FUN_804bba80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint local_a8 [3];
  int local_9c;
  int local_98;
  int local_94;
  int local_50;

  FUN_80489720(local_a8);
  iVar1 = FUN_8055de8c(param_1,param_2,s_port_init_speed_8087ec24,0xffffffff);
  if (iVar1 != -1) {
    local_a8[0] = local_a8[0] | 8;
    local_98 = iVar1;
  }
  iVar1 = FUN_8055de8c(param_1,param_2,s_port_init_duplex_8087ec34,0xffffffff);
  if (iVar1 != -1) {
    local_a8[0] = local_a8[0] | 0x10;
    local_94 = iVar1;
  }
  iVar1 = FUN_8055de8c(param_1,param_2,s_port_init_adv_8087ec48,0xffffffff);
  if (iVar1 != -1) {
    local_a8[0] = local_a8[0] | 0x80000;
    local_50 = iVar1;
  }
  iVar1 = FUN_8055de8c(param_1,param_2,s_port_init_autoneg_8087ec58,0xffffffff);
  if (iVar1 != -1) {
    local_a8[0] = local_a8[0] | 4;
    local_9c = iVar1;
  }
  FUN_8047e900(param_1,param_2,local_a8);
  return;
}


/* 0x804bbb98 */

int FUN_804bbb98(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuVar7;
  undefined *puVar8;
  int *piVar9;
  uint uVar10;
  uint local_78 [2];
  undefined2 local_70 [2];
  undefined1 auStack_6c [8];
  uint local_64;
  uint local_60;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];

  FUN_8055d918(0x10000,s_bcm_port_init__unit__d_8087ec6c,param_1);
  if (0xf < param_1) {
    FUN_800ee044(s_Assertion_failed__unit_<_BCM_MAX_8087ec84);
  }
  iVar1 = FUN_804bb8cc(param_1);
  if (iVar1 == 0) {
    local_70[0] = 1;
    piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_805e4eb0(auStack_6c,*piVar9 + 0x5e8,8);
    FUN_805e4eb0(&local_64,*piVar9 + 0x5e8,8);
    local_64 = local_64 & ~*(uint *)(*piVar9 + 0x5f0);
    local_60 = local_60 & ~*(uint *)(*piVar9 + 0x5f4);
    uVar10 = *(uint *)(*piVar9 + 0x5e0);
    if (-1 < (int)uVar10) {
      do {
        if (*(int *)(*piVar9 + 0x5e4) < (int)uVar10) break;
        uVar2 = uVar10;
        if ((int)uVar10 < 0) {
          uVar2 = uVar10 + 0x1f;
        }
        if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar9 + 0x5e8) >> (uVar10 & 0x1f) & 1) != 0) &&
           (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x3c))
                              (param_1,uVar10,local_70), iVar1 < 0)) {
          return iVar1;
        }
        uVar10 = uVar10 + 1;
      } while (-1 < (int)uVar10);
    }
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) &&
       (iVar1 = FUN_8059954c(param_1,0xc1,0xffffffff,1), iVar1 < 0)) {
      return iVar1;
    }
    piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_78[1] = 0;
    local_78[0] = 0;
    iVar1 = FUN_8047de68(param_1,*(undefined4 *)(*piVar9 + 0x4d8),*(undefined4 *)(*piVar9 + 0x4dc),
                         local_78);
    if (iVar1 == 0) {
      uVar10 = 0;
      uVar3 = FUN_8055b810(local_78[0],local_78[1],auStack_58);
      iVar1 = 0x6ec;
      uVar4 = FUN_8055b810(*(undefined4 *)(*piVar9 + 0x4d8),*(undefined4 *)(*piVar9 + 0x4dc),
                           auStack_40);
      FUN_8055d918(0x10000,s_Probed_ports_okay___s_of__s_8087ed20,uVar3,uVar4);
      do {
        uVar2 = uVar10;
        if ((int)uVar10 < 0) {
          uVar2 = uVar10 + 0x1f;
        }
        if ((local_78[(int)uVar2 >> 5] >> (uVar10 & 0x1f) & 1) != 0) {
          FUN_8055d918(0x10800,s_bcm_port_init__unit__d_port__s_8087ed40,param_1,*piVar9 + iVar1);
          iVar5 = FUN_804bb5a4(param_1,uVar10,1);
          if (iVar5 < 0) {
            if (iVar5 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055d918(0x8000000,s_Warning__Unit__d_Port__s__Failed_8087ed60,param_1,
                         *piVar9 + iVar1,*ppuVar7);
          }
          FUN_804bba80(param_1,uVar10);
          iVar5 = FUN_8047a6ec(param_1,uVar10,1);
          if (iVar5 < 0) {
            if (iVar5 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar5;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055d918(0x8000000,s_Warning__Unit__d_Port__s__Failed_8087ede0,param_1,
                         *piVar9 + iVar1,s_enable_8087ee14,*ppuVar7);
          }
        }
        uVar10 = uVar10 + 1;
        iVar1 = iVar1 + 8;
      } while ((int)uVar10 < 0x40);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    puVar8 = *ppuVar7;
    pcVar6 = s_Error_unit__d__Failed_port_probe_8087ecf8;
  }
  else {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar7 = &PTR_s_Unknown_error_8088833c;
    }
    puVar8 = *ppuVar7;
    pcVar6 = s_Error_unit__d__Failed_software_p_8087ecc8;
  }
  FUN_8055d918(0x200000,pcVar6,param_1,puVar8);
  return iVar1;
}


/* 0x804bbfc0 */

int FUN_804bbfc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined1 auStack_78 [24];
  uint local_60;
  undefined4 local_5c;
  uint local_28 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_804799f0(param_1,auStack_78);
    uVar5 = 0;
    if (-1 < iVar1) {
      local_28[0] = local_60;
      local_28[1] = local_5c;
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = 0x6ec;
      do {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 0x1f;
        }
        if ((local_28[(int)uVar4 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
          FUN_8055d918(0x10800,s_bcm_port_clear__unit__d_port__s_8087ee24,param_1,*piVar6 + iVar1);
          iVar2 = FUN_804bb5a4(param_1,uVar5,1);
          if (iVar2 < 0) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar3 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055d918(0x8000000,s_Warning__Unit__d_Port__s__Failed_8087ee48,param_1,
                         *piVar6 + iVar1,*ppuVar3);
          }
          iVar2 = FUN_8047a6ec(param_1,uVar5,1);
          if (iVar2 < 0) {
            if (iVar2 + 0x12U < 0x13) {
              ppuVar3 = &PTR_DAT_808882f0 + -iVar2;
            }
            else {
              ppuVar3 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055d918(0x8000000,s_Warning__Unit__d_Port__s__Failed_8087ee84,param_1,
                         *piVar6 + iVar1,s_enable_8087eeb8,*ppuVar3);
          }
        }
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 8;
      } while ((int)uVar5 < 0x40);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804bc1a4 */

int FUN_804bc1a4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_20 [2];

  *param_3 = 0;
  FUN_8055d918(0x10800,s_Init_port__d_PHY____8087eec8,param_2);
  iVar1 = FUN_8059c60c(param_1,param_2);
  if (iVar1 < 0) {
    iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
    if (iVar1 + 0x12U < 0x13) {
      ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar2 = &PTR_s_Unknown_error_8088833c;
    }
    puVar3 = *ppuVar2;
    pcVar4 = s_Unit__d_Port__s__Failed_to_probe_8087eee0;
  }
  else {
    iVar1 = FUN_8059cae4(param_1,param_2);
    if (iVar1 < 0) {
      iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
      if (iVar1 + 0x12U < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      puVar3 = *ppuVar2;
      pcVar4 = s_Unit__d_Port__s__Failed_to_initi_8087ef0c;
    }
    else {
      FUN_8055d918(0x10800,s_Init_port__d_MAC____8087ef3c,param_2);
      iVar1 = FUN_8058aa90(param_1,param_2,local_20);
      if (iVar1 < 0) {
        iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        puVar3 = *ppuVar2;
        pcVar4 = s_Unit__d_Port__s__Failed_to_probe_8087ef54;
      }
      else {
        piVar5 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar6 = param_2 * 0x14;
        *(undefined4 *)(iVar6 + *piVar5) = local_20[0];
        iVar1 = -4;
        if ((*(int *)(iVar6 + *piVar5) != 0) &&
           (iVar1 = -0x10, *(int *)(*(int *)(iVar6 + *piVar5) + 4) != 0)) {
          iVar1 = (**(code **)(*(int *)(iVar6 + *piVar5) + 4))(param_1,param_2);
        }
        if (-1 < iVar1) {
          *param_3 = 1;
          return 0;
        }
        iVar6 = *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec;
        if (iVar1 + 0x12U < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        puVar3 = *ppuVar2;
        pcVar4 = s_Unit__d_Port__s__Failed_to_initi_8087ef80;
      }
    }
  }
  FUN_8055d918(0x8000000,pcVar4,param_1,iVar6,puVar3);
  return iVar1;
}


/* 0x804bc44c */

int FUN_804bc44c(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_res4 [3];
  int local_28 [2];

  param_4[1] = 0;
  *param_4 = param_4[1];
  iVar3 = 0;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar3 = -0x11;
  }
  else {
    uVar2 = 0;
    local_res4[0] = param_2;
    local_res4[1] = param_3;
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    do {
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      if ((local_res4[(int)uVar1 >> 5] >> (uVar2 & 0x1f) & 1) != 0) {
        iVar3 = FUN_804bc1a4(param_1,uVar2,local_28);
        if (local_28[0] != 0) {
          param_4[(int)uVar1 >> 5] = param_4[(int)uVar1 >> 5] | 1 << (uVar2 & 0x1f);
        }
        if (iVar3 < 0) {
          FUN_8055d918(0x8000000,s_Port_probe_failed_on_port__s_8087efb0,
                       *(int *)(&DAT_80ae8600 + param_1 * 4) + uVar2 * 8 + 0x6ec);
          break;
        }
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < 0x40);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  }
  return iVar3;
}


/* 0x804bc5e8 */

int FUN_804bc5e8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint local_res4 [3];

  local_res4[0] = param_2;
  local_res4[1] = param_3;
  param_4[1] = 0;
  uVar3 = 0;
  *param_4 = param_4[1];
  do {
    uVar1 = uVar3;
    if ((int)uVar3 < 0) {
      uVar1 = uVar3 + 0x1f;
    }
    if ((local_res4[(int)uVar1 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
      FUN_8059eae0(param_1,uVar3);
      iVar2 = FUN_8047ecb8(param_1,uVar3,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_804bb5a4(param_1,uVar3,0);
      if (iVar2 < 0) {
        return iVar2;
      }
      param_4[(int)uVar1 >> 5] = param_4[(int)uVar1 >> 5] | 1 << (uVar3 & 0x1f);
    }
    uVar3 = uVar3 + 1;
    if (0x3f < (int)uVar3) {
      return 0;
    }
  } while( true );
}


/* 0x804bc6dc */

undefined4 FUN_804bc6dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
    uVar1 = FUN_804bc5e8(param_1,param_2,param_3,param_4);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    uVar2 = FUN_8055b810(param_2,param_3,auStack_48);
    uVar3 = FUN_8055b810(*param_4,param_4[1],auStack_30);
    FUN_8055d918(0x800,s_bcm_port_detach__u__d_pbmp__s_de_8087efd0,param_1,uVar2,uVar3,uVar1);
  }
  return uVar1;
}


/* 0x804bc7dc */

undefined4 FUN_804bc7dc(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_805e4eb0(param_2,*piVar2 + 0x98,8);
    FUN_805e4eb0(param_2 + 8,*piVar2 + 0x120,8);
    FUN_805e4eb0(param_2 + 0x10,*piVar2 + 0x1a8,8);
    FUN_805e4eb0(param_2 + 0x18,*piVar2 + 0x560,8);
    FUN_805e4eb0(param_2 + 0x20,*piVar2 + 0x230,8);
    FUN_805e4eb0(param_2 + 0x28,*piVar2 + 0x4d8,8);
    FUN_805e4eb0(param_2 + 0x30,*piVar2 + 0x5f0,8);
    FUN_805e4eb0(param_2 + 0x38,*piVar2 + 0x5e8,8);
    FUN_805e4eb0(param_2 + 0x48,*piVar2 + 0x340,8);
    *(undefined4 *)(param_2 + 0x44) = 0;
    uVar1 = 0;
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x44);
  }
  return uVar1;
}


/* 0x804bc8fc */

uint FUN_804bc8fc(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;

  uVar1 = FUN_8059d6fc(param_1,param_2,&local_30,auStack_2c);
  if (-1 < (int)uVar1) {
    if (param_3 == 0) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar2 = param_2 * 0x14;
      uVar1 = 0xfffffffc;
      if ((*(int *)(iVar2 + *piVar3) != 0) &&
         (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 8) != 0)) {
        uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 8))(param_1,param_2,0);
      }
      if (-1 < (int)uVar1) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 8) != 0) {
          piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar2 = param_2 * 0x14;
          uVar1 = 0xfffffffc;
          if ((*(int *)(iVar2 + *piVar3) != 0) &&
             (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x10) != 0)) {
            uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x10))(param_1,param_2,0);
          }
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x10) != 0) {
          piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar2 = param_2 * 0x14;
          uVar1 = 0xfffffffc;
          if ((*(int *)(iVar2 + *piVar3) != 0) &&
             (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x10) != 0)) {
            uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x10))(param_1,param_2,1);
          }
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        uVar1 = FUN_8059dfc4(param_1,param_2);
        uVar1 = uVar1 & -(uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0));
      }
    }
    else {
      uVar1 = FUN_8059df00(param_1,param_2);
      if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
        iVar2 = FUN_802cfdc8(param_1,param_2);
        if (iVar2 == 0) {
          uVar1 = param_2;
          if ((int)param_2 < 0) {
            uVar1 = param_2 + 0x1f;
          }
          iVar2 = ((int)uVar1 >> 5) * 4;
          if (((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f)
               & 1) == 0) ||
             ((*(uint *)(iVar2 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x3c8) >> (param_2 & 0x1f)
              & 1) != 0)) {
            uVar1 = FUN_8059d328(param_1,param_2,&local_28);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
            iVar2 = param_2 * 0x14;
            uVar1 = 0xfffffffc;
            if ((*(int *)(iVar2 + *piVar3) != 0) &&
               (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x18) != 0)) {
              uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x18))(param_1,param_2,local_28);
            }
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_8059d138(param_1,param_2,&local_24);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
            iVar2 = param_2 * 0x14;
            uVar1 = 0xfffffffc;
            if ((*(int *)(iVar2 + *piVar3) != 0) &&
               (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x10) != 0)) {
              uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x10))(param_1,param_2,local_24);
            }
            if ((int)uVar1 < 0) {
              return uVar1;
            }
          }
          else {
            local_24 = 1;
          }
          uVar1 = FUN_8059dd78(param_1,param_2,&local_20);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar2 = param_2 * 0x14;
          uVar1 = 0xfffffffc;
          if ((*(int *)(iVar2 + *piVar3) != 0) &&
             (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x38) != 0)) {
            uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x38))(param_1,param_2,local_20);
          }
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        if (local_30 != 0) {
          uVar1 = FUN_8059d8e4(param_1,param_2,&local_1c);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar1 = FUN_8059d9a8(param_1,param_2,&local_18);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar4 = 0;
          if (local_24 == 0) {
            uVar5 = 0;
          }
          else {
            if (((local_18 & 0x800) == 0) || ((local_1c & 0x800) == 0)) {
              if (((local_18 & 0xc00) == 0x800) && ((local_1c & 0x400) != 0)) {
                uVar4 = 1;
              }
            }
            else {
              uVar4 = 1;
            }
            uVar5 = 0;
            if (((local_18 & 0x800) == 0) || ((local_1c & 0x800) == 0)) {
              if (((local_1c & 0x800) != 0) &&
                 (((local_18 & 0x400) != 0 && ((local_1c & 0x400) == 0)))) {
                uVar5 = 1;
              }
            }
            else {
              uVar5 = 1;
            }
          }
          piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar2 = param_2 * 0x14;
          uVar1 = 0xfffffffc;
          if ((*(int *)(iVar2 + *piVar3) != 0) &&
             (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 0x20) != 0)) {
            uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 0x20))(param_1,param_2,uVar4,uVar5);
          }
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 4) != 0) {
          uVar4 = FUN_805a09a8(param_1,0x44e,param_2,0);
          uVar1 = FUN_8059ef3c(param_1,uVar4,&local_14);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          FUN_805a0204(param_1,0x44e,&local_14,0x990,1);
          uVar4 = FUN_805a09a8(param_1,0x44e,param_2,0);
          uVar1 = FUN_8059f32c(param_1,uVar4,local_14);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          FUN_805a0204(param_1,0x44e,&local_14,0x990,0);
          uVar4 = FUN_805a09a8(param_1,0x44e,param_2,0);
          uVar1 = FUN_8059f32c(param_1,uVar4,local_14);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar2 = param_2 * 0x14;
        uVar1 = 0xfffffffc;
        if ((*(int *)(iVar2 + *piVar3) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(iVar2 + *piVar3) + 8) != 0)) {
          uVar1 = (**(code **)(*(int *)(iVar2 + *piVar3) + 8))(param_1,param_2,1);
        }
        uVar1 = uVar1 & (int)uVar1 >> 0x1f;
      }
    }
  }
  return uVar1;
}


/* 0x804bcfd8 */

int FUN_804bcfd8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_804bc8fc(param_1,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_804baae4(param_1,param_2,param_3);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_update__u__d_p__d_link__8087effc,param_1,param_2,param_3,iVar1);
    }
  }
  return iVar1;
}


/* 0x804bd130 */

uint FUN_804bd130(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_28;
  int local_24 [3];

  local_28 = 0;
  local_24[0] = 0;
  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(param_1 * 4 + -0x7f518200),0xffffffff);
      uVar1 = FUN_80482964(param_1,&local_28,local_24);
      if (uVar1 == 0xfffffff0) {
        uVar1 = -(uint)(param_3 != 4) & 0xfffffffc;
      }
      else if (-1 < (int)uVar1) {
        iVar3 = 0;
        if (0 < local_24[0]) {
          do {
            uVar1 = FUN_80482b84(param_1,*(undefined4 *)(iVar3 * 4 + local_28),param_2,param_3);
            if ((int)uVar1 < 0) break;
            iVar3 = iVar3 + 1;
          } while (iVar3 < local_24[0]);
        }
        FUN_80482a10(param_1,local_28,local_24[0]);
      }
      FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
      FUN_8055d918(0x800,s_bcm_port_stp_set__u__d_p__d_stat_8087f028,param_1,param_2,param_3,uVar1);
    }
  }
  return uVar1;
}


/* 0x804bd2f4 */

int FUN_804bd2f4(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      iVar1 = FUN_80482694(param_1,local_20);
      if (iVar1 < 0) {
        if (iVar1 == -0x10) {
          *param_3 = 4;
          iVar1 = 0;
        }
      }
      else {
        iVar1 = FUN_80482abc(param_1,local_20[0],param_2,param_3);
      }
      FUN_8055d918(0x800,s_bcm_port_stp_get__u__d_p__d_stat_8087f054,param_1,param_2,*param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804bd424 */

int FUN_804bd424(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_98 [20];
  uint local_84;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
      iVar1 = (**(code **)(*piVar3 + 0x40))(param_1,param_2,auStack_98);
      if (-1 < iVar1) {
        local_84 = (uint)(param_3 == 0);
        iVar1 = (**(code **)(*piVar3 + 0x44))(param_1,param_2,auStack_98);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return iVar1;
}


/* 0x804bd588 */

int FUN_804bd588(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [20];
  int local_6c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_80), -1 < iVar1)) {
      *param_3 = (uint)(local_6c == 0);
    }
  }
  return iVar1;
}


/* 0x804bd664 */

int FUN_804bd664(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [72];
  uint local_48;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_90);
      if (-1 < iVar1) {
        if (param_3 == 0) {
          local_48 = local_48 & 0xfffffffc;
        }
        else {
          local_48 = local_48 | 3;
        }
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x44))
                          (param_1,param_2,auStack_90);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return iVar1;
}


/* 0x804bd7f4 */

int FUN_804bd7f4(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [72];
  uint local_38;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_80), -1 < iVar1)) {
      *param_3 = (uint)((local_38 & 3) != 0);
    }
  }
  return iVar1;
}


/* 0x804bd8d4 */

int FUN_804bd8d4(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [28];
  undefined4 local_6c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_88), -1 < iVar1)) {
      *param_3 = local_6c;
      *param_4 = 0;
    }
  }
  return iVar1;
}


/* 0x804bd9bc */

int FUN_804bd9bc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_90 [24];
  uint local_78;
  int local_74;
  undefined4 local_70;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))(param_1,param_2,auStack_90);
      if (-1 < iVar1) {
        if (param_3 == -1) {
          local_74 = 0;
          local_70 = 0;
        }
        else {
          local_74 = param_3;
          local_70 = param_4;
        }
        local_78 = (uint)(param_3 != -1);
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x44))
                          (param_1,param_2,auStack_90);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return iVar1;
}


/* 0x804bdb5c */

int FUN_804bdb5c(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_80 [36];
  undefined4 local_5c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
       && (iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x40))
                             (param_1,param_2,auStack_80), -1 < iVar1)) {
      *param_3 = local_5c;
    }
  }
  return iVar1;
}


/* 0x804bdc34 */

int FUN_804bdc34(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_98 [36];
  undefined4 local_74;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
      iVar1 = (**(code **)(*piVar3 + 0x40))(param_1,param_2,auStack_98);
      if (-1 < iVar1) {
        local_74 = param_3;
        iVar1 = (**(code **)(*piVar3 + 0x44))(param_1,param_2,auStack_98);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return iVar1;
}


/* 0x804bdd98 */

void FUN_804bdd98(void)

{
  FUN_80475254();
  return;
}


/* 0x804bddb8 */

void FUN_804bddb8(void)

{
  FUN_80475310();
  return;
}


/* 0x804bddd8 */

undefined4 FUN_804bddd8(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059d6fc(param_1,param_2,param_3,local_20);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      FUN_8055d918(0x800,s_bcm_port_autoneg_get__u__d_p__d_a_8087f080,param_1,param_2,*param_3,
                   local_20[0],uVar1);
    }
  }
  return uVar1;
}


/* 0x804bdf1c */

int FUN_804bdf1c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar5 + 0xf24c),0xffffffff);
      iVar1 = FUN_8059d5d8(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*piVar5 + 0xf24c));
      if (param_3 != 0) {
        if ((*(uint *)(*piVar5 + 0x11348) & 8) != 0) {
          piVar5 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar4 = param_2 * 0x14;
          iVar2 = -4;
          if ((*(int *)(iVar4 + *piVar5) != 0) &&
             (iVar2 = -0x10, *(int *)(*(int *)(iVar4 + *piVar5) + 0x10) != 0)) {
            iVar2 = (**(code **)(*(int *)(iVar4 + *piVar5) + 0x10))(param_1,param_2,0);
          }
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x10) != 0) {
          piVar5 = (int *)(param_1 * 4 + -0x7f6a93f0);
          iVar4 = param_2 * 0x14;
          iVar2 = -4;
          if ((*(int *)(iVar4 + *piVar5) != 0) &&
             (iVar2 = -0x10, *(int *)(*(int *)(iVar4 + *piVar5) + 0x10) != 0)) {
            iVar2 = (**(code **)(*(int *)(iVar4 + *piVar5) + 0x10))(param_1,param_2,1);
          }
          if (iVar2 < 0) {
            return iVar2;
          }
        }
      }
      FUN_8055d918(0x800,s_bcm_port_autoneg_set__u__d_p__d_a_8087f0b8,param_1,param_2,param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804be184 */

int FUN_804be184(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 local_28;
  undefined4 local_24;
  int local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar7 + 0xf24c),0xffffffff);
  if ((*(uint *)(*piVar7 + 0x11348) & 0x40) == 0) {
    piVar7 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar2 = param_2 * 0x14;
    iVar1 = -4;
    if ((*(int *)(iVar2 + *piVar7) != 0) &&
       (iVar1 = -0x10, *(int *)(*(int *)(iVar2 + *piVar7) + 0x34) != 0)) {
      iVar1 = (**(code **)(*(int *)(iVar2 + *piVar7) + 0x34))(param_1,param_2,local_20);
    }
    if (-1 < iVar1) {
      if (local_20[0] == 0) {
        uVar3 = param_2;
        if ((int)param_2 < 0) {
          uVar3 = param_2 + 0x1f;
        }
        iVar1 = ((int)uVar3 >> 5) * 4;
        if (((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) &
             1) == 0) ||
           ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x3c8) >> (param_2 & 0x1f) &
            1) != 0)) {
          iVar1 = FUN_8059d328(param_1,param_2,param_3);
          goto LAB_804be58c;
        }
      }
      piVar7 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar2 = param_2 * 0x14;
      iVar1 = -4;
      if ((*(int *)(iVar2 + *piVar7) != 0) &&
         (iVar1 = -0x10, *(int *)(*(int *)(iVar2 + *piVar7) + 0x1c) != 0)) {
        iVar1 = (**(code **)(*(int *)(iVar2 + *piVar7) + 0x1c))(param_1,param_2,param_3);
      }
    }
LAB_804be58c:
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    pcVar6 = s_bcm_port_speed_get__u__d_p__d_sp_8087f118;
    goto LAB_804be5c0;
  }
  if ((*(uint *)(*piVar7 + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar4 = 0x3f0;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar7 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
      uVar4 = 0x300;
    }
  }
  else {
    uVar4 = 0x300;
  }
  uVar4 = FUN_805a09a8(param_1,uVar4,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    uVar5 = 0x3f0;
    if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_804be330;
  }
  else {
LAB_804be330:
    uVar5 = 0x300;
  }
  iVar1 = FUN_8059ee6c(param_1,uVar5,uVar4,&local_28);
  if (-1 < iVar1) {
    uVar4 = 0x300;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      uVar3 = param_2;
      if ((int)param_2 < 0) {
        uVar3 = param_2 + 0x1f;
      }
      uVar4 = 0x3f0;
      if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
           (param_2 & 0x1f) & 1) == 0) {
        uVar4 = 0x300;
      }
    }
    iVar2 = FUN_805a0050(param_1,uVar4,local_28,local_24,0xc56);
    if (iVar2 == 0) {
      *param_3 = 100;
    }
    else {
      iVar1 = FUN_8059d328(param_1,param_2,param_3);
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  pcVar6 = s_bcm_port_speed_get__u__d_p__d_sp_8087f0e8;
LAB_804be5c0:
  FUN_8055d918(0x800,pcVar6,param_1,param_2,*param_3,iVar1);
  return iVar1;
}


/* 0x804be600 */

int FUN_804be600(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint local_20 [2];

  iVar1 = FUN_80478f64(param_1,param_2,local_20);
  if (-1 < iVar1) {
    if ((local_20[0] & 0x300) == 0) {
      uVar2 = 3000;
      if (((((local_20[0] & 0x60000000) == 0) && (uVar2 = 0x9c4, (local_20[0] & 0xc0) == 0)) &&
          (uVar2 = 1000, (local_20[0] & 0x30) == 0)) &&
         ((uVar2 = 100, (local_20[0] & 0xc) == 0 && (uVar2 = 10, (local_20[0] & 3) == 0))))
      goto LAB_804be700;
    }
    else {
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar4 = param_2;
      if ((int)param_2 < 0) {
        uVar4 = param_2 + 0x1f;
      }
      uVar2 = 10000;
      if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
        uVar2 = 10000;
        if (*(int *)(param_2 * 4 + *piVar3 + 0x848) != 0) {
          uVar2 = *(undefined4 *)(param_2 * 4 + *piVar3 + 0x848);
        }
      }
    }
    *param_3 = uVar2;
  }
LAB_804be700:
  FUN_8055d918(0x800,s_bcm_port_speed_max__u__d_p__d_sp_8087f148,param_1,param_2,*param_3,iVar1);
  return iVar1;
}


/* 0x804be744 */

int FUN_804be744(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0x11348) & 0x40) == 0) {
    piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
    iVar5 = param_2 * 0x14;
    iVar3 = -4;
    if ((*(int *)(iVar5 + *piVar4) != 0) &&
       (iVar3 = -0x10, *(int *)(*(int *)(iVar5 + *piVar4) + 0x34) != 0)) {
      iVar3 = (**(code **)(*(int *)(iVar5 + *piVar4) + 0x34))(param_1,param_2,&local_28);
    }
    if (iVar3 < 0) {
      return iVar3;
    }
    bVar1 = local_28 == 0;
    goto LAB_804be99c;
  }
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar6 = 0x3f0;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x120) >> (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x300;
    }
  }
  else {
    uVar6 = 0x300;
  }
  uVar6 = FUN_805a09a8(param_1,uVar6,param_2,0);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar7 = 0x3f0;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) goto LAB_804be85c;
  }
  else {
LAB_804be85c:
    uVar7 = 0x300;
  }
  iVar3 = FUN_8059ee6c(param_1,uVar7,uVar6,&local_30);
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar6 = 0x300;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar6 = 0x3f0;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar6 = 0x300;
    }
  }
  iVar3 = FUN_805a0050(param_1,uVar6,local_30,local_2c,0xc56);
  bVar1 = true;
  if (iVar3 == 0) {
    if (param_3 != 100) {
      FUN_8055d918(0x10000,s_Can_t_set_MAC_speed_to__d_if_PHY_8087f178,param_3);
      return -0xf;
    }
    bVar1 = true;
  }
LAB_804be99c:
  if (bVar1) {
    iVar3 = FUN_8059d5d8(param_1,param_2,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_8059d204(param_1,param_2,param_3);
    if (iVar3 < 0) {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar8 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar8 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055d918(0x10000,s_PHY_SPEED_SET_failed___s_8087f1a0,*ppuVar8);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    FUN_8059cf48(param_1,param_2,&local_24);
    FUN_8059ce24(param_1,param_2,0);
    FUN_8059db90(param_1,param_2,local_20);
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
  iVar5 = param_2 * 0x14;
  iVar3 = -4;
  if ((*(int *)(iVar5 + *piVar4) != 0) &&
     (iVar3 = -0x10, *(int *)(*(int *)(iVar5 + *piVar4) + 0x18) != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar5 + *piVar4) + 0x18))(param_1,param_2,param_3);
  }
  if (iVar3 < 0) {
    if (iVar3 + 0x12U < 0x13) {
      ppuVar8 = &PTR_DAT_808882f0 + -iVar3;
    }
    else {
      ppuVar8 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_MAC_SPEED_SET_failed___s_8087f1bc,*ppuVar8);
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
       (param_2 & 0x1f) & 1) != 0) {
    FUN_8059ce24(param_1,param_2,local_24);
    FUN_8059da6c(param_1,param_2,local_20[0]);
  }
  return iVar3;
}


/* 0x804bebb4 */

int FUN_804bebb4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_804be744(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if ((-1 < iVar1) && (uVar2 = FUN_80559fb8(0x800), (uVar2 & 0xb0000) == 0)) {
        local_20[1] = 0;
        local_20[0] = 0;
        uVar2 = param_2;
        if ((int)param_2 < 0) {
          uVar2 = param_2 + 0x1f;
        }
        local_20[(int)uVar2 >> 5] = local_20[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
        FUN_80474ccc(param_1,local_20[0],local_20[1]);
      }
      FUN_8055d918(0x800,s_bcm_port_speed_set__u__d_p__d_sp_8087f1d8,param_1,param_2,param_3,iVar1);
    }
  }
  return iVar1;
}


/* 0x804bed58 */

undefined4 FUN_804bed58(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059d514(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804bee6c */

int FUN_804bee6c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_8059d3f0(param_1,param_2,param_3);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055d918(0x10000,s_PHY_MASTER_SET_failed___s_8087f208,*ppuVar3);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if (-1 < iVar1) {
        local_18[1] = 0;
        local_18[0] = 0;
        uVar2 = param_2;
        if ((int)param_2 < 0) {
          uVar2 = param_2 + 0x1f;
        }
        local_18[(int)uVar2 >> 5] = local_18[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
        FUN_80474ccc(param_1,local_18[0],local_18[1]);
      }
    }
  }
  return iVar1;
}


/* 0x804bf020 */

undefined4 FUN_804bf020(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      uVar1 = FUN_8059dd78(param_1,param_2,param_3);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804bf134 */

int FUN_804bf134(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined **ppuVar3;
  uint local_18 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_8059dc54(param_1,param_2,param_3);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar3 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055d918(0x10000,s_PHY_INTERFACE_SET_failed___s_8087f224,*ppuVar3);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if (-1 < iVar1) {
        local_18[1] = 0;
        local_18[0] = 0;
        uVar2 = param_2;
        if ((int)param_2 < 0) {
          uVar2 = param_2 + 0x1f;
        }
        local_18[(int)uVar2 >> 5] = local_18[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
        FUN_80474ccc(param_1,local_18[0],local_18[1]);
      }
    }
  }
  return iVar1;
}


/* 0x804bf2e8 */

int FUN_804bf2e8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar1 = param_2 * 0x14;
      if (*(int *)(iVar1 + *piVar3) == 0) {
        iVar1 = -4;
      }
      else if (*(int *)(*(int *)(iVar1 + *piVar3) + 0x30) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = (**(code **)(*(int *)(iVar1 + *piVar3) + 0x30))(param_1,param_2,param_3 == 1);
      }
      if (-1 < iVar1) {
        iVar1 = FUN_8059da6c(param_1,param_2,param_3 == 2);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if ((param_3 - 1U < 2) && (FUN_8047a6ec(param_1,param_2,1), -1 < iVar1)) {
        iVar1 = FUN_804baae4(param_1,param_2,1);
      }
      FUN_8055d918(0x800,s_bcm_port_loopback_set__u__d_p__d_8087f244,param_1,param_2,param_3,iVar1);
    }
  }
  return iVar1;
}


/* 0x804bf4e0 */

int FUN_804bf4e0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_8059db90(param_1,param_2,&local_20);
      if (-1 < iVar1) {
        piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
        iVar3 = param_2 * 0x14;
        iVar1 = -4;
        if ((*(int *)(iVar3 + *piVar4) != 0) &&
           (iVar1 = -0x10, *(int *)(*(int *)(iVar3 + *piVar4) + 0x34) != 0)) {
          iVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x34))(param_1,param_2,&local_1c);
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if (-1 < iVar1) {
        if (local_1c == 0) {
          if (local_20 == 0) {
            *param_3 = 0;
          }
          else {
            *param_3 = 2;
          }
        }
        else {
          *param_3 = 1;
        }
      }
      FUN_8055d918(0x800,s_bcm_port_loopback_get__u__d_p__d_8087f274,param_1,param_2,*param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804bf6e0 */

int FUN_804bf6e0(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      iVar1 = FUN_8059d138(param_1,param_2,local_20);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if (-1 < iVar1) {
        *param_3 = (uint)(local_20[0] != 0);
      }
      FUN_8055d918(0x800,s_bcm_port_duplex_get__u__d_p__d_d_8087f2a4,param_1,param_2,*param_3,iVar1)
      ;
    }
  }
  return iVar1;
}


/* 0x804bf82c */

int FUN_804bf82c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined **ppuVar5;
  uint local_20 [2];

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    return -0x11;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
  iVar1 = FUN_8059d5d8(param_1,param_2,0);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_PHY_AUTONEG_SET_failed___s_8087f2d4,*ppuVar5);
    if (iVar1 < 0) goto LAB_804bfa4c;
  }
  iVar1 = FUN_8059d014(param_1,param_2,param_3);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_PHY_DUPLEX_SET_failed___s_8087f2f0,*ppuVar5);
    if (iVar1 < 0) goto LAB_804bfa4c;
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
  iVar3 = param_2 * 0x14;
  iVar1 = -4;
  if ((*(int *)(iVar3 + *piVar4) != 0) &&
     (iVar1 = -0x10, *(int *)(*(int *)(iVar3 + *piVar4) + 0x10) != 0)) {
    iVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x10))(param_1,param_2,param_3);
  }
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar5 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d918(0x10000,s_MAC_DUPLEX_SET_failed___s_8087f30c,*ppuVar5);
  }
LAB_804bfa4c:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
  if ((-1 < iVar1) && (uVar2 = FUN_80559fb8(0x800), (uVar2 & 0xb0000) == 0)) {
    local_20[1] = 0;
    local_20[0] = 0;
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    local_20[(int)uVar2 >> 5] = local_20[(int)uVar2 >> 5] | 1 << (param_2 & 0x1f);
    FUN_80474ccc(param_1,local_20[0],local_20[1]);
  }
  FUN_8055d918(0x800,s_bcm_port_duplex_set__u__d_p__d_d_8087f328,param_1,param_2,param_3,iVar1);
  return iVar1;
}


/* 0x804bfb28 */

undefined4 FUN_804bfb28(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xffffffee;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xffffffee,
       *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar4 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar3 = param_2 * 0x14;
      if (*(int *)(iVar3 + *piVar4) == 0) {
        uVar1 = 0xfffffffc;
      }
      else if (*(int *)(*(int *)(iVar3 + *piVar4) + 0x24) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = (**(code **)(*(int *)(iVar3 + *piVar4) + 0x24))(param_1,param_2,param_3,param_4);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return uVar1;
}


/* 0x804bfcbc */

int FUN_804bfcbc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar1 = param_2 * 0x14;
      if (*(int *)(iVar1 + *piVar3) == 0) {
        iVar1 = -4;
      }
      else if (*(int *)(*(int *)(iVar1 + *piVar3) + 0x20) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = (**(code **)(*(int *)(iVar1 + *piVar3) + 0x20))(param_1,param_2,param_3,param_4);
      }
      if (-1 < iVar1) {
        iVar1 = FUN_804baae4(param_1,param_2,0xffffffff);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
    }
  }
  return iVar1;
}


/* 0x804bfe68 */

int FUN_804bfe68(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 * 4 + -0x7f6a93f0) == 0) {
    iVar1 = -0x11;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
          (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0))
    {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c),0xffffffff);
      piVar3 = (int *)(param_1 * 4 + -0x7f6a93f0);
      iVar1 = param_2 * 0x14;
      if (*(int *)(iVar1 + *piVar3) == 0) {
        iVar1 = -4;
      }
      else if (*(int *)(*(int *)(iVar1 + *piVar3) + 0x24) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = (**(code **)(*(int *)(iVar1 + *piVar3) + 0x24))(param_1,param_2,&local_20,&local_1c)
        ;
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf24c));
      if (-1 < iVar1) {
        if (local_20 == 0) {
          if (local_1c == 0) {
            *param_3 = 0;
          }
          else {
            *param_3 = 1;
          }
        }
        else if (local_1c == 0) {
          *param_3 = 2;
        }
        else {
          *param_3 = 3;
        }
      }
    }
  }
  return iVar1;
}

