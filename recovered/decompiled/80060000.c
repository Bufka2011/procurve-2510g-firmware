/* Ghidra pseudocode, grouped by entry address. */

/* 0x80060010 */

int FUN_80060010(void)

{
  if (DAT_806d583c == 0) {
    DAT_806d583c = FUN_8005e6a0();
  }
  return DAT_806d583c;
}


/* 0x80060058 */

undefined4 FUN_80060058(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  }
  *(int *)(param_1 + 8) = param_2;
  if (*(int *)(param_2 + 0x1c) != 0) {
    (**(code **)(param_2 + 0x1c))(param_1);
  }
  return 1;
}


/* 0x800600c0 */

undefined4 * FUN_800600c0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_80014db8(0x54,s_rsa_lib_c_806d5840,0x84);
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80060010();
    puVar1[2] = uVar2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xe] = 1;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x14] = 0;
    puVar1[0x13] = 0;
    puVar1[0xf] = *(undefined4 *)(puVar1[2] + 0x24);
    FUN_8001459c(6,puVar1,puVar1 + 0xc);
    puVar4 = puVar1;
    if ((*(int *)(puVar1[2] + 0x1c) != 0) &&
       (iVar3 = (**(code **)(puVar1[2] + 0x1c))(puVar1), iVar3 == 0)) {
      FUN_80014674(6,puVar1,puVar1 + 0xc);
      FUN_800150b8(puVar1);
      puVar4 = (undefined4 *)0x0;
    }
  }
  return puVar4;
}


/* 0x800601c0 */

void FUN_800601c0(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0x38,0xffffffff,9,s_rsa_lib_c_806d584c,0xcc);
    if (iVar1 < 1) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) {
        (**(code **)(*(int *)(param_1 + 8) + 0x20))(param_1);
      }
      FUN_80014674(6,param_1,param_1 + 0x30);
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x18));
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x1c));
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x20));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x2c));
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        FUN_80033328(*(undefined4 *)(param_1 + 0x50));
      }
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_80014d58(*(undefined4 *)(param_1 + 0x4c));
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80060334 */

bool FUN_80060334(int param_1)

{
  int iVar1;

  iVar1 = FUN_8001374c(param_1 + 0x38,1,9,s_rsa_lib_c_806d5858,0xf1);
  return 1 < iVar1;
}


/* 0x80060370 */

void FUN_80060370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(6,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x800603b4 */

void FUN_800603b4(int param_1)

{
  FUN_800146e0(param_1 + 0x30);
  return;
}


/* 0x800603d4 */

void FUN_800603d4(int param_1)

{
  FUN_8001479c(param_1 + 0x30);
  return;
}


/* 0x800603f4 */

int FUN_800603f4(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800362ec(*(undefined4 *)(param_1 + 0x10));
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}


/* 0x80060428 */

void FUN_80060428(void)

{
  int in_a3;

  (**(code **)(*(int *)(in_a3 + 8) + 4))();
  return;
}


/* 0x80060458 */

void FUN_80060458(void)

{
  int in_a3;

  (**(code **)(*(int *)(in_a3 + 8) + 0xc))();
  return;
}


/* 0x80060488 */

void FUN_80060488(void)

{
  int in_a3;

  (**(code **)(*(int *)(in_a3 + 8) + 0x10))();
  return;
}


/* 0x800604b8 */

void FUN_800604b8(void)

{
  int in_a3;

  (**(code **)(*(int *)(in_a3 + 8) + 8))();
  return;
}


/* 0x800604e8 */

undefined4 FUN_800604e8(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
  }
  return uVar1;
}


/* 0x80060500 */

void FUN_80060500(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_80033328(*(undefined4 *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff7;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x80;
  return;
}


/* 0x8006055c */

undefined4 FUN_8006055c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  iVar5 = 0;
  uVar6 = 0;
  if (param_2 == 0) {
    iVar1 = FUN_800334f0();
    if (iVar1 != 0) goto LAB_800605b0;
  }
  else {
    iVar1 = param_2;
LAB_800605b0:
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_80033328(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    FUN_800335d8(iVar1);
    uVar2 = FUN_80033614(iVar1);
    iVar3 = FUN_8005dd78();
    if (((iVar3 == 0) && (*(int *)(param_1 + 0x18) != 0)) &&
       (piVar4 = *(int **)(param_1 + 0x18), *piVar4 != 0)) {
      FUN_8005dc54(*piVar4,piVar4[2] << 2,0);
      iVar3 = FUN_8003b318(uVar2,*(undefined4 *)(param_1 + 0x10));
    }
    else {
      iVar3 = FUN_8003b2ec(uVar2,*(undefined4 *)(param_1 + 0x10));
    }
    if (iVar3 != 0) {
      iVar5 = FUN_80035a20(0,uVar2,*(undefined4 *)(param_1 + 0x10),iVar1);
      if (iVar5 == 0) goto LAB_800606f0;
      iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x18))
                        (uVar2,uVar2,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10)
                         ,iVar1,*(undefined4 *)(param_1 + 0x40));
      if (iVar3 != 0) {
        uVar2 = FUN_80033240(uVar2,iVar5,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x50) = uVar2;
        if (*(int *)(param_1 + 0x50) != 0) {
          uVar6 = FUN_80013634();
          *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x10) = uVar6;
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 8;
          uVar6 = 1;
          *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xffffff7f;
        }
      }
    }
  }
  if (iVar5 != 0) {
    FUN_800363e4(iVar5);
  }
LAB_800606f0:
  FUN_80033678(iVar1);
  if (iVar1 != param_2) {
    FUN_80033568(iVar1);
  }
  return uVar6;
}


/* 0x80060734 */

undefined4 FUN_80060734(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int local_38 [6];

  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = 1;
  }
  else {
    iVar3 = 1;
    iVar6 = 0;
    piVar2 = local_38;
    local_38[0] = param_1 + 0x18;
    local_38[1] = param_1 + 0x1c;
    local_38[2] = param_1 + 0x20;
    local_38[3] = param_1 + 0x24;
    local_38[4] = param_1 + 0x28;
    local_38[5] = param_1 + 0x2c;
    do {
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + *(int *)(*(int *)*piVar2 + 4);
      piVar2 = piVar2 + 1;
    } while (iVar6 < 6);
    piVar2 = (int *)FUN_80014c68((iVar3 + 0x1f) * 4,s_rsa_lib_c_806d5864,0x186);
    iVar3 = (int)piVar2 + 0x1f;
    if (piVar2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      iVar7 = 0;
      iVar6 = 0;
      piVar5 = piVar2;
      do {
        puVar4 = (undefined4 *)**(undefined4 **)((int)local_38 + iVar6);
        iVar7 = iVar7 + 1;
        **(int **)((int)local_38 + iVar6) = (int)piVar5;
        FUN_805e4eb0(piVar5,puVar4,0x14);
        piVar5[4] = 2;
        *piVar5 = iVar3;
        FUN_805e4eb0(iVar3,*puVar4,puVar4[1] << 2);
        piVar5 = piVar5 + 5;
        iVar3 = iVar3 + puVar4[1] * 4;
        FUN_80036344(puVar4);
        iVar6 = iVar7 * 4;
      } while (iVar7 < 6);
      uVar1 = 1;
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffff9;
      *(int **)(param_1 + 0x4c) = piVar2;
    }
  }
  return uVar1;
}


/* 0x800608c0 */

undefined4 FUN_800608c0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 < param_4) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 <= param_4) {
      FUN_805e4eb0(param_1,param_3);
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x80060908 */

int FUN_80060908(int param_1,int param_2,undefined4 param_3,int param_4)

{
  if (param_2 < param_4) {
    param_2 = -1;
  }
  else {
    FUN_805e5050(param_1,0,param_2 - param_4);
    FUN_805e4eb0((param_1 + param_2) - param_4,param_3,param_4);
  }
  return param_2;
}


/* 0x800609d0 */

undefined4
FUN_800609d0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte local_40 [24];

  iVar9 = param_2 + -1;
  if (param_4 <= param_2 + -0x2a) {
    if (iVar9 < 0x29) {
      return 0;
    }
    iVar8 = param_2 + -0x15;
    pbVar2 = (byte *)FUN_80014db8(iVar8,s_rsa_oaep_c_806d58b0,0x37);
    if (pbVar2 == (byte *)0x0) {
      return 0;
    }
    *param_1 = 0;
    pbVar7 = param_1 + 0x15;
    uVar3 = FUN_8004a224();
    FUN_8004a6e4(param_5,param_6,pbVar7,0,uVar3,0);
    FUN_805e5050(param_1 + 0x29,0,(iVar9 - param_4) + -0x29);
    pbVar7[(iVar9 - param_4) + -0x15] = 1;
    pbVar6 = param_1 + 1;
    FUN_805e4eb0(pbVar7 + (iVar9 - param_4) + -0x14,param_3,param_4);
    iVar9 = FUN_8005dcc0(pbVar6,0x14);
    if (0 < iVar9) {
      FUN_80060dac(pbVar2,iVar8,pbVar6,0x14);
      if (0 < iVar8) {
        pbVar4 = pbVar7;
        pbVar5 = pbVar2;
        do {
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
          *pbVar4 = *pbVar4 ^ bVar1;
          pbVar4 = pbVar4 + 1;
        } while ((int)pbVar4 < (int)(pbVar7 + iVar8));
      }
      FUN_80060dac(local_40,0x14,pbVar7,param_2 + -0x15);
      pbVar7 = local_40;
      do {
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
        *pbVar6 = *pbVar6 ^ bVar1;
        pbVar6 = pbVar6 + 1;
      } while ((int)pbVar6 < (int)(param_1 + 0x15));
      FUN_800150b8(pbVar2);
      return 1;
    }
  }
  return 0;
}


/* 0x80060b88 */

int FUN_80060b88(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte local_60 [24];
  undefined1 auStack_48 [32];

  pbVar7 = (byte *)0x0;
  if (0x28 < param_5 + -1) {
    param_4 = (param_5 + -1) - param_4;
    bVar1 = param_4 < 0;
    param_5 = param_5 + -0x15;
    if (bVar1) {
      param_4 = 0;
    }
    pbVar8 = (byte *)((param_3 - param_4) + 0x14);
    pbVar7 = (byte *)FUN_80014db8(param_5,s_rsa_oaep_c_806d58bc,0x7a);
    if (pbVar7 == (byte *)0x0) {
      return -1;
    }
    FUN_80060dac(local_60,0x14,pbVar8,param_5);
    if (param_4 < 0x14) {
      pbVar5 = local_60 + param_4;
      iVar6 = param_4;
      do {
        iVar3 = iVar6 - param_4;
        iVar6 = iVar6 + 1;
        *pbVar5 = *pbVar5 ^ *(byte *)(param_3 + iVar3);
        pbVar5 = pbVar5 + 1;
      } while (iVar6 < 0x14);
    }
    FUN_80060dac(pbVar7,param_5,local_60,0x14);
    iVar6 = 0;
    if (0 < param_5) {
      pbVar5 = pbVar7;
      do {
        bVar2 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        iVar6 = iVar6 + 1;
        *pbVar5 = *pbVar5 ^ bVar2;
        pbVar5 = pbVar5 + 1;
      } while (iVar6 < param_5);
    }
    uVar4 = FUN_8004a224();
    FUN_8004a6e4(param_6,param_7,auStack_48,0,uVar4,0);
    iVar6 = FUN_805e4e60(pbVar7,auStack_48,0x14);
    if ((iVar6 == 0) && (iVar6 = 0x14, !bVar1)) {
      pbVar8 = pbVar7 + 0x14;
      if (0x14 < param_5) {
        do {
          if (*pbVar8 != 0) break;
          iVar6 = iVar6 + 1;
          pbVar8 = pbVar8 + 1;
        } while (iVar6 < param_5);
      }
      if ((pbVar7[iVar6] == 1) && (iVar6 < param_5)) {
        param_5 = param_5 - (iVar6 + 1);
        if (param_2 < param_5) {
          param_5 = -1;
        }
        else {
          FUN_805e4eb0(param_1,pbVar7 + iVar6 + 1,param_5);
        }
        FUN_800150b8(pbVar7);
        return param_5;
      }
    }
  }
  if (pbVar7 == (byte *)0x0) {
    return -1;
  }
  FUN_800150b8(pbVar7);
  return -1;
}


/* 0x80060dac */

undefined4 FUN_80060dac(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [32];

  FUN_8004a360(auStack_58);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      local_60 = (undefined1)((uint)iVar3 >> 0x18);
      local_5f = (undefined1)((uint)iVar3 >> 0x10);
      local_5e = (undefined1)((uint)iVar3 >> 8);
      local_5d = (undefined1)iVar3;
      uVar1 = FUN_8004a224();
      FUN_8004a40c(auStack_58,uVar1,0);
      FUN_8004a4b8(auStack_58,param_3,param_4);
      FUN_8004a4b8(auStack_58,&local_60,4);
      if (param_2 < iVar2 + 0x14) {
        FUN_8004a518(auStack_58,auStack_48,0);
        FUN_805e4eb0(param_1 + iVar2,auStack_48,param_2 - iVar2);
        iVar2 = param_2;
      }
      else {
        FUN_8004a518(auStack_58,param_1 + iVar2,0);
        iVar2 = iVar2 + 0x14;
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 < param_2);
  }
  FUN_8004a7e0(auStack_58);
  return 0;
}


/* 0x80060ef0 */

bool FUN_80060ef0(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined1 *puVar2;

  bVar1 = param_4 <= param_2 + -0xb;
  if (bVar1) {
    puVar2 = param_1 + 2;
    param_2 = param_2 - (param_4 + 3);
    *param_1 = 0;
    param_1[1] = 1;
    FUN_805e5050(puVar2,0xff,param_2);
    puVar2[param_2] = 0;
    FUN_805e4eb0(puVar2 + param_2 + 1,param_3,param_4);
  }
  return bVar1;
}


/* 0x80060f94 */

int FUN_80060f94(undefined4 param_1,int param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;

  if (param_5 == param_4 + 1) {
    pcVar2 = param_3 + 1;
    if (*param_3 != '\x01') {
      return -1;
    }
    param_4 = param_4 + -1;
    iVar1 = 0;
    if (0 < param_4) {
      do {
        if (*pcVar2 != -1) {
          if (*pcVar2 != '\0') {
            return -1;
          }
          pcVar2 = pcVar2 + 1;
          break;
        }
        iVar1 = iVar1 + 1;
        pcVar2 = pcVar2 + 1;
      } while (iVar1 < param_4);
    }
    if (iVar1 != param_4) {
      if (iVar1 < 8) {
        return -1;
      }
      param_4 = param_4 - (iVar1 + 1);
      if (param_2 < param_4) {
        return -1;
      }
      FUN_805e4eb0(param_1,pcVar2,param_4);
      return param_4;
    }
  }
  return -1;
}


/* 0x8006105c */

undefined4 FUN_8006105c(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (param_4 <= param_2 + -0xb) {
    *param_1 = 0;
    param_1[1] = 2;
    pcVar3 = param_1 + 2;
    param_2 = param_2 - (param_4 + 3);
    iVar1 = FUN_8005dcc0(pcVar3,param_2);
    if (0 < iVar1) {
      iVar1 = 0;
      if (0 < param_2) {
        do {
          while (*pcVar3 == '\0') {
            iVar2 = FUN_8005dcc0(pcVar3,1);
            if (iVar2 < 1) {
              return 0;
            }
          }
          iVar1 = iVar1 + 1;
          pcVar3 = pcVar3 + 1;
        } while (iVar1 < param_2);
      }
      *pcVar3 = '\0';
      FUN_805e4eb0(pcVar3 + 1,param_3,param_4);
      return 1;
    }
  }
  return 0;
}


/* 0x80061140 */

int FUN_80061140(undefined4 param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  if ((param_5 == param_4 + 1) && (pcVar3 = param_3 + 1, *param_3 == '\x02')) {
    param_4 = param_4 + -1;
    iVar2 = 0;
    if (0 < param_4) {
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        if (cVar1 == '\0') break;
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_4);
    }
    if (iVar2 != param_4) {
      if (iVar2 < 8) {
        return -1;
      }
      param_4 = param_4 - (iVar2 + 1);
      if (param_2 < param_4) {
        return -1;
      }
      FUN_805e4eb0(param_1,pcVar3,param_4);
      return param_4;
    }
  }
  return -1;
}


/* 0x800611f0 */

bool FUN_800611f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_28 [2];

  local_34 = 4;
  local_38 = param_3;
  local_30 = param_2;
  iVar1 = FUN_80022d08(&local_38,0);
  iVar2 = FUN_800603f4(param_6);
  bVar4 = false;
  if (iVar1 <= iVar2 + -0xb) {
    iVar3 = FUN_80014db8(iVar2 + 1,s_rsa_saos_c_806d58d0,0x55);
    if (iVar3 == 0) {
      bVar4 = false;
    }
    else {
      local_28[0] = iVar3;
      FUN_80022d08(&local_38,local_28);
      iVar1 = FUN_80060458(iVar1,iVar3,param_4,param_6,1);
      bVar4 = 0 < iVar1;
      if (bVar4) {
        *param_5 = iVar1;
      }
      FUN_800151c0(iVar3,iVar2 + 1);
      FUN_800150b8(iVar3);
    }
  }
  return bVar4;
}


/* 0x80061308 */

undefined4
FUN_80061308(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_30 [2];

  uVar4 = 0;
  piVar3 = (int *)0x0;
  iVar1 = FUN_800603f4(param_6);
  if (param_5 != iVar1) {
    return 0;
  }
  iVar1 = FUN_80014db8(param_5,s_rsa_saos_c_806d58dc,0x77);
  if ((iVar1 != 0) && (iVar2 = FUN_800604b8(param_5,param_4,iVar1,param_6,1), 0 < iVar2)) {
    local_30[0] = iVar1;
    piVar3 = (int *)FUN_80022ce0(0,local_30,iVar2);
    if (piVar3 == (int *)0x0) goto LAB_800613f0;
    if ((*piVar3 == param_3) && (iVar2 = FUN_805e4e60(param_2,piVar3[2],param_3), iVar2 == 0)) {
      uVar4 = 1;
    }
  }
  if (piVar3 != (int *)0x0) {
    FUN_8001d310(piVar3);
  }
LAB_800613f0:
  FUN_800151c0(iVar1,param_5);
  FUN_800150b8(iVar1);
  return uVar4;
}


/* 0x80061440 */

uint FUN_80061440(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_58;
  int *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [2];
  int local_40 [2];
  int local_38;
  int local_30 [2];

  iVar4 = 0;
  iVar5 = 0;
  if (((*(uint *)(param_6 + 0x3c) & 0x40) != 0) && (*(int *)(*(int *)(param_6 + 8) + 0x2c) != 0)) {
    uVar1 = (**(code **)(*(int *)(param_6 + 8) + 0x2c))();
    return uVar1;
  }
  if (param_1 == 0x72) {
    if (param_3 != 0x24) {
      return 0;
    }
    iVar3 = 0x24;
    iVar5 = param_2;
LAB_80061550:
    iVar2 = FUN_800603f4(param_6);
    if (iVar2 + -0xb < iVar3) {
      return 0;
    }
    if (param_1 != 0x72) {
      iVar4 = FUN_80014db8(iVar2 + 1,s_rsa_sign_c_806d58f0,0x7a);
      if (iVar4 == 0) goto LAB_80061594;
      local_30[0] = iVar4;
      FUN_80027b38(&local_58,local_30);
      iVar5 = iVar4;
    }
    iVar5 = FUN_80060458(iVar3,iVar5,param_4,param_6,1);
    if (0 < iVar5) {
      *param_5 = iVar5;
    }
    uVar1 = (uint)(0 < iVar5);
    if (param_1 != 0x72) {
      FUN_800151c0(iVar4,iVar2 + 1);
      FUN_800150b8(iVar4);
    }
  }
  else {
    local_58 = local_48;
    iVar3 = FUN_80057c48(param_1);
    *local_58 = iVar3;
    if (*local_58 == 0) {
      return 0;
    }
    if (*(int *)(*local_58 + 0xc) != 0) {
      local_50 = 5;
      local_4c = 0;
      local_58[1] = (int)&local_50;
      local_54 = local_40;
      local_40[0] = param_3;
      local_38 = param_2;
      iVar3 = FUN_80027b38(&local_58,0);
      goto LAB_80061550;
    }
LAB_80061594:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80061638 */

undefined4
FUN_80061638(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_30 [2];

  uVar5 = 0;
  puVar4 = (undefined4 *)0x0;
  iVar1 = FUN_800603f4(param_6);
  if (param_5 != iVar1) {
    return 0;
  }
  if (((*(uint *)(param_6 + 0x3c) & 0x40) != 0) && (*(int *)(*(int *)(param_6 + 8) + 0x30) != 0)) {
    uVar5 = (**(code **)(*(int *)(param_6 + 8) + 0x30))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
    return uVar5;
  }
  iVar1 = FUN_80014db8(param_5,s_rsa_sign_c_806d58fc,0xa4);
  if (iVar1 != 0) {
    if (param_1 == 0x72 && param_3 != 0x24) {
      return 0;
    }
    iVar2 = FUN_800604b8(param_5,param_4,iVar1,param_6,1);
    if (0 < iVar2) {
      if (param_1 == 0x72) {
        if (iVar2 == 0x24) {
          param_3 = 0x24;
          iVar2 = iVar1;
          goto LAB_800617f4;
        }
      }
      else {
        local_30[0] = iVar1;
        puVar4 = (undefined4 *)FUN_80027b10(0,local_30);
        if (puVar4 == (undefined4 *)0x0) goto LAB_80061818;
        iVar2 = FUN_80057e34(*(undefined4 *)*puVar4);
        if (iVar2 != param_1) {
          if ((param_1 != 4 || iVar2 != 8) && (param_1 != 3 || iVar2 != 7)) goto LAB_80061804;
          puVar3 = (undefined4 *)FUN_805e2bfc();
          FUN_805e09d0(*puVar3,s_signature_has_problems__re_make_w_806d5908);
        }
        if (*(int *)puVar4[1] == param_3) {
          iVar2 = param_2;
          param_2 = ((int *)puVar4[1])[2];
LAB_800617f4:
          iVar2 = FUN_805e4e60(iVar2,param_2,param_3);
          if (iVar2 == 0) {
            uVar5 = 1;
          }
        }
      }
    }
  }
LAB_80061804:
  if (puVar4 != (undefined4 *)0x0) {
    FUN_80027b88(puVar4);
  }
LAB_80061818:
  FUN_800151c0(iVar1,param_5);
  FUN_800150b8(iVar1);
  return uVar5;
}


/* 0x80061860 */

undefined4 FUN_80061860(undefined1 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  if (param_4 <= param_2 + -0xb) {
    *param_1 = 0;
    param_1[1] = 2;
    pcVar3 = param_1 + 2;
    param_2 = param_2 - (param_4 + 0xb);
    iVar1 = FUN_8005dcc0(pcVar3,param_2);
    if (0 < iVar1) {
      iVar1 = 0;
      if (0 < param_2) {
        do {
          while (*pcVar3 == '\0') {
            iVar2 = FUN_8005dcc0(pcVar3,1);
            if (iVar2 < 1) {
              return 0;
            }
          }
          iVar1 = iVar1 + 1;
          pcVar3 = pcVar3 + 1;
        } while (iVar1 < param_2);
      }
      FUN_805e5050(pcVar3,3,8);
      pcVar3[8] = '\0';
      FUN_805e4eb0(pcVar3 + 9,param_3,param_4);
      return 1;
    }
  }
  return 0;
}


/* 0x80061958 */

int FUN_80061958(undefined4 param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;

  if (9 < param_4) {
    if (param_5 != param_4 + 1) {
      return -1;
    }
    pcVar3 = param_3 + 1;
    if (*param_3 == '\x02') {
      param_4 = param_4 + -1;
      iVar5 = 0;
      if (0 < param_4) {
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          if (cVar1 == '\0') break;
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_4);
      }
      if (iVar5 == param_4 || iVar5 < 8) {
        return -1;
      }
      iVar2 = -8;
      pcVar4 = pcVar3 + -8;
      do {
        if (*pcVar4 != '\x03') break;
        iVar2 = iVar2 + 1;
        pcVar4 = pcVar4 + 1;
      } while (iVar2 < 0);
      if (iVar2 == -1) {
        return -1;
      }
      param_4 = param_4 - (iVar5 + 1);
      if (param_2 < param_4) {
        return -1;
      }
      FUN_805e4eb0(param_1,pcVar3,param_4);
      return param_4;
    }
  }
  return -1;
}


/* 0x80061a40 */

uint FUN_80061a40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  uVar11 = 1;
  puVar1 = (undefined4 *)FUN_80036490();
  iVar2 = FUN_80036490();
  iVar3 = FUN_80036490();
  iVar4 = FUN_80036490();
  iVar5 = FUN_80036490();
  iVar6 = FUN_800334f0();
  if (puVar1 == (undefined4 *)0x0 || iVar2 == 0) {
    uVar12 = 0xffffffff;
  }
  else if (iVar3 == 0 || iVar4 == 0) {
    uVar12 = 0xffffffff;
  }
  else if (iVar5 == 0 || iVar6 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = FUN_800398b0(*(undefined4 *)(param_1 + 0x1c),0,0,0,0);
    if ((uVar12 == 1) || (uVar11 = 0, uVar12 == 0)) {
      uVar12 = FUN_800398b0(*(undefined4 *)(param_1 + 0x20),0,0,0,0);
      if ((uVar12 == 1) || (uVar11 = 0, uVar12 == 0)) {
        iVar7 = FUN_80038f14(puVar1,*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                             iVar6);
        if (iVar7 == 0) {
          uVar12 = 0xffffffff;
        }
        else {
          iVar7 = FUN_80036e34(puVar1,*(undefined4 *)(param_1 + 0x10));
          uVar12 = uVar11 & -(uint)(iVar7 == 0);
          uVar8 = FUN_80036208();
          iVar7 = FUN_8003ceec(puVar1,*(undefined4 *)(param_1 + 0x1c),uVar8);
          if (iVar7 == 0) {
            uVar12 = 0xffffffff;
          }
          else {
            uVar8 = FUN_80036208();
            iVar7 = FUN_8003ceec(iVar2,*(undefined4 *)(param_1 + 0x20),uVar8);
            if (((iVar7 != 0) && (iVar7 = FUN_80038f14(iVar4,puVar1,iVar2,iVar6), iVar7 != 0)) &&
               (iVar7 = FUN_800357a0(iVar5,puVar1,iVar2,iVar6), iVar7 != 0)) {
              iVar7 = FUN_800336f0(iVar3,0,iVar4,iVar5,iVar6);
              if (iVar7 == 0) {
                uVar12 = 0xffffffff;
                goto LAB_80061d40;
              }
              iVar7 = FUN_800374cc(puVar1,*(undefined4 *)(param_1 + 0x18),
                                   *(undefined4 *)(param_1 + 0x14),iVar3,iVar6);
              if (iVar7 == 0) {
                uVar12 = 0xffffffff;
                goto LAB_80061d40;
              }
              if (puVar1[1] == 1) {
                if (*(int *)*puVar1 == 1) {
                  if (puVar1[3] != 0) {
                    uVar12 = 0;
                  }
                }
                else {
                  uVar12 = 0;
                }
              }
              else {
                uVar12 = 0;
              }
              if (((*(int *)(param_1 + 0x24) == 0) || (*(int *)(param_1 + 0x28) == 0)) ||
                 (*(int *)(param_1 + 0x2c) == 0)) goto LAB_80061d40;
              uVar8 = FUN_80036208();
              iVar7 = FUN_8003ceec(puVar1,*(undefined4 *)(param_1 + 0x1c),uVar8);
              if (iVar7 != 0) {
                iVar7 = FUN_800336f0(0,iVar2,*(undefined4 *)(param_1 + 0x18),puVar1,iVar6);
                if (iVar7 == 0) {
                  uVar12 = 0xffffffff;
                  goto LAB_80061d40;
                }
                iVar7 = FUN_80036e34(iVar2,*(undefined4 *)(param_1 + 0x24));
                uVar8 = FUN_80036208();
                iVar9 = FUN_8003ceec(puVar1,*(undefined4 *)(param_1 + 0x20),uVar8);
                if (iVar9 != 0) {
                  iVar9 = FUN_800336f0(0,iVar2,*(undefined4 *)(param_1 + 0x18),puVar1,iVar6);
                  if (iVar9 == 0) {
                    uVar12 = 0xffffffff;
                    goto LAB_80061d40;
                  }
                  iVar9 = FUN_80036e34(iVar2,*(undefined4 *)(param_1 + 0x28));
                  iVar10 = FUN_80035a20(puVar1,*(undefined4 *)(param_1 + 0x20),
                                        *(undefined4 *)(param_1 + 0x1c),iVar6);
                  if (iVar10 != 0) {
                    iVar10 = FUN_80036e34(puVar1,*(undefined4 *)(param_1 + 0x2c));
                    uVar12 = uVar12 & -(uint)(iVar7 == 0) & -(uint)(iVar9 == 0) &
                             -(uint)(iVar10 == 0);
                    goto LAB_80061d40;
                  }
                }
              }
            }
            uVar12 = 0xffffffff;
          }
        }
      }
    }
  }
LAB_80061d40:
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800363e4(puVar1);
  }
  if (iVar2 != 0) {
    FUN_800363e4(iVar2);
  }
  if (iVar3 != 0) {
    FUN_800363e4(iVar3);
  }
  if (iVar4 != 0) {
    FUN_800363e4(iVar4);
  }
  if (iVar5 != 0) {
    FUN_800363e4(iVar5);
  }
  if (iVar6 != 0) {
    FUN_80033568(iVar6);
  }
  return uVar12;
}


