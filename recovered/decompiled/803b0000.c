/* Ghidra pseudocode, grouped by entry address. */

/* 0x803b00b0 */

void FUN_803b00b0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803b0138;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803b0138;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803b0138:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803d0f04(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803b018c */

void FUN_803b018c(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803b0214;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803b0214;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803b0214:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803d0f14(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803b0268 */

void FUN_803b0268(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b028c */

undefined4 FUN_803b028c(int param_1)

{
  FUN_803b0268(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b0268(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b02cc */

int FUN_803b02cc(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(8), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,8);
  }
  return iVar1;
}


/* 0x803b0328 */

int FUN_803b0328(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    uVar3 = FUN_803d0f14(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803b0568) && (puVar5[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    iVar2 = iVar6;
    if (!bVar1) {
      uVar4 = FUN_803b02cc(uVar3);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      uVar3 = FUN_803b02cc(uVar3);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar6 = 0xd;
      }
      *param_5 = FUN_803b0568;
      param_5[1] = FUN_803b028c;
      param_5[2] = &LAB_803d0f54;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      iVar2 = iVar6;
    }
    if ((((iVar2 == 0) && (iVar2 = 5, *(char *)((int)param_2 + 10) == '\0')) &&
        (iVar2 = 10, -1 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) <= 0x7fffffff)) {
      if (puVar5[8] != 0) {
        if (*(int *)(param_3 + 4) != *(int *)puVar5[8]) {
          return 0xc;
        }
        if (*(int *)(param_3 + 4) == 0x7fffffff) {
          *(undefined4 *)(param_3 + 4) = 0;
        }
        else {
          *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
        }
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803d0f24(param_2,param_3,puVar5,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803d0f2c(param_2,param_3,param_4,puVar5);
      }
    }
  }
  return iVar2;
}


/* 0x803b0568 */

void FUN_803b0568(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d0f3c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b0598 */

undefined4 FUN_803b0598(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_250 [128];
  int local_50;
  uint *local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40 [6];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar7 = *param_2;
  piVar6 = (int *)0x0;
  local_40[0] = 0;
  local_48 = 0;
  iVar2 = FUN_800b6260(param_1,iVar7);
  iVar2 = iVar7 + iVar2;
  iVar3 = FUN_800b6260(param_1,iVar2);
  if (param_3 == 0xa0) {
    if (iVar2 + iVar3 != *param_1) {
      return 0;
    }
    local_44 = 0;
  }
  else {
    local_44 = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar2,&local_48,param_3,&local_44);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar7,local_40,param_3,&local_44);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_44 != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    piVar6 = (int *)FUN_803d1168(param_5,param_4,uVar1,param_3,local_40[0],local_48);
    if (piVar6 != (int *)0x0) {
      local_250[0] = *(uint *)(*piVar6 + 4);
      piVar5 = (int *)*piVar6;
      local_50 = 1;
      iVar3 = 0;
      iVar2 = local_50;
      if (0 < piVar5[1]) {
        do {
          local_250[iVar2] = (uint)*(byte *)(*piVar5 + iVar3);
          local_50 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_50 = iVar2;
          }
          piVar5 = (int *)*piVar6;
          iVar3 = iVar3 + 1;
          iVar2 = local_50;
        } while (iVar3 < piVar5[1]);
      }
      local_250[local_50] = *(uint *)(piVar6[1] + 4);
      piVar5 = (int *)piVar6[1];
      iVar3 = 0;
      local_50 = local_50 + 1;
      iVar2 = local_50;
      if (0 < piVar5[1]) {
        do {
          local_250[iVar2] = (uint)*(byte *)(*piVar5 + iVar3);
          local_50 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_50 = iVar2;
          }
          piVar5 = (int *)piVar6[1];
          iVar3 = iVar3 + 1;
          iVar2 = local_50;
        } while (iVar3 < piVar5[1]);
      }
      local_4c = local_250;
      goto LAB_803b07b0;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b07b0:
  FUN_800c4ce0(local_40[0]);
  FUN_800c4ce0(local_48);
  uVar4 = FUN_800b64a0(uVar1,piVar6,param_2,&local_50);
  return uVar4;
}


/* 0x803b0810 */

void FUN_803b0810(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_803d10c4();
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_800c4d50(param_1[3]);
    FUN_800c4d50(param_1[4]);
    FUN_800c4ce0(param_1[5]);
    FUN_800c4ce0(param_1[6]);
    FUN_800c4d50(param_1[7]);
    FUN_800c4ce0(param_1[8]);
    FUN_800c4ce0(param_1[9]);
    FUN_800c4ce0(param_1[10]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b08cc */

undefined4 FUN_803b08cc(int param_1)

{
  FUN_803b0810(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b0810(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b090c */

int * FUN_803b090c(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x44), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x44);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    iVar2 = FUN_800caf9c(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_800caf9c(param_1[4]);
    piVar1[4] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[5]);
    piVar1[5] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[6]);
    piVar1[6] = iVar2;
    iVar2 = FUN_800caf9c(param_1[7]);
    piVar1[7] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[8]);
    piVar1[8] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[9]);
    piVar1[9] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[10]);
    piVar1[10] = iVar2;
    FUN_803d1118(piVar1,param_1);
    if (((*piVar1 != 0) &&
        ((((piVar1[1] != 0 && (piVar1[2] != 0)) && (piVar1[3] != 0)) &&
         ((piVar1[4] != 0 && (piVar1[5] != 0)))))) &&
       ((piVar1[6] != 0 &&
        (((piVar1[7] != 0 && (piVar1[8] != 0)) && ((piVar1[9] != 0 && (piVar1[10] != 0)))))))) {
      return piVar1;
    }
    FUN_803b0810(piVar1);
  }
  return (int *)0x0;
}


/* 0x803b0aac */

int FUN_803b0aac(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar7 = *param_2;
  local_34 = 0;
  local_38 = 0;
  local_30[0] = 0;
  iVar2 = FUN_800b6260(param_1,iVar7);
  iVar2 = iVar7 + iVar2;
  iVar3 = FUN_800b6260(param_1,iVar2);
  iVar6 = 0;
  if (iVar2 + iVar3 != *param_1) {
    return 0xb;
  }
  iVar3 = FUN_800b5a8c(param_1,iVar7,&local_38,0xa0,&local_34);
  if (iVar3 < 0) {
    iVar6 = 0xb;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar2,local_30,0xa0,&local_34);
  if (iVar2 < 0) {
    iVar6 = 0xb;
  }
  if (iVar6 == 0) {
    if (*(int *)(local_38 + 4) < 0x21) {
      if (*(int *)(local_38 + 4) < 5) {
        iVar6 = 0xb;
      }
      else if (*(int *)(local_30[0] + 4) < 0x21) {
        if (*(int *)(local_30[0] + 4) < 1) {
          iVar6 = 0xb;
        }
      }
      else {
        iVar6 = 0xb;
      }
    }
    else {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_803d1168(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) == 5)) {
        FUN_800c4ce0(local_38);
        FUN_800c4ce0(local_30[0]);
        return 0x11;
      }
      bVar1 = false;
      puVar5 = param_4;
      do {
        if (puVar5 == (undefined4 *)0x0) {
LAB_803b0cac:
          iVar3 = 0;
          if (!bVar1) {
            *param_5 = FUN_803b1164;
            param_5[1] = FUN_803b08cc;
            param_5[2] = FUN_803d1ef0;
            *(undefined2 *)(param_5 + 5) = 1;
            puVar5 = param_5;
            if (iVar2 == 0) {
              uVar4 = FUN_805f84d4(0x44);
              param_5[7] = uVar4;
              iVar3 = 0xd;
              if (param_5[7] != 0) {
                FUN_805e5050(param_5[7],0,0x44);
                param_5[8] = 0;
                uVar4 = FUN_800c3dd4(local_38);
                *(undefined4 *)param_5[7] = uVar4;
                *(byte *)(param_5[7] + 0x40) = *(byte *)(param_5[7] + 0x40) | 1;
                uVar4 = FUN_800c3dd4(local_30[0]);
                *(undefined4 *)(param_5[7] + 4) = uVar4;
                *(byte *)(param_5[7] + 0x40) = *(byte *)(param_5[7] + 0x40) | 2;
                iVar3 = FUN_803d19a4(param_5);
              }
            }
            else {
              uVar4 = FUN_803b090c(iVar2);
              param_5[7] = uVar4;
              if (param_5[7] == 0) {
                iVar3 = 0xd;
              }
              uVar4 = FUN_803b090c(iVar2);
              param_5[8] = uVar4;
              if (param_5[8] == 0) {
                iVar3 = 0xd;
              }
            }
          }
          FUN_800c4ce0(local_38);
          FUN_800c4ce0(local_30[0]);
          if (iVar3 != 0) {
            return iVar3;
          }
          switch(*(undefined1 *)((int)param_2 + 10)) {
          case 3:
            if (*(int *)(puVar5[7] + 0xc) != 0) {
              FUN_800c4d50(*(undefined4 *)(puVar5[7] + 0xc));
            }
            uVar4 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0xc) = uVar4;
            break;
          case 4:
            if (*(int *)(puVar5[7] + 0x10) != 0) {
              FUN_800c4d50(*(undefined4 *)(puVar5[7] + 0x10));
            }
            uVar4 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x10) = uVar4;
            break;
          case 5:
            if (*(int *)(puVar5[7] + 0x14) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x14));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x14) = uVar4;
            break;
          case 6:
            if (*(int *)(puVar5[7] + 0x18) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x18));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x18) = uVar4;
            break;
          case 7:
            if (*(int *)(puVar5[7] + 0x1c) != 0) {
              FUN_800c4d50(*(undefined4 *)(puVar5[7] + 0x1c));
            }
            uVar4 = FUN_800caf9c(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x1c) = uVar4;
            break;
          case 8:
            if (*(int *)(puVar5[7] + 0x20) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x20));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x20) = uVar4;
            break;
          case 9:
            if (*(int *)(puVar5[7] + 0x24) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x24));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x24) = uVar4;
            break;
          case 10:
            if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
              return 8;
            }
            if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
              return 8;
            }
            if (*(int *)(puVar5[7] + 0x28) != 0) {
              FUN_800c4ce0(*(undefined4 *)(puVar5[7] + 0x28));
            }
            uVar4 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
            *(undefined4 *)(puVar5[7] + 0x28) = uVar4;
            break;
          case 0xb:
            if (*(int *)(param_3 + 4) < 1) {
              return 10;
            }
            if (5 < *(int *)(param_3 + 4)) {
              return 10;
            }
            if (iVar2 != 0) {
              if ((*(int *)(iVar2 + 0x2c) == 4) && (*(int *)(param_3 + 4) != 4)) {
                return 0xc;
              }
              if ((*(int *)(iVar2 + 0x2c) < 4) && (3 < *(int *)(param_3 + 4))) {
                return 0xc;
              }
            }
            *(undefined4 *)(puVar5[7] + 0x2c) = *(undefined4 *)(param_3 + 4);
            break;
          case 0xc:
            if (*(int *)(param_3 + 4) < 1) {
              return 10;
            }
            if (6 < *(int *)(param_3 + 4)) {
              return 10;
            }
            uVar4 = 0;
            if (iVar2 != 0) {
              uVar4 = *(undefined4 *)(iVar2 + 0x30);
            }
            iVar3 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
            if (iVar3 != 0) {
              return iVar3;
            }
            if (((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) == 4)) && (*(int *)(param_3 + 4) == 6)) {
              return 0xc;
            }
            *(undefined4 *)(puVar5[7] + 0x30) = *(undefined4 *)(param_3 + 4);
            break;
          default:
            return 5;
          }
          iVar2 = FUN_803d11e4(param_2,param_3,puVar5,param_6);
          if (iVar2 == 0) {
            iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar2 + 0x40) =
                 *(byte *)(iVar2 + 0x40) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar2 = FUN_803d18b0(param_2,param_3,param_4,puVar5);
            return iVar2;
          }
          return iVar2;
        }
        if (((((code *)*puVar5 == FUN_803b1164) && (puVar5[7] != 0)) &&
            (iVar3 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_38), iVar3 == 0)) &&
           (iVar3 = FUN_800c3d58(*(undefined4 *)(puVar5[7] + 4),local_30[0]), iVar3 == 0)) {
          bVar1 = true;
          goto LAB_803b0cac;
        }
        puVar5 = (undefined4 *)puVar5[9];
      } while( true );
    }
  }
  FUN_800c4ce0(local_38);
  FUN_800c4ce0(local_30[0]);
  return iVar6;
}


/* 0x803b1164 */

void FUN_803b1164(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d1b60(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b11a0 */

undefined4 FUN_803b11a0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint local_238 [128];
  int local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar5 = *param_2;
  piVar6 = (int *)0x0;
  local_30 = 0;
  iVar2 = FUN_800b6260(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    piVar6 = (int *)FUN_803d4044(param_5,param_4,uVar1,param_3,local_30);
    if (piVar6 != (int *)0x0) {
      local_238[0] = *(uint *)(*piVar6 + 4);
      piVar4 = (int *)*piVar6;
      local_38 = 1;
      iVar5 = 0;
      iVar2 = local_38;
      if (0 < piVar4[1]) {
        do {
          local_238[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_38 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_38 = iVar2;
          }
          piVar4 = (int *)*piVar6;
          iVar5 = iVar5 + 1;
          iVar2 = local_38;
        } while (iVar5 < piVar4[1]);
      }
      local_34 = local_238;
      goto LAB_803b12f8;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b12f8:
  FUN_800c4ce0(local_30);
  uVar3 = FUN_800b64a0(uVar1,piVar6,param_2,&local_38);
  return uVar3;
}


/* 0x803b1344 */

undefined4 FUN_803b1344(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint local_248 [128];
  int local_48;
  uint *local_44;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar7 = *param_2;
  puVar6 = (uint *)0x0;
  local_40 = 0;
  iVar5 = iVar7 + 1;
  iVar2 = FUN_800b6260(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar5,&local_40,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar7,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    puVar6 = (uint *)FUN_803d36ac(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    if (puVar6 != (uint *)0x0) {
      local_248[0] = *puVar6;
      local_248[1] = *(undefined4 *)(puVar6[1] + 4);
      piVar4 = (int *)puVar6[1];
      local_48 = 2;
      iVar5 = 0;
      iVar2 = local_48;
      if (0 < piVar4[1]) {
        do {
          local_248[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_48 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_48 = iVar2;
          }
          piVar4 = (int *)puVar6[1];
          iVar5 = iVar5 + 1;
          iVar2 = local_48;
        } while (iVar5 < piVar4[1]);
      }
      local_44 = local_248;
      goto LAB_803b14f4;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b14f4:
  FUN_800c4ce0(local_40);
  uVar3 = FUN_800b64a0(uVar1,puVar6,param_2,&local_48);
  return uVar3;
}


/* 0x803b1548 */

void FUN_803b1548(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b1590 */

undefined4 FUN_803b1590(int param_1)

{
  FUN_803b1548(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b1548(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b15d0 */

int FUN_803b15d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x1c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x1c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(iVar1 + 4) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if ((*(int *)(iVar1 + 4) != 0) && (*(int *)(iVar1 + 8) != 0)) {
      return iVar1;
    }
    FUN_803b1548(iVar1);
  }
  return 0;
}


/* 0x803b1664 */

int FUN_803b1664(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int local_34;
  int local_30 [2];

  iVar8 = *param_2;
  local_34 = 0;
  local_30[0] = 0;
  iVar5 = iVar8 + 1;
  iVar3 = FUN_800b6260(param_1,iVar5);
  iVar7 = 0;
  if (iVar5 + iVar3 == *param_1) {
    iVar3 = FUN_800b5250(param_1,iVar8,&local_38,0xa0,&local_34);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    iVar3 = FUN_800b5a8c(param_1,iVar5,local_30,0xa0,&local_34);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      iVar3 = FUN_803d36ac(0xffffffff,param_6,0xffffffff,0xa0,local_38,local_30[0]);
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 5)) {
        bVar2 = false;
        for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
          if (((((code *)*puVar6 == FUN_803b1aa0) && (puVar6[7] != 0)) &&
              (*(int *)puVar6[7] == local_38)) &&
             (iVar5 = FUN_800c3d58(((int *)puVar6[7])[1],local_30[0]), iVar5 == 0)) {
            bVar2 = true;
            break;
          }
        }
        if (!bVar2) {
          *param_5 = FUN_803b1aa0;
          param_5[1] = FUN_803b1590;
          param_5[2] = 0;
          *(undefined2 *)(param_5 + 5) = 1;
          puVar6 = param_5;
          if (iVar3 == 0) {
            uVar4 = FUN_805f84d4(0x1c);
            param_5[7] = uVar4;
            iVar7 = 0xd;
            if (param_5[7] != 0) {
              FUN_805e5050(param_5[7],0,0x1c);
              param_5[8] = 0;
              *(int *)param_5[7] = local_38;
              *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 1;
              uVar4 = FUN_800c3dd4(local_30[0]);
              *(undefined4 *)(param_5[7] + 4) = uVar4;
              *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 2;
              iVar7 = FUN_803d3c00(param_5);
            }
          }
          else {
            uVar4 = FUN_803b15d0(iVar3);
            param_5[7] = uVar4;
            if (param_5[7] == 0) {
              iVar7 = 0xd;
            }
            uVar4 = FUN_803b15d0(iVar3);
            param_5[8] = uVar4;
            if (param_5[8] == 0) {
              iVar7 = 0xd;
            }
          }
        }
        FUN_800c4ce0(local_30[0]);
        if (iVar7 == 0) {
          bVar1 = *(byte *)((int)param_2 + 10);
          if (bVar1 == 3) {
            if (iVar3 != 0) {
              if ((*(int *)(iVar3 + 0xc) == 4) && (*(int *)(param_3 + 4) != 4)) {
                return 0xc;
              }
              if ((*(int *)(iVar3 + 0xc) < 4) && (3 < *(int *)(param_3 + 4))) {
                return 0xc;
              }
            }
          }
          else if (bVar1 < 4) {
            if (bVar1 != 2) {
              return 5;
            }
            if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
              return 10;
            }
            if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
              return 10;
            }
          }
          else {
            if (bVar1 != 4) {
              return 5;
            }
            uVar4 = 0;
            if (iVar3 != 0) {
              uVar4 = *(undefined4 *)(iVar3 + 0x10);
            }
            iVar7 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
            if (iVar7 != 0) {
              return iVar7;
            }
            if (((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 4)) && (*(int *)(param_3 + 4) == 6)) {
              return 0xc;
            }
          }
          iVar7 = FUN_803d3a14(param_2,param_3,puVar6,param_6);
          if ((iVar7 == 0) && (iVar7 = FUN_800b658c(param_2,puVar6[7],param_3), iVar7 == 0)) {
            iVar3 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar3 + 0x18) =
                 *(byte *)(iVar3 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar7 = FUN_803d3b0c(param_2,param_3,param_4,puVar6);
          }
        }
      }
      else {
        FUN_800c4ce0(local_30[0]);
        iVar7 = 0x11;
      }
    }
    else {
      FUN_800c4ce0(local_30[0]);
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


/* 0x803b1aa0 */

void FUN_803b1aa0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d3c74(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b1ad0 */

undefined4 FUN_803b1ad0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint local_260 [128];
  int local_60;
  uint *local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48 [3];
  undefined4 local_3c;

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar8 = *param_2;
  piVar7 = (int *)0x0;
  local_48[0] = 0;
  local_4c = 0;
  local_3c = param_4;
  iVar2 = FUN_800b6260(param_1,iVar8);
  iVar2 = iVar8 + iVar2;
  iVar3 = FUN_800b6260(param_1,iVar2);
  iVar3 = iVar2 + iVar3;
  if (param_3 == 0xa0) {
    if (iVar3 + 2 != *param_1) {
      return 0;
    }
    local_54 = 0;
  }
  else {
    local_54 = 1;
  }
  iVar4 = FUN_800b5250(param_1,iVar3 + 1,&local_58,param_3,&local_54);
  if (iVar4 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar3 = FUN_800b5250(param_1,iVar3,&local_50,param_3,&local_54);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  if (param_3 == 0xa1) {
    local_50 = local_50 & (int)~local_50 >> 0x1f;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar2,&local_4c,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar8,local_48,param_3,&local_54);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_54 != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    piVar7 = (int *)FUN_803d342c(param_5,local_3c,uVar1,param_3,local_48[0],local_4c,local_50,
                                 local_58);
    if (piVar7 != (int *)0x0) {
      local_260[0] = *(uint *)(piVar7[9] + 4);
      piVar6 = (int *)piVar7[9];
      iVar2 = 1;
      iVar8 = 0;
      iVar3 = iVar2;
      if (0 < piVar6[1]) {
        do {
          local_260[iVar3] = (uint)*(byte *)(*piVar6 + iVar8);
          iVar2 = iVar3 + 1;
          if (0x80 < iVar3 + 1) {
            uVar1 = 0xffffffff;
            iVar2 = iVar3;
          }
          piVar6 = (int *)piVar7[9];
          iVar8 = iVar8 + 1;
          iVar3 = iVar2;
        } while (iVar8 < piVar6[1]);
      }
      local_260[iVar2] = *(uint *)(*piVar7 + 4);
      piVar6 = (int *)*piVar7;
      iVar8 = 0;
      iVar2 = iVar2 + 1;
      iVar3 = iVar2;
      if (0 < piVar6[1]) {
        do {
          local_260[iVar3] = (uint)*(byte *)(*piVar6 + iVar8);
          iVar2 = iVar3 + 1;
          if (0x80 < iVar3 + 1) {
            uVar1 = 0xffffffff;
            iVar2 = iVar3;
          }
          piVar6 = (int *)*piVar7;
          iVar8 = iVar8 + 1;
          iVar3 = iVar2;
        } while (iVar8 < piVar6[1]);
      }
      local_260[iVar2] = piVar7[1];
      iVar3 = iVar2 + 1;
      if (0x80 < iVar2 + 1) {
        uVar1 = 0xffffffff;
        iVar3 = iVar2;
      }
      local_60 = iVar3 + 1;
      local_260[iVar3] = piVar7[2];
      local_5c = local_260;
      goto LAB_803b1da0;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b1da0:
  FUN_800c4ce0(local_48[0]);
  FUN_800c4ce0(local_4c);
  uVar5 = FUN_800b64a0(uVar1,piVar7,param_2,&local_60);
  return uVar5;
}


/* 0x803b1e00 */

void FUN_803b1e00(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[4]);
    FUN_800c4ce0(param_1[5]);
    FUN_800c4ce0(param_1[6]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b1e60 */

int * FUN_803b1e60(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x30), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x30);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[4]);
    piVar1[4] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[5]);
    piVar1[5] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[6]);
    piVar1[6] = iVar2;
    if ((*piVar1 != 0) && (((piVar1[4] != 0 && (piVar1[5] != 0)) && (piVar1[6] != 0)))) {
      return piVar1;
    }
    FUN_803b1e00(piVar1);
  }
  return (int *)0x0;
}


/* 0x803b1f3c */

void FUN_803b1f3c(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803b1fc4;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803b1fc4;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803b1fc4:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803d2fb8(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803b2030 */

undefined4 FUN_803b2030(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint local_250 [128];
  int local_50;
  uint *local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40 [6];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar7 = *param_2;
  piVar6 = (int *)0x0;
  local_40[0] = 0;
  local_48 = 0;
  iVar2 = FUN_800b6260(param_1,iVar7);
  iVar2 = iVar7 + iVar2;
  iVar3 = FUN_800b6260(param_1,iVar2);
  if (param_3 == 0xa0) {
    if (iVar2 + iVar3 != *param_1) {
      return 0;
    }
    local_44 = 0;
  }
  else {
    local_44 = 1;
  }
  iVar2 = FUN_800b5fb8(param_1,iVar2,&local_48,param_3,&local_44);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5a8c(param_1,iVar7,local_40,param_3,&local_44);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_44 != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    piVar6 = (int *)FUN_803d3080(param_5,param_4,uVar1,param_3,local_40[0],local_48);
    if (piVar6 != (int *)0x0) {
      local_250[0] = *(uint *)(*piVar6 + 4);
      piVar5 = (int *)*piVar6;
      local_50 = 1;
      iVar3 = 0;
      iVar2 = local_50;
      if (0 < piVar5[1]) {
        do {
          local_250[iVar2] = (uint)*(byte *)(*piVar5 + iVar3);
          local_50 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_50 = iVar2;
          }
          piVar5 = (int *)*piVar6;
          iVar3 = iVar3 + 1;
          iVar2 = local_50;
        } while (iVar3 < piVar5[1]);
      }
      local_250[local_50] = *(uint *)piVar6[1];
      piVar5 = (int *)piVar6[1];
      iVar3 = 0;
      local_50 = local_50 + 1;
      iVar2 = local_50;
      if (0 < *piVar5) {
        do {
          local_250[iVar2] = *(uint *)(iVar3 * 4 + piVar5[1]);
          local_50 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_50 = iVar2;
          }
          piVar5 = (int *)piVar6[1];
          iVar3 = iVar3 + 1;
          iVar2 = local_50;
        } while (iVar3 < *piVar5);
      }
      local_4c = local_250;
      goto LAB_803b2248;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b2248:
  FUN_800c4ce0(local_40[0]);
  FUN_800c4d50(local_48);
  uVar4 = FUN_800b64a0(uVar1,piVar6,param_2,&local_50);
  return uVar4;
}


/* 0x803b22d0 */

undefined4 FUN_803b22d0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_238 [128];
  int local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar5 = *param_2;
  puVar6 = (undefined4 *)0x0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5850(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    puVar6 = (undefined4 *)FUN_803d4ad4(param_5,param_4,uVar1,param_3,local_30);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar6;
      iVar5 = 0;
      local_38 = 0;
      iVar2 = local_38;
      if (0 < piVar4[1]) {
        do {
          local_238[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_38 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_38 = iVar2;
          }
          piVar4 = (int *)*puVar6;
          iVar5 = iVar5 + 1;
          iVar2 = local_38;
        } while (iVar5 < piVar4[1]);
      }
      local_34 = local_238;
      goto LAB_803b241c;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b241c:
  FUN_800c4ce0(local_30);
  uVar3 = FUN_800b64a0(uVar1,puVar6,param_2,&local_38);
  return uVar3;
}


/* 0x803b2468 */

void FUN_803b2468(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_800c4ce0(param_1[3]);
    FUN_800c4ce0(param_1[4]);
    FUN_800c4ce0(param_1[5]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b24e0 */

undefined4 FUN_803b24e0(int param_1)

{
  FUN_803b2468(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b2468(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b2520 */

int * FUN_803b2520(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x28), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x28);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[3]);
    piVar1[3] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[4]);
    piVar1[4] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[5]);
    piVar1[5] = iVar2;
    if (((*piVar1 != 0) && (((piVar1[1] != 0 && (piVar1[2] != 0)) && (piVar1[3] != 0)))) &&
       ((piVar1[4] != 0 && (piVar1[5] != 0)))) {
      return piVar1;
    }
    FUN_803b2468(piVar1);
  }
  return (int *)0x0;
}


/* 0x803b2624 */

int FUN_803b2624(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *param_2;
  local_2c = 0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 != *param_1) {
    return 0xb;
  }
  iVar2 = FUN_800b5850(param_1,iVar4,&local_30,0xa0,&local_2c);
  if (iVar2 < 0) {
    iVar6 = 0xb;
  }
  if (iVar6 != 0) {
    FUN_800c4ce0(local_30);
    return iVar6;
  }
  iVar2 = FUN_803d4ad4(0xffffffff,param_6,0xffffffff,0xa0,local_30);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x18) == 5)) {
    FUN_800c4ce0(local_30);
    return 0x11;
  }
  bVar1 = false;
  for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
    if ((((code *)*puVar5 == FUN_803b2a58) && (puVar5[7] != 0)) &&
       (iVar4 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_30), iVar4 == 0)) {
      bVar1 = true;
      break;
    }
  }
  iVar4 = 0;
  if (!bVar1) {
    *param_5 = FUN_803b2a58;
    param_5[1] = FUN_803b24e0;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar5 = param_5;
    if (iVar2 == 0) {
      uVar3 = FUN_805f84d4(0x28);
      param_5[7] = uVar3;
      iVar4 = 0xd;
      if (param_5[7] != 0) {
        FUN_805e5050(param_5[7],0,0x28);
        param_5[8] = 0;
        uVar3 = FUN_800c3dd4(local_30);
        *(undefined4 *)param_5[7] = uVar3;
        *(byte *)(param_5[7] + 0x24) = *(byte *)(param_5[7] + 0x24) | 1;
        iVar4 = FUN_803d5104(param_5);
      }
    }
    else {
      uVar3 = FUN_803b2520(iVar2);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar4 = 0xd;
      }
      uVar3 = FUN_803b2520(iVar2);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar4 = 0xd;
      }
    }
  }
  FUN_800c4ce0(local_30);
  if (iVar4 != 0) {
    return iVar4;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 1:
    goto LAB_803b29a0;
  case 2:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x21;
    break;
  case 3:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 5) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x21;
    break;
  case 4:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x21;
    break;
  case 5:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x100;
    break;
  case 6:
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 0x18) == 4) && (*(int *)(param_3 + 4) != 4)) {
        return 0xc;
      }
      if ((*(int *)(iVar2 + 0x18) < 4) && (3 < *(int *)(param_3 + 4))) {
        return 0xc;
      }
    }
    goto LAB_803b29a0;
  case 7:
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x1c);
    }
    iVar4 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x18) == 4)) && (*(int *)(param_3 + 4) == 6)) {
      return 0xc;
    }
    goto LAB_803b29a0;
  default:
    return 5;
  }
  if (bVar1) {
LAB_803b29a0:
    iVar2 = FUN_803d4ea4(param_2,param_3,puVar5,param_6);
    if ((iVar2 == 0) && (iVar2 = FUN_800b658c(param_2,puVar5[7],param_3), iVar2 == 0)) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x24) =
           *(byte *)(iVar2 + 0x24) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803d5010(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}


