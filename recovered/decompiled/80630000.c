/* Ghidra pseudocode, grouped by entry address. */

/* 0x80630710 */

void FUN_80630710(uint *param_1)

{
  undefined *puVar1;
  uint *puVar2;
  undefined **ppuVar3;

  if ((*param_1 & 0x80) != 0) {
    ppuVar3 = &PTR_DAT_80919794;
    puVar1 = PTR_DAT_80919794;
    while (puVar1 != (undefined *)0x0) {
      puVar2 = (uint *)*ppuVar3;
      if (puVar2 == param_1) {
        *ppuVar3 = (undefined *)param_1[0xd];
        break;
      }
      ppuVar3 = (undefined **)(puVar2 + 0xd);
      puVar1 = (undefined *)puVar2[0xd];
    }
    *param_1 = *param_1 & 0xffffff7f;
  }
  return;
}


/* 0x80630770 */

void FUN_80630770(uint *param_1)

{
  uint *puVar1;

  if ((*param_1 & 0x80) == 0) {
    *param_1 = *param_1 | 0x80;
    puVar1 = param_1;
    param_1[0xd] = (uint)PTR_DAT_80919794;
    PTR_DAT_80919794 = (undefined *)puVar1;
  }
  return;
}


/* 0x806307a0 */

int FUN_806307a0(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
  for (piVar2 = *(int **)(param_1 + 0x30); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if (piVar2[2] < iVar1) {
      iVar1 = piVar2[2];
    }
  }
  return iVar1;
}


/* 0x806307d8 */

void FUN_806307d8(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[0xb];
  param_1[0xb] = param_1[2];
  uVar2 = param_1[3];
  param_1[3] = param_1[9];
  param_1[2] = uVar1;
  *param_1 = *param_1 & 0xfffffeff;
  param_1[9] = uVar2;
  param_1[1] = param_1[3];
  return;
}


/* 0x80630814 */

void FUN_80630814(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[0xb];
  param_1[0xb] = param_1[2];
  uVar2 = param_1[3];
  param_1[2] = uVar1;
  param_1[3] = param_1[9];
  *param_1 = *param_1 | 0x100;
  param_1[9] = uVar2;
  param_1[1] = param_1[2];
  return;
}


/* 0x8063084c */

undefined4 FUN_8063084c(uint *param_1)

{
  int iVar1;
  uint uVar2;

  if ((param_1[4] < param_1[5]) &&
     (iVar1 = (**(code **)(param_1[0x13] + 0x14))(param_1,0xffffffff), iVar1 == -1)) {
    return 0xffffffff;
  }
  if ((*param_1 & 0x100) == 0) {
    param_1[3] = param_1[7];
    if (param_1[2] < param_1[5]) {
      param_1[2] = param_1[5];
    }
  }
  else {
    param_1[3] = param_1[10];
  }
  uVar2 = param_1[5];
  param_1[1] = uVar2;
  param_1[6] = uVar2;
  param_1[5] = uVar2;
  param_1[4] = uVar2;
  *param_1 = *param_1 & 0xfffff7ff;
  return 0;
}


/* 0x806308fc */

void FUN_806308fc(uint *param_1)

{
  if ((*param_1 & 0x100) != 0) {
    FUN_806307d8();
  }
  FUN_805f84f8(param_1[9]);
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  return;
}


/* 0x80630948 */

void FUN_80630948(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x14))();
  return;
}


/* 0x8063096c */

undefined4 FUN_8063096c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar1 = FUN_806307a0();
  iVar3 = *(int *)(param_1 + 0x24);
  iVar6 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 0xc)) - iVar1;
  iVar2 = *(int *)(param_1 + 0x2c) - iVar3;
  iVar7 = 100;
  if (iVar2 < iVar6) {
    iVar2 = FUN_805f84d4(iVar6 + 100);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar3 = iVar2 + 100;
    if (iVar1 < 0) {
      FUN_805e4eb0(iVar2 + 100,*(int *)(param_1 + 0x2c) + iVar1,-iVar1);
      iVar4 = *(int *)(param_1 + 0xc);
      iVar3 = (iVar2 + 100) - iVar1;
      iVar1 = *(int *)(param_1 + 8) - iVar4;
    }
    else {
      iVar4 = *(int *)(param_1 + 0xc) + iVar1;
      iVar1 = iVar6;
    }
    FUN_805e4eb0(iVar3,iVar4,iVar1);
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_805f84f8();
    }
    *(int *)(param_1 + 0x24) = iVar2;
    *(int *)(param_1 + 0x2c) = iVar2 + 100 + iVar6;
  }
  else {
    iVar7 = iVar2 - iVar6;
    if (iVar1 < 0) {
      FUN_805e4ee0(iVar3 + iVar7,*(int *)(param_1 + 0x2c) + iVar1,-iVar1);
      iVar2 = *(int *)(param_1 + 0xc);
      iVar3 = (*(int *)(param_1 + 0x24) + iVar7) - iVar1;
      iVar6 = *(int *)(param_1 + 8) - iVar2;
    }
    else {
      iVar3 = iVar3 + iVar7;
      if (iVar6 < 1) goto LAB_80630a90;
      iVar2 = *(int *)(param_1 + 0xc) + iVar1;
    }
    FUN_805e4eb0(iVar3,iVar2,iVar6);
  }
LAB_80630a90:
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  piVar5 = *(int **)(param_1 + 0x30);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x24) + iVar7;
  for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    piVar5[2] = piVar5[2] - (iVar2 - iVar1);
  }
  return 0;
}


/* 0x80630af0 */

uint FUN_80630af0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  if (((*param_1 & 0x800) != 0) && (iVar1 = FUN_8063084c(), iVar1 == -1)) {
    return 0xffffffff;
  }
  pbVar3 = (byte *)param_1[1];
  if (pbVar3 < (byte *)param_1[2]) {
LAB_80630b64:
    uVar2 = (uint)*pbVar3;
  }
  else {
    if ((*param_1 & 0x100) != 0) {
      FUN_806307d8(param_1);
      pbVar3 = (byte *)param_1[1];
      if (pbVar3 < (byte *)param_1[2]) goto LAB_80630b64;
    }
    if (param_1[0xc] == 0) {
      if (param_1[9] != 0) {
        FUN_806308fc(param_1);
      }
    }
    else {
      iVar1 = FUN_8063096c(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    uVar2 = (**(code **)(param_1[0x13] + 0x1c))(param_1);
  }
  return uVar2;
}


/* 0x80630bc4 */

uint FUN_80630bc4(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  if (((*param_1 & 0x800) != 0) && (iVar1 = FUN_8063084c(), iVar1 == -1)) {
    return 0xffffffff;
  }
  pbVar3 = (byte *)param_1[1];
  if (pbVar3 < (byte *)param_1[2]) {
LAB_80630c38:
    param_1[1] = (uint)(pbVar3 + 1);
    uVar2 = (uint)*pbVar3;
  }
  else {
    if ((*param_1 & 0x100) != 0) {
      FUN_806307d8(param_1);
      pbVar3 = (byte *)param_1[1];
      if (pbVar3 < (byte *)param_1[2]) goto LAB_80630c38;
    }
    if (param_1[0xc] == 0) {
      if (param_1[9] != 0) {
        FUN_806308fc(param_1);
      }
    }
    else {
      iVar1 = FUN_8063096c(param_1);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    uVar2 = (**(code **)(param_1[0x13] + 0x24))(param_1);
  }
  return uVar2;
}


/* 0x80630c9c */

void FUN_80630c9c(uint *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;

  if (param_1[7] != 0) {
    if ((*param_1 & 1) != 0) {
      param_1[7] = param_2;
      goto LAB_80630ce8;
    }
    FUN_805f84f8();
  }
  param_1[7] = param_2;
LAB_80630ce8:
  param_1[8] = param_3;
  if (param_4 == 0) {
    uVar1 = *param_1 | 1;
  }
  else {
    uVar1 = *param_1 & 0xfffffffe;
  }
  *param_1 = uVar1;
  return;
}


/* 0x80630d28 */

void FUN_80630d28(uint *param_1)

{
  int iVar1;

  if ((param_1[7] == 0) &&
     (((*param_1 & 2) != 0 || (iVar1 = (**(code **)(param_1[0x13] + 100))(), iVar1 == -1)))) {
    FUN_80630c9c(param_1,(int)param_1 + 0x47,param_1 + 0x12,0);
  }
  return;
}


/* 0x80630d98 */

uint FUN_80630d98(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x1c))();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    pbVar3 = *(byte **)(param_1 + 4);
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
  }
  return uVar2;
}


/* 0x80630de4 */

int FUN_80630de4(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = param_3;
  if (param_3 == 0) {
    return 0;
  }
  do {
    puVar5 = *(undefined1 **)(param_1 + 0x14);
    uVar7 = *(int *)(param_1 + 0x18) - (int)puVar5;
    if (0 < (int)uVar7) {
      if (uVar8 < uVar7) {
        uVar7 = uVar8;
      }
      if ((int)uVar7 < 0x15) {
        uVar6 = uVar7 - 1;
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          if (-1 < (int)uVar6) {
            uVar4 = ~uVar6 & 3;
            if (uVar4 != 0) {
              if (uVar4 < 3) {
                if (uVar4 < 2) {
                  uVar2 = *param_2;
                  param_2 = param_2 + 1;
                  uVar6 = uVar7 - 2;
                  *puVar5 = uVar2;
                  puVar5 = puVar5 + 1;
                }
                uVar2 = *param_2;
                param_2 = param_2 + 1;
                uVar6 = uVar6 - 1;
                *puVar5 = uVar2;
                puVar5 = puVar5 + 1;
              }
              uVar2 = *param_2;
              param_2 = param_2 + 1;
              uVar6 = uVar6 - 1;
              *puVar5 = uVar2;
              puVar5 = puVar5 + 1;
              if ((int)uVar6 < 0) goto LAB_80630f04;
            }
            do {
              *puVar5 = *param_2;
              puVar5[1] = param_2[1];
              puVar5[2] = param_2[2];
              puVar1 = param_2 + 3;
              uVar6 = uVar6 - 4;
              param_2 = param_2 + 4;
              puVar5[3] = *puVar1;
              puVar5 = puVar5 + 4;
            } while (-1 < (int)uVar6);
          }
LAB_80630f04:
          *(undefined1 **)(param_1 + 0x14) = puVar5;
        }
      }
      else {
        FUN_805e4eb0(puVar5,param_2,uVar7);
        param_2 = param_2 + uVar7;
        *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + uVar7;
      }
      uVar8 = uVar8 - uVar7;
    }
    if (uVar8 == 0) {
      return param_3 - uVar8;
    }
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    iVar3 = FUN_80630948(param_1,uVar2);
    if (iVar3 == -1) {
      return param_3 - uVar8;
    }
    uVar8 = uVar8 - 1;
  } while( true );
}


/* 0x80630f58 */

void FUN_80630f58(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x3c))();
  return;
}


/* 0x80630f7c */

int FUN_80630f7c(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;

  uVar8 = param_3;
  do {
    puVar6 = *(undefined1 **)(param_1 + 4);
    uVar7 = *(int *)(param_1 + 8) - (int)puVar6;
    if (0 < (int)uVar7) {
      if (uVar8 < uVar7) {
        uVar7 = uVar8;
      }
      if ((int)uVar7 < 0x15) {
        uVar5 = uVar7 - 1;
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          if (-1 < (int)uVar5) {
            uVar4 = ~uVar5 & 3;
            if (uVar4 != 0) {
              if (uVar4 < 3) {
                if (uVar4 < 2) {
                  uVar2 = *puVar6;
                  puVar6 = puVar6 + 1;
                  uVar5 = uVar7 - 2;
                  *param_2 = uVar2;
                  param_2 = param_2 + 1;
                }
                uVar2 = *puVar6;
                puVar6 = puVar6 + 1;
                uVar5 = uVar5 - 1;
                *param_2 = uVar2;
                param_2 = param_2 + 1;
              }
              uVar2 = *puVar6;
              puVar6 = puVar6 + 1;
              uVar5 = uVar5 - 1;
              *param_2 = uVar2;
              param_2 = param_2 + 1;
              if ((int)uVar5 < 0) goto LAB_80631090;
            }
            do {
              *param_2 = *puVar6;
              param_2[1] = puVar6[1];
              param_2[2] = puVar6[2];
              puVar1 = puVar6 + 3;
              uVar5 = uVar5 - 4;
              puVar6 = puVar6 + 4;
              param_2[3] = *puVar1;
              param_2 = param_2 + 4;
            } while (-1 < (int)uVar5);
          }
LAB_80631090:
          *(undefined1 **)(param_1 + 4) = puVar6;
        }
      }
      else {
        FUN_805e4eb0(param_2,puVar6,uVar7);
        param_2 = param_2 + uVar7;
        *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar7;
      }
      uVar8 = uVar8 - uVar7;
    }
    if ((uVar8 == 0) || (iVar3 = FUN_80630af0(param_1), iVar3 == -1)) {
      return param_3 - uVar8;
    }
  } while( true );
}


/* 0x806310d4 */

uint * FUN_806310d4(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;

  iVar1 = (**(code **)(param_1[0x13] + 0x5c))();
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
    FUN_80630c9c(param_1,param_2,puVar3,0);
    param_1[6] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    param_1[3] = 0;
  }
  return param_1;
}


/* 0x80631190 */

void FUN_80631190(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x44))(param_1,param_2,0,param_3);
  return;
}


/* 0x806311b8 */

undefined4 FUN_806311b8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x400);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_80630c9c(param_1,iVar1,iVar1 + 0x400,1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80631204 */

void FUN_80631204(uint *param_1,uint param_2)

{
  undefined4 uVar1;

  *param_1 = param_2 | 0xfbad0000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xd] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  uVar1 = FUN_80611ff8(0xd);
  *(undefined4 *)param_1[0x12] = uVar1;
  return;
}


/* 0x80631280 */

void FUN_80631280(uint *param_1)

{
  uint *puVar1;

  if ((param_1[7] != 0) && ((*param_1 & 1) == 0)) {
    FUN_805f84f8();
    param_1[8] = 0;
    param_1[7] = 0;
  }
  puVar1 = (uint *)param_1[0xc];
  if (puVar1 != (uint *)0x0) {
    puVar1[1] = 0;
    while (puVar1 = (uint *)*puVar1, puVar1 != (uint *)0x0) {
      puVar1[1] = 0;
    }
  }
  if (param_1[9] != 0) {
    FUN_805f84f8();
    param_1[9] = 0;
  }
  FUN_80621c94(*(undefined4 *)param_1[0x12],0xffffffff);
  FUN_80611820(*(undefined4 *)param_1[0x12]);
  FUN_80630710(param_1);
  return;
}


/* 0x8063132c */

uint FUN_8063132c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1[1];
  if (param_1[3] < uVar1) {
    uVar2 = (uint)*(byte *)(uVar1 - 1);
    if (uVar2 == (param_2 & 0xff)) {
      param_1[1] = uVar1 - 1;
      goto LAB_80631378;
    }
  }
  uVar2 = (**(code **)(param_1[0x13] + 0x2c))(param_1);
LAB_80631378:
  if (uVar2 != 0xffffffff) {
    *param_1 = *param_1 & 0xffffffef;
  }
  return uVar2;
}


/* 0x806313a4 */

uint FUN_806313a4(uint *param_1)

{
  uint uVar1;

  uVar1 = param_1[1];
  if (param_1[3] < uVar1) {
    param_1[1] = uVar1 - 1;
    uVar1 = (uint)*(byte *)(uVar1 - 1);
  }
  else {
    uVar1 = (**(code **)(param_1[0x13] + 0x2c))(param_1,0xffffffff);
  }
  if (uVar1 != 0xffffffff) {
    *param_1 = *param_1 & 0xffffffef;
  }
  return uVar1;
}


/* 0x8063141c */

char * FUN_8063141c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;

  pcVar2 = param_2 + param_3;
  if (pcVar2 <= param_2) {
LAB_806314e0:
    return (char *)(param_1 + param_3);
  }
  uVar4 = (int)param_2 - (int)pcVar2 & 3;
  pcVar3 = pcVar2;
  if ((int)param_2 < (int)pcVar2) {
    if (uVar4 == 0) goto LAB_8063148c;
    if (uVar4 < 3) {
      pcVar3 = pcVar2 + -1;
      if (uVar4 < 2) {
        iVar1 = (int)pcVar2 - (int)pcVar3;
        if (*pcVar3 == '\n') goto LAB_806314d0;
        pcVar3 = pcVar2 + -2;
      }
      iVar1 = (int)pcVar2 - (int)pcVar3;
      if (*pcVar3 == '\n') goto LAB_806314d0;
    }
  }
  pcVar3 = pcVar3 + -1;
  iVar1 = (int)pcVar2 - (int)pcVar3;
  if (*pcVar3 != '\n') {
    do {
      if (pcVar3 <= param_2) goto LAB_806314e0;
LAB_8063148c:
      pcVar5 = pcVar3 + -1;
      if (((pcVar3[-1] == '\n') || (pcVar5 = pcVar3 + -2, pcVar3[-2] == '\n')) ||
         (pcVar5 = pcVar3 + -3, pcVar3[-3] == '\n')) {
        return pcVar2 + (-1 - (int)pcVar5);
      }
      pcVar3 = pcVar3 + -4;
    } while (*pcVar3 != '\n');
    iVar1 = (int)pcVar2 - (int)pcVar3;
  }
LAB_806314d0:
  return (char *)(iVar1 + -1);
}


/* 0x806314ec */

undefined4 FUN_806314ec(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;

  uVar3 = 0;
  for (puVar2 = PTR_DAT_80919794; puVar2 != (undefined *)0x0;
      puVar2 = *(undefined **)(puVar2 + 0x34)) {
    if ((*(uint *)(puVar2 + 0x10) < *(uint *)(puVar2 + 0x14)) &&
       (iVar1 = (**(code **)(*(int *)(puVar2 + 0x4c) + 0x14))(puVar2,0xffffffff), iVar1 == -1)) {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


/* 0x80631568 */

void FUN_80631568(void)

{
  uint *puVar1;

  for (puVar1 = (uint *)PTR_DAT_80919794; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0xd]) {
    if ((*puVar1 & 0x208) == 0x200) {
      (**(code **)(puVar1[0x13] + 0x14))(puVar1,0xffffffff);
    }
  }
  return;
}


/* 0x806315c8 */

void FUN_806315c8(void)

{
  uint *puVar1;

  for (puVar1 = (uint *)PTR_DAT_80919794; puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[0xd]) {
    if ((*puVar1 & 2) == 0) {
      (**(code **)(puVar1[0x13] + 0x54))(puVar1,0,0);
    }
  }
  return;
}


/* 0x80631620 */

void FUN_80631620(void)

{
  FUN_806314ec();
  FUN_806315c8();
  return;
}


/* 0x80631644 */

void FUN_80631644(uint *param_1,uint *param_2)

{
  uint uVar1;

  param_1[1] = (uint)param_2;
  if ((*param_2 & 0x800) != 0) {
    FUN_8063084c(param_2);
  }
  if ((*param_2 & 0x100) == 0) {
    uVar1 = param_2[1] - param_2[3];
  }
  else {
    uVar1 = param_2[1] - param_2[2];
  }
  param_1[2] = uVar1;
  *param_1 = param_2[0xc];
  param_2[0xc] = (uint)param_1;
  return;
}


/* 0x806316c8 */

void FUN_806316c8(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1[1] + 0x30);
  piVar1 = (int *)(param_1[1] + 0x30);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 == param_1) break;
    iVar3 = *piVar2;
    piVar1 = piVar2;
  }
  *piVar1 = *piVar2;
  return;
}


/* 0x80631704 */

int FUN_80631704(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) - *(int *)(param_2 + 8);
}


/* 0x80631714 */

int FUN_80631714(int param_1)

{
  int iVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 4);
  iVar1 = -1;
  if (puVar2 != (uint *)0x0) {
    if ((*puVar2 & 0x100) == 0) {
      iVar1 = puVar2[1] - puVar2[3];
    }
    else {
      iVar1 = puVar2[1] - puVar2[2];
    }
    iVar1 = *(int *)(param_1 + 8) - iVar1;
  }
  return iVar1;
}


/* 0x8063175c */

undefined4 FUN_8063175c(uint *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_2 + 4);
  uVar1 = 0xffffffff;
  if (puVar3 == param_1) {
    if (*(int *)(param_2 + 8) < 0) {
      if ((*puVar3 & 0x100) == 0) {
        FUN_80630814(puVar3);
      }
      uVar2 = puVar3[2];
    }
    else {
      if ((*puVar3 & 0x100) != 0) {
        FUN_806307d8(puVar3);
      }
      uVar2 = puVar3[3];
    }
    puVar3[1] = uVar2 + *(int *)(param_2 + 8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x806317ec */

void FUN_806317ec(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_806308fc();
  }
  return;
}


/* 0x80631820 */

uint FUN_80631820(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_1[1];
  if (param_1[3] < uVar1) goto LAB_8063192c;
  if (param_1[9] == 0) {
LAB_80631888:
    uVar1 = FUN_805f84d4(0x80);
    if (uVar1 == 0) {
      return 0xffffffff;
    }
    param_1[9] = uVar1;
    param_1[0xb] = uVar1 + 0x80;
    param_1[10] = uVar1 + 0x80;
    FUN_80630814(param_1);
  }
  else {
    if ((*param_1 & 0x100) == 0) {
      FUN_80630814();
    }
    if (param_1[9] == 0) goto LAB_80631888;
    if (param_1[1] <= param_1[3]) {
      iVar2 = param_1[2] - param_1[3];
      uVar1 = FUN_805f84d4(iVar2 * 2);
      if (uVar1 == 0) {
        return 0xffffffff;
      }
      FUN_805e4eb0(uVar1 + iVar2,param_1[3],iVar2);
      FUN_805f84f8(param_1[3]);
      param_1[1] = uVar1 + iVar2;
      param_1[3] = uVar1;
      param_1[2] = uVar1 + iVar2 * 2;
      param_1[10] = param_1[1];
    }
  }
  uVar1 = param_1[1];
LAB_8063192c:
  param_1[1] = uVar1 - 1;
  if ((param_2 != 0xffffffff) && (*(byte *)(uVar1 - 1) != param_2)) {
    *(char *)(uVar1 - 1) = (char)param_2;
  }
  return (uint)*(byte *)param_1[1];
}


/* 0x806319a0 */

int * FUN_806319a0(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 != param_1) {
    piVar1 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_1;
    }
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)*param_2;
    }
    iVar2 = *param_2;
    if (iVar2 == 0) {
      *(undefined1 *)((int)piVar1 + 0x12) = 4;
    }
    else {
      *(undefined1 *)((int)piVar1 + 0x12) = 0;
    }
    *(undefined2 *)(piVar1 + 4) = 0x20;
    piVar1[3] = 0x11;
    *(undefined1 *)((int)piVar1 + 0x13) = 0;
    *piVar1 = iVar2;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[5] = 6;
    piVar1[6] = 0;
    param_1[1] = 0;
  }
  return param_1;
}


/* 0x80631a1c */

int * FUN_80631a1c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  if (param_2 != param_1) {
    piVar1 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)*param_1;
    }
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)*param_2;
    }
    iVar2 = *param_2;
    if (iVar2 == 0) {
      *(undefined1 *)((int)piVar1 + 0x12) = 4;
    }
    else {
      *(undefined1 *)((int)piVar1 + 0x12) = 0;
    }
    *(undefined2 *)(piVar1 + 4) = 0x20;
    piVar1[3] = 0x11;
    *(undefined1 *)((int)piVar1 + 0x13) = 0;
    *piVar1 = iVar2;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[5] = 6;
    piVar1[6] = 0;
  }
  return param_1;
}


/* 0x80631aa0 */

uint FUN_80631aa0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;

  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(param_1 + 0x48),0xffffffff);
  pbVar3 = *(byte **)(param_1 + 4);
  if (pbVar3 < *(byte **)(param_1 + 8)) {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar2 = (uint)*pbVar3;
  }
  else {
    uVar2 = FUN_80630bc4(param_1);
  }
  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(param_1 + 0x48));
  return uVar2;
}


/* 0x80631b60 */

int FUN_80631b60(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_2;
  while( true ) {
    uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    if ((int)uVar2 < 1) {
      iVar1 = FUN_80630af0(param_1);
      if (iVar1 == -1) {
        return iVar4 - param_2;
      }
      uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    }
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    iVar1 = FUN_805e4d90(*(undefined4 *)(param_1 + 4),param_4,uVar2);
    if (iVar1 != 0) break;
    FUN_805e4eb0(iVar4,*(undefined4 *)(param_1 + 4),uVar2);
    iVar4 = iVar4 + uVar2;
    param_3 = param_3 - uVar2;
    *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar2;
    if (param_3 == 0) {
      return iVar4 - param_2;
    }
  }
  iVar3 = iVar1 - *(int *)(param_1 + 4);
  if (-1 < param_5) {
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + (uint)(0 < param_5);
  }
  FUN_805e4eb0(iVar4,*(int *)(param_1 + 4),iVar3);
  *(int *)(param_1 + 4) = iVar1;
  return (iVar4 - param_2) + iVar3;
}


/* 0x80631c90 */

int FUN_80631c90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  iVar4 = 0;
  if (param_2 == 0x20) {
    puVar5 = (undefined1 *)0x806bc0f0;
  }
  else {
    puVar5 = &local_28;
    if (param_2 == 0x30) {
      puVar5 = (undefined1 *)0x806bc100;
    }
    else {
      local_28 = (undefined1)param_2;
      local_27 = local_28;
      local_26 = local_28;
      local_25 = local_28;
      local_24 = local_28;
      local_23 = local_28;
      local_22 = local_28;
      local_21 = local_28;
      local_20 = local_28;
      local_1f = local_28;
      local_1e = local_28;
      local_1d = local_28;
      local_1c = local_28;
      local_1b = local_28;
      local_1a = local_28;
      local_19 = local_28;
    }
  }
  if (param_3 < 0x10) {
LAB_80631e54:
    if (0 < param_3) {
      iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,param_3);
      iVar4 = iVar4 + iVar1;
    }
  }
  else {
    uVar3 = 0xfU - param_3 & 0x3f;
    if (uVar3 == 0) goto LAB_80631db8;
    if (uVar3 < 0x30) {
      if (uVar3 < 0x20) {
        if (uVar3 < 0x10) goto LAB_80631db8;
        iVar4 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,0x10);
        if (iVar4 != 0x10) {
          return iVar4;
        }
        param_3 = param_3 + -0x10;
        iVar4 = 0x10;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,0x10);
      iVar4 = iVar4 + iVar1;
      if (iVar1 != 0x10) {
        return iVar4;
      }
      param_3 = param_3 + -0x10;
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    while( true ) {
      iVar1 = (**(code **)(iVar1 + 0x34))(param_1,puVar5,0x10);
      iVar4 = iVar4 + iVar1;
      if (iVar1 != 0x10) break;
      param_3 = param_3 + -0x10;
      if (param_3 < 0x10) goto LAB_80631e54;
LAB_80631db8:
      iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,0x10);
      if (iVar1 != 0x10) {
        return iVar4 + iVar1;
      }
      iVar2 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,0x10);
      iVar4 = iVar4 + iVar1 + iVar2;
      if (iVar2 != 0x10) {
        return iVar4;
      }
      iVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x34))(param_1,puVar5,0x10);
      iVar4 = iVar4 + iVar1;
      if (iVar1 != 0x10) {
        return iVar4;
      }
      iVar1 = *(int *)(param_1 + 0x4c);
      param_3 = param_3 + -0x30;
    }
  }
  return iVar4;
}


/* 0x80631ea0 */

uint FUN_80631ea0(byte param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  byte *pbVar3;

  if (**(int **)(param_2 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_2 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(param_2 + 0x48),0xffffffff);
  pbVar3 = *(byte **)(param_2 + 0x14);
  if (pbVar3 < *(byte **)(param_2 + 0x18)) {
    uVar2 = (uint)param_1;
    *(byte **)(param_2 + 0x14) = pbVar3 + 1;
    *pbVar3 = param_1;
  }
  else {
    uVar2 = FUN_80630948(param_2,param_1);
  }
  if (**(int **)(param_2 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_2 + 0x48) = uVar1;
  }
  FUN_80621a38(**(undefined4 **)(param_2 + 0x48));
  return uVar2;
}


/* 0x80631f60 */

undefined4 FUN_80631f60(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (*(int *)param_1[0x12] == 0) {
    uVar1 = FUN_80611ff8(0xd);
    *(undefined4 *)param_1[0x12] = uVar1;
  }
  FUN_80621c94(*(undefined4 *)param_1[0x12],0xffffffff);
  if (param_1[9] != 0) {
    if ((param_3 == 1) && ((*param_1 & 0x100) != 0)) {
      param_2 = param_2 - (param_1[2] - param_1[1]);
    }
    FUN_806308fc(param_1);
  }
  uVar1 = (**(code **)(param_1[0x13] + 0x44))(param_1,param_2,param_3,param_4);
  if (*(int *)param_1[0x12] == 0) {
    uVar2 = FUN_80611ff8(0xd);
    *(undefined4 *)param_1[0x12] = uVar2;
  }
  FUN_80621a38(*(undefined4 *)param_1[0x12]);
  return uVar1;
}


/* 0x80632060 */

undefined4 FUN_80632060(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (**(int **)(param_1 + 0x48) == 0) {
    uVar1 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar1;
  }
  FUN_80621c94(**(undefined4 **)(param_1 + 0x48),0xffffffff);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_806308fc(param_1);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x4c))(param_1,param_2,param_3);
  if (**(int **)(param_1 + 0x48) == 0) {
    uVar2 = FUN_80611ff8(0xd);
    **(undefined4 **)(param_1 + 0x48) = uVar2;
  }
  FUN_80621a38(**(undefined4 **)(param_1 + 0x48));
  return uVar1;
}


/* 0x80632130 */