/* 0x80061de0 */

int FUN_80061de0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_70 [96];

  if (param_3 == 0) {
    param_3 = -0x7f6dbde0;
  }
  FUN_800625b0(auStack_70);
  FUN_80061e60(auStack_70,param_1,param_2);
  FUN_8006233c(param_3,auStack_70);
  FUN_800151c0(auStack_70,0x60);
  return param_3;
}


/* 0x80061e60 */

undefined4 FUN_80061e60(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;

  if (param_3 == 0) {
    return 1;
  }
  uVar5 = *(int *)(param_1 + 0x14) + param_3 * 8;
  if (uVar5 < *(uint *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
  *(uint *)(param_1 + 0x14) = uVar5;
  iVar7 = param_1 + 0x1c;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar11 = *(int *)(param_1 + 0x5c) >> 2;
    uVar4 = *(uint *)(param_1 + 0x5c) & 3;
    if (*(int *)(param_1 + 0x5c) + param_3 < 0x40) {
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + param_3;
      if (uVar4 + param_3 < 4) {
        uVar5 = *(uint *)(iVar11 * 4 + iVar7);
        if (uVar4 == 1) {
LAB_80062070:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
          if (param_3 != 1) {
LAB_80062088:
            uVar4 = (uint)*param_2 << 8;
            goto LAB_800621f8;
          }
          goto LAB_800621fc;
        }
        if (uVar4 < 2) {
          if (uVar4 != 0) {
            puVar2 = (uint *)(iVar11 * 4 + iVar7);
            goto LAB_80062204;
          }
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 - 1;
          uVar5 = (uint)bVar1 << 0x18;
          if (param_3 != 0) goto LAB_80062070;
          goto LAB_800621fc;
        }
        if (uVar4 == 2) goto LAB_80062088;
        iVar3 = iVar11 << 2;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x5c) >> 2;
        uVar6 = *(uint *)(param_1 + 0x5c) & 3;
        if (uVar4 != 0) {
          uVar5 = *(uint *)(iVar11 * 4 + iVar7);
        }
        if (uVar4 == 1) {
LAB_800620fc:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_8006210c:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_8006211c:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = bVar1 | uVar5;
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
        }
        else {
          if (1 < uVar4) {
            if (uVar4 == 2) goto LAB_8006210c;
            if (uVar4 != 3) {
              puVar2 = (uint *)(iVar11 * 4 + iVar7);
              goto LAB_80062130;
            }
            goto LAB_8006211c;
          }
          if (uVar4 == 0) {
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            uVar5 = (uint)bVar1 << 0x18;
            goto LAB_800620fc;
          }
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
        }
LAB_80062130:
        *puVar2 = uVar5;
        iVar11 = iVar11 + 1;
        if (iVar11 < iVar3) {
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
          do {
            bVar1 = *param_2;
            pbVar8 = param_2 + 1;
            pbVar9 = param_2 + 2;
            pbVar10 = param_2 + 3;
            param_2 = param_2 + 4;
            iVar11 = iVar11 + 1;
            *puVar2 = (uint)*pbVar10 |
                      (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
            puVar2 = puVar2 + 1;
          } while (iVar11 < iVar3);
        }
        uVar5 = 0;
        if (uVar6 == 0) {
          return 1;
        }
        param_2 = param_2 + uVar6;
        if (uVar6 == 2) {
LAB_800621dc:
          param_2 = param_2 + -1;
          uVar5 = uVar5 | (uint)*param_2 << 0x10;
        }
        else {
          if (2 < uVar6) {
            iVar3 = iVar11 << 2;
            if (uVar6 != 3) goto LAB_80062200;
            param_2 = param_2 + -1;
            uVar5 = (uint)*param_2 << 8;
            goto LAB_800621dc;
          }
          if (uVar6 != 1) {
            puVar2 = (uint *)(iVar11 * 4 + iVar7);
            goto LAB_80062204;
          }
        }
        uVar4 = (uint)param_2[-1] << 0x18;
LAB_800621f8:
        uVar5 = uVar5 | uVar4;
LAB_800621fc:
        iVar3 = iVar11 << 2;
      }
LAB_80062200:
      puVar2 = (uint *)(iVar3 + iVar7);
LAB_80062204:
      *puVar2 = uVar5;
      return 1;
    }
    uVar5 = *(uint *)(iVar11 * 4 + iVar7);
    if (uVar4 == 1) {
LAB_80061f48:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80061f58:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80061f68:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = bVar1 | uVar5;
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
    }
    else {
      if (1 < uVar4) {
        if (uVar4 == 2) goto LAB_80061f58;
        if (uVar4 != 3) {
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
          goto LAB_80061f7c;
        }
        goto LAB_80061f68;
      }
      if (uVar4 == 0) {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar5 = (uint)bVar1 << 0x18;
        goto LAB_80061f48;
      }
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
    }
LAB_80061f7c:
    *puVar2 = uVar5;
    iVar11 = iVar11 + 1;
    if (iVar11 < 0x10) {
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
      do {
        bVar1 = *param_2;
        pbVar8 = param_2 + 1;
        pbVar9 = param_2 + 2;
        pbVar10 = param_2 + 3;
        param_2 = param_2 + 4;
        iVar11 = iVar11 + 1;
        *puVar2 = (uint)*pbVar10 | (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
        puVar2 = puVar2 + 1;
      } while (iVar11 < 0x10);
    }
    FUN_80062604(param_1,iVar7,1);
    iVar7 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    param_3 = (param_3 - 0x40) + iVar7;
  }
  uVar5 = param_3 >> 6;
  if (uVar5 != 0) {
    FUN_80064078(param_1,param_2,uVar5);
    param_2 = param_2 + uVar5 * 0x40;
    param_3 = param_3 + uVar5 * -0x40;
  }
  puVar2 = (uint *)(param_1 + 0x1c);
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x5c) = param_3;
  uVar5 = param_3 & 3;
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    bVar1 = *param_2;
    pbVar8 = param_2 + 1;
    pbVar9 = param_2 + 2;
    pbVar10 = param_2 + 3;
    param_2 = param_2 + 4;
    *puVar2 = (uint)*pbVar10 | (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
    puVar2 = puVar2 + 1;
  }
  uVar4 = 0;
  param_2 = param_2 + uVar5;
  if (uVar5 == 2) {
LAB_800622d4:
    uVar4 = uVar4 | (uint)param_2[-1] << 0x10;
    param_2 = param_2 + -2;
  }
  else {
    if (2 < uVar5) {
      param_2 = param_2 + -1;
      if (uVar5 != 3) goto LAB_800622f4;
      uVar4 = (uint)*param_2 << 8;
      goto LAB_800622d4;
    }
    param_2 = param_2 + -1;
    if (uVar5 != 1) goto LAB_800622f4;
  }
  uVar4 = uVar4 | (uint)*param_2 << 0x18;
LAB_800622f4:
  *puVar2 = uVar4;
  return 1;
}


/* 0x8006231c */

void FUN_8006231c(undefined4 param_1,undefined4 param_2)

{
  FUN_80064078(param_1,param_2,1);
  return;
}


/* 0x8006233c */

undefined4 FUN_8006233c(undefined1 *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;

  pbVar8 = &DAT_8064d9a0;
  puVar9 = param_2 + 7;
  uVar3 = param_2[0x17] & 3;
  iVar6 = (int)param_2[0x17] >> 2;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = puVar9[iVar6];
  }
  if (uVar3 == 1) {
LAB_800623d8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 0x10;
LAB_800623e8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 8;
  }
  else {
    if (uVar3 < 2) {
      if (uVar3 != 0) goto LAB_80062408;
      pbVar8 = &DAT_8064d9a1;
      uVar7 = (uint)DAT_8064d9a0 << 0x18;
      goto LAB_800623d8;
    }
    if (uVar3 == 2) goto LAB_800623e8;
    if (uVar3 != 3) goto LAB_80062408;
  }
  uVar7 = *pbVar8 | uVar7;
LAB_80062408:
  puVar9[iVar6] = uVar7;
  iVar6 = iVar6 + 1;
  bVar2 = iVar6 < 0xe;
  if (0xe < iVar6) {
    if (iVar6 < 0x10) {
      puVar9[iVar6] = 0;
    }
    FUN_80062604(param_2,puVar9,1);
    iVar6 = 0;
    bVar2 = true;
  }
  if (bVar2) {
    puVar4 = puVar9 + iVar6;
    do {
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 0xe);
  }
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_80062604(param_2,puVar9,1);
  uVar5 = *param_2;
  *param_1 = (char)((uint)uVar5 >> 0x18);
  param_1[1] = (char)((uint)uVar5 >> 0x10);
  param_1[2] = (char)((uint)uVar5 >> 8);
  param_1[3] = (char)uVar5;
  uVar5 = param_2[1];
  param_1[4] = (char)((uint)uVar5 >> 0x18);
  param_1[5] = (char)((uint)uVar5 >> 0x10);
  param_1[6] = (char)((uint)uVar5 >> 8);
  param_1[7] = (char)uVar5;
  uVar5 = param_2[2];
  param_1[8] = (char)((uint)uVar5 >> 0x18);
  param_1[9] = (char)((uint)uVar5 >> 0x10);
  param_1[10] = (char)((uint)uVar5 >> 8);
  param_1[0xb] = (char)uVar5;
  uVar5 = param_2[3];
  param_1[0xc] = (char)((uint)uVar5 >> 0x18);
  param_1[0xd] = (char)((uint)uVar5 >> 0x10);
  param_1[0xe] = (char)((uint)uVar5 >> 8);
  param_1[0xf] = (char)uVar5;
  uVar5 = param_2[4];
  param_1[0x10] = (char)((uint)uVar5 >> 0x18);
  param_1[0x11] = (char)((uint)uVar5 >> 0x10);
  param_1[0x12] = (char)((uint)uVar5 >> 8);
  param_1[0x13] = (char)uVar5;
  param_2[0x17] = 0;
  return 1;
}


/* 0x800625b0 */

undefined4 FUN_800625b0(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x17] = 0;
  return 1;
}


/* 0x80062604 */