/* 0x803b2a58 */

void FUN_803b2a58(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d51ec(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b2a90 */

undefined4 FUN_803b2a90(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_238 [128];
  int local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar5 = *param_2;
  puVar6 = (undefined4 *)0x0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5850(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    puVar6 = (undefined4 *)FUN_803ccf38(param_5,param_4,uVar1,param_3,local_30);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar6;
      iVar5 = 0;
      local_38 = 0;
      iVar2 = local_38;
      if (0 < piVar4[1]) {
        do {
          local_238[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_38 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_38 = iVar2;
          }
          piVar4 = (int *)*puVar6;
          iVar5 = iVar5 + 1;
          iVar2 = local_38;
        } while (iVar5 < piVar4[1]);
      }
      local_34 = local_238;
      goto LAB_803b2bdc;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b2bdc:
  FUN_800c4ce0(local_30);
  uVar3 = FUN_800b64a0(uVar1,puVar6,param_2,&local_38);
  return uVar3;
}


/* 0x803b2c28 */

undefined4 FUN_803b2c28(int param_1)

{
  FUN_800cbb00(&DAT_806b0d10,*(undefined4 *)(param_1 + 0x1c));
  FUN_805f84f8(*(undefined4 *)(param_1 + 0x1c));
  FUN_800cbb00(&DAT_806b0d10,*(undefined4 *)(param_1 + 0x20));
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x20));
  }
  return 0;
}


/* 0x803b2c9c */

undefined4 * FUN_803b2c9c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_1 == (undefined4 *)0x0) ||
     (puVar1 = (undefined4 *)FUN_805f84d4(0x1c), puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_805e4eb0(puVar1,param_1,0x1c);
    uVar2 = FUN_800c3dd4(*param_1);
    *puVar1 = uVar2;
    uVar2 = FUN_800c3dd4(param_1[1]);
    puVar1[1] = uVar2;
  }
  return puVar1;
}


/* 0x803b2d20 */

int FUN_803b2d20(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_30;
  undefined4 local_2c;

  iVar5 = *param_2;
  local_2c = 0;
  local_30 = 0;
  iVar3 = FUN_800b6290(param_1,iVar5);
  iVar7 = 0;
  if (iVar5 + iVar3 != *param_1) {
    return 0xb;
  }
  iVar3 = FUN_800b5850(param_1,iVar5,&local_30,0xa0,&local_2c);
  if (iVar3 < 0) {
    iVar7 = 0xb;
  }
  if (iVar7 != 0) {
    FUN_800c4ce0(local_30);
    return iVar7;
  }
  iVar3 = FUN_803ccf38(0xffffffff,param_6,0xffffffff,0xa0,local_30);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 5)) {
    FUN_800c4ce0(local_30);
    return 0x11;
  }
  bVar2 = false;
  for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
    if ((((code *)*puVar6 == FUN_803b3124) && (puVar6[7] != 0)) &&
       (iVar5 = FUN_800c3d58(*(undefined4 *)puVar6[7],local_30), iVar5 == 0)) {
      bVar2 = true;
      break;
    }
  }
  iVar5 = 0;
  if (!bVar2) {
    *param_5 = FUN_803b3124;
    param_5[1] = FUN_803b2c28;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar6 = param_5;
    if (iVar3 == 0) {
      uVar4 = FUN_805f84d4(0x1c);
      param_5[7] = uVar4;
      iVar5 = 0xd;
      if (param_5[7] != 0) {
        FUN_805e5050(param_5[7],0,0x1c);
        param_5[8] = 0;
        uVar4 = FUN_800c3dd4(local_30);
        *(undefined4 *)param_5[7] = uVar4;
        *(byte *)(param_5[7] + 0x18) = *(byte *)(param_5[7] + 0x18) | 1;
        iVar5 = FUN_803cd498(param_5);
      }
    }
    else {
      uVar4 = FUN_803b2c9c(iVar3);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        iVar5 = 0xd;
      }
      uVar4 = FUN_803b2c9c(iVar3);
      param_5[8] = uVar4;
      if (param_5[8] == 0) {
        iVar5 = 0xd;
      }
    }
  }
  FUN_800c4ce0(local_30);
  if (iVar5 != 0) {
    return iVar5;
  }
  bVar1 = *(byte *)((int)param_2 + 10);
  if (bVar1 == 2) {
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    bVar2 = *(int *)(param_3 + 4) < 3;
  }
  else {
    if (2 < bVar1) {
      if (bVar1 == 3) {
        if (iVar3 != 0) {
          if ((*(int *)(iVar3 + 0xc) == 4) && (*(int *)(param_3 + 4) != 4)) {
            return 0xc;
          }
          if ((*(int *)(iVar3 + 0xc) < 4) && (3 < *(int *)(param_3 + 4))) {
            return 0xc;
          }
        }
      }
      else {
        if (bVar1 != 4) {
          return 5;
        }
        uVar4 = 0;
        if (iVar3 != 0) {
          uVar4 = *(undefined4 *)(iVar3 + 0x10);
        }
        iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar4);
        if (iVar5 != 0) {
          return iVar5;
        }
        if (((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 4)) && (*(int *)(param_3 + 4) == 6)) {
          return 0xc;
        }
      }
      goto LAB_803b306c;
    }
    if (bVar1 != 1) {
      return 5;
    }
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    bVar2 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x100;
  }
  if (!bVar2) {
    return 10;
  }
LAB_803b306c:
  iVar3 = FUN_803cd278(param_2,param_3,puVar6,param_6);
  if ((iVar3 == 0) && (iVar3 = FUN_800b658c(param_2,puVar6[7],param_3), iVar3 == 0)) {
    iVar3 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar3 + 0x18) =
         *(byte *)(iVar3 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar3 = FUN_803cd3a4(param_2,param_3,param_4,puVar6);
  }
  return iVar3;
}


/* 0x803b3124 */

void FUN_803b3124(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cd514(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b3160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803b3160(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_8094b2d4 && param_5 != -1) && (_DAT_8094b2d0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b2d8,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b2d0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803b330c;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803b3278;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803b3278:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_8094b2d0 = FUN_803cb468(param_5,param_4,uVar4), _DAT_8094b2d0 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_8094b2d0 = 0;
  }
  else {
    _DAT_8094b2d4 = param_5;
    if (_DAT_8094b2d8 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094b2d8 = FUN_800caf9c(param_1);
  }
LAB_803b330c:
  FUN_800b64a0(uVar4,_DAT_8094b2d0,param_2,&DAT_80675584);
  return;
}


/* 0x803b3350 */

void FUN_803b3350(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b3374 */

undefined4 FUN_803b3374(int param_1)

{
  FUN_803b3350(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b3350(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b33b4 */

int FUN_803b33b4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar3 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803b3658) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      FUN_803cb468(0xffffffff,param_6,0xffffffff);
      uVar4 = FUN_805f84d4(0x14);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x14);
      *param_5 = FUN_803b3658;
      param_5[1] = FUN_803b3374;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
        return 8;
      }
      uVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)(puVar5[7] + 4) = uVar4;
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      if (*(int *)(*(int *)(param_3 + 4) + 4) != 4) {
        return 8;
      }
      uVar4 = FUN_800b63c4(*(undefined4 *)(param_3 + 4));
      *(undefined4 *)puVar5[7] = uVar4;
    }
    else if (bVar1 == 2) {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (0x1e < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 3) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (8 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 0xc) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_803cb634(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0x10) =
           *(byte *)(iVar3 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_803cb6dc(param_2,param_3,param_4,puVar5);
    }
  }
  return iVar3;
}


/* 0x803b3658 */

void FUN_803b3658(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cb6ec(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b3688 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b3688(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094b2f0 && param_5 != -1)) || (_DAT_8094b2dc == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b2f4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b2dc + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b2dc + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b2dc = (undefined4 *)FUN_803cb818(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b2dc == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b2ec = &DAT_8094b2e0;
      _DAT_8094b2e8 = 1;
      _DAT_8094b2e0 = *_DAT_8094b2dc;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b2dc = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b2f0 = param_5;
      if (_DAT_8094b2f4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b2f4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094b2dc,param_2,&DAT_8094b2e8);
  return uVar3;
}


/* 0x803b38cc */

void FUN_803b38cc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b38f0 */

undefined4 FUN_803b38f0(int param_1)

{
  FUN_803b38cc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b38cc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b3930 */

int FUN_803b3930(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x14), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x14);
  }
  return iVar1;
}


/* 0x803b398c */

int FUN_803b398c(int *param_1,int *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_28 [2];

  iVar7 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar3 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar3 < 0) {
      iVar7 = 0xb;
    }
    if (iVar7 == 0) {
      iVar3 = FUN_803cb818(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar2 = false;
      for (puVar6 = param_4; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if ((((code *)*puVar6 == FUN_803b3bc0) && (puVar6[7] != 0)) &&
           (*(int *)puVar6[7] == local_28[0])) {
          bVar2 = true;
          break;
        }
      }
      if (!bVar2) {
        *param_5 = FUN_803b3bc0;
        param_5[1] = FUN_803b38f0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar6 = param_5;
        if (iVar3 == 0) {
          iVar7 = 0xb;
        }
        else {
          uVar4 = FUN_803b3930(iVar3);
          param_5[7] = uVar4;
          if (param_5[7] == 0) {
            iVar7 = 0xd;
          }
          uVar4 = FUN_803b3930(iVar3);
          param_5[8] = uVar4;
          if (param_5[8] == 0) {
            iVar7 = 0xd;
          }
        }
      }
      if (iVar7 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 != 2) {
          bVar5 = 1;
          if (2 < bVar1) {
            bVar5 = 3;
          }
          if (bVar1 != bVar5) {
            return 5;
          }
        }
        iVar7 = FUN_803cb9cc(param_2,param_3,puVar6,param_6);
        if ((iVar7 == 0) && (iVar7 = FUN_800b658c(param_2,puVar6[7],param_3), iVar7 == 0)) {
          iVar7 = puVar6[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar7 + 0x10) =
               *(byte *)(iVar7 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar7 = FUN_803cb9d4(param_2,param_3,param_4,puVar6);
        }
      }
    }
  }
  else {
    iVar7 = 0xb;
  }
  return iVar7;
}


/* 0x803b3bc0 */

void FUN_803b3bc0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cbb34(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b3bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b3bf0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094b308 && param_5 != -1)) || (_DAT_8094b2f8 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b30c,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b2f8 + 0x35) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_8094b2f8 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x34) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b2f8 = FUN_803cbbf0(param_5,param_4,uVar1,param_3,local_28), _DAT_8094b2f8 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b304 = &DAT_8094b2fc;
      _DAT_8094b300 = 1;
      _DAT_8094b2fc = *(undefined4 *)(_DAT_8094b2f8 + 0x30);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b2f8 = 0;
    }
    else {
      _DAT_8094b308 = param_5;
      if (_DAT_8094b30c != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b30c = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094b2f8,param_2,&DAT_8094b300);
  return uVar3;
}


/* 0x803b3e34 */

void FUN_803b3e34(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b3e70 */

undefined4 FUN_803b3e70(int param_1)

{
  FUN_803b3e34(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b3e34(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b3eb0 */

int FUN_803b3eb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x38), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x38);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    if (*(int *)(iVar1 + 0xc) != 0) {
      return iVar1;
    }
    FUN_803b3e34(iVar1);
  }
  return 0;
}


/* 0x803b3f28 */