int FUN_80632130(int param_1,byte *param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_2b8 [612];
  uint *local_54;
  byte *local_4c;
  int local_44;
  code *local_3c;
  int local_34;

  iVar6 = 0;
  local_3c = (code *)0x0;
  local_34 = 0;
  local_44 = 0;
  local_54 = param_4;
  local_4c = param_2;
LAB_80632180:
  do {
    uVar5 = (uint)*local_4c;
    local_4c = local_4c + 1;
    if (uVar5 == 0) goto LAB_80632d68;
    if ((PTR_PTR_80916aa0[uVar5] & 0x28) == 0) {
      if (uVar5 == 0x25) {
        uVar4 = 0;
        do {
          uVar5 = (uint)*local_4c;
          local_4c = local_4c + 1;
          switch(uVar5) {
          case 0:
            local_44 = -1;
            goto LAB_80632d68;
          default:
            goto switchD_80632220_caseD_1;
          case 0x25:
            goto switchD_80632220_caseD_25;
          case 0x2a:
            uVar5 = 8;
            uVar1 = uVar4;
            goto joined_r0x80632288;
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            uVar5 = uVar4 | 0x40;
            uVar1 = uVar4 & 0xffffffb7;
            goto joined_r0x80632288;
          case 0x44:
            goto switchD_80632220_caseD_44;
          case 0x45:
          case 0x46:
          case 0x65:
          case 0x66:
          case 0x67:
            uVar5 = 4;
            goto LAB_80632414;
          case 0x4c:
            uVar5 = uVar4 | 2;
            break;
          case 0x4f:
          case 0x6f:
            uVar4 = 0;
            uVar5 = 3;
            local_3c = FUN_805e4b90;
            goto LAB_80632414;
          case 0x58:
          case 0x78:
            goto LAB_80632378;
          case 0x5b:
            local_4c = (byte *)FUN_80632dc0(auStack_2b8,local_4c);
            uVar4 = 0x20;
            uVar5 = 1;
            goto LAB_80632414;
          case 99:
            uVar4 = 0x20;
            uVar5 = 0;
            goto LAB_80632414;
          case 100:
            goto switchD_80632220_caseD_64;
          case 0x68:
            uVar5 = uVar4 | 4;
            break;
          case 0x69:
            uVar5 = 3;
            local_3c = FUN_805e4980;
            goto LAB_80632414;
          case 0x6c:
            uVar5 = uVar4 | 1;
            break;
          case 0x6e:
            if ((uVar4 & 8) == 0) {
              if ((uVar4 & 4) == 0) {
                puVar3 = (undefined4 *)((int)param_3 + 3U & 0xfffffffc);
                param_3 = puVar3 + 1;
                *(int *)*puVar3 = iVar6;
              }
              else {
                puVar3 = (undefined4 *)((int)param_3 + 3U & 0xfffffffc);
                param_3 = puVar3 + 1;
                *(short *)*puVar3 = (short)iVar6;
              }
            }
            goto LAB_80632180;
          case 0x70:
LAB_80632378:
            uVar4 = 0;
            uVar5 = 3;
            local_3c = FUN_805e4b90;
            goto LAB_80632414;
          case 0x73:
            uVar5 = 2;
            goto LAB_80632414;
          case 0x75:
            local_3c = FUN_805e4b90;
            goto LAB_8063240c;
          }
          uVar1 = uVar4 & 0xffffffb7;
joined_r0x80632288:
          uVar4 = uVar5;
          if (uVar1 != 0) goto LAB_80632d48;
        } while( true );
      }
switchD_80632220_caseD_25:
      uVar4 = FUN_80631aa0(param_1);
      if (uVar4 == 0xffffffff) goto LAB_80632d2c;
      if (uVar4 != uVar5) {
        FUN_8063e930(uVar4,param_1);
        goto LAB_80632d48;
      }
      iVar6 = iVar6 + 1;
      goto LAB_80632180;
    }
    while (iVar2 = FUN_80631aa0(param_1), iVar2 != -1) {
      if ((PTR_PTR_80916aa0[iVar2] & 0x28) == 0) {
        FUN_8063e930(iVar2,param_1);
        goto LAB_80632180;
      }
      iVar6 = iVar6 + 1;
    }
    local_34 = local_34 + 1;
  } while( true );
switchD_80632220_caseD_1:
  if ((PTR_PTR_80916aa0[uVar5] & 1) != 0) {
switchD_80632220_caseD_44:
    goto switchD_80632220_caseD_64;
  }
LAB_80632404:
  local_3c = FUN_805e4980;
LAB_8063240c:
  uVar4 = 0;
  uVar5 = 3;
LAB_80632414:
  iVar2 = FUN_805dcb30(param_1);
  if (iVar2 == -1) {
LAB_80632d2c:
    local_34 = local_34 + 1;
    if (local_44 == 0) {
      local_44 = -1;
    }
LAB_80632d48:
    if (local_54 != (uint *)0x0) {
      *local_54 = *local_54 | 2;
    }
LAB_80632d68:
    if (local_54 != (uint *)0x0 && local_34 != 0) {
      *local_54 = *local_54 | 1;
    }
    return local_44;
  }
  if ((uVar4 & 0x20) == 0) {
    uVar4 = (uint)**(byte **)(param_1 + 4);
    while ((PTR_PTR_80916aa0[uVar4] & 0x28) != 0) {
      iVar6 = iVar6 + 1;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      uVar4 = FUN_805dcb30(param_1);
      if (uVar4 == 0xffffffff) goto LAB_80632d2c;
    }
  }
  if (uVar5 < 5) {
                    /* WARNING: Could not recover jumptable at 0x80632494. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (**(code **)(uVar5 * 4 + -0x7f943d08))();
    return iVar6;
  }
  goto LAB_80632180;
switchD_80632220_caseD_64:
  goto LAB_80632404;
}


/* 0x80632dc0 */

byte * FUN_80632dc0(int param_1,byte *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;

  uVar7 = (uint)*param_2;
  bVar1 = uVar7 == 0x5e;
  pbVar5 = param_2 + 1;
  if (bVar1) {
    uVar7 = (uint)*pbVar5;
    pbVar5 = param_2 + 2;
  }
  bVar2 = !bVar1;
  iVar8 = 0xff;
  iVar3 = param_1 + 0xff;
  do {
    *(bool *)iVar3 = bVar1;
    *(bool *)(iVar3 + -1) = bVar1;
    *(bool *)(iVar3 + -2) = bVar1;
    *(bool *)(iVar3 + -3) = bVar1;
    *(bool *)(iVar3 + -4) = bVar1;
    *(bool *)(iVar3 + -5) = bVar1;
    *(bool *)(iVar3 + -6) = bVar1;
    *(bool *)(iVar3 + -7) = bVar1;
    *(bool *)(iVar3 + -8) = bVar1;
    *(bool *)(iVar3 + -9) = bVar1;
    *(bool *)(iVar3 + -10) = bVar1;
    *(bool *)(iVar3 + -0xb) = bVar1;
    *(bool *)(iVar3 + -0xc) = bVar1;
    *(bool *)(iVar3 + -0xd) = bVar1;
    *(bool *)(iVar3 + -0xe) = bVar1;
    *(bool *)(iVar3 + -0xf) = bVar1;
    iVar8 = iVar8 + -0x10;
    iVar3 = iVar3 + -0x10;
  } while (-1 < iVar8);
  if (uVar7 == 0) {
LAB_80632e40:
    return pbVar5 + -1;
  }
LAB_80632e4c:
  iVar3 = param_1 + uVar7;
  pbVar6 = pbVar5;
LAB_80632e50:
  do {
    *(bool *)iVar3 = bVar2;
    while( true ) {
      uVar9 = (uint)*pbVar6;
      pbVar5 = pbVar6 + 1;
      if (uVar9 != 0x2d) break;
      uVar9 = (uint)*pbVar5;
      if (uVar9 == 0x5d || (int)uVar9 < (int)uVar7) {
        uVar7 = 0x2d;
        goto LAB_80632e4c;
      }
      pbVar6 = pbVar6 + 2;
      uVar4 = uVar9 - uVar7 & 3;
      iVar8 = uVar7 + param_1;
      iVar3 = iVar8;
      if ((int)uVar7 < (int)uVar9) {
        if (uVar4 != 0) {
          iVar3 = iVar8 + 1;
          if (1 < uVar4) {
            if (2 < uVar4) {
              uVar7 = uVar7 + 1;
              *(bool *)iVar3 = bVar2;
              iVar3 = iVar8 + 2;
            }
            uVar7 = uVar7 + 1;
            *(bool *)iVar3 = bVar2;
            goto LAB_80632ef8;
          }
          goto LAB_80632efc;
        }
        goto LAB_80632f10;
      }
LAB_80632ef8:
      iVar3 = iVar3 + 1;
LAB_80632efc:
      uVar7 = uVar7 + 1;
      *(bool *)iVar3 = bVar2;
      if ((int)uVar7 < (int)uVar9) {
LAB_80632f10:
        do {
          *(bool *)(iVar3 + 1) = bVar2;
          *(bool *)(iVar3 + 2) = bVar2;
          *(bool *)(iVar3 + 3) = bVar2;
          iVar3 = iVar3 + 4;
          uVar7 = uVar7 + 4;
          *(bool *)iVar3 = bVar2;
        } while ((int)uVar7 < (int)uVar9);
      }
    }
    pbVar6 = pbVar5;
    uVar7 = uVar9;
    if (0x2d < uVar9) {
      if (uVar9 == 0x5d) {
        return pbVar5;
      }
      iVar3 = param_1 + uVar9;
      goto LAB_80632e50;
    }
    if (uVar9 == 0) goto LAB_80632e40;
    iVar3 = param_1 + uVar9;
  } while( true );
}


/* 0x80632f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80632f50(void)

{
  if (_DAT_8095fbc0 != 0) {
    FUN_80621c94(_DAT_8095fbc0,0xffffffff);
    FUN_80611820(_DAT_8095fbc0);
  }
  if (_DAT_8095fbc4 != 0) {
    FUN_80621c94(_DAT_8095fbc4,0xffffffff);
    FUN_80611820(_DAT_8095fbc4);
  }
  if (_DAT_8095fbc8 != 0) {
    FUN_80621c94(_DAT_8095fbc8,0xffffffff);
    FUN_80611820(_DAT_8095fbc8);
  }
  return;
}


/* 0x80632ff0 */

undefined4 FUN_80632ff0(void)

{
  return 0;
}


/* 0x80633020 */

void FUN_80633020(void)

{
  FUN_80013060();
  return;
}


/* 0x8063303c */

void FUN_8063303c(void)

{
  undefined8 uVar1;

  uVar1 = FUN_80645540();
  uVar1 = FUN_80013060((int)((ulonglong)uVar1 >> 0x20),(int)uVar1);
  FUN_80644634((int)((ulonglong)uVar1 >> 0x20),(int)uVar1);
  return;
}


/* 0x80633070 */

undefined4 FUN_80633070(void)

{
  if (DAT_80919870 == 0) {
    DAT_80919870 = 1;
    DAT_80916980 = FUN_80611ff8(0xd);
    FUN_805dde4c();
    FUN_80633130();
  }
  return 0;
}


/* 0x806330bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806330bc(void)

{
  if (_DAT_8091dc74 != (code *)0x0) {
    (*_DAT_8091dc74)(s_Task_called_pure_virtual_functio_806bc720,0,0,0,0,0,0);
  }
  FUN_80613e10(0);
  return;
}


/* 0x80633108 */

void FUN_80633108(void)

{
  FUN_806330bc();
  return;
}


/* 0x80633130 */

void FUN_80633130(void)

{
  if (DAT_80919880 == 0) {
    FUN_805de700(&DAT_8091d330);
    DAT_80919880 = 1;
  }
  return;
}


/* 0x80633168 */

void FUN_80633168(void)

{
  FUN_805de744(&DAT_8091d334);
  return;
}


/* 0x80633190 */

void FUN_80633190(void)

{
  int iVar1;

  iVar1 = FUN_80620b10();
  if (iVar1 == 0) {
    FUN_805fd464(FUN_806331d4);
    FUN_805fd4f4(FUN_8063325c);
    FUN_806212b0();
  }
  return;
}


/* 0x806331d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806331d4(int param_1)

{
  int iVar1;

  if ((*(uint *)(param_1 + 0x38) & 8) != 0) {
    iVar1 = FUN_80615044(param_1,0x88);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 != 0) {
      FUN_805fd5cc(FUN_8063325c,param_1,1,0);
      FUN_806147d8();
      FUN_806212c4(*(undefined4 *)(param_1 + 0xc0));
      FUN_80614880();
      if (_DAT_8091de34 != (code *)0x0) {
        (*_DAT_8091de34)(param_1);
      }
    }
  }
  return;
}


/* 0x8063325c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063325c(undefined4 param_1,int param_2)

{
  undefined *puVar1;

  if (DAT_809184dc != param_2) {
    if (DAT_809184dc == 0) {
      puVar1 = &DAT_80919960;
    }
    else {
      puVar1 = *(undefined **)(DAT_809184dc + 0xc0);
      _DAT_8091de38 = DAT_809184dc;
    }
    FUN_80620af0(puVar1);
    FUN_80620b00(*(undefined4 *)(param_2 + 0xc0));
    DAT_809184dc = param_2;
  }
  return;
}


/* 0x806332c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806332c8(void)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_805f2918(s__3s__9s__9s__9s__9s__9s__9s__9s_806bc8b0,&DAT_806bc8d8,s_create_806bc8dc,
               s_delete_806bc8e4,&DAT_806bc8ec,s_close_806bc8f4,&DAT_806bc8fc,s_write_806bc904,
               s_ioctl_806bc90c);
  iVar2 = 1;
  if (1 < _DAT_8091dd30) {
    do {
      puVar1 = (undefined4 *)(iVar2 * 0x20 + _DAT_8091dd28);
      if (puVar1[7] != 0) {
        FUN_805f2918(s__3d__9x__9x__9x__9x__9x__9x__9x_806bc914,iVar2,*puVar1,puVar1[1],puVar1[2],
                     puVar1[3],puVar1[4],puVar1[5],puVar1[6]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < _DAT_8091dd30);
  }
  return;
}


/* 0x806333d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806333d0(void)

{
  int *piVar1;

  FUN_805f2918(s__3s___20s_806bc93c,&DAT_806bc8d8,&DAT_806bc948);
  for (piVar1 = (int *)_DAT_8091dd38; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    FUN_805f2918(s__3d___20s_806bc950,(int)*(short *)(piVar1 + 2),piVar1[3]);
  }
  return;
}


/* 0x80633438 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80633438(void)

{
  int iVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  undefined *puVar8;

  FUN_805f2918(s__3s___20s__3s_806bc95c,&DAT_806bc96c,&DAT_806bc948,&DAT_806bc8d8);
  iVar6 = 0;
  if (0 < _DAT_8091dd2c) {
    do {
      piVar5 = (int *)(_DAT_8091dd34 + iVar6 * 0x10);
      if (piVar5[3] != 0) {
        iVar1 = FUN_805f5cdc(0);
        puVar8 = &DAT_806bc974;
        iVar4 = iVar6 + 3;
        if (iVar4 == iVar1) {
          puVar8 = &DAT_806bc970;
        }
        iVar1 = FUN_805f5cdc(1);
        puVar7 = &DAT_806bc974;
        if (iVar4 == iVar1) {
          puVar7 = &DAT_806bc978;
        }
        iVar1 = FUN_805f5cdc(2);
        puVar2 = &DAT_806bc974;
        if (iVar4 == iVar1) {
          puVar2 = &DAT_806bc97c;
        }
        pcVar3 = (char *)piVar5[2];
        if (pcVar3 == (char *)0x0) {
          pcVar3 = s__unknown__806bc998;
        }
        FUN_805f2918(s__3d___20s__3d__s__s__s_806bc980,iVar4,pcVar3,(int)*(short *)(*piVar5 + 8),
                     puVar8,puVar7,puVar2);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < _DAT_8091dd2c);
  }
  return;
}


/* 0x80633580 */

void FUN_80633580(void)

{
  FUN_805f2918(&DAT_806bcc98,PTR_s_dbgHelp_Print_this_list_dbgInit_I_809199f8);
  FUN_805f2918(&DAT_806bcc98,PTR_s_bh_addr__access__task__count__qu_8091b530);
  return;
}


/* 0x806335c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_806335c4(void)

{
  FUN_8063dc70();
  FUN_805fe72c(FUN_80634714);
  _DAT_8091dc70 = FUN_80633d98;
  return 0;
}


/* 0x80633600 */

undefined4 FUN_80633600(void)

{
  if (DAT_809199fc == 0) {
    FUN_8060ddc0();
    FUN_806350d0();
    DAT_80919a04 = FUN_8063504c;
    if (DAT_809181b0 == (code *)0x0) {
      DAT_809181b0 = FUN_80635b24;
    }
    FUN_806246a0();
    DAT_809199fc = 1;
  }
  return 0;
}


/* 0x80633674 */

undefined4 FUN_80633674(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [8];

  iVar3 = 0;
  iVar1 = FUN_80633600();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    if (param_2 != 0) {
      iVar3 = FUN_80601c48(param_2);
    }
    if (iVar3 == -1) {
      FUN_805f2958(s_Task_not_found_806bcc9c);
      uVar2 = 0xffffffff;
    }
    else if (param_1 == 0) {
      FUN_806342f8();
      uVar2 = 0;
    }
    else {
      if (DAT_80917448 == (code *)0x0) {
        iVar1 = -1;
      }
      else {
        iVar1 = (*DAT_80917448)();
      }
      if (DAT_80917450 != (code *)0x0) {
        (*DAT_80917450)(param_1 & -iVar1,0);
      }
      if ((((param_1 & 3) == 0) && (iVar1 = FUN_80623650(param_1,0,4,auStack_28), iVar1 == 0)) &&
         (iVar1 = FUN_80623650(param_1,1,4,auStack_28), iVar1 == 0)) {
        iVar1 = FUN_806341cc(param_1,iVar3,0,-(param_4 == 0) & 6U | 4,param_3,0,0);
        uVar2 = 0;
        if (iVar1 == 0) {
          uVar2 = 0xffffffff;
          FUN_805f2958(s_Breakpoint_table_is_full_806bccd0);
        }
      }
      else {
        FUN_805f2958(s_Illegal_Breakpoint_Address__0x_0_806bccac,param_1);
        uVar2 = 0xffffffff;
      }
      if (DAT_80917448 == (code *)0x0) {
        iVar1 = -1;
      }
      else {
        iVar1 = (*DAT_80917448)();
      }
      if (DAT_80917450 != (code *)0x0) {
        (*DAT_80917450)(param_1 & -iVar1,1);
      }
    }
  }
  return uVar2;
}


/* 0x80633828 */

undefined4
FUN_80633828(uint param_1,undefined2 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [8];

  iVar3 = 0;
  uVar4 = 0;
  iVar1 = FUN_80633600();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (param_3 != 0) {
    iVar3 = FUN_80601c48(param_3);
  }
  if (iVar3 == -1) {
    FUN_805f2958(s_Task_not_found_806bcc9c);
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_806342f8();
    return 0;
  }
  if (DAT_80917448 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*DAT_80917448)();
  }
  if (DAT_80917450 != (code *)0x0) {
    (*DAT_80917450)(param_1 & -iVar1,0);
  }
  if ((((param_1 & 3) == 0) && (iVar1 = FUN_80623650(param_1,0,4,auStack_28), iVar1 == 0)) &&
     (iVar1 = FUN_80623650(param_1,1,4,auStack_28), iVar1 == 0)) {
    puVar2 = (undefined4 *)FUN_805f84d4(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_4;
      puVar2[1] = param_5;
      *(undefined2 *)(puVar2 + 2) = param_2;
      iVar1 = FUN_806341cc(param_1,iVar3,0x2000000,1,0,FUN_80634f80,puVar2);
      if (iVar1 != 0) goto LAB_806339a4;
      FUN_805f2958(s_Eventpoint_table_is_full_806bcd10);
    }
    uVar4 = 0xffffffff;
  }
  else {
    FUN_805f2958(s_Illegal_Eventpoint_Address__0x_0_806bccec,param_1);
    uVar4 = 0xffffffff;
  }
LAB_806339a4:
  if (DAT_80917448 == (code *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*DAT_80917448)();
  }
  if (DAT_80917450 != (code *)0x0) {
    (*DAT_80917450)(param_1 & -iVar1,1);
  }
  return uVar4;
}


/* 0x80633a04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80633a04(int param_1,uint param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_38 [16];

  iVar4 = 0;
  iVar1 = FUN_80633600();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  if (param_3 != 0) {
    iVar4 = FUN_80601c48(param_3);
  }
  if (iVar4 == -1) {
    pcVar2 = s_Task_not_found_806bcc9c;
  }
  else {
    if (param_1 == 0) {
      FUN_806342f8();
      return 0;
    }
    iVar1 = FUN_80624ba0(param_1,param_2,FUN_80623650);
    if (iVar1 != 0) {
      FUN_805f2958(s_Illegal_Breakpoint_Address__0x_0_806bccac,param_1);
      return 0xffffffff;
    }
    FUN_805e5050(auStack_38,0,0xc);
    FUN_806147d8();
    if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
      puVar3 = _DAT_8091dd90;
      do {
        if ((puVar3[4] == 0 || param_3 == 0) || (puVar3[4] == param_3)) {
          if (((puVar3[5] & 0x10) != 0) &&
             (iVar1 = FUN_80624ac4(auStack_38,puVar3[5] & 3,puVar3[2]), iVar1 != 0)) {
            FUN_805f2958(s_Cannot_set_hardware_breakpoint__A_806bcd2c);
            FUN_80614880();
            return 0xffffffff;
          }
        }
        puVar3 = (undefined4 *)*puVar3;
      } while (puVar3 != (undefined4 *)&DAT_8091dd90);
    }
    FUN_80614880();
    iVar1 = FUN_80624ac4(auStack_38,param_2,param_1);
    if (iVar1 == 0x510) {
      pcVar2 = s_Cannot_set_hardware_breakpoint__A_806bcd2c;
    }
    else if (iVar1 < 0x511) {
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_806341cc(param_1,iVar4,param_2 | 0x10,-(param_5 == 0) & 6U | 4,param_4,0,0);
      if (iVar1 != 0) {
        return 0;
      }
      pcVar2 = s_Breakpoint_table_is_full_806bccd0;
    }
    else {
      if (iVar1 != 0x511) {
        return 0xffffffff;
      }
      pcVar2 = s_Invalid_hardware_breakpoint_type_806bcd7c;
    }
  }
  FUN_805f2958(pcVar2);
  return 0xffffffff;
}


/* 0x80633c4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80633c4c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 0;
  iVar1 = FUN_80633600();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      iVar5 = FUN_80601c48(param_2);
    }
    if (iVar5 == -1) {
      FUN_805f2958(s_Task_not_found_806bcc9c);
    }
    else {
      FUN_806147d8();
      puVar4 = _DAT_8091dd90;
      if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
        do {
          puVar3 = (undefined4 *)*puVar4;
          if (((puVar4[2] == param_1) && (puVar4[4] == iVar5 || iVar5 == 0)) &&
             ((puVar4[5] & 0x40000000) == 0)) {
            FUN_8060dfa4();
            FUN_80614880();
            return 0;
          }
          puVar4 = puVar3;
        } while (puVar3 != (undefined4 *)&DAT_8091dd90);
      }
      FUN_80614880();
      FUN_805f2958(s_No_breakpoint_at_0x_08x_806bcda0,param_1);
      if (iVar5 == 0) {
        FUN_805f2958(&DAT_806bcdb8);
      }
      else {
        uVar2 = FUN_80615288(iVar5);
        FUN_805f2958(s_for_task___x___s__806bcdbc,iVar5,uVar2);
      }
    }
  }
  return 0xffffffff;
}


/* 0x80633d98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80633d98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 0;
  iVar1 = FUN_80633600();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    if (param_1 != 0) {
      iVar5 = FUN_80601c48(param_1);
    }
    if (iVar5 == -1) {
      FUN_805f2958(s_Task_not_found_806bcc9c);
      uVar2 = 0xffffffff;
    }
    else {
      FUN_806147d8();
      if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
        puVar3 = _DAT_8091dd90;
        do {
          puVar4 = (undefined4 *)*puVar3;
          if ((puVar3[4] == iVar5 || iVar5 == 0) && ((puVar3[5] & 0x40000000) == 0)) {
            FUN_8060dfa4();
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)&DAT_8091dd90);
      }
      FUN_80614880();
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80633e90 */