void FUN_80062604(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int local_11c;

  uVar5 = *param_1;
  uVar3 = param_1[1];
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar10 = param_1[4];
  local_11c = param_3;
  while( true ) {
    uVar4 = uVar3 << 0x1e | uVar3 >> 2;
    uVar6 = uVar5 << 0x1e | uVar5 >> 2;
    uVar10 = *param_2 + uVar10 + (uVar5 << 5 | uVar5 >> 0x1b) + 0x5a827999 +
             ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = param_2[1] + uVar2 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar4 ^ uVar1) & uVar5 ^ uVar1);
    uVar2 = param_2[2] + uVar1 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar6 ^ uVar4) & uVar10 ^ uVar4);
    uVar5 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar1 = param_2[3] + uVar4 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar6) & uVar3 ^ uVar6);
    uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = param_2[4] + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
            ((uVar10 ^ uVar5) & uVar2 ^ uVar5);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = param_2[5] + uVar5 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar2 ^ uVar10) & uVar1 ^ uVar10);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar4 = param_2[6] + uVar10 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x5a827999 +
            ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = param_2[7] + uVar2 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 +
             ((uVar3 ^ uVar1) & uVar5 ^ uVar1);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = param_2[8] + uVar1 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar3) & uVar4 ^ uVar3);
    uVar4 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar1 = param_2[9] + uVar3 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar4 ^ uVar5) & uVar10 ^ uVar5);
    uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar3 = param_2[10] + uVar5 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
            ((uVar10 ^ uVar4) & uVar2 ^ uVar4);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = param_2[0xb] + uVar4 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar2 ^ uVar10) & uVar1 ^ uVar10);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar4 = param_2[0xc] + uVar10 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x5a827999 +
            ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = param_2[0xd] + uVar2 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 +
             ((uVar3 ^ uVar1) & uVar5 ^ uVar1);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = param_2[0xe] + uVar1 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar3) & uVar4 ^ uVar3);
    uVar15 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar1 = param_2[0xf] + uVar3 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar15 ^ uVar5) & uVar10 ^ uVar5);
    uVar4 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar3 = *param_2 ^ param_2[2] ^ param_2[8] ^ param_2[0xd];
    uVar6 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar3 = uVar6 + uVar5 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
                    ((uVar4 ^ uVar15) & uVar2 ^ uVar15);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = param_2[1] ^ param_2[3] ^ param_2[9] ^ param_2[0xe];
    uVar7 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar10 = uVar7 + uVar15 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
                     ((uVar2 ^ uVar4) & uVar1 ^ uVar4);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar5 = param_2[2] ^ param_2[4] ^ param_2[10] ^ param_2[0xf];
    uVar16 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar17 = uVar16 + uVar4 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
                      ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = param_2[3] ^ param_2[5] ^ param_2[0xb] ^ uVar6;
    uVar11 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar15 = uVar11 + uVar2 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
                      ((uVar5 ^ uVar1) & uVar10 ^ uVar1);
    uVar4 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar2 = param_2[4] ^ param_2[6] ^ param_2[0xc] ^ uVar7;
    uVar10 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar18 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar3 = uVar10 + uVar1 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                     (uVar17 ^ uVar4 ^ uVar5);
    uVar1 = param_2[5] ^ param_2[7] ^ param_2[0xd] ^ uVar16;
    uVar1 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar2 = uVar1 + uVar5 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x6ed9eba1 + (uVar15 ^ uVar18 ^ uVar4);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar5 = param_2[6] ^ param_2[8] ^ param_2[0xe] ^ uVar11;
    uVar17 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar5 = uVar17 + uVar4 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x6ed9eba1 + (uVar3 ^ uVar15 ^ uVar18)
    ;
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar4 = param_2[7] ^ param_2[9] ^ param_2[0xf] ^ uVar10;
    uVar8 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar4 = uVar8 + uVar18 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 + (uVar2 ^ uVar3 ^ uVar15);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar18 = param_2[8] ^ param_2[10] ^ uVar6 ^ uVar1;
    uVar19 = uVar18 << 1 | uVar18 >> 0x1f;
    uVar20 = uVar19 + uVar15 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x6ed9eba1 + (uVar5 ^ uVar2 ^ uVar3)
    ;
    uVar15 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar5 = param_2[9] ^ param_2[0xb] ^ uVar7 ^ uVar17;
    uVar12 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar18 = uVar12 + uVar3 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x6ed9eba1 +
                      (uVar4 ^ uVar15 ^ uVar2);
    uVar9 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar3 = param_2[10] ^ param_2[0xc] ^ uVar16 ^ uVar8;
    uVar4 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar5 = uVar4 + uVar2 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x6ed9eba1 +
                    (uVar20 ^ uVar9 ^ uVar15);
    uVar21 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = param_2[0xb] ^ param_2[0xd] ^ uVar11 ^ uVar19;
    uVar2 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar3 = uVar2 + uVar15 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 + (uVar18 ^ uVar21 ^ uVar9)
    ;
    uVar13 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar15 = param_2[0xc] ^ param_2[0xe] ^ uVar10 ^ uVar12;
    uVar18 = uVar15 << 1 | uVar15 >> 0x1f;
    uVar15 = uVar18 + uVar9 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x6ed9eba1 +
                      (uVar5 ^ uVar13 ^ uVar21);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar9 = param_2[0xd] ^ param_2[0xf] ^ uVar1 ^ uVar4;
    uVar20 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar21 = uVar20 + uVar21 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                      (uVar3 ^ uVar5 ^ uVar13);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar9 = param_2[0xe] ^ uVar6 ^ uVar17 ^ uVar2;
    uVar22 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar23 = uVar22 + uVar13 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x6ed9eba1 +
                      (uVar15 ^ uVar3 ^ uVar5);
    uVar9 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = param_2[0xf] ^ uVar7 ^ uVar8 ^ uVar18;
    uVar13 = uVar15 << 1 | uVar15 >> 0x1f;
    uVar14 = uVar13 + uVar5 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x6ed9eba1 +
                      (uVar21 ^ uVar9 ^ uVar3);
    uVar21 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar5 = uVar6 ^ uVar16 ^ uVar19 ^ uVar20;
    uVar6 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar15 = uVar6 + uVar3 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x6ed9eba1 +
                     (uVar23 ^ uVar21 ^ uVar9);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar3 = uVar7 ^ uVar11 ^ uVar12 ^ uVar22;
    uVar3 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar5 = uVar3 + uVar9 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                    (uVar14 ^ uVar23 ^ uVar21);
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar9 = uVar16 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar9 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar7 = uVar9 + uVar21 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 +
                    (uVar15 ^ uVar14 ^ uVar23);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar21 = uVar11 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar21 = uVar21 << 1 | uVar21 >> 0x1f;
    uVar11 = uVar21 + uVar23 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 +
                      (uVar5 ^ uVar15 ^ uVar14);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar10 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar23 = uVar10 << 1 | uVar10 >> 0x1f;
    uVar24 = uVar23 + uVar14 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x6ed9eba1 +
                      (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar1 = uVar1 ^ uVar8 ^ uVar20 ^ uVar9;
    uVar14 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar16 = uVar14 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x6ed9eba1 +
                      (uVar11 ^ uVar7 ^ uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar1 = uVar17 ^ uVar19 ^ uVar22 ^ uVar21;
    uVar10 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar15 = uVar10 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x6ed9eba1 +
                      (uVar24 ^ uVar11 ^ uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar1 = uVar8 ^ uVar12 ^ uVar13 ^ uVar23;
    uVar1 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar5 = uVar1 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                    (uVar16 ^ uVar24 ^ uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar17 = uVar19 ^ uVar4 ^ uVar6 ^ uVar14;
    uVar17 = uVar17 << 1 | uVar17 >> 0x1f;
    uVar7 = uVar17 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = uVar12 ^ uVar2 ^ uVar3 ^ uVar10;
    uVar8 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar11 = uVar8 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar4 = uVar4 ^ uVar18 ^ uVar9 ^ uVar1;
    uVar19 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar24 = uVar19 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar2 = uVar2 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar12 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar16 = uVar12 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar2 = uVar18 ^ uVar22 ^ uVar23 ^ uVar8;
    uVar4 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar15 = uVar4 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                     (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar2 = uVar20 ^ uVar13 ^ uVar14 ^ uVar19;
    uVar2 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar5 = uVar2 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar18 = uVar22 ^ uVar6 ^ uVar10 ^ uVar12;
    uVar18 = uVar18 << 1 | uVar18 >> 0x1f;
    uVar7 = uVar18 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar20 = uVar13 ^ uVar3 ^ uVar1 ^ uVar4;
    uVar20 = uVar20 << 1 | uVar20 >> 0x1f;
    uVar11 = uVar20 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                      (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar6 = uVar6 ^ uVar9 ^ uVar17 ^ uVar2;
    uVar22 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar24 = uVar22 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar3 = uVar3 ^ uVar21 ^ uVar8 ^ uVar18;
    uVar13 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar16 = uVar13 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar3 = uVar9 ^ uVar23 ^ uVar19 ^ uVar20;
    uVar6 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar15 = uVar6 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                     (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar3 = uVar21 ^ uVar14 ^ uVar12 ^ uVar22;
    uVar3 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar5 = uVar3 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar9 = uVar23 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar9 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar7 = uVar9 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                    (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar21 = uVar14 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar21 = uVar21 << 1 | uVar21 >> 0x1f;
    uVar11 = uVar21 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                      (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar10 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar23 = uVar10 << 1 | uVar10 >> 0x1f;
    uVar24 = uVar23 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar1 = uVar1 ^ uVar8 ^ uVar20 ^ uVar9;
    uVar14 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar16 = uVar14 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar1 = uVar17 ^ uVar19 ^ uVar22 ^ uVar21;
    uVar10 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar15 = uVar10 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                      (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar1 = uVar8 ^ uVar12 ^ uVar13 ^ uVar23;
    uVar1 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar5 = uVar1 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar17 = uVar19 ^ uVar4 ^ uVar6 ^ uVar14;
    uVar17 = uVar17 << 1 | uVar17 >> 0x1f;
    uVar7 = uVar17 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = uVar12 ^ uVar2 ^ uVar3 ^ uVar10;
    uVar11 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar8 = uVar11 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar4 = uVar4 ^ uVar18 ^ uVar9 ^ uVar1;
    uVar24 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar19 = uVar24 + uVar16 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar2 = uVar2 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar16 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar12 = uVar16 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar8 ^ uVar7 ^ uVar5);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar2 = uVar18 ^ uVar22 ^ uVar23 ^ uVar11;
    uVar4 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar15 = uVar4 + uVar5 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar8 ^ uVar7);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar2 = uVar20 ^ uVar13 ^ uVar14 ^ uVar24;
    uVar2 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar5 = uVar2 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
            (uVar12 ^ uVar19 ^ uVar8);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar18 = uVar22 ^ uVar6 ^ uVar10 ^ uVar16;
    uVar18 = uVar18 << 1 | uVar18 >> 0x1f;
    uVar7 = uVar18 + uVar8 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 +
            (uVar15 ^ uVar12 ^ uVar19);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = uVar13 ^ uVar3 ^ uVar1 ^ uVar4;
    uVar20 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar8 = uVar20 + uVar19 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6 +
            (uVar5 ^ uVar15 ^ uVar12);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar6 = uVar6 ^ uVar9 ^ uVar17 ^ uVar2;
    uVar22 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar19 = uVar22 + uVar12 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar3 = uVar3 ^ uVar21 ^ uVar11 ^ uVar18;
    uVar13 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar12 = uVar13 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar8 ^ uVar7 ^ uVar5);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar3 = uVar9 ^ uVar23 ^ uVar24 ^ uVar20;
    uVar6 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar15 = uVar6 + uVar5 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar8 ^ uVar7);
    uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar3 = uVar21 ^ uVar14 ^ uVar16 ^ uVar22;
    uVar3 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar5 = uVar3 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
            (uVar12 ^ uVar25 ^ uVar8);
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar9 = uVar23 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar9 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar7 = uVar9 + uVar8 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 + (uVar15 ^ uVar19 ^ uVar25)
    ;
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = uVar14 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar21 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar12 = uVar21 + uVar25 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6 +
             (uVar5 ^ uVar15 ^ uVar19);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar10 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar10 = uVar10 << 1 | uVar10 >> 0x1f;
    uVar19 = uVar10 + uVar19 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar1 = uVar1 ^ uVar11 ^ uVar20 ^ uVar9;
    uVar8 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar14 = uVar8 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar12 ^ uVar7 ^ uVar5);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar1 = uVar17 ^ uVar24 ^ uVar22 ^ uVar21;
    uVar15 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar17 = uVar15 + uVar5 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar12 ^ uVar7);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar10 = uVar11 ^ uVar16 ^ uVar13 ^ uVar10;
    uVar1 = uVar10 << 1 | uVar10 >> 0x1f;
    uVar5 = uVar1 + uVar7 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0xca62c1d6 +
            (uVar14 ^ uVar19 ^ uVar12);
    uVar11 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar8 = uVar24 ^ uVar4 ^ uVar6 ^ uVar8;
    uVar6 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar7 = uVar6 + uVar12 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 +
            (uVar17 ^ uVar11 ^ uVar19);
    uVar10 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar15 = uVar16 ^ uVar2 ^ uVar3 ^ uVar15;
    uVar15 = (uVar15 << 1 | uVar15 >> 0x1f) + uVar19 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6 +
             (uVar5 ^ uVar10 ^ uVar11);
    uVar3 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar1 = uVar4 ^ uVar18 ^ uVar9 ^ uVar1;
    uVar5 = (uVar1 << 1 | uVar1 >> 0x1f) + uVar11 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
            (uVar7 ^ uVar3 ^ uVar10);
    uVar1 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar6 = uVar2 ^ uVar20 ^ uVar21 ^ uVar6;
    *param_1 = *param_1 +
               (uVar6 << 1 | uVar6 >> 0x1f) + uVar10 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 +
               (uVar15 ^ uVar1 ^ uVar3);
    param_1[1] = param_1[1] + uVar5;
    param_1[2] = param_1[2] + (uVar15 * 0x40000000 | uVar15 >> 2);
    param_1[3] = param_1[3] + uVar1;
    local_11c = local_11c + -1;
    param_1[4] = param_1[4] + uVar3;
    param_2 = param_2 + 0x10;
    if (local_11c < 1) break;
    uVar5 = *param_1;
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    uVar10 = param_1[4];
  }
  return;
}


/* 0x80064078 */

void FUN_80064078(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int local_364;

  uVar8 = *param_1;
  uVar6 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  uVar12 = param_1[4];
  local_364 = param_3;
  while( true ) {
    uVar7 = uVar6 << 0x1e | uVar6 >> 2;
    uVar9 = uVar8 << 0x1e | uVar8 >> 2;
    uVar1 = (uint)param_2[3] |
            (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8;
    uVar17 = uVar1 + uVar12 + (uVar8 << 5 | uVar8 >> 0x1b) + 0x5a827999 +
             ((uVar4 ^ uVar5) & uVar6 ^ uVar5);
    uVar12 = (uint)param_2[7] |
             (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8;
    uVar13 = uVar12 + uVar5 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
             ((uVar7 ^ uVar4) & uVar8 ^ uVar4);
    uVar5 = (uint)param_2[0xb] |
            (uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8;
    uVar6 = uVar5 + uVar4 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x5a827999 +
            ((uVar9 ^ uVar7) & uVar17 ^ uVar7);
    uVar18 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar8 = (uint)param_2[0xf] |
            (uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8;
    uVar4 = uVar8 + uVar7 + (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x5a827999 +
            ((uVar18 ^ uVar9) & uVar13 ^ uVar9);
    uVar14 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar3 = (uint)param_2[0x13] |
            (uint)param_2[0x10] << 0x18 | (uint)param_2[0x11] << 0x10 | (uint)param_2[0x12] << 8;
    uVar17 = uVar3 + uVar9 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 +
             ((uVar14 ^ uVar18) & uVar6 ^ uVar18);
    uVar13 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar7 = (uint)param_2[0x17] |
            (uint)param_2[0x14] << 0x18 | (uint)param_2[0x15] << 0x10 | (uint)param_2[0x16] << 8;
    uVar18 = uVar7 + uVar18 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
             ((uVar13 ^ uVar14) & uVar4 ^ uVar14);
    uVar9 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar4 = (uint)param_2[0x1b] |
            (uint)param_2[0x18] << 0x18 | (uint)param_2[0x19] << 0x10 | (uint)param_2[0x1a] << 8;
    uVar19 = uVar4 + uVar14 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x5a827999 +
             ((uVar9 ^ uVar13) & uVar17 ^ uVar13);
    uVar14 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar6 = (uint)param_2[0x1f] |
            (uint)param_2[0x1c] << 0x18 | (uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1e] << 8;
    uVar13 = uVar6 + uVar13 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0x5a827999 +
             ((uVar14 ^ uVar9) & uVar18 ^ uVar9);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar2 = (uint)param_2[0x23] |
            (uint)param_2[0x20] << 0x18 | (uint)param_2[0x21] << 0x10 | (uint)param_2[0x22] << 8;
    uVar17 = uVar2 + uVar9 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x5a827999 +
             ((uVar18 ^ uVar14) & uVar19 ^ uVar14);
    uVar20 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar9 = (uint)param_2[0x27] |
            (uint)param_2[0x24] << 0x18 | (uint)param_2[0x25] << 0x10 | (uint)param_2[0x26] << 8;
    uVar14 = uVar9 + uVar14 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
             ((uVar20 ^ uVar18) & uVar13 ^ uVar18);
    uVar15 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar13 = (uint)param_2[0x2b] |
             (uint)param_2[0x28] << 0x18 | (uint)param_2[0x29] << 0x10 | (uint)param_2[0x2a] << 8;
    uVar18 = uVar13 + uVar18 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x5a827999 +
             ((uVar15 ^ uVar20) & uVar17 ^ uVar20);
    uVar19 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar17 = (uint)param_2[0x2f] |
             (uint)param_2[0x2c] << 0x18 | (uint)param_2[0x2d] << 0x10 | (uint)param_2[0x2e] << 8;
    uVar10 = uVar17 + uVar20 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x5a827999 +
             ((uVar19 ^ uVar15) & uVar14 ^ uVar15);
    uVar20 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar14 = (uint)param_2[0x33] |
             (uint)param_2[0x30] << 0x18 | (uint)param_2[0x31] << 0x10 | (uint)param_2[0x32] << 8;
    uVar21 = uVar14 + uVar15 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
             ((uVar20 ^ uVar19) & uVar18 ^ uVar19);
    uVar15 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar18 = (uint)param_2[0x37] |
             (uint)param_2[0x34] << 0x18 | (uint)param_2[0x35] << 0x10 | (uint)param_2[0x36] << 8;
    uVar16 = uVar18 + uVar19 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x5a827999 +
             ((uVar15 ^ uVar20) & uVar10 ^ uVar20);
    uVar19 = (uint)param_2[0x3b] |
             (uint)param_2[0x38] << 0x18 | (uint)param_2[0x39] << 0x10 | (uint)param_2[0x3a] << 8;
    uVar11 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar25 = (uint)param_2[0x3f] |
             (uint)param_2[0x3c] << 0x18 | (uint)param_2[0x3d] << 0x10 | (uint)param_2[0x3e] << 8;
    uVar10 = uVar19 + uVar20 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x5a827999 +
             ((uVar11 ^ uVar15) & uVar21 ^ uVar15);
    uVar22 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar20 = uVar25 + uVar15 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
             ((uVar22 ^ uVar11) & uVar16 ^ uVar11);
    uVar21 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar1 = uVar1 ^ uVar5 ^ uVar2 ^ uVar18;
    uVar15 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar11 = uVar15 + uVar11 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x5a827999 +
                      ((uVar21 ^ uVar22) & uVar10 ^ uVar22);
    uVar1 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar12 = uVar12 ^ uVar8 ^ uVar9 ^ uVar19;
    uVar10 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar16 = uVar10 + uVar22 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x5a827999 +
                      ((uVar1 ^ uVar21) & uVar20 ^ uVar21);
    uVar12 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar5 = uVar5 ^ uVar3 ^ uVar13 ^ uVar25;
    uVar23 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar24 = uVar23 + uVar21 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x5a827999 +
                      ((uVar12 ^ uVar1) & uVar11 ^ uVar1);
    uVar20 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar5 = uVar8 ^ uVar7 ^ uVar17 ^ uVar15;
    uVar21 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar22 = uVar21 + uVar1 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x5a827999 +
                      ((uVar20 ^ uVar12) & uVar16 ^ uVar12);
    uVar11 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar5 = uVar3 ^ uVar4 ^ uVar14 ^ uVar10;
    uVar1 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar12 = uVar1 + uVar12 + (uVar22 * 0x20 | uVar22 >> 0x1b) + 0x6ed9eba1 +
                     (uVar24 ^ uVar11 ^ uVar20);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar5 = uVar7 ^ uVar6 ^ uVar18 ^ uVar23;
    uVar5 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar8 = uVar5 + uVar20 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x6ed9eba1 +
                    (uVar22 ^ uVar24 ^ uVar11);
    uVar16 = uVar22 * 0x40000000 | uVar22 >> 2;
    uVar4 = uVar4 ^ uVar2 ^ uVar19 ^ uVar21;
    uVar3 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar7 = uVar3 + uVar11 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x6ed9eba1 +
                    (uVar12 ^ uVar16 ^ uVar24);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar4 = uVar6 ^ uVar9 ^ uVar25 ^ uVar1;
    uVar20 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar6 = uVar20 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 +
                     (uVar8 ^ uVar12 ^ uVar16);
    uVar4 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar8 = uVar2 ^ uVar13 ^ uVar15 ^ uVar5;
    uVar22 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar16 = uVar22 + uVar16 + (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x6ed9eba1 +
                      (uVar7 ^ uVar4 ^ uVar12);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar8 = uVar9 ^ uVar17 ^ uVar10 ^ uVar3;
    uVar11 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar2 = uVar11 + uVar12 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x6ed9eba1 +
                     (uVar6 ^ uVar7 ^ uVar4);
    uVar9 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar6 = uVar13 ^ uVar14 ^ uVar23 ^ uVar20;
    uVar12 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar8 = uVar12 + uVar4 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x6ed9eba1 + (uVar16 ^ uVar9 ^ uVar7);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar4 = uVar17 ^ uVar18 ^ uVar21 ^ uVar22;
    uVar4 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar6 = uVar4 + uVar7 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x6ed9eba1 + (uVar2 ^ uVar16 ^ uVar9);
    uVar17 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar7 = uVar14 ^ uVar19 ^ uVar1 ^ uVar11;
    uVar13 = uVar7 << 1 | uVar7 >> 0x1f;
    uVar7 = uVar13 + uVar9 + (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x6ed9eba1 + (uVar8 ^ uVar17 ^ uVar16)
    ;
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar9 = uVar18 ^ uVar25 ^ uVar5 ^ uVar12;
    uVar2 = uVar9 << 1 | uVar9 >> 0x1f;
    uVar9 = uVar2 + uVar16 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 + (uVar6 ^ uVar8 ^ uVar17);
    uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar14 = uVar19 ^ uVar15 ^ uVar3 ^ uVar4;
    uVar24 = uVar14 << 1 | uVar14 >> 0x1f;
    uVar19 = uVar24 + uVar17 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x6ed9eba1 + (uVar7 ^ uVar6 ^ uVar8)
    ;
    uVar17 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar7 = uVar25 ^ uVar10 ^ uVar20 ^ uVar13;
    uVar16 = uVar7 << 1 | uVar7 >> 0x1f;
    uVar18 = uVar16 + uVar8 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0x6ed9eba1 +
                      (uVar9 ^ uVar17 ^ uVar6);
    uVar14 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar8 = uVar15 ^ uVar23 ^ uVar22 ^ uVar2;
    uVar7 = uVar8 << 1 | uVar8 >> 0x1f;
    uVar9 = uVar7 + uVar6 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x6ed9eba1 +
                    (uVar19 ^ uVar14 ^ uVar17);
    uVar15 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar6 = uVar10 ^ uVar21 ^ uVar11 ^ uVar24;
    uVar6 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar8 = uVar6 + uVar17 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x6ed9eba1 +
                    (uVar18 ^ uVar15 ^ uVar14);
    uVar10 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar17 = uVar23 ^ uVar1 ^ uVar12 ^ uVar16;
    uVar17 = uVar17 << 1 | uVar17 >> 0x1f;
    uVar14 = uVar17 + uVar14 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x6ed9eba1 +
                      (uVar9 ^ uVar10 ^ uVar15);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar18 = uVar21 ^ uVar5 ^ uVar4 ^ uVar7;
    uVar19 = uVar18 << 1 | uVar18 >> 0x1f;
    uVar18 = uVar19 + uVar15 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x6ed9eba1 +
                      (uVar8 ^ uVar9 ^ uVar10);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar1 = uVar1 ^ uVar3 ^ uVar13 ^ uVar6;
    uVar21 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar23 = uVar21 + uVar10 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x6ed9eba1 +
                      (uVar14 ^ uVar8 ^ uVar9);
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar5 = uVar5 ^ uVar20 ^ uVar2 ^ uVar17;
    uVar10 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar15 = uVar10 + uVar9 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x6ed9eba1 +
                      (uVar18 ^ uVar14 ^ uVar8);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar5 = uVar3 ^ uVar22 ^ uVar24 ^ uVar19;
    uVar1 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar9 = uVar1 + uVar8 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                    (uVar23 ^ uVar18 ^ uVar14);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar5 = uVar20 ^ uVar11 ^ uVar16 ^ uVar21;
    uVar5 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar8 = uVar5 + uVar14 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x6ed9eba1 +
                    (uVar15 ^ uVar23 ^ uVar18);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar14 = uVar22 ^ uVar12 ^ uVar7 ^ uVar10;
    uVar14 = uVar14 << 1 | uVar14 >> 0x1f;
    uVar18 = uVar14 + uVar18 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar9 & uVar15 | (uVar9 | uVar15) & uVar23);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar3 = uVar11 ^ uVar4 ^ uVar6 ^ uVar1;
    uVar3 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar20 = uVar3 + uVar23 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x8f1bbcdc +
                     (uVar8 & uVar9 | (uVar8 | uVar9) & uVar15);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar12 = uVar12 ^ uVar13 ^ uVar17 ^ uVar5;
    uVar22 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar23 = uVar22 + uVar15 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
                      (uVar18 & uVar8 | (uVar18 | uVar8) & uVar9);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar4 = uVar4 ^ uVar2 ^ uVar19 ^ uVar14;
    uVar15 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar11 = uVar15 + uVar9 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x8f1bbcdc +
                      (uVar20 & uVar18 | (uVar20 | uVar18) & uVar8);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar4 = uVar13 ^ uVar24 ^ uVar21 ^ uVar3;
    uVar12 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar9 = uVar12 + uVar8 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                     (uVar23 & uVar20 | (uVar23 | uVar20) & uVar18);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar4 = uVar2 ^ uVar16 ^ uVar10 ^ uVar22;
    uVar4 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar8 = uVar4 + uVar18 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                    (uVar11 & uVar23 | (uVar11 | uVar23) & uVar20);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar13 = uVar24 ^ uVar7 ^ uVar1 ^ uVar15;
    uVar13 = uVar13 << 1 | uVar13 >> 0x1f;
    uVar18 = uVar13 + uVar20 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar9 & uVar11 | (uVar9 | uVar11) & uVar23);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar2 = uVar16 ^ uVar6 ^ uVar5 ^ uVar12;
    uVar2 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar20 = uVar2 + uVar23 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x8f1bbcdc +
                     (uVar8 & uVar9 | (uVar8 | uVar9) & uVar11);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar7 = uVar7 ^ uVar17 ^ uVar14 ^ uVar4;
    uVar23 = uVar7 << 1 | uVar7 >> 0x1f;
    uVar24 = uVar23 + uVar11 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
                      (uVar18 & uVar8 | (uVar18 | uVar8) & uVar9);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar6 = uVar6 ^ uVar19 ^ uVar3 ^ uVar13;
    uVar11 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar16 = uVar11 + uVar9 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar20 & uVar18 | (uVar20 | uVar18) & uVar8);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar6 = uVar17 ^ uVar21 ^ uVar22 ^ uVar2;
    uVar7 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar9 = uVar7 + uVar8 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                    (uVar24 & uVar20 | (uVar24 | uVar20) & uVar18);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar6 = uVar19 ^ uVar10 ^ uVar15 ^ uVar23;
    uVar6 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar8 = uVar6 + uVar18 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar20);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar17 = uVar21 ^ uVar1 ^ uVar12 ^ uVar11;
    uVar17 = uVar17 << 1 | uVar17 >> 0x1f;
    uVar18 = uVar17 + uVar20 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar9 & uVar16 | (uVar9 | uVar16) & uVar24);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar19 = uVar10 ^ uVar5 ^ uVar4 ^ uVar7;
    uVar19 = uVar19 << 1 | uVar19 >> 0x1f;
    uVar20 = uVar19 + uVar24 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x8f1bbcdc +
                      (uVar8 & uVar9 | (uVar8 | uVar9) & uVar16);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar1 = uVar1 ^ uVar14 ^ uVar13 ^ uVar6;
    uVar21 = uVar1 << 1 | uVar1 >> 0x1f;
    uVar24 = uVar21 + uVar16 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
                      (uVar18 & uVar8 | (uVar18 | uVar8) & uVar9);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar5 = uVar5 ^ uVar3 ^ uVar2 ^ uVar17;
    uVar10 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar16 = uVar10 + uVar9 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar20 & uVar18 | (uVar20 | uVar18) & uVar8);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar5 = uVar14 ^ uVar22 ^ uVar23 ^ uVar19;
    uVar1 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar9 = uVar1 + uVar8 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                    (uVar24 & uVar20 | (uVar24 | uVar20) & uVar18);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar5 = uVar3 ^ uVar15 ^ uVar11 ^ uVar21;
    uVar5 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar8 = uVar5 + uVar18 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar20);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar14 = uVar22 ^ uVar12 ^ uVar7 ^ uVar10;
    uVar14 = uVar14 << 1 | uVar14 >> 0x1f;
    uVar18 = uVar14 + uVar20 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar9 & uVar16 | (uVar9 | uVar16) & uVar24);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar3 = uVar15 ^ uVar4 ^ uVar6 ^ uVar1;
    uVar3 = uVar3 << 1 | uVar3 >> 0x1f;
    uVar20 = uVar3 + uVar24 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x8f1bbcdc +
                     (uVar8 & uVar9 | (uVar8 | uVar9) & uVar16);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar12 = uVar12 ^ uVar13 ^ uVar17 ^ uVar5;
    uVar22 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar24 = uVar22 + uVar16 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0xca62c1d6 +
             (uVar18 ^ uVar8 ^ uVar9);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar4 = uVar4 ^ uVar2 ^ uVar19 ^ uVar14;
    uVar16 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar15 = uVar16 + uVar9 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0xca62c1d6 +
             (uVar20 ^ uVar18 ^ uVar8);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar4 = uVar13 ^ uVar23 ^ uVar21 ^ uVar3;
    uVar9 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar12 = uVar9 + uVar8 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
             (uVar24 ^ uVar20 ^ uVar18);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar4 = uVar2 ^ uVar11 ^ uVar10 ^ uVar22;
    uVar4 = uVar4 << 1 | uVar4 >> 0x1f;
    uVar8 = uVar4 + uVar18 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
            (uVar15 ^ uVar24 ^ uVar20);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar13 = uVar23 ^ uVar7 ^ uVar1 ^ uVar16;
    uVar18 = uVar13 << 1 | uVar13 >> 0x1f;
    uVar13 = uVar18 + uVar20 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar12 ^ uVar15 ^ uVar24);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar2 = uVar11 ^ uVar6 ^ uVar5 ^ uVar9;
    uVar20 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar2 = uVar20 + uVar24 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0xca62c1d6 +
            (uVar8 ^ uVar12 ^ uVar15);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar7 = uVar7 ^ uVar17 ^ uVar14 ^ uVar4;
    uVar23 = uVar7 << 1 | uVar7 >> 0x1f;
    uVar24 = uVar23 + uVar15 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0xca62c1d6 +
             (uVar13 ^ uVar8 ^ uVar12);
    uVar13 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar6 = uVar6 ^ uVar19 ^ uVar3 ^ uVar18;
    uVar11 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar15 = uVar11 + uVar12 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0xca62c1d6 +
             (uVar2 ^ uVar13 ^ uVar8);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar6 = uVar17 ^ uVar21 ^ uVar22 ^ uVar20;
    uVar7 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar12 = uVar7 + uVar8 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
             (uVar24 ^ uVar2 ^ uVar13);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar6 = uVar19 ^ uVar10 ^ uVar16 ^ uVar23;
    uVar6 = uVar6 << 1 | uVar6 >> 0x1f;
    uVar17 = uVar21 ^ uVar1 ^ uVar9 ^ uVar11;
    uVar8 = uVar6 + uVar13 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
            (uVar15 ^ uVar24 ^ uVar2);
    uVar21 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar17 = uVar17 << 1 | uVar17 >> 0x1f;
    uVar19 = uVar17 + uVar2 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar12 ^ uVar21 ^ uVar24);
    uVar13 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar12 = uVar10 ^ uVar5 ^ uVar4 ^ uVar7;
    uVar10 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar15 = uVar10 + uVar24 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar8 ^ uVar13 ^ uVar21);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar12 = uVar1 ^ uVar14 ^ uVar18 ^ uVar6;
    uVar12 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar24 = uVar12 + uVar21 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar8 ^ uVar13);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar5 = uVar5 ^ uVar3 ^ uVar20 ^ uVar17;
    uVar2 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar21 = uVar2 + uVar13 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0xca62c1d6 +
             (uVar15 ^ uVar19 ^ uVar8);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar5 = uVar14 ^ uVar22 ^ uVar23 ^ uVar10;
    uVar1 = uVar5 << 1 | uVar5 >> 0x1f;
    uVar13 = uVar1 + uVar8 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0xca62c1d6 +
             (uVar24 ^ uVar15 ^ uVar19);
    uVar23 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar12 = uVar3 ^ uVar16 ^ uVar11 ^ uVar12;
    uVar5 = uVar12 << 1 | uVar12 >> 0x1f;
    uVar8 = uVar5 + uVar19 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0xca62c1d6 +
            (uVar21 ^ uVar23 ^ uVar15);
    uVar19 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar2 = uVar22 ^ uVar9 ^ uVar7 ^ uVar2;
    uVar7 = uVar2 << 1 | uVar2 >> 0x1f;
    uVar14 = uVar7 + uVar15 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar13 ^ uVar19 ^ uVar23);
    uVar12 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar1 = uVar16 ^ uVar4 ^ uVar6 ^ uVar1;
    uVar1 = (uVar1 << 1 | uVar1 >> 0x1f) + uVar23 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 +
            (uVar8 ^ uVar12 ^ uVar19);
    uVar6 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar5 = uVar9 ^ uVar18 ^ uVar17 ^ uVar5;
    uVar8 = (uVar5 << 1 | uVar5 >> 0x1f) + uVar19 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0xca62c1d6 +
            (uVar14 ^ uVar6 ^ uVar12);
    uVar5 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar7 = uVar4 ^ uVar20 ^ uVar10 ^ uVar7;
    *param_1 = *param_1 +
               (uVar7 << 1 | uVar7 >> 0x1f) + uVar12 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
               (uVar1 ^ uVar5 ^ uVar6);
    param_1[1] = param_1[1] + uVar8;
    param_1[2] = param_1[2] + (uVar1 * 0x40000000 | uVar1 >> 2);
    param_1[3] = param_1[3] + uVar5;
    local_364 = local_364 + -1;
    param_1[4] = param_1[4] + uVar6;
    param_2 = param_2 + 0x40;
    if (local_364 < 1) break;
    uVar8 = *param_1;
    uVar6 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    uVar12 = param_1[4];
  }
  return;
}


/* 0x80066080 */