int FUN_803b3f28(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_803cbbf0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if ((((code *)*puVar4 == FUN_803b4274) && (puVar4[7] != 0)) &&
       (*(int *)(puVar4[7] + 0x30) == local_28[0])) {
      bVar1 = true;
      break;
    }
  }
  iVar2 = 0;
  if (!bVar1) {
    *param_5 = FUN_803b4274;
    param_5[1] = FUN_803b3e70;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar4 = param_5;
    if (iVar5 == 0) {
      iVar2 = 0xb;
    }
    else {
      uVar3 = FUN_803b3eb0(iVar5);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar2 = 0xd;
      }
      uVar3 = FUN_803b3eb0(iVar5);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar2 = 0xd;
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 0:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (0x20 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 1:
  case 2:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (2 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 3:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    if (0x7f < *(int *)(*(int *)(param_3 + 4) + 4)) {
      return 10;
    }
    break;
  case 4:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    iVar2 = *(int *)(param_3 + 4);
    iVar5 = 0xffff;
    goto LAB_803b41a4;
  case 5:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (300 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 6:
  case 7:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (10 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 8:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    goto LAB_803b4198;
  case 9:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
LAB_803b4198:
    iVar2 = *(int *)(param_3 + 4);
    iVar5 = 999999999;
LAB_803b41a4:
    if (iVar5 < iVar2) {
      return 10;
    }
switchD_803b40a0_caseD_a:
    break;
  case 10:
  case 0xb:
    goto switchD_803b40a0_caseD_a;
  default:
    return 5;
  }
  iVar5 = FUN_803cc068(param_2,param_3,puVar4,param_6);
  if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
    iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar5 + 0x34) =
         *(byte *)(iVar5 + 0x34) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar5 = FUN_803cc0d8(param_2,param_3,param_4,puVar4);
  }
  return iVar5;
}


/* 0x803b4274 */

void FUN_803b4274(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cc180(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b42a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b42a4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094b320 && param_5 != -1)) || (_DAT_8094b310 == 0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b324,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b310 + 0x29) & 0x80) == 0 ||
      (((int)(uint)*(byte *)(_DAT_8094b310 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x28) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b310 = FUN_803cc488(param_5,param_4,uVar1,param_3,local_28), _DAT_8094b310 == 0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b31c = &DAT_8094b314;
      _DAT_8094b318 = 1;
      _DAT_8094b314 = *(undefined4 *)(_DAT_8094b310 + 0x24);
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b310 = 0;
    }
    else {
      _DAT_8094b320 = param_5;
      if (_DAT_8094b324 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b324 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094b310,param_2,&DAT_8094b318);
  return uVar3;
}


/* 0x803b44e8 */

void FUN_803b44e8(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b450c */

undefined4 FUN_803b450c(int param_1)

{
  FUN_803b44e8(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b44e8(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b454c */

int FUN_803b454c(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x2c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x2c);
  }
  return iVar1;
}


/* 0x803b45a8 */

int FUN_803b45a8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
  if (iVar2 < 0) {
    iVar5 = 0xb;
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_803cc488(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
  bVar1 = false;
  for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
    if ((((code *)*puVar4 == FUN_803b48cc) && (puVar4[7] != 0)) &&
       (*(int *)(puVar4[7] + 0x24) == local_28[0])) {
      bVar1 = true;
      break;
    }
  }
  iVar2 = 0;
  if (!bVar1) {
    *param_5 = FUN_803b48cc;
    param_5[1] = FUN_803b450c;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar4 = param_5;
    if (iVar5 == 0) {
      iVar2 = 0xb;
    }
    else {
      uVar3 = FUN_803b454c(iVar5);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar2 = 0xd;
      }
      uVar3 = FUN_803b454c(iVar5);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar2 = 0xd;
      }
    }
  }
  if (iVar2 != 0) {
    return iVar2;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 0:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (0x20 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 1:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (2 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 2:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    iVar2 = *(int *)(param_3 + 4);
    iVar5 = 0xffff;
    goto LAB_803b47fc;
  case 3:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (300 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 4:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    if (10 < *(int *)(param_3 + 4)) {
      return 10;
    }
    break;
  case 5:
    if (*(int *)(param_3 + 4) < 1) {
      return 10;
    }
    goto LAB_803b47f0;
  case 6:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
LAB_803b47f0:
    iVar2 = *(int *)(param_3 + 4);
    iVar5 = 999999999;
LAB_803b47fc:
    if (iVar5 < iVar2) {
      return 10;
    }
switchD_803b4720_caseD_7:
    break;
  case 7:
  case 8:
    goto switchD_803b4720_caseD_7;
  default:
    return 5;
  }
  iVar5 = FUN_803cc7c8(param_2,param_3,puVar4,param_6);
  if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
    iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
    *(byte *)(iVar5 + 0x28) =
         *(byte *)(iVar5 + 0x28) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
    iVar5 = FUN_803cc7f0(param_2,param_3,param_4,puVar4);
  }
  return iVar5;
}


/* 0x803b48cc */

void FUN_803b48cc(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cc85c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b48fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b48fc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094b538 || param_5 == -1)) && (_DAT_8094b328 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b53c,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094b328 + 7) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094b328 + (*(byte *)((int)param_2 + 10) >> 3) + 0x1c) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803b4bac;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 7 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803b4ab0:
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_803cca74(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094b328 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_803b4ab0;
    _DAT_8094b534 = &DAT_8094b330;
    _DAT_8094b330 = piVar4[6];
    _DAT_8094b530 = 1;
    iVar3 = 0;
    iVar2 = _DAT_8094b530;
    if (0 < *(int *)(*piVar4 + 4)) {
      do {
        *(uint *)(_DAT_8094b534 + iVar2 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar3);
        _DAT_8094b530 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094b530 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_8094b530;
      } while (iVar3 < *(int *)(*piVar4 + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094b328 = (int *)0x0;
  }
  else {
    _DAT_8094b538 = param_5;
    if (_DAT_8094b53c != 0) {
      FUN_800c4d50();
    }
    _DAT_8094b53c = FUN_800caf9c(param_1);
  }
LAB_803b4bac:
  uVar5 = FUN_800b64a0(uVar1,_DAT_8094b328,param_2,&DAT_8094b530);
  return uVar5;
}


/* 0x803b4bf4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b4bf4(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_40;
  int local_3c;
  int local_38 [4];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  local_40 = 0;
  if ((((!(param_5 != _DAT_8094b750 || param_5 == -1)) && (_DAT_8094b540 != (int *)0x0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b754,*param_2), iVar2 == 0)) &&
     (((*(byte *)(_DAT_8094b540 + 6) & 0x80) != 0 &&
      (((int)(uint)*(byte *)((int)_DAT_8094b540 + (*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)))) goto LAB_803b4ea4;
  iVar2 = *param_2;
  if (param_3 == 0xa0) {
    if (iVar2 + 7 != *param_1) {
      return 0;
    }
    local_3c = 0;
  }
  else {
    local_3c = 1;
  }
  iVar3 = FUN_800b5534(param_1,iVar2 + 1,&local_40,param_3,&local_3c,6);
  if (iVar3 < 0) {
    uVar1 = 0xffffffff;
  }
  iVar2 = FUN_800b5250(param_1,iVar2,local_38,param_3,&local_3c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if ((param_3 == 0xa1) && (local_38[0] < 1)) {
    local_38[0] = 1;
  }
  if (local_3c != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 == 0xffffffff) {
LAB_803b4da8:
    uVar1 = 0xffffffff;
  }
  else {
    piVar4 = (int *)FUN_803ccc0c(param_5,param_4,uVar1,param_3,local_38[0],local_40);
    _DAT_8094b540 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_803b4da8;
    _DAT_8094b74c = &DAT_8094b548;
    _DAT_8094b548 = piVar4[5];
    _DAT_8094b748 = 1;
    iVar3 = 0;
    iVar2 = _DAT_8094b748;
    if (0 < *(int *)(*piVar4 + 4)) {
      do {
        *(uint *)(_DAT_8094b74c + iVar2 * 4) = (uint)*(byte *)(*(int *)*piVar4 + iVar3);
        _DAT_8094b748 = iVar2 + 1;
        if (0x80 < iVar2 + 1) {
          uVar1 = 0xffffffff;
          _DAT_8094b748 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = _DAT_8094b748;
      } while (iVar3 < *(int *)(*piVar4 + 4));
    }
  }
  FUN_800c4ce0(local_40);
  if (uVar1 == 0xffffffff) {
    _DAT_8094b540 = (int *)0x0;
  }
  else {
    _DAT_8094b750 = param_5;
    if (_DAT_8094b754 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094b754 = FUN_800caf9c(param_1);
  }
LAB_803b4ea4:
  uVar5 = FUN_800b64a0(uVar1,_DAT_8094b540,param_2,&DAT_8094b748);
  return uVar5;
}


/* 0x803b4ef0 */

void FUN_803b4ef0(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0xffffffff;
  iVar1 = 0;
  if (param_3 == 0xa0) {
    if ((*param_1 - *param_2 != 1) || (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0))
    goto LAB_803b4f78;
  }
  else if ((param_3 != 0xa1) || (0 < *param_1 - *param_2)) goto LAB_803b4f78;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
LAB_803b4f78:
  if ((uVar2 == 0xffffffff) || (iVar1 = FUN_803cdd6c(param_5,param_4,uVar2), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  FUN_800b64a0(uVar2,iVar1,param_2,&DAT_80675584);
  return;
}


/* 0x803b4fcc */

void FUN_803b4fcc(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b4ff0 */

undefined4 FUN_803b4ff0(int param_1)

{
  FUN_803b4fcc(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b4fcc(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b5030 */

int FUN_803b5030(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x10), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x10);
  }
  return iVar1;
}


/* 0x803b508c */

int FUN_803b508c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar6 = 0;
  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    uVar3 = FUN_803cdd6c(0xffffffff,param_6,0xffffffff);
    bVar1 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803b5308) && (puVar5[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    iVar2 = iVar6;
    if (!bVar1) {
      uVar4 = FUN_803b5030(uVar3);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      uVar3 = FUN_803b5030(uVar3);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar6 = 0xd;
      }
      *param_5 = FUN_803b5308;
      param_5[1] = FUN_803b4ff0;
      param_5[2] = FUN_803cddac;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
      iVar2 = iVar6;
    }
    if (iVar2 == 0) {
      if (*(char *)((int)param_2 + 10) == '\0') {
        if (*(int *)(param_3 + 4) < 0) {
          return 10;
        }
        if (0x7fffffff < *(int *)(param_3 + 4)) {
          return 10;
        }
        if (puVar5[8] != 0) {
          if (*(int *)(param_3 + 4) != *(int *)puVar5[8]) {
            return 0xc;
          }
          if (*(int *)(param_3 + 4) == 0x7fffffff) {
            *(undefined4 *)(param_3 + 4) = 0;
          }
          else {
            *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
          }
        }
        *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
      }
      else {
        if (*(char *)((int)param_2 + 10) != '\t') {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 0) {
          return 10;
        }
        if (0x1f < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      iVar2 = FUN_803cdd7c(param_2,param_3,puVar5,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 0xc) =
             *(byte *)(iVar2 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803cdd84(param_2,param_3,param_4,puVar5);
      }
    }
  }
  return iVar2;
}


/* 0x803b5308 */

void FUN_803b5308(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cdd94(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b5338 */

undefined4 FUN_803b5338(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_238 [128];
  int local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar5 = *param_2;
  puVar6 = (undefined4 *)0x0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5850(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    puVar6 = (undefined4 *)FUN_803cdf18(param_5,param_4,uVar1,param_3,local_30);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar6;
      iVar5 = 0;
      local_38 = 0;
      iVar2 = local_38;
      if (0 < piVar4[1]) {
        do {
          local_238[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_38 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_38 = iVar2;
          }
          piVar4 = (int *)*puVar6;
          iVar5 = iVar5 + 1;
          iVar2 = local_38;
        } while (iVar5 < piVar4[1]);
      }
      local_34 = local_238;
      goto LAB_803b5484;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b5484:
  FUN_800c4ce0(local_30);
  uVar3 = FUN_800b64a0(uVar1,puVar6,param_2,&local_38);
  return uVar3;
}


/* 0x803b54d0 */

void FUN_803b54d0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_803cde94();
    FUN_800c4ce0(*param_1);
    FUN_800c4d50(param_1[1]);
    FUN_800c4ce0(param_1[2]);
    FUN_800c4ce0(param_1[5]);
    FUN_800c4ce0(param_1[6]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b5544 */

undefined4 FUN_803b5544(int param_1)

{
  FUN_803b54d0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b54d0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b5584 */

int * FUN_803b5584(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x38), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x38);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800caf9c(param_1[1]);
    piVar1[1] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[2]);
    piVar1[2] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[5]);
    piVar1[5] = iVar2;
    iVar2 = FUN_800c3dd4(param_1[6]);
    piVar1[6] = iVar2;
    FUN_803cdeb8(piVar1,param_1);
    if (((*piVar1 != 0) && (((piVar1[1] != 0 && (piVar1[2] != 0)) && (piVar1[5] != 0)))) &&
       (piVar1[6] != 0)) {
      return piVar1;
    }
    FUN_803b54d0(piVar1);
  }
  return (int *)0x0;
}


/* 0x803b567c */

int FUN_803b567c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *param_2;
  local_2c = 0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 != *param_1) {
    return 0xb;
  }
  iVar2 = FUN_800b5850(param_1,iVar4,&local_30,0xa0,&local_2c);
  if (iVar2 < 0) {
    iVar6 = 0xb;
  }
  if (iVar6 != 0) {
    FUN_800c4ce0(local_30);
    return iVar6;
  }
  iVar2 = FUN_803cdf18(0xffffffff,param_6,0xffffffff,0xa0,local_30);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) == 5)) {
    FUN_800c4ce0(local_30);
    return 0x11;
  }
  bVar1 = false;
  for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
    if ((((code *)*puVar5 == FUN_803b5b24) && (puVar5[7] != 0)) &&
       (iVar4 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_30), iVar4 == 0)) {
      bVar1 = true;
      break;
    }
  }
  iVar4 = 0;
  if (!bVar1) {
    *param_5 = FUN_803b5b24;
    param_5[1] = FUN_803b5544;
    param_5[2] = 0;
    *(undefined2 *)(param_5 + 5) = 1;
    puVar5 = param_5;
    if (iVar2 == 0) {
      uVar3 = FUN_805f84d4(0x38);
      param_5[7] = uVar3;
      iVar4 = 0xd;
      if (param_5[7] != 0) {
        FUN_805e5050(param_5[7],0,0x38);
        param_5[8] = 0;
        uVar3 = FUN_800c3dd4(local_30);
        *(undefined4 *)param_5[7] = uVar3;
        *(byte *)(param_5[7] + 0x34) = *(byte *)(param_5[7] + 0x34) | 1;
        iVar4 = FUN_803ce87c(param_5);
      }
    }
    else {
      uVar3 = FUN_803b5584(iVar2);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        iVar4 = 0xd;
      }
      uVar3 = FUN_803b5584(iVar2);
      param_5[8] = uVar3;
      if (param_5[8] == 0) {
        iVar4 = 0xd;
      }
    }
  }
  FUN_800c4ce0(local_30);
  if (iVar4 != 0) {
    return iVar4;
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 1:
    goto switchD_803b58c4_caseD_1;
  case 2:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x100;
    break;
  case 3:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    iVar4 = *(int *)(param_3 + 4);
    iVar2 = 0x7fffffff;
    goto LAB_803b5a28;
  case 4:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 0x100;
    break;
  case 5:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x100;
    break;
  case 6:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 1) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x21;
    break;
  case 7:
    if (iVar2 != 0) {
      if ((*(int *)(iVar2 + 0x1c) == 4) && (*(int *)(param_3 + 4) != 4)) {
        return 0xc;
      }
      if ((*(int *)(iVar2 + 0x1c) < 4) && (3 < *(int *)(param_3 + 4))) {
        return 0xc;
      }
    }
    goto LAB_803b5a6c;
  case 8:
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x20);
    }
    iVar4 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) == 4)) && (*(int *)(param_3 + 4) == 6)) {
      return 0xc;
    }
    goto LAB_803b5a6c;
  case 9:
    if (*(int *)(param_3 + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(param_3 + 4) < 0x20;
    break;
  case 10:
    if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
      return 10;
    }
    bVar1 = *(int *)(*(int *)(param_3 + 4) + 4) < 0x100;
    break;
  case 0xb:
    if (*(int *)(param_3 + 4) < 0x1e4) {
      return 10;
    }
    iVar4 = *(int *)(param_3 + 4);
    iVar2 = 0xffff;
LAB_803b5a28:
    if (iVar2 < iVar4) {
      return 10;
    }
switchD_803b58c4_caseD_1:
    goto LAB_803b5a6c;
  default:
    return 5;
  }
  if (bVar1) {
LAB_803b5a6c:
    iVar2 = FUN_803ce574(param_2,param_3,puVar5,param_6);
    if ((iVar2 == 0) && (iVar2 = FUN_800b658c(param_2,puVar5[7],param_3), iVar2 == 0)) {
      iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x34) =
           *(byte *)(iVar2 + 0x34) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_803ce788(param_2,param_3,param_4,puVar5);
    }
  }
  else {
    iVar2 = 10;
  }
  return iVar2;
}


/* 0x803b5b24 */

void FUN_803b5b24(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803ce990(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b5b54 */

undefined4 FUN_803b5b54(int *param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_238 [128];
  int local_38;
  uint *local_34;
  undefined4 local_30;
  int local_2c [3];

  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  iVar5 = *param_2;
  puVar6 = (undefined4 *)0x0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar5);
  if (param_3 == 0xa0) {
    if (iVar5 + iVar2 != *param_1) {
      return 0;
    }
    local_2c[0] = 0;
  }
  else {
    local_2c[0] = 1;
  }
  iVar2 = FUN_800b5850(param_1,iVar5,&local_30,param_3,local_2c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  if (local_2c[0] != 0) {
    uVar1 = 0xffffffff;
  }
  if (uVar1 != 0xffffffff) {
    puVar6 = (undefined4 *)FUN_803cef58(param_5,param_4,uVar1,param_3,local_30);
    if (puVar6 != (undefined4 *)0x0) {
      piVar4 = (int *)*puVar6;
      iVar5 = 0;
      local_38 = 0;
      iVar2 = local_38;
      if (0 < piVar4[1]) {
        do {
          local_238[iVar2] = (uint)*(byte *)(*piVar4 + iVar5);
          local_38 = iVar2 + 1;
          if (0x80 < iVar2 + 1) {
            uVar1 = 0xffffffff;
            local_38 = iVar2;
          }
          piVar4 = (int *)*puVar6;
          iVar5 = iVar5 + 1;
          iVar2 = local_38;
        } while (iVar5 < piVar4[1]);
      }
      local_34 = local_238;
      goto LAB_803b5ca0;
    }
  }
  uVar1 = 0xffffffff;
LAB_803b5ca0:
  FUN_800c4ce0(local_30);
  uVar3 = FUN_800b64a0(uVar1,puVar6,param_2,&local_38);
  return uVar3;
}


/* 0x803b5cec */

void FUN_803b5cec(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800c4ce0(*param_1);
    FUN_800c4ce0(param_1[3]);
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b5d34 */

undefined4 FUN_803b5d34(int param_1)

{
  FUN_803b5cec(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b5cec(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b5d74 */

int * FUN_803b5d74(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)FUN_805f84d4(0x24), piVar1 != (int *)0x0))
  {
    FUN_805e4eb0(piVar1,param_1,0x24);
    iVar2 = FUN_800c3dd4(*param_1);
    *piVar1 = iVar2;
    iVar2 = FUN_800c3dd4(param_1[3]);
    piVar1[3] = iVar2;
    if ((*piVar1 != 0) && (piVar1[3] != 0)) {
      return piVar1;
    }
    FUN_803b5cec(piVar1);
  }
  return (int *)0x0;
}


/* 0x803b5e08 */

int FUN_803b5e08(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  iVar4 = *param_2;
  local_2c = 0;
  local_30 = 0;
  iVar2 = FUN_800b6290(param_1,iVar4);
  iVar6 = 0;
  if (iVar4 + iVar2 == *param_1) {
    iVar2 = FUN_800b5850(param_1,iVar4,&local_30,0xa0,&local_2c);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_803cef58(0xffffffff,param_6,0xffffffff,0xa0,local_30);
      if ((iVar2 == 0) || (*(int *)(iVar2 + 0x14) != 5)) {
        bVar1 = false;
        for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
          if ((((code *)*puVar5 == FUN_803b6210) && (puVar5[7] != 0)) &&
             (iVar4 = FUN_800c3d58(*(undefined4 *)puVar5[7],local_30), iVar4 == 0)) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          *param_5 = FUN_803b6210;
          param_5[1] = FUN_803b5d34;
          param_5[2] = 0;
          *(undefined2 *)(param_5 + 5) = 1;
          puVar5 = param_5;
          if (iVar2 == 0) {
            uVar3 = FUN_805f84d4(0x24);
            param_5[7] = uVar3;
            iVar6 = 0xd;
            if (param_5[7] != 0) {
              FUN_805e5050(param_5[7],0,0x24);
              param_5[8] = 0;
              uVar3 = FUN_800c3dd4(local_30);
              *(undefined4 *)param_5[7] = uVar3;
              *(byte *)(param_5[7] + 0x20) = *(byte *)(param_5[7] + 0x20) | 1;
              iVar6 = FUN_803cf4b8(param_5);
            }
          }
          else {
            uVar3 = FUN_803b5d74(iVar2);
            param_5[7] = uVar3;
            if (param_5[7] == 0) {
              iVar6 = 0xd;
            }
            uVar3 = FUN_803b5d74(iVar2);
            param_5[8] = uVar3;
            if (param_5[8] == 0) {
              iVar6 = 0xd;
            }
          }
        }
        FUN_800c4ce0(local_30);
        if (iVar6 == 0) {
          switch(*(undefined1 *)((int)param_2 + 10)) {
          case 1:
          case 2:
            if (*(int *)(param_3 + 4) < 0) {
              return 10;
            }
            if (0x7fffffff < *(int *)(param_3 + 4)) {
              return 10;
            }
          case 4:
            break;
          case 3:
            if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
              return 10;
            }
            if (0xff < *(int *)(*(int *)(param_3 + 4) + 4)) {
              return 10;
            }
            break;
          case 5:
            if (iVar2 != 0) {
              if ((*(int *)(iVar2 + 0x14) == 4) && (*(int *)(param_3 + 4) != 4)) {
                return 0xc;
              }
              if ((*(int *)(iVar2 + 0x14) < 4) && (3 < *(int *)(param_3 + 4))) {
                return 0xc;
              }
            }
            break;
          case 6:
            uVar3 = 0;
            if (iVar2 != 0) {
              uVar3 = *(undefined4 *)(iVar2 + 0x18);
            }
            iVar6 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
            if (iVar6 != 0) {
              return iVar6;
            }
            if (((iVar2 != 0) && (*(int *)(iVar2 + 0x14) == 4)) && (*(int *)(param_3 + 4) == 6)) {
              return 0xc;
            }
            break;
          default:
            return 5;
          }
          iVar6 = FUN_803cf274(param_2,param_3,puVar5,param_6);
          if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
            iVar2 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
            *(byte *)(iVar2 + 0x20) =
                 *(byte *)(iVar2 + 0x20) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
            iVar6 = FUN_803cf3c4(param_2,param_3,param_4,puVar5);
          }
        }
      }
      else {
        FUN_800c4ce0(local_30);
        iVar6 = 0x11;
      }
    }
    else {
      FUN_800c4ce0(local_30);
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803b6210 */

void FUN_803b6210(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803cf53c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b6240 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803b6240(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *param_1;
  iVar1 = *param_2;
  uVar4 = 0xffffffff;
  if ((((param_5 == _DAT_8094b764 && param_5 != -1) && (_DAT_8094b760 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b768,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b760 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803b63ec;
  }
  if (param_3 == 0xa0) {
    if ((iVar3 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803b6358;
  }
  else if ((param_3 == 0xa1) && (iVar3 - iVar1 < 1)) {
LAB_803b6358:
    uVar4 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar4 == 0xffffffff) ||
     (_DAT_8094b760 = FUN_8020df6c(param_5,param_4,uVar4), _DAT_8094b760 == 0)) {
    uVar4 = 0xffffffff;
  }
  if (uVar4 == 0xffffffff) {
    _DAT_8094b760 = 0;
  }
  else {
    _DAT_8094b764 = param_5;
    if (_DAT_8094b768 != 0) {
      FUN_800c4d50();
    }
    _DAT_8094b768 = FUN_800caf9c(param_1);
  }
LAB_803b63ec:
  FUN_800b64a0(uVar4,_DAT_8094b760,param_2,&DAT_80675584);
  return;
}


/* 0x803b6430 */

void FUN_803b6430(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b6478 */

undefined4 FUN_803b6478(int param_1)

{
  FUN_803b6430(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b6430(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b64b8 */

int FUN_803b64b8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  if (*param_2 != *param_1 + -1) {
    return 0xb;
  }
  if (*(int *)(*param_1 * 4 + param_1[1] + -4) != 0) {
    return 0xb;
  }
  FUN_8020df6c(0xffffffff,param_6,0xffffffff);
  bVar2 = false;
  puVar5 = param_4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_803b6564:
      if (!bVar2) {
        uVar3 = FUN_805f84d4(0x1c);
        param_5[7] = uVar3;
        if (param_5[7] == 0) {
          return 0xd;
        }
        FUN_805e5050(param_5[7],0,0x1c);
        *param_5 = FUN_803b6768;
        param_5[1] = FUN_803b6478;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
      }
      bVar1 = *(byte *)((int)param_2 + 10);
      if (bVar1 == 2) {
        if (*(int *)(param_3 + 4) < 0) {
          return 10;
        }
        if (0xffff < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      else if (bVar1 < 3) {
        if (bVar1 != 1) {
          return 5;
        }
        if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
          return 10;
        }
        if (0x20 < *(int *)(*(int *)(param_3 + 4) + 4)) {
          return 10;
        }
        iVar4 = FUN_800ca200(*(undefined4 *)(param_3 + 4));
        if (iVar4 == 0) {
          return 10;
        }
      }
      else if (bVar1 == 4) {
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (0x28 < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      else {
        if (bVar1 != 5) {
          return 5;
        }
        if (*(int *)(param_3 + 4) < 1) {
          return 10;
        }
        if (2 < *(int *)(param_3 + 4)) {
          return 10;
        }
      }
      iVar4 = FUN_8020e1ec(param_2,param_3,puVar5,param_6);
      if ((iVar4 == 0) && (iVar4 = FUN_800b658c(param_2,puVar5[7],param_3), iVar4 == 0)) {
        iVar4 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar4 + 0x18) =
             *(byte *)(iVar4 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar4 = FUN_8020e1f4(param_2,param_3,param_4,puVar5);
      }
      return iVar4;
    }
    if (((code *)*puVar5 == FUN_803b6768) && (puVar5[7] != 0)) {
      bVar2 = true;
      goto LAB_803b6564;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}


/* 0x803b6768 */

void FUN_803b6768(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8020e204(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b6798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b6798(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094b780 && param_5 != -1)) || (_DAT_8094b76c == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b784,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094b76c + 0x39) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b76c + (*(byte *)((int)param_2 + 10) >> 3) + 0x38) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_28 = local_28 & (int)~local_28 >> 0x1f;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b76c = (undefined4 *)FUN_8020e35c(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b76c == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b77c = &DAT_8094b770;
      _DAT_8094b778 = 1;
      _DAT_8094b770 = *_DAT_8094b76c;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b76c = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b780 = param_5;
      if (_DAT_8094b784 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b784 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094b76c,param_2,&DAT_8094b778);
  return uVar3;
}


/* 0x803b69e0 */

void FUN_803b69e0(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x10));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b6a4c */

undefined4 FUN_803b6a4c(int param_1)

{
  FUN_803b69e0(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b69e0(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b6a8c */

int FUN_803b6a8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x3c), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x3c);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    if (((*(int *)(iVar1 + 0xc) != 0) &&
        (((*(int *)(iVar1 + 0x10) != 0 && (*(int *)(iVar1 + 0x14) != 0)) &&
         (*(int *)(iVar1 + 0x18) != 0)))) && (*(int *)(iVar1 + 0x24) != 0)) {
      return iVar1;
    }
    FUN_803b69e0(iVar1);
  }
  return 0;
}


/* 0x803b6b74 */

int FUN_803b6b74(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      iVar2 = FUN_8020e35c(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803b6e8c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_5 = FUN_803b6e8c;
        param_5[1] = FUN_803b6a4c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x3c);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x3c);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x38) = *(byte *)(param_5[7] + 0x38) | 1;
            iVar5 = FUN_8020e878(param_5);
          }
        }
        else {
          uVar3 = FUN_803b6a8c(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803b6a8c(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        switch(*(undefined1 *)((int)param_2 + 10)) {
        case 1:
          uVar3 = 0;
          if (iVar2 != 0) {
            uVar3 = *(undefined4 *)(iVar2 + 4);
          }
          iVar5 = FUN_800bf30c(*(undefined4 *)(param_3 + 4),uVar3);
          if (iVar5 != 0) {
            return iVar5;
          }
          break;
        case 2:
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xffff < *(int *)(param_3 + 4)) {
            return 10;
          }
          break;
        case 3:
        case 4:
        case 5:
        case 6:
          if (*(int *)(*(int *)(param_3 + 4) + 4) < 0) {
            return 10;
          }
          if (0x80 < *(int *)(*(int *)(param_3 + 4) + 4)) {
            return 10;
          }
          break;
        default:
          return 5;
        }
        iVar5 = FUN_8020e6a8(param_2,param_3,puVar4,param_6);
        if ((iVar5 == 0) && (iVar5 = FUN_800b658c(param_2,puVar4[7],param_3), iVar5 == 0)) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x38) =
               *(byte *)(iVar5 + 0x38) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_8020e77c(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803b6e8c */

void FUN_803b6e8c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8020e968(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b6ebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b6ebc(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_30;
  int local_2c;
  uint local_28 [2];

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((!(param_5 == _DAT_8094b7a0 && param_5 != -1)) || (_DAT_8094b788 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,_DAT_8094b7a4,*param_2), iVar2 != 0)) ||
     (((*(byte *)((int)_DAT_8094b788 + 0x31) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b788 + (*(byte *)((int)param_2 + 10) >> 3) + 0x30) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 2) {
        return 0;
      }
      local_2c = 0;
    }
    else {
      local_2c = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2 + 1,&local_30,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_30 < 1)) {
      local_30 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,local_28,param_3,&local_2c);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if (param_3 == 0xa1) {
      local_28[0] = local_28[0] & (int)~local_28[0] >> 0x1f;
    }
    if (local_2c != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b788 =
             (undefined4 *)FUN_8020eb98(param_5,param_4,uVar1,param_3,local_28[0],local_30),
       _DAT_8094b788 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b79c = &DAT_8094b790;
      _DAT_8094b798 = 2;
      _DAT_8094b790 = _DAT_8094b788[10];
      _DAT_8094b794 = *_DAT_8094b788;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b788 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b7a0 = param_5;
      if (_DAT_8094b7a4 != 0) {
        FUN_800c4d50();
      }
      _DAT_8094b7a4 = FUN_800caf9c(param_1);
    }
  }
  uVar3 = FUN_800b64a0(uVar1,_DAT_8094b788,param_2,&DAT_8094b798);
  return uVar3;
}


/* 0x803b716c */

void FUN_803b716c(int param_1)

{
  if (param_1 != 0) {
    FUN_8020ef84();
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x18));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x20));
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0x24));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b71c8 */

undefined4 FUN_803b71c8(int param_1)

{
  FUN_803b716c(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b716c(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b7208 */

int FUN_803b7208(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x34), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x34);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 0x24));
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    FUN_8020ef8c(iVar1,param_1);
    if ((*(int *)(iVar1 + 0x18) != 0) &&
       ((*(int *)(iVar1 + 0x20) != 0 && (*(int *)(iVar1 + 0x24) != 0)))) {
      return iVar1;
    }
    FUN_803b716c(iVar1);
  }
  return 0;
}


/* 0x803b72c8 */

int FUN_803b72c8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_30 [4];

  iVar6 = 0;
  local_30[1] = 0;
  if (*param_2 == *param_1 + -2) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_30,0xa0,local_30 + 1);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    iVar2 = FUN_800b5250(param_1,*param_2 + 1,local_30 + 2,0xa0,local_30 + 1);
    if (iVar2 < 0) {
      iVar6 = 0xb;
    }
    if (iVar6 == 0) {
      iVar2 = FUN_8020eb98(0xffffffff,param_6,0xffffffff,0xa0,local_30[0],local_30[2]);
      bVar4 = false;
      for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
        if (((((code *)*puVar5 == FUN_803b75c4) && (puVar5[7] != 0)) &&
            (((int *)puVar5[7])[10] == local_30[0])) && (*(int *)puVar5[7] == local_30[2])) {
          bVar4 = true;
          break;
        }
      }
      if (!bVar4) {
        *param_5 = FUN_803b75c4;
        param_5[1] = FUN_803b71c8;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar5 = param_5;
        if (iVar2 == 0) {
          iVar6 = 0xb;
        }
        else {
          uVar3 = FUN_803b7208(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar6 = 0xd;
          }
          uVar3 = FUN_803b7208(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar6 = 0xd;
          }
        }
      }
      if (iVar6 == 0) {
        bVar1 = *(byte *)((int)param_2 + 10);
        if (bVar1 == 2) {
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (0xff < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else if (bVar1 < 3) {
          if (bVar1 != 1) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        else {
          if (bVar1 != 3) {
            return 5;
          }
          if (*(int *)(param_3 + 4) < 0) {
            return 10;
          }
          if (200000000 < *(int *)(param_3 + 4)) {
            return 10;
          }
        }
        iVar6 = FUN_8020ef94(param_2,param_3,puVar5,param_6);
        if ((iVar6 == 0) && (iVar6 = FUN_800b658c(param_2,puVar5[7],param_3), iVar6 == 0)) {
          iVar6 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar6 + 0x30) =
               *(byte *)(iVar6 + 0x30) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar6 = FUN_8020eff8(param_2,param_3,param_4,puVar5);
        }
      }
    }
  }
  else {
    iVar6 = 0xb;
  }
  return iVar6;
}