undefined4 FUN_80633e90(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_80633600();
  uVar2 = 0xffffffff;
  if (iVar1 == 0) {
    iVar1 = FUN_80601c48(param_1);
    if (iVar1 == -1) {
      FUN_805f2958(s_Task_not_found_806bcc9c);
      uVar2 = 0xffffffff;
    }
    else {
      uVar3 = FUN_80615360(iVar1);
      iVar1 = FUN_806344e0(uVar3);
      uVar2 = 0xffffffff;
      if (iVar1 != -1) {
        iVar1 = FUN_80614fdc(uVar3);
        uVar2 = 0xffffffff;
        if (iVar1 != 0) {
          iVar1 = FUN_806153ac(uVar3);
          uVar2 = 0xffffffff;
          if (iVar1 != 0) {
            if (param_2 != 0) {
              FUN_8063dd3c(uVar3,param_2,param_3);
            }
            iVar1 = FUN_80635120(uVar3);
            uVar2 = 0;
            if (iVar1 != 0) {
              FUN_805f2958(s_Task___x_not_found_806bcdd0,uVar3);
              uVar2 = 0xffffffff;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x80633f7c */

undefined4 FUN_80633f7c(void)

{
  FUN_805f2958(s_cret_not_supported_806bcde4);
  return 0xffffffff;
}


/* 0x80633fa0 */

int FUN_80633fa0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_80633600();
  iVar2 = -1;
  if (iVar1 == 0) {
    iVar2 = FUN_80601c48(param_1);
    if (iVar2 == -1) {
      FUN_805f2958(s_Task_not_found_806bcc9c);
      iVar2 = -1;
    }
    else {
      iVar1 = FUN_80615360(iVar2);
      iVar3 = FUN_806344e0(iVar1);
      iVar2 = -1;
      if (iVar3 != -1) {
        iVar3 = FUN_80614fdc(iVar1);
        iVar2 = -1;
        if (iVar3 != 0) {
          iVar3 = FUN_806153ac(iVar1);
          iVar2 = -1;
          if (iVar3 != 0) {
            if (param_2 != 0) {
              FUN_8063dd3c(iVar1,param_2,param_3);
            }
            *(uint *)(iVar1 + 0x1cc) = *(uint *)(iVar1 + 0x1cc) | 0x21;
            iVar2 = FUN_8061400c();
            iVar2 = -(uint)(iVar2 != 0);
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x80634084 */

undefined4 FUN_80634084(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;

  iVar1 = FUN_80633600();
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_80601c48(param_1);
  if (iVar1 == -1) {
    pcVar4 = s_Task_not_found_806bcc9c;
LAB_80634160:
    FUN_805f2958(pcVar4);
  }
  else {
    iVar1 = FUN_80615360(iVar1);
    iVar2 = FUN_806344e0(iVar1);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    iVar2 = FUN_80614fdc(iVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_806153ac(iVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar2 = FUN_8063dd1c(iVar1);
    iVar3 = FUN_8063dc94(iVar2);
    if (iVar3 == 0) {
      *(uint *)(iVar1 + 0x1cc) = *(uint *)(iVar1 + 0x1cc) | 0x21;
      iVar2 = FUN_8061400c(iVar1);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = FUN_8063dc84(iVar2);
      iVar2 = FUN_806341cc(iVar2 + iVar3 * 4,iVar1,0x8000000,6,0,0,0);
      if (iVar2 == 0) {
        pcVar4 = s_Breakpoint_table_is_full_806bccd0;
        goto LAB_80634160;
      }
      iVar2 = FUN_80635120(iVar1);
      if (iVar2 != -1) {
        return 0;
      }
    }
    FUN_805f2958(s_Task___x_not_found_806bcdd0,iVar1);
  }
  return 0xffffffff;
}


/* 0x806341cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_806341cc(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                  int param_7)

{
  int *piVar1;
  int *piVar2;

  FUN_806147d8();
  piVar1 = _DAT_8091dd8c;
  piVar2 = (int *)0x0;
  if (_DAT_8091dd88 != &DAT_8091dd88) {
    *(int *)_DAT_8091dd8c[1] = *_DAT_8091dd8c;
    *(int *)(*piVar1 + 4) = piVar1[1];
    piVar2 = piVar1;
  }
  FUN_80614880();
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_805f84d4(0x28);
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar2[5] = param_3;
  }
  else {
    piVar2[5] = param_3;
  }
  piVar2[2] = (int)param_1;
  piVar2[4] = param_2;
  piVar2[7] = param_4;
  piVar2[6] = param_5;
  piVar2[8] = param_6;
  piVar2[9] = param_7;
  if ((piVar2[5] & 0x10U) == 0) {
    piVar2[3] = *param_1;
  }
  FUN_806147d8();
  piVar2[1] = (int)&DAT_8091dd90;
  *piVar2 = (int)_DAT_8091dd90;
  _DAT_8091dd90 = piVar2;
  *(int **)(*piVar2 + 4) = piVar2;
  FUN_80614880();
  return piVar2;
}


/* 0x806342f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_806342f8(void)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;

  bVar1 = true;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    bVar1 = false;
    puVar6 = _DAT_8091dd90;
    do {
      FUN_8063442c(puVar6[2]);
      puVar4 = (undefined *)puVar6[4];
      if (puVar4 == (undefined *)0x0) {
        uVar5 = puVar6[6];
        pcVar3 = s_Task___9s_Count___2d_806bcdf8;
        puVar4 = &DAT_806bce14;
      }
      else {
        uVar5 = puVar6[6];
        pcVar3 = s_Task____9x_Count___2d_806bce18;
      }
      FUN_805f2918(pcVar3,puVar4,uVar5);
      FUN_8063ddb0(puVar6);
      uVar2 = puVar6[5];
      if ((uVar2 & 0x40000000) == 0) {
        if ((uVar2 & 0x2000000) != 0) {
          pcVar3 = s__event__806bce40;
          goto LAB_806343d8;
        }
        if ((uVar2 & 0x8000000) != 0) {
          pcVar3 = s__temporary__806bce4c;
          goto LAB_806343d8;
        }
        if ((puVar6[7] & 2) == 0) {
          pcVar3 = s__quiet__806bce5c;
          goto LAB_806343d8;
        }
      }
      else {
        pcVar3 = s__tgtsvr__806bce34;
LAB_806343d8:
        FUN_805f2918(pcVar3);
      }
      FUN_805f2918(&DAT_806bcdb8);
      puVar6 = (undefined4 *)*puVar6;
    } while (puVar6 != (undefined4 *)&DAT_8091dd90);
  }
  if (bVar1) {
    FUN_805f2958(s_No_breakpoints_806bce68);
  }
  return;
}


/* 0x8063442c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063442c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 auStack_220 [264];
  undefined1 auStack_118 [264];
  int local_10;
  undefined1 auStack_c [4];

  FUN_805f2918(s_0x_08x__806bce78,param_1);
  iVar1 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_220,&local_10,auStack_c);
  if (iVar1 == 0) {
    uVar2 = FUN_805dde68(auStack_220,auStack_118,0x101);
    FUN_805f2918(s___15s_806bce84,uVar2);
    puVar4 = (undefined *)(param_1 - local_10);
    if (puVar4 != (undefined *)0x0) {
      pcVar3 = s__0x__4x_806bce8c;
      goto LAB_806344c8;
    }
    pcVar3 = &DAT_806bce94;
  }
  else {
    pcVar3 = &DAT_806bce9c;
  }
  puVar4 = &DAT_806bce98;
LAB_806344c8:
  FUN_805f2918(pcVar3,puVar4);
  return;
}


/* 0x806344e0 */

undefined4 FUN_806344e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0xffffffff;
  if (param_1 != -1) {
    iVar2 = FUN_80614fdc(param_1);
    if (iVar2 == 0) {
      FUN_805f2958(s_Task___x_not_found_806bcdd0,param_1);
      uVar1 = 0xffffffff;
    }
    else if ((*(uint *)(iVar2 + 0x38) & 2) == 0) {
      uVar1 = 0;
    }
    else {
      if (param_1 == 0) {
        param_1 = FUN_80614f78();
      }
      uVar1 = FUN_80615288(param_1);
      FUN_805f2958(s_Task___x___s__is_unbreakable__806bcea4,param_1,uVar1);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x80634574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80634574(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80615360();
  iVar1 = FUN_80614fdc(param_1);
  if (iVar1 != 0) {
    FUN_805f2958(s_Break_at_806bcec4);
    FUN_8063442c(param_3);
    uVar2 = FUN_80615288(param_1);
    FUN_805f2958(s_Task____x___s__806bced0,param_1,uVar2);
    _DAT_8091de44 = 0;
    DAT_809199f0 = param_2;
  }
  return;
}


/* 0x80634600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80634600(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = FUN_8063dd1c();
  FUN_806147d8();
  puVar3 = _DAT_8091dd90;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    do {
      puVar4 = (undefined4 *)*puVar3;
      if (((puVar3[4] == param_1) && (puVar3[2] == iVar1)) && (puVar3[5] == 0x8000000)) {
        FUN_8060dfa4();
      }
      puVar3 = puVar4;
    } while (puVar4 != (undefined4 *)&DAT_8091dd90);
  }
  FUN_80614880();
  FUN_80615360(param_1);
  iVar2 = FUN_80614fdc(param_1);
  if (iVar2 != 0) {
    FUN_80615d20(param_1);
    if (((*(uint *)(iVar2 + 0x38) & 8) != 0) && (_DAT_8091de3c != 0)) {
      FUN_80642e54(param_1);
    }
    FUN_80634878(iVar1,1);
    _DAT_8091de44 = 0;
    DAT_809199f0 = iVar1;
  }
  return;
}


/* 0x80634714 */

void FUN_80634714(void)

{
  FUN_805f2630(FUN_8063474c,0,0,0,0,0,0);
  return;
}


/* 0x8063474c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063474c(void)

{
  int iVar1;
  undefined4 uVar2;

  FUN_805fe72c(0);
  FUN_805f54a4(0,2,0);
  FUN_805f54a4(1,2,0);
  FUN_805f54a4(2,2,0);
  FUN_80634b10(_DAT_8091dd60);
  iVar1 = FUN_806141e4(_DAT_8091dd60);
  if (iVar1 == -1) {
    FUN_805f2958(s_spawning_new_shell__806bcef4);
    iVar1 = FUN_80600720(0,1);
    if (iVar1 == -1) {
      FUN_805f2958(s_shell_spawn_failed__806bcf0c);
    }
  }
  else {
    uVar2 = FUN_80615288(_DAT_8091dd60);
    FUN_805f2958(s__s_restarted__806bcee4,uVar2);
  }
  FUN_805fe72c(FUN_80634714);
  return;
}


/* 0x80634824 */

void FUN_80634824(uint param_1,int param_2)

{
  if ((param_1 & 0xfffffffc) != 0) {
    DAT_809199f0 = param_1 & 0xfffffffc;
  }
  if (param_2 != 0) {
    DAT_809199f4 = param_2;
  }
  DAT_809199f0 = FUN_80634878(DAT_809199f0,DAT_809199f4);
  return;
}


/* 0x80634878 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80634878(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_230 [264];
  undefined1 auStack_128 [264];
  int local_20;
  undefined1 auStack_1c [12];

  iVar3 = 0;
  if (0 < (int)param_2) {
    if ((param_2 & 1) != 0) {
      iVar3 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_230,&local_20,auStack_1c);
      if ((iVar3 == 0) && (local_20 == param_1)) {
        uVar1 = FUN_805dde68(auStack_230,auStack_128,0x101);
        FUN_805f2918(s__s__806bcf24,uVar1);
      }
      if (DAT_80917420 == (code *)0x0) {
        FUN_805f2958(s_dbgList__no_disassembler__806bcf2c);
      }
      else {
        iVar3 = (*DAT_80917420)(param_1,param_1,FUN_80634a8c);
        param_1 = param_1 + iVar3 * 4;
      }
      iVar3 = 1;
      if ((int)param_2 < 2) {
        return param_1;
      }
    }
    do {
      iVar2 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_230,&local_20,auStack_1c);
      if ((iVar2 == 0) && (local_20 == param_1)) {
        uVar1 = FUN_805dde68(auStack_230,auStack_128,0x101);
        FUN_805f2918(s__s__806bcf24,uVar1);
      }
      if (DAT_80917420 == (code *)0x0) {
        FUN_805f2958(s_dbgList__no_disassembler__806bcf2c);
      }
      else {
        iVar2 = (*DAT_80917420)(param_1,param_1,FUN_80634a8c);
        param_1 = param_1 + iVar2 * 4;
      }
      iVar2 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_230,&local_20,auStack_1c);
      if ((iVar2 == 0) && (local_20 == param_1)) {
        uVar1 = FUN_805dde68(auStack_230,auStack_128,0x101);
        FUN_805f2918(s__s__806bcf24,uVar1);
      }
      if (DAT_80917420 == (code *)0x0) {
        FUN_805f2958(s_dbgList__no_disassembler__806bcf2c);
      }
      else {
        iVar2 = (*DAT_80917420)(param_1,param_1,FUN_80634a8c);
        param_1 = param_1 + iVar2 * 4;
      }
      iVar3 = iVar3 + 2;
    } while (iVar3 < (int)param_2);
  }
  return param_1;
}


/* 0x80634a8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80634a8c(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 auStack_220 [264];
  undefined1 auStack_118 [264];
  int local_10;
  undefined1 auStack_c [4];

  iVar1 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_220,&local_10,auStack_c);
  if ((iVar1 == 0) && (local_10 == param_1)) {
    param_1 = FUN_805dde68(auStack_220,auStack_118,0x101);
    pcVar2 = &DAT_806bcc98;
  }
  else {
    pcVar2 = s_0x_08x_806bcf48;
  }
  FUN_805f2918(pcVar2,param_1);
  return;
}


/* 0x80634b10 */

undefined4 FUN_80634b10(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 auStack_a8 [152];

  iVar1 = FUN_80601c48();
  if (iVar1 == -1) {
    pcVar3 = s_Task_not_found_806bcc9c;
  }
  else {
    iVar1 = FUN_80615360(iVar1);
    iVar2 = FUN_80614f78();
    if ((iVar1 != iVar2) && (iVar1 != 0)) {
      iVar2 = FUN_80614f84(iVar1);
      if (iVar2 != 0) {
        FUN_805f2958(s_Can_t_trace_task___x__invalid_ta_806bcf80,iVar1);
        return 0xffffffff;
      }
      iVar2 = FUN_806153ac(iVar1);
      if (iVar2 == 0) {
        FUN_80613e10(iVar1);
      }
      FUN_806151e0(iVar1,auStack_a8);
      FUN_80622910(auStack_a8,FUN_80634c08,iVar1);
      if (iVar2 == 0) {
        FUN_8061400c(iVar1);
        return 0;
      }
      return 0;
    }
    pcVar3 = s_Sorry__traces_of_my_own_stack_be_806bcf50;
  }
  FUN_805f2958(pcVar3);
  return 0xffffffff;
}


/* 0x80634c08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80634c08(int param_1,int param_2,uint param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_240 [264];
  undefined1 auStack_138 [264];
  int local_30;
  undefined1 auStack_2c [12];

  bVar1 = false;
  FUN_805f2958(&DAT_806bcfa8,param_1);
  iVar3 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_240,&local_30,auStack_2c);
  if (iVar3 == 0) {
    uVar4 = FUN_805dde68(auStack_240,auStack_138,0x101);
    FUN_805f2958(s___15s___3x__806bcfb0,uVar4,param_1 - local_30);
  }
  else {
    FUN_805f2958(s___806bcfc0);
  }
  iVar3 = FUN_805fcf64(_DAT_8091d378,param_2,auStack_240,&local_30,auStack_2c);
  if ((iVar3 == 0) && (local_30 == param_2)) {
    param_2 = FUN_805dde68(auStack_240,auStack_138,0x101);
    puVar6 = &DAT_806bcfd8;
  }
  else {
    puVar6 = &DAT_806bcfe0;
  }
  FUN_805f2958(puVar6,param_2);
  uVar2 = DAT_80919350;
  if ((param_3 == 0) && (DAT_80919350 != 0)) {
    bVar1 = true;
    FUN_805f2958(&DAT_806bcfe8);
    param_3 = uVar2;
  }
  iVar3 = 0;
  if (0 < (int)param_3) {
    if ((param_3 & 1) != 0) {
      if (*param_4 == 0) {
        FUN_805f2958(&DAT_806bcff0);
      }
      else {
        iVar3 = FUN_805fcf64(_DAT_8091d378,*param_4,auStack_240,&local_30,auStack_2c);
        if ((iVar3 == 0) && (local_30 == *param_4)) {
          iVar3 = FUN_805dde68(auStack_240,auStack_138,0x101);
          puVar6 = &DAT_806bcff4;
        }
        else {
          iVar3 = *param_4;
          puVar6 = &DAT_806bcff8;
        }
        FUN_805f2958(puVar6,iVar3);
      }
      iVar3 = 1;
      param_4 = param_4 + 1;
      if ((int)param_3 < 2) goto LAB_80634f3c;
    }
    piVar7 = param_4;
    piVar8 = param_4;
    do {
      if (0 < iVar3) {
        FUN_805f2958(&DAT_806bcfec);
      }
      if (*piVar7 == 0) {
        FUN_805f2958(&DAT_806bcff0);
      }
      else {
        iVar5 = FUN_805fcf64(_DAT_8091d378,*param_4,auStack_240,&local_30,auStack_2c);
        if ((iVar5 == 0) && (local_30 == *param_4)) {
          iVar5 = FUN_805dde68(auStack_240,auStack_138,0x101);
          puVar6 = &DAT_806bcff4;
        }
        else {
          iVar5 = *piVar8;
          puVar6 = &DAT_806bcff8;
        }
        FUN_805f2958(puVar6,iVar5);
      }
      if (0 < iVar3 + 1) {
        FUN_805f2958(&DAT_806bcfec);
      }
      if (piVar7[1] == 0) {
        FUN_805f2958(&DAT_806bcff0);
      }
      else {
        iVar5 = FUN_805fcf64(_DAT_8091d378,param_4[1],auStack_240,&local_30,auStack_2c);
        if ((iVar5 == 0) && (local_30 == param_4[1])) {
          iVar5 = FUN_805dde68(auStack_240,auStack_138,0x101);
          puVar6 = &DAT_806bcff4;
        }
        else {
          iVar5 = piVar8[1];
          puVar6 = &DAT_806bcff8;
        }
        FUN_805f2958(puVar6,iVar5);
      }
      piVar8 = piVar8 + 2;
      piVar7 = piVar7 + 2;
      iVar3 = iVar3 + 2;
      param_4 = param_4 + 2;
    } while (iVar3 < (int)param_3);
  }
LAB_80634f3c:
  if (bVar1) {
    FUN_805f2958(&DAT_806bcffc);
  }
  FUN_805f2958(&DAT_806bd000);
  return;
}


/* 0x80634f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80634f80(undefined4 *param_1,int param_2)

{
  int iVar1;

  if ((((code *)*param_1 == (code *)0x0) || (iVar1 = (*(code *)*param_1)(param_1[1]), iVar1 == 0))
     && (DAT_8091742c != 0)) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dca0)(*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_2 + 4),0,0);
    }
    if ((_DAT_8091dc50 & 0x10001000) == 0x10001000) {
      (*_DAT_8091dc40)(*(undefined2 *)(param_1 + 2),3,0,*(undefined4 *)(param_2 + 4),0,0,0,0);
    }
  }
  return;
}


/* 0x8063504c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063504c(uint param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;

  _DAT_8091de44 = 1;
  if ((param_1 & 0xc000000) == 0) {
    uVar2 = *(undefined4 *)(param_3 + 4);
    pcVar1 = FUN_80634574;
  }
  else {
    pcVar1 = FUN_80634600;
    uVar2 = 0;
    param_2 = 0;
  }
  FUN_805f2630(pcVar1,_DAT_8091ddf8,uVar2,param_2,0,0,0);
  return;
}


/* 0x806350d0 */

void FUN_806350d0(void)

{
  if (DAT_80919a20 == 0) {
    FUN_805fd4ac(FUN_806354c0);
    FUN_805fd984(FUN_80635240);
    FUN_806151d4(FUN_80635308);
    DAT_80919a20 = 1;
  }
  return;
}


/* 0x80635120 */

uint FUN_80635120(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_806153ac();
  uVar2 = 0x505;
  if (iVar1 != 0) {
    FUN_806147d8();
    iVar1 = FUN_8060deb4(*(undefined4 *)(param_1 + 0x13c),param_1);
    if ((iVar1 == 0) || (iVar1 = FUN_8060deb4(*(undefined4 *)(param_1 + 0x1dc),param_1), iVar1 == 0)
       ) {
      *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) | 2;
    }
    FUN_80614880();
    iVar1 = FUN_8061400c(param_1);
    uVar2 = -(uint)(iVar1 != 0) & 0x505;
  }
  return uVar2;
}


/* 0x806351a4 */

uint FUN_806351a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_806153ac();
  if (iVar1 == 0) {
LAB_80635200:
    uVar2 = 0x505;
  }
  else {
    if (param_2 == 0 && param_3 == 0) {
      *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) | 1;
    }
    else {
      if ((*(uint *)(param_1 + 0x1cc) & 0x10) != 0) goto LAB_80635200;
      *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) | 4;
      *(int *)(param_1 + 0x1d4) = param_2;
      *(int *)(param_1 + 0x1d8) = param_3;
    }
    iVar1 = FUN_8061400c(param_1);
    uVar2 = -(uint)(iVar1 != 0) & 0x505;
  }
  return uVar2;
}


/* 0x80635240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635240(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  uVar1 = FUN_806215d0();
  if ((*(uint *)(param_1 + 0x1cc) & 0x10) != 0) {
    *(uint *)(_DAT_8091ddf8 + 0x1cc) = *(uint *)(_DAT_8091ddf8 + 0x1cc) & 0xffffffef;
    **(undefined4 **)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x1d4);
    *(undefined4 *)(*(int *)(param_1 + 0x1d4) + 4) = *(undefined4 *)(param_1 + 0x1d8);
  }
  FUN_806215c4(uVar1);
  FUN_806147d8();
  puVar2 = _DAT_8091dd90;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    do {
      puVar3 = (undefined4 *)*puVar2;
      if (puVar2[4] == param_1) {
        FUN_8060dfa4();
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)&DAT_8091dd90);
  }
  FUN_80614880();
  return;
}


/* 0x80635308 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635308(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 auStack_38 [16];

  if (param_1 == 0) {
    param_1 = _DAT_8091ddf8;
  }
  FUN_805e5050(auStack_38,0,0xc);
  FUN_80624bec();
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar2 = *(uint *)(param_1 + 0x1cc);
  puVar5 = _DAT_8091dd90;
  if (_DAT_8091dd90 != (undefined4 *)&DAT_8091dd90) {
    do {
      uVar6 = 0;
      if (((uVar2 & 7) == 0) && ((puVar5[4] == 0 || (puVar5[4] == param_1)))) {
        if (((uVar1 >> 1 ^ 1) & 1) == 0) {
          if (((puVar5[7] & 4) == 0) && (_DAT_8091de44 == 0)) {
            uVar6 = 1;
          }
        }
        else {
          uVar6 = 1;
        }
      }
      if ((puVar5[5] & 0x80000000) != uVar6) {
        uVar3 = FUN_806215d0();
        if (uVar6 == 0) {
          if ((puVar5[5] & 0x10) == 0) {
            FUN_80002404(puVar5[2],puVar5[3]);
          }
          puVar5[5] = puVar5[5] & 0x7fffffff;
        }
        else {
          uVar4 = puVar5[5];
          puVar5[5] = uVar4 | 0x80000000;
          if ((uVar4 & 0x10) == 0) {
            FUN_80002404(puVar5[2],0xd);
          }
        }
        FUN_806215c4(uVar3);
      }
      if (uVar6 != 0) {
        if ((puVar5[5] & 0x10) != 0) {
          FUN_80624ac4(auStack_38,puVar5[5] & 3,puVar5[2]);
        }
      }
      puVar5 = (undefined4 *)*puVar5;
    } while (puVar5 != (undefined4 *)&DAT_8091dd90);
  }
  FUN_80624664(auStack_38);
  return;
}


/* 0x806354c0 */

void FUN_806354c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;

  if ((DAT_809181b4 == (code *)0x0) || (iVar1 = (*DAT_809181b4)(), iVar1 == 0)) {
    if (param_1 != 0) {
      puVar3 = *(undefined **)(param_1 + 0x30);
      if ((puVar3 == PTR_DAT_809184c0) ||
         ((puVar3 != (undefined *)0x0 && (puVar3 == *(undefined **)(PTR_DAT_809184c0 + 0x24))))) {
        if ((*(uint *)(param_1 + 0x1cc) & 8) != 0) {
          FUN_80613e10(param_1);
          FUN_80615244(param_1,*(undefined4 *)(param_1 + 0x1d0));
          *(uint *)(param_1 + 0x1cc) = *(uint *)(param_1 + 0x1cc) & 0xfffffff7;
        }
        if ((*(uint *)(param_1 + 0x1cc) & 7) != 0) {
          FUN_80002404(DAT_80919a10,DAT_80919a14);
          FUN_80624858(param_1 + 0x138,DAT_80919a08);
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0x3d0001;
      }
    }
    if ((*(uint *)(param_2 + 0x1cc) & 7) == 0) {
      FUN_80635308(param_2);
    }
    else {
      FUN_8060df10();
      DAT_80919a10 = (undefined4 *)FUN_80624874(param_2 + 0x138);
      DAT_80919a14 = *DAT_80919a10;
      FUN_80002404(DAT_80919a10,0xd);
      DAT_80919a08 = FUN_8062483c(param_2 + 0x138);
    }
  }
  return;
}


/* 0x80635614 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80635614(void)

{
  if (DAT_80917500 < 1) {
    if (_DAT_8091de0c == 1) {
      return 1;
    }
    if ((*(int *)(_DAT_8091ddf8 + 0x50) != 0) && (_DAT_8091de40 != 0)) {
      return 1;
    }
    if (*(int *)(_DAT_8091ddf8 + 0x60) == 0) {
      return 0;
    }
    if (_DAT_8091de48 == 0) {
      return 0;
    }
  }
  return 1;
}


/* 0x80635684 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635684(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_48 [20];
  undefined4 local_34;
  uint local_2c;
  code *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  local_20 = 0;
  FUN_806147d8();
  FUN_806215c4(param_1);
  local_1c = *(undefined4 *)(param_3 + 4);
  if (param_5 != 0) {
    FUN_80624b24(param_4,&local_20,&local_1c);
  }
  FUN_8060de04(local_1c,_DAT_8091ddf8,local_20,auStack_48);
  if (local_20 == 0x10) {
    local_1c = *(undefined4 *)(param_3 + 4);
  }
  if ((*(uint *)(_DAT_8091ddf8 + 0x38) & 2) != 0) {
    local_2c = local_2c & 0xfffffffb;
  }
  *(undefined4 *)(_DAT_8091ddf8 + 0x1dc) = local_1c;
  if ((local_2c & 1) != 0) {
    (*local_28)(local_24,param_3);
  }
  if ((local_2c & 2) != 0) {
    if (DAT_80919a00 != (code *)0x0) {
      (*DAT_80919a00)(_DAT_8091ddf8,param_3,local_1c);
    }
    if (DAT_80919a04 != (code *)0x0) {
      (*DAT_80919a04)(local_34,local_1c,param_3);
    }
  }
  if (*(int *)(param_3 + 0x90) < 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + -4;
  }
  iVar3 = _DAT_8091ddf8;
  if ((local_2c & 4) != 0) {
    puVar1 = (uint *)(_DAT_8091ddf8 + 0x1cc);
    *(int *)(_DAT_8091ddf8 + 0x1d0) = param_3;
    *(uint *)(iVar3 + 0x1cc) = *puVar1 | 8;
    FUN_80614880();
    do {
      FUN_80613e10(_DAT_8091ddf8);
    } while( true );
  }
  *(uint *)(_DAT_8091ddf8 + 0x1cc) = *(uint *)(_DAT_8091ddf8 + 0x1cc) | 2;
  FUN_8060df10();
  DAT_80919a10 = (undefined4 *)FUN_80624874(param_3);
  DAT_80919a14 = *DAT_80919a10;
  FUN_80002404(DAT_80919a10,0xd);
  DAT_80919a08 = FUN_8062483c(param_3);
  FUN_806215d0();
  bVar2 = DAT_8091742c != 0;
  *(int *)(_DAT_8091ddf8 + 0x50) = *(int *)(_DAT_8091ddf8 + 0x50) + -1;
  if (bVar2) {
    if ((_DAT_8091dcdc & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc90)(0x3a);
    }
    if ((_DAT_8091dc50 & 0x10000001) == 0x10000001) {
      (*_DAT_8091dc40)(0x3a,0,0,0,0,0,0,0);
    }
    if (DAT_8091742c != 0) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26b,_DAT_8091ddf8);
      }
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        (*_DAT_8091dc40)(0x26b,1,0,_DAT_8091ddf8,0,0,0,0);
      }
    }
  }
  FUN_806245a4(param_3);
  return;
}


/* 0x80635988 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635988(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  FUN_80002404(DAT_80919a10,DAT_80919a14);
  FUN_80624858(param_3,DAT_80919a08);
  iVar4 = _DAT_8091ddf8;
  puVar1 = (uint *)(_DAT_8091ddf8 + 0x1cc);
  *(undefined4 *)(_DAT_8091ddf8 + 0x1dc) = *(undefined4 *)(param_3 + 4);
  if ((*puVar1 & 2) != 0) {
    *(uint *)(iVar4 + 0x1cc) = *puVar1 & 0xfffffffd;
    FUN_80635308();
    FUN_806245a4(param_3);
  }
  if ((((*(uint *)(_DAT_8091ddf8 + 0x1cc) & 4) != 0) &&
      (*(uint *)(_DAT_8091ddf8 + 0x1d4) <= *(uint *)(param_3 + 4))) &&
     (*(uint *)(param_3 + 4) < *(uint *)(_DAT_8091ddf8 + 0x1d8))) {
    DAT_80919a10 = (undefined4 *)FUN_80624874(param_3);
    DAT_80919a14 = *DAT_80919a10;
    FUN_80002404(DAT_80919a10,0xd);
    DAT_80919a08 = FUN_8062483c(param_3);
    FUN_806245a4(param_3);
  }
  FUN_806147d8();
  FUN_806215c4(param_1);
  iVar4 = _DAT_8091ddf8;
  uVar3 = *(uint *)(_DAT_8091ddf8 + 0x1cc);
  *(uint *)(_DAT_8091ddf8 + 0x1cc) = uVar3 & 0xffffffda;
  *(int *)(iVar4 + 0x1d0) = param_3;
  *(uint *)(iVar4 + 0x1cc) = *(uint *)(iVar4 + 0x1cc) | 8;
  if ((uVar3 & 0x21) == 0x21) {
    iVar4 = 0x4000000;
    if (DAT_80919a04 == (code *)0x0) goto LAB_80635af4;
    pcVar2 = DAT_80919a04;
    iVar5 = *(int *)(param_3 + 4);
    iVar6 = param_3;
  }
  else {
    if (DAT_80919a00 == (code *)0x0) goto LAB_80635af4;
    iVar6 = *(int *)(param_3 + 4);
    pcVar2 = DAT_80919a00;
    iVar5 = param_3;
  }
  (*pcVar2)(iVar4,iVar5,iVar6);
LAB_80635af4:
  FUN_80614880();
  do {
    FUN_80613e10(_DAT_8091ddf8);
  } while( true );
}


/* 0x80635b24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635b24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  FUN_8060df10();
  if (DAT_80919a0c != 0) {
    FUN_80635c64(param_4);
  }
  iVar1 = FUN_80635614();
  if (iVar1 != 0) {
    FUN_80635bdc(param_4);
  }
  if ((*(uint *)(_DAT_8091ddf8 + 0x1cc) & 7) == 0) {
    FUN_80635684(param_1,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_80635988(param_1,param_3,param_4);
  }
  return;
}


/* 0x80635bdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635bdc(undefined4 param_1)

{
  if ((*(uint *)(_DAT_8091ddf8 + 0x1cc) & 7) != 0) {
    FUN_80002404(DAT_80919a10,DAT_80919a14);
  }
  DAT_80919a18 = (undefined4 *)FUN_80624874(param_1);
  DAT_80919a1c = *DAT_80919a18;
  FUN_80002404(DAT_80919a18,0xd);
  DAT_80919a0c = FUN_8062483c(param_1);
  FUN_806245a4(param_1);
  return;
}


/* 0x80635c64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80635c64(undefined4 param_1)

{
  FUN_80624858(param_1,DAT_80919a0c);
  DAT_80919a0c = 0;
  FUN_80002404(DAT_80919a18,DAT_80919a1c);
  if ((*(uint *)(_DAT_8091ddf8 + 0x1cc) & 7) != 0) {
    if (DAT_80917500 < 1) {
      *(uint *)(_DAT_8091ddf8 + 0x1cc) = *(uint *)(_DAT_8091ddf8 + 0x1cc) & 0xfffffff8;
    }
    else {
      FUN_80002404(DAT_80919a10,0xd);
    }
    if ((*(uint *)(_DAT_8091ddf8 + 0x1cc) & 7) != 0) goto LAB_80635d0c;
  }
  FUN_80635308(_DAT_8091ddf8);
LAB_80635d0c:
  FUN_806245a4(param_1);
  return;
}


/* 0x80635d30 */

undefined4 * FUN_80635d30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)FUN_805f7610(1,0x34);
  puVar3 = (undefined4 *)0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_805f84d4(0x81);
    puVar1[10] = iVar2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0xffffffff;
    }
    else {
      *puVar1 = param_1;
      puVar1[1] = param_2;
      FUN_80606660(puVar1 + 6);
      FUN_80606660(puVar1 + 3);
      FUN_80637efc(puVar1,param_3);
      puVar3 = puVar1;
    }
  }
  return puVar3;
}


/* 0x80635dc8 */

undefined4 FUN_80635dc8(int param_1)

{
  FUN_80606b00(param_1 + 0x18);
  FUN_80606b00(param_1 + 0xc);
  FUN_805f84f8(*(undefined4 *)(param_1 + 0x28));
  return 0;
}


/* 0x80635e08 */

int FUN_80635e08(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  byte bVar12;
  uint uVar11;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  undefined1 local_1f8 [136];
  byte local_170 [136];
  byte local_e8 [136];
  undefined1 auStack_60 [4];
  uint local_5c;
  byte local_58 [4];
  uint local_54 [2];
  undefined1 *local_4c;
  int local_44;
  int local_3c;
  uint local_34;
  uint local_2c;

  bVar5 = false;
  iVar16 = -1;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  local_5c = 0;
  local_54[0] = 0;
  local_4c = param_2;
  local_2c = FUN_805f54a4(*param_1,0x13,0);
  if ((local_2c & 0x40) == 0) {
    iVar16 = FUN_805f546c(*param_1,local_4c,param_3);
    return iVar16;
  }
  FUN_805f54a4(*param_1,3,local_2c & 0xffffffbe);
  FUN_80604a5c(local_4c,param_3);
  *local_4c = 0;
  local_170[0] = 0;
  local_e8[0] = 0;
  FUN_80636dd4(auStack_60,0);
  *(undefined1 *)param_1[10] = 0;
  param_1[0xc] = 0;
  FUN_80620104(local_1f8,0x81,0);
  puVar6 = local_4c;
  pbVar15 = local_4c + 1;
  FUN_80620104(pbVar15,param_3 - 1,0);
LAB_80635f0c:
  FUN_80636e1c(param_1[1],local_1f8,local_34,pbVar15,&local_5c);
  local_34 = local_5c;
  FUN_805e52d0(local_1f8,pbVar15);
  iVar7 = FUN_805f546c(*param_1,local_58,1);
  if (0 < iVar7) {
    if (local_58[0] == 0) goto LAB_80636ccc;
    iVar7 = FUN_80636ddc(auStack_60,local_58[0],pbVar15,&local_5c,local_54,param_1);
    uVar11 = local_5c;
    if (iVar7 == -1) goto switchD_80635fe0_caseD_5;
    if (iVar7 == 0) goto LAB_80636ccc;
    if (param_1[0xc] == 0) {
      if ((local_58[0] == DAT_80917712) && (local_5c == 0)) {
        local_3c = 1;
        iVar16 = -1;
      }
      else if (local_58[0] == DAT_80917710) {
        if (0 < (int)local_5c) {
          FUN_805e52d0(pbVar15 + (local_5c - 1),pbVar15 + local_5c);
          local_5c = local_5c - 1;
          goto LAB_80636a9c;
        }
      }
      else {
        if (local_58[0] == DAT_80917711) goto LAB_80636ab4;
        if (local_58[0] != 10) {
          if (local_58[0] < 0xb) {
            if (local_58[0] != 4) goto LAB_80636c34;
            FUN_805e52d0(local_170,pbVar15);
            iVar7 = FUN_80637040(pbVar15,&local_5c);
            if (iVar7 == 0) goto switchD_80635fe0_caseD_5;
            uVar11 = (uint)pbVar15[local_5c];
            bVar12 = PTR_PTR_80916aa0[uVar11];
            while (((bVar12 & 7) != 0 || (uVar11 == 0x5f))) {
              local_5c = local_5c + 1;
              uVar11 = (uint)pbVar15[local_5c];
              bVar12 = PTR_PTR_80916aa0[uVar11];
            }
          }
          else if (local_58[0] == 0x1b) {
            local_44 = 0;
            if (bVar5) goto LAB_80636b14;
            param_1[0xc] = 1;
            if (0 < (int)local_5c) {
              local_5c = local_5c - 1;
            }
          }
          else {
LAB_80636c34:
            uVar11 = FUN_805e5490(pbVar15);
            if (param_3 <= uVar11) goto switchD_80635fe0_caseD_5;
            if (local_44 != 0) {
              uVar11 = FUN_805e5490(pbVar15);
              if (local_5c < uVar11) {
                pbVar15[local_5c] = local_58[0];
                local_5c = local_5c + 1;
                goto LAB_80636ccc;
              }
            }
            iVar7 = FUN_805e5490(pbVar15 + local_5c);
            FUN_8061fd60(pbVar15 + local_5c,pbVar15 + local_5c + 1,iVar7 + 1);
            pbVar15[local_5c] = local_58[0];
            local_5c = local_5c + 1;
          }
          goto LAB_80636ccc;
        }
        if (!bVar5) goto LAB_80636b94;
LAB_80636b14:
        iVar7 = thunk_FUN_805e5124(pbVar15,&DAT_806bd018);
        if (iVar7 == 0) {
LAB_80636b48:
          pbVar13 = pbVar15;
          pbVar14 = local_e8;
        }
        else {
          iVar7 = thunk_FUN_805e5124(pbVar15,&DAT_806bd01c);
          pbVar13 = local_e8;
          if (iVar7 == 0) goto LAB_80636b48;
          pbVar14 = pbVar15;
        }
        FUN_805e52d0(pbVar13,pbVar14);
        iVar7 = FUN_806382e4(param_1,local_e8,pbVar15);
        bVar5 = false;
        if (iVar7 == 0) {
          *pbVar15 = 0;
          FUN_80637c58(param_1[1]);
        }
        local_5c = 0;
        param_1[0xc] = 1;
      }
      goto LAB_80636ccc;
    }
    if (local_58[0] == DAT_80917710) {
      local_58[0] = 0x68;
    }
    if (local_58[0] == DAT_80917711) {
      param_1[0xc] = 0;
LAB_80636ab4:
      *pbVar15 = 0;
      goto LAB_8063618c;
    }
    switch(local_58[0]) {
    case 4:
      FUN_805e52d0(local_170,pbVar15);
      iVar7 = FUN_80637040(pbVar15,&local_5c);
      if (iVar7 == 0) goto switchD_80635fe0_caseD_5;
      break;
    case 10:
LAB_80636b94:
      local_3c = 1;
      iVar16 = FUN_805e5490(pbVar15);
      break;
    case 0xc:
      FUN_805f5488(param_1[1],&DAT_806bd010,1);
      FUN_80637eb0(param_1[1],0x20,local_5c);
      local_1f8[0] = DAT_806bd014;
      break;
    case 0x20:
    case 0x6c:
      do {
        iVar7 = FUN_805e5490(pbVar15);
        if (iVar7 != 0) {
          iVar7 = FUN_805e5490(pbVar15);
          if (local_5c < iVar7 - 1U) {
            local_5c = local_5c + 1;
          }
        }
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
      local_54[0] = 0;
      break;
    case 0x24:
      iVar7 = FUN_805e5490(pbVar15);
      local_5c = iVar7 - 1;
LAB_80636a9c:
      break;
    case 0x2b:
    case 0x6a:
      iVar7 = FUN_805e5490(local_170);
      if (iVar7 == 0) {
        FUN_805e52d0(local_170,pbVar15);
      }
      do {
        iVar7 = FUN_80638204(param_1,pbVar15);
        if (iVar7 == -1) goto LAB_80636130;
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
      local_54[0] = 0;
      goto LAB_8063618c;
    case 0x2d:
    case 0x6b:
      iVar7 = FUN_805e5490(local_170);
      if (iVar7 == 0) {
        FUN_805e52d0(local_170,pbVar15);
      }
      do {
        iVar7 = FUN_80638274(param_1,pbVar15);
        if (iVar7 == -1) goto LAB_80636130;
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
      local_54[0] = 0;
      goto LAB_8063618c;
    case 0x2f:
    case 0x3f:
      FUN_805e52d0(local_170,pbVar15);
      bVar5 = true;
      param_1[0xc] = 0;
      puVar6[2] = 0;
      *pbVar15 = local_58[0];
      local_5c = 1;
      break;
    case 0x30:
      if (local_54[0] != 0) goto switchD_80635fe0_caseD_31;
      local_5c = 0;
      break;
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
switchD_80635fe0_caseD_31:
      if ((int)local_54[0] < 0) {
        local_54[0] = 0;
      }
      local_54[0] = local_54[0] * 10 + -0x30 + (uint)local_58[0];
      break;
    case 0x41:
      local_5c = FUN_805e5490(pbVar15);
    case 0x61:
      param_1[0xc] = 0;
      FUN_805e52d0(local_170,pbVar15);
      uVar11 = FUN_805e5490(pbVar15);
      bVar4 = local_5c < uVar11;
LAB_80636980:
      if (bVar4) {
        local_5c = local_5c + 1;
      }
      break;
    case 0x42:
    case 0x45:
    case 0x57:
    case 0x62:
    case 0x65:
    case 0x77:
      bVar4 = local_58[0] == 0x62;
      bVar1 = local_58[0] == 0x42;
      bVar2 = local_58[0] != 0x77;
      bVar3 = local_58[0] != 0x57;
      do {
        FUN_80637394(PTR_PTR_80916aa0[local_58[0]] & 1,bVar2 && bVar3,pbVar15,&local_5c,
                     -(uint)(bVar4 || bVar1) | 1);
        if (local_5c == uVar11) {
          local_54[0] = 0;
          goto LAB_80636ccc;
        }
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
      local_54[0] = 0;
      break;
    case 0x43:
      FUN_805e52d0(local_170,pbVar15);
      param_1[0xc] = 0;
      pbVar15[local_5c] = 0;
      break;
    case 0x44:
      FUN_805e52d0(local_170,pbVar15);
      iVar7 = FUN_805e5490(pbVar15 + local_5c);
      FUN_805e5570(param_1[10],pbVar15 + local_5c,iVar7 + 1);
      pbVar15[local_5c] = 0;
      if (0 < (int)local_5c) {
        local_5c = local_5c - 1;
      }
      break;
    case 0x46:
    case 0x54:
      FUN_80636dd4(auStack_60,FUN_80637790);
      break;
    case 0x47:
      iVar7 = FUN_805e5490(local_170);
      if (iVar7 == 0) {
        FUN_805e52d0(local_170,pbVar15);
      }
      if ((int)local_54[0] < 1) {
        local_54[0] = 1;
      }
      iVar7 = FUN_80638134(param_1,pbVar15,local_54[0]);
      if (iVar7 != 0) {
        local_5c = 0;
        goto LAB_806361b4;
      }
      FUN_80637c58(param_1[1]);
      local_54[0] = 0;
      break;
    case 0x49:
      local_5c = 0;
    case 0x69:
      FUN_805e52d0(local_170,pbVar15);
      local_54[0] = 0;
      param_1[0xc] = 0;
      break;
    case 0x4e:
    case 0x6e:
      if (local_e8[0] == 0) goto switchD_80635fe0_caseD_5;
      iVar7 = FUN_805e5490(local_170);
      if (iVar7 == 0) {
        FUN_805e52d0(local_170,pbVar15);
      }
      if (local_58[0] == 0x4e) {
        local_e8[0] = -(local_e8[0] == 0x2f) & 0x3fU | 0x2f;
      }
      iVar7 = FUN_806382e4(param_1,local_e8,pbVar15);
      if (iVar7 == 0) {
        FUN_80637c58(param_1[1]);
        *pbVar15 = 0;
        goto LAB_8063618c;
      }
      local_5c = 0;
      break;
    case 0x50:
switchD_80635fe0_caseD_50:
      local_54[0] = 0;
      iVar7 = FUN_805e5490(param_1[10]);
      if (iVar7 != 0) {
        iVar7 = FUN_805e5490(pbVar15);
        iVar8 = FUN_805e5490(param_1[10]);
        if (param_3 <= (uint)(iVar7 + iVar8)) goto switchD_80635fe0_caseD_5;
        FUN_805e52d0(local_170,pbVar15);
        iVar7 = FUN_805e5490(param_1[10]);
        iVar7 = local_5c + iVar7;
        iVar8 = FUN_805e5490(pbVar15 + local_5c);
        FUN_8061fd60(pbVar15 + local_5c,pbVar15 + iVar7,iVar8 + 1);
        uVar9 = FUN_805e5490(param_1[10]);
        FUN_8061fd60(param_1[10],pbVar15 + local_5c,uVar9);
        if (local_5c == 0) {
          local_5c = 0xffffffff;
        }
        iVar7 = FUN_805e5490(param_1[10]);
        local_5c = local_5c + iVar7;
      }
      break;
    case 0x52:
      FUN_805e52d0(local_170,pbVar15);
      local_44 = 1;
      param_1[0xc] = 0;
      break;
    case 0x53:
      FUN_805e52d0(local_170,pbVar15);
      iVar7 = FUN_80637808(99,pbVar15,&local_5c,local_54,param_1);
      if (iVar7 == -1) goto switchD_80635fe0_caseD_5;
      break;
    case 0x55:
    case 0x75:
      iVar7 = FUN_805e5490(local_170);
      if (iVar7 != 0) {
        uVar11 = FUN_805e5490(pbVar15);
        uVar10 = FUN_805e5490(local_170);
        pbVar13 = pbVar15;
        if (uVar11 < uVar10) {
          pbVar13 = local_170;
        }
        iVar7 = FUN_805e5490(pbVar13);
        FUN_80604754(pbVar15,local_170,iVar7 + 1);
        iVar7 = FUN_805e5490(local_170);
        if (local_5c != iVar7 - 1U) {
          uVar11 = FUN_805e5490(pbVar15);
          if (local_5c <= uVar11) break;
        }
        iVar7 = FUN_805e5490(pbVar15);
        local_5c = iVar7 - 1;
        goto LAB_80636a9c;
      }
    default:
switchD_80635fe0_caseD_5:
      FUN_80637c58(param_1[1]);
      break;
    case 0x58:
      FUN_805e52d0(local_170,pbVar15);
      iVar7 = 0;
      do {
        uVar11 = local_5c - 1;
        if ((int)local_5c < 1) {
          iVar8 = FUN_805e5490(pbVar15);
          if (iVar8 != 1) break;
          *(byte *)(param_1[10] + iVar7) = pbVar15[local_5c];
          pbVar15[local_5c] = 0;
        }
        else {
          *(byte *)(param_1[10] + iVar7) = pbVar15[uVar11];
          pbVar13 = pbVar15 + local_5c;
          local_5c = uVar11;
          FUN_805e52d0(pbVar15 + uVar11,pbVar13);
        }
        iVar7 = iVar7 + 1;
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
      goto LAB_8063648c;
    case 0x5e:
      local_5c = 0;
      bVar12 = *pbVar15;
      while (bVar12 != 0) {
        if ((PTR_PTR_80916aa0[pbVar15[local_5c]] & 0x28) == 0) break;
        bVar12 = pbVar15[local_5c + 1];
        local_5c = local_5c + 1;
      }
      break;
    case 99:
      FUN_805e52d0(local_170,pbVar15);
      FUN_80636dd4(auStack_60,FUN_80637808);
      break;
    case 100:
      FUN_805e52d0(local_170,pbVar15);
      FUN_80636dd4(auStack_60,FUN_80637884);
      break;
    case 0x66:
    case 0x74:
      FUN_80636dd4(auStack_60,FUN_80637718);
      break;
    case 0x68:
      do {
        if (0 < (int)local_5c) {
          local_5c = local_5c - 1;
        }
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
LAB_806361b4:
      local_54[0] = 0;
      break;
    case 0x70:
      iVar7 = FUN_805e5490(param_1[10]);
      if (iVar7 != 0) {
        iVar7 = FUN_805e5490(pbVar15);
        if (iVar7 == 0) goto switchD_80635fe0_caseD_50;
        local_54[0] = 0;
        iVar7 = FUN_805e5490(pbVar15);
        iVar8 = FUN_805e5490(param_1[10]);
        if (param_3 <= (uint)(iVar7 + iVar8)) goto switchD_80635fe0_caseD_5;
        FUN_805e52d0(local_170,pbVar15);
        uVar10 = local_5c + 1;
        local_5c = uVar10;
        uVar11 = FUN_805e5490(pbVar15);
        if (uVar10 < uVar11) {
          iVar7 = FUN_805e5490(param_1[10]);
          iVar7 = local_5c + iVar7;
          iVar8 = FUN_805e5490(pbVar15 + local_5c);
          FUN_8061fd60(pbVar15 + local_5c,pbVar15 + iVar7,iVar8 + 1);
          uVar9 = FUN_805e5490(param_1[10]);
          FUN_8061fd60(param_1[10],pbVar15 + local_5c,uVar9);
        }
        else {
          FUN_805e5090(pbVar15,param_1[10]);
        }
        iVar8 = local_5c - 1;
        iVar7 = FUN_805e5490(param_1[10]);
        local_5c = iVar8 + iVar7;
      }
      break;
    case 0x72:
      FUN_805e52d0(local_170,pbVar15);
      FUN_80636dd4(auStack_60,FUN_80637bb0);
      break;
    case 0x73:
      FUN_805e52d0(local_170,pbVar15);
      if (local_54[0] == 0) {
        local_54[0] = 1;
      }
      iVar7 = FUN_805e5490(pbVar15);
      iVar8 = 0;
      if (local_54[0] < iVar7 - local_5c) {
        do {
          *(byte *)(param_1[10] + iVar8) = pbVar15[local_5c];
          iVar7 = FUN_805e5490(pbVar15);
          iVar8 = iVar8 + 1;
          if (local_5c < iVar7 - 1U) {
            FUN_805e52d0(pbVar15 + local_5c,pbVar15 + local_5c + 1);
          }
          else {
            pbVar15[local_5c] = 0;
            if ((int)local_5c < 1) break;
            local_5c = local_5c - 1;
          }
          local_54[0] = local_54[0] - 1;
        } while (0 < (int)local_54[0]);
      }
      else {
        pbVar15[local_5c] = 0;
      }
      local_54[0] = 0;
      *(undefined1 *)(param_1[10] + iVar8) = 0;
      param_1[0xc] = 0;
      break;
    case 0x78:
      FUN_805e52d0(local_170,pbVar15);
      iVar7 = FUN_805e5490(pbVar15);
      if (iVar7 - local_5c <= local_54[0]) {
        iVar7 = FUN_805e5490(pbVar15);
        local_54[0] = iVar7 - local_5c;
      }
      iVar7 = 0;
      do {
        *(byte *)(param_1[10] + iVar7) = pbVar15[local_5c];
        iVar8 = FUN_805e5490(pbVar15);
        iVar7 = iVar7 + 1;
        if (local_5c < iVar8 - 1U) {
          FUN_805e52d0(pbVar15 + local_5c,pbVar15 + local_5c + 1);
        }
        else {
          pbVar15[local_5c] = 0;
          if ((int)local_5c < 1) break;
          local_5c = local_5c - 1;
        }
        local_54[0] = local_54[0] - 1;
      } while (0 < (int)local_54[0]);
LAB_8063648c:
      local_54[0] = 0;
      *(undefined1 *)(param_1[10] + iVar7) = 0;
      break;
    case 0x7e:
      FUN_805e52d0(local_170,pbVar15);
      pbVar13 = pbVar15 + local_5c;
      local_58[0] = *pbVar13;
      uVar11 = (uint)local_58[0];
      if ((PTR_PTR_80916aa0[uVar11] & 3) != 0) {
        if ((PTR_PTR_80916aa0[uVar11] & 2) == 0) {
          bVar12 = local_58[0] + 0x20;
          if (0x19 < uVar11 - 0x41) goto LAB_80636964;
        }
        else {
          if (uVar11 - 0x61 < 0x1a) {
            *pbVar13 = local_58[0] - 0x20;
            goto LAB_8063696c;
          }
LAB_80636964:
          bVar12 = local_58[0];
        }
        *pbVar13 = bVar12;
      }
LAB_8063696c:
      iVar7 = FUN_805e5490(pbVar15);
      bVar4 = local_5c < iVar7 - 1U;
      goto LAB_80636980;
    }
    goto LAB_80636ccc;
  }
  iVar16 = -1;
  goto LAB_80636cd8;
LAB_80636130:
  FUN_80637c58(param_1[1]);
  local_54[0] = 0;
LAB_8063618c:
  local_5c = 0;
LAB_80636ccc:
  if (local_3c != 0) {
LAB_80636cd8:
    if (iVar16 == -1) {
      FUN_805f54a4(*param_1,3,local_2c);
      return -1;
    }
    FUN_80638028(param_1,pbVar15);
    FUN_805f5488(param_1[1],&DAT_806bd010,1);
    iVar7 = FUN_805e5490(pbVar15);
    FUN_8061fd60(local_4c + 1,local_4c,iVar7 + 1);
    FUN_805f54a4(*param_1,3,local_2c);
    return iVar16;
  }
  goto LAB_80635f0c;
}


/* 0x80636d78 */

void FUN_80636d78(int *param_1,int param_2,int param_3,int param_4)

{
  if (-1 < param_2) {
    *param_1 = param_2;
  }
  if (-1 < param_3) {
    param_1[1] = param_3;
  }
  if (param_4 == 0) {
    FUN_80638490(param_1);
  }
  if (0 < param_4) {
    FUN_80637efc(param_1,param_4);
  }
  return;
}


/* 0x80636dd4 */

void FUN_80636dd4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}


/* 0x80636ddc */

undefined4
FUN_80636ddc(undefined4 *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  code *pcVar1;
  undefined4 uVar2;

  pcVar1 = (code *)*param_1;
  if (pcVar1 == (code *)0x0) {
    uVar2 = 1;
  }
  else {
    *param_1 = 0;
    uVar2 = (*pcVar1)(param_2,param_3,param_4,param_5,param_6);
  }
  return uVar2;
}


/* 0x80636e1c */

void FUN_80636e1c(undefined4 param_1,char *param_2,uint param_3,char *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;

  uVar7 = 0;
  if (*param_4 == *param_2) {
    pcVar5 = param_4;
    pcVar6 = param_2;
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar5 == '\0') break;
      pcVar5 = pcVar5 + 1;
      uVar7 = uVar7 + 1;
    } while (*pcVar5 == *pcVar6);
  }
  iVar1 = FUN_805e5490(param_4);
  iVar2 = FUN_805e5490(param_2);
  if (iVar1 == iVar2) {
    uVar3 = FUN_805e5490(param_4);
    pcVar6 = param_4 + uVar3;
    pcVar5 = param_2 + uVar3;
    if (*pcVar6 == *pcVar5 && 0 < (int)uVar3) {
      do {
        pcVar5 = pcVar5 + -1;
        pcVar6 = pcVar6 + -1;
        uVar3 = uVar3 - 1;
      } while (*pcVar6 == *pcVar5 && 0 < (int)uVar3);
    }
    uVar4 = FUN_805e5490(param_4);
    uVar3 = uVar3 + (uVar3 < uVar4);
  }
  else {
    uVar3 = FUN_805e5490(param_4);
  }
  if ((int)uVar7 < (int)param_3) {
    FUN_80637eb0(param_1,8,param_3 - uVar7);
    pcVar5 = param_4 + uVar7;
    param_3 = uVar7;
  }
  else {
    pcVar5 = param_4 + param_3;
    if ((int)uVar3 <= (int)param_3) {
      if ((uVar3 == param_3) && (uVar7 = FUN_805e5490(param_4,pcVar5), param_3 < uVar7)) {
        FUN_80637c7c(param_1,param_4 + param_3,1);
        param_3 = param_3 + 1;
      }
      goto LAB_80636f9c;
    }
  }
  FUN_80637c7c(param_1,pcVar5,uVar3 - param_3);
  param_3 = uVar3;
LAB_80636f9c:
  uVar7 = FUN_805e5490(param_4);
  if (param_3 == uVar7) {
    iVar1 = FUN_805e5490(param_2);
    iVar2 = FUN_805e5490(param_4);
    iVar1 = iVar1 - iVar2;
    if (0 < iVar1) {
      FUN_80637eb0(param_1,0x20,iVar1);
      FUN_80637eb0(param_1,8,iVar1);
    }
  }
  iVar1 = *param_5;
  if (iVar1 < (int)param_3) {
    FUN_80637eb0(param_1,8,param_3 - iVar1);
  }
  else {
    FUN_80637c7c(param_1,param_4 + param_3,iVar1 - param_3);
  }
  return;
}


/* 0x80637040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80637040(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_120;
  int local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  undefined1 auStack_110 [136];
  undefined1 auStack_88 [104];

  iVar7 = *param_2;
  uVar4 = (uint)*(byte *)(iVar7 + param_1 + -1);
  bVar1 = PTR_PTR_80916aa0[uVar4];
  iVar6 = iVar7;
  while (((bVar1 & 7) != 0 || (uVar4 == 0x5f))) {
    iVar6 = iVar6 + -1;
    uVar4 = (uint)*(byte *)(iVar6 + param_1 + -1);
    bVar1 = PTR_PTR_80916aa0[uVar4];
  }
  for (; ((PTR_PTR_80916aa0[*(byte *)(param_1 + iVar7)] & 7) != 0 ||
         (*(byte *)(param_1 + iVar7) == 0x5f)); iVar7 = iVar7 + 1) {
  }
  if (iVar7 != iVar6) {
    iVar6 = iVar6 + (uint)(*(char *)(param_1 + iVar6) == '_');
    FUN_805e5570(auStack_88,param_1 + iVar6,iVar7 - iVar6);
    auStack_88[iVar7 - iVar6] = 0;
    local_118 = auStack_88;
    local_11c = FUN_805e5490();
    local_120 = 0;
    FUN_805fd234(_DAT_8091d378,FUN_806372fc,&local_120);
    iVar5 = local_120;
    while( true ) {
      if ((local_120 < 2) || (iVar5 != local_120)) goto LAB_806371d8;
      iVar2 = thunk_FUN_805e5124(local_118,local_114);
      if (iVar2 == 0) break;
      local_120 = 0;
      local_11c = local_11c + 1;
      FUN_805e5570(local_118,local_114);
      FUN_805fd234(_DAT_8091d378,FUN_806372fc,&local_120);
    }
    iVar5 = 1;
LAB_806371d8:
    if (iVar5 != 0) {
      if (1 < iVar5) {
        local_118[local_11c + -1] = 0;
        local_114 = local_118;
      }
      iVar5 = FUN_805e5490(param_1);
      iVar2 = FUN_805e5490(local_114);
      if ((uint)((iVar7 - iVar6) + iVar5 + iVar2) < 0x80) {
        FUN_805e52d0(auStack_110,param_1);
        FUN_805e52d0(param_1 + iVar6,local_114);
        FUN_805e5090(param_1,auStack_110 + iVar7);
        uVar4 = (uint)*(byte *)(param_1 + *param_2);
        if (((PTR_PTR_80916aa0[uVar4] & 7) == 0) && (uVar4 != 0x5f)) {
          return 1;
        }
        uVar4 = (uint)*(byte *)(param_1 + *param_2 + 1);
        pbVar3 = PTR_PTR_80916aa0 + uVar4;
        while (((*pbVar3 & 7) != 0 || (uVar4 == 0x5f))) {
          iVar6 = *param_2;
          *param_2 = iVar6 + 1;
          uVar4 = (uint)*(byte *)(param_1 + iVar6 + 2);
          pbVar3 = PTR_PTR_80916aa0 + uVar4;
        }
      }
      return 1;
    }
  }
  return 0;
}


/* 0x806372fc */

undefined4 FUN_806372fc(char *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 + (*param_1 == '_');
  iVar1 = FUN_805e5520(param_1,param_4[2],param_4[1]);
  if (iVar1 == 0) {
    iVar1 = *param_4;
    *param_4 = iVar1 + 1;
    if (iVar1 + 1 != 1) {
      uVar2 = FUN_805e5490(param_1);
      uVar3 = FUN_805e5490(param_4[3]);
      if (uVar2 <= uVar3) {
        return 1;
      }
    }
    param_4[3] = (int)param_1;
  }
  return 1;
}


/* 0x80637394 */

void FUN_80637394(int param_1,int param_2,int param_3,int *param_4,int param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)(param_3 + *param_4);
  if ((uVar4 != 0) && (*(char *)(param_3 + *param_4 + param_5) != '\0')) {
    if ((PTR_PTR_80916aa0[uVar4] & 0x28) == 0) {
      bVar1 = PTR_PTR_80916aa0[*(byte *)(param_3 + *param_4)];
      if ((bVar1 & 0x10) == 0) {
        if (param_2 == 0 && param_5 != -1) {
          do {
            iVar3 = *param_4 + param_5;
            *param_4 = iVar3;
            if (*(char *)(param_3 + iVar3 + param_5) == '\0') {
              return;
            }
          } while (((PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3)] & 7) != 0) ||
                  ((param_1 != 0 && ((PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3)] & 0x38) == 0x10))
                  ));
          do {
            iVar3 = *param_4 + param_5;
            if ((PTR_PTR_80916aa0[*(byte *)(param_3 + *param_4)] & 0x28) == 0) {
              return;
            }
            *param_4 = iVar3;
          } while (*(char *)(param_3 + iVar3 + param_5) != '\0');
        }
        else {
          iVar3 = *param_4;
          while ((PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3 + param_5)] & 0x28) != 0) {
            iVar3 = iVar3 + param_5;
            *param_4 = iVar3;
          }
          if ((PTR_PTR_80916aa0[*(byte *)(param_3 + *param_4 + param_5)] & 0x38) == 0x10) {
            do {
              iVar3 = *param_4;
              *param_4 = iVar3 + param_5;
              uVar4 = (uint)*(byte *)(param_3 + iVar3 + param_5 + param_5);
              if (uVar4 == 0) {
                return;
              }
            } while ((PTR_PTR_80916aa0[uVar4] & 0x38) == 0x10);
            do {
              iVar3 = *param_4 + param_5;
              if ((PTR_PTR_80916aa0[*(byte *)(param_3 + *param_4)] & 0x28) == 0) {
                return;
              }
              *param_4 = iVar3;
            } while (*(char *)(param_3 + iVar3 + param_5) != '\0');
          }
          else {
            cVar2 = *(char *)(param_3 + *param_4 + param_5);
            while (cVar2 != '\0') {
              iVar3 = *param_4 + param_5;
              if ((PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3)] & 7) == 0) {
                if (param_1 == 0) {
                  return;
                }
                if ((PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3)] & 0x38) != 0x10) {
                  return;
                }
              }
              *param_4 = iVar3;
              cVar2 = *(char *)(param_3 + iVar3 + param_5);
            }
          }
        }
      }
      else if (*(char *)(param_3 + *param_4 + param_5) != '\0') {
        while ((bVar1 & 7) == 0) {
          iVar3 = *param_4 + param_5;
          *param_4 = iVar3;
          if (*(char *)(param_3 + iVar3 + param_5) == '\0') {
            return;
          }
          bVar1 = PTR_PTR_80916aa0[*(byte *)(param_3 + iVar3)];
        }
      }
    }
    else {
      do {
        iVar3 = *param_4 + param_5;
        if ((PTR_PTR_80916aa0[*(byte *)(param_3 + *param_4)] & 0x28) == 0) {
          return;
        }
        *param_4 = iVar3;
      } while (*(char *)(param_3 + iVar3 + param_5) != '\0');
    }
  }
  return;
}