undefined4 FUN_80066080(int param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;

  if (param_3 == 0) {
    return 1;
  }
  uVar5 = *(int *)(param_1 + 0x14) + param_3 * 8;
  if (uVar5 < *(uint *)(param_1 + 0x14)) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
  *(uint *)(param_1 + 0x14) = uVar5;
  iVar7 = param_1 + 0x1c;
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar11 = *(int *)(param_1 + 0x5c) >> 2;
    uVar4 = *(uint *)(param_1 + 0x5c) & 3;
    if (*(int *)(param_1 + 0x5c) + param_3 < 0x40) {
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + param_3;
      if (uVar4 + param_3 < 4) {
        uVar5 = *(uint *)(iVar11 * 4 + iVar7);
        if (uVar4 == 1) {
LAB_80066290:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
          if (param_3 != 1) {
LAB_800662a8:
            uVar4 = (uint)*param_2 << 8;
            goto LAB_80066418;
          }
          goto LAB_8006641c;
        }
        if (uVar4 < 2) {
          if (uVar4 != 0) {
            puVar2 = (uint *)(iVar11 * 4 + iVar7);
            goto LAB_80066424;
          }
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          param_3 = param_3 - 1;
          uVar5 = (uint)bVar1 << 0x18;
          if (param_3 != 0) goto LAB_80066290;
          goto LAB_8006641c;
        }
        if (uVar4 == 2) goto LAB_800662a8;
        iVar3 = iVar11 << 2;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x5c) >> 2;
        uVar6 = *(uint *)(param_1 + 0x5c) & 3;
        if (uVar4 != 0) {
          uVar5 = *(uint *)(iVar11 * 4 + iVar7);
        }
        if (uVar4 == 1) {
LAB_8006631c:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_8006632c:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_8006633c:
          bVar1 = *param_2;
          param_2 = param_2 + 1;
          uVar5 = bVar1 | uVar5;
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
        }
        else {
          if (1 < uVar4) {
            if (uVar4 == 2) goto LAB_8006632c;
            if (uVar4 != 3) {
              puVar2 = (uint *)(iVar11 * 4 + iVar7);
              goto LAB_80066350;
            }
            goto LAB_8006633c;
          }
          if (uVar4 == 0) {
            bVar1 = *param_2;
            param_2 = param_2 + 1;
            uVar5 = (uint)bVar1 << 0x18;
            goto LAB_8006631c;
          }
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
        }
LAB_80066350:
        *puVar2 = uVar5;
        iVar11 = iVar11 + 1;
        if (iVar11 < iVar3) {
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
          do {
            bVar1 = *param_2;
            pbVar8 = param_2 + 1;
            pbVar9 = param_2 + 2;
            pbVar10 = param_2 + 3;
            param_2 = param_2 + 4;
            iVar11 = iVar11 + 1;
            *puVar2 = (uint)*pbVar10 |
                      (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
            puVar2 = puVar2 + 1;
          } while (iVar11 < iVar3);
        }
        uVar5 = 0;
        if (uVar6 == 0) {
          return 1;
        }
        param_2 = param_2 + uVar6;
        if (uVar6 == 2) {
LAB_800663fc:
          param_2 = param_2 + -1;
          uVar5 = uVar5 | (uint)*param_2 << 0x10;
        }
        else {
          if (2 < uVar6) {
            iVar3 = iVar11 << 2;
            if (uVar6 != 3) goto LAB_80066420;
            param_2 = param_2 + -1;
            uVar5 = (uint)*param_2 << 8;
            goto LAB_800663fc;
          }
          if (uVar6 != 1) {
            puVar2 = (uint *)(iVar11 * 4 + iVar7);
            goto LAB_80066424;
          }
        }
        uVar4 = (uint)param_2[-1] << 0x18;
LAB_80066418:
        uVar5 = uVar5 | uVar4;
LAB_8006641c:
        iVar3 = iVar11 << 2;
      }
LAB_80066420:
      puVar2 = (uint *)(iVar3 + iVar7);
LAB_80066424:
      *puVar2 = uVar5;
      return 1;
    }
    uVar5 = *(uint *)(iVar11 * 4 + iVar7);
    if (uVar4 == 1) {
LAB_80066168:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 0x10;
LAB_80066178:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = uVar5 | (uint)bVar1 << 8;
LAB_80066188:
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      uVar5 = bVar1 | uVar5;
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
    }
    else {
      if (1 < uVar4) {
        if (uVar4 == 2) goto LAB_80066178;
        if (uVar4 != 3) {
          puVar2 = (uint *)(iVar11 * 4 + iVar7);
          goto LAB_8006619c;
        }
        goto LAB_80066188;
      }
      if (uVar4 == 0) {
        bVar1 = *param_2;
        param_2 = param_2 + 1;
        uVar5 = (uint)bVar1 << 0x18;
        goto LAB_80066168;
      }
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
    }
LAB_8006619c:
    *puVar2 = uVar5;
    iVar11 = iVar11 + 1;
    if (iVar11 < 0x10) {
      puVar2 = (uint *)(iVar11 * 4 + iVar7);
      do {
        bVar1 = *param_2;
        pbVar8 = param_2 + 1;
        pbVar9 = param_2 + 2;
        pbVar10 = param_2 + 3;
        param_2 = param_2 + 4;
        iVar11 = iVar11 + 1;
        *puVar2 = (uint)*pbVar10 | (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
        puVar2 = puVar2 + 1;
      } while (iVar11 < 0x10);
    }
    FUN_80066824(param_1,iVar7,1);
    iVar7 = *(int *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    param_3 = (param_3 - 0x40) + iVar7;
  }
  uVar5 = param_3 >> 6;
  if (uVar5 != 0) {
    FUN_80067f98(param_1,param_2,uVar5);
    param_2 = param_2 + uVar5 * 0x40;
    param_3 = param_3 + uVar5 * -0x40;
  }
  puVar2 = (uint *)(param_1 + 0x1c);
  if (param_3 == 0) {
    return 1;
  }
  *(uint *)(param_1 + 0x5c) = param_3;
  uVar5 = param_3 & 3;
  for (param_3 = param_3 >> 2; param_3 != 0; param_3 = param_3 - 1) {
    bVar1 = *param_2;
    pbVar8 = param_2 + 1;
    pbVar9 = param_2 + 2;
    pbVar10 = param_2 + 3;
    param_2 = param_2 + 4;
    *puVar2 = (uint)*pbVar10 | (uint)bVar1 << 0x18 | (uint)*pbVar8 << 0x10 | (uint)*pbVar9 << 8;
    puVar2 = puVar2 + 1;
  }
  uVar4 = 0;
  param_2 = param_2 + uVar5;
  if (uVar5 == 2) {
LAB_800664f4:
    uVar4 = uVar4 | (uint)param_2[-1] << 0x10;
    param_2 = param_2 + -2;
  }
  else {
    if (2 < uVar5) {
      param_2 = param_2 + -1;
      if (uVar5 != 3) goto LAB_80066514;
      uVar4 = (uint)*param_2 << 8;
      goto LAB_800664f4;
    }
    param_2 = param_2 + -1;
    if (uVar5 != 1) goto LAB_80066514;
  }
  uVar4 = uVar4 | (uint)*param_2 << 0x18;
LAB_80066514:
  *puVar2 = uVar4;
  return 1;
}


/* 0x8006653c */

void FUN_8006653c(undefined4 param_1,undefined4 param_2)

{
  FUN_80067f98(param_1,param_2,1);
  return;
}


/* 0x8006655c */

undefined4 FUN_8006655c(undefined1 *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 *puVar9;

  pbVar8 = &DAT_8064d9b0;
  puVar9 = param_2 + 7;
  uVar3 = param_2[0x17] & 3;
  iVar6 = (int)param_2[0x17] >> 2;
  if (uVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = puVar9[iVar6];
  }
  if (uVar3 == 1) {
LAB_800665f8:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 0x10;
LAB_80066608:
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 | (uint)bVar1 << 8;
  }
  else {
    if (uVar3 < 2) {
      if (uVar3 != 0) goto LAB_80066628;
      pbVar8 = &DAT_8064d9b1;
      uVar7 = (uint)DAT_8064d9b0 << 0x18;
      goto LAB_800665f8;
    }
    if (uVar3 == 2) goto LAB_80066608;
    if (uVar3 != 3) goto LAB_80066628;
  }
  uVar7 = *pbVar8 | uVar7;
LAB_80066628:
  puVar9[iVar6] = uVar7;
  iVar6 = iVar6 + 1;
  bVar2 = iVar6 < 0xe;
  if (0xe < iVar6) {
    if (iVar6 < 0x10) {
      puVar9[iVar6] = 0;
    }
    FUN_80066824(param_2,puVar9,1);
    iVar6 = 0;
    bVar2 = true;
  }
  if (bVar2) {
    puVar4 = puVar9 + iVar6;
    do {
      *puVar4 = 0;
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 < 0xe);
  }
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_80066824(param_2,puVar9,1);
  uVar5 = *param_2;
  *param_1 = (char)((uint)uVar5 >> 0x18);
  param_1[1] = (char)((uint)uVar5 >> 0x10);
  param_1[2] = (char)((uint)uVar5 >> 8);
  param_1[3] = (char)uVar5;
  uVar5 = param_2[1];
  param_1[4] = (char)((uint)uVar5 >> 0x18);
  param_1[5] = (char)((uint)uVar5 >> 0x10);
  param_1[6] = (char)((uint)uVar5 >> 8);
  param_1[7] = (char)uVar5;
  uVar5 = param_2[2];
  param_1[8] = (char)((uint)uVar5 >> 0x18);
  param_1[9] = (char)((uint)uVar5 >> 0x10);
  param_1[10] = (char)((uint)uVar5 >> 8);
  param_1[0xb] = (char)uVar5;
  uVar5 = param_2[3];
  param_1[0xc] = (char)((uint)uVar5 >> 0x18);
  param_1[0xd] = (char)((uint)uVar5 >> 0x10);
  param_1[0xe] = (char)((uint)uVar5 >> 8);
  param_1[0xf] = (char)uVar5;
  uVar5 = param_2[4];
  param_1[0x10] = (char)((uint)uVar5 >> 0x18);
  param_1[0x11] = (char)((uint)uVar5 >> 0x10);
  param_1[0x12] = (char)((uint)uVar5 >> 8);
  param_1[0x13] = (char)uVar5;
  param_2[0x17] = 0;
  return 1;
}


/* 0x800667d0 */

undefined4 FUN_800667d0(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0x17] = 0;
  return 1;
}


/* 0x80066824 */

void FUN_80066824(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  int local_11c;

  uVar5 = *param_1;
  uVar3 = param_1[1];
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar10 = param_1[4];
  local_11c = param_3;
  while( true ) {
    uVar4 = uVar3 << 0x1e | uVar3 >> 2;
    uVar6 = uVar5 << 0x1e | uVar5 >> 2;
    uVar10 = *param_2 + uVar10 + (uVar5 << 5 | uVar5 >> 0x1b) + 0x5a827999 +
             ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = param_2[1] + uVar2 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar4 ^ uVar1) & uVar5 ^ uVar1);
    uVar2 = param_2[2] + uVar1 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar6 ^ uVar4) & uVar10 ^ uVar4);
    uVar5 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar1 = param_2[3] + uVar4 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar6) & uVar3 ^ uVar6);
    uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = param_2[4] + uVar6 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
            ((uVar10 ^ uVar5) & uVar2 ^ uVar5);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = param_2[5] + uVar5 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar2 ^ uVar10) & uVar1 ^ uVar10);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar4 = param_2[6] + uVar10 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x5a827999 +
            ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = param_2[7] + uVar2 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 +
             ((uVar3 ^ uVar1) & uVar5 ^ uVar1);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = param_2[8] + uVar1 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar3) & uVar4 ^ uVar3);
    uVar4 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar1 = param_2[9] + uVar3 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar4 ^ uVar5) & uVar10 ^ uVar5);
    uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar3 = param_2[10] + uVar5 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
            ((uVar10 ^ uVar4) & uVar2 ^ uVar4);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar5 = param_2[0xb] + uVar4 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar2 ^ uVar10) & uVar1 ^ uVar10);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar4 = param_2[0xc] + uVar10 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x5a827999 +
            ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar10 = param_2[0xd] + uVar2 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x5a827999 +
             ((uVar3 ^ uVar1) & uVar5 ^ uVar1);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar2 = param_2[0xe] + uVar1 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar3) & uVar4 ^ uVar3);
    uVar15 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar1 = param_2[0xf] + uVar3 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x5a827999 +
            ((uVar15 ^ uVar5) & uVar10 ^ uVar5);
    uVar4 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar6 = *param_2 ^ param_2[2] ^ param_2[8] ^ param_2[0xd];
    uVar3 = uVar6 + uVar5 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0x5a827999 +
                    ((uVar4 ^ uVar15) & uVar2 ^ uVar15);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar7 = param_2[1] ^ param_2[3] ^ param_2[9] ^ param_2[0xe];
    uVar10 = uVar7 + uVar15 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
                     ((uVar2 ^ uVar4) & uVar1 ^ uVar4);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar16 = param_2[2] ^ param_2[4] ^ param_2[10] ^ param_2[0xf];
    uVar17 = uVar16 + uVar4 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
                      ((uVar1 ^ uVar2) & uVar3 ^ uVar2);
    uVar5 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar11 = param_2[3] ^ param_2[5] ^ param_2[0xb] ^ uVar6;
    uVar15 = uVar11 + uVar2 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
                      ((uVar5 ^ uVar1) & uVar10 ^ uVar1);
    uVar4 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar10 = param_2[4] ^ param_2[6] ^ param_2[0xc] ^ uVar7;
    uVar18 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar3 = uVar10 + uVar1 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                     (uVar17 ^ uVar4 ^ uVar5);
    uVar1 = param_2[5] ^ param_2[7] ^ param_2[0xd] ^ uVar16;
    uVar2 = uVar1 + uVar5 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x6ed9eba1 + (uVar15 ^ uVar18 ^ uVar4);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar17 = param_2[6] ^ param_2[8] ^ param_2[0xe] ^ uVar11;
    uVar5 = uVar17 + uVar4 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x6ed9eba1 + (uVar3 ^ uVar15 ^ uVar18)
    ;
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar8 = param_2[7] ^ param_2[9] ^ param_2[0xf] ^ uVar10;
    uVar4 = uVar8 + uVar18 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 + (uVar2 ^ uVar3 ^ uVar15);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar19 = param_2[8] ^ param_2[10] ^ uVar6 ^ uVar1;
    uVar20 = uVar19 + uVar15 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0x6ed9eba1 + (uVar5 ^ uVar2 ^ uVar3)
    ;
    uVar15 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar12 = param_2[9] ^ param_2[0xb] ^ uVar7 ^ uVar17;
    uVar18 = uVar12 + uVar3 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x6ed9eba1 +
                      (uVar4 ^ uVar15 ^ uVar2);
    uVar9 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar4 = param_2[10] ^ param_2[0xc] ^ uVar16 ^ uVar8;
    uVar5 = uVar4 + uVar2 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x6ed9eba1 +
                    (uVar20 ^ uVar9 ^ uVar15);
    uVar21 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar2 = param_2[0xb] ^ param_2[0xd] ^ uVar11 ^ uVar19;
    uVar3 = uVar2 + uVar15 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 + (uVar18 ^ uVar21 ^ uVar9)
    ;
    uVar13 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar18 = param_2[0xc] ^ param_2[0xe] ^ uVar10 ^ uVar12;
    uVar15 = uVar18 + uVar9 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x6ed9eba1 +
                      (uVar5 ^ uVar13 ^ uVar21);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar20 = param_2[0xd] ^ param_2[0xf] ^ uVar1 ^ uVar4;
    uVar21 = uVar20 + uVar21 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                      (uVar3 ^ uVar5 ^ uVar13);
    uVar3 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar22 = param_2[0xe] ^ uVar6 ^ uVar17 ^ uVar2;
    uVar23 = uVar22 + uVar13 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x6ed9eba1 +
                      (uVar15 ^ uVar3 ^ uVar5);
    uVar9 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar13 = param_2[0xf] ^ uVar7 ^ uVar8 ^ uVar18;
    uVar14 = uVar13 + uVar5 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x6ed9eba1 +
                      (uVar21 ^ uVar9 ^ uVar3);
    uVar21 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar6 = uVar6 ^ uVar16 ^ uVar19 ^ uVar20;
    uVar15 = uVar6 + uVar3 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x6ed9eba1 +
                     (uVar23 ^ uVar21 ^ uVar9);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar3 = uVar7 ^ uVar11 ^ uVar12 ^ uVar22;
    uVar5 = uVar3 + uVar9 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                    (uVar14 ^ uVar23 ^ uVar21);
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar9 = uVar16 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar7 = uVar9 + uVar21 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 +
                    (uVar15 ^ uVar14 ^ uVar23);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar21 = uVar11 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar11 = uVar21 + uVar23 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 +
                      (uVar5 ^ uVar15 ^ uVar14);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar23 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar24 = uVar23 + uVar14 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x6ed9eba1 +
                      (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar14 = uVar1 ^ uVar8 ^ uVar20 ^ uVar9;
    uVar16 = uVar14 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x6ed9eba1 +
                      (uVar11 ^ uVar7 ^ uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar10 = uVar17 ^ uVar19 ^ uVar22 ^ uVar21;
    uVar15 = uVar10 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x6ed9eba1 +
                      (uVar24 ^ uVar11 ^ uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar1 = uVar8 ^ uVar12 ^ uVar13 ^ uVar23;
    uVar5 = uVar1 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 +
                    (uVar16 ^ uVar24 ^ uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar17 = uVar19 ^ uVar4 ^ uVar6 ^ uVar14;
    uVar7 = uVar17 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar8 = uVar12 ^ uVar2 ^ uVar3 ^ uVar10;
    uVar11 = uVar8 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar19 = uVar4 ^ uVar18 ^ uVar9 ^ uVar1;
    uVar24 = uVar19 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar12 = uVar2 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar16 = uVar12 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar4 = uVar18 ^ uVar22 ^ uVar23 ^ uVar8;
    uVar15 = uVar4 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                     (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar2 = uVar20 ^ uVar13 ^ uVar14 ^ uVar19;
    uVar5 = uVar2 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar18 = uVar22 ^ uVar6 ^ uVar10 ^ uVar12;
    uVar7 = uVar18 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar20 = uVar13 ^ uVar3 ^ uVar1 ^ uVar4;
    uVar11 = uVar20 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                      (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar22 = uVar6 ^ uVar9 ^ uVar17 ^ uVar2;
    uVar24 = uVar22 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar13 = uVar3 ^ uVar21 ^ uVar8 ^ uVar18;
    uVar16 = uVar13 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar6 = uVar9 ^ uVar23 ^ uVar19 ^ uVar20;
    uVar15 = uVar6 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                     (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar3 = uVar21 ^ uVar14 ^ uVar12 ^ uVar22;
    uVar5 = uVar3 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar9 = uVar23 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar7 = uVar9 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                    (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar21 = uVar14 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar11 = uVar21 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                      (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar23 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar24 = uVar23 + uVar16 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar5 | (uVar7 | uVar5) & uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar14 = uVar1 ^ uVar8 ^ uVar20 ^ uVar9;
    uVar16 = uVar14 + uVar15 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar11 & uVar7 | (uVar11 | uVar7) & uVar5);
    uVar11 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar10 = uVar17 ^ uVar19 ^ uVar22 ^ uVar21;
    uVar15 = uVar10 + uVar5 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x8f1bbcdc +
                      (uVar24 & uVar11 | (uVar24 | uVar11) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar1 = uVar8 ^ uVar12 ^ uVar13 ^ uVar23;
    uVar5 = uVar1 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
                    (uVar16 & uVar24 | (uVar16 | uVar24) & uVar11);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar17 = uVar19 ^ uVar4 ^ uVar6 ^ uVar14;
    uVar7 = uVar17 + uVar11 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x8f1bbcdc +
                     (uVar15 & uVar16 | (uVar15 | uVar16) & uVar24);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar11 = uVar12 ^ uVar2 ^ uVar3 ^ uVar10;
    uVar8 = uVar11 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar5 & uVar15 | (uVar5 | uVar15) & uVar16);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar24 = uVar4 ^ uVar18 ^ uVar9 ^ uVar1;
    uVar19 = uVar24 + uVar16 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar16 = uVar2 ^ uVar20 ^ uVar21 ^ uVar17;
    uVar12 = uVar16 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar8 ^ uVar7 ^ uVar5);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar4 = uVar18 ^ uVar22 ^ uVar23 ^ uVar11;
    uVar15 = uVar4 + uVar5 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar8 ^ uVar7);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar2 = uVar20 ^ uVar13 ^ uVar14 ^ uVar24;
    uVar5 = uVar2 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
            (uVar12 ^ uVar19 ^ uVar8);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar18 = uVar22 ^ uVar6 ^ uVar10 ^ uVar16;
    uVar7 = uVar18 + uVar8 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 +
            (uVar15 ^ uVar12 ^ uVar19);
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar20 = uVar13 ^ uVar3 ^ uVar1 ^ uVar4;
    uVar8 = uVar20 + uVar19 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6 +
            (uVar5 ^ uVar15 ^ uVar12);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar22 = uVar6 ^ uVar9 ^ uVar17 ^ uVar2;
    uVar19 = uVar22 + uVar12 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar13 = uVar3 ^ uVar21 ^ uVar11 ^ uVar18;
    uVar12 = uVar13 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar8 ^ uVar7 ^ uVar5);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar6 = uVar9 ^ uVar23 ^ uVar24 ^ uVar20;
    uVar15 = uVar6 + uVar5 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar19 ^ uVar8 ^ uVar7);
    uVar25 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar3 = uVar21 ^ uVar14 ^ uVar16 ^ uVar22;
    uVar5 = uVar3 + uVar7 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
            (uVar12 ^ uVar25 ^ uVar8);
    uVar19 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar9 = uVar23 ^ uVar10 ^ uVar4 ^ uVar13;
    uVar7 = uVar9 + uVar8 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 + (uVar15 ^ uVar19 ^ uVar25)
    ;
    uVar15 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar21 = uVar14 ^ uVar1 ^ uVar2 ^ uVar6;
    uVar12 = uVar21 + uVar25 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6 +
             (uVar5 ^ uVar15 ^ uVar19);
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar10 = uVar10 ^ uVar17 ^ uVar18 ^ uVar3;
    uVar19 = uVar10 + uVar19 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0xca62c1d6 +
             (uVar7 ^ uVar5 ^ uVar15);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar8 = uVar1 ^ uVar11 ^ uVar20 ^ uVar9;
    uVar14 = uVar8 + uVar15 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
             (uVar12 ^ uVar7 ^ uVar5);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar15 = uVar17 ^ uVar24 ^ uVar22 ^ uVar21;
    uVar5 = uVar15 + uVar5 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 +
            (uVar19 ^ uVar12 ^ uVar7);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar10 = uVar11 ^ uVar16 ^ uVar13 ^ uVar10;
    uVar1 = uVar10 + uVar7 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0xca62c1d6 +
            (uVar14 ^ uVar19 ^ uVar12);
    uVar17 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar8 = uVar24 ^ uVar4 ^ uVar6 ^ uVar8;
    uVar6 = uVar8 + uVar12 + (uVar1 * 0x20 | uVar1 >> 0x1b) + 0xca62c1d6 + (uVar5 ^ uVar17 ^ uVar19)
    ;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar15 = (uVar16 ^ uVar2 ^ uVar3 ^ uVar15) + uVar19 +
             (uVar6 * 0x20 | uVar6 >> 0x1b) + 0xca62c1d6 + (uVar1 ^ uVar5 ^ uVar17);
    uVar1 = uVar1 * 0x40000000 | uVar1 >> 2;
    uVar10 = (uVar4 ^ uVar18 ^ uVar9 ^ uVar10) + uVar17 +
             (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 + (uVar6 ^ uVar1 ^ uVar5);
    uVar3 = uVar6 * 0x40000000 | uVar6 >> 2;
    *param_1 = *param_1 +
               (uVar2 ^ uVar20 ^ uVar21 ^ uVar8) + uVar5 +
               (uVar10 * 0x20 | uVar10 >> 0x1b) + 0xca62c1d6 + (uVar15 ^ uVar3 ^ uVar1);
    param_1[1] = param_1[1] + uVar10;
    param_1[2] = param_1[2] + (uVar15 * 0x40000000 | uVar15 >> 2);
    param_1[3] = param_1[3] + uVar3;
    local_11c = local_11c + -1;
    param_1[4] = param_1[4] + uVar1;
    param_2 = param_2 + 0x10;
    if (local_11c < 1) break;
    uVar5 = *param_1;
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    uVar2 = param_1[3];
    uVar10 = param_1[4];
  }
  return;
}


/* 0x80067f98 */

void FUN_80067f98(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int local_34c;

  uVar6 = *param_1;
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  uVar9 = param_1[3];
  uVar14 = param_1[4];
  local_34c = param_3;
  while( true ) {
    uVar5 = uVar4 << 0x1e | uVar4 >> 2;
    uVar7 = uVar6 << 0x1e | uVar6 >> 2;
    uVar1 = (uint)param_2[3] |
            (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8;
    uVar18 = uVar1 + uVar14 + (uVar6 << 5 | uVar6 >> 0x1b) + 0x5a827999 +
             ((uVar3 ^ uVar9) & uVar4 ^ uVar9);
    uVar4 = (uint)param_2[7] |
            (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8;
    uVar14 = (uint)param_2[0xb] |
             (uint)param_2[8] << 0x18 | (uint)param_2[9] << 0x10 | (uint)param_2[10] << 8;
    uVar9 = uVar4 + uVar9 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0x5a827999 +
            ((uVar5 ^ uVar3) & uVar6 ^ uVar3);
    uVar10 = uVar14 + uVar3 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x5a827999 +
             ((uVar7 ^ uVar5) & uVar18 ^ uVar5);
    uVar18 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar6 = (uint)param_2[0xf] |
            (uint)param_2[0xc] << 0x18 | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 8;
    uVar3 = uVar6 + uVar5 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0x5a827999 +
            ((uVar18 ^ uVar7) & uVar9 ^ uVar7);
    uVar15 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar2 = (uint)param_2[0x13] |
            (uint)param_2[0x10] << 0x18 | (uint)param_2[0x11] << 0x10 | (uint)param_2[0x12] << 8;
    uVar9 = uVar2 + uVar7 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x5a827999 +
            ((uVar15 ^ uVar18) & uVar10 ^ uVar18);
    uVar11 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar5 = (uint)param_2[0x17] |
            (uint)param_2[0x14] << 0x18 | (uint)param_2[0x15] << 0x10 | (uint)param_2[0x16] << 8;
    uVar8 = uVar5 + uVar18 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x5a827999 +
            ((uVar11 ^ uVar15) & uVar3 ^ uVar15);
    uVar18 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar7 = (uint)param_2[0x1b] |
            (uint)param_2[0x18] << 0x18 | (uint)param_2[0x19] << 0x10 | (uint)param_2[0x1a] << 8;
    uVar19 = uVar7 + uVar15 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x5a827999 +
             ((uVar18 ^ uVar11) & uVar9 ^ uVar11);
    uVar15 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar10 = (uint)param_2[0x1f] |
             (uint)param_2[0x1c] << 0x18 | (uint)param_2[0x1d] << 0x10 | (uint)param_2[0x1e] << 8;
    uVar3 = (uint)param_2[0x23] |
            (uint)param_2[0x20] << 0x18 | (uint)param_2[0x21] << 0x10 | (uint)param_2[0x22] << 8;
    uVar16 = uVar10 + uVar11 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0x5a827999 +
             ((uVar15 ^ uVar18) & uVar8 ^ uVar18);
    uVar11 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar9 = (uint)param_2[0x27] |
            (uint)param_2[0x24] << 0x18 | (uint)param_2[0x25] << 0x10 | (uint)param_2[0x26] << 8;
    uVar12 = uVar3 + uVar18 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x5a827999 +
             ((uVar11 ^ uVar15) & uVar19 ^ uVar15);
    uVar20 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar8 = uVar9 + uVar15 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x5a827999 +
            ((uVar20 ^ uVar11) & uVar16 ^ uVar11);
    uVar19 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar18 = (uint)param_2[0x2b] |
             (uint)param_2[0x28] << 0x18 | (uint)param_2[0x29] << 0x10 | (uint)param_2[0x2a] << 8;
    uVar16 = uVar18 + uVar11 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x5a827999 +
             ((uVar19 ^ uVar20) & uVar12 ^ uVar20);
    uVar13 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar15 = (uint)param_2[0x2f] |
             (uint)param_2[0x2c] << 0x18 | (uint)param_2[0x2d] << 0x10 | (uint)param_2[0x2e] << 8;
    uVar20 = uVar15 + uVar20 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x5a827999 +
             ((uVar13 ^ uVar19) & uVar8 ^ uVar19);
    uVar12 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar8 = (uint)param_2[0x33] |
            (uint)param_2[0x30] << 0x18 | (uint)param_2[0x31] << 0x10 | (uint)param_2[0x32] << 8;
    uVar11 = (uint)param_2[0x37] |
             (uint)param_2[0x34] << 0x18 | (uint)param_2[0x35] << 0x10 | (uint)param_2[0x36] << 8;
    uVar21 = uVar8 + uVar19 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x5a827999 +
             ((uVar12 ^ uVar13) & uVar16 ^ uVar13);
    uVar19 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar16 = (uint)param_2[0x3b] |
             (uint)param_2[0x38] << 0x18 | (uint)param_2[0x39] << 0x10 | (uint)param_2[0x3a] << 8;
    uVar17 = uVar11 + uVar13 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x5a827999 +
             ((uVar19 ^ uVar12) & uVar20 ^ uVar12);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar26 = (uint)param_2[0x3f] |
             (uint)param_2[0x3c] << 0x18 | (uint)param_2[0x3d] << 0x10 | (uint)param_2[0x3e] << 8;
    uVar13 = uVar16 + uVar12 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x5a827999 +
             ((uVar20 ^ uVar19) & uVar21 ^ uVar19);
    uVar22 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar12 = uVar26 + uVar19 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x5a827999 +
             ((uVar22 ^ uVar20) & uVar17 ^ uVar20);
    uVar21 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar1 = uVar1 ^ uVar14 ^ uVar3 ^ uVar11;
    uVar19 = uVar1 + uVar20 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x5a827999 +
                     ((uVar21 ^ uVar22) & uVar13 ^ uVar22);
    uVar17 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar20 = uVar4 ^ uVar6 ^ uVar9 ^ uVar16;
    uVar13 = uVar20 + uVar22 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0x5a827999 +
                      ((uVar17 ^ uVar21) & uVar12 ^ uVar21);
    uVar4 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar22 = uVar14 ^ uVar2 ^ uVar18 ^ uVar26;
    uVar23 = uVar22 + uVar21 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x5a827999 +
                      ((uVar4 ^ uVar17) & uVar19 ^ uVar17);
    uVar14 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar21 = uVar6 ^ uVar5 ^ uVar15 ^ uVar1;
    uVar17 = uVar21 + uVar17 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x5a827999 +
                      ((uVar14 ^ uVar4) & uVar13 ^ uVar4);
    uVar12 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar2 = uVar2 ^ uVar7 ^ uVar8 ^ uVar20;
    uVar19 = uVar2 + uVar4 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x6ed9eba1 +
                     (uVar23 ^ uVar12 ^ uVar14);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar4 = uVar5 ^ uVar10 ^ uVar11 ^ uVar22;
    uVar6 = uVar4 + uVar14 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0x6ed9eba1 +
                    (uVar17 ^ uVar23 ^ uVar12);
    uVar13 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar14 = uVar7 ^ uVar3 ^ uVar16 ^ uVar21;
    uVar5 = uVar14 + uVar12 + (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x6ed9eba1 +
                     (uVar19 ^ uVar13 ^ uVar23);
    uVar12 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar10 = uVar10 ^ uVar9 ^ uVar26 ^ uVar2;
    uVar7 = uVar10 + uVar23 + (uVar5 * 0x20 | uVar5 >> 0x1b) + 0x6ed9eba1 +
                     (uVar6 ^ uVar12 ^ uVar13);
    uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar23 = uVar3 ^ uVar18 ^ uVar1 ^ uVar4;
    uVar3 = uVar23 + uVar13 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 + (uVar5 ^ uVar6 ^ uVar12)
    ;
    uVar5 = uVar5 * 0x40000000 | uVar5 >> 2;
    uVar19 = uVar9 ^ uVar15 ^ uVar20 ^ uVar14;
    uVar13 = uVar19 + uVar12 + (uVar3 * 0x20 | uVar3 >> 0x1b) + 0x6ed9eba1 + (uVar7 ^ uVar5 ^ uVar6)
    ;
    uVar9 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar12 = uVar18 ^ uVar8 ^ uVar22 ^ uVar10;
    uVar7 = uVar12 + uVar6 + (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x6ed9eba1 + (uVar3 ^ uVar9 ^ uVar5)
    ;
    uVar17 = uVar3 * 0x40000000 | uVar3 >> 2;
    uVar3 = uVar15 ^ uVar11 ^ uVar21 ^ uVar23;
    uVar6 = uVar3 + uVar5 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 + (uVar13 ^ uVar17 ^ uVar9);
    uVar13 = uVar13 * 0x40000000 | uVar13 >> 2;
    uVar5 = uVar8 ^ uVar16 ^ uVar2 ^ uVar19;
    uVar9 = uVar5 + uVar9 + (uVar6 * 0x20 | uVar6 >> 0x1b) + 0x6ed9eba1 + (uVar7 ^ uVar13 ^ uVar17);
    uVar15 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar18 = uVar11 ^ uVar26 ^ uVar4 ^ uVar12;
    uVar7 = uVar18 + uVar17 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x6ed9eba1 +
                     (uVar6 ^ uVar15 ^ uVar13);
    uVar6 = uVar6 * 0x40000000 | uVar6 >> 2;
    uVar24 = uVar16 ^ uVar1 ^ uVar14 ^ uVar3;
    uVar16 = uVar24 + uVar13 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 +
                      (uVar9 ^ uVar6 ^ uVar15);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar13 = uVar26 ^ uVar20 ^ uVar10 ^ uVar5;
    uVar8 = uVar13 + uVar15 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x6ed9eba1 +
                     (uVar7 ^ uVar9 ^ uVar6);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar11 = uVar1 ^ uVar22 ^ uVar23 ^ uVar18;
    uVar15 = uVar11 + uVar6 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x6ed9eba1 + (uVar16 ^ uVar7 ^ uVar9)
    ;
    uVar17 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar6 = uVar20 ^ uVar21 ^ uVar19 ^ uVar24;
    uVar9 = uVar6 + uVar9 + (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x6ed9eba1 + (uVar8 ^ uVar17 ^ uVar7)
    ;
    uVar20 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar1 = uVar22 ^ uVar2 ^ uVar12 ^ uVar13;
    uVar7 = uVar1 + uVar7 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x6ed9eba1 + (uVar15 ^ uVar20 ^ uVar17)
    ;
    uVar16 = uVar15 * 0x40000000 | uVar15 >> 2;
    uVar15 = uVar21 ^ uVar4 ^ uVar3 ^ uVar11;
    uVar8 = uVar15 + uVar17 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x6ed9eba1 +
                     (uVar9 ^ uVar16 ^ uVar20);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar21 = uVar2 ^ uVar14 ^ uVar5 ^ uVar6;
    uVar22 = uVar21 + uVar20 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x6ed9eba1 +
                      (uVar7 ^ uVar9 ^ uVar16);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar20 = uVar4 ^ uVar10 ^ uVar18 ^ uVar1;
    uVar17 = uVar20 + uVar16 + (uVar22 * 0x20 | uVar22 >> 0x1b) + 0x6ed9eba1 +
                      (uVar8 ^ uVar7 ^ uVar9);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar2 = uVar14 ^ uVar23 ^ uVar24 ^ uVar15;
    uVar16 = uVar2 + uVar9 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x6ed9eba1 +
                     (uVar22 ^ uVar8 ^ uVar7);
    uVar22 = uVar22 * 0x40000000 | uVar22 >> 2;
    uVar4 = uVar10 ^ uVar19 ^ uVar13 ^ uVar21;
    uVar9 = uVar4 + uVar7 + (uVar16 * 0x20 | uVar16 >> 0x1b) + 0x6ed9eba1 +
                    (uVar17 ^ uVar22 ^ uVar8);
    uVar17 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar14 = uVar23 ^ uVar12 ^ uVar11 ^ uVar20;
    uVar7 = uVar14 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                     (uVar16 & uVar17 | (uVar16 | uVar17) & uVar22);
    uVar16 = uVar16 * 0x40000000 | uVar16 >> 2;
    uVar10 = uVar19 ^ uVar3 ^ uVar6 ^ uVar2;
    uVar8 = uVar10 + uVar22 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar9 & uVar16 | (uVar9 | uVar16) & uVar17);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar22 = uVar12 ^ uVar5 ^ uVar1 ^ uVar4;
    uVar23 = uVar22 + uVar17 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar9 | (uVar7 | uVar9) & uVar16);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar19 = uVar3 ^ uVar18 ^ uVar15 ^ uVar14;
    uVar17 = uVar19 + uVar16 + (uVar23 * 0x20 | uVar23 >> 0x1b) + 0x8f1bbcdc +
                      (uVar8 & uVar7 | (uVar8 | uVar7) & uVar9);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar16 = uVar5 ^ uVar24 ^ uVar21 ^ uVar10;
    uVar12 = uVar16 + uVar9 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x8f1bbcdc +
                      (uVar23 & uVar8 | (uVar23 | uVar8) & uVar7);
    uVar23 = uVar23 * 0x40000000 | uVar23 >> 2;
    uVar3 = uVar18 ^ uVar13 ^ uVar20 ^ uVar22;
    uVar9 = uVar3 + uVar7 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x8f1bbcdc +
                    (uVar17 & uVar23 | (uVar17 | uVar23) & uVar8);
    uVar17 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar5 = uVar24 ^ uVar11 ^ uVar2 ^ uVar19;
    uVar7 = uVar5 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                    (uVar12 & uVar17 | (uVar12 | uVar17) & uVar23);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar18 = uVar13 ^ uVar6 ^ uVar4 ^ uVar16;
    uVar8 = uVar18 + uVar23 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar9 & uVar12 | (uVar9 | uVar12) & uVar17);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar23 = uVar11 ^ uVar1 ^ uVar14 ^ uVar3;
    uVar24 = uVar23 + uVar17 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar9 | (uVar7 | uVar9) & uVar12);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar13 = uVar6 ^ uVar15 ^ uVar10 ^ uVar5;
    uVar17 = uVar13 + uVar12 + (uVar24 * 0x20 | uVar24 >> 0x1b) + 0x8f1bbcdc +
                      (uVar8 & uVar7 | (uVar8 | uVar7) & uVar9);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar11 = uVar1 ^ uVar21 ^ uVar22 ^ uVar18;
    uVar12 = uVar11 + uVar9 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0x8f1bbcdc +
                      (uVar24 & uVar8 | (uVar24 | uVar8) & uVar7);
    uVar24 = uVar24 * 0x40000000 | uVar24 >> 2;
    uVar6 = uVar15 ^ uVar20 ^ uVar19 ^ uVar23;
    uVar9 = uVar6 + uVar7 + (uVar12 * 0x20 | uVar12 >> 0x1b) + 0x8f1bbcdc +
                    (uVar17 & uVar24 | (uVar17 | uVar24) & uVar8);
    uVar17 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar1 = uVar21 ^ uVar2 ^ uVar16 ^ uVar13;
    uVar7 = uVar1 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                    (uVar12 & uVar17 | (uVar12 | uVar17) & uVar24);
    uVar12 = uVar12 * 0x40000000 | uVar12 >> 2;
    uVar15 = uVar20 ^ uVar4 ^ uVar3 ^ uVar11;
    uVar8 = uVar15 + uVar24 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0x8f1bbcdc +
                     (uVar9 & uVar12 | (uVar9 | uVar12) & uVar17);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar24 = uVar2 ^ uVar14 ^ uVar5 ^ uVar6;
    uVar21 = uVar24 + uVar17 + (uVar8 * 0x20 | uVar8 >> 0x1b) + 0x8f1bbcdc +
                      (uVar7 & uVar9 | (uVar7 | uVar9) & uVar12);
    uVar7 = uVar7 * 0x40000000 | uVar7 >> 2;
    uVar17 = uVar4 ^ uVar10 ^ uVar18 ^ uVar1;
    uVar20 = uVar17 + uVar12 + (uVar21 * 0x20 | uVar21 >> 0x1b) + 0x8f1bbcdc +
                      (uVar8 & uVar7 | (uVar8 | uVar7) & uVar9);
    uVar8 = uVar8 * 0x40000000 | uVar8 >> 2;
    uVar12 = uVar14 ^ uVar22 ^ uVar23 ^ uVar15;
    uVar2 = uVar12 + uVar9 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0x8f1bbcdc +
                     (uVar21 & uVar8 | (uVar21 | uVar8) & uVar7);
    uVar21 = uVar21 * 0x40000000 | uVar21 >> 2;
    uVar4 = uVar10 ^ uVar19 ^ uVar13 ^ uVar24;
    uVar9 = uVar4 + uVar7 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0x8f1bbcdc +
                    (uVar20 & uVar21 | (uVar20 | uVar21) & uVar8);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar7 = uVar22 ^ uVar16 ^ uVar11 ^ uVar17;
    uVar14 = uVar7 + uVar8 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0x8f1bbcdc +
                     (uVar2 & uVar20 | (uVar2 | uVar20) & uVar21);
    uVar2 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar8 = uVar19 ^ uVar3 ^ uVar6 ^ uVar12;
    uVar10 = uVar8 + uVar21 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
                     (uVar9 & uVar2 | (uVar9 | uVar2) & uVar20);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar26 = uVar16 ^ uVar5 ^ uVar1 ^ uVar4;
    uVar20 = uVar26 + uVar20 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0xca62c1d6 +
             (uVar14 ^ uVar9 ^ uVar2);
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar21 = uVar3 ^ uVar18 ^ uVar15 ^ uVar7;
    uVar19 = uVar21 + uVar2 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0xca62c1d6 +
             (uVar10 ^ uVar14 ^ uVar9);
    uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar16 = uVar5 ^ uVar23 ^ uVar24 ^ uVar8;
    uVar2 = uVar16 + uVar9 + (uVar19 * 0x20 | uVar19 >> 0x1b) + 0xca62c1d6 +
            (uVar20 ^ uVar10 ^ uVar14);
    uVar20 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar3 = uVar18 ^ uVar13 ^ uVar17 ^ uVar26;
    uVar9 = uVar3 + uVar14 + (uVar2 * 0x20 | uVar2 >> 0x1b) + 0xca62c1d6 +
            (uVar19 ^ uVar20 ^ uVar10);
    uVar19 = uVar19 * 0x40000000 | uVar19 >> 2;
    uVar5 = uVar23 ^ uVar11 ^ uVar12 ^ uVar21;
    uVar14 = uVar5 + uVar10 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0xca62c1d6 +
             (uVar2 ^ uVar19 ^ uVar20);
    uVar18 = uVar2 * 0x40000000 | uVar2 >> 2;
    uVar2 = uVar13 ^ uVar6 ^ uVar4 ^ uVar16;
    uVar10 = uVar2 + uVar20 + (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 +
             (uVar9 ^ uVar18 ^ uVar19);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar23 = uVar11 ^ uVar1 ^ uVar7 ^ uVar3;
    uVar20 = uVar23 + uVar19 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0xca62c1d6 +
             (uVar14 ^ uVar9 ^ uVar18);
    uVar14 = uVar14 * 0x40000000 | uVar14 >> 2;
    uVar13 = uVar6 ^ uVar15 ^ uVar8 ^ uVar5;
    uVar11 = uVar13 + uVar18 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0xca62c1d6 +
             (uVar10 ^ uVar14 ^ uVar9);
    uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar19 = uVar1 ^ uVar24 ^ uVar26 ^ uVar2;
    uVar6 = uVar15 ^ uVar17 ^ uVar21 ^ uVar23;
    uVar18 = uVar19 + uVar9 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0xca62c1d6 +
             (uVar20 ^ uVar10 ^ uVar14);
    uVar25 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar9 = uVar6 + uVar14 + (uVar18 * 0x20 | uVar18 >> 0x1b) + 0xca62c1d6 +
            (uVar11 ^ uVar25 ^ uVar10);
    uVar22 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar1 = uVar24 ^ uVar12 ^ uVar16 ^ uVar13;
    uVar10 = uVar1 + uVar10 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0xca62c1d6 +
             (uVar18 ^ uVar22 ^ uVar25);
    uVar20 = uVar18 * 0x40000000 | uVar18 >> 2;
    uVar15 = uVar17 ^ uVar4 ^ uVar3 ^ uVar19;
    uVar11 = uVar15 + uVar25 + (uVar10 * 0x20 | uVar10 >> 0x1b) + 0xca62c1d6 +
             (uVar9 ^ uVar20 ^ uVar22);
    uVar9 = uVar9 * 0x40000000 | uVar9 >> 2;
    uVar14 = uVar12 ^ uVar7 ^ uVar5 ^ uVar6;
    uVar17 = uVar14 + uVar22 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0xca62c1d6 +
             (uVar10 ^ uVar9 ^ uVar20);
    uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
    uVar18 = uVar4 ^ uVar8 ^ uVar2 ^ uVar1;
    uVar12 = uVar7 ^ uVar26 ^ uVar23 ^ uVar15;
    uVar20 = uVar18 + uVar20 + (uVar17 * 0x20 | uVar17 >> 0x1b) + 0xca62c1d6 +
             (uVar11 ^ uVar10 ^ uVar9);
    uVar7 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar11 = uVar12 + uVar9 + (uVar20 * 0x20 | uVar20 >> 0x1b) + 0xca62c1d6 +
             (uVar17 ^ uVar7 ^ uVar10);
    uVar17 = uVar17 * 0x40000000 | uVar17 >> 2;
    uVar14 = uVar8 ^ uVar21 ^ uVar13 ^ uVar14;
    uVar4 = uVar14 + uVar10 + (uVar11 * 0x20 | uVar11 >> 0x1b) + 0xca62c1d6 +
            (uVar20 ^ uVar17 ^ uVar7);
    uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
    uVar18 = uVar26 ^ uVar16 ^ uVar19 ^ uVar18;
    uVar9 = uVar18 + uVar7 + (uVar4 * 0x20 | uVar4 >> 0x1b) + 0xca62c1d6 + (uVar11 ^ uVar8 ^ uVar17)
    ;
    uVar10 = uVar11 * 0x40000000 | uVar11 >> 2;
    uVar7 = (uVar21 ^ uVar3 ^ uVar6 ^ uVar12) + uVar17 + (uVar9 * 0x20 | uVar9 >> 0x1b) + 0xca62c1d6
            + (uVar4 ^ uVar10 ^ uVar8);
    uVar4 = uVar4 * 0x40000000 | uVar4 >> 2;
    uVar14 = (uVar16 ^ uVar5 ^ uVar1 ^ uVar14) + uVar8 + (uVar7 * 0x20 | uVar7 >> 0x1b) + 0xca62c1d6
             + (uVar9 ^ uVar4 ^ uVar10);
    uVar6 = uVar9 * 0x40000000 | uVar9 >> 2;
    *param_1 = *param_1 +
               (uVar3 ^ uVar2 ^ uVar15 ^ uVar18) + uVar10 +
               (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 + (uVar7 ^ uVar6 ^ uVar4);
    param_1[1] = param_1[1] + uVar14;
    param_1[2] = param_1[2] + (uVar7 * 0x40000000 | uVar7 >> 2);
    param_1[3] = param_1[3] + uVar6;
    local_34c = local_34c + -1;
    param_1[4] = param_1[4] + uVar4;
    param_2 = param_2 + 0x40;
    if (local_34c < 1) break;
    uVar6 = *param_1;
    uVar4 = param_1[1];
    uVar3 = param_1[2];
    uVar9 = param_1[3];
    uVar14 = param_1[4];
  }
  return;
}


/* 0x80069c70 */

int FUN_80069c70(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_70 [96];

  if (param_3 == 0) {
    param_3 = -0x7f6dbdc0;
  }
  FUN_800667d0(auStack_70);
  FUN_80066080(auStack_70,param_1,param_2);
  FUN_8006655c(param_3,auStack_70);
  FUN_800151c0(auStack_70,0x60);
  return param_3;
}


/* 0x80069cf0 */

undefined4 FUN_80069cf0(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) != param_2) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(int *)(param_1 + 0x10) = param_2;
  return uVar1;
}


/* 0x80069d0c */

int * FUN_80069d0c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)FUN_80069dec(param_1[4]);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_80014ea8(piVar1[1],param_1[3] << 2,s_stack_c_806d59d0,0x62);
    if (iVar2 == 0) {
      piVar3 = (int *)0x0;
      if (piVar1 != (int *)0x0) {
        FUN_8006a37c(piVar1);
        piVar3 = (int *)0x0;
      }
    }
    else {
      piVar1[1] = iVar2;
      *piVar1 = *param_1;
      FUN_805e4eb0(piVar1[1],param_1[1],*param_1 << 2);
      piVar1[2] = param_1[2];
      piVar1[3] = param_1[3];
      piVar1[4] = param_1[4];
      piVar3 = piVar1;
    }
  }
  return piVar3;
}


/* 0x80069dcc */

void FUN_80069dcc(void)

{
  FUN_80069dec(0);
  return;
}


/* 0x80069dec */

undefined4 * FUN_80069dec(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  puVar1 = (undefined4 *)FUN_80014db8(0x14,s_stack_c_806d59d8,0x7c);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_80014db8(0x10,s_stack_c_806d59e0,0x7e);
    puVar1[1] = uVar2;
    iVar5 = 0;
    if (puVar1[1] == 0) {
      puVar3 = (undefined4 *)0x0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_800150b8(puVar1);
        puVar3 = (undefined4 *)0x0;
      }
    }
    else {
      do {
        iVar4 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + puVar1[1]) = 0;
      } while (iVar5 < 4);
      puVar1[4] = param_1;
      puVar1[3] = 4;
      *puVar1 = 0;
      puVar1[2] = 0;
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x80069eac */

int FUN_80069eac(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == (int *)0x0) {
LAB_80069f0c:
    iVar1 = 0;
  }
  else {
    if (param_1[3] <= *param_1 + 1) {
      iVar1 = FUN_80014ea8(param_1[1],param_1[3] << 3,s_stack_c_806d59e8,0x95);
      if (iVar1 == 0) goto LAB_80069f0c;
      param_1[1] = iVar1;
      param_1[3] = param_1[3] << 1;
    }
    if ((param_3 < *param_1) && (-1 < param_3)) {
      iVar1 = *param_1;
      if (param_3 <= iVar1) {
        puVar4 = (undefined4 *)(iVar1 * 4 + param_1[1] + 4);
        puVar3 = (undefined4 *)(iVar1 * 4 + param_1[1]);
        do {
          uVar2 = *puVar3;
          puVar3 = puVar3 + -1;
          iVar1 = iVar1 + -1;
          *puVar4 = uVar2;
          puVar4 = puVar4 + -1;
        } while (param_3 <= iVar1);
      }
      iVar1 = param_1[1];
    }
    else {
      param_3 = *param_1;
      iVar1 = param_1[1];
    }
    *(undefined4 *)(param_3 * 4 + iVar1) = param_2;
    *param_1 = *param_1 + 1;
    param_1[2] = 0;
    iVar1 = *param_1;
  }
  return iVar1;
}