/* 0x803b75c4 */

void FUN_803b75c4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_8020f034(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b7600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b7600(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar3 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b7c0 || param_5 == -1) || (_DAT_8094b7b0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_80837970,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b7b0 + 3) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b7b0 + (*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar3 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar3 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar3 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b7b0 = (undefined4 *)FUN_803d5ac0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b7b0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b7bc = &DAT_8094b7b4;
      _DAT_8094b7b8 = 1;
      _DAT_8094b7b4 = *_DAT_8094b7b0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b7b0 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b7c0 = param_5;
      if (DAT_80837970 != 0) {
        FUN_800c4d50();
      }
      DAT_80837970 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    uVar4 = _DAT_8094b7b0[1];
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    uVar4 = _DAT_8094b7b0[2];
  }
  uVar4 = FUN_800c3dd4(uVar4);
  uVar4 = FUN_800b88f0(param_2,&DAT_8094b7b8,uVar4);
  return uVar4;
}


/* 0x803b7880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b7880(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094b7d4 && param_5 != -1) && (_DAT_8094b7d0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837980,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b7d0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803b7a28;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803b7998;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803b7998:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094b7d0 = FUN_802a9a60(param_5,param_4,uVar5), _DAT_8094b7d0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094b7d0 = 0;
  }
  else {
    _DAT_8094b7d4 = param_5;
    if (DAT_80837980 != 0) {
      FUN_800c4d50();
    }
    DAT_80837980 = FUN_800caf9c(param_1);
  }
LAB_803b7a28:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_8094b7d0);
  }
  return uVar3;
}


/* 0x803b7a74 */