/* 0x806376b0 */

bool FUN_806376b0(char param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int iVar2;

  if ((*(char *)(param_2 + *param_3) == '\0') || (*(char *)(param_2 + *param_3 + param_4) == '\0'))
  {
    bVar1 = false;
  }
  else {
    do {
      iVar2 = *param_3 + param_4;
      *param_3 = iVar2;
      if (*(char *)(param_2 + iVar2) == param_1) break;
    } while (*(char *)(param_2 + iVar2 + param_4) != '\0');
    bVar1 = *(char *)(param_2 + iVar2) == param_1;
  }
  return bVar1;
}


/* 0x80637718 */

undefined4 FUN_80637718(undefined1 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_806376b0(param_1,param_2,param_3,1);
    if (iVar1 == 0) {
      *param_4 = 0;
      return 0;
    }
    iVar1 = *param_4;
    *param_4 = iVar1 + -1;
  } while (0 < iVar1 + -1);
  *param_4 = 0;
  return 0;
}


/* 0x80637790 */

undefined4 FUN_80637790(undefined1 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;

  do {
    iVar1 = FUN_806376b0(param_1,param_2,param_3,0xffffffff);
    if (iVar1 == 0) {
      *param_4 = 0;
      return 0;
    }
    iVar1 = *param_4;
    *param_4 = iVar1 + -1;
  } while (0 < iVar1 + -1);
  *param_4 = 0;
  return 0;
}


/* 0x80637808 */

undefined4 FUN_80637808(undefined1 param_1,int param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;

  uVar1 = 0;
  switch(param_1) {
  case 0x20:
  case 0x30:
  case 0x42:
  case 0x45:
  case 0x57:
  case 0x62:
  case 0x65:
  case 0x68:
  case 0x6c:
  case 0x77:
    *(undefined4 *)(param_5 + 0x30) = 0;
    uVar1 = FUN_80637884(param_1);
    break;
  default:
    uVar1 = 0xffffffff;
    break;
  case 99:
    *param_3 = 0;
  case 0x24:
    *(undefined4 *)(param_5 + 0x30) = 0;
    *(undefined1 *)(param_2 + *param_3) = 0;
  }
  return uVar1;
}


/* 0x80637884 */

undefined4 FUN_80637884(byte param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  do {
    if (param_1 - 0x20 < 0x58) {
                    /* WARNING: Could not recover jumptable at 0x80637948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&PTR_LAB_806bd370)[param_1 - 0x20])();
      return uVar1;
    }
    iVar2 = FUN_805e5490(*(undefined4 *)(param_5 + 0x28));
    *param_4 = 1;
    iVar3 = *param_4;
    *param_4 = iVar3 + -1;
  } while (0 < iVar3 + -1);
  *param_4 = 0;
  *(undefined1 *)(*(int *)(param_5 + 0x28) + iVar2) = 0;
  return 0xffffffff;
}


/* 0x80637bb0 */

undefined4 FUN_80637bb0(char param_1,int param_2,int *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;

  if ((int)*param_4 < 1) {
    *param_4 = 1;
  }
  if (param_1 == '\x1b') {
    *param_4 = 0;
  }
  else {
    uVar1 = FUN_805e5490(param_2 + *param_3);
    uVar2 = *param_4;
    if (uVar1 <= uVar2) {
      uVar2 = FUN_805e5490(param_2 + *param_3);
    }
    FUN_80620104(param_2 + *param_3,uVar2,param_1);
    *param_4 = 0;
  }
  return 0;
}


/* 0x80637c58 */

void FUN_80637c58(undefined4 param_1)

{
  FUN_805f5488(param_1,&DAT_80919a30,1);
  return;
}


/* 0x80637c7c */

uint FUN_80637c7c(undefined4 param_1,byte *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte local_28 [16];

  iVar4 = 0;
  local_28[0] = 0x3f;
  if (0 < (int)param_3) {
    uVar2 = param_3 & 3;
    if (uVar2 != 0) {
      if (1 < uVar2) {
        if (2 < uVar2) {
          pbVar3 = param_2;
          if ((PTR_PTR_80916aa0[*param_2] & 0x1f) == 0) {
            pbVar3 = local_28;
          }
          iVar4 = FUN_805f5488(param_1,pbVar3,1);
          if (iVar4 != 1) {
            return 0xffffffff;
          }
          iVar4 = 1;
          param_2 = param_2 + 1;
        }
        pbVar3 = param_2;
        if ((PTR_PTR_80916aa0[*param_2] & 0x1f) == 0) {
          pbVar3 = local_28;
        }
        iVar1 = FUN_805f5488(param_1,pbVar3,1);
        if (iVar1 != 1) {
          return 0xffffffff;
        }
        iVar4 = iVar4 + 1;
        param_2 = param_2 + 1;
      }
      pbVar3 = param_2;
      if ((PTR_PTR_80916aa0[*param_2] & 0x1f) == 0) {
        pbVar3 = local_28;
      }
      iVar1 = FUN_805f5488(param_1,pbVar3,1);
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      if ((int)param_3 <= iVar4) {
        return param_3;
      }
    }
    do {
      pbVar3 = param_2;
      if ((PTR_PTR_80916aa0[*param_2] & 0x1f) == 0) {
        pbVar3 = local_28;
      }
      iVar1 = FUN_805f5488(param_1,pbVar3,1);
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      pbVar3 = param_2 + 1;
      if ((PTR_PTR_80916aa0[param_2[1]] & 0x1f) == 0) {
        pbVar3 = local_28;
      }
      iVar1 = FUN_805f5488(param_1,pbVar3,1);
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      pbVar3 = param_2 + 2;
      if ((PTR_PTR_80916aa0[param_2[2]] & 0x1f) == 0) {
        pbVar3 = local_28;
      }
      iVar1 = FUN_805f5488(param_1,pbVar3,1);
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      pbVar3 = param_2 + 3;
      if ((PTR_PTR_80916aa0[param_2[3]] & 0x1f) == 0) {
        pbVar3 = local_28;
      }
      iVar1 = FUN_805f5488(param_1,pbVar3,1);
      iVar4 = iVar4 + 4;
      if (iVar1 != 1) {
        return 0xffffffff;
      }
      param_2 = param_2 + 4;
    } while (iVar4 < (int)param_3);
  }
  return param_3;
}


/* 0x80637eb0 */

void FUN_80637eb0(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 auStack_98 [136];

  FUN_80620104(auStack_98,param_3,param_2);
  FUN_805f5488(param_1,auStack_98,param_3);
  return;
}


/* 0x80637efc */

void FUN_80637efc(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = param_2 - *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) == 0) {
    FUN_80606b00(param_1 + 0x18);
    FUN_80606b00(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x2c) = 0;
    FUN_80606660(param_1 + 0x18);
    FUN_80606660(param_1 + 0xc);
  }
  if (iVar4 < 0) {
    while ((iVar2 = FUN_80606714(param_1 + 0xc), 0 < iVar2 &&
           (bVar1 = iVar4 < 0, iVar4 = iVar4 + 1, bVar1))) {
      uVar3 = FUN_806067ec(param_1 + 0xc);
      FUN_805f84f8(uVar3);
    }
    while ((iVar2 = FUN_80606714(param_1 + 0x18), 0 < iVar2 &&
           (bVar1 = iVar4 < 0, iVar4 = iVar4 + 1, bVar1))) {
      uVar3 = FUN_806067ec(param_1 + 0x18);
      FUN_805f84f8(uVar3);
    }
  }
  else if (0 < iVar4) {
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_805f84d4(0x8c);
      *(int *)(param_1 + 0x24) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      *(undefined1 *)(iVar2 + 8) = 0;
      FUN_80606670(param_1 + 0xc,*(undefined4 *)(param_1 + 0x24));
    } while (0 < iVar4);
    *(int *)(param_1 + 8) = param_2;
    return;
  }
  *(int *)(param_1 + 8) = param_2;
  return;
}


/* 0x80638028 */