/* 0x80069fd0 */

undefined4 FUN_80069fd0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < *param_1) {
    do {
      if (*(int *)(iVar2 * 4 + param_1[1]) == param_2) {
        uVar1 = FUN_8006a038();
        return uVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *param_1);
  }
  return 0;
}


/* 0x8006a038 */

undefined4 FUN_8006a038(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  uVar1 = 0;
  if (((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) && (-1 < param_2)) {
    if (param_2 < *param_1) {
      uVar1 = *(undefined4 *)(param_2 * 4 + param_1[1]);
      if (param_2 != *param_1 + -1) {
        iVar2 = *param_1;
        for (; param_2 < iVar2 + -1; param_2 = param_2 + 1) {
          puVar3 = (undefined4 *)(param_2 * 4 + param_1[1]);
          *puVar3 = puVar3[1];
        }
      }
      *param_1 = *param_1 + -1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8006a0dc */

int FUN_8006a0dc(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStackX_0 [4];
  int local_res4 [3];

  if (param_1 != (int *)0x0) {
    if (param_1[4] == 0) {
      iVar4 = 0;
      if (0 < *param_1) {
        piVar3 = (int *)param_1[1];
        do {
          if (*piVar3 == param_2) {
            return iVar4;
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar4 < *param_1);
        return -1;
      }
    }
    else {
      local_res4[0] = param_2;
      FUN_8006a42c(param_1);
      if (local_res4[0] == 0) {
        return -1;
      }
      iVar4 = FUN_805e3510((uint)auStackX_0 | 4,param_1[1],*param_1,4,param_1[4]);
      if (iVar4 != 0) {
        iVar4 = iVar4 - param_1[1] >> 2;
        iVar1 = iVar4 * 4;
        while( true ) {
          if (iVar4 < 1) {
            return iVar4;
          }
          iVar1 = iVar1 + -4;
          iVar2 = (*(code *)param_1[4])(param_1[1] + iVar1,local_res4);
          if (iVar2 < 0) break;
          iVar4 = iVar4 + -1;
        }
        return iVar4;
      }
    }
  }
  return -1;
}


/* 0x8006a1e8 */

void FUN_8006a1e8(undefined4 *param_1,undefined4 param_2)

{
  FUN_80069eac(param_1,param_2,*param_1);
  return;
}


/* 0x8006a20c */

void FUN_8006a20c(undefined4 param_1,undefined4 param_2)

{
  FUN_80069eac(param_1,param_2,0);
  return;
}


/* 0x8006a22c */

undefined4 FUN_8006a22c(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (0 < *param_1) {
      uVar1 = FUN_8006a038(param_1,0);
    }
  }
  return uVar1;
}


/* 0x8006a268 */

undefined4 FUN_8006a268(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (0 < *param_1) {
      uVar1 = FUN_8006a038(param_1,*param_1 + -1);
    }
  }
  return uVar1;
}


/* 0x8006a2a8 */

void FUN_8006a2a8(int *param_1)

{
  if ((param_1 != (int *)0x0) && (0 < *param_1)) {
    FUN_805e5050(param_1[1],0,*param_1 << 2);
    *param_1 = 0;
  }
  return;
}


/* 0x8006a2f4 */

void FUN_8006a2f4(int *param_1,code *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    iVar2 = 0;
    if (0 < *param_1) {
      do {
        piVar1 = (int *)(iVar2 * 4 + param_1[1]);
        if (*piVar1 != 0) {
          (*param_2)(*piVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *param_1);
    }
    FUN_8006a37c(param_1);
  }
  return;
}


/* 0x8006a37c */

void FUN_8006a37c(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_800150b8(*(undefined4 *)(param_1 + 4));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8006a3c4 */

undefined4 FUN_8006a3c4(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}


/* 0x8006a3d8 */

undefined4 FUN_8006a3d8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 * 4 + *(int *)(param_1 + 4));
  }
  return uVar1;
}


/* 0x8006a400 */

undefined4 FUN_8006a400(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 * 4 + *(int *)(param_1 + 4));
    *puVar2 = param_3;
    uVar1 = *puVar2;
  }
  return uVar1;
}


/* 0x8006a42c */

void FUN_8006a42c(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) && (param_1[2] == 0)) {
    FUN_805e3900(param_1[1],*param_1,4,param_1[4]);
    param_1[2] = 1;
  }
  return;
}


/* 0x8006a4a0 */

void FUN_8006a4a0(void)

{
  FUN_8006a4c0(0);
  return;
}


/* 0x8006a4c0 */

int * FUN_8006a4c0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)FUN_80014db8(0x18,s_ui_lib_c_806d5a04,0x50);
  piVar3 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = FUN_8006b254();
      *piVar1 = iVar2;
    }
    else {
      *piVar1 = param_1;
    }
    piVar1[1] = 0;
    piVar1[2] = 0;
    FUN_8001459c(0xb,piVar1,piVar1 + 3);
    piVar3 = piVar1;
  }
  return piVar3;
}


/* 0x8006a54c */

void FUN_8006a54c(int *param_1)

{
  if (((param_1[7] & 1U) != 0) && (FUN_800150b8(param_1[1]), *param_1 == 3)) {
    FUN_800150b8(param_1[4]);
    FUN_800150b8(param_1[5]);
    FUN_800150b8(param_1[6]);
  }
  FUN_800150b8(param_1);
  return;
}


/* 0x8006a5c8 */

void FUN_8006a5c8(int param_1)