void FUN_803b7a74(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b7a98 */

undefined4 FUN_803b7a98(int param_1)

{
  FUN_803b7a74(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b7a74(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b7ad8 */

int FUN_803b7ad8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803b7cb4) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_802a9a60(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803b7cb4;
      param_5[1] = FUN_803b7a98;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 3)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_802a9b30(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_802a9b6c(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x803b7cb4 */

void FUN_803b7cb4(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_802a9bb4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b7cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b7cf0(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094b7e4 && param_5 != -1) && (_DAT_8094b7e0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80837990,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b7e0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 4) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803b7e98;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803b7e08;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803b7e08:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094b7e0 = FUN_803d5c40(param_5,param_4,uVar5), _DAT_8094b7e0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094b7e0 = 0;
  }
  else {
    _DAT_8094b7e4 = param_5;
    if (DAT_80837990 != 0) {
      FUN_800c4d50();
    }
    DAT_80837990 = FUN_800caf9c(param_1);
  }
LAB_803b7e98:
  uVar3 = 0;
  if (uVar5 == 0) {
    uVar3 = FUN_800b88f0(param_2,&DAT_80675584,_DAT_8094b7e0);
  }
  return uVar3;
}


/* 0x803b7ee4 */

void FUN_803b7ee4(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b7f08 */

undefined4 FUN_803b7f08(int param_1)

{
  FUN_803b7ee4(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b7ee4(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b7f48 */

int FUN_803b7f48(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_803b8124) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_803d5c40(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(8);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,8);
      *param_5 = FUN_803b8124;
      param_5[1] = FUN_803b7f08;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    iVar2 = 5;
    if (((*(char *)((int)param_2 + 10) == '\0') && (iVar2 = 10, 0 < *(int *)(param_3 + 4))) &&
       (iVar2 = 10, *(int *)(param_3 + 4) < 3)) {
      *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
      iVar2 = FUN_803d5c94(param_2,param_3,puVar4,param_6);
      if (iVar2 == 0) {
        iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
        *(byte *)(iVar2 + 4) =
             *(byte *)(iVar2 + 4) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
        iVar2 = FUN_803d5c9c(param_2,param_3,param_4,puVar4);
      }
    }
  }
  return iVar2;
}


/* 0x803b8124 */

void FUN_803b8124(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d5cac(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b8160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b8160(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_28;
  int local_24;

  iVar5 = *param_1;
  iVar4 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b800 || param_5 == -1) || (_DAT_8094b7f0 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808379a0,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b7f0 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b7f0 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar5 - iVar4 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar4 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar4 < 0) {
      uVar1 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b7f0 = (undefined4 *)FUN_8011e510(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b7f0 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b7fc = &DAT_8094b7f4;
      _DAT_8094b7f8 = 1;
      _DAT_8094b7f4 = *_DAT_8094b7f0;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b7f0 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b800 = param_5;
      if (DAT_808379a0 != 0) {
        FUN_800c4d50();
      }
      DAT_808379a0 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar6 = _DAT_8094b7f0 + 1;
  }
  else if ((int)uVar1 < 2) {
    if (uVar1 != 0) {
      return 0;
    }
    puVar6 = _DAT_8094b7f0;
  }
  else if (uVar1 == 2) {
    puVar6 = _DAT_8094b7f0 + 2;
  }
  else {
    if (uVar1 != 3) {
      return 0;
    }
    puVar6 = _DAT_8094b7f0 + 3;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_8094b7f8,puVar6);
  return uVar3;
}


/* 0x803b8410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b8410(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b820 || param_5 == -1) || (_DAT_8094b810 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808379b0,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b810 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b810 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b810 = (undefined4 *)FUN_803d5cd0(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b810 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b81c = &DAT_8094b814;
      _DAT_8094b818 = 1;
      _DAT_8094b814 = *_DAT_8094b810;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b810 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b820 = param_5;
      if (DAT_808379b0 != 0) {
        FUN_800c4d50();
      }
      DAT_808379b0 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = _DAT_8094b810 + 1;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094b810[2]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094b818,puVar3);
  return uVar4;
}


/* 0x803b8674 */

void FUN_803b8674(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b86b0 */

undefined4 FUN_803b86b0(int param_1)

{
  FUN_803b8674(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b8674(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b86f0 */

int FUN_803b86f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x14), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x14);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_803b8674(iVar1);
  }
  return 0;
}


/* 0x803b8768 */

int FUN_803b8768(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803b8a7c) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_803d5cd0(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_803b8a7c;
        param_5[1] = FUN_803b86b0;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x14);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x14);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 1;
            iVar5 = FUN_803d5f98(param_5);
          }
        }
        else {
          uVar3 = FUN_803b86f0(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803b86f0(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (4 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 8;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 8;
            }
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
        }
        iVar5 = FUN_803d5e50(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803d5f00(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803b8a7c */

void FUN_803b8a7c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d5fa0(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b8aac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b8aac(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar1 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b838 || param_5 == -1) || (_DAT_8094b824 == (undefined4 *)0x0)) ||
      (iVar2 = FUN_800b62b0(param_1,DAT_808379b4,*param_2), iVar2 != 0)) ||
     (((*(byte *)(_DAT_8094b824 + 4) & 0x80) == 0 ||
      (((int)(uint)*(byte *)((int)_DAT_8094b824 + (*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
        (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar1 = 0xffffffff;
    }
    if (local_24 != 0) {
      uVar1 = 0xffffffff;
    }
    if ((uVar1 == 0xffffffff) ||
       (_DAT_8094b824 = (undefined4 *)FUN_803d6058(param_5,param_4,uVar1,param_3,local_28),
       _DAT_8094b824 == (undefined4 *)0x0)) {
      uVar1 = 0xffffffff;
    }
    else {
      _DAT_8094b834 = &DAT_8094b828;
      _DAT_8094b830 = 1;
      _DAT_8094b828 = *_DAT_8094b824;
    }
    if (uVar1 == 0xffffffff) {
      _DAT_8094b824 = (undefined4 *)0x0;
    }
    else {
      _DAT_8094b838 = param_5;
      if (DAT_808379b4 != 0) {
        FUN_800c4d50();
      }
      DAT_808379b4 = FUN_800caf9c(param_1);
    }
  }
  if (uVar1 == 1) {
    puVar3 = _DAT_8094b824 + 1;
  }
  else {
    if (uVar1 != 2) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4(_DAT_8094b824[2]);
  }
  uVar4 = FUN_800b88f0(param_2,&DAT_8094b830,puVar3);
  return uVar4;
}


/* 0x803b8d10 */

void FUN_803b8d10(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 8));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803b8d4c */

undefined4 FUN_803b8d4c(int param_1)

{
  FUN_803b8d10(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b8d10(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b8d8c */

int FUN_803b8d8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 != 0) && (iVar1 = FUN_805f84d4(0x14), iVar1 != 0)) {
    FUN_805e4eb0(iVar1,param_1,0x14);
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(iVar1 + 8) = uVar2;
    if (*(int *)(iVar1 + 8) != 0) {
      return iVar1;
    }
    FUN_803b8d10(iVar1);
  }
  return 0;
}


/* 0x803b8e04 */

int FUN_803b8e04(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803b9118) && (puVar4[7] != 0)) &&
           (*(int *)puVar4[7] == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_803d6058(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_803b9118;
        param_5[1] = FUN_803b8d4c;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          uVar3 = FUN_805f84d4(0x14);
          param_5[7] = uVar3;
          iVar5 = 0xd;
          if (param_5[7] != 0) {
            FUN_805e5050(param_5[7],0,0x14);
            param_5[8] = 0;
            *(int *)param_5[7] = local_28[0];
            *(byte *)(param_5[7] + 0x10) = *(byte *)(param_5[7] + 0x10) | 1;
            iVar5 = FUN_803d6310(param_5);
          }
        }
        else {
          uVar3 = FUN_803b8d8c(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803b8d8c(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\x01') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (3 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 4) = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x02') {
            return 5;
          }
          iVar5 = *(int *)(param_3 + 4);
          if ((*(int *)(iVar5 + 4) < 0) || (0xff < *(int *)(iVar5 + 4))) {
            if (*(int *)(iVar5 + 4) < 0) {
              return 8;
            }
            if (0xff < *(int *)(iVar5 + 4)) {
              return 8;
            }
          }
          if (*(int *)(puVar4[7] + 8) != 0) {
            FUN_800c4ce0(*(undefined4 *)(puVar4[7] + 8));
          }
          uVar3 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
          *(undefined4 *)(puVar4[7] + 8) = uVar3;
        }
        iVar5 = FUN_803d61d8(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x10) =
               *(byte *)(iVar5 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803d6288(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803b9118 */

void FUN_803b9118(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d6318(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b9150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b9150(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_8094b844 && param_5 != -1) && (_DAT_8094b840 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_808379c0,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_8094b840 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0xc) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_803b92fc;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_803b9268;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_803b9268:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_8094b840 = FUN_803d6510(param_5,param_4,uVar5), _DAT_8094b840 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_8094b840 = 0;
  }
  else {
    _DAT_8094b844 = param_5;
    if (DAT_808379c0 != 0) {
      FUN_800c4d50();
    }
    DAT_808379c0 = FUN_800caf9c(param_1);
  }
LAB_803b92fc:
  if (uVar5 == 1) {
    iVar1 = _DAT_8094b840 + 4;
  }
  else if ((int)uVar5 < 2) {
    if (uVar5 != 0) {
      return 0;
    }
    iVar1 = _DAT_8094b840;
  }
  else {
    if (uVar5 != 2) {
      return 0;
    }
    iVar1 = _DAT_8094b840 + 8;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x803b9394 */

void FUN_803b9394(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b93b8 */

undefined4 FUN_803b93b8(int param_1)

{
  FUN_803b9394(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b9394(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b93f8 */

int FUN_803b93f8(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar3 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar3 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar2 = false;
    for (puVar5 = param_4; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[9]) {
      if (((code *)*puVar5 == FUN_803b966c) && (puVar5[7] != 0)) {
        bVar2 = true;
        break;
      }
    }
    if (!bVar2) {
      FUN_803d6510(0xffffffff,param_6,0xffffffff);
      uVar4 = FUN_805f84d4(0x10);
      param_5[7] = uVar4;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x10);
      *param_5 = FUN_803b966c;
      param_5[1] = FUN_803b93b8;
      param_5[2] = 0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar5 = param_5;
    }
    bVar1 = *(byte *)((int)param_2 + 10);
    if (bVar1 == 1) {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 4) = *(undefined4 *)(param_3 + 4);
    }
    else if (bVar1 < 2) {
      if (bVar1 != 0) {
        return 5;
      }
      if (*(int *)(param_3 + 4) == 0) {
        return 10;
      }
      if (10 < *(uint *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)puVar5[7] = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (bVar1 != 2) {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 0) {
        return 10;
      }
      if (0x7fffffff < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar5[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    iVar3 = FUN_803d6600(param_2,param_3,puVar5,param_6);
    if (iVar3 == 0) {
      iVar3 = puVar5[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar3 + 0xc) =
           *(byte *)(iVar3 + 0xc) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar3 = FUN_803d6608(param_2,param_3,param_4,puVar5);
    }
  }
  return iVar3;
}


/* 0x803b966c */

void FUN_803b966c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d6618(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b969c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803b969c(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *param_1;
  iVar5 = *param_2;
  uVar2 = (uint)*(byte *)((int)param_2 + 10);
  if ((((param_5 != _DAT_8094b858 || param_5 == -1) || (_DAT_8094b848 == 0)) ||
      (iVar3 = FUN_800b62b0(param_1,DAT_808379c4,*param_2), iVar3 != 0)) ||
     (((*(byte *)(_DAT_8094b848 + 0x18) & 0x80) == 0 ||
      (bVar1 = uVar2 < 5,
      ((int)(uint)*(byte *)(_DAT_8094b848 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x18) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) == 0)))) {
    if (param_3 == 0xa0) {
      if (iVar6 - iVar5 != 1) {
        return 0;
      }
      local_24 = 0;
    }
    else {
      local_24 = 1;
    }
    iVar5 = FUN_800b5250(param_1,*param_2,&local_28,param_3,&local_24);
    if (iVar5 < 0) {
      uVar2 = 0xffffffff;
    }
    if ((param_3 == 0xa1) && (local_28 < 1)) {
      local_28 = 1;
    }
    if (local_24 != 0) {
      uVar2 = 0xffffffff;
    }
    if ((uVar2 == 0xffffffff) ||
       (_DAT_8094b848 = FUN_803d6710(param_5,param_4,uVar2,param_3,local_28), _DAT_8094b848 == 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      _DAT_8094b854 = &DAT_8094b84c;
      _DAT_8094b850 = 1;
      _DAT_8094b84c = *(undefined4 *)(_DAT_8094b848 + 0x14);
    }
    if (uVar2 == 0xffffffff) {
      _DAT_8094b848 = 0;
      bVar1 = false;
    }
    else {
      _DAT_8094b858 = param_5;
      if (DAT_808379c4 != 0) {
        FUN_800c4d50();
      }
      DAT_808379c4 = FUN_800caf9c(param_1);
      bVar1 = uVar2 < 5;
    }
  }
  if (!bVar1) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x803b98b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*(code *)(&PTR_LAB_806b0b90)[uVar2])();
  return uVar4;
}


/* 0x803b9940 */

void FUN_803b9940(int param_1)

{
  if (param_1 != 0) {
    FUN_805f84f8();
  }
  return;
}


/* 0x803b9964 */

undefined4 FUN_803b9964(int param_1)

{
  FUN_803b9940(*(undefined4 *)(param_1 + 0x1c));
  FUN_803b9940(*(undefined4 *)(param_1 + 0x20));
  return 0;
}


/* 0x803b99a4 */

int FUN_803b99a4(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = FUN_805f84d4(0x1c), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    FUN_805e4eb0(iVar1,param_1,0x1c);
  }
  return iVar1;
}


/* 0x803b9a00 */

int FUN_803b9a00(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_28 [2];

  iVar5 = 0;
  local_28[1] = 0;
  if (*param_2 == *param_1 + -1) {
    iVar2 = FUN_800b5250(param_1,*param_2,local_28,0xa0,local_28 + 1);
    if (iVar2 < 0) {
      iVar5 = 0xb;
    }
    if (iVar5 == 0) {
      bVar1 = false;
      for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
        if ((((code *)*puVar4 == FUN_803b9c6c) && (puVar4[7] != 0)) &&
           (*(int *)(puVar4[7] + 0x14) == local_28[0])) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        iVar2 = FUN_803d6710(0xffffffff,param_6,0xffffffff,0xa0,local_28[0]);
        *param_5 = FUN_803b9c6c;
        param_5[1] = FUN_803b9964;
        param_5[2] = 0;
        *(undefined2 *)(param_5 + 5) = 1;
        puVar4 = param_5;
        if (iVar2 == 0) {
          iVar5 = 0xb;
        }
        else {
          uVar3 = FUN_803b99a4(iVar2);
          param_5[7] = uVar3;
          if (param_5[7] == 0) {
            iVar5 = 0xd;
          }
          uVar3 = FUN_803b99a4(iVar2);
          param_5[8] = uVar3;
          if (param_5[8] == 0) {
            iVar5 = 0xd;
          }
        }
      }
      if (iVar5 == 0) {
        if (*(char *)((int)param_2 + 10) == '\0') {
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          *(undefined4 *)puVar4[7] = *(undefined4 *)(param_3 + 4);
        }
        else {
          if (*(char *)((int)param_2 + 10) != '\x04') {
            return 5;
          }
          if (2 < *(int *)(param_3 + 4)) {
            return 10;
          }
          if (*(int *)(param_3 + 4) < 1) {
            return 10;
          }
          *(undefined4 *)(puVar4[7] + 0x10) = *(undefined4 *)(param_3 + 4);
        }
        iVar5 = FUN_803d6948(param_2,param_3,puVar4,param_6);
        if (iVar5 == 0) {
          iVar5 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
          *(byte *)(iVar5 + 0x18) =
               *(byte *)(iVar5 + 0x18) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
          iVar5 = FUN_803d69c4(param_2,param_3,param_4,puVar4);
        }
      }
    }
  }
  else {
    iVar5 = 0xb;
  }
  return iVar5;
}


/* 0x803b9c6c */

void FUN_803b9c6c(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_803d6a0c(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x803b9ca0 */

void FUN_803b9ca0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 auStack_60 [64];

  FUN_805e5050(&local_78,0,0x14);
  FUN_805f2cf0(auStack_60,s__s__ld_80837adc,s_1_3_6_1_2_1_16_3_1_1_1_808379e4,*param_3);
  iVar1 = FUN_800c9adc(auStack_60);
  if ((iVar1 != 0) && (local_78 = FUN_800c3ee4(iVar1,0,2,param_3), local_78 != 0)) {
    FUN_800c4d50(iVar1);
    FUN_805f2cf0(auStack_60,s__s__ld_80837ae4,s_1_3_6_1_2_1_16_3_1_1_3_808379fc,*param_3);
    iVar1 = FUN_800c9adc(auStack_60);
    if ((iVar1 != 0) &&
       ((iVar2 = FUN_800caf9c(param_3[2]), iVar2 != 0 &&
        (local_74 = FUN_800c3ee4(iVar1,0,6,iVar2), local_74 != 0)))) {
      FUN_800c4d50(iVar1);
      FUN_805f2cf0(auStack_60,s__s__ld_80837aec,s_1_3_6_1_2_1_16_3_1_1_4_80837a14,*param_3);
      iVar1 = FUN_800c9adc(auStack_60);
      if ((iVar1 != 0) && (local_70 = FUN_800c3ee4(iVar1,0,2,param_3 + 3), local_70 != 0)) {
        FUN_800c4d50(iVar1);
        FUN_805f2cf0(auStack_60,s__s__ld_80837af4,s_1_3_6_1_2_1_16_3_1_1_5_80837a2c,*param_3);
        iVar1 = FUN_800c9adc(auStack_60);
        if ((iVar1 != 0) && (local_6c = FUN_800c3ee4(iVar1,0,2,param_3 + 4), local_6c != 0)) {
          FUN_800c4d50(iVar1);
          pcVar4 = s_1_3_6_1_2_1_16_3_1_1_8_80837a5c;
          if (param_2 == 0x10) {
            pcVar4 = s_1_3_6_1_2_1_16_3_1_1_7_80837a44;
          }
          FUN_805f2cf0(auStack_60,s__s__ld_80837afc,pcVar4,*param_3);
          iVar1 = FUN_800c9adc(auStack_60);
          if (iVar1 != 0) {
            puVar5 = param_3 + 7;
            if (param_2 == 0x10) {
              puVar5 = param_3 + 6;
            }
            local_68 = FUN_800c3ee4(iVar1,0,2,puVar5);
            if (local_68 != 0) {
              FUN_800c4d50(iVar1);
              iVar2 = FUN_800c9adc(s_1_3_6_1_2_1_16_808379d4);
              iVar1 = 0;
              if (iVar2 != 0) {
                *(int *)(local_78 + 0x18) = local_74;
                *(int *)(local_74 + 0x18) = local_70;
                *(int *)(local_70 + 0x18) = local_6c;
                *(int *)(local_6c + 0x18) = local_68;
                uVar3 = 2;
                *(undefined4 *)(local_68 + 0x18) = 0;
                if (param_2 == 0x10) {
                  uVar3 = 1;
                }
                FUN_800bd350(6,uVar3,local_78,iVar2,0,param_1);
                FUN_800c4d50(iVar2);
                return;
              }
            }
          }
        }
      }
    }
  }
  DAT_808379d0 = DAT_808379d0 + 1;
  FUN_800c4d50(iVar1);
  FUN_800c4e6c(local_78);
  FUN_800c4e6c(local_74);
  FUN_800c4e6c(local_70);
  FUN_800c4e6c(local_6c);
  FUN_800c4e6c(local_68);
  return;
}


/* 0x803b9fc0 */

void FUN_803b9fc0(int param_1,int param_2,int param_3)

{
  if (-1 < param_2) {
    if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
      *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x10;
    }
    if (param_3 < 1) goto LAB_803ba000;
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 2;
  }
  if (0 < param_3) {
    return;
  }
LAB_803ba000:
  if ((*(uint *)(param_1 + 0x44) & 2) != 0) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 0x20;
  }
  if (param_2 < 0) {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | 1;
  }
  return;
}


/* 0x803ba038 */

void FUN_803ba038(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [64];

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0x2c) == 1) {
    iVar1 = FUN_803baa38(*(undefined4 *)(iVar4 + 8));
    if (iVar1 == 0) {
      *(undefined4 *)(iVar4 + 0x2c) = 4;
    }
    else {
      *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
      if (*(int *)(iVar4 + 0xc) == 1) {
        iVar3 = *(int *)(iVar1 + 0x10);
      }
      else {
        iVar2 = *(int *)(iVar1 + 0x10) - *(int *)(iVar4 + 0x38);
        iVar3 = *(int *)(iVar4 + 0x3c) + iVar2;
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar4 + 0x10);
        *(int *)(iVar4 + 0x3c) = iVar2;
      }
      *(int *)(iVar4 + 0x10) = iVar3;
      FUN_803b9fc0(iVar4,iVar3 - *(int *)(iVar4 + 0x18),iVar3 - *(int *)(iVar4 + 0x1c));
      if ((*(uint *)(iVar4 + 0x44) & 0x10) != 0) {
        if (((*(uint *)(iVar4 + 0x44) & 0x40) == 0) || (*(int *)(iVar4 + 0x14) != 2)) {
          FUN_805f2cf0(auStack_50,s__s_0__d_80837b04,s_1_3_6_1_2_1_16_808379d4,1);
          FUN_803bf9f0(*(undefined4 *)(iVar4 + 0x20),FUN_803b9ca0,0x10,iVar4);
        }
        *(uint *)(iVar4 + 0x44) = *(uint *)(iVar4 + 0x44) & 0xffffffee;
      }
      if ((*(uint *)(iVar4 + 0x44) & 0x20) != 0) {
        if (((*(uint *)(iVar4 + 0x44) & 0x40) == 0) || (*(int *)(iVar4 + 0x14) != 1)) {
          FUN_805f2cf0(auStack_50,s__s_0__d_80837b0c,s_1_3_6_1_2_1_16_808379d4,2);
          FUN_803bf9f0(*(undefined4 *)(iVar4 + 0x24),FUN_803b9ca0,0x20,iVar4);
        }
        *(uint *)(iVar4 + 0x44) = *(uint *)(iVar4 + 0x44) & 0xffffffdd;
      }
      if ((*(uint *)(iVar4 + 0x44) & 0x40) != 0) {
        *(uint *)(iVar4 + 0x44) = *(uint *)(iVar4 + 0x44) & 0xffffffbf;
      }
      FUN_800c4e6c(iVar1);
    }
  }
  return;
}


/* 0x803ba204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ba204(void)

{
  int iVar1;

  iVar1 = 0;
  if (0 < _DAT_80ae3608) {
    do {
      if (*(int *)(*(int *)(iVar1 * 4 + _DAT_80ae3600) + 0x2c) == 4) {
        FUN_803ba448(iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < _DAT_80ae3608);
  }
  return;
}


/* 0x803ba280 */

int FUN_803ba280(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x14);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 8) = FUN_803ba038;
    *(int *)(iVar1 + 0x10) = param_2;
    if (*(int *)(param_2 + 0xc) == 2) {
      param_1 = param_1 * 0x32;
    }
    else {
      param_1 = param_1 * 100;
    }
    uVar2 = FUN_800bd410();
    uVar2 = FUN_800bd6c4(uVar2,param_1,iVar1);
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(iVar1 + 4) == -1) {
      FUN_805f84f8(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x803ba34c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803ba34c(void)

{
  _DAT_8091daa8 = 0;
  _DAT_8091daaa = 0;
  _DAT_80ae360c = 1;
  _DAT_80ae3604 = &DAT_8091daa8;
  _DAT_80ae3608 = 0;
  _DAT_80ae3610 = 0x4c;
  _DAT_80ae3600 = FUN_805f84d4(4);
  return _DAT_80ae3600 != 0;
}


/* 0x803ba3b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ba3b0(void)

{
  while (0 < _DAT_80ae3608) {
    FUN_803ba448(0);
  }
  FUN_805f84f8(_DAT_80ae3600);
  return 1;
}


/* 0x803ba3fc */

void FUN_803ba3fc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x2c) = 4;
  *(undefined4 *)(iVar1 + 0x40) = 0xffffffff;
  FUN_805f84f8();
  FUN_803ba7d0(iVar1,0,0);
  return;
}


/* 0x803ba448 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ba448(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + _DAT_80ae3600);
  if (*(int *)(iVar2 + 0x34) != 0) {
    iVar1 = *(int *)(iVar2 + 0x34);
    if (*(int *)(iVar1 + 4) != -1) {
      FUN_800bd510(*(undefined4 *)(iVar1 + 4));
    }
    FUN_805f84f8(iVar1);
    *(undefined4 *)(iVar2 + 0x34) = 0;
  }
  FUN_803744c0(iVar2);
  FUN_800cbd80(&DAT_80ae3600,param_1);
  return;
}


/* 0x803ba4e0 */

void FUN_803ba4e0(void)

{
  return;
}


/* 0x803ba4e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ba4e8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  *(undefined4 *)(_DAT_80ae3604 + 4) = in_stack_00000010;
  iVar1 = FUN_800cbbd8(&DAT_80ae3600,in_a3);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 * 4 + _DAT_80ae3600);
  }
  return uVar2;
}


/* 0x803ba54c */

undefined4 FUN_803ba54c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x1c);
  iVar3 = *(int *)(param_3 + 0x20);
  if ((*(char *)(param_1 + 10) != '\x01') || (uVar1 = 0xc, 0 < *(int *)(param_2 + 4))) {
    if ((*(char *)(param_1 + 10) == '\n') &&
       (iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4)), iVar2 == 0)) {
      return 10;
    }
    if ((*(char *)(param_1 + 10) == '\x02') ||
       ((*(char *)(param_1 + 10) == '\v' && (*(int *)(iVar4 + 0x2c) == 1)))) {
      iVar4 = FUN_803baa38(*(undefined4 *)(iVar4 + 8));
      if ((iVar4 == 0) ||
         ((((*(short *)(iVar4 + 0xc) != 2 && (*(short *)(iVar4 + 0xc) != 0x41)) &&
           (*(short *)(iVar4 + 0xc) != 0x42)) && (*(short *)(iVar4 + 0xc) != 0x43)))) {
        FUN_800c4e6c();
        return 10;
      }
      FUN_800c4e6c();
    }
    uVar1 = 0;
    if (((iVar3 != 0) && (uVar1 = 0, *(int *)(iVar3 + 0x2c) == 1)) &&
       ((0xb < *(byte *)(param_1 + 10) || (uVar1 = 0, *(byte *)(param_1 + 10) < 10)))) {
      iVar3 = FUN_800cb660(*(undefined1 *)(param_1 + 10),&DAT_80837a74,iVar3,param_2);
      uVar1 = 0;
      if (iVar3 != 0) {
        uVar1 = 0xc;
      }
    }
  }
  return uVar1;
}


/* 0x803ba6f8 */

undefined4 FUN_803ba6f8(void)

{
  undefined2 uVar1;
  int in_a3;

  if (*(int *)(*(int *)(in_a3 + 0x1c) + 0x2c) == 4) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x803ba71c */

undefined4 FUN_803ba71c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar2 + 4) = 10;
  *(undefined4 *)(iVar2 + 0xc) = 1;
  *(undefined4 *)(iVar2 + 0x14) = 1;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  uVar1 = FUN_800c9adc(&DAT_80837b14);
  *(undefined4 *)(iVar2 + 8) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 8) != 0) {
    uVar1 = FUN_800c42fc(&DAT_80837b18);
    *(undefined4 *)(iVar2 + 0x28) = uVar1;
    if (*(int *)(iVar2 + 0x28) == 0) {
      uVar1 = 0xd;
    }
    else {
      *(undefined4 *)(iVar2 + 0x2c) = 2;
      *(undefined4 *)(iVar2 + 0x40) = 0xffffffff;
      FUN_805e5050(iVar2 + 0x48,0xff,2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803ba7d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803ba7d0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = 0;
  *(undefined4 *)(_DAT_80ae3604 + 4) = *param_1;
  iVar1 = FUN_800cbbd8(&DAT_80ae3600,0xa0);
  if (iVar1 != -1) {
    iVar4 = *(int *)(iVar1 * 4 + _DAT_80ae3600);
  }
  if (param_1[0xb] == 4) {
    if (param_1[0x10] != -1) {
      FUN_800bd260(param_1[0x10]);
    }
    if (iVar1 != -1) {
      FUN_800c1dd0(iVar4,1);
      FUN_803ba448(iVar1);
      return 0;
    }
LAB_803baa0c:
    uVar3 = 0;
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(_DAT_80ae3604 + 4) = *param_1;
      if (399 < _DAT_80ae3608) {
        return 5;
      }
      iVar1 = FUN_800cbc68(&DAT_80ae3600);
      if (iVar1 != -1) {
        iVar4 = *(int *)(iVar1 * 4 + _DAT_80ae3600);
        uVar3 = FUN_800bd298(300000,iVar4,FUN_803ba3fc);
        *(undefined4 *)(iVar4 + 0x40) = uVar3;
        if (*(int *)(iVar4 + 0x40) != -1) goto LAB_803ba8fc;
        goto LAB_803ba9d0;
      }
    }
    else {
LAB_803ba8fc:
      FUN_800cba58(0xb,&DAT_80837a74,iVar4,param_1);
      FUN_805e5050(iVar4 + 0x48,0xff,2);
      if (DAT_806e83ff == '\0') {
        FUN_800c1dd0(iVar4,0);
      }
      if ((*(int *)(iVar4 + 0x2c) != 1) || (*(int *)(iVar4 + 0x40) == -1)) {
        if (*(int *)(iVar4 + 0x2c) != 2) {
          return 0;
        }
        *(undefined4 *)(iVar4 + 0x2c) = 3;
        goto LAB_803baa0c;
      }
      FUN_800bd260(*(undefined4 *)(iVar4 + 0x40));
      *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
      iVar2 = FUN_803baa38(*(undefined4 *)(iVar4 + 8));
      if (iVar2 == 0) {
        FUN_803ba448(iVar1);
        return 0xc;
      }
      if (*(int *)(iVar4 + 0xc) == 2) {
        *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(iVar4 + 0x3c) = 0;
      }
      FUN_800c4e6c();
      uVar3 = FUN_803ba280(*(undefined4 *)(iVar4 + 4),iVar4);
      *(undefined4 *)(iVar4 + 0x34) = uVar3;
      if (*(int *)(iVar4 + 0x34) != 0) {
        *(uint *)(iVar4 + 0x44) = *(uint *)(iVar4 + 0x44) | 0x43;
        return 0;
      }
LAB_803ba9d0:
      FUN_803ba448(iVar1);
    }
    uVar3 = 5;
  }
  return uVar3;
}


/* 0x803baa38 */

undefined4 FUN_803baa38(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800b83a0(param_1,0xa0,2);
  if (iVar1 == -1) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800b8828(iVar1);
    uVar2 = (**(code **)(iVar1 + 0xc))(param_1,iVar1,0xa0,0,0xffffffff);
  }
  return uVar2;
}


/* 0x803baaa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803baaa8(void)

{
  while (_DAT_80ae3608 != 0) {
    FUN_803ba448(0);
  }
  FUN_805f84f8(_DAT_80ae3600);
  return;
}


/* 0x803bab10 */

undefined4 * FUN_803bab10(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_1 == (int *)0x0 || param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    iVar5 = param_1[1];
    if (0xc < iVar5) {
      iVar5 = 0xc;
    }
    uVar2 = 0;
    puVar1 = param_2;
    do {
      *puVar1 = 0;
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar2 < 3);
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        uVar3 = 0;
        uVar2 = iVar4 * 8;
        do {
          if (0x60 < (int)(uVar2 + 1)) break;
          if ((((uint)*(byte *)(*param_1 + iVar4) & 0x80 >> (uVar3 & 0x1f)) != 0) &&
             (uVar2 != 0xffffffff && uVar2 + 1 < 0x61)) {
            param_2[uVar2 >> 5] = param_2[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
          }
          uVar3 = uVar3 + 1;
          uVar2 = iVar4 * 8 + uVar3;
        } while ((int)uVar3 < 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return param_2;
}


/* 0x803bac10 */

undefined4 * FUN_803bac10(byte *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (param_1 == (byte *)0x0 || param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = FUN_805e5490(param_1);
    if (0x18 < iVar1) {
      iVar1 = 0x18;
    }
    uVar3 = 0;
    puVar2 = param_2;
    do {
      *puVar2 = 0;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 3);
    iVar6 = 0;
    if (0 < iVar1) {
      do {
        uVar3 = 0;
        if ((0x2f < *param_1) && (*param_1 < 0x3a)) {
          uVar3 = *param_1 - 0x30;
        }
        if ((0x60 < *param_1) && (*param_1 < 0x67)) {
          uVar3 = *param_1 - 0x57;
        }
        if ((0x40 < *param_1) && (*param_1 < 0x47)) {
          uVar3 = *param_1 - 0x37;
        }
        uVar4 = 0;
        uVar5 = iVar6 * 4;
        do {
          if (0x60 < (int)(uVar5 + 1)) break;
          if (((uVar3 & 8 >> (uVar4 & 0x1f)) != 0) && (uVar5 != 0xffffffff && uVar5 + 1 < 0x61)) {
            param_2[uVar5 >> 5] = param_2[uVar5 >> 5] | 1 << (uVar5 & 0x1f);
          }
          uVar4 = uVar4 + 1;
          uVar5 = iVar6 * 4 + uVar4;
        } while ((int)uVar4 < 4);
        iVar6 = iVar6 + 1;
        param_1 = param_1 + 1;
      } while (iVar6 < iVar1);
    }
  }
  return param_2;
}


/* 0x803bada0 */

int * FUN_803bada0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (int *)0x0 || param_1 == 0) {
    param_2 = (int *)0x0;
  }
  else {
    iVar5 = param_2[1];
    if (0xc < iVar5) {
      iVar5 = 0xc;
    }
    FUN_80604a5c(*param_2,param_2[1]);
    iVar4 = 0;
    if (0 < iVar5) {
      do {
        uVar3 = 0;
        uVar2 = iVar4 << 3;
        do {
          if (0x60 < (int)(uVar2 + 1)) break;
          if ((param_1 == 0) || (uVar2 == 0xffffffff || 0x60 < uVar2 + 1)) {
            uVar1 = 0;
          }
          else {
            uVar1 = *(uint *)((uVar2 >> 5) * 4 + param_1) & 1 << (uVar2 & 0x1f);
          }
          if (uVar1 != 0) {
            *(byte *)(*param_2 + iVar4) =
                 *(byte *)(*param_2 + iVar4) | (byte)(0x80 >> (uVar3 & 0x1f));
          }
          uVar3 = uVar3 + 1;
          uVar2 = uVar2 + 1;
        } while ((int)uVar3 < 8);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
  }
  return param_2;
}


/* 0x803baed0 */

undefined1 * FUN_803baed0(int param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == (undefined1 *)0x0 || param_1 == 0) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = 0;
    iVar6 = 0;
    do {
      uVar5 = 0;
      uVar4 = 0;
      uVar3 = iVar6 << 3;
      do {
        if (0x60 < (int)(uVar3 + 1)) break;
        if ((param_1 == 0) || (uVar3 == 0xffffffff || 0x60 < uVar3 + 1)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar3 >> 5) * 4 + param_1) & 1 << (uVar3 & 0x1f);
        }
        if (uVar2 != 0) {
          uVar5 = uVar5 | 0x80 >> (uVar4 & 0x1f);
        }
        uVar4 = uVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)uVar4 < 8);
      iVar1 = FUN_805e5490(param_2);
      FUN_805f2cf0(param_2 + iVar1,&DAT_80837b44,uVar5);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0xc);
  }
  return param_2;
}


/* 0x803bb010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bb010(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8094b860,0x30);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_RESET__s_80747220,&DAT_80837b4c,0x8094b860);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 1;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TIMEZONE__s_807471c0,&DAT_80837b50,0x8094b864);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 2;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DST_RULE__s_807471cc,&DAT_80837b54,0x8094b868);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 4;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DST_BEG_MON__s_807471d8,&DAT_80837b58,0x8094b86c);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 8;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DST_BEG_DAY__s_807471e8,&DAT_80837b5c,0x8094b870);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 0x10;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DST_END_MON__s_807471f8,&DAT_80837b60,0x8094b874);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 0x20;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_DST_END_DAY__s_80747208,&DAT_80837b64,0x8094b878);
  if (iVar1 != 0) {
    DAT_8094b88c = DAT_8094b88c | 0x40;
  }
  DAT_8094b88c = DAT_8094b88c | 0x80;
  _DAT_8094b87c = DAT_80837b28;
  FUN_80135840(s_SYSTEM_80746760,s_LEARN_MCAST__s_80747478,&DAT_80837b68,0x8094b884);
  DAT_8094b88d = DAT_8094b88d | 2;
  FUN_80135840(s_SYSTEM_80746760,s_IGMP_DELAYFLUSH__s_80747488,&DAT_80837b6c,0x8094b888);
  DAT_8094b88d = DAT_8094b88d | 4;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094b88c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8094b860;
}


/* 0x803bb244 */

undefined4 FUN_803bb244(void)

{
  return 0;
}


/* 0x803bb24c */

undefined4 FUN_803bb24c(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bb25c */

undefined4 FUN_803bb25c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    if (*param_1 == 1) {
      DAT_8072c8f0 = 1;
    }
    else if (*param_1 == 2) {
      DAT_8072c8f0 = 0;
    }
  }
  if ((*(byte *)(param_1 + 0xb) & 2) != 0) {
    FUN_80405f58(param_1[1] * 0x3c);
  }
  bVar1 = (*(byte *)(param_1 + 0xb) & 8) == 0;
  if (bVar1) {
    FUN_80135840(s_SYSTEM_80746760,s_DST_BEG_MON__s_807471d8,&DAT_80837b70,&local_20);
  }
  else {
    local_20 = param_1[3];
  }
  bVar2 = (*(byte *)(param_1 + 0xb) & 0x10) == 0;
  if (bVar2) {
    FUN_80135840(s_SYSTEM_80746760,s_DST_BEG_DAY__s_807471e8,&DAT_80837b74,&local_1c);
  }
  else {
    local_1c = param_1[4];
  }
  bVar3 = (*(byte *)(param_1 + 0xb) & 0x20) == 0;
  if (bVar3) {
    FUN_80135840(s_SYSTEM_80746760,s_DST_END_MON__s_807471f8,&DAT_80837b78,&local_18);
  }
  else {
    local_18 = param_1[5];
  }
  bVar4 = (*(byte *)(param_1 + 0xb) & 0x40) == 0;
  if (bVar4) {
    FUN_80135840(s_SYSTEM_80746760,s_DST_END_DAY__s_80747208,&DAT_80837b7c,&local_14);
  }
  else {
    local_14 = param_1[6];
  }
  bVar1 = !bVar4 || (!bVar3 || (!bVar2 || !bVar1));
  if (((*(byte *)(param_1 + 0xb) & 4) != 0) && (param_1[2] == 7)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80405ffc(local_20,local_1c,local_18,local_14);
  }
  if ((*(byte *)(param_1 + 0xb) & 4) != 0) {
    FUN_80405f68(param_1[2]);
  }
  if ((*(byte *)((int)param_1 + 0x2d) & 2) != 0) {
    FUN_8021bd30(param_1);
  }
  if ((*(byte *)((int)param_1 + 0x2d) & 4) != 0) {
    FUN_8021bd30(param_1);
  }
  return 0;
}


/* 0x803bb484 */

undefined4 FUN_803bb484(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 0xb) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_RESET__s_80747220,&DAT_80837b80,*param_1), iVar1 == 0
     )) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_TIMEZONE__s_807471c0,&DAT_80837b84,param_1[1]),
     iVar1 == 0)) {
    return 5;
  }
  if ((*(byte *)(param_1 + 0xb) & 8) != 0) {
    FUN_801362e8(s_SYSTEM_80746760,s_DST_BEG_MON__s_807471d8,&DAT_80837b88,param_1[3]);
  }
  if (((*(byte *)(param_1 + 0xb) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_DST_BEG_DAY__s_807471e8,&DAT_80837b8c,param_1[4]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 0x20) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_DST_END_MON__s_807471f8,&DAT_80837b90,param_1[5]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 0x40) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_DST_END_DAY__s_80747208,&DAT_80837b94,param_1[6]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 0xb) & 4) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_DST_RULE__s_807471cc,&DAT_80837b98,param_1[2]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_LEARN_MCAST__s_80747478,&DAT_80837b9c,param_1[9]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)((int)param_1 + 0x2d) & 4) == 0) ||
     (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_IGMP_DELAYFLUSH__s_80747488,&DAT_80837ba0,param_1[10]
                          ), iVar1 != 0)) {
    uVar2 = FUN_803bb25c(param_1,param_2,param_3);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803bb6e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bb6e4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8094b890,0x1c);
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,&DAT_80837ba4,0x8094b890);
  if (iVar1 != 0) {
    DAT_8094b8a8 = DAT_8094b8a8 | 1;
  }
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_TTYPE__s_807474f4,&DAT_80837ba8,0x8094b894);
  if (iVar1 != 0) {
    DAT_8094b8a8 = DAT_8094b8a8 | 2;
  }
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_REFRESH__s_8074750c,&DAT_80837bac,0x8094b898);
  if (iVar1 != 0) {
    DAT_8094b8a8 = DAT_8094b8a8 | 4;
  }
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_FILTER__s_80747500,&DAT_80837bb0,0x8094b89c);
  if (iVar1 != 0) {
    DAT_8094b8a8 = DAT_8094b8a8 | 8;
  }
  DAT_8094b8a8 = DAT_8094b8a8 | 0x10;
  _DAT_8094b8a0 = DAT_80837b34;
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_LOGOUTPROMPT__s_80747604,&DAT_80837bb4,&DAT_8094b8a4);
  if (iVar1 == 0) {
    _DAT_8094b8a4 = 1;
  }
  else {
    DAT_8094b8a8 = DAT_8094b8a8 | 0x20;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094b8a8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8094b890;
}


/* 0x803bb87c */