void FUN_80638028(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;

  iVar1 = FUN_80606864(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar4 = 0;
  if ((PTR_PTR_80916aa0[*param_2] & 0x28) != 0) {
    pbVar3 = param_2;
    do {
      pbVar3 = pbVar3 + 1;
      uVar4 = uVar4 + 1;
    } while ((PTR_PTR_80916aa0[*pbVar3] & 0x28) != 0);
  }
  uVar2 = FUN_805e5490(param_2);
  if (((uVar4 < uVar2) &&
      ((iVar1 == 0 || (iVar1 = thunk_FUN_805e5124(param_2,iVar1 + 8), iVar1 != 0)))) &&
     ((iVar1 = FUN_806067ec(param_1 + 0xc), iVar1 != 0 ||
      (iVar1 = FUN_806067ec(param_1 + 0x18), iVar1 != 0)))) {
    FUN_80606670(param_1 + 0x18,iVar1);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    FUN_805e5570(iVar1 + 8,param_2,0x80);
    *(undefined1 *)(iVar1 + 0x87) = 0;
  }
  return;
}


/* 0x80638134 */

undefined4 FUN_80638134(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80606714(param_1 + 0x18);
  iVar1 = (*(int *)(param_1 + 0x2c) - iVar1) + 1;
  uVar2 = 0;
  if ((iVar1 <= param_3) && (uVar2 = 0, param_3 <= *(int *)(param_1 + 0x2c))) {
    iVar3 = FUN_806067e4(param_1 + 0x18);
    for (; iVar3 != 0 && iVar1 != param_3; iVar1 = iVar1 + 1) {
      iVar3 = FUN_8060686c(iVar3);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_805e52d0(param_2,iVar3 + 8);
      *(int *)(param_1 + 0x24) = iVar3;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80638204 */

undefined4 FUN_80638204(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_8060686c();
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 != 0) goto LAB_80638240;
  }
  uVar2 = FUN_806067e4(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
LAB_80638240:
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (param_2 != 0) {
      FUN_805e52d0(param_2,*(int *)(param_1 + 0x24) + 8);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80638274 */

undefined4 FUN_80638274(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_80606928();
    *(int *)(param_1 + 0x24) = iVar1;
    if (iVar1 != 0) goto LAB_806382b0;
  }
  uVar2 = FUN_80606864(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
LAB_806382b0:
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (param_2 != 0) {
      FUN_805e52d0(param_2,*(int *)(param_1 + 0x24) + 8);
    }
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x806382e4 */

undefined4 FUN_806382e4(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 0x24);
  bVar2 = false;
  bVar1 = *param_2 == '?';
  iVar3 = FUN_80606714(param_1 + 0x18);
  iVar3 = iVar3 + 1;
  if ((iVar8 == 0) && (iVar8 = FUN_80606864(param_1 + 0x18), iVar8 == 0)) {
    return 0;
  }
  do {
    if (bVar1) {
      iVar8 = FUN_8060686c(iVar8);
      if (iVar8 == 0) {
        iVar8 = FUN_806067e4(param_1 + 0x18);
        pcVar7 = (char *)(iVar8 + 8);
        if (iVar8 == 0) goto LAB_80638460;
      }
      else {
        pcVar7 = (char *)(iVar8 + 8);
      }
    }
    else {
      pcVar7 = (char *)(iVar8 + 8);
    }
    do {
      iVar4 = thunk_FUN_80604a88(pcVar7,param_2[1]);
      if (iVar4 == 0) break;
      iVar5 = FUN_805e5490(param_2);
      iVar5 = FUN_805e5520(iVar4,param_2 + 1,iVar5 + -1);
      pcVar7 = (char *)(iVar4 + 1);
      if (iVar5 == 0) {
        bVar2 = true;
        break;
      }
    } while (*pcVar7 != '\0');
    if (((!bVar2 && !bVar1) && (iVar8 = FUN_80606928(iVar8), iVar8 == 0)) &&
       (iVar8 = FUN_80606864(param_1 + 0x18), iVar8 == 0)) {
      return 0;
    }
    iVar3 = iVar3 + -1;
  } while ((0 < iVar3) && (!bVar2));
  if (bVar1) {
    *(int *)(param_1 + 0x24) = iVar8;
  }
  else {
    iVar4 = FUN_80606928(iVar8);
    *(int *)(param_1 + 0x24) = iVar4;
    if (iVar4 == 0) {
      uVar6 = FUN_80606864(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x24) = uVar6;
    }
  }
  if (iVar3 < 1) {
LAB_80638460:
    uVar6 = 0;
  }
  else {
    FUN_805e52d0(param_3,iVar8 + 8);
    uVar6 = 1;
  }
  return uVar6;
}


/* 0x80638490 */

void FUN_80638490(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_a0 [144];

  iVar1 = FUN_80606714(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x2c) - iVar1;
  for (iVar2 = FUN_806067e4(param_1 + 0x18); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
    iVar1 = iVar1 + 1;
    FUN_805f2cf0(auStack_a0,s__3d__s_806bd4d0,iVar1,iVar2 + 8);
    uVar3 = FUN_805e5490(auStack_a0);
    FUN_80637c7c(*(undefined4 *)(param_1 + 4),auStack_a0,uVar3);
    FUN_805f5488(*(undefined4 *)(param_1 + 4),&DAT_806bd010,1);
  }
  return;
}


/* 0x80638550 */

void FUN_80638550(undefined4 param_1,undefined4 param_2)

{
  FUN_80638574(param_1,param_2,0,0,0);
  return;
}


/* 0x80638574 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80638574(void)

{
  FUN_806385a0();
  return;
}


/* 0x806385a0 */

int FUN_806385a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  if (DAT_80919a40 == (code *)0x0) {
    FUN_805f24e0(0xe0001);
    iVar1 = 0;
  }
  else {
    iVar1 = (*DAT_80919a40)(param_1,param_2,param_3,param_4,param_5,param_6);
    if (iVar1 != 0) {
      FUN_80642d90(iVar1,param_2,param_6);
      if (DAT_80919a44 == (code *)0x0) {
        return iVar1;
      }
      (*DAT_80919a44)(iVar1);
    }
  }
  return iVar1;
}


/* 0x8063863c */

void FUN_8063863c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_3;
  iVar1 = 8;
  if (iVar2 != 0) {
    if (iVar2 < 1) {
      iVar1 = 2;
      if (iVar2 != -1) goto LAB_80638678;
    }
    else {
      iVar1 = 0xc;
      if (iVar2 != 1) goto LAB_80638678;
    }
  }
  *param_3 = iVar1;
LAB_80638678:
  FUN_805ff5c0(param_1,param_2,*param_3);
  return;
}


/* 0x8063868c */

void FUN_8063868c(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined2 param_6)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [264];

  iVar1 = FUN_805f54a4(param_1,0x12,auStack_228);
  if (iVar1 == 0) {
    puVar2 = (undefined *)FUN_805f8ed4(auStack_228);
  }
  else {
    puVar2 = &DAT_806bd4e0;
  }
  if (param_2 != 0) {
    FUN_805f2cf0(auStack_128,s__s_text_806bd4e4,puVar2);
    iVar1 = FUN_805fc948(param_5,auStack_128,param_2,5,param_6);
    if (iVar1 != 0) {
      uVar3 = FUN_805f247c();
      FUN_805f2958(s_loadAoutLib_error__can_t_add___s_80919a48,auStack_128,uVar3);
    }
  }
  if (param_3 != 0) {
    FUN_805f2cf0(auStack_128,s__s_data_806bd4ec,puVar2);
    iVar1 = FUN_805fc948(param_5,auStack_128,param_3,7,param_6);
    if (iVar1 != 0) {
      uVar3 = FUN_805f247c();
      FUN_805f2958(s_loadAoutLib_error__can_t_add___s_80919a48,auStack_128,uVar3);
    }
  }
  if (param_4 != 0) {
    FUN_805f2cf0(auStack_128,s__s_bss_806bd4f4,puVar2);
    iVar1 = FUN_805fc948(param_5,auStack_128,param_4,9,param_6);
    if (iVar1 != 0) {
      uVar3 = FUN_805f247c();
      FUN_805f2958(s_loadAoutLib_error__can_t_add___s_80919a48,auStack_128,uVar3);
    }
  }
  return;
}


/* 0x80638820 */

undefined4 FUN_80638820(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar4 = param_1[7];
  uVar5 = param_1[8];
  uVar6 = param_1[9];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  if ((param_1[3] != 0) && (DAT_80917438 != 0)) {
    if (*param_1 != -1) goto LAB_80638a14;
    uVar2 = 0xffffffff;
    if (DAT_80917448 != (code *)0x0) {
      uVar2 = (*DAT_80917448)();
    }
    if (uVar2 == 0xffffffff) {
      return 0xffffffff;
    }
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    param_1[4] = ((uint)param_1[3] / uVar2) * uVar2 + uVar2;
    uVar3 = uVar4;
    if ((int)uVar4 <= (int)uVar2) {
      uVar3 = uVar2;
    }
    iVar1 = FUN_805f6fb4(uVar3);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_1[7] = param_1[7] | 3;
  }
  if (*param_1 == -1) {
    if ((param_1[1] == -1) && (param_1[2] == -1)) {
      uVar2 = uVar6;
      if ((int)uVar5 < (int)uVar4) {
        if ((int)uVar6 <= (int)uVar4) {
          uVar2 = uVar4;
        }
      }
      else if ((int)uVar6 <= (int)uVar5) {
        uVar2 = uVar5;
      }
      if (uVar2 == 0) {
        iVar1 = FUN_805f84d4(param_1[3] + param_1[5] + param_1[6]);
        *param_1 = iVar1;
      }
      else {
        iVar1 = FUN_805f6fb4(uVar2,param_1[3] + param_1[5] + param_1[6]);
        *param_1 = iVar1;
      }
      if (*param_1 == 0) {
        return 0xffffffff;
      }
      iVar1 = *param_1 + param_1[3];
      param_1[1] = iVar1;
      param_1[2] = iVar1 + param_1[5];
      param_1[7] = param_1[7] | 1;
    }
    if ((*param_1 == -1) && (param_1[3] != 0)) {
      if (uVar4 == 0) {
        iVar1 = FUN_805f84d4(param_1[3]);
        *param_1 = iVar1;
      }
      else {
        iVar1 = FUN_805f6fb4(uVar4);
        *param_1 = iVar1;
      }
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      param_1[7] = param_1[7] | 1;
    }
  }
LAB_80638a14:
  if ((param_1[1] == -1) && (param_1[5] != 0)) {
    if (uVar5 == 0) {
      iVar1 = FUN_805f84d4(param_1[5]);
      param_1[1] = iVar1;
    }
    else {
      iVar1 = FUN_805f6fb4(uVar5);
      param_1[1] = iVar1;
    }
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_1[8] = param_1[8] | 1;
  }
  if (param_1[2] != -1) {
    return 0;
  }
  if (param_1[6] == 0) {
    return 0;
  }
  if (uVar6 == 0) {
    iVar1 = FUN_805f84d4(param_1[6]);
    param_1[2] = iVar1;
  }
  else {
    iVar1 = FUN_805f6fb4(uVar6);
    param_1[2] = iVar1;
  }
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  param_1[9] = param_1[9] | 1;
  return 0;
}


/* 0x80638af0 */

uint FUN_80638af0(undefined4 param_1,byte *param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;

  *param_4 = 0;
  switch(param_1) {
  case 1:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
  default:
    *param_4 = 1;
  case 0x24:
    uVar1 = 0;
    break;
  case 2:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
  case 3:
    uVar1 = (uint)*param_2;
    break;
  case 4:
    pcVar2 = s_invalid_number_806bd500;
    goto LAB_80638b90;
  case 5:
    pcVar2 = s_invalid_string_806bd510;
    goto LAB_80638b90;
  case 6:
    pcVar2 = s_invalid_char_806bd520;
LAB_80638b90:
    FUN_80638fd0(param_2,pcVar2);
    uVar1 = 0x117;
    break;
  case 7:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    puVar3 = &DAT_806bd530;
    goto LAB_80638c1c;
  case 8:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    puVar3 = &DAT_806bd534;
    param_2 = param_2 + 2;
    goto LAB_80638c1c;
  case 9:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    puVar3 = &DAT_806bd534;
    param_2 = param_2 + 1;
    goto LAB_80638c1c;
  case 10:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    puVar3 = &DAT_806bd538;
LAB_80638c1c:
    uVar1 = FUN_80638ff4(param_2,puVar3,&DAT_80ae95b0);
    break;
  case 0xb:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    uVar1 = FUN_80639024(param_2,&DAT_80ae95b0);
    break;
  case 0xc:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    uVar1 = FUN_80639124(param_2,&DAT_80ae95b0);
    break;
  case 0xd:
    uVar1 = FUN_80639060(param_2,param_3,&DAT_80ae95b0);
    break;
  case 0xe:
    uVar1 = FUN_806390a8(param_2,param_3,&DAT_80ae95b0);
    break;
  case 0xf:
    uVar1 = 0x109;
    break;
  case 0x10:
    uVar1 = 0x10a;
    break;
  case 0x11:
    uVar1 = 0x10b;
    break;
  case 0x12:
    uVar1 = 0x10c;
    break;
  case 0x13:
    uVar1 = 0x10d;
    break;
  case 0x14:
    uVar1 = 0x10e;
    break;
  case 0x15:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    uVar1 = 0x112;
    break;
  case 0x16:
    FUN_806398cc();
    param_2[param_3 + -1] = 0;
    uVar1 = 0x111;
    break;
  case 0x17:
    uVar1 = 0x114;
    break;
  case 0x18:
    uVar1 = 0x10f;
    break;
  case 0x19:
    uVar1 = 0x110;
    break;
  case 0x1a:
    uVar1 = 0x11b;
    break;
  case 0x1b:
    uVar1 = 0x11c;
    break;
  case 0x1c:
    uVar1 = 0x118;
    break;
  case 0x1d:
    uVar1 = 0x119;
    break;
  case 0x1e:
    uVar1 = 0x11a;
    break;
  case 0x1f:
    uVar1 = 0x11d;
    break;
  case 0x20:
    uVar1 = 0x11e;
    break;
  case 0x21:
    uVar1 = 0x11f;
    break;
  case 0x22:
    uVar1 = 0x120;
    break;
  case 0x23:
    uVar1 = 0x121;
    break;
  case 0x25:
    uVar1 = 0x116;
  }
  return uVar1;
}


/* 0x80638dac */

void FUN_80638dac(undefined4 param_1)

{
  FUN_806396d0();
  DAT_8091b3f0 = param_1;
  DAT_8091b474 = &DAT_8091b3f4;
  DAT_8091b3ec = 0;
  return;
}


/* 0x80638df0 */

int FUN_80638df0(void)

{
  int iVar1;

  switch(DAT_8091b3ec) {
  case 0:
    iVar1 = FUN_806396e0();
    if (iVar1 == 0x102) {
      DAT_8091b3ec = 2;
      return 0x102;
    }
    goto LAB_80638e88;
  case 1:
    iVar1 = FUN_806396e0();
    if (iVar1 == 0x3b) {
      DAT_8091b3ec = 0;
    }
    break;
  case 2:
    iVar1 = FUN_806396e0();
    if (iVar1 != 0x28) {
      DAT_8091b3ec = 3;
      DAT_8091b478 = iVar1;
      return 0x28;
    }
    iVar1 = 0x28;
LAB_80638e88:
    DAT_8091b3ec = 1;
    break;
  case 3:
    if (DAT_8091b478 != 0 && DAT_8091b478 != 0x3b) {
      DAT_8091b3ec = 4;
      return DAT_8091b478;
    }
    goto LAB_80638f0c;
  case 4:
    iVar1 = FUN_806396e0();
    if (iVar1 != 0 && iVar1 != 0x3b) {
      return iVar1;
    }
    DAT_8091b478 = iVar1;
LAB_80638f0c:
    DAT_8091b3ec = 5;
    iVar1 = 0x29;
    break;
  case 5:
    DAT_8091b3ec = 0;
    iVar1 = DAT_8091b478;
    break;
  default:
    FUN_805f2918(s_yylex__invalid_state___x_806bd5d4);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80638f50 */

undefined1 * FUN_80638f50(char *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  puVar3 = DAT_8091b474;
  cVar1 = *param_1;
  puVar2 = DAT_8091b474;
  while (cVar1 != '\0') {
    DAT_8091b474 = puVar2 + 1;
    iVar4 = FUN_80639588(param_1);
    param_1 = param_1 + iVar4;
    puVar2 = DAT_8091b474;
    cVar1 = *param_1;
  }
  DAT_8091b474 = puVar2 + 1;
  *puVar2 = 0;
  return puVar3;
}


/* 0x80638fd0 */

void FUN_80638fd0(undefined4 param_1,undefined4 param_2)

{
  FUN_805f2918(s__s___s_806bd608,param_2,param_1);
  return;
}


/* 0x80638ff4 */

undefined4 FUN_80638ff4(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  param_3[1] = 3;
  FUN_805f3c44(param_1,param_2,param_3 + 2);
  return 0x105;
}


/* 0x80639024 */

undefined4 FUN_80639024(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  param_2[1] = 5;
  FUN_805f3c44(param_1,&DAT_806bd610,param_2 + 2);
  return 0x108;
}


/* 0x80639060 */

undefined4 FUN_80639060(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  *param_3 = 1;
  param_3[1] = 3;
  *(undefined1 *)(param_2 + param_1 + -1) = 0;
  uVar1 = FUN_80638f50(param_1 + 1);
  param_3[2] = uVar1;
  return 0x107;
}


/* 0x806390a8 */

undefined4 FUN_806390a8(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18 [8];

  iVar1 = FUN_80639588(param_1 + 1,local_18);
  uVar2 = 0x106;
  if (param_2 == iVar1 + 2) {
    *param_3 = 1;
    param_3[1] = 1;
    *(undefined1 *)(param_3 + 2) = local_18[0];
  }
  else {
    FUN_80638fd0(param_1,s_invalid_char_806bd520);
    uVar2 = 0x117;
  }
  return uVar2;
}


/* 0x80639124 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80639124(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_b0;
  undefined1 auStack_af [127];
  undefined1 local_30;
  int local_28;
  byte local_24 [4];

  iVar2 = FUN_806394a8();
  if (iVar2 != -1) {
    param_2[1] = iVar2;
    return 0x115;
  }
  local_b0 = 0x5f;
  FUN_805e5570(auStack_af,param_1,0x80);
  local_30 = 0;
  iVar2 = FUN_805fcdbc(_DAT_8091d378,auStack_af,&local_28,local_24);
  if ((iVar2 == 0) || (iVar2 = FUN_805fcdbc(_DAT_8091d378,&local_b0,&local_28,local_24), iVar2 == 0)
     ) {
LAB_806391e0:
    param_2[1] = 3;
    *param_2 = 0;
    param_2[2] = local_28;
    return -(uint)((local_24[0] & 0xe) != 4) & 0x103 | 0x102;
  }
  local_24[0] = 4;
  local_28 = FUN_806152c8(auStack_af);
  if (local_28 != -1) goto LAB_806391e0;
  if ((DAT_806c0238 != 0) && (iVar2 = FUN_80639318(param_1,local_24,param_2 + 2), iVar2 != 0)) {
    if (iVar2 == 1) {
      param_2[1] = 3;
      *param_2 = 0;
      bVar1 = (local_24[0] & 4) == 0;
      goto LAB_806392c8;
    }
    FUN_805f2918(s__s__ambiguous_Ada_identifier___P_806bd614,param_1);
    FUN_805fd234(_DAT_8091d378,FUN_806393d8,param_1);
  }
  if ((DAT_806c0248 == 0) ||
     (iVar2 = FUN_8063ebb0(_DAT_8091d378,param_1,local_24,param_2 + 2), iVar2 == 0)) {
    *param_2 = 1;
    param_2[1] = 0;
    uVar3 = FUN_80638f50(param_1);
    param_2[2] = uVar3;
    return 0x104;
  }
  param_2[1] = 3;
  *param_2 = 0;
  bVar1 = (local_24[0] & 0x1e) != 4;
LAB_806392c8:
  return -(uint)bVar1 & 0x103 | 0x102;
}


/* 0x80639318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80639318(undefined4 param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = param_1;
  FUN_805fd234(_DAT_8091d378,FUN_80639378,&local_20);
  *param_2 = local_18;
  *param_3 = local_14;
  return local_1c;
}


/* 0x80639378 */

undefined4
FUN_80639378(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = FUN_8063941c(param_1,*param_4);
  if (iVar1 != 0) {
    *(undefined1 *)(param_4 + 2) = param_3;
    param_4[3] = param_2;
    param_4[1] = param_4[1] + 1;
  }
  return 1;
}


/* 0x806393d8 */

undefined4 FUN_806393d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_8063941c(param_1,param_4);
  if (iVar1 != 0) {
    FUN_805f2918(&DAT_806bd64c,param_1);
  }
  return 1;
}


/* 0x8063941c */

bool FUN_8063941c(char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;

  bVar2 = false;
  if (((*param_1 == '_') && (bVar2 = false, param_1[1] == 'A')) &&
     (bVar2 = false, param_1[2] == '_')) {
    param_1 = param_1 + 3;
    cVar1 = *param_2;
    while (((cVar1 != '\0' && (*param_1 != '\0')) && (cVar1 == *param_1))) {
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    }
    bVar2 = false;
    if (*param_2 == '\0') {
      bVar2 = *param_1 == '\0' || *param_1 == '.';
    }
  }
  return bVar2;
}


/* 0x806394a8 */

undefined4 FUN_806394a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = thunk_FUN_805e5124(param_1,PTR_DAT_80919e88);
  if (iVar1 == 0) {
    uVar2 = DAT_80919ea0;
  }
  else {
    iVar1 = thunk_FUN_805e5124(param_1,PTR_s_short_80919e8c);
    if (iVar1 == 0) {
      uVar2 = DAT_80919ea4;
    }
    else {
      iVar1 = thunk_FUN_805e5124(param_1,PTR_DAT_80919e90);
      if (iVar1 == 0) {
        uVar2 = DAT_80919ea8;
      }
      else {
        iVar1 = thunk_FUN_805e5124(param_1,PTR_DAT_80919e94);
        if (iVar1 == 0) {
          uVar2 = DAT_80919eac;
        }
        else {
          iVar1 = thunk_FUN_805e5124(param_1,PTR_s_float_80919e98);
          if (iVar1 == 0) {
            uVar2 = DAT_80919eb0;
          }
          else {
            iVar1 = thunk_FUN_805e5124(param_1,PTR_s_double_80919e9c);
            uVar2 = 0xffffffff;
            if (iVar1 == 0) {
              uVar2 = DAT_80919eb4;
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x80639588 */

int FUN_80639588(byte *param_1,byte *param_2)

{
  int iVar1;
  undefined4 local_18;

  iVar1 = 1;
  if (*param_1 != 0x5c) {
    *param_2 = *param_1;
    return 1;
  }
  param_1 = param_1 + 1;
  if (*param_1 - 0x30 < 8) {
    FUN_805f3c44(param_1,&DAT_806bd530,&local_18);
    if (*param_1 - 0x30 < 8) {
      do {
        param_1 = param_1 + 1;
        iVar1 = iVar1 + 1;
      } while (*param_1 - 0x30 < 8);
      *param_2 = (byte)local_18;
      return iVar1;
    }
  }
  else {
    iVar1 = 2;
    switch((uint)*param_1) {
    case 0x22:
      local_18._3_1_ = 0x22;
      break;
    default:
      local_18._3_1_ = *param_1;
      break;
    case 0x27:
      local_18._3_1_ = 0x27;
      break;
    case 0x5c:
      local_18._3_1_ = 0x5c;
      break;
    case 0x61:
      local_18._3_1_ = 7;
      break;
    case 0x62:
      local_18._3_1_ = 8;
      break;
    case 0x66:
      local_18._3_1_ = 0xc;
      break;
    case 0x6e:
      local_18._3_1_ = 10;
      break;
    case 0x72:
      local_18._3_1_ = 0xd;
      break;
    case 0x74:
      local_18._3_1_ = 9;
      break;
    case 0x76:
      local_18._3_1_ = 0xb;
    }
  }
  *param_2 = (byte)local_18;
  return iVar1;
}


/* 0x806396d0 */

void FUN_806396d0(void)

{
  DAT_8091b47c = 0xfffffffe;
  return;
}


/* 0x806396e0 */

void FUN_806396e0(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte local_a0 [136];
  int local_18 [2];

  do {
    DAT_8091b480 = DAT_8091b47c;
    if (DAT_8091b47c == 0xfffffffe) {
      DAT_8091b480 = (uint)*DAT_8091b3f0;
      DAT_8091b3f0 = DAT_8091b3f0 + 1;
    }
    else {
      DAT_8091b47c = 0xfffffffe;
    }
    iVar3 = 0;
    iVar4 = 0;
    pbVar6 = local_a0;
    do {
      *pbVar6 = (byte)DAT_8091b480;
      iVar3 = (int)(char)(&DAT_80919b28)
                         [iVar3 * DAT_80919aa0 + (int)(char)(&DAT_80919aa5)[DAT_8091b480]];
      iVar5 = iVar4 + 1;
      pbVar2 = DAT_8091b3f0;
      if (iVar3 < 0) break;
      DAT_8091b480 = (uint)*DAT_8091b3f0;
      pbVar6[1] = *DAT_8091b3f0;
      iVar3 = (int)(char)(&DAT_80919b28)
                         [iVar3 * DAT_80919aa0 + (int)(char)(&DAT_80919aa5)[DAT_8091b480]];
      iVar5 = iVar4 + 2;
      pbVar2 = DAT_8091b3f0 + 1;
      if (iVar3 < 0) break;
      bVar1 = DAT_8091b3f0[1];
      DAT_8091b480 = (uint)bVar1;
      pbVar6[2] = bVar1;
      iVar3 = (int)(char)(&DAT_80919b28)
                         [iVar3 * DAT_80919aa0 + (int)(char)(&DAT_80919aa5)[DAT_8091b480]];
      pbVar2 = DAT_8091b3f0 + 2;
      if (iVar3 < 0) {
LAB_80639720:
        DAT_8091b3f0 = pbVar2;
        iVar5 = iVar5 + 1;
        pbVar2 = DAT_8091b3f0;
        break;
      }
      pbVar2 = DAT_8091b3f0 + 3;
      bVar1 = DAT_8091b3f0[2];
      DAT_8091b480 = (uint)bVar1;
      pbVar6[3] = bVar1;
      iVar3 = (int)(char)(&DAT_80919b28)
                         [iVar3 * DAT_80919aa0 + (int)(char)(&DAT_80919aa5)[DAT_8091b480]];
      iVar5 = iVar4 + 3;
      if (iVar3 < 0) goto LAB_80639720;
      iVar4 = iVar4 + 4;
      DAT_8091b3f0 = DAT_8091b3f0 + 4;
      DAT_8091b480 = (uint)*pbVar2;
      pbVar6 = pbVar6 + 4;
      iVar5 = iVar4;
      pbVar2 = DAT_8091b3f0;
    } while (iVar4 < 0x80);
    DAT_8091b3f0 = pbVar2;
    local_a0[iVar5] = 0;
    FUN_80638af0(-iVar3,local_a0,iVar5,local_18);
    if (local_18[0] == 0) {
      return;
    }
  } while( true );
}


/* 0x806398cc */

void FUN_806398cc(void)

{
  DAT_8091b47c = DAT_8091b480;
  return;
}


/* 0x806398e0 */

void FUN_806398e0(void)

{
  FUN_80638dac();
  DAT_8091b330 = 0;
  DAT_8091b3d4 = 0;
  DAT_8091b3d0 = 0;
  DAT_8091b3e8 = 0;
  return;
}


/* 0x8063991c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063991c(undefined4 param_1)

{
  char *pcVar1;

  if (DAT_8091b330 == 0) {
    if (_DAT_8091de58 == 0x104) {
      pcVar1 = s_undefined_symbol___s_806bd7d4;
      param_1 = _DAT_80ae95b8;
    }
    else {
      if (_DAT_8091de58 == 0x117) {
        return;
      }
      if (DAT_8091b3d4 == 0) {
        pcVar1 = &DAT_806bd64c;
      }
      else {
        pcVar1 = s_undefined_symbol___s_806bd7d4;
        param_1 = DAT_8091b3e0;
      }
    }
    FUN_805f2918(pcVar1,param_1);
  }
  return;
}


/* 0x806399a4 */

void FUN_806399a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_18 [16];

  FUN_8063a8cc(auStack_18,param_1,param_2,param_3);
  FUN_8063a564(&DAT_80ae95a0,auStack_18);
  return;
}


/* 0x806399e4 */

void FUN_806399e4(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_8063a340();
  if ((iVar1 == 0) || (iVar1 = FUN_8063a37c(param_2), iVar1 == 0)) {
switchD_80639a54_default:
    FUN_805f2918(s_bad_assignment__806bd7ec);
    DAT_8091b330 = 1;
  }
  else {
    FUN_8063a3a4(param_2,auStack_20);
    uVar5 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 4) = uVar5;
    FUN_8063b20c(auStack_20,uVar5,1);
    switch(*(undefined4 *)(param_1 + 4)) {
    case 1:
      puVar2 = (undefined1 *)FUN_8063a4a8(param_1);
      *puVar2 = local_18._0_1_;
      break;
    case 2:
      puVar3 = (undefined2 *)FUN_8063a4a8(param_1);
      *puVar3 = local_18._0_2_;
      break;
    case 3:
      puVar4 = (undefined4 *)FUN_8063a4a8(param_1);
      *puVar4 = local_18;
      break;
    case 4:
      puVar4 = (undefined4 *)FUN_8063a4a8(param_1);
      *puVar4 = local_18;
      break;
    case 5:
      puVar4 = (undefined4 *)FUN_8063a4a8(param_1);
      *puVar4 = local_18;
      puVar4[1] = local_14;
      break;
    default:
      goto switchD_80639a54_default;
    }
  }
  return;
}


/* 0x80639af4 */

int FUN_80639af4(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805e5490();
  iVar2 = FUN_805f84d4(iVar1 + 1);
  if (iVar2 == 0) {
    FUN_805f2918(s_not_enough_memory_for_new_string_806bd814);
    DAT_8091b330 = 1;
  }
  else {
    FUN_8061fd60(param_1,iVar2,iVar1 + 1);
  }
  return iVar2;
}


/* 0x80639b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80639b70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  iVar1 = FUN_805f84d4(8);
  if (iVar1 == 0) {
    FUN_805f2918(s_not_enough_memory_for_new_variab_806bd838);
  }
  else {
    iVar2 = FUN_805fc9b4(_DAT_8091d378,param_2,iVar1,9,DAT_809176a8);
    if (iVar2 == 0) {
      FUN_805f2918(s_new_symbol___s__added_to_symbol_t_806bd898,param_2);
      local_28 = 0;
      local_24 = param_3;
      local_20 = iVar1;
      goto LAB_80639c34;
    }
    FUN_805f84f8(iVar1);
    uVar3 = FUN_805f247c();
    FUN_805f2918(s_can_t_add___s__to_system_symbol_t_806bd860,param_2,uVar3);
  }
  DAT_8091b330 = 1;
LAB_80639c34:
  *param_1 = local_28;
  param_1[1] = local_24;
  param_1[2] = local_20;
  param_1[3] = local_1c;
  return param_1;
}


/* 0x80639c74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80639c74(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_228 [264];
  undefined1 auStack_120 [264];
  int local_18;
  undefined1 auStack_14 [4];

  iVar1 = FUN_805fcf64(_DAT_8091d378,param_1,auStack_228,&local_18,auStack_14);
  if (((iVar1 == 0) && (local_18 != 0)) && (param_1 - local_18 < 0x1000)) {
    FUN_805f2918(param_2);
    uVar2 = FUN_805dde68(auStack_228,auStack_120,0x101);
    if (param_1 == local_18) {
      FUN_805f2918(&DAT_806bd8c0,uVar2);
    }
    else {
      FUN_805f2918(s__s___0x_x_806bd8c4,uVar2,param_1 - local_18);
    }
    FUN_805f2918(param_3);
  }
  return;
}


/* 0x80639d40 */

void FUN_80639d40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_4;

  uVar1 = DAT_8091b3d0;
  *param_1 = 1;
  param_1[1] = 3;
  param_1[2] = uVar1;
  param_1[3] = local_4;
  return;
}


/* 0x80639d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80639d8c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined1 auStack_138 [4];
  uint local_134;
  uint local_130;
  undefined4 local_12c;
  undefined1 auStack_128 [256];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  char local_1c [12];

  bVar1 = *(int *)(param_2 + 4) - 4U < 2;
  if (bVar1) {
    DAT_8091b3d0 = DAT_8091b3d0 + 1;
  }
  if ((DAT_8091b3d0 == 0x1e) || (*(int *)(param_1 + 8) == DAT_8091b3d0 + -0xc)) {
    if (bVar1) {
      DAT_8091b3d0 = DAT_8091b3d0 + -1;
    }
    FUN_805f2918(s_too_many_arguments_to_functions__806bd8d0);
    DAT_8091b330 = 1;
    return;
  }
  FUN_8063a3a4(param_2,auStack_138);
  uVar4 = CONCAT44(local_130,local_12c);
  if (bVar1) {
    DAT_8091b3d0 = DAT_8091b3d0 + -1;
    if (*(int *)(param_2 + 4) == 4) {
      uVar4 = FUN_80645540(local_130);
    }
    FUN_80639fb8((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,&local_28,&local_24);
    iVar3 = DAT_8091b3d0 + 1;
    iVar2 = DAT_8091b3d0 * 4;
    DAT_8091b3d0 = DAT_8091b3d0 + 2;
    *(undefined4 *)(&DAT_8091b358 + iVar2) = local_28;
    *(undefined4 *)(&DAT_8091b358 + iVar3 * 4) = local_24;
    return;
  }
  iVar2 = FUN_8063a37c(auStack_138);
  if (iVar2 == 0) {
    return;
  }
  if (local_134 == 2) {
    local_130 = (uint)local_130._0_2_;
  }
  else {
    if (local_134 < 3) {
      if (local_134 == 1) {
        local_130 = local_130 >> 0x18;
        goto LAB_80639f8c;
      }
    }
    else if (local_134 == 3) {
      FUN_805fcf64(_DAT_8091d378,local_130,auStack_128,auStack_20,local_1c);
      if ((DAT_8091b3d0 == 0) && (local_1c[0] == '\x05')) {
        DAT_8091b3e8 = 1;
      }
      goto LAB_80639f8c;
    }
    FUN_805f2918(s_addArg__bad_type__806bd8f4);
    DAT_8091b330 = 1;
    local_130 = 0;
  }
LAB_80639f8c:
  iVar2 = DAT_8091b3d0 * 4;
  DAT_8091b3d0 = DAT_8091b3d0 + 1;
  *(uint *)(&DAT_8091b358 + iVar2) = local_130;
  return;
}


/* 0x80639fb8 */

void FUN_80639fb8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_3 = param_1;
  *param_4 = param_2;
  return;
}


/* 0x80639fc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80639fc4(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;

  uVar1 = FUN_805f5cdc(0);
  uVar2 = FUN_805f5cdc(1);
  if (*param_2 == 0) {
    pcVar3 = (code *)FUN_8063a4a8(param_2);
  }
  else {
    pcVar3 = (code *)param_2[2];
  }
  iVar8 = *(int *)(param_3 + 8);
  iVar9 = 0;
  puVar7 = &local_60;
  puVar5 = (undefined4 *)(&DAT_8091b358 + iVar8 * 4);
  do {
    if (iVar8 < DAT_8091b3d0) {
      *puVar7 = *puVar5;
    }
    else {
      *puVar7 = 0;
    }
    if (iVar8 + 1 < DAT_8091b3d0) {
      puVar7[1] = puVar5[1];
    }
    else {
      puVar7[1] = 0;
    }
    if (iVar8 + 2 < DAT_8091b3d0) {
      puVar7[2] = puVar5[2];
    }
    else {
      puVar7[2] = 0;
    }
    puVar5 = puVar5 + 3;
    iVar8 = iVar8 + 3;
    iVar9 = iVar9 + 3;
    puVar7 = puVar7 + 3;
  } while (iVar9 < 0xc);
  if (-1 < _DAT_8091dd5c) {
    FUN_805f5cbc(0);
  }
  if (-1 < _DAT_8091dd54) {
    FUN_805f5cbc(1);
  }
  FUN_805f24e0(DAT_8091b484);
  local_30 = 1;
  local_2c = param_2[1];
  uVar6 = param_2[1];
  if (uVar6 == 4) {
    uVar4 = (*pcVar3)(local_60,local_5c,local_58,local_54,local_50,local_4c,local_48,local_44,
                      local_40,local_3c,local_38,local_34);
    local_28 = CONCAT44(uVar4,local_28._4_4_);
  }
  else {
    if (uVar6 < 5) {
      if (uVar6 != 0) {
        uVar4 = (*pcVar3)(local_60,local_5c,local_58,local_54,local_50,local_4c,local_48,local_44,
                          local_40,local_3c,local_38,local_34);
        uVar6 = param_2[1];
        if (uVar6 == 2) {
          local_28._0_4_ = CONCAT22((short)uVar4,local_28._2_2_);
          local_28 = CONCAT44(local_28._0_4_,local_28._4_4_);
        }
        else if (uVar6 < 3) {
          if (uVar6 == 1) {
            local_28._0_4_ = CONCAT13((char)uVar4,local_28._1_3_);
            local_28 = CONCAT44(local_28._0_4_,local_28._4_4_);
          }
        }
        else {
          local_28 = CONCAT44(local_28._0_4_,local_28._4_4_);
          if (uVar6 == 3) {
            local_28 = CONCAT44(uVar4,local_28._4_4_);
          }
        }
        goto LAB_8063a2a8;
      }
    }
    else if (uVar6 == 5) {
      local_28 = (*pcVar3)(local_60,local_5c,local_58,local_54,local_50,local_4c,local_48,local_44,
                           local_40,local_3c,local_38,local_34);
      goto LAB_8063a2a8;
    }
    FUN_805f2918(s_funcCall__bad_function_type__806bd908);
    DAT_8091b330 = 1;
    local_28 = CONCAT44(local_28._0_4_,local_28._4_4_);
  }
LAB_8063a2a8:
  DAT_8091b484 = FUN_805f247c();
  if (-1 < _DAT_8091dd5c) {
    FUN_805f5cbc(0,uVar1);
  }
  if (-1 < _DAT_8091dd54) {
    FUN_805f5cbc(1,uVar2);
  }
  DAT_8091b3d0 = *(undefined4 *)(param_3 + 8);
  *param_1 = local_30;
  param_1[1] = local_2c;
  *(undefined8 *)(param_1 + 2) = local_28;
  return param_1;
}


/* 0x8063a340 */

bool FUN_8063a340(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_805f2918(s_invalid_application_of__address_o_806bd928);
    DAT_8091b330 = 1;
  }
  return iVar1 == 0;
}


/* 0x8063a37c */

undefined4 FUN_8063a37c(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*param_1 == 0) {
    uVar1 = FUN_8063a340();
  }
  return uVar1;
}


/* 0x8063a3a4 */

int * FUN_8063a3a4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*param_1 == 1) {
    iVar1 = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_1[3];
    *param_2 = *param_1;
    param_2[1] = iVar1;
    param_2[2] = iVar2;
    param_2[3] = iVar3;
  }
  else {
    *param_2 = 1;
    param_2[1] = param_1[1];
    switch(param_1[1]) {
    case 1:
      *(undefined1 *)(param_2 + 2) = *(undefined1 *)param_1[2];
      break;
    case 2:
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)param_1[2];
      break;
    case 3:
      param_2[2] = *(int *)param_1[2];
      break;
    case 4:
      param_2[2] = *(int *)param_1[2];
      break;
    case 5:
      iVar1 = ((int *)param_1[2])[1];
      param_2[2] = *(int *)param_1[2];
      param_2[3] = iVar1;
      break;
    default:
      FUN_805f2918(s_getRv__invalid_rhs__806bd958);
      DAT_8091b330 = 1;
    }
  }
  return param_2;
}