{
  if (param_1 != 0) {
    FUN_8006a2f4(*(undefined4 *)(param_1 + 4),FUN_8006a54c);
    FUN_80014674(0xb,param_1,param_1 + 0xc);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8006a61c */

undefined4 FUN_8006a61c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_80069dcc();
    *(undefined4 *)(param_1 + 4) = uVar1;
    uVar1 = 0;
    if (*(int *)(param_1 + 4) == 0) {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x8006a668 */

int * FUN_8006a668(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;

  piVar1 = (int *)0x0;
  if (param_2 != 0) {
    if ((param_4 - 1U < 2 || param_4 == 3) && (param_6 == 0)) {
      return (int *)0x0;
    }
    piVar1 = (int *)FUN_80014db8(0x20,s_ui_lib_c_806d5a10,0x99);
    if (piVar1 != (int *)0x0) {
      piVar1[1] = param_2;
      piVar1[7] = (uint)(param_3 != 0);
      piVar1[2] = param_5;
      *piVar1 = param_4;
      piVar1[3] = param_6;
    }
  }
  return piVar1;
}


/* 0x8006a720 */

int FUN_8006a720(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8006a668();
  iVar2 = -1;
  if (iVar1 != 0) {
    iVar2 = FUN_8006a61c(param_1);
    if (iVar2 < 0) {
      FUN_8006a54c(iVar1);
      iVar2 = -1;
    }
    else {
      *(undefined4 *)(iVar1 + 0x10) = param_7;
      *(undefined4 *)(iVar1 + 0x14) = param_8;
      *(undefined4 *)(iVar1 + 0x18) = param_9;
      iVar2 = FUN_8006a1e8(*(undefined4 *)(param_1 + 4),iVar1,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 - (uint)(iVar2 < 1);
    }
  }
  return iVar2;
}


/* 0x8006a7dc */

int FUN_8006a7dc(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,int param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;

  iVar5 = -1;
  if (param_4 != (char *)0x0) {
    if (param_5 == 0) {
      return -1;
    }
    cVar1 = *param_4;
    pcVar4 = param_4;
    while (cVar1 != '\0') {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      FUN_805e50d0(param_5,cVar1);
      cVar1 = *pcVar4;
    }
    iVar2 = FUN_8006a668(param_1,param_2,param_6,param_7,param_8,param_9);
    if (iVar2 == 0) {
      return -1;
    }
    iVar3 = FUN_8006a61c(param_1);
    if (iVar3 < 0) {
      FUN_8006a54c(iVar2);
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = param_3;
      *(char **)(iVar2 + 0x14) = param_4;
      *(int *)(iVar2 + 0x18) = param_5;
      iVar5 = FUN_8006a1e8(*(undefined4 *)(param_1 + 4),iVar2);
      iVar5 = iVar5 - (uint)(iVar5 < 1);
    }
  }
  return iVar5;
}


/* 0x8006a8f8 */

void FUN_8006a8f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_8006a720(param_1,param_2,0,1,param_3,param_4,param_5,param_6,0);
  return;
}


/* 0x8006a938 */

undefined4
FUN_8006a938(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_8003d35c(), iVar1 != 0)) {
    uVar2 = FUN_8006a720(param_1,iVar1,1,1,param_3,param_4,param_5,param_6,0);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8006a9d8 */

void FUN_8006a9d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_8006a720(param_1,param_2,0,2,param_3,param_4,param_5,param_6,param_7);
  return;
}


/* 0x8006aa1c */

undefined4
FUN_8006aa1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_8003d35c(), iVar1 != 0)) {
    uVar2 = FUN_8006a720(param_1,iVar1,1,2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8006aac8 */

void FUN_8006aac8(void)

{
  FUN_8006a7dc();
  return;
}


/* 0x8006ab08 */

/* WARNING: Removing unreachable block (ram,0x8006ac38) */

undefined4
FUN_8006ab08(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = 0;
  iVar4 = 0;
  iVar5 = 0;
  iVar2 = 0;
  if ((param_2 == 0) || (iVar3 = FUN_8003d35c(), iVar3 != 0)) {
    if ((((param_3 == 0) || (iVar4 = FUN_8003d35c(param_3), iVar4 != 0)) &&
        ((param_4 == 0 || (iVar5 = FUN_8003d35c(param_4), iVar5 != 0)))) &&
       ((param_5 == 0 || (iVar2 = FUN_8003d35c(param_5), iVar2 != 0)))) {
      uVar1 = FUN_8006a7dc(param_1,iVar3,iVar4,iVar5,iVar2,1,3,param_6,param_7);
      return uVar1;
    }
    if (iVar3 != 0) {
      FUN_800150b8(iVar3);
    }
  }
  if (iVar4 != 0) {
    FUN_800150b8(iVar4);
  }
  if (iVar5 != 0) {
    FUN_800150b8(iVar5);
  }
  return 0xffffffff;
}


/* 0x8006ac78 */

void FUN_8006ac78(undefined4 param_1,undefined4 param_2)

{
  FUN_8006a720(param_1,param_2,0,4,0,0,0,0,0);
  return;
}


/* 0x8006acb0 */

undefined4 FUN_8006acb0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_8003d35c(), iVar1 != 0)) {
    uVar2 = FUN_8006a720(param_1,iVar1,1,4,0,0,0,0,0);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8006ad20 */

void FUN_8006ad20(undefined4 param_1,undefined4 param_2)

{
  FUN_8006a720(param_1,param_2,0,5,0,0,0,0,0);
  return;
}


/* 0x8006ad58 */

undefined4 FUN_8006ad58(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_8003d35c(), iVar1 != 0)) {
    uVar2 = FUN_8006a720(param_1,iVar1,1,5,0,0,0,0,0);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x8006adc8 */

undefined4 FUN_8006adc8(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char local_38 [4];
  char local_34;
  char local_33;
  char local_32;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_28;
  undefined1 local_27;

  if (*(int *)(*param_1 + 0x18) == 0) {
    local_38 = (char  [4])s_Enter_806d5a1c._0_4_;
    local_34 = s_Enter_806d5a1c[4];
    local_33 = s_Enter_806d5a1c[5];
    local_32 = s_Enter_806d5a1c[6];
    local_30 = DAT_806d5a24;
    local_2c = DAT_806d5a28;
    local_2b = DAT_806d5a29;
    local_28 = DAT_806d5a2c;
    local_27 = DAT_806d5a2d;
    if (param_2 == 0) {
      return 0;
    }
    iVar2 = FUN_805e5490(param_2);
    iVar3 = iVar2 + 6;
    if (param_3 != 0) {
      iVar3 = FUN_805e5490(param_3);
      iVar3 = iVar2 + 0xb + iVar3;
    }
    uVar1 = FUN_80014db8(iVar3 + 2,s_ui_lib_c_806d5a30,0x1b0);
    FUN_805e52d0(uVar1,local_38);
    FUN_805e5090(uVar1,param_2);
    if (param_3 != 0) {
      FUN_805e5090(uVar1,&local_30);
      FUN_805e5090(uVar1,param_3);
    }
    FUN_805e5090(uVar1,&local_28);
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))();
  }
  return uVar1;
}


/* 0x8006af5c */

undefined4 FUN_8006af5c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8006a3c4(*(undefined4 *)(param_1 + 4));
    uVar2 = 0;
    if (param_2 < iVar1) {
      uVar2 = FUN_8006a3d8(*(undefined4 *)(param_1 + 4),param_2);
      uVar2 = FUN_8006b498(uVar2);
    }
  }
  return uVar2;
}


/* 0x8006afc8 */

undefined4 FUN_8006afc8(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if ((*(int *)(*param_1 + 4) != 0) && (iVar1 = (**(code **)(*param_1 + 4))(), iVar1 == 0)) {
    return 0xffffffff;
  }
  iVar1 = 0;
  do {
    while( true ) {
      iVar2 = FUN_8006a3c4(param_1[1]);
      if (iVar2 <= iVar1) {
        if (*(int *)(*param_1 + 0xc) != 0) {
          iVar1 = (**(code **)(*param_1 + 0xc))(param_1);
          uVar3 = 0xfffffffe;
          if (iVar1 == -1) goto LAB_8006b10c;
          if (iVar1 == 0) goto LAB_8006b0fc;
        }
        iVar1 = 0;
        goto LAB_8006b0a4;
      }
      if (*(int *)(*param_1 + 8) != 0) break;
      iVar1 = iVar1 + 1;
    }
    uVar3 = FUN_8006a3d8(param_1[1],iVar1);
    iVar2 = (**(code **)(*param_1 + 8))(param_1,uVar3);
    iVar1 = iVar1 + 1;
  } while (iVar2 != 0);
LAB_8006b0fc:
  uVar3 = 0xffffffff;
  goto LAB_8006b10c;
LAB_8006b0a4:
  uVar3 = 0;
  iVar2 = FUN_8006a3c4(param_1[1]);
  if (iVar1 < iVar2) {
    if (*(int *)(*param_1 + 0x10) == 0) {
      iVar1 = iVar1 + 1;
    }
    else {
      uVar3 = FUN_8006a3d8(param_1[1],iVar1);
      iVar2 = (**(code **)(*param_1 + 0x10))(param_1,uVar3);
      uVar3 = 0xfffffffe;
      if (iVar2 == -1) goto LAB_8006b10c;
      if (iVar2 == 0) goto LAB_8006b0fc;
      iVar1 = iVar1 + 1;
    }
    goto LAB_8006b0a4;
  }
LAB_8006b10c:
  if ((*(int *)(*param_1 + 0x14) != 0) &&
     (iVar1 = (**(code **)(*param_1 + 0x14))(param_1), iVar1 == 0)) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x8006b1c0 */

void FUN_8006b1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(0xb,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8006b204 */

void FUN_8006b204(int param_1)

{
  FUN_800146e0(param_1 + 0xc);
  return;
}


/* 0x8006b224 */

void FUN_8006b224(int param_1)

{
  FUN_8001479c(param_1 + 0xc);
  return;
}


/* 0x8006b254 */

int FUN_8006b254(void)

{
  if (DAT_806d5a00 == 0) {
    DAT_806d5a00 = FUN_8006b740();
  }
  return DAT_806d5a00;
}


/* 0x8006b2ac */

undefined4 * FUN_8006b2ac(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_80014db8(0x1c,s_ui_lib_c_806d5a3c,0x26e);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_805e5050(puVar1,0,0x1c);
  }
  uVar2 = FUN_8003d35c(param_1);
  *puVar1 = uVar2;
  return puVar1;
}


/* 0x8006b314 */

void FUN_8006b314(undefined4 *param_1)

{
  FUN_800150b8(*param_1);
  *param_1 = 0;
  FUN_800150b8();
  return;
}


/* 0x8006b430 */

undefined4 FUN_8006b430(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
  }
  return uVar1;
}


/* 0x8006b444 */

undefined4 FUN_8006b444(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}


/* 0x8006b458 */

undefined4 FUN_8006b458(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}


/* 0x8006b46c */

int FUN_8006b46c(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != (int *)0x0) && ((*param_1 == 1 || (iVar1 = 0, *param_1 == 3)))) {
    iVar1 = param_1[4];
  }
  return iVar1;
}


/* 0x8006b498 */

uint FUN_8006b498(uint *param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != (uint *)0x0) {
    uVar1 = 0;
    if ((*param_1 < 3) && (*param_1 != 0)) {
      uVar1 = param_1[3];
    }
  }
  return uVar1;
}


/* 0x8006b4c4 */

int FUN_8006b4c4(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((param_1 != (int *)0x0) && (iVar1 = 0, *param_1 == 2)) {
    iVar1 = param_1[6];
  }
  return iVar1;
}


/* 0x8006b540 */

undefined4 FUN_8006b540(int param_1,uint *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar1 = FUN_805e5490(param_3);
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffffe;
  if (param_2 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar4 = *param_2;
  if (uVar4 != 0) {
    if (uVar4 < 3) {
      FUN_8002cf7c(auStack_38,0xd,&DAT_806d5a48,param_2[4]);
      FUN_8002cf7c(auStack_28,0xd,&DAT_806d5a4c,param_2[5]);
      if (iVar1 < (int)param_2[4]) {
        pcVar5 = s_You_must_type_in_806d5a50;
        puVar6 = &DAT_806d5a64;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        pcVar2 = s_characters_806d5a6c;
      }
      else {
        if (iVar1 <= (int)param_2[5]) {
          if (param_2[3] == 0) {
            return 0xffffffff;
          }
          FUN_805e52d0(param_2[3],param_3);
          return 0;
        }
        pcVar5 = s_You_must_type_in_806d5a78;
        puVar6 = &DAT_806d5a8c;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 1;
        pcVar2 = s_characters_806d5a94;
      }
      FUN_8004a190(5,pcVar5,auStack_38,puVar6,auStack_28,pcVar2);
      return 0xffffffff;
    }
    if (uVar4 != 3) {
      return 0;
    }
    if (param_2[3] == 0) {
      return 0xffffffff;
    }
    *(undefined1 *)param_2[3] = 0;
    if (*param_3 == '\0') {
      return 0;
    }
    do {
      iVar1 = FUN_805e50d0(param_2[5],*param_3);
      if (iVar1 != 0) {
        puVar3 = (undefined1 *)param_2[5];
LAB_8006b6b4:
        *(undefined1 *)param_2[3] = *puVar3;
        return 0;
      }
      iVar1 = FUN_805e50d0(param_2[6],*param_3);
      param_3 = param_3 + 1;
      if (iVar1 != 0) {
        puVar3 = (undefined1 *)param_2[6];
        goto LAB_8006b6b4;
      }
    } while (*param_3 != '\0');
  }
  return 0;
}


/* 0x8006b740 */

undefined ** FUN_8006b740(void)

{
  return &PTR_s_OpenSSL_default_user_interface_806d5aa0;
}


/* 0x8006b750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8006b750(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8006b430(param_2);
  if ((uVar1 < 6) && (3 < uVar1)) {
    uVar2 = FUN_8006b458(param_2);
    FUN_805e0b20(uVar2,_DAT_809242ec);
    FUN_805e0340(_DAT_809242ec);
  }
  return 1;
}


/* 0x8006b7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8006b7c0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  uVar1 = FUN_8006b430(param_2);
  if (uVar1 == 2) {
    uVar3 = FUN_8006b458(param_2);
    FUN_805e09d0(_DAT_809242ec,s_Verifying____s_806d5adc,uVar3);
    FUN_805e0340(_DAT_809242ec);
    uVar1 = FUN_8006b444(param_2);
    iVar2 = FUN_8006b9cc(param_1,param_2,uVar1 & 1,1);
    if (0 < iVar2) {
      uVar3 = FUN_8006b498(param_2);
      uVar4 = FUN_8006b4c4(param_2);
      iVar5 = thunk_FUN_805e5124(uVar3,uVar4);
      iVar2 = 1;
      if (iVar5 != 0) {
        FUN_805e09d0(_DAT_809242ec,s_Verify_failure_806d5aec);
        FUN_805e0340(_DAT_809242ec);
        iVar2 = 0;
      }
    }
  }
  else if (uVar1 < 3) {
    iVar2 = 1;
    if (uVar1 == 1) {
      uVar3 = FUN_8006b458(param_2);
      FUN_805e0b20(uVar3,_DAT_809242ec);
      FUN_805e0340(_DAT_809242ec);
      uVar1 = FUN_8006b444(param_2);
      iVar2 = FUN_8006b9cc(param_1,param_2,uVar1 & 1,1);
    }
  }
  else {
    iVar2 = 1;
    if (uVar1 == 3) {
      uVar3 = FUN_8006b458(param_2);
      FUN_805e0b20(uVar3,_DAT_809242ec);
      uVar3 = FUN_8006b46c(param_2);
      FUN_805e0b20(uVar3,_DAT_809242ec);
      FUN_805e0340(_DAT_809242ec);
      uVar1 = FUN_8006b444(param_2);
      iVar2 = FUN_8006b9cc(param_1,param_2,uVar1 & 1,0);
    }
  }
  return iVar2;
}


/* 0x8006b984 */

void FUN_8006b984(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  do {
    FUN_805e05d0(auStack_10,4,param_1);
    iVar1 = FUN_805e50d0(auStack_10,10);
  } while (iVar1 == 0);
  return;
}


/* 0x8006b9cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8006b9cc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 local_418 [1024];

  DAT_809242f4 = '\0';
  _DAT_80924260 = 0;
  uVar4 = 0;
  FUN_8006bd1c();
  _DAT_80924260 = 1;
  if ((param_3 != 0) || (iVar1 = FUN_8006bc94(param_1), iVar1 != 0)) {
    _DAT_80924260 = 2;
    local_418[0] = 0;
    iVar1 = FUN_805e05d0(local_418,0x3ff,_DAT_809242e8);
    if (iVar1 != 0) {
      if (((undefined *)*_DAT_809242e8 == PTR_DAT_80916c00) ||
         ((*_DAT_809242e8 != 0 && (*_DAT_809242e8 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
        if ((*(ushort *)(_DAT_809242e8 + 4) & 0x20) != 0) goto LAB_8006bb7c;
      }
      else {
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0x3d0001;
      }
      if (((undefined *)*_DAT_809242e8 == PTR_DAT_80916c00) ||
         ((*_DAT_809242e8 != 0 && (*_DAT_809242e8 == *(int *)(PTR_DAT_80916c00 + 0x24))))) {
        if ((*(ushort *)(_DAT_809242e8 + 4) & 0x40) != 0) goto LAB_8006bb7c;
      }
      else {
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0x3d0001;
      }
      puVar3 = (undefined1 *)FUN_805e50d0(local_418,10);
      if (puVar3 == (undefined1 *)0x0) {
        FUN_8006b984(_DAT_809242e8);
      }
      else if (param_4 != 0) {
        *puVar3 = 0;
      }
      iVar1 = FUN_8006b540(param_1,param_2,local_418);
      if (-1 < iVar1) {
        uVar4 = 1;
      }
    }
  }
LAB_8006bb7c:
  if (DAT_809242f4 == '\x02') {
    uVar4 = 0xffffffff;
  }
  if (param_3 == 0) {
    FUN_805e09d0(_DAT_809242ec,&DAT_806d5afc);
  }
  if (1 < _DAT_80924260 && param_3 == 0) {
    iVar1 = FUN_8006bc9c(param_1);
    uVar4 = uVar4 & -(uint)(iVar1 != 0);
  }
  if (0 < _DAT_80924260) {
    FUN_8006bdb0(local_418);
  }
  FUN_800151c0(local_418,0x400);
  return uVar4;
}


/* 0x8006bc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8006bc30(void)

{
  undefined4 *puVar1;

  FUN_80013670(9,0x1f,s_ui_openssl_c_806d5b00,0x1ce);
  _DAT_809242f0 = 1;
  puVar1 = (undefined4 *)FUN_805e2b84();
  _DAT_809242e8 = *puVar1;
  puVar1 = (undefined4 *)FUN_805e2bfc();
  _DAT_809242ec = *puVar1;
  return 1;
}


/* 0x8006bc94 */

undefined4 FUN_8006bc94(void)

{
  return 1;
}


/* 0x8006bc9c */

undefined4 FUN_8006bc9c(void)

{
  return 1;
}


/* 0x8006bca4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8006bca4(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_805e2b84();
  if (_DAT_809242e8 != *piVar1) {
    FUN_805e00c0();
  }
  piVar1 = (int *)FUN_805e2bfc();
  if (_DAT_809242ec != *piVar1) {
    FUN_805e00c0();
  }
  FUN_80013670(10,0x1f,s_ui_openssl_c_806d5b10,0x230);
  return 1;
}


/* 0x8006bd1c */

void FUN_8006bd1c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 1;
  puVar3 = (undefined4 *)&DAT_8092426c;
  do {
    if (((iVar2 != 0x1e) && (iVar2 != 0x1f)) && (iVar2 != 9)) {
      uVar1 = FUN_805fa8e4(iVar2,&LAB_8006be28);
      *puVar3 = uVar1;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 0x20);
  return;
}


/* 0x8006bdb0 */

void FUN_8006bdb0(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 1;
  puVar2 = (undefined4 *)&DAT_8092426c;
  do {
    if ((iVar1 != 0x1e) && (iVar1 != 0x1f)) {
      FUN_805fa8e4(iVar1,*puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* 0x8006be40 */

undefined4 FUN_8006be40(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_408 [1024];

  iVar2 = 0x400;
  if (param_2 < 0x401) {
    iVar2 = param_2;
  }
  uVar1 = FUN_8006be98(param_1,auStack_408,iVar2,param_3,param_4);
  FUN_800151c0(auStack_408,0x400);
  return uVar1;
}


/* 0x8006be98 */

uint FUN_8006be98(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (param_3 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_8006a4a0();
    if (iVar1 != 0) {
      uVar2 = FUN_8006a8f8(iVar1,param_4,0,param_1,0,param_3 + -1);
      if ((~uVar2 >> 0x1f & (uint)(param_5 != 0)) != 0) {
        uVar2 = FUN_8006a9d8(iVar1,param_4,0,param_2,0,param_3 + -1,param_1);
      }
      if (-1 < (int)uVar2) {
        uVar2 = FUN_8006afc8(iVar1);
      }
      FUN_8006a5c8(iVar1);
    }
    uVar2 = uVar2 & -(uint)((int)uVar2 < 1);
  }
  return uVar2;
}


/* 0x8006bfc0 */

void FUN_8006bfc0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *param_1;
  iVar3 = *param_2;
  iVar1 = FUN_8001d358(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar3 + 4));
  if (iVar1 == 0) {
    FUN_8006c598(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar3 + 0xc));
  }
  return;
}


/* 0x8006c018 */

undefined4 FUN_8006c018(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;

  FUN_8004a360(auStack_30);
  uVar1 = FUN_8006d8c0(*(undefined4 *)(*param_1 + 0xc),0,0);
  uVar2 = FUN_805e5490(uVar1);
  uVar3 = FUN_8004a344();
  FUN_8004a40c(auStack_30,uVar3,0);
  FUN_8004a4b8(auStack_30,uVar1,uVar2);
  FUN_800150b8(uVar1);
  FUN_8004a4b8(auStack_30,(*(undefined4 **)(*param_1 + 4))[2],**(undefined4 **)(*param_1 + 4));
  FUN_8004a518(auStack_30,&local_20,0);
  FUN_8004a7e0(auStack_30);
  return CONCAT13(local_1d,CONCAT12(local_1e,CONCAT11(local_1f,local_20)));
}


/* 0x8006c100 */

void FUN_8006c100(int *param_1,int *param_2)

{
  FUN_8006c598(*(undefined4 *)(*param_1 + 0xc),*(undefined4 *)(*param_2 + 0xc));
  return;
}


/* 0x8006c130 */

void FUN_8006c130(int *param_1,int *param_2)

{
  FUN_8006c598(*(undefined4 *)(*param_1 + 0x14),*(undefined4 *)(*param_2 + 0x14));
  return;
}


/* 0x8006c160 */

void FUN_8006c160(int *param_1,int *param_2)

{
  FUN_8006c598(*(undefined4 *)(*param_1 + 8),*(undefined4 *)(*param_2 + 8));
  return;
}


/* 0x8006c190 */

undefined4 FUN_8006c190(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0xc);
}


/* 0x8006c1a0 */

void FUN_8006c1a0(int *param_1)

{
  FUN_8006c784(*(undefined4 *)(*param_1 + 0xc));
  return;
}


/* 0x8006c1c8 */

undefined4 FUN_8006c1c8(int *param_1)

{
  return *(undefined4 *)(*param_1 + 0x14);
}


/* 0x8006c1d8 */

undefined4 FUN_8006c1d8(int *param_1)

{
  return *(undefined4 *)(*param_1 + 4);
}


/* 0x8006c1e8 */

void FUN_8006c1e8(int *param_1)

{
  FUN_8006c784(*(undefined4 *)(*param_1 + 0x14));
  return;
}


/* 0x8006c210 */

void FUN_8006c210(int param_1,int param_2)

{
  FUN_800790a8(param_1,0xffffffff,0);
  FUN_800790a8(param_2,0xffffffff,0);
  FUN_805e4e60(param_1 + 0x3c,param_2 + 0x3c,0x14);
  return;
}


/* 0x8006c26c */

int FUN_8006c26c(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;

  if (*param_1 == *param_2) {
    iVar1 = 0;
    if (0 < *param_1) {
      pbVar4 = (byte *)param_1[2];
      do {
        if ((*pbVar4 < 0x41) || (0x5a < *pbVar4)) {
          uVar5 = (uint)*(byte *)(param_1[2] + iVar1);
        }
        else {
          uVar5 = *pbVar4 + 0x20;
        }
        pbVar3 = (byte *)(param_2[2] + iVar1);
        if ((*pbVar3 < 0x41) || (0x5a < *pbVar3)) {
          uVar2 = (uint)*(byte *)(param_2[2] + iVar1);
        }
        else {
          uVar2 = *pbVar3 + 0x20;
        }
        if (uVar5 != uVar2) {
          return uVar5 - uVar2;
        }
        iVar1 = iVar1 + 1;
        pbVar4 = pbVar4 + 1;
      } while (iVar1 < *param_1);
    }
    iVar1 = 0;
  }
  else {
    iVar1 = *param_1 - *param_2;
  }
  return iVar1;
}


/* 0x8006c348 */

int FUN_8006c348(int *param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;

  iVar7 = *param_1;
  iVar6 = *param_2;
  pbVar8 = (byte *)param_1[2];
  pbVar5 = (byte *)param_2[2];
  while ((0 < iVar7 && ((PTR_PTR_80916aa0[*pbVar8] & 0x28) != 0))) {
    iVar7 = iVar7 + -1;
    pbVar8 = pbVar8 + 1;
  }
  while ((0 < iVar6 && ((PTR_PTR_80916aa0[*pbVar5] & 0x28) != 0))) {
    iVar6 = iVar6 + -1;
    pbVar5 = pbVar5 + 1;
  }
  while ((0 < iVar7 && ((PTR_PTR_80916aa0[pbVar8[iVar7 + -1]] & 0x28) != 0))) {
    iVar7 = iVar7 + -1;
  }
  while ((0 < iVar6 && ((PTR_PTR_80916aa0[pbVar5[iVar6 + -1]] & 0x28) != 0))) {
    iVar6 = iVar6 + -1;
  }
  if (0 < iVar7 && 0 < iVar6) {
    do {
      if ((*pbVar8 < 0x41) || (0x5a < *pbVar8)) {
        uVar4 = (uint)*pbVar8;
      }
      else {
        uVar4 = *pbVar8 + 0x20;
      }
      if ((*pbVar5 < 0x41) || (0x5a < *pbVar5)) {
        uVar2 = (uint)*pbVar5;
      }
      else {
        uVar2 = *pbVar5 + 0x20;
      }
      pbVar8 = pbVar8 + 1;
      if (uVar4 != uVar2) {
        return uVar4 - uVar2;
      }
      iVar7 = iVar7 + -1;
      iVar6 = iVar6 + -1;
      pbVar5 = pbVar5 + 1;
      if (iVar7 < 1 || iVar6 < 1) break;
      bVar1 = 0 < iVar7;
      if (((PTR_PTR_80916aa0[*pbVar8] & 0x28) != 0) &&
         (bVar1 = 0 < iVar7, (PTR_PTR_80916aa0[*pbVar5] & 0x28) != 0)) {
        while ((0 < iVar7 && ((PTR_PTR_80916aa0[*pbVar8] & 0x28) != 0))) {
          iVar7 = iVar7 + -1;
          pbVar8 = pbVar8 + 1;
        }
        bVar1 = 0 < iVar7;
        if (0 < iVar6) {
          do {
            bVar1 = 0 < iVar7;
            if ((PTR_PTR_80916aa0[*pbVar5] & 0x28) == 0) goto LAB_8006c560;
            iVar6 = iVar6 + -1;
            pbVar5 = pbVar5 + 1;
          } while (0 < iVar6);
          bVar1 = 0 < iVar7;
        }
      }
LAB_8006c560:
    } while ((bool)(bVar1 & 0 < iVar6));
  }
  iVar3 = iVar7 - iVar6;
  if (iVar7 < 1 && iVar6 < 1) {
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x8006c598 */

int FUN_8006c598(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;

  iVar1 = FUN_8006a3c4(*param_1);
  iVar2 = FUN_8006a3c4(*param_2);
  if (iVar1 != iVar2) {
    iVar1 = FUN_8006a3c4(*param_1);
    iVar2 = FUN_8006a3c4(*param_2);
    return iVar1 - iVar2;
  }
  iVar1 = FUN_8006a3c4(*param_1);
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = FUN_8006a3c4(*param_1);
      do {
        iVar1 = iVar1 + -1;
        if (iVar1 < 0) {
          return 0;
        }
        puVar3 = (undefined4 *)FUN_8006a3d8(*param_1,iVar1);
        puVar5 = (undefined4 *)FUN_8006a3d8(*param_2,iVar1);
        iVar2 = FUN_80058af4(*puVar3,*puVar5);
      } while (iVar2 == 0);
      return iVar2;
    }
    puVar3 = (undefined4 *)FUN_8006a3d8(*param_1,iVar1);
    iVar2 = FUN_8006a3d8(*param_2,iVar1);
    iVar6 = puVar3[1];
    iVar4 = *(int *)(iVar6 + 4) - *(int *)(*(int *)(iVar2 + 4) + 4);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (*(int *)(iVar6 + 4) == 0x13) {
      iVar4 = FUN_8006c348(puVar3[1],*(undefined4 *)(iVar2 + 4));
    }
    else if ((*(int *)(iVar6 + 4) == 0x16) && (iVar4 = FUN_80057e34(*puVar3), iVar4 == 0x30)) {
      iVar4 = FUN_8006c26c(puVar3[1],*(undefined4 *)(iVar2 + 4));
    }
    else {
      piVar7 = (int *)puVar3[1];
      iVar4 = *piVar7 - **(int **)(iVar2 + 4);
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FUN_805e4e60(piVar7[2],(*(int **)(iVar2 + 4))[2],*piVar7);
    }
    if (iVar4 != 0) break;
    iVar2 = puVar3[2] - *(int *)(iVar2 + 8);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return iVar4;
}


/* 0x8006c784 */

undefined4 FUN_8006c784(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  FUN_80027504(param_1,0);
  uVar1 = FUN_8004a344();
  FUN_8004a6e4((*(undefined4 **)(param_1 + 8))[1],**(undefined4 **)(param_1 + 8),&local_18,0,uVar1,0
              );
  return CONCAT13(local_15,CONCAT12(local_16,CONCAT11(local_17,local_18)));
}


/* 0x8006c800 */

undefined4 FUN_8006c800(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [4];
  undefined4 local_8c;
  undefined4 local_84;
  undefined1 *local_68 [22];

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = 0;
    local_68[0] = auStack_90;
    local_8c = param_3;
    local_84 = param_2;
    do {
      iVar2 = FUN_8006a3c4(param_1);
      if (iVar2 <= iVar3) {
        return 0;
      }
      uVar1 = FUN_8006a3d8(param_1,iVar3);
      iVar2 = FUN_8006bfc0(uVar1,local_68);
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0);
  }
  return uVar1;
}


/* 0x8006c89c */

undefined4 FUN_8006c89c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  do {
    iVar1 = FUN_8006a3c4(param_1);
    if (iVar1 <= iVar4) {
      return 0;
    }
    uVar2 = FUN_8006a3d8(param_1,iVar4);
    uVar3 = FUN_8006c1c8(uVar2);
    iVar1 = FUN_8006c598(uVar3,param_2);
    iVar4 = iVar4 + 1;
  } while (iVar1 != 0);
  return uVar2;
}