undefined4 FUN_803bb87c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined *puVar4;

  switch(*(undefined1 *)(param_1 + 10)) {
  case 0:
    uVar2 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_TELNET_INIT__s_8074725c;
    puVar4 = &DAT_80837bb8;
    break;
  case 1:
    uVar2 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_TTYPE__s_807474f4;
    puVar4 = &DAT_80837bbc;
    goto LAB_803bb910;
  case 2:
    uVar2 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_REFRESH__s_8074750c;
    puVar4 = &DAT_80837bc0;
LAB_803bb910:
    iVar1 = FUN_801362e8(s_CONSOLE_80746768,pcVar3,puVar4,uVar2);
    if (iVar1 != 0) {
      DAT_80837b34 = 2;
      return 0;
    }
    goto switchD_803bb8a4_caseD_4;
  case 3:
    uVar2 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_FILTER__s_80747500;
    puVar4 = &DAT_80837bc4;
    break;
  default:
    goto switchD_803bb8a4_caseD_4;
  case 5:
    uVar2 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_LOGOUTPROMPT__s_80747604;
    puVar4 = &DAT_80837bc8;
  }
  iVar1 = FUN_801362e8(s_CONSOLE_80746768,pcVar3,puVar4,uVar2);
  uVar2 = 0;
  if (iVar1 == 0) {
switchD_803bb8a4_caseD_4:
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803bb994 */

undefined4 FUN_803bb994(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bb9a4 */

undefined4 FUN_803bb9a4(void)

{
  return 0;
}


/* 0x803bb9ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803bb9ac(void)

{
  _DAT_8094b8b0 = DAT_80837b38;
  FUN_805e5050(0x8094b8b4,0xff,1);
  return &DAT_8094b8b0;
}


/* 0x803bb9f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bb9f4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_28 [16];

  if (param_5 < 0x31) {
    FUN_80604a5c(0x8094b8b8,0x40);
    FUN_805f2cf0(auStack_28,&DAT_80837bd4,param_5);
    iVar1 = FUN_80135704(&DAT_80746778,auStack_28);
    if (iVar1 == 0) {
      if (param_4 == 0xa0) {
        return 0;
      }
      iVar1 = FUN_801370e8(&DAT_80746778,auStack_28);
      if (iVar1 == 0) {
        return 0;
      }
    }
    do {
      FUN_805f3c44(auStack_28,&DAT_80837bd8,0x8094b8b8);
      iVar1 = FUN_800ddf64(_DAT_8094b8ba);
      if (iVar1 != 0) {
        DAT_8094b8f4 = DAT_8094b8f4 | 1;
        iVar1 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_28,0x8094b8bc);
        if (iVar1 != 0) {
          DAT_8094b8f4 = DAT_8094b8f4 | 2;
        }
        iVar1 = FUN_801361a0(&DAT_80746778,s_NAME__s_80747038,auStack_28);
        if (iVar1 != 0) {
          FUN_805e52d0(DAT_80837bcc,iVar1);
          DAT_80837bd0 = FUN_805e5490(DAT_80837bcc);
          _DAT_8094b8c0 = &DAT_80837bcc;
          DAT_8094b8f4 = DAT_8094b8f4 | 4;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_INIT__s_8074764c,auStack_28,0x8094b8c4);
        if (iVar1 != 0) {
          DAT_8094b8f4 = DAT_8094b8f4 | 8;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_DUPLEX__s_80747660,auStack_28,0x8094b8c8);
        if (iVar1 != 0) {
          DAT_8094b8f4 = DAT_8094b8f4 | 0x10;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_28,0x8094b8dc);
        if (iVar1 != 0) {
          DAT_8094b8f5 = DAT_8094b8f5 | 2;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_28,&DAT_8094b8d4);
        if (iVar1 != 0) {
          DAT_8094b8f4 = DAT_8094b8f4 | 0x80;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_28,0x8094b8e4);
        if (iVar1 != 0) {
          DAT_8094b8f5 = DAT_8094b8f5 | 8;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_28,&DAT_8094b8e8);
        if ((iVar1 == 0) && (_DAT_8094b8e8 = 1, 0x17 < _DAT_8094b8d4 - 1U)) {
          _DAT_8094b8e8 = 3;
        }
        DAT_8094b8f5 = DAT_8094b8f5 | 0x10;
        _DAT_8094b8ec = FUN_80119b30(_DAT_8094b8ba);
        DAT_8094b8f5 = DAT_8094b8f5 | 0x20;
        iVar1 = FUN_80135840(&DAT_80746778,s_AUTO_MDIX__s_807476b4,auStack_28,0x8094b8f0);
        if (iVar1 != 0) {
          DAT_8094b8f5 = DAT_8094b8f5 | 0x40;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_BC_LIMIT__s_80747688,auStack_28,0x8094b8d8);
        if (iVar1 != 0) {
          DAT_8094b8f5 = DAT_8094b8f5 | 1;
        }
        iVar1 = FUN_80135840(&DAT_80746778,s_FLOW_CTRL__s_807476a4,auStack_28,0x8094b8e0);
        if (iVar1 != 0) {
          DAT_8094b8f5 = DAT_8094b8f5 | 4;
        }
        if (param_3 != -1) {
          iVar1 = param_3;
          if (param_3 < 0) {
            iVar1 = param_3 + 7;
          }
          if (((int)(uint)(byte)(&DAT_8094b8f4)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU)
              & 1U) == 0) {
            return 0;
          }
        }
        return 0x8094b8b8;
      }
      if (param_4 == 0xa0) {
        return 0;
      }
      iVar1 = FUN_801370e8(&DAT_80746778,auStack_28);
    } while (iVar1 != 0);
  }
  return 0;
}


/* 0x803bbd8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bbd8c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_28 [16];
  int local_18 [2];

  uVar1 = FUN_80614f78();
  iVar2 = FUN_800f2dd8(_DAT_8091d460,uVar1);
  if (iVar2 == 0) {
    FUN_80621c94(_DAT_8091d460,0xffffffff);
  }
  uVar4 = **(uint **)(param_3 + 0x1c);
  FUN_805f2cf0(auStack_28,&DAT_80837bdc,uVar4);
  FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_28,local_18);
  uVar1 = 10;
  if (local_18[0] != 3 && local_18[0] != 1) {
    iVar2 = FUN_800ddf64(uVar4 & 0xffff);
    uVar1 = 10;
    if (iVar2 != 0) {
      switch(*(undefined1 *)(param_1 + 10)) {
      case 7:
        if (0x18 < *(uint *)(param_2 + 4)) {
          return 10;
        }
        if ((*(uint *)(param_2 + 4) != 0) &&
           (puVar3 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,0,uVar4),
           puVar3 != (undefined4 *)0x0)) {
          while ((puVar3[4] != 1 || (puVar3[1] != uVar4))) {
            puVar3 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,*puVar3,puVar3[1] + 1);
            if (puVar3 == (undefined4 *)0x0) {
              return 0;
            }
          }
          puVar3 = (undefined4 *)FUN_805f2470(0);
          *puVar3 = 0x404;
          return 5;
        }
      default:
        uVar1 = 0;
        break;
      case 8:
        uVar1 = 10;
        if ((-1 < *(int *)(param_2 + 4)) && (uVar1 = 0, 99 < *(int *)(param_2 + 4))) {
          uVar1 = 10;
        }
        break;
      case 10:
        uVar1 = 0;
        if (*(int *)(param_2 + 4) < 0) {
          uVar1 = 10;
        }
        break;
      case 0xb:
        iVar2 = FUN_80154ecc(&DAT_8073f9a4,*(undefined4 *)(param_2 + 4));
        uVar1 = 0;
        if (iVar2 == 0) {
          uVar1 = 10;
        }
        break;
      case 0xc:
        uVar1 = 10;
        if ((0 < *(int *)(param_2 + 4)) && (uVar1 = 0, 3 < *(int *)(param_2 + 4))) {
          uVar1 = 10;
        }
      }
    }
  }
  return uVar1;
}


/* 0x803bbfac */

undefined4 FUN_803bbfac(void)

{
  return 1;
}


/* 0x803bbfb8 */

/* WARNING: Removing unreachable block (ram,0x803bc348) */

undefined4 FUN_803bbfb8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined2 uVar2;
  int iVar1;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 auStack_58 [16];
  int local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int local_28 [2];

  puVar8 = *(uint **)(param_4 + 0x1c);
  local_44 = 0;
  if (puVar8 == (uint *)0x0) {
LAB_803bcc00:
    uVar2 = 3;
LAB_803bcc04:
    *(undefined2 *)(param_4 + 0x14) = uVar2;
    return 0;
  }
  FUN_805f2cf0(auStack_58,&DAT_80837be0,*puVar8);
  if ((puVar8[0xf] & 0x10000000) != 0) {
    if (puVar8[4] == 1) {
      if ((puVar8[1] == 6) && (uVar2 = 1, puVar8[10] == 2)) goto LAB_803bcc04;
    }
    else if (puVar8[4] != 2) {
      return 10;
    }
  }
  if ((*(byte *)((int)puVar8 + 0x3d) & 2) != 0) {
    FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_58,&local_48);
    FUN_80135840(&DAT_80746778,s_ETHER100MODE__s_80747678,auStack_58,&local_44);
    uVar9 = **(uint **)(param_4 + 0x1c);
    iVar1 = FUN_800ddf64(uVar9 & 0xffff);
    if (iVar1 == 0) {
      return 10;
    }
    switch(puVar8[9]) {
    case 1:
      if (local_48 != 0x3e) {
        if (local_48 < 0x3f) {
          if (local_48 != 2) {
            return 10;
          }
        }
        else if (local_48 != 0x77) {
          return 10;
        }
      }
      if ((puVar8[0xb] == 4) || (puVar8[0xc] == 2)) goto LAB_803bca30;
      if (puVar8[10] == 2) {
        uVar2 = 1;
        goto LAB_803bcc04;
      }
      break;
    case 2:
      if (puVar8[1] != 6) {
        if (local_48 < 0x47) {
          if (((local_48 < 0x45) && (local_48 != 2)) && (local_48 != 0x3e)) {
            return 10;
          }
        }
        else if (local_48 != 0x77) {
          if (local_48 != 0x7f) {
            return 10;
          }
          iVar1 = FUN_8011b15c(uVar9 & 0xffff);
          if (iVar1 == 0) {
            return 10;
          }
        }
        if ((puVar8[0xb] == 4) || (puVar8[0xc] == 2)) goto LAB_803bca30;
        if (puVar8[10] == 2) {
          uVar2 = 1;
          goto LAB_803bcc04;
        }
      }
      break;
    case 3:
      if (local_48 != 0x3e) {
        if (0x3e < local_48) goto joined_r0x803bc264;
joined_r0x803bc3f8:
        if (local_48 != 2) {
          return 10;
        }
      }
      break;
    case 4:
      if (puVar8[1] != 6) {
        if (local_48 < 0x47) {
          if (local_48 < 0x45) {
joined_r0x803bc3bc:
            if ((local_48 != 2) && (local_48 != 0x3e)) {
              return 10;
            }
          }
        }
        else {
          if (local_48 != 0x7f) {
            if (local_48 < 0x80) goto joined_r0x803bc264;
            iVar1 = 0x80;
            goto joined_r0x803bc300;
          }
          iVar1 = FUN_8011b15c(uVar9 & 0xffff);
          if (iVar1 == 0) {
            return 10;
          }
        }
      }
      break;
    case 5:
      if (puVar8[1] != 6) {
        if (local_48 < 0x7b) {
          if (local_48 < 0x75) goto joined_r0x803bc3bc;
        }
        else {
          if (local_48 < 0x7c) {
            return 10;
          }
          if (0x7f < local_48) {
            if (0x82 < local_48) {
              return 10;
            }
            if (local_48 < 0x81) {
              return 10;
            }
          }
        }
      }
      break;
    case 6:
      if (puVar8[1] != 6) {
        if (local_48 < 0x7a) {
          if ((local_48 < 0x78) && (local_48 != 2)) {
            if (local_48 < 2) {
              return 10;
            }
            if (0x76 < local_48) {
              return 10;
            }
            if (local_48 < 0x75) {
              return 10;
            }
          }
        }
        else if (local_48 != 0x7f) {
          iVar1 = 0x7b;
          if (0x7f < local_48) {
            iVar1 = 0x81;
          }
          goto joined_r0x803bc300;
        }
      }
      break;
    case 7:
      if ((puVar8[1] != 6) && (local_48 != 0x3e)) {
        if (local_48 < 0x3f) goto joined_r0x803bc3f8;
joined_r0x803bc264:
        if (local_48 != 0x77) {
          return 10;
        }
      }
      break;
    case 8:
      if ((puVar8[1] != 6) && (local_48 != 0x77)) {
        if (local_48 < 0x78) goto joined_r0x803bc3f8;
        if (local_48 != 0x7f) {
          return 10;
        }
        iVar1 = FUN_8011b15c(uVar9 & 0xffff);
        if (iVar1 == 0) {
          return 10;
        }
      }
      break;
    case 9:
    case 0xb:
      if ((puVar8[1] != 6) && (iVar1 = 0x77, local_48 != 2)) {
joined_r0x803bc300:
        if (local_48 != iVar1) {
          return 10;
        }
      }
      break;
    default:
      goto LAB_803bcc0c;
    }
    iVar1 = FUN_802e2c58(param_3,puVar8);
    uVar2 = 1;
    if (iVar1 == 0) goto LAB_803bcc04;
  }
  if (((*(byte *)((int)puVar8 + 0x3d) & 4) != 0) && (puVar8[10] != 1)) {
    if (puVar8[10] != 2) {
      return 10;
    }
    if (puVar8[1] == 6) {
      if (puVar8[4] == 1) {
        return 10;
      }
    }
    else {
      if (puVar8[9] == 1) {
        return 10;
      }
      if (puVar8[9] == 2) {
        return 10;
      }
    }
  }
  if ((*(byte *)((int)puVar8 + 0x3d) & 0x40) != 0) {
    if (local_48 < 0x77) {
      if (0x74 < local_48) {
LAB_803bcc0c:
        return 10;
      }
      if (local_48 != 0x3e) {
        iVar1 = 2;
        if (0x3e < local_48) {
          return 10;
        }
        goto LAB_803bc50c;
      }
    }
    else {
      iVar1 = 0x77;
LAB_803bc50c:
      if (local_48 != iVar1) {
        return 10;
      }
    }
    if ((int)puVar8[0xe] < 2) {
      return 10;
    }
    if (4 < (int)puVar8[0xe]) {
      return 10;
    }
  }
  if ((*(byte *)((int)puVar8 + 0x3d) & 1) != 0) {
    if ((int)puVar8[8] < 0) {
      return 10;
    }
    if (99 < (int)puVar8[8]) {
      return 10;
    }
  }
  uVar9 = *puVar8;
  local_3c = 0;
  local_40 = 0;
  FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_58,&local_40);
  FUN_80135840(&DAT_80746778,s_TRUNKTYPE__s_8074763c,auStack_58,&local_3c);
  if ((((puVar8[0xf] & 0x80000000) == 0) || (puVar8[7] == local_40)) &&
     (((*(byte *)((int)puVar8 + 0x3d) & 8) == 0 || (puVar8[0xb] == local_3c)))) {
LAB_803bc974:
    FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_58,&local_30);
    uVar2 = 3;
    if (((*(byte *)((int)puVar8 + 0x3d) & 0x10) == 0) || (uVar2 = 3, puVar8[0xc] == local_30))
    goto LAB_803bcc04;
    iVar1 = FUN_800d879c(uVar9 & 0xffff);
    if (iVar1 != 0) {
      *(undefined4 *)(param_4 + 0x18) = 0x407;
      return 0xc;
    }
    uVar2 = 3;
    if (puVar8[0xc] == 1) goto LAB_803bcc04;
    if ((0 < (int)puVar8[7]) && ((int)puVar8[7] < 0x19)) {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x406;
      return 0;
    }
    if ((puVar8[9] == 1) || (puVar8[9] == 2)) {
LAB_803bca30:
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x405;
      return 0;
    }
    uVar9 = *puVar8;
    for (puVar6 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,0,uVar9);
        puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)FUN_800a85cc(0,0,0xffffffff,0xa1,*puVar6,puVar6[1] + 1)) {
      if ((puVar6[1] == uVar9) && (puVar6[4] == 1)) {
        *(undefined2 *)(param_4 + 0x14) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0x404;
        return 0;
      }
    }
    iVar1 = FUN_80290204(param_3,uVar9 & 0xffff);
    uVar2 = 1;
    if (iVar1 != 0) goto LAB_803bcc04;
    iVar1 = FUN_80357d98(param_3,uVar9 & 0xffff);
    uVar2 = 1;
    if (iVar1 != 0) goto LAB_803bcc04;
    local_2c = 1;
    local_28[0] = 1;
    FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_58,&local_2c);
    FUN_80135840(&DAT_80746778,s_ALARM__s_80747f00,auStack_58,local_28);
    for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
      if (((code *)*param_3 == FUN_8038fa74) &&
         (iVar1 = param_3[7], *(uint *)(iVar1 + 4) == *puVar8)) {
        local_2c = *(int *)(iVar1 + 0xc);
        local_28[0] = *(int *)(iVar1 + 0x14);
        break;
      }
    }
    if ((local_2c != 1) || (local_28[0] == 2)) {
      *(undefined2 *)(param_3 + 5) = 1;
      goto LAB_803bcbdc;
    }
    iVar1 = FUN_8034a2a0(*puVar8 & 0xffff);
    if (iVar1 == 0) goto LAB_803bcc00;
  }
  else {
    if ((0 < (int)puVar8[7]) && ((int)puVar8[7] < 0x19)) {
      uVar2 = 1;
      if (puVar8[0xb] == 5) goto LAB_803bcc04;
      iVar1 = FUN_800d879c(uVar9 & 0xffff);
      if (iVar1 != 0) {
        *(undefined2 *)(param_4 + 0x14) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0x407;
        return 0;
      }
    }
    if ((puVar8[0xb] == 4) && ((puVar8[9] == 1 || (puVar8[9] == 2)))) goto LAB_803bca30;
    FUN_80158c9c();
    for (puVar6 = param_3; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
      if (((code *)*puVar6 == FUN_8037ba64) && (puVar3 = (uint *)puVar6[7], puVar3 != (uint *)0x0))
      {
        uVar9 = *puVar3;
        uVar4 = 0;
        if ((puVar3[0xf] & 0x80000000) != 0) {
          uVar4 = puVar3[7];
        }
        uVar5 = 0;
        if ((*(byte *)((int)puVar3 + 0x3d) & 8) != 0) {
          uVar5 = puVar3[0xb];
        }
        iVar1 = FUN_80158e48(uVar4,uVar5,uVar9);
        if (iVar1 == 1) {
          puVar6 = (undefined4 *)FUN_805f2470();
          *puVar6 = 0x402;
          return 5;
        }
        if ((1 < iVar1) && (iVar1 == 2)) {
          *(undefined2 *)(puVar6 + 5) = 1;
          *(undefined4 *)(param_4 + 0x18) = 0x403;
          return 0;
        }
      }
    }
    if ((((puVar8[0xf] & 0x80000000) != 0) && (puVar8[7] != 0)) &&
       (iVar1 = FUN_802dc49c(puVar8[7] & 0xffff), iVar1 == 0)) {
      *(undefined4 *)(param_4 + 0x18) = 0x402;
      *(undefined2 *)(param_4 + 0x14) = 1;
      return 0;
    }
    iVar1 = FUN_801592cc();
    if (iVar1 == 2) {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x403;
      return 0;
    }
    if (iVar1 < 3) {
      if (iVar1 == 1) {
        *(undefined2 *)(param_4 + 0x14) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0x402;
        return 0;
      }
    }
    else {
      if (iVar1 == 3) {
        *(undefined2 *)(param_4 + 0x14) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0x400;
        return 0;
      }
      if (iVar1 == 4) {
        *(undefined2 *)(param_4 + 0x14) = 1;
        *(undefined4 *)(param_4 + 0x18) = 0x401;
        return 0;
      }
    }
    puVar6 = param_3;
    if (puVar8[7] == 0) {
joined_r0x803bc900:
      for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[9]) {
        if (((code *)*puVar6 == FUN_8037ba64) &&
           ((((puVar6[6] == 0x403 || (puVar6[6] == 0x400)) || (puVar6[6] == 0x402)) ||
            (puVar6[6] == 0x401)))) {
          *(undefined2 *)(puVar6 + 5) = 3;
          puVar6[6] = 0;
        }
      }
      goto LAB_803bc974;
    }
    local_38 = 1;
    local_34 = 1;
    FUN_80135840(&DAT_80746778,s_LEARN_MODE__s_80747ed0,auStack_58,&local_38);
    FUN_80135840(&DAT_80746778,s_ALARM__s_80747f00,auStack_58,&local_34);
    for (puVar7 = param_3; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[9]) {
      if (((code *)*puVar7 == FUN_8038fa74) && (iVar1 = puVar7[7], *(uint *)(iVar1 + 4) == *puVar8))
      {
        local_38 = *(int *)(iVar1 + 0xc);
        local_34 = *(int *)(iVar1 + 0x14);
        break;
      }
    }
    if (((local_38 == 1) && (local_34 != 2)) && (iVar1 = FUN_8034a2a0(*puVar8 & 0xffff), iVar1 == 0)
       ) goto joined_r0x803bc900;
  }
  *(undefined2 *)(param_4 + 0x14) = 1;
LAB_803bcbdc:
  *(undefined4 *)(param_4 + 0x18) = 0x417;
  return 0;
}


/* 0x803bcc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bcc40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8094b908,0x2c);
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_BAUDRATE__s_80747518,&DAT_80837be4,0x8094b908);
  if (iVar1 != 0) {
    DAT_8094b930 = DAT_8094b930 | 1;
  }
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_XON__s_80747524,&DAT_80837be8,0x8094b90c);
  if (iVar1 != 0) {
    DAT_8094b930 = DAT_8094b930 | 2;
  }
  iVar1 = FUN_80135840(s_CONSOLE_80746768,s_INAC_TIME__s_8074744c,&DAT_80837bec,0x8094b910);
  if (iVar1 != 0) {
    DAT_8094b930 = DAT_8094b930 | 4;
  }
  DAT_8094b931 = DAT_8094b931 | 2;
  _DAT_8094b92c = DAT_80837b30;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094b930)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8094b92c = DAT_80837b30;
      return 0;
    }
  }
  return 0x8094b908;
}


/* 0x803bcd74 */

undefined4 FUN_803bcd74(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;

  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 1) {
    if (*(int *)(*(int *)(param_3 + 0x1c) + 4) == 3) {
      return 10;
    }
    uVar5 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_XON__s_80747524;
    puVar4 = &DAT_80837bf4;
  }
  else {
    if (1 < bVar1) {
      if (bVar1 != 2) {
        return 5;
      }
      iVar2 = FUN_801362e8(s_CONSOLE_80746768,s_INAC_TIME__s_8074744c,&DAT_80837bf8,
                           *(undefined4 *)(param_2 + 4));
      if (iVar2 == 0) {
        return 5;
      }
      FUN_8015dec8(*(undefined4 *)(param_2 + 4));
      return 0;
    }
    if (bVar1 != 0) {
      return 5;
    }
    if (**(int **)(param_3 + 0x1c) - 2U < 2) {
      return 10;
    }
    uVar5 = *(undefined4 *)(param_2 + 4);
    pcVar3 = s_BAUDRATE__s_80747518;
    puVar4 = &DAT_80837bf0;
  }
  iVar2 = FUN_801362e8(s_CONSOLE_80746768,pcVar3,puVar4,uVar5);
  uVar5 = 0;
  if (iVar2 == 0) {
    uVar5 = 5;
  }
  return uVar5;
}


/* 0x803bce94 */