/* 0x8063a4a8 */

undefined4 FUN_8063a4a8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8063a340();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 8);
  }
  return uVar2;
}


/* 0x8063a4dc */

void FUN_8063a4dc(undefined4 *param_1,int *param_2)

{
  if (*param_2 == 0) {
    FUN_805f2918(s_setLv__invalid_lhs__806bd984);
    DAT_8091b330 = 1;
  }
  if (param_2[1] == 3) {
    *param_1 = 0;
  }
  else {
    FUN_805f2918(s_setLv__type_conflict__806bd99c);
    DAT_8091b330 = 1;
    *param_1 = 0;
  }
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  return;
}


/* 0x8063a564 */

void FUN_8063a564(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  *param_1 = 1;
  param_1[1] = param_2[1];
  switch(param_2[1]) {
  case 1:
    if (*param_2 == 0) {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)param_2[2];
    }
    else {
      *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
    }
  case 2:
    if (*param_2 == 0) {
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)param_2[2];
    }
    else {
      *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
    }
  case 3:
    if (*param_2 == 0) {
      param_1[2] = *(undefined4 *)param_2[2];
    }
    else {
      param_1[2] = param_2[2];
    }
    break;
  case 4:
    if (*param_2 == 0) {
      param_1[2] = *(undefined4 *)param_2[2];
    }
    else {
      param_1[2] = param_2[2];
    }
    break;
  case 5:
    if (*param_2 == 0) {
      iVar2 = ((int *)param_2[2])[1];
      iVar1 = *(int *)param_2[2];
    }
    else {
      iVar1 = param_2[2];
      iVar2 = param_2[3];
    }
    param_1[2] = iVar1;
    param_1[3] = iVar2;
    break;
  default:
    FUN_805f2918(s_setRv__bad_type__806bd9b4);
    DAT_8091b330 = 1;
  }
  return;
}


/* 0x8063a694 */

void FUN_8063a694(void)

{
  undefined4 uVar1;

  uVar1 = FUN_8063a4a8();
  FUN_80639c74(uVar1,&DAT_806bd9dc,&DAT_806bd9e0);
  FUN_805f2918(&DAT_806bd9e4,uVar1);
  return;
}


/* 0x8063a6e0 */

void FUN_8063a6e0(int param_1)

{
  uint uVar1;
  undefined1 auStack_18 [8];
  uint local_10;

  FUN_8063a3a4(param_1,auStack_18);
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
    uVar1 = local_10 >> 0x18;
    break;
  case 2:
    uVar1 = (uint)local_10._0_2_;
    break;
  case 3:
    uVar1 = local_10;
    break;
  case 4:
    FUN_80645540(local_10);
    FUN_805f2918(&DAT_806bda00);
    return;
  case 5:
    FUN_805f2918(&DAT_806bda00);
    return;
  default:
    FUN_805f2918(s_printRv__bad_type__806bda04);
    DAT_8091b330 = 1;
    return;
  }
  FUN_805f2918(s__d___0x_x_806bd9ec,uVar1,uVar1);
  if ((uVar1 < 0x80) && ((PTR_PTR_80916aa0[uVar1] & 0x1f) != 0)) {
    FUN_805f2918(s_____c__806bd9f8,uVar1);
  }
  FUN_80639c74(uVar1,&DAT_806bd9e0,&DAT_806bd9dc);
  return;
}


/* 0x8063a808 */

void FUN_8063a808(int *param_1)

{
  int iVar1;
  char *pcVar2;

  if (*param_1 == 0) {
    iVar1 = FUN_8063a340();
    if ((iVar1 == 0) || (iVar1 = FUN_8063a37c(param_1), iVar1 == 0)) {
      pcVar2 = s_invalid_lhs__806bda3c;
LAB_8063a8a8:
      FUN_805f2918(pcVar2);
      DAT_8091b330 = 1;
      return;
    }
    FUN_8063a694(param_1);
    pcVar2 = s___value___806bda2c;
  }
  else {
    iVar1 = FUN_8063a37c(param_1);
    if (iVar1 == 0) {
      pcVar2 = s_invalid_rhs__806bda58;
      goto LAB_8063a8a8;
    }
    pcVar2 = s_value___806bda4c;
  }
  FUN_805f2918(pcVar2);
  FUN_8063a6e0(param_1);
  FUN_805f2918(&DAT_806bda38);
  return;
}


/* 0x8063a8cc */

undefined4
FUN_8063a8cc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_4 == (undefined4 *)0x0) {
    param_4 = param_2;
  }
  iVar2 = param_4[1];
  if (iVar2 < (int)param_2[1]) {
    uVar3 = *param_2;
    puVar1 = param_4;
    iVar2 = param_2[1];
  }
  else {
    uVar3 = *param_4;
    puVar1 = param_2;
  }
  FUN_8063b20c(puVar1,iVar2,uVar3);
  (*(code *)(&PTR_FUN_80919eb8)[param_2[1]])(param_1,param_2,param_3,param_4);
  return param_1;
}


/* 0x8063a97c */

undefined4 * FUN_8063a97c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_805f2918(s_evalUnknown__bad_evaluation__806bda68);
  DAT_8091b330 = 1;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return param_1;
}


/* 0x8063a9e4 */

undefined4 *
FUN_8063a9e4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8063b20c(param_2,3,1);
  FUN_8063b20c(param_4,3,1);
  FUN_8063ab3c(&local_28,param_2,param_3,param_4);
  FUN_8063b20c(&local_28,1,1);
  *param_1 = local_28;
  param_1[1] = local_24;
  param_1[2] = local_20;
  param_1[3] = local_1c;
  return param_1;
}


/* 0x8063aa90 */

undefined4 *
FUN_8063aa90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8063b20c(param_2,3,1);
  FUN_8063b20c(param_4,3,1);
  FUN_8063ab3c(&local_28,param_2,param_3,param_4);
  FUN_8063b20c(&local_28,2,1);
  *param_1 = local_28;
  param_1[1] = local_24;
  param_1[2] = local_20;
  param_1[3] = local_1c;
  return param_1;
}


/* 0x8063ab3c */

void FUN_8063ab3c(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_14;

  uVar1 = *(uint *)(param_2 + 8);
  uVar3 = *(uint *)(param_4 + 8);
  switch(param_3) {
  case 0x21:
    uVar4 = (uint)(uVar1 == 0);
    break;
  default:
    uVar4 = 0;
    FUN_805f2918(s_operands_have_incompatible_types_806bda88);
    DAT_8091b330 = 1;
    break;
  case 0x25:
  case 0x11a:
    uVar4 = (int)uVar1 % (int)uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    if ((uVar3 == 0xffffffff) && (uVar1 == 0x80000000)) {
      trap(0x1800);
    }
    break;
  case 0x26:
  case 0x11f:
    uVar4 = uVar1 & uVar3;
    break;
  case 0x2a:
  case 0x118:
    uVar4 = uVar1 * uVar3;
    break;
  case 0x2b:
  case 0x11b:
    uVar4 = uVar1 + uVar3;
    break;
  case 0x2d:
  case 0x11c:
    uVar4 = uVar1 - uVar3;
    break;
  case 0x2f:
  case 0x119:
    uVar4 = (int)uVar1 / (int)uVar3;
    if (uVar3 == 0) {
      trap(0x1c00);
    }
    if ((uVar3 == 0xffffffff) && (uVar1 == 0x80000000)) {
      trap(0x1800);
    }
    break;
  case 0x3c:
    uVar4 = (uint)((int)uVar1 < (int)uVar3);
    break;
  case 0x3e:
    uVar4 = (uint)((int)uVar3 < (int)uVar1);
    break;
  case 0x5e:
  case 0x121:
    uVar4 = uVar1 ^ uVar3;
    break;
  case 0x7c:
  case 0x120:
    uVar4 = uVar1 | uVar3;
    break;
  case 0x7e:
    uVar4 = ~uVar1;
    break;
  case 0x109:
    uVar4 = (uint)(uVar1 != 0 || uVar3 != 0);
    break;
  case 0x10a:
    uVar4 = (uint)(uVar1 != 0 && uVar3 != 0);
    break;
  case 0x10b:
    uVar4 = (uint)(uVar1 == uVar3);
    break;
  case 0x10c:
    uVar4 = (uint)(uVar1 != uVar3);
    break;
  case 0x10d:
    uVar4 = (int)uVar1 < (int)uVar3 ^ 1;
    break;
  case 0x10e:
    uVar4 = (int)uVar3 < (int)uVar1 ^ 1;
    break;
  case 0x10f:
    uVar4 = uVar1 + 1;
    break;
  case 0x110:
    uVar4 = uVar1 - 1;
    break;
  case 0x111:
  case 0x11d:
    uVar4 = uVar1 << (uVar3 & 0x1f);
    break;
  case 0x112:
  case 0x11e:
    uVar4 = (int)uVar1 >> (uVar3 & 0x1f);
    break;
  case 0x113:
    uVar4 = -uVar1;
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  *param_1 = 1;
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  param_1[3] = local_14;
  return;
}


/* 0x8063ad40 */

undefined4 *
FUN_8063ad40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8063b20c(param_2,5,1);
  FUN_8063b20c(param_4,5,1);
  FUN_8063adec(&local_28,param_2,param_3,param_4);
  FUN_8063b20c(&local_28,4,1);
  *param_1 = local_28;
  param_1[1] = local_24;
  param_1[2] = local_20;
  param_1[3] = local_1c;
  return param_1;
}


/* 0x8063adec */

undefined4 * FUN_8063adec(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;

  uVar4 = *(undefined4 *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  uVar6 = *(undefined4 *)(param_4 + 8);
  uVar7 = *(undefined4 *)(param_4 + 0xc);
  if (param_3 == 0x10b) {
    iVar2 = FUN_806440dc(uVar4,uVar5,uVar6,uVar7);
LAB_8063b094:
    uVar8 = 0;
    if (iVar2 == 0) {
      uVar8 = CONCAT44(DAT_806bdec8,DAT_806bdecc);
    }
    goto LAB_8063b1b8;
  }
  if (param_3 < 0x10c) {
    if (param_3 == 0x2f) {
LAB_8063af70:
      uVar8 = FUN_80643e98(uVar4,uVar5,uVar6,uVar7);
      goto LAB_8063b1b8;
    }
    if (param_3 < 0x30) {
      if (param_3 == 0x2a) {
LAB_8063af5c:
        uVar8 = FUN_80643c64(uVar4,uVar5,uVar6,uVar7);
        goto LAB_8063b1b8;
      }
      if (param_3 < 0x2b) {
        if (param_3 == 0x21) {
          iVar2 = FUN_806440dc(uVar4,uVar5,0,0);
          goto LAB_8063b094;
        }
      }
      else {
        if (param_3 == 0x2b) {
LAB_8063af44:
LAB_8063b148:
          uVar8 = FUN_80643710(uVar4,uVar5,uVar6,uVar7);
          goto LAB_8063b1b8;
        }
        if (param_3 == 0x2d) {
LAB_8063af50:
          goto LAB_8063b168;
        }
      }
    }
    else {
      if (param_3 == 0x3e) {
        iVar2 = FUN_806441dc(uVar4,uVar5,uVar6,uVar7);
        uVar8 = 0;
        if (0 < iVar2) {
          uVar8 = CONCAT44(DAT_806bdec0,DAT_806bdec4);
        }
        goto LAB_8063b1b8;
      }
      if (0x3e < param_3) {
        if (param_3 == 0x109) {
          iVar2 = FUN_8064415c(uVar4,uVar5,0,0);
          iVar3 = FUN_8064415c(uVar6,uVar7,0,0);
          bVar1 = iVar2 != 0 || iVar3 != 0;
        }
        else {
          if (param_3 != 0x10a) goto LAB_8063b190;
          iVar2 = FUN_8064415c(uVar4,uVar5,0,0);
          iVar3 = FUN_8064415c(uVar6,uVar7,0,0);
          bVar1 = iVar2 != 0 && iVar3 != 0;
        }
        uVar8 = FUN_806443dc(bVar1);
        goto LAB_8063b1b8;
      }
      if (param_3 == 0x3c) {
        iVar2 = FUN_806442dc(uVar4,uVar5,uVar6,uVar7);
        uVar8 = 0;
        if (iVar2 < 0) {
          uVar8 = CONCAT44(DAT_806bdeb8,DAT_806bdebc);
        }
        goto LAB_8063b1b8;
      }
    }
  }
  else {
    if (param_3 == 0x110) {
      uVar6 = DAT_806bdef0;
      uVar7 = DAT_806bdef4;
LAB_8063b168:
      uVar8 = FUN_80643770(uVar4,uVar5,uVar6,uVar7);
      goto LAB_8063b1b8;
    }
    if (param_3 < 0x111) {
      if (param_3 == 0x10d) {
        iVar2 = FUN_8064425c(uVar4,uVar5,uVar6,uVar7);
        uVar8 = 0;
        if (-1 < iVar2) {
          uVar8 = CONCAT44(DAT_806bded8,DAT_806bdedc);
        }
        goto LAB_8063b1b8;
      }
      if (param_3 < 0x10d) {
        iVar2 = FUN_8064415c(uVar4,uVar5,uVar6,uVar7);
        uVar8 = 0;
        if (iVar2 != 0) {
          uVar8 = CONCAT44(DAT_806bded0,DAT_806bded4);
        }
        goto LAB_8063b1b8;
      }
      if (param_3 == 0x10e) {
        iVar2 = FUN_8064435c(uVar4,uVar5,uVar6,uVar7);
        uVar8 = 0;
        if (iVar2 < 1) {
          uVar8 = CONCAT44(DAT_806bdee0,DAT_806bdee4);
        }
        goto LAB_8063b1b8;
      }
      if (param_3 == 0x10f) {
        uVar6 = DAT_806bdee8;
        uVar7 = DAT_806bdeec;
        goto LAB_8063b148;
      }
    }
    else {
      if (param_3 == 0x119) goto LAB_8063af70;
      if (param_3 < 0x11a) {
        if (param_3 == 0x113) {
          uVar8 = FUN_806445b4();
          goto LAB_8063b1b8;
        }
        if (param_3 == 0x118) goto LAB_8063af5c;
      }
      else {
        if (param_3 == 0x11b) goto LAB_8063af44;
        if (param_3 == 0x11c) goto LAB_8063af50;
      }
    }
  }
LAB_8063b190:
  uVar8 = 0;
  FUN_805f2918(s_operands_have_incompatible_types_806bda88);
  DAT_8091b330 = 1;
LAB_8063b1b8:
  *param_1 = 1;
  param_1[1] = 5;
  *(undefined8 *)(param_1 + 2) = uVar8;
  return param_1;
}


/* 0x8063b20c */

void FUN_8063b20c(int *param_1,int param_2,int param_3)

{
  if (param_3 == 2) {
    *param_1 = 1;
  }
  else {
    if (param_3 != 1) {
      if (*param_1 == 0) {
        param_1[1] = param_2;
        return;
      }
      FUN_805f2918(s_typeConvert__bad_type__806bdef8);
      DAT_8091b330 = 1;
      return;
    }
    if (*param_1 != 0) {
      (*(code *)(&PTR_FUN_80919ed0)[param_2])();
      return;
    }
  }
  param_1[1] = param_2;
  return;
}


/* 0x8063b294 */

void FUN_8063b294(void)

{
  FUN_805f2918(s_convUnknown__bad_type__806bdf10);
  DAT_8091b330 = 1;
  return;
}


/* 0x8063b2c4 */

void FUN_8063b2c4(int param_1)

{
  if (1 < *(int *)(param_1 + 4)) {
    FUN_8063b30c();
    *(undefined4 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_1 + 9);
  }
  return;
}


/* 0x8063b30c */

void FUN_8063b30c(int param_1)

{
  ushort uVar1;

  if (*(int *)(param_1 + 4) < 2) {
    uVar1 = (ushort)*(byte *)(param_1 + 8);
    *(undefined4 *)(param_1 + 4) = 2;
  }
  else {
    if (*(int *)(param_1 + 4) < 3) {
      return;
    }
    FUN_8063b36c(param_1);
    uVar1 = *(ushort *)(param_1 + 10);
    *(undefined4 *)(param_1 + 4) = 2;
  }
  *(ushort *)(param_1 + 8) = uVar1;
  return;
}


/* 0x8063b36c */

void FUN_8063b36c(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) < 3) {
    FUN_8063b30c();
    *(undefined4 *)(param_1 + 4) = 3;
    *(int *)(param_1 + 8) = (int)*(short *)(param_1 + 8);
  }
  else if (3 < *(int *)(param_1 + 4)) {
    FUN_8063b3e4(param_1);
    uVar1 = FUN_80645408(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 4) = 3;
  }
  return;
}


/* 0x8063b3e4 */