/* 0x8006c928 */

undefined4 FUN_8006c928(int *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_80026f8c(*(undefined4 *)(*param_1 + 0x18));
  }
  return uVar1;
}


/* 0x8006c968 */

undefined4 FUN_8006c968(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0x18) + 4);
  }
  return uVar1;
}


/* 0x8006c984 */

undefined4 FUN_8006c984(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  piVar1 = (int *)FUN_8006c928();
  uVar5 = 0;
  if (*piVar1 == *param_2) {
    iVar2 = *param_2;
    if (iVar2 != 0x1c) {
      if (iVar2 < 0x1d) {
        if ((iVar2 != 6) ||
           (iVar2 = FUN_80036e34(*(undefined4 *)(piVar1[3] + 0x10),
                                 *(undefined4 *)(param_2[3] + 0x10)), iVar2 != 0))
        goto LAB_8006ca48;
        uVar3 = *(undefined4 *)(piVar1[3] + 0x14);
        uVar4 = *(undefined4 *)(param_2[3] + 0x14);
      }
      else {
        if (iVar2 != 0x74) goto LAB_8006ca48;
        uVar3 = *(undefined4 *)(piVar1[3] + 0x18);
        uVar4 = *(undefined4 *)(param_2[3] + 0x18);
      }
      iVar2 = FUN_80036e34(uVar3,uVar4);
      if (iVar2 == 0) {
        uVar5 = 1;
      }
    }
  }
LAB_8006ca48:
  FUN_8004b3d8(piVar1);
  return uVar5;
}


/* 0x8006ca70 */

void FUN_8006ca70(undefined4 *param_1,undefined4 param_2)

{
  FUN_8001a460(&DAT_80646b08,param_1[1],param_1[2],*param_1,param_2);
  return;
}


/* 0x8006caa8 */

void FUN_8006caa8(undefined4 *param_1,undefined4 param_2)

{
  FUN_8001a460(&DAT_80646958,param_1[1],param_1[2],*param_1,param_2);
  return;
}


/* 0x8006cae0 */

void FUN_8006cae0(undefined4 *param_1,undefined4 param_2)

{
  FUN_8001a460(&DAT_8064658c,param_1[1],param_1[2],*param_1,param_2);
  return;
}


/* 0x8006cb18 */

void FUN_8006cb18(undefined4 *param_1,undefined4 param_2)

{
  FUN_8001a460(&DAT_80646878,param_1[1],param_1[2],*param_1,param_2);
  return;
}


/* 0x8006cb50 */

void FUN_8006cb50(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80019f4c(&DAT_80646b08,*(undefined4 *)(*param_1 + 8),param_1[1],param_1[2],*param_1,param_2,
               param_3);
  return;
}


/* 0x8006cb98 */

void FUN_8006cb98(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80019f4c(&DAT_80646958,param_1[1],0,param_1[2],*param_1,param_2,param_3);
  return;
}


/* 0x8006cbd8 */

void FUN_8006cbd8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80019f4c(&DAT_8064658c,*(undefined4 *)(*param_1 + 4),param_1[1],param_1[2],*param_1,param_2,
               param_3);
  return;
}


/* 0x8006cc20 */

void FUN_8006cc20(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80019f4c(&DAT_80646878,param_1[1],0,param_1[2],*param_1,param_2,param_3);
  return;
}


/* 0x8006cc60 */

void FUN_8006cc60(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_80646b78,param_1,param_2);
  return;
}


/* 0x8006cc90 */

void FUN_8006cc90(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_80646b78,param_1,param_2);
  return;
}


/* 0x8006ccc0 */

void FUN_8006ccc0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_80646b78,param_1,param_2);
  return;
}


/* 0x8006ccf0 */

void FUN_8006ccf0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_80646b78,param_1,param_2);
  return;
}


/* 0x8006cd20 */

void FUN_8006cd20(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_806465fc,param_1,param_2);
  return;
}


/* 0x8006cd50 */

void FUN_8006cd50(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_806465fc,param_1,param_2);
  return;
}


/* 0x8006cd80 */

void FUN_8006cd80(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_806465fc,param_1,param_2);
  return;
}


/* 0x8006cdb0 */

void FUN_8006cdb0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_806465fc,param_1,param_2);
  return;
}


/* 0x8006cde0 */

void FUN_8006cde0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_806adcf8,param_1,param_2);
  return;
}


/* 0x8006ce10 */

void FUN_8006ce10(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_806adcf8,param_1,param_2);
  return;
}


/* 0x8006ce40 */

void FUN_8006ce40(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_806adcf8,param_1,param_2);
  return;
}


/* 0x8006ce70 */

void FUN_8006ce70(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_806adcf8,param_1,param_2);
  return;
}


/* 0x8006cea0 */

void FUN_8006cea0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_806469c8,param_1,param_2);
  return;
}


/* 0x8006ced0 */

void FUN_8006ced0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_806469c8,param_1,param_2);
  return;
}


/* 0x8006cf00 */

void FUN_8006cf00(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_806469c8,param_1,param_2);
  return;
}


/* 0x8006cf30 */

void FUN_8006cf30(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_806469c8,param_1,param_2);
  return;
}


/* 0x8006cf60 */

void FUN_8006cf60(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_8064d91c,param_1,param_2);
  return;
}


/* 0x8006cf90 */

void FUN_8006cf90(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_8064d91c,param_1,param_2);
  return;
}


/* 0x8006cfc0 */

void FUN_8006cfc0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a73c(&DAT_8064d978,param_1,param_2);
  return;
}


/* 0x8006cff0 */

void FUN_8006cff0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_8005ffe0,FUN_800271e0,param_1,param_2);
  return;
}


/* 0x8006d028 */

void FUN_8006d028(undefined4 param_1,undefined4 param_2)

{
  FUN_8001af44(&DAT_8064d978,param_1,param_2);
  return;
}


/* 0x8006d058 */

void FUN_8006d058(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_80027278,param_1,param_2);
  return;
}


/* 0x8006d088 */

void FUN_8006d088(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_8064d91c,param_1,param_2);
  return;
}


/* 0x8006d0b8 */

void FUN_8006d0b8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_8064d91c,param_1,param_2);
  return;
}


/* 0x8006d0e8 */

void FUN_8006d0e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a6b0(&DAT_8064d978,param_1,param_2);
  return;
}


/* 0x8006d118 */

void FUN_8006d118(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_8005ffe0,FUN_800271e0,param_1,param_2);
  return;
}


/* 0x8006d150 */

void FUN_8006d150(undefined4 param_1,undefined4 param_2)

{
  FUN_8001afd8(&DAT_8064d978,param_1,param_2);
  return;
}


/* 0x8006d180 */

void FUN_8006d180(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_80027278,param_1,param_2);
  return;
}


/* 0x8006d1b0 */

void FUN_8006d1b0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_800492ac,FUN_800487f4,param_1,param_2);
  return;
}


/* 0x8006d1e8 */

void FUN_8006d1e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_8004881c,param_1,param_2);
  return;
}


/* 0x8006d218 */

void FUN_8006d218(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_800492ac,FUN_800272f4,param_1,param_2);
  return;
}


/* 0x8006d250 */

void FUN_8006d250(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_8002738c,param_1,param_2);
  return;
}


/* 0x8006d280 */

void FUN_8006d280(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_800492ac,FUN_800487f4,param_1,param_2);
  return;
}


/* 0x8006d2b8 */

void FUN_8006d2b8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_8004881c,param_1,param_2);
  return;
}


/* 0x8006d2e8 */

void FUN_8006d2e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_800492ac,FUN_800272f4,param_1,param_2);
  return;
}


/* 0x8006d320 */

void FUN_8006d320(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_8002738c,param_1,param_2);
  return;
}


/* 0x8006d350 */

undefined4 FUN_8006d350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_8006c968();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8004a6e4(puVar1[2],*puVar1,param_3,param_4,param_2,0);
  }
  return uVar2;
}


/* 0x8006d3b4 */

void FUN_8006d3b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8001a294(&DAT_80646b78,param_2,param_1,param_3,param_4);
  return;
}


/* 0x8006d3e8 */

void FUN_8006d3e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8001a294(&DAT_806465fc,param_2,param_1,param_3,param_4);
  return;
}


/* 0x8006d41c */

void FUN_8006d41c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8001a294(&DAT_806469c8,param_2,param_1,param_3,param_4);
  return;
}


/* 0x8006d450 */

void FUN_8006d450(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8001a294(&DAT_806467dc,param_2,param_1,param_3,param_4);
  return;
}


/* 0x8006d484 */

void FUN_8006d484(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8001a294(&DAT_806ade90,param_2,param_1,param_3,param_4);
  return;
}


/* 0x8006d4b8 */

void FUN_8006d4b8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_80027b60,FUN_80027b10,param_1,param_2);
  return;
}


/* 0x8006d4f0 */

void FUN_8006d4f0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_80027b38,param_1,param_2);
  return;
}


/* 0x8006d520 */

void FUN_8006d520(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_80027b60,FUN_80027b10,param_1,param_2);
  return;
}


/* 0x8006d558 */

void FUN_8006d558(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_80027b38,param_1,param_2);
  return;
}


/* 0x8006d588 */

void FUN_8006d588(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_8001f4c8,FUN_8001f478,param_1,param_2);
  return;
}


/* 0x8006d5c0 */

void FUN_8006d5c0(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_8001f4a0,param_1,param_2);
  return;
}


/* 0x8006d5f0 */

undefined4 FUN_8006d5f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8004da34(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8006d5c0(param_1,iVar1);
    FUN_8001f4f0(iVar1);
  }
  return uVar2;
}


/* 0x8006d650 */

void FUN_8006d650(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_8001f2f0,param_1,param_2);
  return;
}


/* 0x8006d680 */

void FUN_8006d680(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_8004b0b4,FUN_8001e3a0,param_1,param_2);
  return;
}


/* 0x8006d6b8 */

void FUN_8006d6b8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001add0(FUN_80027178,param_1,param_2);
  return;
}


/* 0x8006d6e8 */

void FUN_8006d6e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a580(FUN_8004b0b4,FUN_80027100,param_1,param_2);
  return;
}


/* 0x8006d720 */

void FUN_8006d720(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_8001f4c8,FUN_8001f478,param_1,param_2);
  return;
}


/* 0x8006d758 */

void FUN_8006d758(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_8001f4a0,param_1,param_2);
  return;
}


/* 0x8006d788 */

undefined4 FUN_8006d788(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8004da34(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8006d758(param_1,iVar1);
    FUN_8001f4f0(iVar1);
  }
  return uVar2;
}


/* 0x8006d7e8 */

void FUN_8006d7e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_8001f2f0,param_1,param_2);
  return;
}


/* 0x8006d818 */

void FUN_8006d818(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_8004b0b4,FUN_8001e3a0,param_1,param_2);
  return;
}


/* 0x8006d850 */

void FUN_8006d850(undefined4 param_1,undefined4 param_2)

{
  FUN_8001ae64(FUN_80027178,param_1,param_2);
  return;
}


/* 0x8006d880 */

void FUN_8006d880(undefined4 param_1,undefined4 param_2)

{
  FUN_8001a624(FUN_8004b0b4,FUN_80027100,param_1,param_2);
  return;
}


/* 0x8006d8c0 */

undefined1 * FUN_8006d8c0(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  int local_c0 [4];
  undefined1 auStack_b0 [84];
  undefined4 *local_5c;
  undefined1 *local_54;
  int local_4c;
  int local_44;

  iVar15 = 0;
  local_5c = param_1;
  local_54 = param_2;
  local_4c = param_3;
  if (param_2 == (undefined1 *)0x0) {
    iVar15 = FUN_8003d060();
    if (iVar15 == 0) {
      return (undefined1 *)0x0;
    }
    iVar2 = FUN_8003d0f8(iVar15,200);
    if (iVar2 == 0) {
LAB_8006dc74:
      if (iVar15 == 0) {
        return (undefined1 *)0x0;
      }
      FUN_8003d0a0(iVar15);
      return (undefined1 *)0x0;
    }
    local_4c = 200;
    **(undefined1 **)(iVar15 + 4) = 0;
  }
  iVar2 = 0;
  if (local_5c == (undefined4 *)0x0) {
    if (iVar15 != 0) {
      local_54 = *(undefined1 **)(iVar15 + 4);
      FUN_800150b8(iVar15);
    }
    FUN_805e5570(local_54,s_NO_X509_NAME_806d5b44,local_4c);
    local_54[local_4c + -1] = 0;
  }
  else {
    local_44 = 0;
    local_4c = local_4c + -1;
    for (; iVar3 = FUN_8006a3c4(*local_5c), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      puVar4 = (undefined4 *)FUN_8006a3d8(*local_5c,iVar2);
      iVar3 = FUN_80057e34(*puVar4);
      if ((iVar3 == 0) || (puVar13 = (undefined1 *)FUN_80057ce4(), puVar13 == (undefined1 *)0x0)) {
        puVar13 = auStack_b0;
        FUN_80016ee4(puVar13,0x50,*puVar4);
      }
      iVar3 = FUN_805e5490(puVar13);
      puVar6 = (uint *)puVar4[1];
      uVar14 = *puVar6;
      pbVar10 = (byte *)puVar6[2];
      if (puVar6[1] == 0x1b) {
        if ((uVar14 & 3) != 0) {
          local_c0[3] = 1;
          goto LAB_8006dabc;
        }
        uVar7 = 0;
        local_c0[2] = 0;
        local_c0[1] = 0;
        local_c0[0] = 0;
        if (0 < (int)uVar14) {
          pbVar12 = pbVar10;
          do {
            if (*pbVar12 != 0) {
              local_c0[uVar7 & 3] = 1;
            }
            uVar7 = uVar7 + 1;
            pbVar12 = pbVar12 + 1;
          } while ((int)uVar7 < (int)uVar14);
        }
        if ((local_c0[0] != 0 || local_c0[1] != 0) || local_c0[2] != 0) {
          local_c0[3] = 1;
          goto LAB_8006dabc;
        }
        local_c0[2] = 0;
        local_c0[1] = 0;
        local_c0[0] = 0;
        local_c0[3] = 1;
      }
      else {
        local_c0[3] = 1;
LAB_8006dabc:
        local_c0[2] = 1;
        local_c0[1] = 1;
        local_c0[0] = 1;
      }
      iVar1 = local_44;
      local_c0[3] = 1;
      iVar8 = 0;
      uVar7 = 0;
      iVar9 = iVar8;
      if (0 < (int)uVar14) {
        do {
          iVar8 = iVar9;
          if ((local_c0[uVar7 & 3] != 0) &&
             ((*pbVar10 < 0x20 || (iVar8 = iVar9 + 1, 0x7e < *pbVar10)))) {
            iVar8 = iVar9 + 4;
          }
          uVar7 = uVar7 + 1;
          pbVar10 = pbVar10 + 1;
          iVar9 = iVar8;
        } while ((int)uVar7 < (int)uVar14);
      }
      local_44 = local_44 + iVar3 + iVar8 + 2;
      if (iVar15 == 0) {
        if (local_4c < local_44) break;
        puVar11 = local_54;
      }
      else {
        iVar8 = FUN_8003d0f8(iVar15,local_44 + 1);
        if (iVar8 == 0) goto LAB_8006dc74;
        puVar11 = *(undefined1 **)(iVar15 + 4);
      }
      puVar11 = puVar11 + iVar1;
      *puVar11 = 0x2f;
      puVar11 = puVar11 + 1;
      FUN_805e4eb0(puVar11,puVar13,iVar3);
      puVar11[iVar3] = 0x3d;
      pbVar12 = puVar11 + iVar3 + 1;
      uVar7 = 0;
      pbVar10 = *(byte **)(puVar4[1] + 8);
      if (0 < (int)uVar14) {
        do {
          if (local_c0[uVar7 & 3] != 0) {
            bVar5 = *pbVar10;
            if (0x5e < bVar5 - 0x20) {
              *pbVar12 = 0x5c;
              pbVar12[1] = 0x78;
              pbVar12[2] = s_0123456789ABCDEF_806d5b30[bVar5 >> 4];
              bVar5 = s_0123456789ABCDEF_806d5b30[bVar5 & 0xf];
              pbVar12 = pbVar12 + 3;
            }
            *pbVar12 = bVar5;
            pbVar12 = pbVar12 + 1;
          }
          uVar7 = uVar7 + 1;
          pbVar10 = pbVar10 + 1;
        } while ((int)uVar7 < (int)uVar14);
      }
      *pbVar12 = 0;
    }
    if (iVar15 != 0) {
      puVar13 = *(undefined1 **)(iVar15 + 4);
      FUN_800150b8(iVar15);
      local_54 = puVar13;
    }
    if (iVar2 == 0) {
      *local_54 = 0;
    }
  }
  return local_54;
}


/* 0x8006dcc0 */

void FUN_8006dcc0(int *param_1)