undefined4 FUN_803bce94(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bcea4 */

undefined4 FUN_803bcea4(void)

{
  DAT_80837b34 = 2;
  DAT_80837b30 = 2;
  return 0;
}


/* 0x803bcec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803bcec0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  FUN_80604a5c(0x8094b938,0x1c);
  FUN_805f2cf0(auStack_28,&DAT_80837bfc,param_5);
  iVar1 = FUN_80135704(&DAT_807468ac,auStack_28);
  if ((iVar1 == 0) &&
     ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(&DAT_807468ac,auStack_28), iVar1 == 0)))) {
    uVar2 = 0;
  }
  else {
    FUN_805f3c44(auStack_28,&DAT_80837c00,0x8094b938);
    DAT_8094b950 = DAT_8094b950 | 1;
    iVar1 = FUN_80135840(&DAT_807468ac,s_INIT__s_8074764c,auStack_28,&DAT_8094b93c);
    if (iVar1 == 0) {
      _DAT_8094b93c = 2;
    }
    DAT_8094b950 = DAT_8094b950 | 2;
    iVar1 = FUN_80135840(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,auStack_28,&DAT_8094b940);
    if (iVar1 == 0) {
      _DAT_8094b940 = 0x8000;
    }
    if (DAT_8079789b == '\x03') {
      if (_DAT_8094b940 < 0) {
        _DAT_8094b940 = _DAT_8094b940 + 0xfff;
      }
      _DAT_8094b940 = (_DAT_8094b940 >> 0xc) << 0xc;
    }
    DAT_8094b950 = DAT_8094b950 | 4;
    iVar1 = FUN_80135840(&DAT_807468ac,s_MAXV__s_8074786c,auStack_28,&DAT_8094b944);
    if (iVar1 == 0) {
      _DAT_8094b944 = 2000;
    }
    DAT_8094b950 = DAT_8094b950 | 8;
    iVar1 = FUN_80135840(&DAT_807468ac,s_T3__s_80747864,auStack_28,&DAT_8094b948);
    if (iVar1 == 0) {
      _DAT_8094b948 = 200;
    }
    DAT_8094b950 = DAT_8094b950 | 0x10;
    iVar1 = FUN_80135840(&DAT_807468ac,s_LISTEN__s_807476d0,auStack_28,&DAT_8094b94c);
    if (iVar1 == 0) {
      _DAT_8094b94c = 0x5dc;
    }
    DAT_8094b950 = DAT_8094b950 | 0x20;
    if (param_3 != -1) {
      iVar1 = param_3;
      if (param_3 < 0) {
        iVar1 = param_3 + 7;
      }
      if (((int)(uint)(byte)(&DAT_8094b950)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
          1U) == 0) {
        return 0;
      }
    }
    uVar2 = 0x8094b938;
  }
  return uVar2;
}


/* 0x803bd104 */

undefined4 FUN_803bd104(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80837c04,**(undefined4 **)(param_3 + 0x1c));
  iVar3 = FUN_80135704(&DAT_807468ac,auStack_20);
  if (iVar3 == 0) {
    return 6;
  }
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 4) {
    if (*(int *)(param_2 + 4) < 100) {
      return 10;
    }
    bVar2 = *(int *)(param_2 + 4) < 0x3e9;
  }
  else if (bVar1 < 5) {
    if (bVar1 != 3) {
      return 0;
    }
    if (*(int *)(param_2 + 4) < 600) {
      return 10;
    }
    bVar2 = *(int *)(param_2 + 4) < 0xfa1;
  }
  else {
    if (bVar1 != 5) {
      return 0;
    }
    if (*(int *)(param_2 + 4) < 400) {
      return 10;
    }
    bVar2 = *(int *)(param_2 + 4) < 0xbb9;
  }
  uVar4 = 10;
  if ((bVar2) && (uVar4 = 10, *(int *)(param_2 + 4) == (*(int *)(param_2 + 4) / 100) * 100)) {
    uVar4 = 0;
  }
  return uVar4;
}


/* 0x803bd244 */

undefined4 FUN_803bd244(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  iVar1 = FUN_801dacb4(param_1,param_4);
  if (iVar1 == 0) {
    *(undefined2 *)(param_4 + 0x14) = 3;
  }
  else {
    *(undefined2 *)(param_4 + 0x14) = 1;
    *(undefined4 *)(param_4 + 0x18) = 0xc;
  }
  return 0;
}


/* 0x803bd2a0 */

undefined4 FUN_803bd2a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80837c08,*param_1);
  if (((*(byte *)(param_1 + 6) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_INIT__s_8074764c,auStack_20,param_1[1]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_STP_PRIORITY__s_8074787c,auStack_20,param_1[2]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_T3__s_80747864,auStack_20,param_1[4]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 0x20) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_LISTEN__s_807476d0,auStack_20,param_1[5]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 8) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_MAXV__s_8074786c,auStack_20,param_1[3]), iVar1 == 0)) {
    return 5;
  }
  if (DAT_8079789b == '\x03') {
    uVar2 = FUN_8020a824(param_1,param_3);
  }
  else if (DAT_8079789b == '\x02') {
    uVar2 = FUN_801dad60(param_1,param_3);
  }
  else {
    if (param_1[1] == 1) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = FUN_801c863c(param_1,uVar2);
  }
  return uVar2;
}


/* 0x803bd44c */

uint * FUN_803bd44c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5
                   ,uint *param_6)

{
  int iVar1;
  uint uVar2;
  uint auStack_38 [4];
  undefined1 auStack_28 [16];

  param_6[0xd] = 0;
  FUN_80604a5c(param_6,0x3c);
  FUN_805f2cf0(auStack_28,&DAT_80837c0c,param_5);
  iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_28);
  if (iVar1 == 0) {
    if (param_4 == 0xa0) {
      return (uint *)0x0;
    }
    iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_28);
    if (iVar1 == 0) {
      return (uint *)0x0;
    }
  }
  while( true ) {
    FUN_805f3c44(auStack_28,&DAT_80837c10,param_6);
    uVar2 = *param_6;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_8073578c)[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
    }
    if ((uVar2 != 0) && (iVar1 = FUN_800adb5c(*param_6), iVar1 != 0)) break;
    if (param_4 == 0xa0) {
      return (uint *)0x0;
    }
    iVar1 = FUN_801370e8(s_STP_PORT_807468b0,auStack_28);
    if (iVar1 == 0) {
      return (uint *)0x0;
    }
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 1;
  if ((int)*param_6 < 0x31) {
    uVar2 = FUN_8011d0f0(*param_6 & 0xffff);
  }
  else {
    iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_TYPE__s_80747074,auStack_28,param_6 + 1);
    uVar2 = 7;
    if (iVar1 != 0) goto LAB_803bd5e0;
  }
  param_6[1] = uVar2;
LAB_803bd5e0:
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 2;
  DAT_80837b20 = FUN_801cd9d0(*param_6);
  iVar1 = FUN_805e4e60(DAT_80837b20,&DAT_806b1850,6);
  if (iVar1 == 0) {
    DAT_80837b24 = 0;
  }
  else {
    DAT_80837b24 = 6;
  }
  param_6[2] = (uint)&DAT_80837b20;
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 4;
  iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_STP_PRIORITY__s_8074787c,auStack_28,param_6 + 3);
  if (iVar1 == 0) {
    param_6[3] = 0x80;
  }
  if (DAT_8079789b == '\x03') {
    uVar2 = param_6[3];
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 0xf;
    }
    param_6[3] = ((int)uVar2 >> 4) << 4;
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 8;
  uVar2 = FUN_801cc8a4(*param_6 & 0xffff);
  param_6[4] = uVar2;
  if ((param_6[4] == 0) &&
     (iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_COST__s_80747874,auStack_28,param_6 + 4),
     iVar1 == 0)) {
    param_6[4] = 100;
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 0x10;
  iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_STP_START__s_80747c04,auStack_28,param_6 + 5);
  if (iVar1 == 0) {
    param_6[5] = 1;
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 0x20;
  iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_STP_BPDU_FILTERING__s_8074794c,auStack_28,param_6 + 6);
  if (iVar1 == 0) {
    param_6[6] = 2;
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 0x40;
  param_6[7] = 2;
  iVar1 = FUN_80135cfc(&DAT_807468ac,s_STP_BPDU_PROTECTMAP__s_8074788c,&DAT_80837c14,auStack_38);
  if (iVar1 != 0) {
    uVar2 = *param_6;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = auStack_38[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      param_6[7] = 1;
    }
  }
  *(byte *)(param_6 + 0xe) = *(byte *)(param_6 + 0xe) | 0x80;
  if (DAT_8079789b == '\x02') {
    uVar2 = FUN_801daad0(*param_6 & 0xffff);
    param_6[8] = uVar2;
  }
  else if (DAT_8079789b == '\x03') {
    uVar2 = FUN_802093e0(*param_6 & 0xffff);
    param_6[8] = uVar2;
  }
  else {
    param_6[8] = 0;
  }
  *(byte *)((int)param_6 + 0x39) = *(byte *)((int)param_6 + 0x39) | 1;
  if (DAT_8079789b == '\x03') {
    iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_MSTP_HELLO_TIME__s_807479d4,auStack_28,param_6 + 9);
    if (iVar1 != 0) {
      *(byte *)((int)param_6 + 0x39) = *(byte *)((int)param_6 + 0x39) | 2;
    }
    iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_MSTP_RESTRICT_ROLE__s_807479e8,auStack_28,
                         param_6 + 0xb);
    if (iVar1 == 0) {
      param_6[0xb] = 2;
    }
    *(byte *)((int)param_6 + 0x39) = *(byte *)((int)param_6 + 0x39) | 8;
    iVar1 = FUN_80135840(s_STP_PORT_807468b0,s_MSTP_RESTRICT_TCN__s_80747a00,auStack_28,
                         param_6 + 0xc);
    if (iVar1 == 0) {
      param_6[0xc] = 2;
    }
    *(byte *)((int)param_6 + 0x39) = *(byte *)((int)param_6 + 0x39) | 0x10;
    FUN_8020d430(param_6);
  }
  if (param_3 == -1) {
    return param_6;
  }
  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 7;
  }
  if (((int)(uint)*(byte *)((int)param_6 + (iVar1 >> 3) + 0x38) >>
       (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U) == 0) {
    return (uint *)0x0;
  }
  return param_6;
}


/* 0x803bd998 */

uint FUN_803bd998(void)

{
  int iVar1;

  iVar1 = FUN_803bd44c();
  return -(uint)(iVar1 != 0) & 0x8094b958;
}


/* 0x803bd9dc */

uint FUN_803bd9dc(void)

{
  int iVar1;

  iVar1 = FUN_803bd44c();
  return -(uint)(iVar1 != 0) & 0x8094b998;
}


/* 0x803bda20 */

byte FUN_803bda20(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  undefined1 auStack_20 [16];

  FUN_805f2cf0(auStack_20,&DAT_80837c18,**(undefined4 **)(param_3 + 0x1c));
  iVar1 = FUN_80135704(s_STP_PORT_807468b0,auStack_20);
  bVar2 = 6;
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 10) == '\x04') {
      *(undefined4 *)(*(int *)(param_3 + 0x1c) + 0x34) = 1;
    }
    bVar2 = 0;
    if (*(char *)(param_1 + 10) == '\t') {
      bVar2 = -(*(int *)(param_2 + 4) % 100 != 0) & 10;
    }
  }
  return bVar2;
}


/* 0x803bdb00 */

undefined4 FUN_803bdb00(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_a3;
  uint uVar3;

  uVar3 = **(uint **)(in_a3 + 0x1c);
  iVar1 = FUN_800d88f0(uVar3 & 0xffff);
  uVar2 = 1;
  if (((iVar1 == 0) && (uVar2 = 3, 0x17 < (uVar3 - 0x31 & 0xffff))) &&
     (uVar2 = 1, 0x17 < (uVar3 - 0x49 & 0xffff))) {
    uVar2 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x803bdb80 */

undefined4 FUN_803bdb80(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined1 auStack_30 [16];
  uint auStack_20 [4];

  uVar1 = *param_1;
  FUN_805f2cf0(auStack_30,&DAT_80837c1c,*param_1);
  if (((param_1[0xe] & 0x8000000) != 0) &&
     (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_PRIORITY__s_8074787c,auStack_30,param_1[3]),
     iVar2 == 0)) {
    return 5;
  }
  if ((param_1[0xd] == 0) || ((param_1[0xe] & 0x10000000) == 0)) {
LAB_803bdc40:
    if (((param_1[0xe] & 0x20000000) != 0) &&
       (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_START__s_80747c04,auStack_30,param_1[5]),
       iVar2 == 0)) {
      return 5;
    }
    if (((param_1[0xe] & 0x40000000) != 0) &&
       (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_STP_BPDU_FILTERING__s_8074794c,auStack_30,
                             param_1[6]), iVar2 == 0)) {
      return 5;
    }
    if ((param_1[0xe] & 0x80000000) != 0) {
      iVar2 = FUN_80135cfc(&DAT_807468ac,s_STP_BPDU_PROTECTMAP__s_8074788c,&DAT_80837c20,auStack_20)
      ;
      if (iVar2 == 0) {
        return 5;
      }
      uVar5 = uVar1 & 0xffff;
      if (param_1[7] == 1) {
        if (uVar5 != 0 && uVar5 < 0x61) {
          puVar4 = auStack_20 + (uVar5 - 1 >> 5);
          *puVar4 = *puVar4 | 1 << (uVar5 - 1 & 0x1f);
        }
      }
      else {
        uVar1 = uVar1 & 0xffff;
        if ((param_1[7] == 2) && (uVar1 != 0 && uVar1 < 0x61)) {
          puVar4 = auStack_20 + (uVar1 - 1 >> 5);
          *puVar4 = *puVar4 & ~(1 << (uVar1 - 1 & 0x1f));
        }
      }
      iVar2 = FUN_80136658(&DAT_807468ac,s_STP_BPDU_PROTECTMAP__s_8074788c,&DAT_80837c24,auStack_20)
      ;
      if (iVar2 == 0) {
        return 5;
      }
    }
    if (DAT_8079789b == '\x03') {
      if (((*(byte *)((int)param_1 + 0x39) & 2) != 0) &&
         (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_MSTP_HELLO_TIME__s_807479d4,auStack_30,
                               param_1[9]), iVar2 == 0)) {
        return 5;
      }
      if (((*(byte *)((int)param_1 + 0x39) & 8) != 0) &&
         (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_MSTP_RESTRICT_ROLE__s_807479e8,auStack_30,
                               param_1[0xb]), iVar2 == 0)) {
        return 5;
      }
      if (((*(byte *)((int)param_1 + 0x39) & 0x10) != 0) &&
         (iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_MSTP_RESTRICT_TCN__s_80747a00,auStack_30,
                               param_1[0xc]), iVar2 == 0)) goto LAB_803bde4c;
      if (DAT_8079789b == '\x03') {
        uVar3 = FUN_8020ac70(param_1,3);
        return uVar3;
      }
    }
    if (DAT_8079789b == '\x02') {
      uVar3 = FUN_801daf14(param_1,3);
    }
    else {
      uVar3 = FUN_801c7ed0(param_1,3);
    }
  }
  else {
    iVar2 = FUN_801362e8(s_STP_PORT_807468b0,s_COST__s_80747874,auStack_30,param_1[4]);
    if (iVar2 != 0) {
      FUN_801362e8(s_STP_PORT_807468b0,s_STP_PATH_COST_USER_CONF__s_80747be8,auStack_30,1);
      goto LAB_803bdc40;
    }
LAB_803bde4c:
    uVar3 = 5;
  }
  return uVar3;
}


/* 0x803bdec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803bdec0(void)

{
  int iVar1;
  undefined4 local_10;

  local_10 = 0;
  FUN_80604a5c(&DAT_8094b9d8,0xc);
  iVar1 = FUN_80135840(&DAT_807468ac,s_STP_TRAP__s_80747964,&DAT_80837c30,&local_10);
  if (iVar1 == 0) {
    DAT_80837c26 = 0;
  }
  else {
    DAT_80837c26 = (undefined1)local_10;
  }
  _DAT_8094b9d8 = &PTR_DAT_80837c28;
  DAT_8094b9e0 = DAT_8094b9e0 | 1;
  iVar1 = FUN_80135840(&DAT_807468ac,s_STP_BPDU_PROTECTION_TIMEOUT__s_807478a4,&DAT_80837c34,
                       0x8094b9dc);
  if (iVar1 != 0) {
    DAT_8094b9e0 = DAT_8094b9e0 | 2;
  }
  return &DAT_8094b9d8;
}


/* 0x803bdf90 */

undefined4 FUN_803bdf90(void)

{
  return 0;
}


/* 0x803bdf98 */

undefined4 FUN_803bdf98(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bdfa8 */

undefined4 FUN_803bdfa8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 2) & 1) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_STP_TRAP__s_80747964,&DAT_80837c38,
                           **(undefined1 **)*param_1), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 2) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807468ac,s_STP_BPDU_PROTECTION_TIMEOUT__s_807478a4,&DAT_80837c3c,
                           param_1[1]), iVar1 == 0)) {
    return 5;
  }
  if (DAT_8079789b == '\x03') {
    uVar2 = FUN_8020d4ec(param_1);
  }
  else {
    if (DAT_8079789b != '\x02') {
      return 5;
    }
    uVar2 = FUN_801dbc88(param_1);
  }
  return uVar2;
}


/* 0x803be090 */

undefined4 FUN_803be090(void)

{
  int iVar1;

  FUN_80604a5c(0x8094b9e8,8);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_LEAVE_INTERVAL__s_8074749c,&DAT_80837c40,0x8094b9e8);
  if (iVar1 != 0) {
    DAT_8094b9ec = DAT_8094b9ec | 1;
  }
  return 0x8094b9e8;
}


/* 0x803be0fc */

byte FUN_803be0fc(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_LEAVE_INTERVAL__s_8074749c,&DAT_80837c44,
                       *(undefined4 *)(param_2 + 4));
  return -(iVar1 == 0) & 5;
}


/* 0x803be140 */

undefined4 FUN_803be140(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803be150 */

undefined4 FUN_803be150(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar2 = FUN_801362e8(s_SYSTEM_80746760,s_LEAVE_INTERVAL__s_8074749c,&DAT_80837c48,*param_1);
    uVar1 = 5;
    if (iVar2 != 0) {
      FUN_8021bd10(param_1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803be1bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_803be1bc(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char cVar3;
  short sVar2;
  undefined1 auStack_20 [16];

  FUN_80604a5c(&DAT_8094b9f0,0x14);
  FUN_805f2cf0(auStack_20,&DAT_80837c4c,param_5);
  iVar1 = FUN_80135704(&DAT_80746770,auStack_20);
  if ((iVar1 != 0) ||
     ((param_4 != 0xa0 && (iVar1 = FUN_801370e8(&DAT_80746770,auStack_20), iVar1 != 0)))) {
    FUN_805f3c44(auStack_20,&DAT_80837c50,&DAT_8094b9f0);
    if ((1 < (int)_DAT_8094b9f0) && (cVar3 = FUN_8015b840(3,0), cVar3 == '\0')) {
      return (undefined1 *)0x0;
    }
    sVar2 = FUN_800addbc(_DAT_8094b9f0 & 0xffff);
    if (sVar2 != 0) {
      DAT_8094ba00 = DAT_8094ba00 | 1;
      iVar1 = FUN_80135840(&DAT_80746770,s_IGMP_STATE__s_80747e18,auStack_20,0x8094b9f4);
      if (iVar1 != 0) {
        DAT_8094ba00 = DAT_8094ba00 | 2;
      }
      iVar1 = FUN_80135840(&DAT_80746770,s_IGMP_QUERIERSTATES__s_80747e70,auStack_20,0x8094b9f8);
      if (iVar1 != 0) {
        DAT_8094ba00 = DAT_8094ba00 | 4;
      }
      if (param_3 != -1) {
        iVar1 = param_3;
        if (param_3 < 0) {
          iVar1 = param_3 + 7;
        }
        if (((int)(uint)(byte)(&DAT_8094ba00)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
            1U) == 0) {
          return (undefined1 *)0x0;
        }
      }
      return &DAT_8094b9f0;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x803be368 */

undefined4 FUN_803be368(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_28 [16];
  uint local_18 [2];

  uVar4 = **(uint **)(param_3 + 0x1c);
  uVar5 = (*(uint **)(param_3 + 0x1c))[1];
  FUN_805f2cf0(auStack_28,&DAT_80837c54,uVar4);
  iVar1 = FUN_80135704(&DAT_80746770,auStack_28);
  uVar2 = 6;
  if (iVar1 != 0) {
    sVar3 = FUN_800addbc(uVar4 & 0xffff);
    if (sVar3 == 0) {
      uVar2 = 10;
    }
    else {
      uVar2 = 0;
      if (uVar5 == 1) {
        iVar1 = FUN_80135840(s_SYSTEM_80746760,s_MANAGEMENT_VLAN__s_807477bc,&DAT_80837c58,local_18)
        ;
        uVar2 = 0;
        if ((iVar1 != 0) && (uVar2 = 0, local_18[0] == uVar4)) {
          uVar2 = 0xc;
        }
      }
    }
  }
  return uVar2;
}


/* 0x803be424 */

void FUN_803be424(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  FUN_8021bdfc(*(undefined4 *)(in_a3 + 0x1c));
  return;
}


/* 0x803be458 */

undefined4 FUN_803be458(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_80837c5c,*param_1);
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_80746770,s_IGMP_STATE__s_80747e18,auStack_18,param_1[1]), iVar1 == 0
     )) {
    return 5;
  }
  if (((*(byte *)(param_1 + 4) & 4) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_80746770,s_IGMP_QUERIERSTATES__s_80747e70,auStack_18,param_1[2]),
     iVar1 != 0)) {
    uVar2 = FUN_8021be04(param_1,3);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803be508 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803be508(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6
            )

{
  undefined2 uVar2;
  int iVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  if ((int)param_5 < 1) {
    if (param_4 == 0xa0) {
      return 0;
    }
    param_5 = 1;
    param_6 = 0;
  }
  FUN_80604a5c(0x8094ba08,0x1c);
  uVar2 = FUN_800addbc(param_5 & 0xffff);
  FUN_805f2cf0(auStack_30,s__ld__ld_80837c60,param_5,param_6);
  iVar1 = FUN_80135704(s_TAG_VPORT_807467a0,auStack_30);
  if (((iVar1 == 0) || (iVar1 = FUN_800b4c78(param_6 & 0xffff,uVar2), iVar1 == 0)) ||
     (iVar1 = FUN_800adb5c(param_6), iVar1 == 0)) {
    if (param_4 == 0xa0) {
      return 0;
    }
    do {
      iVar1 = FUN_801370e8(s_TAG_VPORT_807467a0,auStack_30);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_805f3c44(auStack_30,s__ld__ld_80837c68,&param_5,&param_6);
      uVar2 = FUN_800addbc(param_5 & 0xffff);
      iVar1 = FUN_800b4c78(param_6 & 0xffff,uVar2);
    } while ((iVar1 == 0) || (iVar1 = FUN_800adb5c(param_6), iVar1 == 0));
  }
  FUN_805f3c44(auStack_30,s__ld__ld_80837c70,0x8094ba08,&DAT_8094ba0c);
  DAT_8094ba20 = DAT_8094ba20 | 3;
  FUN_805f2cf0(auStack_20,&DAT_80837c78,_DAT_8094ba0c);
  iVar1 = FUN_80135840(&DAT_80746778,s_TYPE__s_80747074,auStack_20,0x8094ba10);
  if (iVar1 != 0) {
    DAT_8094ba20 = DAT_8094ba20 | 4;
  }
  iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_IPMCAST__s_80747e3c,auStack_30,0x8094ba14);
  if (iVar1 != 0) {
    DAT_8094ba20 = DAT_8094ba20 | 8;
  }
  iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_FASTLEAVES__s_80747e48,auStack_30,0x8094ba18);
  if (iVar1 != 0) {
    DAT_8094ba20 = DAT_8094ba20 | 0x10;
  }
  iVar1 = FUN_80135840(s_TAG_VPORT_807467a0,s_NORMAL_FASTLEAVES__s_80747e58,auStack_30,0x8094ba1c);
  if (iVar1 != 0) {
    DAT_8094ba20 = DAT_8094ba20 | 0x20;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ba20)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8094ba08;
}


/* 0x803be788 */

byte FUN_803be788(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;

  sVar1 = FUN_800addbc(**(uint **)(param_3 + 0x1c) & 0xffff);
  return -(sVar1 == 0) & 10;
}


/* 0x803be7bc */

undefined4 FUN_803be7bc(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_a3;
  uint uVar3;

  uVar3 = *(uint *)(*(int *)(in_a3 + 0x1c) + 4);
  iVar1 = FUN_800d88f0(uVar3 & 0xffff);
  uVar2 = 1;
  if (((iVar1 == 0) && (uVar2 = 3, 0x17 < (uVar3 - 0x31 & 0xffff))) &&
     (uVar2 = 1, 0x17 < (uVar3 - 0x49 & 0xffff))) {
    uVar2 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar2;
  return 0;
}


/* 0x803be834 */

undefined4 FUN_803be834(int param_1)

{
  FUN_805e5050(*(int *)(param_1 + 0x1c) + 0x18,0xff,1);
  return 0;
}


/* 0x803be860 */

undefined4 FUN_803be860(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,s__ld__ld_80837c7c,*param_1,param_1[1]);
  if (((*(byte *)(param_1 + 6) & 8) != 0) &&
     (iVar1 = FUN_801362e8(s_TAG_VPORT_807467a0,s_IPMCAST__s_80747e3c,auStack_18,param_1[3]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 0x10) != 0) &&
     (iVar1 = FUN_801362e8(s_TAG_VPORT_807467a0,s_FASTLEAVES__s_80747e48,auStack_18,param_1[4]),
     iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 6) & 0x20) == 0) ||
     (iVar1 = FUN_801362e8(s_TAG_VPORT_807467a0,s_NORMAL_FASTLEAVES__s_80747e58,auStack_18,
                           param_1[5]), iVar1 != 0)) {
    uVar2 = FUN_8021c1f8(param_1,3);
  }
  else {
    uVar2 = 5;
  }
  return uVar2;
}