void FUN_8063b3e4(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) < 4) {
    FUN_8063b36c();
    uVar1 = FUN_8064535c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  else {
    if (*(int *)(param_1 + 4) < 5) {
      return;
    }
    FUN_8063b454(param_1);
    uVar1 = FUN_80644634(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  *(undefined4 *)(param_1 + 4) = 4;
  return;
}


/* 0x8063b454 */

void FUN_8063b454(int param_1)

{
  undefined8 uVar1;

  if (*(int *)(param_1 + 4) < 5) {
    FUN_8063b3e4();
    uVar1 = FUN_80645540(*(undefined4 *)(param_1 + 8));
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 4) = 5;
  }
  return;
}


/* 0x8063b4a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8063b4a4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  DAT_8091b488 = FUN_805f84d4(0x960);
  DAT_8091b48c = (int *)FUN_805f84d4(600);
  iVar15 = 0x96;
  if ((DAT_8091b488 == 0) || (DAT_8091b48c == (int *)0x0)) {
    pcVar6 = s_out_of_memory_806bdf28;
LAB_8063b5e8:
    FUN_8063991c(pcVar6);
    return 1;
  }
  DAT_8091b494 = DAT_8091b48c + -1;
  DAT_8091b498 = 0;
  DAT_8091b49c = 0;
  _DAT_8091de50 = 0;
  _DAT_8091de4c = 0;
  _DAT_8091de58 = -1;
  DAT_8091b490 = (undefined4 *)(DAT_8091b488 + -0x10);
switchD_8063bca0_caseD_5:
  piVar11 = DAT_8091b494;
  iVar12 = DAT_8091b498;
  puVar14 = DAT_8091b490;
LAB_8063b564:
  piVar11 = piVar11 + 1;
  if (piVar11 < DAT_8091b48c + iVar15) {
    *piVar11 = iVar12;
  }
  else {
    iVar15 = iVar15 + 0x96;
    iVar10 = (int)piVar11 - (int)DAT_8091b48c;
    iVar2 = (int)puVar14 - DAT_8091b488;
    DAT_8091b488 = FUN_805f7664(DAT_8091b488,iVar15 * 0x10);
    DAT_8091b48c = (int *)FUN_805f7664(DAT_8091b48c,iVar15 * 4);
    if ((DAT_8091b488 == 0) || (DAT_8091b48c == (int *)0x0)) {
      pcVar6 = s_yacc_stack_overflow_806bdf38;
      goto LAB_8063b5e8;
    }
    piVar11 = DAT_8091b48c + (iVar10 >> 2);
    puVar14 = (undefined4 *)(DAT_8091b488 + (iVar2 >> 4) * 0x10);
    *piVar11 = iVar12;
  }
  uVar9 = _DAT_80ae95ac;
  uVar4 = _DAT_80ae95a8;
  uVar3 = _DAT_80ae95a4;
  puVar8 = puVar14 + 4;
  *puVar8 = _DAT_80ae95a0;
  puVar14[5] = uVar3;
  puVar14[6] = uVar4;
  puVar14[7] = uVar9;
  while( true ) {
    iVar10 = (&DAT_8091aba8)[iVar12];
    if (-1000 < iVar10) {
      if ((_DAT_8091de58 < 0) && (_DAT_8091de58 = FUN_80638df0(), _DAT_8091de58 < 0)) {
        _DAT_8091de58 = 0;
      }
      iVar10 = iVar10 + _DAT_8091de58;
      if (((-1 < iVar10) && (iVar10 < 0x32a)) &&
         (iVar10 = (&DAT_80919f00)[iVar10], *(int *)(&DAT_8091af90 + iVar10 * 4) == _DAT_8091de58))
      {
        _DAT_80ae95a0 = _DAT_80ae95b0;
        _DAT_80ae95a4 = _DAT_80ae95b4;
        _DAT_80ae95a8 = _DAT_80ae95b8;
        _DAT_80ae95ac = _DAT_80ae95bc;
        _DAT_8091de58 = -1;
        iVar12 = iVar10;
        puVar14 = puVar8;
        if (0 < _DAT_8091de4c) {
          _DAT_8091de4c = _DAT_8091de4c + -1;
        }
        goto LAB_8063b564;
      }
    }
    iVar10 = (&DAT_8091b160)[iVar12];
    if (iVar10 == -2) {
      if ((_DAT_8091de58 < 0) && (_DAT_8091de58 = FUN_80638df0(), _DAT_8091de58 < 0)) {
        _DAT_8091de58 = 0;
      }
      piVar7 = &DAT_80919ee8;
      do {
        for (; *piVar7 != -1; piVar7 = piVar7 + 2) {
        }
        piVar1 = piVar7 + 1;
        piVar7 = piVar7 + 2;
      } while (*piVar1 != iVar12);
      iVar10 = *piVar7;
      while ((-1 < iVar10 && (iVar10 != _DAT_8091de58))) {
        piVar7 = piVar7 + 2;
        iVar10 = *piVar7;
      }
      iVar10 = piVar7[1];
      if (iVar10 < 0) {
        FUN_805f84f8(DAT_8091b48c);
        FUN_805f84f8(DAT_8091b488);
        return 0;
      }
    }
    if (iVar10 != 0) goto LAB_8063bae0;
    if (_DAT_8091de4c < 3) break;
    if (_DAT_8091de4c != 3) goto LAB_8063bae0;
    if (_DAT_8091de58 == 0) goto LAB_8063bab0;
    _DAT_8091de58 = -1;
  }
  piVar7 = piVar11;
  if (0 < _DAT_8091de4c) goto LAB_8063b870;
  if (_DAT_8091de4c == 0) {
    FUN_8063991c(s_syntax_error_806bdf4c);
    goto LAB_8063b870;
  }
LAB_8063bae0:
  iVar2 = iVar10 * 4;
  iVar12 = (int)*(uint *)(iVar2 + -0x7f6e516c) >> 1;
  DAT_8091b49c = iVar10;
  if ((*(uint *)(iVar2 + -0x7f6e516c) & 1) == 0) {
    puVar14 = puVar8 + iVar12 * -4;
    _DAT_80ae95a0 = puVar14[4];
    _DAT_80ae95a4 = puVar14[5];
    _DAT_80ae95a8 = puVar14[6];
    _DAT_80ae95ac = puVar14[7];
    piVar11 = piVar11 + -iVar12;
    iVar10 = *(int *)(*(int *)(iVar2 + -0x7f6e5268) * 4 + -0x7f6e5288);
    iVar12 = iVar10 + *piVar11 + 1;
    if ((0x329 < iVar12) ||
       (iVar12 = (&DAT_80919f00)[iVar12],
       *(int *)(&DAT_8091af90 + iVar12 * 4) != -*(int *)(iVar2 + -0x7f6e5268))) {
      iVar12 = (&DAT_80919f00)[iVar10];
    }
    goto LAB_8063b564;
  }
  DAT_8091b490 = puVar8 + iVar12 * -4;
  _DAT_80ae95a0 = DAT_8091b490[4];
  _DAT_80ae95a4 = DAT_8091b490[5];
  _DAT_80ae95a8 = DAT_8091b490[6];
  _DAT_80ae95ac = DAT_8091b490[7];
  DAT_8091b494 = piVar11 + -iVar12;
  iVar12 = *(int *)(*(int *)(iVar2 + -0x7f6e5268) * 4 + -0x7f6e5288);
  iVar13 = iVar12 + *DAT_8091b494 + 1;
  if ((0x329 < iVar13) ||
     (DAT_8091b498 = (&DAT_80919f00)[iVar13],
     *(int *)(&DAT_8091af90 + DAT_8091b498 * 4) != -*(int *)(iVar2 + -0x7f6e5268))) {
    DAT_8091b498 = (&DAT_80919f00)[iVar12];
  }
  switch(iVar10) {
  case 4:
    FUN_8063a808(puVar8);
    goto LAB_8063c7bc;
  default:
    goto switchD_8063bca0_caseD_5;
  case 6:
    *puVar8 = 1;
    FUN_8063a564(&DAT_80ae95a0,puVar8);
    goto switchD_8063bca0_caseD_5;
  case 7:
    _DAT_80ae95a0 = *puVar8;
    _DAT_80ae95a4 = puVar14[5];
    _DAT_80ae95a8 = puVar14[6];
    _DAT_80ae95ac = puVar14[7];
    _DAT_80ae95a8 = FUN_80639af4(puVar14[6]);
    goto joined_r0x8063bd80;
  case 0xb:
    goto switchD_8063bca0_caseD_b;
  case 0xc:
    FUN_80639fc4(&DAT_80ae95a0,puVar14 + -8,puVar14);
    goto LAB_8063c7bc;
  case 0xd:
    FUN_8063b20c(puVar8,puVar14[1],*puVar14);
    _DAT_80ae95a0 = *puVar8;
    _DAT_80ae95a4 = puVar14[5];
    _DAT_80ae95a8 = puVar14[6];
    _DAT_80ae95ac = puVar14[7];
joined_r0x8063bd80:
    if (DAT_8091b330 != 0) goto LAB_8063b84c;
    goto switchD_8063bca0_caseD_5;
  case 0xe:
    FUN_8063a3a4(puVar8,auStack_40);
    FUN_8063a4dc(&DAT_80ae95a0,auStack_40);
    goto LAB_8063c7bc;
  case 0xf:
    _DAT_80ae95a8 = FUN_8063a4a8(puVar8);
    _DAT_80ae95a4 = 3;
    _DAT_80ae95a0 = 1;
    goto switchD_8063bca0_caseD_5;
  case 0x10:
    uVar3 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar4 = 0x113;
    goto LAB_8063be2c;
  case 0x11:
    uVar3 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar4 = 0x21;
    goto LAB_8063be2c;
  case 0x12:
    uVar3 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar4 = 0x7e;
LAB_8063be2c:
    FUN_806399a4(uVar3,uVar4,0);
    goto switchD_8063bca0_caseD_5;
  case 0x13:
    iVar12 = FUN_8063a3a4(puVar14 + -0xc,&DAT_8091b348);
    if (*(int *)(iVar12 + 8) != 0) {
      puVar8 = puVar14 + -4;
    }
    FUN_8063a564(&DAT_80ae95a0,puVar8);
    goto switchD_8063bca0_caseD_5;
  case 0x14:
  case 0x15:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x2b,uVar4);
    FUN_8063b20c(&DAT_80ae95a0,3,1);
    FUN_8063a4dc(&DAT_80ae95a0,&DAT_80ae95a0);
    goto switchD_8063bca0_caseD_5;
  case 0x16:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x2b;
    break;
  case 0x17:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x2d;
    break;
  case 0x18:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x2a;
    break;
  case 0x19:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x2f;
    break;
  case 0x1a:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x25;
    break;
  case 0x1b:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x112;
    break;
  case 0x1c:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x111;
    break;
  case 0x1d:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x26;
    break;
  case 0x1e:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x5e;
    break;
  case 0x1f:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x7c;
    break;
  case 0x20:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x10a;
    break;
  case 0x21:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x109;
    break;
  case 0x22:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x10b;
    break;
  case 0x23:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x10c;
    break;
  case 0x24:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x10d;
    break;
  case 0x25:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x10e;
    break;
  case 0x26:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x3e;
    break;
  case 0x27:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    uVar9 = 0x3c;
    break;
  case 0x28:
    uVar3 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x10f,0);
    FUN_806399e4(puVar8,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x29:
    uVar3 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x110,0);
    FUN_806399e4(puVar8,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x2a:
    local_30 = *puVar14;
    local_2c = puVar14[1];
    local_28 = puVar14[2];
    local_24 = puVar14[3];
    uVar3 = FUN_8063a3a4(puVar14,&DAT_8091b348);
    uVar4 = 0x10f;
    goto LAB_8063c328;
  case 0x2b:
    local_30 = *puVar14;
    local_2c = puVar14[1];
    local_28 = puVar14[2];
    local_24 = puVar14[3];
    uVar3 = FUN_8063a3a4(puVar14,&DAT_8091b348);
    uVar4 = 0x110;
LAB_8063c328:
    FUN_806399a4(uVar3,uVar4,0);
    FUN_806399e4(puVar14,&DAT_80ae95a0);
    if (DAT_8091b330 != 0) goto LAB_8063b84c;
    _DAT_80ae95a0 = local_30;
    _DAT_80ae95a4 = local_2c;
    _DAT_80ae95a8 = local_28;
    _DAT_80ae95ac = local_24;
    goto switchD_8063bca0_caseD_5;
  case 0x2c:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11b,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x2d:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11c,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x2e:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11f,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x2f:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x120,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x30:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11a,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x31:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x121,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x32:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x118,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x33:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x119,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x34:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11d,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x35:
    uVar3 = FUN_8063a3a4(puVar14 + -4,&DAT_8091b338);
    uVar4 = FUN_8063a3a4(puVar8,&DAT_8091b348);
    FUN_806399a4(uVar3,0x11e,uVar4);
    FUN_806399e4(puVar14 + -4,&DAT_80ae95a0);
    goto LAB_8063c7bc;
  case 0x36:
    FUN_806399e4(puVar14 + -4,puVar8);
    _DAT_80ae95a0 = puVar14[-4];
    _DAT_80ae95a4 = puVar14[-3];
    _DAT_80ae95a8 = puVar14[-2];
    _DAT_80ae95ac = puVar14[-1];
    goto switchD_8063bca0_caseD_5;
  case 0x37:
    DAT_8091b3d4 = 1;
    DAT_8091b3d8 = *puVar8;
    DAT_8091b3dc = puVar14[5];
    DAT_8091b3e0 = puVar14[6];
    DAT_8091b3e4 = puVar14[7];
    goto switchD_8063bca0_caseD_5;
  case 0x38:
    if (puVar14[-7] != 0) {
      FUN_805f2918(s_typecast_of_lhs_not_allowed__806bdf5c);
      goto LAB_8063b84c;
    }
    FUN_80639b70(&DAT_80ae95a0,puVar14[-6],puVar14[5]);
    if ((DAT_8091b330 != 0) || (FUN_806399e4(&DAT_80ae95a0,puVar8), DAT_8091b330 != 0))
    goto LAB_8063b84c;
    DAT_8091b3d4 = 0;
    goto switchD_8063bca0_caseD_5;
  case 0x39:
    FUN_80639d40(&DAT_80ae95a0);
    goto switchD_8063bca0_caseD_5;
  case 0x3b:
    FUN_80639d40(&DAT_80ae95a0);
    puVar14 = (undefined4 *)&DAT_80ae95a0;
    goto LAB_8063c7b4;
  case 0x3c:
    puVar14 = puVar14 + -4;
LAB_8063c7b4:
    FUN_80639d8c(puVar14,puVar8);
LAB_8063c7bc:
    if (DAT_8091b330 == 0) goto switchD_8063bca0_caseD_5;
LAB_8063b84c:
    _DAT_8091de50 = _DAT_8091de50 + 1;
    piVar7 = DAT_8091b494;
    puVar8 = DAT_8091b490;
LAB_8063b870:
    _DAT_8091de4c = 3;
    if (piVar7 < DAT_8091b48c) {
LAB_8063bab0:
      FUN_805f84f8(DAT_8091b48c);
      FUN_805f84f8(DAT_8091b488);
      return 1;
    }
    uVar5 = ((int)DAT_8091b48c - 1U) - (int)piVar7 & 0xf;
    if ((int)((int)DAT_8091b48c - 1U) < (int)piVar7) {
      if (uVar5 == 0) goto LAB_8063b980;
      if (uVar5 < 0xc) {
        if (uVar5 < 8) {
          if (uVar5 < 4) goto LAB_8063b980;
          if (((&DAT_8091aba8)[*piVar7] + 0x100 < 0x32a) &&
             (iVar12 = (&DAT_80919f00)[(&DAT_8091aba8)[*piVar7] + 0x100], piVar11 = piVar7,
             puVar14 = puVar8, *(int *)(&DAT_8091af90 + iVar12 * 4) == 0x100)) goto LAB_8063b564;
          piVar7 = piVar7 + -1;
          puVar8 = puVar8 + -4;
        }
        if (((&DAT_8091aba8)[*piVar7] + 0x100 < 0x32a) &&
           (iVar12 = (&DAT_80919f00)[(&DAT_8091aba8)[*piVar7] + 0x100], piVar11 = piVar7,
           puVar14 = puVar8, *(int *)(&DAT_8091af90 + iVar12 * 4) == 0x100)) goto LAB_8063b564;
        piVar7 = piVar7 + -1;
        puVar8 = puVar8 + -4;
      }
    }
    iVar12 = (&DAT_8091aba8)[*piVar7];
    while ((0x329 < iVar12 + 0x100U ||
           (iVar12 = (&DAT_80919f00)[iVar12 + 0x100U], piVar11 = piVar7, puVar14 = puVar8,
           *(int *)(&DAT_8091af90 + iVar12 * 4) != 0x100))) {
      piVar7 = piVar7 + -1;
      puVar8 = puVar8 + -4;
      if (piVar7 < DAT_8091b48c) goto LAB_8063bab0;
LAB_8063b980:
      if (((&DAT_8091aba8)[*piVar7] + 0x100 < 0x32a) &&
         (iVar12 = (&DAT_80919f00)[(&DAT_8091aba8)[*piVar7] + 0x100], piVar11 = piVar7,
         puVar14 = puVar8, *(int *)(&DAT_8091af90 + iVar12 * 4) == 0x100)) break;
      piVar11 = piVar7 + -1;
      puVar14 = puVar8 + -4;
      if (((&DAT_8091aba8)[*piVar11] + 0x100 < 0x32a) &&
         (iVar12 = (&DAT_80919f00)[(&DAT_8091aba8)[*piVar11] + 0x100],
         *(int *)(&DAT_8091af90 + iVar12 * 4) == 0x100)) break;
      piVar11 = piVar7 + -2;
      puVar14 = puVar8 + -8;
      if (((&DAT_8091aba8)[*piVar11] + 0x100 < 0x32a) &&
         (iVar12 = (&DAT_80919f00)[(&DAT_8091aba8)[*piVar11] + 0x100],
         *(int *)(&DAT_8091af90 + iVar12 * 4) == 0x100)) break;
      piVar7 = piVar7 + -3;
      iVar12 = (&DAT_8091aba8)[*piVar7];
      puVar8 = puVar8 + -0xc;
    }
    goto LAB_8063b564;
  case 0x3d:
    *puVar14 = 1;
switchD_8063bca0_caseD_b:
    _DAT_80ae95a0 = *puVar14;
    _DAT_80ae95a4 = puVar14[1];
    _DAT_80ae95a8 = puVar14[2];
    _DAT_80ae95ac = puVar14[3];
    goto switchD_8063bca0_caseD_5;
  case 0x3e:
    puVar14[-8] = 2;
    _DAT_80ae95a0 = puVar14[-8];
    _DAT_80ae95a4 = puVar14[-7];
    _DAT_80ae95a8 = puVar14[-6];
    _DAT_80ae95ac = puVar14[-5];
    goto switchD_8063bca0_caseD_5;
  }
  FUN_806399a4(uVar3,uVar9,uVar4);
  goto switchD_8063bca0_caseD_5;
}


/* 0x8063c870 */

void FUN_8063c870(code *param_1)

{
  undefined4 local_20 [6];

  local_20[0] = 2;
  (*param_1)(local_20);
  return;
}


/* 0x8063c8a0 */

void FUN_8063c8a0(void)

{
  FUN_8063c8d8();
  return;
}


/* 0x8063c8bc */

void FUN_8063c8bc(void)

{
  FUN_8063c934();
  return;
}


/* 0x8063c8d8 */

uint FUN_8063c8d8(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = (**(code **)(param_1[1] + 4))();
  }
  else if (iVar2 == 1) {
    uVar1 = (**(code **)param_1[1])();
  }
  else {
    uVar1 = (uint)(iVar2 == 2);
  }
  return uVar1;
}


/* 0x8063c934 */

uint FUN_8063c934(int *param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    uVar1 = (**(code **)param_1[1])();
  }
  else if (iVar2 == 0) {
    uVar1 = (**(code **)(param_1[1] + 4))();
  }
  else {
    uVar1 = (uint)(iVar2 == 2);
  }
  return uVar1;
}


/* 0x8063c994 */

undefined4 FUN_8063c994(int *param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,&local_10);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *param_2 = local_10._2_2_;
    }
  }
  else if (iVar2 == 0) {
    local_10 = (int)*param_2;
    uVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_10);
  }
  else {
    uVar1 = 0;
    if (iVar2 == 2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8063ca28 */

undefined4 FUN_8063ca28(int *param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,&local_10);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *param_2 = local_10._2_2_;
    }
  }
  else if (iVar2 == 0) {
    local_10 = (uint)*param_2;
    uVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_10);
  }
  else {
    uVar1 = 0;
    if (iVar2 == 2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8063cabc */

bool FUN_8063cabc(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 local_10;

  local_10 = (uint)*param_2;
  iVar1 = FUN_8063c8a0(param_1,&local_10);
  if (iVar1 != 0) {
    *param_2 = (byte)local_10;
  }
  return iVar1 != 0;
}


/* 0x8063cb04 */

bool FUN_8063cb04(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined4 local_10;

  local_10 = (uint)*param_2;
  iVar1 = FUN_8063c8bc(param_1,&local_10);
  if (iVar1 != 0) {
    *param_2 = (byte)local_10;
  }
  return iVar1 != 0;
}


/* 0x8063cb4c */

undefined4 FUN_8063cb4c(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_10 [2];

  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,local_10);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      *param_2 = (uint)(local_10[0] != 0);
    }
  }
  else if (iVar2 == 0) {
    local_10[0] = (uint)(*param_2 != 0);
    uVar1 = (**(code **)(param_1[1] + 4))(param_1,local_10);
  }
  else {
    uVar1 = 0;
    if (iVar2 == 2) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8063cbe8 */

void FUN_8063cbe8(void)

{
  FUN_8063c8d8();
  return;
}


/* 0x8063cc04 */

uint FUN_8063cc04(int *param_1,undefined4 param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_3 != 0) {
    iVar5 = 0;
    if ((param_3 & 3) != 0) {
      iVar5 = 4 - (param_3 & 3);
    }
    iVar3 = *param_1;
    if (iVar3 == 1) {
      iVar3 = (**(code **)(param_1[1] + 8))(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar5 != 0) {
        pcVar1 = *(code **)(param_1[1] + 8);
        uVar4 = 0x8091b4a4;
LAB_8063ccb0:
        uVar2 = (*pcVar1)(param_1,uVar4,iVar5);
        return uVar2;
      }
    }
    else {
      if (iVar3 != 0) {
        return (uint)(iVar3 == 2);
      }
      iVar3 = (**(code **)(param_1[1] + 0xc))(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      if (iVar5 != 0) {
        pcVar1 = *(code **)(param_1[1] + 0xc);
        uVar4 = 0x8091b4a0;
        goto LAB_8063ccb0;
      }
    }
  }
  return 1;
}


/* 0x8063ccd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8063ccd8(int *param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_2;
  iVar1 = FUN_8063c8bc(param_1,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  uVar4 = *param_3;
  if (uVar4 == 0) {
LAB_8063cd24:
    uVar2 = 1;
  }
  else {
    if ((param_4 < uVar4) && (*param_1 != 2)) {
      return 0;
    }
    iVar1 = *param_1;
    if (iVar1 == 1) {
      if (iVar3 == 0) {
        iVar3 = FUN_805f84d4(uVar4);
        *param_2 = iVar3;
        if (iVar3 == 0) {
          if (_DAT_8091dce0 == (code *)0x0) {
            return 0;
          }
          (*_DAT_8091dce0)(s_xdr_bytes__out_of_memory_806be070);
          return 0;
        }
      }
    }
    else if (iVar1 != 0) {
      if (iVar1 != 2) {
        return 0;
      }
      if (iVar3 == 0) {
        return 1;
      }
      FUN_805f84f8(iVar3);
      *param_2 = 0;
      goto LAB_8063cd24;
    }
    uVar2 = FUN_8063cc04(param_1,iVar3,uVar4);
  }
  return uVar2;
}


/* 0x8063cdf8 */

void FUN_8063cdf8(undefined4 param_1,int param_2)

{
  FUN_8063ccd8(param_1,param_2 + 4,param_2,0x400);
  return;
}


/* 0x8063ce1c */

undefined4
FUN_8063ce1c(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,code *param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8063cbe8();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = param_4[1];
    while (iVar1 != 0) {
      if (*param_4 == *param_2) {
        uVar2 = (*(code *)param_4[1])(param_1,param_3,0xffffffff);
        return uVar2;
      }
      iVar1 = param_4[3];
      param_4 = param_4 + 2;
    }
    if (param_5 == (code *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (*param_5)(param_1,param_3,0xffffffff);
    }
  }
  return uVar2;
}


/* 0x8063ced4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8063ced4(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_20 [2];

  iVar2 = *param_1;
  iVar3 = *param_2;
  if (iVar2 != 1) {
    if (iVar2 != 0) {
      if (iVar2 != 2) goto LAB_8063cf30;
      if (iVar3 == 0) {
        return 1;
      }
    }
    local_20[0] = FUN_805e5490(iVar3);
  }
LAB_8063cf30:
  iVar2 = FUN_8063c8bc(param_1,local_20);
  uVar1 = 0;
  if ((iVar2 != 0) && (uVar1 = 0, local_20[0] <= param_3)) {
    iVar2 = *param_1;
    if (iVar2 == 1) {
      if (iVar3 == 0) {
        iVar3 = FUN_805f84d4(local_20[0] + 1);
        *param_2 = iVar3;
        if (iVar3 == 0) {
          if (_DAT_8091dce0 == (code *)0x0) {
            return 0;
          }
          (*_DAT_8091dce0)(s_xdr_string__out_of_memory_806be08c);
          return 0;
        }
      }
      *(undefined1 *)(iVar3 + local_20[0]) = 0;
    }
    else if (iVar2 != 0) {
      if (iVar2 == 2) {
        FUN_805f84f8(iVar3);
        *param_2 = 0;
        return 1;
      }
      return 0;
    }
    uVar1 = FUN_8063cc04(param_1,iVar3,local_20[0]);
  }
  return uVar1;
}


/* 0x8063d008 */

bool FUN_8063d008(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8063ced4(param_1,param_2,0x400);
  return iVar1 != 0;
}


/* 0x8063d030 */

void FUN_8063d030(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_4;
  param_1[1] = &PTR_LAB_8091b4c0;
  param_1[4] = param_2;
  param_1[3] = param_2;
  param_1[5] = param_3;
  return;
}


/* 0x8063d0d0 */

bool FUN_8063d0d0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14) - param_3;
  *(int *)(param_1 + 0x14) = iVar1;
  if (-1 < iVar1) {
    FUN_8061fd60(*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return -1 < iVar1;
}


/* 0x8063d130 */

bool FUN_8063d130(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14) - param_3;
  *(int *)(param_1 + 0x14) = iVar1;
  if (-1 < iVar1) {
    FUN_8061fd60(param_2,*(undefined4 *)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return -1 < iVar1;
}


/* 0x8063d210 */

int FUN_8063d210(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805f84d4(0x20);
  iVar3 = 0;
  if ((iVar1 != 0) && (iVar2 = FUN_8063d26c(iVar1,param_1), iVar3 = iVar1, iVar2 != 0)) {
    FUN_805f84f8(iVar1);
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x8063d26c */

undefined4 FUN_8063d26c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_80606e84(param_1 + 4,param_2,0,0,0,0,0,0,0,0,0,0);
  return 0;
}


/* 0x8063d2c0 */

undefined4 FUN_8063d2c0(undefined4 param_1)

{
  FUN_8063d2f0();
  FUN_805f84f8(param_1);
  return 0;
}


/* 0x8063d2f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8063d2f0(int param_1)

{
  _DAT_8091de0c = 1;
  FUN_806180cc(param_1 + 0x10);
  FUN_80623958();
  return 0;
}


/* 0x8063d324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063d324(int *param_1,int *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if (param_3 == 0) {
    *param_2 = 0;
    uVar2 = FUN_806215d0();
    if (*param_1 == 0) {
      *param_1 = (int)param_2;
      param_1[1] = (int)param_2;
    }
    else {
      *(int **)param_1[1] = param_2;
      param_1[1] = (int)param_2;
    }
  }
  else {
    uVar2 = FUN_806215d0();
    iVar3 = *param_1;
    *param_2 = iVar3;
    if (iVar3 == 0) {
      param_1[1] = (int)param_2;
    }
    *param_1 = (int)param_2;
  }
  bVar1 = _DAT_8091de0c == 1;
  param_1[2] = param_1[2] + 1;
  if (bVar1) {
    FUN_806215c4(uVar2);
    FUN_8062408c(FUN_8063d520,param_1);
    return;
  }
  if (param_1[4] == 0) {
    FUN_806215c4(uVar2);
    return;
  }
  _DAT_8091de0c = 1;
  FUN_806215c4(uVar2);
  if (((undefined *)param_1[-1] == PTR_DAT_80918340) ||
     ((undefined *)param_1[-1] == *(undefined **)(PTR_DAT_80918340 + 0x24))) {
    if (DAT_8091742c == 0) goto LAB_8063d4fc;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x26f,param_1 + -1);
    }
    uVar2 = 0x26f;
    if ((_DAT_8091dc50 & 0x10000010) != 0x10000010) goto LAB_8063d4fc;
    piVar4 = param_1 + -1;
  }
  else {
    if (DAT_8091742c == 0) goto LAB_8063d4fc;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x270,param_1 + -9);
    }
    uVar2 = 0x270;
    if ((_DAT_8091dc50 & 0x10000010) != 0x10000010) goto LAB_8063d4fc;
    piVar4 = param_1 + -9;
  }
  (*_DAT_8091dc40)(uVar2,1,0,piVar4,0,0,0,0);
LAB_8063d4fc:
  FUN_80617aec(param_1 + 4);
  FUN_80623958();
  return;
}


/* 0x8063d520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063d520(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  if ((*(undefined **)(param_1 + -4) == PTR_DAT_80918340) ||
     (*(undefined **)(param_1 + -4) == *(undefined **)(PTR_DAT_80918340 + 0x24))) {
    if (DAT_8091742c == 0) goto LAB_8063d644;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x26f,param_1 + -4);
    }
    uVar1 = 0x26f;
    if ((_DAT_8091dc50 & 0x10000010) != 0x10000010) goto LAB_8063d644;
    iVar2 = param_1 + -4;
  }
  else {
    if (DAT_8091742c == 0) goto LAB_8063d644;
    if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
      (*_DAT_8091dc68)(0x270,param_1 + -0x24);
    }
    uVar1 = 0x270;
    if ((_DAT_8091dc50 & 0x10000010) != 0x10000010) goto LAB_8063d644;
    iVar2 = param_1 + -0x24;
  }
  (*_DAT_8091dc40)(uVar1,1,0,iVar2,0,0,0,0);
LAB_8063d644:
  FUN_80617aec(param_1 + 0x10);
  return;
}


/* 0x8063d65c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8063d65c(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  uVar1 = FUN_806215d0();
  piVar3 = (int *)*param_1;
  do {
    if (piVar3 != (int *)0x0) {
      *param_1 = *piVar3;
      param_1[2] = param_1[2] + -1;
      FUN_806215c4(uVar1);
      return (int)piVar3;
    }
    if (param_2 == 0) {
      FUN_806215c4(uVar1);
      FUN_805f24e0(0x3d0002);
      return 0;
    }
    _DAT_8091de0c = 1;
    FUN_806215c4(uVar1);
    if (((undefined *)param_1[-1] == PTR_DAT_80918340) ||
       ((undefined *)param_1[-1] == *(undefined **)(PTR_DAT_80918340 + 0x24))) {
      if (DAT_8091742c != 0) {
        if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
          (*_DAT_8091dc68)(0x270,param_1 + -1);
        }
        uVar1 = 0x270;
        if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
          piVar3 = param_1 + -1;
          goto LAB_8063d7c8;
        }
      }
    }
    else if ((((undefined *)param_1[-9] == PTR_DAT_80918340) ||
             ((undefined *)param_1[-9] == *(undefined **)(PTR_DAT_80918340 + 0x24))) &&
            (DAT_8091742c != 0)) {
      if ((_DAT_8091dcdc & 0x10000003) == 0x10000003) {
        (*_DAT_8091dc68)(0x26f,param_1 + -9);
      }
      uVar1 = 0x26f;
      if ((_DAT_8091dc50 & 0x10000010) == 0x10000010) {
        piVar3 = param_1 + -9;
LAB_8063d7c8:
        (*_DAT_8091dc40)(uVar1,1,0,piVar3,0,0,0,0);
      }
    }
    FUN_80617ee0(param_1 + 4,param_2);
    iVar2 = FUN_80623958();
    if (iVar2 == 1) {
      return -1;
    }
    if (iVar2 != 0) {
      return 0;
    }
    uVar1 = FUN_806215d0();
    piVar3 = (int *)*param_1;
  } while( true );
}


/* 0x8063d85c */

int FUN_8063d85c(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_2 == (int *)0x0) {
    iVar1 = param_1[2];
  }
  else {
    uVar2 = FUN_806215d0();
    param_1 = (int *)*param_1;
    piVar3 = param_2;
    while ((param_1 != (int *)0x0 && (param_3 = param_3 + -1, -1 < param_3))) {
      *piVar3 = (int)param_1;
      param_1 = (int *)*param_1;
      piVar3 = piVar3 + 1;
    }
    FUN_806215c4(uVar2);
    iVar1 = (int)piVar3 - (int)param_2 >> 2;
  }
  return iVar1;
}


/* 0x8063d8e4 */

int FUN_8063d8e4(int *param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_806215d0();
  param_1 = (int *)*param_1;
  while ((param_1 != (int *)0x0 && (iVar2 = (*param_2)(param_1,param_3), iVar2 != 0))) {
    param_1 = (int *)*param_1;
  }
  FUN_806215c4(uVar1);
  return (int)param_1;
}


/* 0x8063d970 */

uint FUN_8063d970(ushort *param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  bool bVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0;
  bVar4 = ((uint)param_1 & 1) != 0;
  if (bVar4) {
    uVar7 = (uint)*(byte *)param_1;
    param_1 = (ushort *)((int)param_1 + 1);
    param_2 = param_2 + -1;
  }
  if (param_2 < 2) goto LAB_8063da34;
  uVar6 = 1U - param_2 & 7;
  if (uVar6 != 0) {
    if (uVar6 < 6) {
      if (uVar6 < 4) {
        if (uVar6 < 2) goto LAB_8063da04;
        uVar5 = *param_1;
        param_1 = param_1 + 1;
        param_2 = param_2 + -2;
        uVar7 = uVar7 + uVar5;
      }
      uVar5 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + -2;
      uVar7 = uVar7 + uVar5;
    }
    uVar5 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + -2;
    uVar7 = uVar7 + uVar5;
    if (param_2 < 2) goto LAB_8063da34;
  }
LAB_8063da04:
  do {
    uVar5 = *param_1;
    puVar1 = param_1 + 1;
    puVar2 = param_1 + 2;
    puVar3 = param_1 + 3;
    param_1 = param_1 + 4;
    param_2 = param_2 + -8;
    uVar7 = uVar7 + uVar5 + (uint)*puVar1 + (uint)*puVar2 + (uint)*puVar3;
  } while (1 < param_2);
LAB_8063da34:
  if (0 < param_2) {
    uVar7 = uVar7 + (uint)*(byte *)param_1 * 0x100;
  }
  uVar7 = (uVar7 & 0xffff) + (uVar7 >> 0x10);
  uVar7 = (uVar7 & 0xffff) + (uVar7 >> 0x10);
  if (bVar4) {
    uVar7 = (uVar7 & 0xff) << 8 | (uVar7 & 0xff00) >> 8;
  }
  return ~uVar7;
}


/* 0x8063da80 */

undefined4
FUN_8063da80(int *param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  uint local_res8 [2];
  uint local_20 [2];

  local_20[0] = 0;
  local_res8[0] = param_3;
  if (*param_1 == 0) {
    if (DAT_8091b520 == 0) {
      return 1;
    }
    iVar2 = (**(code **)(param_1[1] + 0x10))(param_1);
    iVar3 = (**(code **)(param_1[1] + 0x18))(param_1,0);
    if (iVar3 != 0) {
      iVar1 = (**(code **)(param_1[1] + 0x14))(param_1,param_5);
      local_res8[0] = iVar2 - 4;
      if (iVar1 != 0) {
        iVar1 = FUN_8060f380(param_1,local_res8);
        if (iVar1 == 0) {
          return 0;
        }
        local_20[0] = FUN_8063d970((iVar3 - iVar2) + 4,local_res8[0]);
        local_20[0] = local_20[0] | 0xffff0000;
        iVar3 = (**(code **)(param_1[1] + 0x14))(param_1,param_4);
        if (((iVar3 != 0) && (iVar3 = FUN_8060f380(param_1,local_20), iVar3 != 0)) &&
           (iVar2 = (**(code **)(param_1[1] + 0x14))(param_1,iVar2), iVar2 != 0)) {
          return 1;
        }
      }
    }
  }
  else {
    if (*param_1 != 1) {
      return 1;
    }
    if (DAT_8091b520 == 0) {
      if ((param_2 & 0xffff0000) == 0) {
        return 1;
      }
      DAT_8091b520 = 1;
    }
    else if ((param_2 & 0xffff0000) == 0) {
      DAT_8091b520 = 0;
      return 1;
    }
    iVar2 = (**(code **)(param_1[1] + 0x10))(param_1);
    iVar3 = (**(code **)(param_1[1] + 0x18))(param_1,0);
    if (iVar3 != 0) {
      if (0x1000 < local_res8[0]) {
        return 0;
      }
      sVar4 = FUN_8063d970((iVar3 - iVar2) + 4);
      if (sVar4 == 0) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


/* 0x8063dc70 */

void FUN_8063dc70(void)

{
  DAT_80917420 = FUN_8063e308;
  return;
}


/* 0x8063dc84 */

undefined4 FUN_8063dc84(void)

{
  return 2;
}


/* 0x8063dc94 */

undefined4 FUN_8063dc94(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if (((uVar1 & 0xfc000000) != 0xc000000) && ((uVar1 & 0xfc00003f) != 9)) {
    uVar1 = uVar1 & 0xfc1f0000;
    if (uVar1 == 0x4100000 || uVar1 == 0x4110000) {
      return 1;
    }
    if (uVar1 != 0x4120000 && uVar1 != 0x4130000) {
      return 0;
    }
  }
  return 1;
}


/* 0x8063dd1c */

undefined4 FUN_8063dd1c(undefined4 param_1)

{
  undefined1 auStack_a0 [4];
  undefined4 local_9c;

  FUN_806151e0(param_1,auStack_a0);
  return local_9c;
}


/* 0x8063dd3c */

void FUN_8063dd3c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;

  iVar1 = FUN_806151e0(param_1,auStack_a8);
  if (iVar1 == 0) {
    local_a4 = param_2;
    FUN_80615244(param_1,auStack_a8);
  }
  return;
}


/* 0x8063ddb0 */

void FUN_8063ddb0(int param_1)

{
  char *pcVar1;
  uint uVar2;

  if ((*(uint *)(param_1 + 0x14) & 0x10) == 0) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x14) & 3;
  FUN_805f2918(s__hard__806be160);
  if (uVar2 == 1) {
    pcVar1 = s_data_write__806be17c;
    goto LAB_8063de50;
  }
  if (uVar2 < 2) {
    if (uVar2 == 0) {
      pcVar1 = s_inst___806be168;
      goto LAB_8063de50;
    }
  }
  else {
    if (uVar2 == 2) {
      pcVar1 = s_data_read__806be170;
      goto LAB_8063de50;
    }
    if (uVar2 == 3) {
      pcVar1 = s_data_r_w__806be188;
      goto LAB_8063de50;
    }
  }
  pcVar1 = s_unknown__806be194;
LAB_8063de50:
  FUN_805f2918(pcVar1);
  return;
}


/* 0x8063de70 */

undefined ** FUN_8063de70(uint *param_1)

{
  undefined *puVar1;
  uint *puVar2;
  undefined **ppuVar3;

  ppuVar3 = &PTR_DAT_8091b540;
  puVar2 = &DAT_8091b544;
  puVar1 = PTR_DAT_8091b540;
  while( true ) {
    if (puVar1 == (undefined *)0x0) {
      FUN_805f24e0(0x70001);
      return (undefined **)0x0;
    }
    if ((puVar2[1] & *param_1) == *puVar2) break;
    ppuVar3 = ppuVar3 + 4;
    puVar1 = *ppuVar3;
    puVar2 = puVar2 + 4;
  }
  return ppuVar3;
}


/* 0x8063ded4 */

void FUN_8063ded4(uint *param_1,undefined4 *param_2,uint param_3,undefined4 param_4,code *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_s0;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;

  FUN_805f2918(s___06x_806bed68,param_3);
  FUN_805f2918(s__08x_806bed70,*param_1);
  if (param_2 == (undefined4 *)0x0) {
    FUN_805f2918(s___8s___08x_806bed7c,&DAT_806bed88,*param_1);
  }
  else {
    uVar6 = *param_1;
    FUN_805f2918(s___8s_806bed90,*param_2);
    pbVar7 = (byte *)param_2[3];
    uVar4 = (uint)*pbVar7;
    if (uVar4 != 0) {
      uVar8 = uVar6 >> 6;
      do {
        if (0x49 < uVar4 - 0x2c) {
switchD_8063dfb4_caseD_2c:
          puVar3 = &DAT_806bed98;
          uVar5 = uVar4;
          goto LAB_8063e1a0;
        }
        uVar5 = (int)(uVar6 << 0x10) >> 0x10;
        switch(uVar4) {
        default:
          goto switchD_8063dfb4_caseD_2c;
        case 0x30:
          uVar5 = FUN_8063e21c(uVar6 >> 0xb & 0x1f);
          puVar3 = &DAT_806bed9c;
          break;
        case 0x31:
          uVar5 = FUN_8063e248(uVar6 >> 0xb & 0x1f);
          puVar3 = &DAT_806bed9c;
          break;
        case 0x42:
          FUN_805f2918(s___x___x__806bedb8,(uVar8 & 0xfffff) >> 10,uVar8 & 0xfffff);
          pbVar7 = pbVar7 + 1;
          goto LAB_8063e1a8;
        case 0x43:
          puVar3 = &DAT_806beda8;
          uVar5 = uVar6 >> 0x10 & 0x1f;
          break;
        case 0x53:
          puVar3 = &DAT_806bedac;
          uVar5 = uVar8 & 0xfffff;
          break;
        case 0x62:
          (*param_5)(param_3 + ((int)(uVar6 << 0x10) >> 0xe) + 4);
          pbVar7 = pbVar7 + 1;
          goto LAB_8063e1a8;
        case 0x66:
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (bVar1 == 0x73) {
            uVar4 = uVar6 >> 0xb;
LAB_8063e060:
            uVar5 = uVar4 & 0x1f;
          }
          else {
            uVar5 = unaff_s0;
            if (bVar1 < 0x74) {
              if (bVar1 == 100) {
                uVar4 = uVar6 >> 6;
                goto LAB_8063e060;
              }
            }
            else if (bVar1 == 0x74) {
              uVar4 = uVar6 >> 0x10;
              goto LAB_8063e060;
            }
          }
          puVar3 = &DAT_806beda0;
          unaff_s0 = uVar5;
          break;
        case 0x67:
          puVar3 = &DAT_806bedb0;
          uVar5 = uVar6 & 0x1ffffff;
          break;
        case 0x69:
          puVar3 = &DAT_806beda8;
          break;
        case 0x6a:
          (*param_5)(param_3 & 0xf0000000 | (uVar6 & 0x3ffffff) << 2);
          pbVar7 = pbVar7 + 1;
          goto LAB_8063e1a8;
        case 0x6d:
          uVar2 = FUN_8063e1f0(uVar6 >> 0x15 & 0x1f);
          FUN_805f2918(s__d__s__806bedc4,uVar5,uVar2);
          pbVar7 = pbVar7 + 1;
          goto LAB_8063e1a8;
        case 0x72:
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (bVar1 == 0x73) {
            uVar4 = uVar6 >> 0x15;
LAB_8063e000:
            unaff_s0 = uVar4 & 0x1f;
          }
          else if (bVar1 < 0x74) {
            if (bVar1 == 100) {
              uVar4 = uVar6 >> 0xb;
              goto LAB_8063e000;
            }
          }
          else if (bVar1 == 0x74) {
            uVar4 = uVar6 >> 0x10;
            goto LAB_8063e000;
          }
          uVar5 = FUN_8063e1f0(unaff_s0);
          puVar3 = &DAT_806bed9c;
          break;
        case 0x73:
          puVar3 = &DAT_806beda8;
          uVar5 = uVar8 & 0x1f;
          break;
        case 0x75:
          puVar3 = &DAT_806bedac;
          uVar5 = uVar6 & 0xffff;
        }
LAB_8063e1a0:
        pbVar7 = pbVar7 + 1;
        FUN_805f2918(puVar3,uVar5);
LAB_8063e1a8:
        uVar4 = (uint)*pbVar7;
      } while (uVar4 != 0);
    }
    FUN_805f2918(&DAT_806bedcc);
  }
  return;
}


/* 0x8063e1f0 */

undefined * FUN_8063e1f0(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x20) {
    puVar1 = (&PTR_DAT_8091cff0)[param_1];
  }
  else {
    puVar1 = &DAT_806bef7c;
  }
  return puVar1;
}


/* 0x8063e21c */

char * FUN_8063e21c(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x18) {
    pcVar1 = (&PTR_s_config_8091d070)[param_1];
  }
  else {
    pcVar1 = s_unknown_806bf018;
  }
  return pcVar1;
}


/* 0x8063e248 */

char * FUN_8063e248(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x20) {
    pcVar1 = (&PTR_DAT_8091d0d0)[param_1];
  }
  else {
    pcVar1 = s_unknown_806bf018;
  }
  return pcVar1;
}