{
  FUN_8006fb90(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006dce8 */

void FUN_8006dce8(int *param_1)

{
  FUN_8006fbc0(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006dd10 */

void FUN_8006dd10(int *param_1)

{
  FUN_8006fc18(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006dd38 */

void FUN_8006dd38(int *param_1)

{
  FUN_8006fcc4(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006dd60 */

void FUN_8006dd60(int *param_1)

{
  FUN_8006fd84(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006dd88 */

void FUN_8006dd88(int *param_1)

{
  FUN_8006fde4(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006ddb0 */

void FUN_8006ddb0(int *param_1)

{
  FUN_800785bc(*(undefined4 *)(*param_1 + 0x18));
  return;
}


/* 0x8006ddd8 */

void FUN_8006ddd8(int *param_1)

{
  FUN_80078700(*param_1 + 0x18);
  return;
}


/* 0x8006de04 */

bool FUN_8006de04(int *param_1)

{
  int iVar1;

  iVar1 = FUN_8006fe44(*param_1 + 0x18);
  return iVar1 != 0;
}


/* 0x8006de28 */

void FUN_8006de28(int *param_1)

{
  FUN_8006fb90(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006de50 */

void FUN_8006de50(int *param_1)

{
  FUN_8006fbc0(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006de78 */

void FUN_8006de78(int *param_1)

{
  FUN_8006fc18(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006dea0 */

void FUN_8006dea0(int *param_1)

{
  FUN_8006fcc4(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006dec8 */

void FUN_8006dec8(int *param_1)

{
  FUN_8006fd84(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006def0 */

void FUN_8006def0(int *param_1)

{
  FUN_8006fde4(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006df18 */

bool FUN_8006df18(int *param_1)

{
  int iVar1;

  iVar1 = FUN_8006fe44(*param_1 + 0x24);
  return iVar1 != 0;
}


/* 0x8006df3c */

void FUN_8006df3c(int *param_1)

{
  FUN_800785bc(*(undefined4 *)(*param_1 + 0x24));
  return;
}


/* 0x8006df64 */

void FUN_8006df64(int *param_1)

{
  FUN_80078700(*param_1 + 0x24);
  return;
}


/* 0x8006df90 */

void FUN_8006df90(int param_1)

{
  FUN_8006fb90(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006dfb4 */

void FUN_8006dfb4(int param_1)

{
  FUN_8006fbc0(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006dfd8 */

void FUN_8006dfd8(int param_1)

{
  FUN_8006fc18(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006dffc */

void FUN_8006dffc(int param_1)

{
  FUN_8006fcc4(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006e020 */

void FUN_8006e020(int param_1)

{
  FUN_8006fd84(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006e044 */

void FUN_8006e044(int param_1)

{
  FUN_8006fde4(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006e068 */

bool FUN_8006e068(int param_1)

{
  int iVar1;

  iVar1 = FUN_8006fe44(param_1 + 8);
  return iVar1 != 0;
}


/* 0x8006e088 */

void FUN_8006e088(int param_1)

{
  FUN_800785bc(*(undefined4 *)(param_1 + 8));
  return;
}


/* 0x8006e0ac */

void FUN_8006e0ac(int param_1)

{
  FUN_80078700(param_1 + 8);
  return;
}


/* 0x8006e0e8 */

int FUN_8006e0e8(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38 [3];
  code *local_2c;

  iVar8 = 0;
  iVar7 = 0;
  iVar9 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    return -1;
  }
  local_2c = *(code **)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar2 = FUN_80069dcc();
    *(undefined4 *)(param_1 + 0x54) = uVar2;
    if ((*(int *)(param_1 + 0x54) != 0) &&
       (iVar3 = FUN_8006a1e8(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 8)),
       iVar3 != 0)) {
      FUN_8001374c(*(int *)(param_1 + 8) + 0x10,1,3,s_x509_vfy_c_806d5b90,0x7b);
      *(undefined4 *)(param_1 + 0x50) = 1;
      goto LAB_8006e1a0;
    }
  }
  else {
LAB_8006e1a0:
    if ((*(int *)(param_1 + 0xc) == 0) ||
       (iVar9 = FUN_80069d0c(*(undefined4 *)(param_1 + 0xc)), iVar9 != 0)) {
      iVar3 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
      iVar4 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar3 + -1);
      iVar10 = *(int *)(param_1 + 0x48);
      for (; iVar3 <= iVar10; iVar3 = iVar3 + 1) {
        FUN_8006c190(iVar4);
        iVar5 = (**(code **)(param_1 + 0x30))(param_1,iVar4,iVar4);
        if (((iVar5 != 0) || (*(int *)(param_1 + 0xc) == 0)) ||
           (local_38[0] = FUN_8006e5f8(param_1,iVar9,iVar4), local_38[0] == 0)) break;
        iVar4 = FUN_8006a1e8(*(undefined4 *)(param_1 + 0x54),local_38[0]);
        if (iVar4 == 0) goto LAB_8006e594;
        FUN_8001374c(local_38[0] + 0x10,1,3,s_x509_vfy_c_806d5b9c,0xa4);
        FUN_80069fd0(iVar9,local_38[0]);
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
        iVar4 = local_38[0];
      }
      iVar5 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
      iVar5 = iVar5 + -1;
      iVar4 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar5);
      FUN_8006c1c8(iVar4);
      iVar6 = (**(code **)(param_1 + 0x30))(param_1,iVar4,iVar4);
      bVar1 = iVar10 < iVar3;
      if (iVar6 != 0) {
        iVar6 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
        if (iVar6 != 1) {
          iVar8 = FUN_8006a268(*(undefined4 *)(param_1 + 0x54));
          iVar6 = iVar3 + -1;
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
          iVar5 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar3 + -2);
          goto LAB_8006e430;
        }
        iVar7 = (**(code **)(param_1 + 0x2c))(local_38,param_1,iVar4);
        if ((iVar7 < 1) || (iVar6 = FUN_8006c210(iVar4,local_38[0]), iVar6 != 0)) {
          *(undefined4 *)(param_1 + 0x5c) = 0x12;
          *(int *)(param_1 + 0x60) = iVar4;
          *(int *)(param_1 + 0x58) = iVar5;
          if (iVar7 == 1) {
            FUN_80028188(local_38[0]);
          }
          iVar7 = (*local_2c)(0,param_1);
          bVar1 = iVar10 < iVar3;
          if (iVar7 == 0) goto LAB_8006e594;
        }
        else {
          FUN_80028188(iVar4);
          iVar4 = local_38[0];
          FUN_8006a400(*(undefined4 *)(param_1 + 0x54),iVar5,local_38[0]);
          *(undefined4 *)(param_1 + 0x50) = 0;
          bVar1 = iVar10 < iVar3;
        }
      }
      while (!bVar1) {
        FUN_8006c190(iVar4);
        iVar5 = (**(code **)(param_1 + 0x30))(param_1,iVar4,iVar4);
        if (iVar5 != 0) break;
        iVar7 = (**(code **)(param_1 + 0x2c))(local_38,param_1,iVar4);
        iVar5 = local_38[0];
        if (iVar7 < 0) {
          return iVar7;
        }
        if (iVar7 == 0) break;
        iVar4 = FUN_8006a1e8(*(undefined4 *)(param_1 + 0x54),local_38[0]);
        iVar6 = iVar3 + 1;
        if (iVar4 == 0) {
          FUN_80028188(local_38[0]);
          return 0;
        }
LAB_8006e430:
        iVar4 = iVar5;
        iVar3 = iVar6;
        bVar1 = iVar10 < iVar6;
      }
      FUN_8006c190(iVar4);
      iVar10 = (**(code **)(param_1 + 0x30))(param_1,iVar4,iVar4);
      if (iVar10 == 0) {
        if ((iVar8 == 0) || (iVar7 = (**(code **)(param_1 + 0x30))(param_1,iVar4,iVar8), iVar7 == 0)
           ) {
          uVar2 = 2;
          if (iVar3 <= *(int *)(param_1 + 0x50)) {
            uVar2 = 0x14;
          }
          *(undefined4 *)(param_1 + 0x5c) = uVar2;
          *(int *)(param_1 + 0x60) = iVar4;
          iVar3 = iVar3 + -1;
        }
        else {
          FUN_8006a1e8(*(undefined4 *)(param_1 + 0x54),iVar8);
          *(int *)(param_1 + 0x50) = iVar3 + 1;
          *(int *)(param_1 + 0x60) = iVar8;
          iVar8 = 0;
          *(undefined4 *)(param_1 + 0x5c) = 0x13;
        }
        *(int *)(param_1 + 0x58) = iVar3;
        iVar7 = (*local_2c)(0,param_1);
        if (iVar7 == 0) goto LAB_8006e594;
      }
      if (0 < *(int *)(param_1 + 0x10)) {
        iVar7 = FUN_8006e77c(param_1);
      }
      if (iVar7 != 0) {
        if (0 < *(int *)(param_1 + 0x14)) {
          iVar7 = FUN_8006e8cc(param_1);
        }
        if (iVar7 != 0) {
          FUN_8006f420(0,*(undefined4 *)(param_1 + 0x54));
          iVar7 = (**(code **)(param_1 + 0x34))(param_1);
          if (iVar7 != 0) {
            if (*(int *)(param_1 + 0x24) == 0) {
              iVar7 = FUN_8006eddc(param_1);
            }
            else {
              iVar7 = (**(code **)(param_1 + 0x24))(param_1);
            }
            goto LAB_8006e5a0;
          }
        }
      }
    }
  }
LAB_8006e594:
  iVar7 = 0;
  FUN_8006f420(0,*(undefined4 *)(param_1 + 0x54));
LAB_8006e5a0:
  if (iVar9 != 0) {
    FUN_8006a37c(iVar9);
  }
  if (iVar8 != 0) {
    FUN_80028188(iVar8);
  }
  return iVar7;
}


/* 0x8006e5f8 */

undefined4 FUN_8006e5f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar1 = FUN_8006a3c4(param_2);
    if (iVar1 <= iVar3) {
      return 0;
    }
    uVar2 = FUN_8006a3d8(param_2,iVar3);
    iVar1 = (**(code **)(param_1 + 0x30))(param_1,param_3,uVar2);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return uVar2;
}


/* 0x8006e690 */

undefined4 FUN_8006e690(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80079f24(param_3);
  uVar2 = 1;
  if ((iVar1 != 0) && (uVar2 = 0, (*(uint *)(param_1 + 0x1c) & 1) != 0)) {
    *(int *)(param_1 + 0x5c) = iVar1;
    *(undefined4 *)(param_1 + 0x60) = param_2;
    *(undefined4 *)(param_1 + 100) = param_3;
    uVar2 = (**(code **)(param_1 + 0x28))(0,param_1);
  }
  return uVar2;
}


/* 0x8006e70c */

bool FUN_8006e70c(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_8006e5f8(param_2,*(undefined4 *)(param_2 + 0x20));
  *param_1 = iVar1;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_8001374c(*param_1 + 0x10,1,3,s_x509_vfy_c_806d5ba8,0x16a);
  }
  return iVar1 != 0;
}


/* 0x8006e77c */

undefined4 FUN_8006e77c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  pcVar5 = *(code **)(param_1 + 0x28);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      iVar1 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar4);
      if (((*(uint *)(param_1 + 0x1c) & 0x10) == 0) && ((*(uint *)(iVar1 + 0x24) & 0x200) != 0)) {
        *(undefined4 *)(param_1 + 0x5c) = 0x22;
        *(int *)(param_1 + 0x58) = iVar4;
        *(int *)(param_1 + 0x60) = iVar1;
        iVar2 = (*pcVar5)(0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
      }
      iVar2 = FUN_800790a8(iVar1,*(undefined4 *)(param_1 + 0x10),iVar4);
      if (iVar2 == 0) {
        uVar3 = 0x1a;
        if (iVar4 != 0) {
          uVar3 = 0x18;
        }
        *(undefined4 *)(param_1 + 0x5c) = uVar3;
        *(int *)(param_1 + 0x58) = iVar4;
        *(int *)(param_1 + 0x60) = iVar1;
        iVar2 = (*pcVar5)(0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
      }
      if (((1 < iVar4) && (*(int *)(iVar1 + 0x20) != -1)) && (*(int *)(iVar1 + 0x20) + 1 < iVar4)) {
        *(undefined4 *)(param_1 + 0x5c) = 0x19;
        *(int *)(param_1 + 0x58) = iVar4;
        *(int *)(param_1 + 0x60) = iVar1;
        iVar1 = (*pcVar5)(0,param_1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x50));
  }
  return 1;
}


/* 0x8006e8cc */

void FUN_8006e8cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  pcVar4 = *(code **)(param_1 + 0x28);
  iVar1 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
  uVar2 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar1 + -1);
  iVar3 = FUN_80070210(uVar2,*(undefined4 *)(param_1 + 0x14),0);
  if (iVar3 != 1) {
    *(int *)(param_1 + 0x58) = iVar1 + -1;
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    uVar2 = 0x1b;
    if (iVar3 == 2) {
      uVar2 = 0x1c;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    (*pcVar4)(0,param_1);
  }
  return;
}


/* 0x8006e974 */

undefined4 FUN_8006e974(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((*(uint *)(param_1 + 0x1c) & 4) != 0) {
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0x1c) & 8) != 0) {
      iVar3 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
      iVar3 = iVar3 + -1;
    }
    iVar2 = 0;
    if (-1 < iVar3) {
      do {
        *(int *)(param_1 + 0x58) = iVar2;
        iVar1 = FUN_8006ea10(param_1);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) {
          return 0;
        }
      } while (iVar2 <= iVar3);
    }
  }
  return 1;
}


/* 0x8006ea10 */

undefined4 FUN_8006ea10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  local_18[0] = 0;
  uVar1 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  iVar2 = (**(code **)(param_1 + 0x38))(param_1,local_18,uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 3;
    uVar3 = (**(code **)(param_1 + 0x28))(0,param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = local_18[0];
    iVar2 = (**(code **)(param_1 + 0x3c))(param_1);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = (**(code **)(param_1 + 0x40))(param_1,local_18[0],uVar1);
    }
  }
  *(undefined4 *)(param_1 + 0x68) = 0;
  FUN_8002640c(local_18[0]);
  return uVar3;
}


/* 0x8006eae0 */

bool FUN_8006eae0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [4];
  undefined4 local_14;

  uVar1 = FUN_8006c190(param_3);
  iVar2 = FUN_80070e18(param_1,2,uVar1,auStack_18);
  if (iVar2 != 0) {
    *param_2 = local_14;
  }
  return iVar2 != 0;
}


/* 0x8006eb48 */

undefined4 FUN_8006eb48(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x58);
  iVar5 = 0;
  iVar1 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
  if (iVar4 < iVar1 + -1) {
    iVar1 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar4 + 1);
  }
  else {
    iVar1 = FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54));
    iVar4 = (**(code **)(param_1 + 0x30))(param_1,iVar1,iVar1);
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0x21;
      iVar4 = (**(code **)(param_1 + 0x28))(0,param_1);
      uVar2 = 0;
      if (iVar4 == 0) goto LAB_8006ed30;
    }
  }
  if (iVar1 != 0) {
    iVar5 = FUN_8006c928(iVar1);
    if (iVar5 == 0) {
      uVar2 = 6;
    }
    else {
      iVar1 = FUN_8006cae0(param_2,iVar5);
      uVar2 = 8;
      if (0 < iVar1) goto LAB_8006ec44;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
    iVar1 = (**(code **)(param_1 + 0x28))(0,param_1);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_8006ed30;
  }
LAB_8006ec44:
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0x1c) & 2) != 0) {
    iVar1 = param_1 + 0x18;
  }
  iVar4 = FUN_8006f0b4(*(undefined4 *)(*param_2 + 0xc),iVar1);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0xf;
    iVar3 = (**(code **)(param_1 + 0x28))(0,param_1);
    uVar2 = 0;
    if (iVar3 == 0) goto LAB_8006ed30;
  }
  if (0 < iVar4) {
    *(undefined4 *)(param_1 + 0x5c) = 0xb;
    iVar4 = (**(code **)(param_1 + 0x28))(0,param_1);
    uVar2 = 0;
    if (iVar4 == 0) goto LAB_8006ed30;
  }
  if (*(int *)(*param_2 + 0x10) == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_8006f0b4(*(undefined4 *)(*param_2 + 0x10),iVar1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0x10;
      iVar4 = (**(code **)(param_1 + 0x28))(0,param_1);
      uVar2 = 0;
      if (iVar4 == 0) goto LAB_8006ed30;
    }
    uVar2 = 1;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0xc;
      iVar1 = (**(code **)(param_1 + 0x28))(0,param_1);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 1;
      }
    }
  }
LAB_8006ed30:
  FUN_8004b3d8(iVar5);
  return uVar2;
}


/* 0x8006ed64 */

undefined4 FUN_8006ed64(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [4];

  local_20[0] = FUN_8006c1d8(param_3);
  iVar1 = FUN_8006a0dc(*(undefined4 *)(*param_2 + 0x14),local_20);
  if (iVar1 == -1) {
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0x17;
    uVar2 = (**(code **)(param_1 + 0x28))(0,param_1);
  }
  return uVar2;
}


/* 0x8006eddc */

undefined4 FUN_8006eddc(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int iVar10;

  pcVar9 = *(code **)(param_1 + 0x28);
  iVar2 = FUN_8006a3c4(*(undefined4 *)(param_1 + 0x54));
  iVar3 = iVar2 + -1;
  *(int *)(param_1 + 0x58) = iVar3;
  piVar4 = (int *)FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar3);
  iVar10 = 0;
  if ((*(uint *)(param_1 + 0x1c) & 2) != 0) {
    iVar10 = param_1 + 0x18;
  }
  iVar5 = (**(code **)(param_1 + 0x30))(param_1,piVar4,piVar4);
  piVar7 = piVar4;
  if (iVar5 == 0) {
    bVar1 = iVar3 < 1;
    iVar3 = iVar2 + -2;
    if (bVar1) {
      *(undefined4 *)(param_1 + 0x5c) = 0x15;
      *(int **)(param_1 + 0x60) = piVar4;
      uVar6 = (*pcVar9)(0);
      return uVar6;
    }
    *(int *)(param_1 + 0x58) = iVar3;
    piVar7 = (int *)FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar3);
  }
  if (iVar3 < 0) {
    uVar6 = 1;
  }
  else {
    while( true ) {
      *(int *)(param_1 + 0x58) = iVar3;
      if (piVar7[3] == 0) {
        iVar2 = FUN_8006c928(piVar4);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x5c) = 6;
          *(int **)(param_1 + 0x60) = piVar4;
          iVar5 = (*pcVar9)(0,param_1);
          if (iVar5 == 0) {
            return 0;
          }
        }
        else {
          iVar5 = FUN_8006ca70(piVar7,iVar2);
          if (iVar5 < 1) {
            *(undefined4 *)(param_1 + 0x5c) = 7;
            *(int **)(param_1 + 0x60) = piVar7;
            iVar5 = (*pcVar9)(0,param_1);
            if (iVar5 == 0) {
              FUN_8004b3d8(iVar2);
              return 0;
            }
          }
        }
        FUN_8004b3d8(iVar2);
        iVar2 = FUN_8006f0b4(**(undefined4 **)(*piVar7 + 0x10),iVar10);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x5c) = 0xd;
          *(int **)(param_1 + 0x60) = piVar7;
          iVar5 = (*pcVar9)(0,param_1);
          if (iVar5 == 0) {
            return 0;
          }
        }
        if (0 < iVar2) {
          *(undefined4 *)(param_1 + 0x5c) = 9;
          *(int **)(param_1 + 0x60) = piVar7;
          iVar2 = (*pcVar9)(0,param_1);
          if (iVar2 == 0) {
            return 0;
          }
        }
        piVar7[3] = 1;
      }
      iVar2 = FUN_8006f0b4(*(undefined4 *)(*(int *)(*piVar7 + 0x10) + 4),iVar10);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x5c) = 0xe;
        *(int **)(param_1 + 0x60) = piVar7;
        iVar5 = (*pcVar9)(0,param_1);
        if (iVar5 == 0) {
          return 0;
        }
      }
      if (iVar2 < 0) {
        *(undefined4 *)(param_1 + 0x5c) = 10;
        *(int **)(param_1 + 0x60) = piVar7;
        iVar2 = (*pcVar9)(0,param_1);
        if (iVar2 == 0) {
          return 0;
        }
      }
      *(int **)(param_1 + 0x60) = piVar7;
      iVar2 = (*pcVar9)(1,param_1);
      iVar3 = iVar3 + -1;
      uVar6 = 0;
      if ((iVar2 == 0) || (uVar6 = 1, iVar3 < 0)) break;
      piVar8 = (int *)FUN_8006a3d8(*(undefined4 *)(param_1 + 0x54),iVar3);
      piVar4 = piVar7;
      piVar7 = piVar8;
    }
  }
  return uVar6;
}


/* 0x8006f094 */

void FUN_8006f094(undefined4 param_1)

{
  FUN_8006f0b4(param_1,0);
  return;
}


/* 0x8006f0b4 */

int FUN_8006f0b4(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 local_50;
  int local_4c;
  byte *local_48;
  byte local_40;
  byte local_3f;
  byte local_36 [2];
  byte local_34 [12];
  byte local_28;
  byte local_27;

  iVar3 = param_1[2];
  if (param_1[1] == 0x17) {
    if (6 < *param_1 - 0xbU) {
      return 0;
    }
    FUN_805e4eb0(&local_40,iVar3,10);
    pbVar2 = local_36;
    pbVar4 = (byte *)(iVar3 + 10);
  }
  else {
    if (*param_1 < 0xd) {
      return 0;
    }
    FUN_805e4eb0(&local_40,iVar3,0xc);
    pbVar2 = local_34;
    pbVar4 = (byte *)(iVar3 + 0xc);
  }
  if (((*pbVar4 == 0x5a) || (*pbVar4 == 0x2d)) || (*pbVar4 == 0x2b)) {
    *pbVar2 = 0x30;
    pbVar2[1] = 0x30;
    pbVar5 = pbVar4;
  }
  else {
    *pbVar2 = *pbVar4;
    pbVar5 = pbVar4 + 2;
    pbVar2[1] = pbVar4[1];
    if (*pbVar5 == 0x2e) {
      for (pbVar5 = pbVar4 + 3; (0x2f < *pbVar5 && (*pbVar5 < 0x3a)); pbVar5 = pbVar5 + 1) {
      }
    }
  }
  pbVar2[2] = 0x5a;
  pbVar2[3] = 0;
  iVar3 = 0;
  if (*pbVar5 != 0x5a) {
    if ((*pbVar5 != 0x2b) && (pbVar5[5] != 0x2d)) {
      return 0;
    }
    iVar3 = ((uint)pbVar5[2] + (pbVar5[1] - 0x30) * 10 + -0x30) * 0x3c +
            (uint)pbVar5[4] + (pbVar5[3] - 0x30) * 10 + -0x30;
    if (*pbVar5 == 0x2d) {
      iVar3 = -iVar3;
    }
  }
  local_4c = param_1[1];
  local_50 = 0x18;
  local_48 = &local_28;
  FUN_8006f37c(&local_50,iVar3 * -0x3c,param_2);
  if (param_1[1] == 0x17) {
    iVar3 = (local_40 - 0x30) * 10 + -0x30 + (uint)local_3f;
    if (iVar3 < 0x32) {
      iVar3 = iVar3 + 100;
    }
    iVar1 = (local_28 - 0x30) * 10 + -0x30 + (uint)local_27;
    if (iVar1 < 0x32) {
      iVar1 = iVar1 + 100;
    }
    if (iVar3 < iVar1) {
      return -1;
    }
    if (iVar1 < iVar3) {
      return 1;
    }
  }
  iVar1 = thunk_FUN_805e5124(&local_40,&local_28);
  iVar3 = -1;
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  return iVar3;
}


/* 0x8006f35c */

void FUN_8006f35c(undefined4 param_1,undefined4 param_2)

{
  FUN_8006f37c(param_1,param_2,0);
  return;
}


/* 0x8006f37c */

void FUN_8006f37c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_18 [2];

  iVar1 = -1;
  if (param_3 == (int *)0x0) {
    FUN_805e6fe0(local_18);
  }
  else {
    local_18[0] = *param_3;
  }
  local_18[0] = local_18[0] + param_2;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  if (iVar1 == 0x17) {
    FUN_800186b0(param_1);
  }
  else if (iVar1 == 0x18) {
    FUN_80018e38(param_1);
  }
  else {
    FUN_8001aa90(param_1);
  }
  return;
}


/* 0x8006f420 */

undefined4 FUN_8006f420(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if ((param_1 != 0) && (iVar1 = FUN_8004afbc(), iVar1 == 0)) {
    return 1;
  }
  iVar1 = 0;
  while( true ) {
    iVar4 = 0;
    iVar2 = FUN_8006a3c4(param_2);
    if (iVar2 <= iVar1) break;
    uVar3 = FUN_8006a3d8(param_2,iVar1);
    iVar4 = FUN_8006c928(uVar3);
    if (iVar4 == 0) {
      return 0;
    }
    iVar2 = FUN_8004afbc(iVar4);
    if (iVar2 == 0) break;
    FUN_8004b3d8(iVar4);
    iVar1 = iVar1 + 1;
  }
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      uVar3 = FUN_8006a3d8(param_2,iVar1);
      uVar3 = FUN_8006c928(uVar3);
      FUN_8004ae90(uVar3,iVar4);
      FUN_8004b3d8(uVar3);
    }
    if (param_1 != 0) {
      FUN_8004ae90(param_1,iVar4);
    }
    FUN_8004b3d8(iVar4);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x8006f544 */

void FUN_8006f544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(5,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8006f588 */

void FUN_8006f588(int param_1)

{
  FUN_800146e0(param_1 + 0x6c);
  return;
}


/* 0x8006f5a8 */

void FUN_8006f5a8(int param_1)

{
  FUN_8001479c(param_1 + 0x6c);
  return;
}


/* 0x8006f604 */

int FUN_8006f604(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar1 = FUN_80069d0c(*(undefined4 *)(param_1 + 0x54));
    iVar3 = 0;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      for (; iVar2 = FUN_8006a3c4(iVar1), iVar3 < iVar2; iVar3 = iVar3 + 1) {
        iVar2 = FUN_8006a3d8(iVar1,iVar3);
        FUN_8001374c(iVar2 + 0x10,1,3,s_x509_vfy_c_806d5bb4,0x3b3);
      }
    }
  }
  return iVar1;
}


/* 0x8006f6c0 */

void FUN_8006f6c0(undefined4 param_1,undefined4 param_2)

{
  FUN_8006f710(param_1,0,param_2,0);
  return;
}


/* 0x8006f6e8 */

void FUN_8006f6e8(undefined4 param_1,undefined4 param_2)

{
  FUN_8006f710(param_1,0,0,param_2);
  return;
}


/* 0x8006f710 */

undefined4 FUN_8006f710(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_3 == 0) && (param_3 = param_2, param_2 == 0)) {
LAB_8006f79c:
    if (param_4 == 0) goto LAB_8006f7b8;
  }
  else {
    iVar1 = FUN_800792b0(param_3);
    if (iVar1 == -1) {
      return 0;
    }
    iVar1 = FUN_800791ec(iVar1);
    if (*(int *)(iVar1 + 4) == -1) {
      iVar1 = FUN_800792b0(param_2);
      if (iVar1 == -1) {
        return 0;
      }
      iVar1 = FUN_800791ec(iVar1);
    }
    if (param_4 == 0) {
      param_4 = *(int *)(iVar1 + 4);
      goto LAB_8006f79c;
    }
  }
  iVar1 = FUN_80070338(param_4);
  if (iVar1 == -1) {
    return 0;
  }
LAB_8006f7b8:
  if ((param_3 != 0) && (*(int *)(param_1 + 0x10) == 0)) {
    *(int *)(param_1 + 0x10) = param_3;
  }
  if ((param_4 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    *(int *)(param_1 + 0x14) = param_4;
  }
  return 1;
}


/* 0x8006f80c */

int FUN_8006f80c(void)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x74,s_x509_vfy_c_806d5bc0,0x409);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x74);
  }
  return iVar1;
}


/* 0x8006f864 */

void FUN_8006f864(undefined4 param_1)

{
  FUN_8006fad0();
  FUN_800150b8(param_1);
  return;
}


/* 0x8006f894 */

bool FUN_8006f894(int *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;

  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[0x14] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x12] = 9;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if (param_2 == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[7] = 0;
    param_1[0x11] = 0;
  }
  else {
    param_1[4] = *(int *)(param_2 + 0x10);
    param_1[5] = *(int *)(param_2 + 0x14);
    param_1[7] = *(int *)(param_2 + 0xc);
    param_1[0x11] = *(int *)(param_2 + 0x38);
    if (*(int *)(param_2 + 0x24) != 0) {
      pcVar1 = *(code **)(param_2 + 0x24);
      goto LAB_8006f948;
    }
  }
  pcVar1 = FUN_8006e690;
LAB_8006f948:
  param_1[0xc] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) {
    pcVar1 = FUN_80071364;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x20);
  }
  param_1[0xb] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x1c) == 0)) {
    puVar2 = &LAB_8006e0e0;
  }
  else {
    puVar2 = *(undefined1 **)(param_2 + 0x1c);
  }
  param_1[10] = (int)puVar2;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x18) == 0)) {
    pcVar1 = FUN_8006eddc;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x18);
  }
  param_1[9] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x28) == 0)) {
    pcVar1 = FUN_8006e974;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x28);
  }
  param_1[0xd] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x2c) == 0)) {
    pcVar1 = FUN_8006eae0;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x2c);
  }
  param_1[0xe] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x30) == 0)) {
    pcVar1 = FUN_8006eb48;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x30);
  }
  param_1[0xf] = (int)pcVar1;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x34) == 0)) {
    pcVar1 = FUN_8006ed64;
  }
  else {
    pcVar1 = *(code **)(param_2 + 0x34);
  }
  param_1[0x10] = (int)pcVar1;
  iVar3 = FUN_8001459c(5,param_1,param_1 + 0x1b);
  if (iVar3 == 0) {
    FUN_800150b8(param_1);
  }
  return iVar3 != 0;
}


/* 0x8006fad0 */

void FUN_8006fad0(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
    (**(code **)(param_1 + 0x44))();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_8006a2f4(*(undefined4 *)(param_1 + 0x54),FUN_80028188);
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  FUN_80014674(5,param_1,param_1 + 0x6c);
  FUN_805e5050(param_1 + 0x6c,0,8);
  return;
}


/* 0x8006fb80 */

void FUN_8006fb80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}


/* 0x8006fb90 */

undefined4 FUN_8006fb90(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8006a3c4();
  }
  return uVar1;
}


/* 0x8006fbc0 */

undefined4 FUN_8006fbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar2 = FUN_8006fc18(param_1,iVar1,param_3);
  }
  return uVar2;
}


/* 0x8006fc18 */

uint FUN_8006fc18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4(param_1);
    for (uVar4 = param_3 + 1U & (int)~(param_3 + 1U) >> 0x1f; (int)uVar4 < iVar1; uVar4 = uVar4 + 1)
    {
      puVar2 = (undefined4 *)FUN_8006a3d8(param_1,uVar4);
      iVar3 = FUN_80058af4(*puVar2,param_2);
      if (iVar3 == 0) {
        return uVar4;
      }
    }
  }
  return 0xffffffff;
}


/* 0x8006fcc4 */

uint FUN_8006fcc4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != 0) {
    uVar3 = param_3 + 1U & (int)~(param_3 + 1U) >> 0x1f;
    iVar1 = FUN_8006a3c4(param_1);
    if (iVar1 <= (int)uVar3) {
      return 0xffffffff;
    }
    do {
      iVar2 = FUN_8006a3d8(param_1,uVar3);
      if ((0 < *(int *)(iVar2 + 4)) && (param_2 != 0)) {
        return uVar3;
      }
      if ((*(int *)(iVar2 + 4) < 1) && (param_2 == 0)) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < iVar1);
  }
  return 0xffffffff;
}


/* 0x8006fd84 */

undefined4 FUN_8006fd84(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4();
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar2 = FUN_8006a3d8(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


/* 0x8006fde4 */

undefined4 FUN_8006fde4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = FUN_8006a3c4();
    if (iVar1 <= param_2) {
      return 0;
    }
    if (-1 < param_2) {
      uVar2 = FUN_8006a038(param_1,param_2);
      return uVar2;
    }
  }
  return 0;
}


/* 0x8006fe44 */

int FUN_8006fe44(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    iVar1 = *param_1;
LAB_8006fea0:
    iVar3 = FUN_8006a3c4(iVar1);
    if (iVar3 < param_3) {
      param_3 = iVar3;
    }
    else if (param_3 < 0) {
      param_3 = iVar3;
    }
    iVar3 = FUN_800265c0(param_2);
    if (iVar3 == 0) goto LAB_8006ff14;
    iVar2 = FUN_80069eac(iVar1,iVar3,param_3);
    if (iVar2 != 0) {
      if (param_1 == (int *)0x0) {
        return iVar1;
      }
      if (*param_1 == 0) {
        *param_1 = iVar1;
      }
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_80069dcc();
    if (iVar1 != 0) goto LAB_8006fea0;
  }
  if (iVar3 != 0) {
    FUN_80026598(iVar3);
  }
LAB_8006ff14:
  if (iVar1 != 0) {
    FUN_8006a37c(iVar1);
  }
  return 0;
}


/* 0x8006ff4c */

int FUN_8006ff4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80057c48(param_2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_8006ffd4(param_1,iVar1,param_3,param_4);
    if (iVar2 == 0) {
      FUN_80017288(iVar1);
    }
  }
  return iVar2;
}


/* 0x8006ffd4 */

int FUN_8006ffd4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    iVar1 = FUN_80026570();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = *param_1;
  }
  iVar2 = FUN_800700c4(iVar1,param_2);
  if (((iVar2 == 0) || (iVar2 = FUN_80070130(iVar1,param_3), iVar2 == 0)) ||
     (iVar2 = FUN_80070158(iVar1,param_4), iVar2 == 0)) {
    if ((param_1 == (int *)0x0) || (iVar2 = 0, iVar1 != *param_1)) {
      FUN_80026598(iVar1);
      iVar2 = 0;
    }
  }
  else {
    iVar2 = iVar1;
    if ((param_1 != (int *)0x0) && (*param_1 == 0)) {
      *param_1 = iVar1;
    }
  }
  return iVar2;
}