/* 0x803be948 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803be948(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 auStack_18 [8];

  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_80604a5c(&DAT_8094ba28,0x18);
  iVar1 = FUN_80135840(&DAT_807467ac,s_TIMEP__s_80747cc0,&DAT_80837c84,&DAT_8094ba28);
  if (iVar1 != 0) {
    DAT_8094ba3c = DAT_8094ba3c | 1;
  }
  if (((_DAT_8094ba28 < 1) || (_DAT_8094ba28 < 3)) || (_DAT_8094ba28 != 3)) {
    iVar1 = FUN_801361a0(&DAT_807467ac,s_IP_ADDR__s_80747c90,&DAT_80837c88);
    if (iVar1 == 0) {
      iVar1 = FUN_80135840(&DAT_807467ac,s_TIMEP__s_80747cc0,&DAT_80837c98,auStack_18);
      if (iVar1 != 0) {
        _DAT_8094ba2c = 0;
      }
    }
    else {
      FUN_805f3c44(iVar1,s__d__d__d__d_80837c8c,&local_28,&local_24,&local_20,&local_1c);
      _DAT_8094ba2c = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
    }
  }
  else {
    _DAT_8094ba2c = FUN_8022df50();
  }
  DAT_8094ba3c = DAT_8094ba3c | 2;
  iVar1 = FUN_80135840(&DAT_807467ac,s_POLL_INTERVAL__s_80747d44,&DAT_80837c9c,&DAT_8094ba30);
  if (iVar1 == 0) {
    iVar1 = FUN_80135840(&DAT_807467ac,s_TIMEP__s_80747cc0,&DAT_80837ca0,auStack_18);
    if (iVar1 == 0) goto LAB_803beb10;
    _DAT_8094ba30 = 1;
  }
  DAT_8094ba3c = DAT_8094ba3c | 4;
LAB_803beb10:
  DAT_8094ba3c = DAT_8094ba3c | 0x10;
  _DAT_8094ba38 = DAT_80837b40;
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ba3c)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      _DAT_8094ba38 = DAT_80837b40;
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094ba28;
}


/* 0x803beb90 */

undefined4 FUN_803beb90(void)

{
  return 0;
}


/* 0x803beb98 */

undefined4 FUN_803beb98(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803beba8 */

void FUN_803beba8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_28 [24];

  if ((*(byte *)(param_1 + 5) & 1) != 0) {
    FUN_801362e8(&DAT_807467ac,s_TIMEP__s_80747cc0,&DAT_80837ca4,*param_1);
  }
  if ((*(byte *)(param_1 + 5) & 2) != 0) {
    FUN_805f2cf0(auStack_28,s__ld__ld__ld__ld_80837ca8,(uint)param_1[1] >> 0x18,
                 (uint)param_1[1] >> 0x10 & 0xff,(uint)param_1[1] >> 8 & 0xff,param_1[1] & 0xff);
    FUN_80136c58(&DAT_807467ac,s_IP_ADDR__s_80747c90,&DAT_80837cb8,auStack_28);
  }
  if ((*(byte *)(param_1 + 5) & 4) != 0) {
    FUN_801362e8(&DAT_807467ac,s_POLL_INTERVAL__s_80747d44,&DAT_80837cbc,param_1[2]);
  }
  if ((*(byte *)(param_1 + 5) & 0x10) != 0) {
    DAT_80837b40 = param_1[4];
  }
  FUN_8022df18(param_1,param_3);
  return;
}


/* 0x803becd0 */

undefined4 FUN_803becd0(void)

{
  return 0x8094ba40;
}


/* 0x803becf8 */

undefined4 FUN_803becf8(void)

{
  return 0;
}


/* 0x803bed00 */

void FUN_803bed00(void)

{
  FUN_80105c08();
  if (DAT_80723e54 == 1) {
    FUN_800dcad0();
  }
  return;
}


/* 0x803bed3c */

void FUN_803bed3c(void)

{
  FUN_80105c08();
  return;
}


/* 0x803bed5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803bed5c(void)

{
  _DAT_8094ba50 = 0;
  DAT_8094ba54 = DAT_8094ba54 | 1;
  return;
}


/* 0x803bed78 */

undefined4 FUN_803bed78(int param_1)

{
  undefined4 uVar1;

  if (((*(char *)(param_1 + 10) == '\x01') || (uVar1 = 0, *(char *)(param_1 + 10) == '\x02')) &&
     (uVar1 = 0xc, DAT_8079789b == '\x03')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803bedb8 */

undefined4 FUN_803bedb8(void)

{
  int iVar1;
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  if ((**(int **)(in_a3 + 0x1c) == 1) && (iVar1 = FUN_8020d600(in_a3), iVar1 != 0)) {
    *(undefined2 *)(in_a3 + 0x14) = 1;
  }
  return 0;
}


/* 0x803bee10 */

undefined4 FUN_803bee10(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    if (*param_1 == 1) {
      iVar2 = FUN_8020d608();
    }
    else {
      if (*param_1 != 2) {
        return 0;
      }
      iVar2 = FUN_8020da38();
    }
    uVar1 = 5;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803bee7c */

bool FUN_803bee7c(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  undefined1 auStack_28 [16];
  uint local_18 [2];

  local_18[0] = 0;
  FUN_805f2cf0(auStack_28,&DAT_80837cc0,param_2 & 0xffff);
  FUN_80135840(&DAT_80746778,s_TRUNK__s_80747630,auStack_28,local_18);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if ((((code *)*param_1 == FUN_8037ba64) &&
        (puVar1 = (uint *)param_1[7], *puVar1 == (param_2 & 0xffff))) &&
       ((puVar1[0xf] & 0x80000000) != 0)) {
      local_18[0] = puVar1[7];
    }
  }
  return 0 < (int)local_18[0];
}


/* 0x803bef3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803bef3c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_80837cc4,local_10);
  puVar2 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    puVar2 = &DAT_8094ba58;
    DAT_8094ba5c = DAT_8094ba5c | 1;
    _DAT_8094ba58 = local_10[0];
  }
  return puVar2;
}


/* 0x803bef98 */

undefined4 FUN_803bef98(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 10;
  if ((*(char *)(param_1 + 10) == '\0') &&
     ((**(int **)(param_3 + 0x1c) < 1 || (uVar1 = 0, 2 < **(int **)(param_3 + 0x1c))))) {
    uVar1 = 10;
  }
  return uVar1;
}


/* 0x803befc8 */

undefined4 FUN_803befc8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803befd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803befd8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_800e8e34();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x38) = 0x8200016;
    FUN_800ecd04(iVar1,1);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = param_1;
    FUN_800f06d4(*(undefined4 *)(_DAT_8091d404 + 0xc),iVar1);
  }
  return;
}


/* 0x803bf054 */

undefined4 FUN_803bf054(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10 [2];

  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_80837cc8,local_10);
  uVar2 = 0xe;
  if (((iVar1 != 0) && (uVar2 = 0, local_10[0] != *param_1)) &&
     (((*(byte *)(param_1 + 1) & 1) == 0 || ((*param_1 == 1 || (uVar2 = 10, *param_1 == 2)))))) {
    if (((*(byte *)(param_1 + 1) & 1) != 0) &&
       (iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_QOSPASSTHROUGH_MODE__s_807474cc,&DAT_80837ccc,
                             *param_1), iVar1 == 0)) {
      return 0xe;
    }
    iVar1 = *param_1;
    if ((iVar1 == 2) ||
       (((iVar3 = 1, 2 < iVar1 && (iVar3 = 4, iVar1 == 3)) || (uVar2 = 10, iVar1 == iVar3)))) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803bf14c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_803bf14c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_805e5050(&DAT_8094ba60,0,0xc);
  if (DAT_80837b3c == 1) {
    _DAT_8094ba60 = DAT_80837b3c;
  }
  else {
    _DAT_8094ba60 = 2;
  }
  DAT_8094ba68 = DAT_8094ba68 | 1;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,&DAT_80837cd0,0x8094ba64);
  if (iVar1 != 0) {
    DAT_8094ba68 = DAT_8094ba68 | 2;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8094ba68)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return (undefined1 *)0x0;
    }
  }
  return &DAT_8094ba60;
}


/* 0x803bf240 */

undefined4 FUN_803bf240(void)

{
  return 0;
}


/* 0x803bf248 */

undefined4 FUN_803bf248(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bf258 */

undefined4 FUN_803bf258(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [2];

  uVar1 = 0;
  if ((*(byte *)(param_1 + 8) & 2) != 0) {
    iVar2 = FUN_80135840(s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,&DAT_80837cd4,local_18);
    uVar1 = 0xe;
    if (iVar2 != 0) {
      if (local_18[0] != *(int *)(param_1 + 4)) {
        iVar2 = FUN_801362e8(s_SYSTEM_80746760,s_FAST_BOOT__s_80748780,&DAT_80837cd8,
                             *(undefined4 *)(param_1 + 4));
        if (iVar2 == 0) {
          return 0xe;
        }
        FUN_800df068(*(int *)(param_1 + 4) == 1);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803bf318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803bf318(void)

{
  int iVar1;
  undefined1 auStack_18 [16];

  iVar1 = FUN_80135cfc(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_80837ce4,auStack_18
                      );
  if (iVar1 == 0) {
    FUN_805e5050(DAT_80837cdc,0,0xc);
    DAT_80837ce0 = 0;
  }
  else {
    DAT_80837ce0 = 0xc;
    FUN_803bada0(auStack_18,&DAT_80837cdc);
  }
  _DAT_8094ba70 = &DAT_80837cdc;
  DAT_8094ba74 = DAT_8094ba74 | 1;
  return;
}


/* 0x803bf3bc */

undefined4 FUN_803bf3bc(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  uint local_28 [4];

  uVar3 = 1;
  FUN_803bab10(**(undefined4 **)(param_3 + 0x1c),local_28);
  uVar2 = 1;
  do {
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = local_28[uVar2 - 1 >> 5] & 1 << (uVar2 - 1 & 0x1f);
    }
    if (uVar2 != 0) {
      iVar1 = FUN_800d73b4(uVar3);
      if (iVar1 == 0) {
        return 10;
      }
      iVar1 = FUN_800d88f0(uVar3);
      if (iVar1 != 0) {
        return 10;
      }
      if ((0x17 < (ushort)(uVar3 - 0x31)) && ((ushort)(uVar3 - 0x49) < 0x18)) {
        return 10;
      }
    }
    uVar3 = uVar3 + 1;
    uVar2 = (uint)uVar3;
    if (0x60 < uVar3) {
      return 0;
    }
  } while( true );
}


/* 0x803bf4d0 */

undefined4 FUN_803bf4d0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x803bf4e0 */

undefined4 FUN_803bf4e0(undefined4 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  ushort uVar8;
  uint local_40 [4];
  uint local_30 [6];

  uVar2 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    FUN_803bab10(*param_1,local_40);
    puVar7 = local_30;
    iVar3 = FUN_80135cfc(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_80837ce8,puVar7);
    uVar2 = 5;
    if (iVar3 != 0) {
      puVar5 = local_40;
      if (puVar7 == (uint *)0x0) {
        bVar1 = false;
      }
      else {
        uVar6 = 0;
        do {
          uVar4 = *puVar5;
          puVar5 = puVar5 + 1;
          if (*puVar7 != uVar4) {
            bVar1 = false;
            goto LAB_803bf588;
          }
          uVar6 = uVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar6 < 3);
        bVar1 = true;
      }
LAB_803bf588:
      uVar2 = 0;
      if (!bVar1) {
        uVar8 = 1;
        uVar6 = 1;
        do {
          if (uVar6 == 0 || 0x60 < uVar6) {
            uVar6 = 0;
          }
          else {
            uVar6 = local_40[uVar6 - 1 >> 5] & 1 << (uVar6 - 1 & 0x1f);
          }
          if (uVar6 != 0) {
            iVar3 = FUN_800d73b4(uVar8);
            if (iVar3 == 0) {
              return 10;
            }
            iVar3 = FUN_800d88f0(uVar8);
            if (iVar3 != 0) {
              return 10;
            }
            if ((0x17 < (ushort)(uVar8 - 0x31)) && ((ushort)(uVar8 - 0x49) < 0x18)) {
              return 10;
            }
          }
          uVar8 = uVar8 + 1;
          uVar6 = (uint)uVar8;
        } while (uVar8 < 0x61);
        iVar3 = FUN_80136658(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_80837cec,
                             local_40);
        uVar2 = 5;
        if (iVar3 != 0) {
          uVar2 = FUN_800a95f4(local_40);
        }
      }
    }
  }
  return uVar2;
}


/* 0x803bf6b0 */

undefined4 * FUN_803bf6b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_805f84d4(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_805e5050(puVar1,0,0x1c);
    uVar2 = FUN_800c3dd4(param_2);
    puVar1[3] = uVar2;
    if (puVar1[3] == 0) {
      FUN_805f84f8(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = param_1;
      uVar2 = FUN_800bd410();
      puVar1[2] = uVar2;
      DAT_80837d30 = DAT_80837d30 + 1;
    }
  }
  return puVar1;
}


/* 0x803bf758 */

void FUN_803bf758(int param_1)

{
  if (param_1 != 0) {
    FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x803bf794 */

void FUN_803bf794(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar1 + 0x14);
    if (*(int *)(param_1 + 0x24) == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x10) = 0;
    }
    FUN_803bf758(iVar1);
    DAT_80837d30 = DAT_80837d30 + -1;
  }
  return;
}


/* 0x803bf7fc */

void FUN_803bf7fc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x20);
  while (iVar1 != 0) {
    FUN_803bf794(param_1);
    iVar1 = *(int *)(param_1 + 0x20);
  }
  return;
}


/* 0x803bf840 */

undefined4 FUN_803bf840(void)

{
  return 0;
}


/* 0x803bf848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803bf848(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = FUN_803bf840();
  if (iVar1 != 0) {
    FUN_803bf794(param_1);
  }
  FUN_803c05c8();
  iVar1 = 1;
  if (999 < DAT_80837d30) {
    piVar4 = (int *)0x0;
    while( true ) {
      *(int *)(_DAT_80ae3624 + 4) = iVar1;
      iVar1 = FUN_800cbbd8(&DAT_80ae3620,0xa1);
      if (iVar1 == -1) break;
      piVar3 = *(int **)(iVar1 * 4 + _DAT_80ae3620);
      if (piVar4 == (int *)0x0) {
        uVar2 = piVar3[9];
LAB_803bf904:
        if (uVar2 != 0) {
          piVar4 = piVar3;
        }
      }
      else if (piVar3[9] != 0) {
        uVar2 = (uint)(*(uint *)(piVar3[9] + 8) < *(uint *)(piVar4[9] + 8));
        goto LAB_803bf904;
      }
      iVar1 = *piVar3 + 1;
    }
    if (piVar4 != (int *)0x0) {
      FUN_803bf794(piVar4);
      DAT_80837d38 = DAT_80837d38 + 1;
    }
  }
  FUN_803c05f4();
  iVar1 = FUN_803bf6b0(*param_1,param_2);
  if (iVar1 == 0) {
    DAT_80837d34 = DAT_80837d34 + 1;
  }
  else {
    if (param_1[8] == 0) {
      param_1[8] = iVar1;
      param_1[9] = iVar1;
      *(undefined4 *)(iVar1 + 4) = 1;
    }
    else {
      *(int *)(iVar1 + 4) = *(int *)(param_1[8] + 4) + 1;
      *(undefined4 *)(iVar1 + 0x10) = param_1[8];
      *(int *)(param_1[8] + 0x14) = iVar1;
      param_1[8] = iVar1;
    }
    *(undefined4 *)(param_1[8] + 0x14) = 0;
    *(undefined4 *)(param_1[9] + 0x10) = 0;
  }
  return;
}


/* 0x803bf9f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803bf9f0(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    FUN_803c05c8();
    *(int *)(_DAT_80ae3624 + 4) = param_1;
    iVar1 = FUN_800cbbd8(&DAT_80ae3620,0xa0);
    if ((iVar1 != -1) && (iVar1 = *(int *)(iVar1 * 4 + _DAT_80ae3620), *(int *)(iVar1 + 0x18) == 1))
    {
      uVar2 = FUN_800bd410();
      *(undefined4 *)(iVar1 + 0x10) = uVar2;
      if ((*(int *)(iVar1 + 8) == 2) || (*(int *)(iVar1 + 8) == 4)) {
        FUN_803bf848(iVar1,*(undefined4 *)(iVar1 + 4));
      }
      if (((*(int *)(iVar1 + 8) == 3) || (*(int *)(iVar1 + 8) == 4)) && (param_2 != (code *)0x0)) {
        (*param_2)(iVar1,param_3,param_4);
      }
    }
    FUN_803c05f4();
  }
  return;
}


/* 0x803bfb08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803bfb08(void)

{
  bool bVar1;

  _DAT_8091dab0 = 0;
  _DAT_8091dab2 = 0;
  FUN_803c05c8();
  _DAT_80ae362c = 1;
  _DAT_80ae3624 = &DAT_8091dab0;
  _DAT_80ae3628 = 0;
  _DAT_80ae3630 = 0x30;
  _DAT_80ae3620 = FUN_805f84d4(4);
  bVar1 = _DAT_80ae3620 == 0;
  if (bVar1) {
    FUN_803c05f4();
  }
  else {
    FUN_805e5050(_DAT_80ae3620,0,4);
    FUN_803c05f4();
  }
  return !bVar1;
}


/* 0x803bfba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bfba0(void)

{
  FUN_803c05c8();
  while (0 < _DAT_80ae3628) {
    FUN_803bfc5c(0);
  }
  FUN_805f84f8(_DAT_80ae3620);
  FUN_803c05f4();
  return 1;
}


/* 0x803bfc10 */

void FUN_803bfc10(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x18) = 4;
  *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
  FUN_805f84f8();
  FUN_803bfed4(iVar1,0,0);
  return;
}


/* 0x803bfc5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803bfc5c(int param_1)

{
  undefined4 uVar1;

  FUN_803c05c8();
  uVar1 = *(undefined4 *)(param_1 * 4 + _DAT_80ae3620);
  FUN_803bf7fc(uVar1);
  FUN_8037ffb4(uVar1);
  FUN_800cbd80(&DAT_80ae3620,param_1);
  FUN_803c05f4();
  return;
}


/* 0x803bfcc8 */

void FUN_803bfcc8(void)

{
  return;
}


/* 0x803bfcd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bfcd0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_a3;
  undefined4 in_stack_00000010;

  FUN_803c05c8();
  *(undefined4 *)(_DAT_80ae3624 + 4) = in_stack_00000010;
  iVar1 = FUN_800cbbd8(&DAT_80ae3620,in_a3);
  if (iVar1 == -1) {
    FUN_803c05f4();
    uVar2 = 0;
  }
  else {
    FUN_803c05f4();
    uVar2 = *(undefined4 *)(iVar1 * 4 + _DAT_80ae3620);
  }
  return uVar2;
}


/* 0x803bfd64 */

undefined4 FUN_803bfd64(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((((*(char *)(param_1 + 10) == '\x01') || (*(char *)(param_1 + 10) == '\x03')) ||
      (uVar1 = 0, *(char *)(param_1 + 10) == '\x05')) &&
     (uVar1 = 8, *(int *)(*(int *)(param_2 + 4) + 4) < 0x80)) {
    iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
    uVar1 = 0;
    if (iVar2 == 0) {
      uVar1 = 10;
    }
  }
  return uVar1;
}


/* 0x803bfdd8 */

undefined4 FUN_803bfdd8(void)

{
  undefined2 uVar1;
  int in_a3;

  if (*(int *)(*(int *)(in_a3 + 0x1c) + 0x18) == 4) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x803bfdfc */

undefined4 FUN_803bfdfc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1c);
  uVar1 = 0xb;
  if ((0 < *piVar3) && (uVar1 = 0xb, *piVar3 < 0x10000)) {
    piVar3[2] = 1;
    iVar2 = FUN_800c42fc(&DAT_80837d3c);
    piVar3[1] = iVar2;
    uVar1 = 0xd;
    if (piVar3[1] != 0) {
      iVar2 = FUN_800c42fc(&DAT_80837d40);
      piVar3[3] = iVar2;
      uVar1 = 0xd;
      if (piVar3[3] != 0) {
        iVar2 = FUN_800c42fc(&DAT_80837d44);
        piVar3[5] = iVar2;
        if (piVar3[5] == 0) {
          uVar1 = 0xd;
        }
        else {
          piVar3[6] = 2;
          piVar3[10] = -1;
          FUN_805e5050(piVar3 + 0xb,0xff,2);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x803bfed4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803bfed4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  FUN_803c05c8();
  *(undefined4 *)(_DAT_80ae3624 + 4) = *param_1;
  iVar1 = FUN_800cbbd8(&DAT_80ae3620,0xa0);
  if (iVar1 != -1) {
    iVar3 = *(int *)(iVar1 * 4 + _DAT_80ae3620);
  }
  if (param_1[6] == 4) {
    if (param_1[10] != -1) {
      FUN_800bd260(param_1[10]);
    }
    if (iVar1 != -1) {
      FUN_800c2e64(iVar3,1);
      FUN_803bfc5c(iVar1);
    }
  }
  else {
    if (iVar1 == -1) {
      *(undefined4 *)(_DAT_80ae3624 + 4) = *param_1;
      if ((0x7d6 < _DAT_80ae3628) || (iVar1 = FUN_800cbc68(&DAT_80ae3620), iVar1 == -1)) {
LAB_803c000c:
        FUN_803c05f4();
        return 5;
      }
      iVar3 = *(int *)(iVar1 * 4 + _DAT_80ae3620);
      uVar2 = FUN_800bd298(300000,iVar3,FUN_803bfc10);
      *(undefined4 *)(iVar3 + 0x28) = uVar2;
      if (*(int *)(iVar3 + 0x28) == -1) {
        FUN_803bfc5c(iVar1);
        goto LAB_803c000c;
      }
    }
    FUN_800cba58(6,&DAT_80837cf0,iVar3,param_1);
    FUN_805e5050(iVar3 + 0x2c,0xff,2);
    if (DAT_806e83ff == '\0') {
      FUN_800c2e64(iVar3,0);
    }
    *(undefined4 *)(iVar3 + 0x20) = param_1[8];
    *(undefined4 *)(iVar3 + 0x24) = param_1[9];
    if ((*(int *)(iVar3 + 8) != 2) && (*(int *)(iVar3 + 8) != 4)) {
      FUN_803bf7fc(iVar3);
    }
    if ((*(int *)(iVar3 + 0x18) == 1) && (*(int *)(iVar3 + 0x28) != -1)) {
      FUN_800bd260(*(undefined4 *)(iVar3 + 0x28));
      *(undefined4 *)(iVar3 + 0x28) = 0xffffffff;
    }
    else if (*(int *)(iVar3 + 0x18) == 2) {
      *(undefined4 *)(iVar3 + 0x18) = 3;
    }
  }
  FUN_803c05f4();
  return 0;
}