/* 0x8063e2a0 */

void FUN_8063e2a0(undefined4 param_1)

{
  FUN_805f2918(&DAT_806bedac,param_1);
  return;
}


/* 0x8063e2c4 */

undefined4 FUN_8063e2c4(undefined4 *param_1)

{
  FUN_805f2918(s___06x_806bed68);
  FUN_805f2918(s__08x_806bed70,*param_1);
  return 1;
}


/* 0x8063e308 */

undefined4 FUN_8063e308(undefined4 param_1,undefined4 param_2,code *param_3)

{
  undefined4 uVar1;

  if (param_3 == (code *)0x0) {
    param_3 = FUN_8063e2a0;
  }
  uVar1 = FUN_8063de70(param_1);
  FUN_8063ded4(param_1,uVar1,param_2,1,param_3);
  return 1;
}


/* 0x8063e930 */

undefined4 FUN_8063e930(uint param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = 0xffffffff;
  if (param_1 != 0xffffffff) {
    if (**(int **)(param_2 + 0x48) == 0) {
      uVar1 = FUN_80611ff8(0xd);
      **(undefined4 **)(param_2 + 0x48) = uVar1;
    }
    FUN_80621c94(**(undefined4 **)(param_2 + 0x48),0xffffffff);
    uVar1 = FUN_8063132c(param_2,param_1 & 0xff);
    if (**(int **)(param_2 + 0x48) == 0) {
      uVar2 = FUN_80611ff8(0xd);
      **(undefined4 **)(param_2 + 0x48) = uVar2;
    }
    FUN_80621a38(**(undefined4 **)(param_2 + 0x48));
  }
  return uVar1;
}


/* 0x8063e9e0 */

undefined4 FUN_8063e9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (DAT_80916a70 != 0) {
    if (DAT_80916a70 == 1) {
      param_4 = 0;
    }
    else if (DAT_80916a70 == 2) {
      param_4 = 3;
    }
    iVar1 = FUN_8063f56c(param_1,param_4);
    if (iVar1 != 0) {
      FUN_805e5570(param_2,iVar1,param_3);
      FUN_805f84f8(iVar1);
      return param_2;
    }
  }
  return param_1;
}


/* 0x8063eaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8063eaa0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_138 [264];
  undefined1 auStack_30 [24];

  uVar1 = DAT_80916a70;
  DAT_80916a70 = 2;
  do {
    FUN_805f2918(s___s__is_overloaded___Please_sele_806bf0c0,param_1);
    iVar5 = 0;
    if (0 < _DAT_8095fc98) {
      iVar2 = 0;
      do {
        uVar3 = FUN_805dde68(*(undefined4 *)(&DAT_8095fbd0 + iVar2),auStack_138,0x101);
        iVar5 = iVar5 + 1;
        FUN_805f2918(s__3d___s_806bf0e8,iVar5,uVar3);
        iVar2 = iVar5 * 4;
      } while (iVar5 < _DAT_8095fc98);
    }
    FUN_805f2918(s_Enter_<number>_to_select__anythi_806bf0f4);
    puVar4 = (undefined4 *)FUN_805e2b84();
    FUN_805e05d0(auStack_30,10,*puVar4);
    iVar5 = FUN_805e34d0(auStack_30);
  } while (_DAT_8095fc98 <= iVar5 + -1);
  DAT_80916a70 = uVar1;
  return;
}


/* 0x8063ebb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8063ebb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;

  _DAT_8095fc98 = 0;
  FUN_805fd234(param_1,FUN_8063ec6c,param_2);
  if (_DAT_8095fc98 == 0) {
LAB_8063ec28:
    bVar2 = false;
  }
  else {
    if (_DAT_8095fc98 == 1) {
      uVar3 = _DAT_8095fbd0;
    }
    else {
      iVar1 = FUN_8063eaa0(param_2);
      if (iVar1 < 0) goto LAB_8063ec28;
      uVar3 = *(undefined4 *)(&DAT_8095fbd0 + iVar1 * 4);
    }
    iVar1 = FUN_805fcdbc(param_1,uVar3,param_4,param_3);
    bVar2 = iVar1 == 0;
  }
  return bVar2;
}


/* 0x8063ec6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8063ec6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  bVar1 = false;
  iVar3 = FUN_8063ed34(param_1 + 1,param_4);
  if (iVar3 != 0) {
    iVar3 = FUN_8063ed34(iVar3 + 1,&DAT_806bf128);
    bVar1 = iVar3 != 0;
  }
  bVar2 = false;
  if (!bVar1) {
    iVar3 = FUN_8063ed34(param_1,param_4);
    if (iVar3 != 0) {
      iVar3 = FUN_8063ed34(iVar3 + 1,&DAT_806bf128);
      bVar2 = iVar3 != 0;
    }
    if (!bVar2) {
      return 1;
    }
  }
  if (_DAT_8095fc98 < 0x32) {
    iVar3 = _DAT_8095fc98 * 4;
    _DAT_8095fc98 = _DAT_8095fc98 + 1;
    *(int *)(&DAT_8095fbd0 + iVar3) = param_1;
  }
  return 1;
}


/* 0x8063ed34 */

char * FUN_8063ed34(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)0x0;
  if (*param_2 != '\0') {
    if (*param_1 == '\0') {
      pcVar2 = (char *)0x0;
    }
    else {
      if (*param_1 == *param_2) {
        do {
          cVar1 = *param_2;
          param_2 = param_2 + 1;
          if (cVar1 == '\0') goto LAB_8063ed80;
          param_1 = param_1 + 1;
        } while (*param_1 == *param_2);
      }
      pcVar2 = (char *)0x0;
      if (*param_2 == '\0') {
LAB_8063ed80:
        pcVar2 = param_1 + -1;
      }
    }
  }
  return pcVar2;
}


/* 0x8063ed90 */

int FUN_8063ed90(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_805e5490(param_2);
  while( true ) {
    param_1 = FUN_805e50d0(param_1,*param_2);
    if (param_1 == 0) {
      return 0;
    }
    iVar2 = FUN_805e5520(param_1,param_2,uVar1);
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}


/* 0x8063ee14 */

int FUN_8063ee14(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  iVar3 = 0;
  bVar1 = PTR_PTR_80916aa0[*(byte *)*param_1];
  pbVar2 = (byte *)*param_1;
  while ((bVar1 & 4) != 0) {
    bVar1 = *pbVar2;
    *param_1 = pbVar2 + 1;
    iVar3 = iVar3 * 10 + -0x30 + (uint)bVar1;
    bVar1 = PTR_PTR_80916aa0[pbVar2[1]];
    pbVar2 = pbVar2 + 1;
  }
  return iVar3;
}


/* 0x8063ee88 */

undefined4 FUN_8063ee88(char *param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  uint uVar9;
  int local_60;
  int local_5c;
  undefined4 local_50 [8];
  char *local_30 [2];

  iVar1 = FUN_805e5490();
  *param_2 = 0;
  local_50[0] = param_3;
  if (*param_1 == '_') {
    cVar5 = '_';
    if (param_1[1] == '_') {
      if ((param_1[2] == 'o') && (local_30[0] = param_1 + 4, param_1[3] == 'p')) goto LAB_8063f394;
      cVar5 = *param_1;
    }
    if ((((cVar5 == '_') && (param_1[1] == '_')) && ((byte)param_1[2] - 0x61 < 0x1a)) &&
       ((byte)param_1[3] - 0x61 < 0x1a)) {
      if (param_1[4] == '\0') {
        iVar1 = 0;
        ppuVar8 = &PTR_DAT_806bf130;
        uVar9 = 0;
        while( true ) {
          puVar7 = *ppuVar8;
          iVar2 = FUN_805e5490(puVar7);
          if ((iVar2 == 2) &&
             (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,2), iVar2 = iVar1, iVar3 == 0)) break;
          puVar7 = ppuVar8[3];
          iVar2 = iVar1 + 0xc;
          iVar3 = FUN_805e5490(puVar7);
          if ((iVar3 == 2) && (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,2), iVar3 == 0)) break;
          puVar7 = ppuVar8[6];
          iVar2 = iVar1 + 0x18;
          iVar3 = FUN_805e5490(puVar7);
          if ((iVar3 == 2) && (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,2), iVar3 == 0)) break;
          ppuVar8 = ppuVar8 + 9;
          uVar9 = uVar9 + 3;
          iVar1 = iVar1 + 0x24;
          if (0x4d < uVar9) {
            return 0;
          }
        }
        FUN_805e5090(param_2,s_operator_806bf790);
        uVar6 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar2);
      }
      else {
        if ((byte)param_1[2] != 0x61) {
          return 0;
        }
        if (param_1[5] != '\0') {
          return 0;
        }
        iVar1 = 0;
        ppuVar8 = &PTR_DAT_806bf130;
        uVar9 = 0;
        while( true ) {
          puVar7 = *ppuVar8;
          iVar2 = FUN_805e5490(puVar7);
          if ((iVar2 == 3) &&
             (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,3), iVar2 = iVar1, iVar3 == 0)) break;
          puVar7 = ppuVar8[3];
          iVar2 = iVar1 + 0xc;
          iVar3 = FUN_805e5490(puVar7);
          if ((iVar3 == 3) && (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,3), iVar3 == 0)) break;
          puVar7 = ppuVar8[6];
          iVar2 = iVar1 + 0x18;
          iVar3 = FUN_805e5490(puVar7);
          if ((iVar3 == 3) && (iVar3 = FUN_805e4e60(puVar7,param_1 + 2,3), iVar3 == 0)) break;
          ppuVar8 = ppuVar8 + 9;
          uVar9 = uVar9 + 3;
          iVar1 = iVar1 + 0x24;
          if (0x4d < uVar9) {
            return 0;
          }
        }
        FUN_805e5090(param_2,s_operator_806bf790);
        uVar6 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar2);
      }
      goto LAB_8063f344;
    }
  }
  if (((2 < iVar1) && (*param_1 == 'o')) && (param_1[1] == 'p')) {
    iVar2 = FUN_805e50d0(&DAT_8091d304,param_1[2]);
    if (iVar2 != 0) {
      if ((9 < iVar1) && (iVar2 = FUN_805e4e60(param_1 + 3,s_assign__806bf79c,7), iVar2 == 0)) {
        iVar1 = iVar1 + -10;
        iVar2 = 0;
        ppuVar8 = &PTR_DAT_806bf130;
        uVar9 = 0;
        while( true ) {
          puVar7 = *ppuVar8;
          iVar3 = FUN_805e5490(puVar7);
          if ((iVar3 == iVar1) &&
             (iVar4 = FUN_805e4e60(puVar7,param_1 + 10,iVar1), iVar3 = iVar2, iVar4 == 0)) break;
          puVar7 = ppuVar8[3];
          iVar3 = iVar2 + 0xc;
          iVar4 = FUN_805e5490(puVar7);
          if ((iVar4 == iVar1) && (iVar4 = FUN_805e4e60(puVar7,param_1 + 10,iVar1), iVar4 == 0))
          break;
          puVar7 = ppuVar8[6];
          iVar3 = iVar2 + 0x18;
          iVar4 = FUN_805e5490(puVar7);
          if ((iVar4 == iVar1) && (iVar4 = FUN_805e4e60(puVar7,param_1 + 10,iVar1), iVar4 == 0))
          break;
          ppuVar8 = ppuVar8 + 9;
          uVar9 = uVar9 + 3;
          iVar2 = iVar2 + 0x24;
          if (0x4d < uVar9) {
            return 0;
          }
        }
        FUN_805e5090(param_2,s_operator_806bf790);
        FUN_805e5090(param_2,*(undefined4 *)((int)&PTR_DAT_806bf134 + iVar3));
        FUN_805e5090(param_2,&DAT_806bf73c);
        return 1;
      }
      iVar1 = iVar1 + -3;
      iVar2 = 0;
      ppuVar8 = &PTR_DAT_806bf130;
      uVar9 = 0;
      while( true ) {
        puVar7 = *ppuVar8;
        iVar3 = FUN_805e5490(puVar7);
        if ((iVar3 == iVar1) &&
           (iVar4 = FUN_805e4e60(puVar7,param_1 + 3,iVar1), iVar3 = iVar2, iVar4 == 0)) break;
        puVar7 = ppuVar8[3];
        iVar3 = iVar2 + 0xc;
        iVar4 = FUN_805e5490(puVar7);
        if ((iVar4 == iVar1) && (iVar4 = FUN_805e4e60(puVar7,param_1 + 3,iVar1), iVar4 == 0)) break;
        puVar7 = ppuVar8[6];
        iVar3 = iVar2 + 0x18;
        iVar4 = FUN_805e5490(puVar7);
        if ((iVar4 == iVar1) && (iVar4 = FUN_805e4e60(puVar7,param_1 + 3,iVar1), iVar4 == 0)) break;
        ppuVar8 = ppuVar8 + 9;
        uVar9 = uVar9 + 3;
        iVar2 = iVar2 + 0x24;
        if (0x4d < uVar9) {
          return 0;
        }
      }
      FUN_805e5090(param_2,s_operator_806bf790);
      uVar6 = *(undefined4 *)((int)&PTR_DAT_806bf134 + iVar3);
LAB_8063f344:
      FUN_805e5090(param_2,uVar6);
      return 1;
    }
  }
  if (iVar1 < 5) {
    return 0;
  }
  iVar1 = FUN_805e4e60(param_1,&DAT_806bf7a4,4);
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_805e50d0(&DAT_8091d304,param_1[4]);
  local_30[0] = param_1 + 5;
  if (iVar1 == 0) {
    return 0;
  }
LAB_8063f394:
  iVar1 = FUN_806412cc(local_50,local_30,&local_60);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805e5090(param_2,s_operator_806bf784);
  FUN_805e54c0(param_2,local_60,local_5c - local_60);
  FUN_806429f8(&local_60);
  return 1;
}


/* 0x8063f410 */

undefined * FUN_8063f410(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  uint *puVar6;
  uint uVar7;

  iVar1 = FUN_805e5490();
  uVar7 = 0;
  param_2 = param_2 & 2;
  ppuVar4 = &PTR_DAT_806bf130;
  puVar6 = &DAT_806bf138;
  ppuVar5 = &PTR_DAT_806bf134;
  while( true ) {
    puVar3 = *ppuVar5;
    iVar2 = FUN_805e5490(puVar3);
    if (((iVar2 == iVar1) && (param_2 == (*puVar6 & 2))) &&
       (iVar2 = FUN_805e4e60(puVar3,param_1,iVar1), iVar2 == 0)) {
      return *ppuVar4;
    }
    puVar3 = ppuVar5[3];
    iVar2 = FUN_805e5490(puVar3);
    if (((iVar2 == iVar1) && (param_2 == (puVar6[3] & 2))) &&
       (iVar2 = FUN_805e4e60(puVar3,param_1,iVar1), iVar2 == 0)) break;
    puVar3 = ppuVar5[6];
    iVar2 = FUN_805e5490(puVar3);
    if (((iVar2 == iVar1) && (param_2 == (puVar6[6] & 2))) &&
       (iVar2 = FUN_805e4e60(puVar3,param_1,iVar1), iVar2 == 0)) {
      return ppuVar4[6];
    }
    ppuVar4 = ppuVar4 + 9;
    puVar6 = puVar6 + 9;
    uVar7 = uVar7 + 3;
    ppuVar5 = ppuVar5 + 9;
    if (0x4d < uVar7) {
      return (undefined *)0x0;
    }
  }
  return ppuVar4[3];
}


/* 0x8063f56c */

undefined4 FUN_8063f56c(char *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *local_res0 [4];
  undefined1 auStack_40 [16];
  uint local_30 [4];
  int local_20;
  int local_1c;

  iVar2 = 0;
  uVar1 = 0;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    local_res0[0] = param_1;
    FUN_805e5050(local_30,0,0x20);
    local_30[0] = param_2;
    if ((param_2 & 0xf00) == 0) {
      local_30[0] = param_2 | DAT_8091d300 & 0xf00;
    }
    FUN_80642a38(auStack_40);
    if ((local_30[0] & 0x300) != 0) {
      iVar2 = FUN_80640874(local_30,local_res0,auStack_40);
    }
    if (((iVar2 != 0) || (iVar2 = FUN_80640454(local_30,local_res0,auStack_40), iVar2 != 0)) &&
       (*local_res0[0] != '\0')) {
      iVar2 = FUN_8063f730(local_30,local_res0,auStack_40);
    }
    if (local_20 == 2) {
      FUN_80642b94(auStack_40,s_global_constructors_keyed_to_806bf7ac);
      local_20 = 0;
    }
    else if (local_1c == 2) {
      FUN_80642b94(auStack_40,s_global_destructors_keyed_to_806bf7cc);
      local_1c = 0;
    }
    uVar1 = FUN_8063f6b0(local_30,auStack_40,iVar2);
  }
  return uVar1;
}


/* 0x8063f6b0 */

undefined4 FUN_8063f6b0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;

  FUN_80641f20();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_805f84f8();
  }
  if (param_3 == 0) {
    FUN_806429f8(param_2);
    uVar1 = 0;
  }
  else {
    FUN_80642b34(param_2,&DAT_806bf4e0,1);
    uVar1 = *param_2;
  }
  return uVar1;
}


/* 0x8063f730 */

int FUN_8063f730(uint *param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];

  iVar4 = 1;
  bVar2 = false;
  bVar1 = 0;
  iVar3 = 0;
  do {
    if (*(char *)*param_2 == '\0') break;
    switch(*(char *)*param_2) {
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
      if (iVar3 == 0) {
        iVar3 = *param_2;
      }
      iVar4 = FUN_80640360(param_1,param_2,param_3);
      goto LAB_8063f830;
    default:
      iVar4 = 0;
      if ((*param_1 & 0x300) != 0) goto LAB_8063f994;
      break;
    case 'C':
      if (iVar3 == 0) {
        iVar3 = *param_2;
      }
      *param_2 = *param_2 + 1;
      param_1[7] = 1;
      break;
    case 'F':
      *param_2 = *param_2 + 1;
      iVar3 = 0;
      if ((*param_1 & 0xc00) != 0) {
        FUN_80641f20(param_1);
      }
LAB_8063f994:
      bVar2 = true;
      iVar4 = FUN_80641f88(param_1,param_2,param_3);
      break;
    case 'Q':
      iVar3 = *param_2;
      iVar4 = FUN_80640f18(param_1,param_2,param_3,1,0);
LAB_8063f830:
      if (iVar4 != 0) {
        FUN_80641e5c(param_1,iVar3,*param_2 - iVar3);
      }
      if ((*param_1 & 0x300) != 0) {
        bVar1 = 1;
      }
      iVar3 = 0;
      break;
    case 'S':
      if (iVar3 == 0) {
        iVar3 = *param_2;
      }
      *param_2 = *param_2 + 1;
      param_1[6] = 1;
      break;
    case '_':
      iVar4 = 0;
      break;
    case 't':
      FUN_80642a38(auStack_48);
      FUN_80642a38(auStack_38);
      if (iVar3 == 0) {
        iVar3 = *param_2;
      }
      iVar4 = FUN_8063faa4(param_1,param_2,auStack_38,auStack_48);
      if (iVar4 != 0) {
        FUN_80641e5c(param_1,iVar3,*param_2 - iVar3);
      }
      FUN_80642a54(auStack_38,&DAT_806bf7ec);
      FUN_80642be8(param_3,auStack_38);
      if ((param_1[5] & 1) != 0) {
        FUN_80642b94(auStack_48,&DAT_806bf5b8);
        FUN_80642acc(param_3,auStack_48);
        param_1[5] = param_1[5] - 1;
      }
      if (((param_1[4] & 1) != 0) || ((param_1[5] & 1) != 0)) {
        FUN_80642acc(param_3,auStack_48);
        param_1[4] = param_1[4] - 1;
      }
      FUN_806429f8(auStack_48);
      FUN_806429f8(auStack_38);
      iVar3 = 0;
      bVar1 = 1;
    }
    if ((bool)(iVar4 != 0 & bVar1)) {
      bVar2 = true;
      iVar4 = FUN_80641f88(param_1,param_2,param_3);
    }
  } while (iVar4 != 0);
  if ((iVar4 != 0 && !bVar2) && ((*param_1 & 0x300) != 0)) {
    iVar4 = FUN_80641f88(param_1,param_2,param_3);
  }
  if (iVar4 != 0) {
    if ((param_1[6] != 0) && ((*param_1 & 1) != 0)) {
      FUN_80642a54(param_3,s_static_806bf7f0);
    }
    if (((iVar4 != 0) && (param_1[7] != 0)) && ((*param_1 & 1) != 0)) {
      FUN_80642a54(param_3,s_const_806bf7f8);
    }
  }
  return iVar4;
}


/* 0x8063faa4 */

int FUN_8063faa4(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char cVar13;
  byte *pbVar14;
  undefined *puVar15;
  undefined1 auStack_60 [16];
  uint local_50 [2];
  undefined1 local_48;
  undefined1 local_47;
  undefined4 *local_3c;
  int local_34;
  int local_2c;

  bVar2 = false;
  local_2c = 0;
  *param_2 = *param_2 + 1;
  local_3c = param_1;
  local_50[0] = FUN_8063ee14(param_2);
  if (local_50[0] != 0) {
    uVar8 = FUN_805e5490(*param_2);
    if (uVar8 < local_50[0]) {
      return 0;
    }
    if (param_4 != 0) {
      FUN_80642b34(param_4,*param_2);
    }
    FUN_80642b34(param_3,*param_2,local_50[0]);
    *param_2 = *param_2 + local_50[0];
    FUN_80642a54(param_3,&DAT_806bf70c);
    iVar9 = FUN_80641210(param_2,local_50);
    if (iVar9 != 0) {
      local_34 = 0;
      if (local_2c < (int)local_50[0]) {
        do {
          if (bVar2) {
            FUN_80642a54(param_3,&DAT_806bf514);
          }
          pcVar12 = (char *)*param_2;
          if (*pcVar12 == 'Z') {
            *param_2 = (int)(pcVar12 + 1);
            local_2c = FUN_806412cc(local_3c,param_2,auStack_60);
            if (local_2c != 0) {
              FUN_80642acc(param_3,auStack_60);
            }
            FUN_806429f8(auStack_60);
            if (local_2c == 0) break;
          }
          else {
            bVar7 = false;
            bVar6 = false;
            bVar3 = false;
            bVar4 = false;
            bVar5 = false;
            bVar2 = false;
            local_2c = FUN_806412cc(local_3c,param_2,auStack_60);
            FUN_806429f8(auStack_60);
            if (local_2c == 0) break;
            cVar13 = *pcVar12;
            if (cVar13 != '\0') {
              do {
                switch(cVar13) {
                case 'C':
                case 'F':
                case 'M':
                case 'O':
                case 'S':
                case 'U':
                case 'V':
                  pcVar12 = pcVar12 + 1;
                  goto LAB_8063fcac;
                default:
                  bVar3 = true;
                  break;
                case 'P':
                case 'R':
                case 'p':
                  bVar7 = true;
                  break;
                case 'T':
                case 'v':
                  goto switchD_8063fc74_caseD_54;
                case 'b':
                  bVar5 = true;
                  break;
                case 'c':
                  bVar4 = true;
                  break;
                case 'd':
                case 'f':
                case 'r':
                  bVar6 = true;
                }
                bVar2 = true;
LAB_8063fcac:
                cVar13 = *pcVar12;
              } while (cVar13 != '\0' && !bVar2);
            }
            if (bVar3) {
              if (*(char *)*param_2 == 'm') {
                FUN_80642b34(param_3,&DAT_806bf6e8,1);
                *param_2 = *param_2 + 1;
              }
              pbVar14 = (byte *)*param_2;
              bVar1 = PTR_PTR_80916aa0[*pbVar14];
              while ((bVar1 & 4) != 0) {
                FUN_80642b34(param_3,pbVar14,1);
                iVar9 = *param_2;
                pbVar14 = (byte *)(iVar9 + 1);
                *param_2 = (int)pbVar14;
                bVar1 = PTR_PTR_80916aa0[*(byte *)(iVar9 + 1)];
              }
            }
            else if (bVar4) {
              if (*(char *)*param_2 == 'm') {
                FUN_80642b34(param_3,&DAT_806bf6e8,1);
                *param_2 = *param_2 + 1;
              }
              FUN_80642b34(param_3,&DAT_806bf914,1);
              iVar9 = FUN_8063ee14(param_2);
              if (iVar9 == 0) {
                local_2c = 0;
                break;
              }
              local_48 = (undefined1)iVar9;
              local_47 = 0;
              FUN_80642b34(param_3,&local_48,1);
              FUN_80642b34(param_3,&DAT_806bf914,1);
            }
            else if (bVar5) {
              iVar9 = FUN_8063ee14(param_2);
              if (iVar9 == 0) {
                FUN_80642b34(param_3,s_false_806bf918,5);
              }
              else if (iVar9 == 1) {
                FUN_80642b34(param_3,&DAT_806bf920,4);
              }
              else {
                local_2c = 0;
              }
            }
            else if (bVar6) {
              if (*(char *)*param_2 == 'm') {
                FUN_80642b34(param_3,&DAT_806bf6e8,1);
                *param_2 = *param_2 + 1;
              }
              pbVar14 = (byte *)*param_2;
              bVar1 = PTR_PTR_80916aa0[*pbVar14];
              while ((bVar1 & 4) != 0) {
                FUN_80642b34(param_3,pbVar14,1);
                iVar9 = *param_2;
                pbVar14 = (byte *)(iVar9 + 1);
                *param_2 = (int)pbVar14;
                bVar1 = PTR_PTR_80916aa0[*(byte *)(iVar9 + 1)];
              }
              if (*(char *)*param_2 == '.') {
                puVar15 = &DAT_806bf928;
                while( true ) {
                  FUN_80642b34(param_3,puVar15,1);
                  iVar9 = *param_2;
                  *param_2 = iVar9 + 1;
                  if ((PTR_PTR_80916aa0[*(byte *)(iVar9 + 1)] & 4) == 0) break;
                  puVar15 = (undefined *)*param_2;
                }
              }
              if (*(char *)*param_2 == 'e') {
                FUN_80642b34(param_3,&DAT_806bf92c,1);
                iVar9 = *param_2;
                *param_2 = iVar9 + 1;
                bVar1 = PTR_PTR_80916aa0[*(byte *)(iVar9 + 1)];
                while ((bVar1 & 4) != 0) {
                  FUN_80642b34(param_3,*param_2,1);
                  iVar9 = *param_2;
                  *param_2 = iVar9 + 1;
                  bVar1 = PTR_PTR_80916aa0[*(byte *)(iVar9 + 1)];
                }
              }
            }
            else if (bVar7) {
              iVar9 = FUN_8063ee14(param_2);
              if (iVar9 == 0) {
                local_2c = 0;
                break;
              }
              iVar10 = FUN_805f84d4(iVar9 + 1);
              FUN_805e5570(iVar10,*param_2,iVar9);
              *(undefined1 *)(iVar10 + iVar9) = 0;
              iVar11 = FUN_8063f56c(iVar10,*local_3c);
              FUN_80642b34(param_3,&DAT_806bf5d0,1);
              if (iVar11 == 0) {
                FUN_80642a54(param_3,iVar10);
              }
              else {
                FUN_80642a54(param_3,iVar11);
                FUN_805f84f8(iVar11);
              }
              FUN_805f84f8(iVar10);
              *param_2 = *param_2 + iVar9;
            }
          }
          bVar2 = true;
          local_34 = local_34 + 1;
        } while (local_34 < (int)local_50[0]);
      }
      if (*(char *)(*(int *)(param_3 + 4) + -1) == '>') {
        FUN_80642a54(param_3,&DAT_806bf934);
      }
      FUN_80642a54(param_3,&DAT_806bf71c);
      return local_2c;
    }
  }
switchD_8063fc74_caseD_54:
  return 0;
}

