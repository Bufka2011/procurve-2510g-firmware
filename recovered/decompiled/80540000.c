/* Ghidra pseudocode, grouped by entry address. */

/* 0x805400c4 */

undefined4 FUN_805400c4(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = 0xffffffef;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if ((*(uint *)*piVar2 & 2) == 0) {
      uVar1 = 0xfffffff4;
    }
    else {
      uVar1 = 0xfffffffc;
      if (99999 < param_2) {
        if (param_2 < *(int *)(param_1 * 0x50 + -0x7f518180) + 100000) {
          uVar1 = 0xfffffff6;
          if (*(uint *)((param_2 + -100000) * 8 + *(int *)(*piVar2 + 0xc0)) < 2) {
            uVar1 = FUN_8053f264();
          }
        }
        else {
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8054018c */

undefined4 FUN_8054018c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0xffffffef;
  if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
     (uVar1 = 0xfffffff4, (**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0)) {
    if ((param_3 == 0) ||
       ((param_2 < 100000 || (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= param_2)))) {
      uVar1 = 0xfffffffc;
    }
    else {
      uVar1 = FUN_8053ef74(param_1,param_2 + -100000);
    }
  }
  return uVar1;
}


/* 0x8054022c */

int FUN_8054022c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [32];
  undefined2 local_18 [2];
  int local_14;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if ((*(uint *)*piVar2 & 2) == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar1 = -4;
      if (((param_2 != 0 && param_3 != (int *)0x0) &&
          (iVar1 = FUN_8053fe44(param_1,param_2,auStack_38), -1 < iVar1)) &&
         (iVar1 = FUN_8053c168(param_1,auStack_38), -1 < iVar1)) {
        FUN_8053c014(param_1,auStack_38,local_18);
        iVar1 = FUN_8053ea1c(param_1,*piVar2 + 0xb4,auStack_38,local_18[0],FUN_8053f024,&local_14,0)
        ;
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_3 = local_14 + 100000;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054033c */

undefined4 FUN_8054033c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  if (*(int *)(param_2 + 0x14) != 0) {
    (**(code **)(param_2 + 0x14))(param_1,*param_4 + 100000,param_3,*(undefined4 *)(param_2 + 0x18))
    ;
  }
  return 0;
}


/* 0x8054037c */

void FUN_8054037c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_a8 [32];
  int local_28 [4];

  if (param_3 != 0) {
    FUN_805e5050(local_a8,0,0x80);
    iVar1 = FUN_8053f85c(param_1,param_2,0x20,local_a8,local_28);
    if (iVar1 < 0) {
      return;
    }
    iVar1 = 0;
    if (0 < local_28[0]) {
      puVar2 = local_a8;
      do {
        FUN_8053f264(param_1,*puVar2);
        iVar1 = iVar1 + 1;
        puVar2 = puVar2 + 1;
      } while (iVar1 < local_28[0]);
    }
  }
  FUN_8053fb40(param_1,param_2);
  return;
}


/* 0x80540430 */

undefined4 FUN_80540430(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_30 [12];
  code *local_24;
  int local_1c;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    uVar1 = 0xfffffff4;
    if ((*(uint *)*piVar2 & 2) != 0) {
      if (param_2 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_805e5050(auStack_30,0,0x1c);
        local_24 = FUN_8054033c;
        uVar1 = 0xfffffff0;
        if ((*(int *)(*piVar2 + 0x94) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar2 + 0x94) + 0x3c) != 0)) {
          local_1c = param_2;
          uVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x3c))(param_1,auStack_30);
        }
      }
    }
  }
  return uVar1;
}


/* 0x80540514 */

undefined4 FUN_80540514(int param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*(int *)(*piVar4 + 0xac) < param_2) {
    uVar1 = 0xfffffff2;
  }
  else {
    FUN_805e5050(param_5,0,0x80);
    iVar2 = *piVar4;
    iVar3 = 0;
    if (0 < param_2) {
      do {
        if (param_3 == (int *)0x0) {
          return 0xfffffffc;
        }
        if (*param_3 < 100000) {
          return 0xfffffffc;
        }
        if (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= *param_3) {
          return 0xfffffffc;
        }
        *param_5 = *param_3 + -100000;
        if (*(int *)(*param_5 * 8 + *(int *)(iVar2 + 0xc0)) == 0) {
          return 0xfffffffc;
        }
        if (param_4 != 0) {
          piVar4 = (int *)(*param_5 * 8 + *(int *)(iVar2 + 0xc0));
          *piVar4 = *piVar4 + 1;
        }
        param_5 = param_5 + 1;
        iVar3 = iVar3 + 1;
        param_3 = param_3 + 1;
      } while (iVar3 < param_2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80540680 */

uint FUN_80540680(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  undefined1 auStack_a0 [128];
  int local_20 [2];

  bVar3 = 1;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0xac) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = -(uint)((*(uint *)*piVar2 & 2) == 0) & 0xfffffff4;
    }
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (param_5 == (int *)0x0) {
LAB_80540790:
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0xac) == 0) {
      return 0xfffffff0;
    }
    if ((param_2 & 0x40) != 0) {
      if ((*param_5 < 200000) || (*(int *)(param_1 * 0x50 + -0x7f518184) + 200000 <= *param_5))
      goto LAB_80540790;
      local_20[0] = *param_5 + -200000;
      bVar3 = -(*(int *)(local_20[0] * 8 + *(int *)(*piVar2 + 0xd0)) != 0) & 1;
    }
    uVar1 = FUN_80540514(param_1,param_3,param_4,bVar3,auStack_a0);
    if ((-1 < (int)uVar1) &&
       (uVar1 = FUN_8053fc48(param_1,param_2 | 2,param_3,auStack_a0,local_20), -1 < (int)uVar1)) {
      uVar1 = 0;
      *param_5 = local_20[0] + 200000;
    }
  }
  return uVar1;
}


/* 0x80540838 */

int FUN_80540838(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_a8 [32];
  undefined4 local_28 [4];

  FUN_8053f788(param_1,param_2,local_28);
  iVar1 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xac);
  FUN_805e5050(local_a8,0,0x80);
  iVar1 = FUN_8053f85c(param_1,param_2 * iVar1,local_28[0],local_a8,param_5);
  if ((-1 < iVar1) && (iVar1 = 0, param_3 != 0)) {
    if (param_3 < *param_5) {
      *param_5 = param_3;
    }
    iVar1 = 0;
    if (0 < *param_5) {
      piVar3 = local_a8;
      do {
        if (param_4 == (int *)0x0) {
          return -4;
        }
        iVar2 = *piVar3;
        piVar3 = piVar3 + 1;
        *param_4 = iVar2 + 100000;
        iVar1 = iVar1 + 1;
        param_4 = param_4 + 1;
      } while (iVar1 < *param_5);
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80540950 */

uint FUN_80540950(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;

  uVar1 = 0xffffffef;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0xac) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = -(uint)((*(uint *)*piVar2 & 2) == 0) & 0xfffffff4;
    }
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (param_5 != 0) {
    if (param_4 == 0 && param_3 != 0) {
      return 0xfffffffc;
    }
    if ((199999 < param_2) && (param_2 < *(int *)(param_1 * 0x50 + -0x7f518184) + 200000)) {
      uVar1 = FUN_80540838(param_1,param_2 + -200000,param_3,param_4,param_5);
      return uVar1;
    }
  }
  return 0xfffffffc;
}


/* 0x80540a34 */

uint FUN_80540a34(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;

  uVar1 = 0xffffffef;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0xac) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = -(uint)((*(uint *)*piVar2 & 2) == 0) & 0xfffffff4;
    }
  }
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    uVar1 = 0xfffffff6;
    if (*(uint *)((param_2 + -200000) * 8 + *(int *)(*piVar2 + 0xd0)) < 2) {
      uVar1 = FUN_8054037c(param_1,(param_2 + -200000) * *(int *)(*piVar2 + 0xac),1);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x80540b18 */

int FUN_80540b18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_res4 [3];
  int aiStack_98 [32];
  int local_18 [2];

  local_res4[0] = param_2;
  iVar1 = FUN_80540950(param_1,param_2,0x20,aiStack_98,local_18);
  if (-1 < iVar1) {
    if ((param_3 < 100000) || (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= param_3)) {
      iVar1 = -4;
    }
    else if (local_18[0] == 0x1f) {
      iVar1 = -6;
    }
    else {
      piVar2 = (int *)(param_3 * 8 + *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0) + -800000)
      ;
      *piVar2 = *piVar2 + 1;
      aiStack_98[local_18[0]] = param_3;
      iVar1 = FUN_80540680(param_1,0x140,local_18[0] + 1,aiStack_98,local_res4);
    }
  }
  return iVar1;
}


/* 0x80540c24 */

int FUN_80540c24(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_res4 [3];
  int local_a0 [32];
  int local_20 [4];

  local_res4[0] = param_2;
  iVar1 = FUN_80540950(param_1,param_2,0x20,local_a0,local_20);
  if (-1 < iVar1) {
    if ((param_3 < 100000) || (*(int *)(param_1 * 0x50 + -0x7f518180) + 100000 <= param_3)) {
      iVar1 = -4;
    }
    else {
      iVar1 = 0;
      if (0 < local_20[0]) {
        piVar2 = local_a0;
        do {
          if (*piVar2 == param_3) {
            *piVar2 = 0;
            break;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < local_20[0]);
      }
      if (iVar1 == local_20[0]) {
        iVar1 = -7;
      }
      else {
        piVar2 = (int *)(param_3 * 8 + *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0) +
                        -800000);
        local_20[0] = local_20[0] + -1;
        *piVar2 = *piVar2 + -1;
        if (iVar1 != local_20[0]) {
          local_a0[iVar1] = local_a0[local_20[0]];
        }
        iVar1 = FUN_80540680(param_1,0x140,local_20[0],local_a0,local_res4);
      }
    }
  }
  return iVar1;
}


/* 0x80540d88 */

uint FUN_80540d88(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_a0 [128];
  undefined2 local_20 [2];
  int local_1c;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0xac) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = -(uint)((*(uint *)*piVar2 & 2) == 0) & 0xfffffff4;
    }
  }
  if (-1 < (int)uVar1) {
    if (param_4 == (int *)0x0) {
      uVar1 = 0xfffffffc;
    }
    else {
      uVar1 = FUN_80540514(param_1,param_2,param_3,0,auStack_a0);
      if (-1 < (int)uVar1) {
        FUN_8055c560(auStack_a0,param_2,4,&LAB_8053c080);
        FUN_8053f978(param_1,auStack_a0,local_20);
        uVar1 = FUN_8053ea1c(param_1,*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc4,auStack_a0,
                             local_20[0],FUN_8053f9e8,&local_1c,0);
        if (-1 < (int)uVar1) {
          uVar1 = 0;
          *param_4 = local_1c + 200000;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80540edc */

uint FUN_80540edc(int param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_a8 [128];
  undefined4 local_28 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar3 + 0xac) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = -(uint)((*(uint *)*piVar3 & 2) == 0) & 0xfffffff4;
    }
  }
  if (-1 < (int)uVar1) {
    if (param_2 == (code *)0x0) {
      uVar1 = 0xfffffffc;
    }
    else {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
      uVar1 = 0;
      if (*(int *)(*piVar3 + 0xac) != 0) {
        iVar2 = *piVar3;
        iVar4 = *(int *)(iVar2 + 0xc4);
        uVar1 = 0;
        if (iVar4 <= *(int *)(iVar2 + 0xcc)) {
          do {
            if (*(int *)(iVar4 * 8 + *(int *)(iVar2 + 0xd0)) != 0) {
              uVar1 = FUN_80540838(param_1,iVar4,0x20,auStack_a8,local_28);
              if ((int)uVar1 < 0) {
                return uVar1;
              }
              (*param_2)(param_1,iVar4 + 200000,local_28[0],auStack_a8,param_3);
            }
            iVar4 = iVar4 + 1;
            uVar1 = 0;
          } while (iVar4 <= *(int *)(iVar2 + 0xcc));
        }
      }
    }
  }
  return uVar1;
}


/* 0x80541044 */

undefined4 FUN_80541044(undefined4 param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e5050(param_3,0,0x74);
    *param_3 = *param_2 | 0x10000;
    param_3[1] = param_2[1];
    if ((*param_2 & 0x20000) == 0) {
      param_3[2] = param_2[3];
      uVar2 = 0x20;
    }
    else {
      FUN_805e4eb0(param_3 + 3,param_2 + 6,0x10);
      uVar2 = 0x80;
    }
    param_3[7] = uVar2;
    FUN_805e4eb0(param_3 + 9,(int)param_2 + 0x4a,6);
    param_3[0x12] = param_2[0x14];
    param_3[0x13] = param_2[0x15];
    param_3[0x15] = param_2[0x17];
    uVar1 = 0;
    *(undefined2 *)(param_3 + 0x16) = *(undefined2 *)(param_2 + 0x12);
  }
  return uVar1;
}


/* 0x80541120 */

undefined4 FUN_80541120(undefined4 param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if (param_3 == (uint *)0x0 || param_2 == (uint *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e5050(param_3,0,0x6c);
    if ((*param_2 & 0x20000) == 0) {
      if (param_2[7] != 0x20) {
        return 0xfffffff9;
      }
      param_3[3] = param_2[2];
    }
    else {
      if (param_2[7] != 0x80) {
        return 0xfffffff9;
      }
      FUN_805e4eb0(param_3 + 6,param_2 + 3,0x10);
    }
    *param_3 = *param_2 | 0x10000;
    param_3[1] = param_2[1];
    FUN_805e4eb0((int)param_3 + 0x4a,param_2 + 9,6);
    param_3[0x14] = param_2[0x12];
    param_3[0x15] = param_2[0x13];
    param_3[0x17] = param_2[0x15];
    uVar1 = 0;
    *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_2 + 0x16);
  }
  return uVar1;
}


/* 0x8054121c */

int FUN_8054121c(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_88 [120];

  if (param_2 == (uint *)0x0) {
    param_4 = -4;
  }
  else if (((*param_2 & 0x20000) == 0) &&
          (param_4 = FUN_80541044(param_1,param_2,auStack_88), -1 < param_4)) {
    if (param_3 == 2) {
      param_4 = FUN_80544000(param_1,auStack_88);
    }
    else if (param_3 < 3) {
      if (param_3 != 1) {
        return -1;
      }
      param_4 = FUN_80543de0(param_1,auStack_88);
      if (-1 < param_4) {
        iVar1 = FUN_80541120(param_1,auStack_88,param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
        return param_4;
      }
    }
    else {
      if (param_3 != 4) {
        return -1;
      }
      param_4 = FUN_8054434c(param_1,auStack_88);
    }
  }
  return param_4;
}


/* 0x80541324 */

int FUN_80541324(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (param_2 != (uint *)0x0) {
      if ((((*param_2 & 0x20000) == 0) || (*(char *)(param_2 + 6) != -1)) &&
         (((*param_2 & 0x20000) != 0 || ((param_2[3] & 0xf0000000) != 0xe0000000)))) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar1 = -0x10;
        if ((*(int *)(*piVar3 + 0x94) != 0) && (*(int *)(*(int *)(*piVar3 + 0x94) + 0x50) != 0)) {
          iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x50))(param_1,param_2,local_18);
        }
        if (-1 < iVar1) {
          iVar2 = FUN_8053f5b8(param_1,param_2,local_18[0]);
          if (iVar2 < 0) {
            return iVar2;
          }
          return iVar1;
        }
        if (iVar1 == -7 || iVar1 == -0xc) {
          iVar1 = FUN_8054121c(param_1,param_2,1,iVar1);
        }
      }
      else {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        if (*(int *)(*piVar3 + 0x94) == 0) {
          return -0x10;
        }
        if (*(int *)(*(int *)(*piVar3 + 0x94) + 0x60) == 0) {
          return -0x10;
        }
        iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x60))(param_1,param_2);
      }
    }
  }
  return iVar1;
}


/* 0x805414d8 */

uint FUN_805414d8(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_18 [2];

  uVar3 = 0xfffffff0;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    return 0xffffffef;
  }
  if (param_2 == (uint *)0x0) {
    return 0xfffffffc;
  }
  if ((((*param_2 & 0x20000) == 0) || (*(char *)(param_2 + 6) != -1)) &&
     (((*param_2 & 0x20000) != 0 || ((param_2[3] & 0xf0000000) != 0xe0000000)))) {
    if ((((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) && ((*param_2 & 0x200) != 0)) &&
       ((param_2[0x15] &
        ~(3 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) |
         (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) - 1U)) != 0)) {
      return 0xfffffff3;
    }
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar1 + 0x94) == 0) {
      uVar2 = 1;
    }
    else {
      if (*(int *)(*(int *)(*piVar1 + 0x94) + 0x50) != 0) {
        uVar3 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x50))(param_1,param_2,0);
      }
      uVar2 = uVar3 >> 0x1f;
    }
    if ((uVar2 & uVar3 != 0xfffffff9) != 0) {
      return uVar3;
    }
    if (uVar3 == 0) {
      return 0xfffffff8;
    }
    uVar3 = FUN_8053f45c(param_1,param_2,0,local_18);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    param_2[2] = 0xffffffff;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    uVar3 = 0xfffffff0;
    if ((*(int *)(*piVar1 + 0x94) != 0) &&
       (uVar3 = 0xfffffff0, *(int *)(*(int *)(*piVar1 + 0x94) + 0x54) != 0)) {
      uVar3 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x54))(param_1,param_2,local_18[0]);
    }
    if ((int)uVar3 < 0) {
      FUN_8053f264(param_1,local_18[0]);
    }
    if (uVar3 != 0xfffffffa && uVar3 != 0xfffffff4) {
      return uVar3;
    }
    if ((*param_2 & 0x10000) != 0) {
      uVar3 = FUN_8054121c(param_1,param_2,2,uVar3);
    }
  }
  else {
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar1 + 0x94) == 0) {
      uVar2 = 1;
    }
    else if (*(int *)(*(int *)(*piVar1 + 0x94) + 0x60) == 0) {
      uVar2 = 1;
    }
    else {
      uVar3 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x60))(param_1,param_2);
      uVar2 = uVar3 >> 0x1f;
    }
    if ((uVar2 & uVar3 != 0xfffffff9) != 0) {
      return uVar3;
    }
    if (uVar3 == 0) {
      return 0xfffffff8;
    }
    param_2[2] = 0xffffffff;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar1 + 0x94) == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(*(int *)(*piVar1 + 0x94) + 100) == 0) {
      return 0xfffffff0;
    }
    uVar3 = (**(code **)(*(int *)(*piVar1 + 0x94) + 100))(param_1,param_2);
  }
  return uVar3;
}


/* 0x80541824 */

int FUN_80541824(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (param_2 != (uint *)0x0) {
      if ((((*param_2 & 0x20000) == 0) || (*(char *)(param_2 + 6) != -1)) &&
         (((*param_2 & 0x20000) != 0 || ((param_2[3] & 0xf0000000) != 0xe0000000)))) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar1 = -0x10;
        if ((*(int *)(*piVar3 + 0x94) != 0) && (*(int *)(*(int *)(*piVar3 + 0x94) + 0x50) != 0)) {
          iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x50))(param_1,param_2,local_18);
        }
        if (iVar1 == -7 || iVar1 == -0xc) {
          iVar1 = FUN_8054121c(param_1,param_2,4,iVar1);
          return iVar1;
        }
        if (-1 < iVar1) {
          piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
          if (*(int *)(*piVar3 + 0x94) == 0) {
            return -0x10;
          }
          if (*(int *)(*(int *)(*piVar3 + 0x94) + 0x58) == 0) {
            return -0x10;
          }
          iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x58))(param_1,param_2);
          if (iVar1 < 0) {
            return iVar1;
          }
          iVar2 = FUN_8053f264(param_1,local_18[0]);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
      }
      else {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        if (*(int *)(*piVar3 + 0x94) == 0) {
          return -0x10;
        }
        if (*(int *)(*(int *)(*piVar3 + 0x94) + 0x68) == 0) {
          return -0x10;
        }
        iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x68))(param_1,param_2);
      }
    }
  }
  return iVar1;
}


/* 0x80541a2c */

int FUN_80541a2c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 auStack_30 [4];
  int local_2c;

  if (param_3 != 0) {
    iVar1 = FUN_8053ef74(param_1,param_3,auStack_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_2 == local_2c) {
      *param_4 = 0;
      return 0;
    }
  }
  *param_4 = 2;
  return 0;
}


/* 0x80541b64 */

int FUN_80541b64(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                undefined4 *param_5)

{
  int iVar1;
  int local_18 [2];

  iVar1 = FUN_80541a2c(param_1,*param_2,*param_4,local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (local_18[0] == 0) {
    if (param_2[1] == 0) {
LAB_80541bc0:
      *param_5 = 0;
      return 0;
    }
  }
  else if (param_2[1] != 0) goto LAB_80541bc0;
  *param_5 = 2;
  return 0;
}


/* 0x80541c2c */

void FUN_80541c2c(undefined4 param_1,uint *param_2,int param_3,uint *param_4)

{
  if (param_4 != (uint *)0x0 && param_2 != (uint *)0x0) {
    FUN_80489428(param_4);
    param_4[1] = param_2[1];
    if ((*param_2 & 0x20000) == 0) {
      param_4[2] = param_2[3];
    }
    else {
      FUN_805e4eb0(param_4 + 3,param_2 + 6,0x10);
    }
    *param_4 = *param_2;
    if (param_3 != 0) {
      FUN_805e4eb0(param_4 + 9,(int)param_2 + 0x4a,6);
      param_4[0xb] = param_2[0x17];
      param_4[0xc] = param_2[0x15];
      param_4[8] = param_2[0x14];
    }
  }
  return;
}


/* 0x80541cf0 */

undefined4 FUN_80541cf0(int param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;

  if ((param_2 & 0x20000) == 0) {
    if ((param_3 & 0x20000) != 0) {
      *param_4 = *param_4 +
                 (uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0);
      return 2;
    }
  }
  else if ((param_3 & 0x20000) == 0) {
    return 2;
  }
  uVar1 = 0;
  if ((param_2 & 0x800) == 0) {
    if ((param_3 & 0x800) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 2;
      if ((param_2 & 0x20000) != 0) {
        *param_4 = *param_4 +
                   (uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0);
        uVar1 = 2;
      }
    }
  }
  return uVar1;
}


/* 0x80541dc8 */

int FUN_80541dc8(int param_1,uint param_2,undefined4 param_3,code *param_4,code *param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_e8 [28];
  undefined1 auStack_78 [64];
  undefined1 auStack_38 [4];
  int local_34;
  int local_30 [2];

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if ((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x5c) == 0)) {
    iVar1 = -0x10;
  }
  else {
    if ((param_2 >> 0x11 & 1) == 0) {
      iVar1 = *(int *)(*piVar2 + 0x1c);
    }
    else {
      iVar1 = *(int *)(*piVar2 + 0x28);
    }
    iVar3 = param_1 * 4;
    iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + iVar1 * 0x40 + 0xa48);
    local_34 = *(int *)(*(int *)(iVar1 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1132c) + 0x1c)
                                ) + 0xc);
    iVar1 = 0;
    if (local_34 <= iVar4) {
      do {
        local_e8[0] = param_2;
        iVar1 = (**(code **)(*(int *)(*(int *)(iVar3 + -0x7f6a73b0) + 0x94) + 0x5c))
                          (param_1,0,local_34,local_e8,auStack_38);
        if (iVar1 < 0) {
          if (iVar1 != -7) {
            return iVar1;
          }
        }
        else {
          iVar1 = FUN_80541cf0(param_1,param_2,local_e8[0],&local_34);
          if (iVar1 == 0) {
            if (param_4 != (code *)0x0) {
              iVar1 = (*param_4)(param_1,param_3,local_e8,auStack_38,local_30);
              if (iVar1 < 0) {
                return iVar1;
              }
              if (local_30[0] != 0) goto LAB_80541fac;
            }
            iVar1 = FUN_80541824(param_1,local_e8);
            if (iVar1 < 0) {
              return iVar1;
            }
            if (param_5 != (code *)0x0) {
              FUN_80541c2c(param_1,local_e8,0,auStack_78);
              (*param_5)(param_1,local_34,auStack_78,0);
            }
          }
        }
LAB_80541fac:
        local_34 = local_34 + 1;
      } while (local_34 <= iVar4);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80541ffc */

undefined4 FUN_80541ffc(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_2 != (undefined4 *)0x0) {
      uVar1 = FUN_80541dc8(param_1,*param_2,param_2,&LAB_80541a98,0);
    }
  }
  return uVar1;
}


/* 0x8054205c */

int FUN_8054205c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  iVar1 = -0x11;
  if ((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != 0)) {
    local_38 = *(int *)(param_2 + 0x50);
    if (((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0) &&
       ((99999 < local_38 && (local_38 < *(int *)(param_1 * 0x50 + -0x7f518180) + 100000)))) {
      iVar1 = FUN_8053ef74(param_1,local_38 + -100000,auStack_30);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_38 = local_2c;
    }
    local_34 = param_3;
    iVar1 = FUN_80541dc8(param_1,0,&local_38,FUN_80541b64,0);
    iVar2 = FUN_80541dc8(param_1,0x20000,&local_38,FUN_80541b64,0);
    if (-1 < iVar1) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


/* 0x80542178 */

int FUN_80542178(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_80541dc8(param_1,0,0,0,0);
    iVar2 = FUN_80541dc8(param_1,0x20000,0,0,0);
    if (-1 < iVar1) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


/* 0x80542200 */

int FUN_80542200(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_res4 [3];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    local_res4[0] = param_2;
    if ((param_2 & 0xc) != 0) {
      local_res4[0] = 0x10;
    }
    iVar1 = FUN_80541dc8(param_1,local_res4[0],local_res4,&LAB_80541bec,param_3);
    local_res4[0] = local_res4[0] | 0x20000;
    iVar2 = FUN_80541dc8(param_1,local_res4[0],local_res4,&LAB_80541bec,param_3);
    if (-1 < iVar1) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


/* 0x805422d0 */

int FUN_805422d0(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_88 [8];
  uint local_80;
  undefined4 local_18;
  undefined4 local_14;

  iVar3 = -0x10;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar3 = -0x11;
  }
  else if (param_2 == (uint *)0x0) {
    iVar3 = -4;
  }
  else {
    FUN_805e4eb0(auStack_88,param_2,0x6c);
    if ((((*param_2 & 0x20000) == 0) || (*(char *)(param_2 + 6) != -1)) &&
       (((*param_2 & 0x20000) != 0 || ((param_2[3] & 0xf0000000) != 0xe0000000)))) {
      if ((((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) && ((*param_2 & 0x200) != 0)) &&
         ((param_2[0x15] &
          ~(3 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) |
           (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) - 1U)) != 0)) {
        return -0xd;
      }
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x50) != 0)) {
        iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x50))(param_1,auStack_88,&local_18);
      }
      if (iVar3 == -7 || iVar3 == -0xc) {
        iVar3 = FUN_8054121c(param_1,param_2,2,iVar3);
        return iVar3;
      }
      if (-1 < iVar3) {
        iVar3 = FUN_8053f45c(param_1,param_2,0,&local_14);
        if (iVar3 < 0) {
          return iVar3;
        }
        param_2[2] = local_80;
        piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar3 = -0x10;
        if ((*(int *)(*piVar2 + 0x94) != 0) &&
           (iVar3 = -0x10, *(int *)(*(int *)(*piVar2 + 0x94) + 0x54) != 0)) {
          iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x54))(param_1,param_2,local_14);
        }
        if (iVar3 < 0) {
          FUN_8053f264(param_1,local_14);
        }
        iVar1 = FUN_8053f264(param_1,local_18);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
    }
    else {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x60) != 0)) {
        iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x60))(param_1,auStack_88);
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      param_2[2] = local_80;
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if (*(int *)(*piVar2 + 0x94) == 0) {
        return -0x10;
      }
      if (*(int *)(*(int *)(*piVar2 + 0x94) + 100) == 0) {
        return -0x10;
      }
      iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 100))(param_1,param_2);
    }
  }
  return iVar3;
}


/* 0x805425f8 */

uint FUN_805425f8(int param_1,uint param_2,uint param_3,uint param_4,code *param_5,
                 undefined4 param_6)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_e8 [28];
  undefined1 auStack_78 [64];
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;

  uVar7 = 0;
  uVar6 = 0;
  local_38 = 0;
  if (param_5 == (code *)0x0) {
LAB_805426a8:
    uVar5 = 0;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0x94) == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(*(int *)(*piVar2 + 0x94) + 0x5c) == 0) {
      return 0xfffffff0;
    }
    uVar5 = param_2 >> 0x11 & 1;
    if (uVar5 == 0) {
      if (*(int *)(param_1 * 0x50 + -0x7f518194) == 0) {
        return 0;
      }
      iVar4 = *(int *)(*piVar2 + 0x1c);
    }
    else {
      if (*(int *)(param_1 * 0x50 + -0x7f518190) == 0) goto LAB_805426a8;
      iVar4 = *(int *)(*piVar2 + 0x28);
    }
    iVar3 = param_1 * 4;
    iVar9 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + iVar4 * 0x40 + 0xa48);
    iVar8 = *(int *)(*(int *)(iVar4 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1132c) + 0x1c)) +
                    0xc);
    if (uVar5 == 0) {
      uVar1 = *(undefined2 *)(*(int *)(iVar3 + -0x7f6a73b0) + 0x20);
    }
    else {
      uVar1 = *(undefined2 *)(*(int *)(iVar3 + -0x7f6a73b0) + 0x2c);
    }
    uVar5 = FUN_8053c3bc(param_1,iVar4,uVar1,s_l3_tbl_80886da0,&local_38,&local_34);
    if (((-1 < (int)uVar5) && (uVar5 = 0xfffffff9, param_3 <= local_34)) &&
       (uVar5 = 0xfffffff9, param_4 <= local_34 && param_3 <= param_4)) {
      local_2c = iVar8;
      if (iVar8 <= iVar9) {
        do {
          FUN_805e5050(local_e8,0,0x6c);
          local_e8[0] = param_2;
          uVar6 = (**(code **)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x94) + 0x5c))
                            (param_1,local_38,local_2c,local_e8,&local_30);
          if ((int)uVar6 < 0) {
            if (uVar6 != 0xfffffff9) break;
          }
          else {
            iVar4 = FUN_80541cf0(param_1,param_2,local_e8[0],&local_2c);
            if (iVar4 == 0) {
              uVar7 = uVar7 + 1;
              if (param_3 <= uVar7) {
                if ((param_4 < uVar7) ||
                   (uVar6 = FUN_8053f5b8(param_1,local_e8,local_30), (int)uVar6 < 0)) break;
                FUN_80541c2c(param_1,local_e8,1,auStack_78);
                (*param_5)(param_1,uVar7,auStack_78,param_6);
              }
            }
          }
          local_2c = local_2c + 1;
        } while (local_2c <= iVar9);
      }
      if (local_38 != 0) {
        FUN_8055d6e0(param_1);
      }
      uVar5 = uVar6 & -(uint)(uVar6 != 0xfffffff9);
    }
  }
  return uVar5;
}


/* 0x80542920 */

undefined4
FUN_80542920(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805425f8(param_1,0,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x80542984 */

undefined4
FUN_80542984(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = FUN_805425f8(param_1,0x20000,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x805429e8 */

undefined4 FUN_805429e8(undefined4 param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0 || param_3 == (undefined4 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e5050(param_3,0,0x6c);
    uVar2 = *param_2;
    param_3[1] = param_2[0xc];
    if ((uVar2 & 0x20000) == 0) {
      if ((param_2[1] & 0xf0000000) == 0xe0000000) {
        param_3[3] = param_2[1];
        param_3[4] = param_2[6];
        *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_2 + 0xb);
        *param_3 = 0x800;
        uVar1 = 0;
      }
      else {
        param_3[3] = param_2[1];
        uVar1 = 0;
      }
    }
    else if (*(char *)(param_2 + 2) == -1) {
      FUN_805e4eb0(param_3 + 6,param_2 + 2,0x10);
      FUN_805e4eb0(param_3 + 10,param_2 + 7,0x10);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_2 + 0xb);
      *param_3 = 0x20800;
      uVar1 = 0;
    }
    else {
      FUN_805e4eb0(param_3 + 6,param_2 + 2,0x10);
      *param_3 = 0x20000;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80542b10 */

undefined4 FUN_80542b10(undefined4 param_1,uint *param_2,uint *param_3)

{
  if (param_2 == (uint *)0x0 || param_3 == (uint *)0x0) {
    return 0xfffffffc;
  }
  FUN_805e5050(param_2,0,0x34);
  param_2[0xc] = param_3[1];
  if ((*param_3 & 0x20000) == 0) {
    if ((*param_3 & 0x800) == 0) {
      param_2[1] = param_3[3];
      goto LAB_80542bf0;
    }
    param_2[1] = param_3[3];
    param_2[6] = param_3[4];
  }
  else {
    if ((*param_3 & 0x800) == 0) {
      FUN_805e4eb0(param_2 + 2,param_3 + 6,0x10);
      goto LAB_80542bf0;
    }
    FUN_805e4eb0(param_2 + 2,param_3 + 6,0x10);
    FUN_805e4eb0(param_2 + 7,param_3 + 10,0x10);
  }
  *(undefined2 *)(param_2 + 0xb) = *(undefined2 *)(param_3 + 0x12);
LAB_80542bf0:
  *param_2 = *param_3;
  return 0;
}


/* 0x80542c14 */

undefined4 FUN_80542c14(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int *piVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else if ((*param_3 & 0x800) == 0) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0x94) == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(*(int *)(*piVar2 + 0x94) + 0x5c) == 0) {
      return 0xfffffff0;
    }
    uVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x5c))(param_1,0,param_2,param_3,0);
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if (*(int *)(*piVar2 + 0x94) == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(*(int *)(*piVar2 + 0x94) + 0x6c) == 0) {
      return 0xfffffff0;
    }
    uVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x6c))(param_1,0,param_2);
  }
  return uVar1;
}


/* 0x80542d10 */

int FUN_80542d10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_78 [28];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    local_78[0] = param_3;
    iVar1 = FUN_80542c14(param_1,param_2,local_78);
    if (-1 < iVar1) {
      iVar1 = FUN_80541824(param_1,local_78);
    }
  }
  return iVar1;
}


/* 0x80542d78 */

int FUN_80542d78(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint local_a8 [28];
  int local_38;
  int local_34 [2];
  int local_2c;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if ((param_2 != 0 && param_5 != (int *)0x0) && (iVar1 = -4, param_3 != 0 && 0 < param_4)) {
      piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
      iVar1 = -0x10;
      if ((*(int *)(*piVar3 + 0x94) != 0) &&
         (((iVar1 = -0x10, *(int *)(*(int *)(*piVar3 + 0x94) + 0x5c) != 0 &&
           (iVar1 = -0x10, *(int *)(*piVar3 + 0x94) != 0)) &&
          (iVar1 = -0x10, *(int *)(*(int *)(*piVar3 + 0x94) + 0x70) != 0)))) {
        *param_5 = 0;
        iVar1 = FUN_805429e8(param_1,param_2,local_a8);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x70))
                            (param_1,local_a8,&local_38,local_34);
          iVar4 = 0;
          if (-1 < iVar1) {
            local_2c = param_1 * 4;
            do {
              if (iVar4 == 0) {
                iVar1 = local_38;
              }
              else {
                iVar1 = local_34[0];
              }
              iVar5 = iVar1 + 4;
              if (iVar1 < iVar5) {
                piVar6 = (int *)(&DAT_80ae8600 + local_2c);
                do {
                  local_a8[0] = 0;
                  iVar2 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x5c))(param_1,0,iVar1,local_a8,0)
                  ;
                  if (iVar2 != -7) {
                    if (iVar2 < 0) {
                      return iVar2;
                    }
                    if ((local_a8[0] & 0x20800) != 0) {
                      iVar2 = iVar1;
                      if (((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0) &&
                         ((local_a8[0] & 0x20000) != 0)) {
                        iVar2 = iVar1 >> 1;
                        if ((local_a8[0] & 0x800) == 0) {
                          iVar1 = iVar1 + 1;
                        }
                        else {
                          iVar1 = iVar1 + 3;
                        }
                      }
                      iVar2 = FUN_80542c14(param_1,iVar2,local_a8);
                      if (iVar2 < 0) {
                        return iVar2;
                      }
                    }
                    FUN_80542b10(param_1,param_3 + *param_5 * 0x34,local_a8);
                    *param_5 = *param_5 + 1;
                    if (param_4 <= *param_5) break;
                  }
                  iVar1 = iVar1 + 1;
                } while (iVar1 < iVar5);
              }
              iVar4 = iVar4 + 1;
              iVar1 = 0;
            } while (iVar4 < 2);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80543180 */

int FUN_80543180(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint local_30;
  uint local_2c;
  undefined1 auStack_28 [6];
  undefined2 local_22;
  uint local_20;
  uint local_1c;
  uint local_18;

  iVar4 = param_1 * 4;
  piVar3 = (int *)(iVar4 + -0x7f6a73b0);
  if ((*(uint *)*piVar3 & 2) == 0) {
    if (param_3 == 0) {
      *param_2 = *param_2 | 0x2000;
      param_2[0x12] =
           *(uint *)(*(int *)(&DAT_80ae85f0 + iVar4) + *(int *)(*piVar3 + 4) * 0x40 + 0xa48);
      iVar2 = FUN_80483f94(param_1,param_2 + 0x15);
      if (-1 < iVar2) {
        param_2[0x13] = *(uint *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x620);
        *(undefined2 *)(param_2 + 0x16) = 0;
        param_2[0x10] = 0;
        FUN_805e5050(param_2 + 9,0,6);
        iVar2 = 0;
      }
    }
    else {
      iVar2 = FUN_8053ef74(param_1,param_3,&local_30);
      if (-1 < iVar2) {
        if ((local_30 & 0x200) != 0) {
          *param_2 = *param_2 | 0x200;
        }
        param_2[0x15] = local_20;
        if ((local_30 & 0x200) == 0) {
          local_18 = local_1c;
        }
        param_2[0x13] = local_18;
        param_2[0x12] = local_2c;
        FUN_805e4eb0(param_2 + 9,auStack_28,6);
        iVar2 = FUN_8053cc88(param_1,local_2c,param_2 + 0x10);
        if ((-1 < iVar2) &&
           (iVar2 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
          *(undefined2 *)(param_2 + 0x16) = local_22;
          iVar2 = 0;
        }
      }
    }
  }
  else {
    if ((*param_2 & 0x4000) == 0) {
      uVar1 = param_3 + 100000;
    }
    else {
      iVar4 = *(int *)(*piVar3 + 0xac);
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      if ((iVar4 == -1) && (param_3 == -0x80000000)) {
        trap(0x1800);
      }
      uVar1 = param_3 / iVar4 + 200000;
    }
    param_2[0x12] = uVar1;
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x80543398 */

int FUN_80543398(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint local_90;
  uint local_8c;
  uint local_88;
  undefined1 auStack_84 [16];
  int local_74;
  undefined1 auStack_6c [36];
  uint local_48;
  uint local_44;
  uint local_3c;
  undefined2 local_38;

  if (param_2 == 0) {
    return -4;
  }
  FUN_805e4eb0(&local_90,param_2,0x74);
  uVar2 = local_90 & 0x20000;
  FUN_8048945c(param_3);
  param_3[1] = local_8c;
  if (uVar2 == 0) {
    param_3[2] = local_88;
    if (local_74 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = -1 << (0x20U - local_74 & 0x1f);
    }
    param_3[7] = uVar2;
    *param_3 = 0;
  }
  else {
    FUN_805e4eb0(param_3 + 3,auStack_84,0x10);
    FUN_804892a0(param_3 + 8,local_74);
    *param_3 = 0x20000;
  }
  if (param_4 != -1) {
    iVar1 = FUN_80543180(param_1,&local_90,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    *param_3 = *param_3 | local_90;
    param_3[0xc] = local_48;
    if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0) {
      return 0;
    }
    param_3[0x10] = local_3c;
    param_3[0x11] = local_44;
    *(undefined2 *)(param_3 + 0x13) = local_38;
    FUN_805e4eb0(param_3 + 0xe,auStack_6c,6);
  }
  return 0;
}


/* 0x80543500 */

int FUN_80543500(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_70 [96];

  iVar1 = FUN_80543398(param_1,param_3,auStack_70);
  if ((-1 < iVar1) && (iVar1 = 0, *(int *)(param_2 + 0x10) != 0)) {
    (**(code **)(param_2 + 0x10))
              (param_1,*(undefined4 *)(param_3 + 0x20),auStack_70,*(undefined4 *)(param_2 + 0x18));
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80543578 */

undefined4 FUN_80543578(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (*(int *)(*(int *)(*piVar2 + 0x7c) * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) {
    if (*(int *)(*piVar2 + 0x7c) < 0) {
      return 0xfffffff0;
    }
    if (0x206 < *(int *)(*piVar2 + 0x7c)) {
      return 0xfffffff0;
    }
    if ((**(uint **)(*(int *)(*piVar2 + 0x7c) * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) &
        2) != 0) {
      if (*(int *)(*piVar2 + 0xb0) == 0) {
        if (param_2 - 2U < 0x1f) {
          FUN_8055a284(*(undefined4 *)(*piVar3 + *(int *)(*piVar2 + 0x4c) * 0x7c + 0x13f8),
                       0xffffffff);
          FUN_80559be4(*(undefined4 *)(*piVar2 + 0xd0));
          *(undefined4 *)(*piVar2 + 0xd0) = 0;
          *(int *)(*piVar2 + 0xac) = param_2;
          uVar1 = FUN_8053d174(param_1);
          FUN_8055a324(*(undefined4 *)(*piVar3 + *(int *)(*piVar2 + 0x4c) * 0x7c + 0x13f8));
          return uVar1;
        }
        return 0xfffffffc;
      }
      if ((DAT_808713d0 & 0x102) != 0x102) {
        return 0xfffffff8;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffff8;
      }
      (*(code *)PTR_FUN_808714d8)(s_ECMP_already_in_use__max_path_ca_80886da8);
      return 0xfffffff8;
    }
  }
  return 0xfffffff0;
}


/* 0x80543740 */

undefined4 FUN_80543740(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0;
    *param_2 = *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xac);
  }
  return uVar1;
}


/* 0x80543778 */

int FUN_80543778(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar1 = param_3 * *(int *)(*piVar4 + 0xac);
  FUN_8053f788(param_1,param_3,param_2 + 0x60);
  *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + -1;
  iVar3 = -0x10;
  if ((*(int *)(*piVar4 + 0x94) != 0) && (*(int *)(*(int *)(*piVar4 + 0x94) + 0x78) != 0)) {
    iVar3 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x78))(param_1,param_2,iVar1);
  }
  iVar2 = 0;
  if (iVar3 < 0) {
    FUN_8053fb40(param_1,iVar1);
    iVar2 = iVar3;
  }
  return iVar2;
}


/* 0x8054385c */

int FUN_8054385c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_20 [2];

  iVar4 = -0x10;
  iVar2 = FUN_8053fc48(param_1,0,param_4,param_3,local_20);
  if (-1 < iVar2) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar1 = local_20[0] * *(int *)(*piVar3 + 0xac);
    FUN_8053f788(param_1,local_20[0],param_2 + 0x60);
    *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + -1;
    if ((*(int *)(*piVar3 + 0x94) != 0) && (*(int *)(*(int *)(*piVar3 + 0x94) + 0x78) != 0)) {
      iVar4 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x78))(param_1,param_2,iVar1);
    }
    iVar2 = 0;
    if (iVar4 < 0) {
      FUN_8053fb40(param_1,iVar1);
      iVar2 = iVar4;
    }
  }
  return iVar2;
}


/* 0x8054396c */

uint FUN_8054396c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 auStack_a0 [32];
  int local_20;
  int local_1c;

  FUN_805e5050(auStack_a0,0,0x80);
  if (param_3 == -1) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_8053f85c(param_1,param_3,0x20,auStack_a0,&local_20);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    FUN_8053f788(param_1,param_3,&local_1c);
    if (local_20 == local_1c) {
      if ((DAT_808713d0 & 0x102) != 0x102) {
        return 0xfffffff2;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffff2;
      }
      (*(code *)PTR_FUN_808714d8)(s_Maximum_number_of_ECMP_paths_rea_80886dd8);
      return 0xfffffff2;
    }
  }
  iVar1 = local_20;
  auStack_a0[local_20] = param_4;
  uVar2 = FUN_8054385c(param_1,param_2,auStack_a0,iVar1 + 1);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x80543a78 */

int FUN_80543a78(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar2 = -0x10;
  if ((*(int *)(*piVar1 + 0x94) != 0) && (*(int *)(*(int *)(*piVar1 + 0x94) + 0x7c) != 0)) {
    iVar2 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x7c))();
  }
  if (-1 < iVar2) {
    FUN_8053f264(param_1,param_3);
  }
  return iVar2;
}


/* 0x80543b10 */

int FUN_80543b10(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_e0 [32];
  undefined1 auStack_60 [14];
  short local_52;
  int local_40;
  short local_3c [2];
  int local_38 [6];

  iVar3 = -0x10;
  if (param_2 != (uint *)0x0) {
    FUN_805e5050(local_e0,0,0x80);
    iVar1 = FUN_8053f85c(param_1,param_3,0x20,local_e0,&local_40);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (((local_40 == 1) || ((*param_2 & 0x4000) == 0)) ||
       (piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0), (*(uint *)*piVar2 & 2) != 0)) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x7c) != 0)) {
        iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x7c))(param_1,param_2);
      }
      if (((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) && (iVar1 = 0, 0 < local_40)) {
        piVar2 = local_e0;
        do {
          FUN_8053f264(param_1,*piVar2);
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 1;
        } while (iVar1 < local_40);
      }
LAB_80543da4:
      iVar1 = FUN_8053fb40(param_1,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      return iVar3;
    }
    iVar3 = FUN_8053cd38(param_1,auStack_60,0,param_2);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (local_52 == 0) {
      local_52 = *(short *)(param_2 + 0x16);
    }
    iVar3 = FUN_8053c168(param_1,auStack_60);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_8053c014(param_1,auStack_60,local_3c);
    iVar3 = 0;
    if (0 < local_40) {
      do {
        if (local_3c[0] == *(short *)(local_e0[iVar3] * 8 + *(int *)(*piVar2 + 0xc0) + 4)) {
          iVar1 = FUN_8053f024(param_1,auStack_60,local_e0[iVar3],local_38);
          if (iVar1 < 0) {
            return iVar1;
          }
          if (local_38[0] == 0) break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_40);
      if (iVar3 < local_40) {
        FUN_8053f264(param_1,local_e0[iVar3]);
        local_40 = local_40 + -1;
        if (iVar3 < local_40) {
          local_e0[iVar3] = local_e0[local_40];
        }
        local_e0[local_40] = 0;
        iVar3 = FUN_8054385c(param_1,param_2);
        goto LAB_80543da4;
      }
    }
  }
  return -4;
}


/* 0x80543de0 */

uint FUN_80543de0(int param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 local_98 [32];
  undefined4 local_18 [2];

  uVar3 = 0xfffffff0;
  if (param_2 != (uint *)0x0) {
    if ((*param_2 & 0x20000) == 0) {
      bVar1 = (int)param_2[7] < 0x21;
    }
    else {
      bVar1 = (int)param_2[7] < 0x81;
    }
    if (bVar1) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x74) != 0)) {
        uVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x74))(param_1,param_2,local_18);
      }
      if (uVar3 == 0xfffffff9) {
        return 0xfffffff9;
      }
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      if ((param_2[0x17] == 0) || ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0)) {
        local_98[0] = local_18[0];
      }
      else {
        uVar3 = FUN_8053f85c(param_1,local_18[0],0x20,local_98,param_2 + 0x18);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
      }
      uVar3 = FUN_80543180(param_1,param_2,local_98[0]);
      return (int)uVar3 >> 0x1f & uVar3;
    }
  }
  return 0xfffffffc;
}


/* 0x80543f24 */

undefined4 FUN_80543f24(int param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;

  if ((((((*param_2 & 0x200) == 0) ||
        (uVar1 = 0xfffffff3,
        (param_2[0x13] &
        ~(3 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) |
         (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) - 1U)) == 0)) &&
       (((*param_2 & 0x4000) == 0 ||
        ((uVar1 = 0xfffffff0, *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xac) != 0 &&
         (uVar1 = 0xfffffffc, (*param_2 & 0x2000) == 0)))))) && (uVar1 = 0, param_3 != (uint *)0x0))
     && ((((*param_3 & 0x4000) == 0 || (uVar1 = 0, (*param_2 & 0x4000) == 0)) &&
         (uVar1 = 0, (*param_2 & 0x100) == 0)))) {
    uVar1 = 0xfffffff8;
  }
  return uVar1;
}


/* 0x80544000 */

uint FUN_80544000(int param_1,uint *param_2)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_a0 [8];
  uint local_80;
  undefined4 local_28;
  undefined4 local_24;

  uVar4 = 0xfffffff0;
  uVar6 = 0xfffffff0;
  uVar8 = 0xffffffff;
  local_28 = 0xffffffff;
  if (param_2 != (uint *)0x0) {
    if ((*param_2 & 0x20000) == 0) {
      bVar3 = (int)param_2[7] < 0x21;
    }
    else {
      bVar3 = (int)param_2[7] < 0x81;
    }
    if (bVar3) {
      FUN_805e4eb0(local_a0,param_2,0x74);
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      uVar7 = *param_2 & 0x4000;
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x74) != 0)) {
        uVar6 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x74))(param_1,local_a0,&local_28);
      }
      if ((int)uVar6 < 0) {
        if (uVar6 != 0xfffffff9) {
          return uVar6;
        }
        if (((*param_2 & 0x100) != 0) && ((*param_2 & 0x10000) != 0)) {
          return 0xfffffff9;
        }
        param_2[8] = 0xffffffff;
        puVar5 = (uint *)0x0;
      }
      else {
        param_2[8] = local_80;
        puVar5 = local_a0;
        if ((local_a0[0] & 0x4000) != 0) {
          uVar8 = local_28;
        }
      }
      if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) {
        uVar1 = FUN_80543f24(param_1,param_2,puVar5);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
      else if ((-1 < (int)uVar6) && ((*param_2 & 0x100) == 0)) {
        return 0xfffffff8;
      }
      uVar1 = FUN_8053f45c(param_1,0,param_2,&local_24);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      if (uVar7 == 0) {
        piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
        if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x78) != 0)) {
          uVar4 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x78))(param_1,param_2,local_24);
        }
      }
      else if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) {
        uVar4 = FUN_8054396c(param_1,param_2,uVar8,local_24);
      }
      else {
        uVar4 = FUN_80543778(param_1,param_2,local_24);
      }
      if ((int)(~uVar6 & ~uVar4) < 0) {
        if ((*puVar5 & 0x4000) == 0) {
          uVar6 = FUN_8053f264(param_1,local_28);
        }
        else {
          bVar3 = false;
          if (uVar7 == 0) {
            bVar3 = (**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0;
          }
          uVar6 = FUN_8054037c(param_1,local_28,bVar3);
        }
        if ((int)uVar6 < 0) {
          return uVar6;
        }
      }
      if ((uVar7 != 0) && ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0)) {
        return uVar4;
      }
      if ((int)uVar4 < 0) {
        FUN_8053f264(param_1,local_24);
        return uVar4;
      }
      return uVar4;
    }
  }
  return 0xfffffffc;
}


/* 0x8054434c */

int FUN_8054434c(int param_1,uint *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  uint local_90 [30];
  undefined4 local_18 [2];

  iVar3 = -0x10;
  local_18[0] = 0xffffffff;
  if (param_2 != (uint *)0x0) {
    if ((*param_2 & 0x20000) == 0) {
      bVar1 = (int)param_2[7] < 0x21;
    }
    else {
      bVar1 = (int)param_2[7] < 0x81;
    }
    if (bVar1) {
      if ((((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) && ((*param_2 & 0x200) != 0)) &&
         ((param_2[0x13] &
          ~(3 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) |
           (1 << (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f)) - 1U)) != 0)) {
        return -0xd;
      }
      FUN_805e4eb0(local_90,param_2,0x74);
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x74) != 0)) {
        iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x74))(param_1,local_90,local_18);
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      if ((local_90[0] & 0x4000) == 0) {
        iVar3 = FUN_80543a78(param_1,param_2,local_18[0]);
        return iVar3;
      }
      iVar3 = FUN_80543b10(param_1,param_2,local_18[0]);
      return iVar3;
    }
  }
  return -4;
}


/* 0x805444d8 */

int FUN_805444d8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_a8 [32];
  int local_28;
  int local_24 [3];

  puVar4 = *(undefined4 **)(param_2 + 4);
  if (*(int *)(param_3 + 0x5c) == 0) {
    iVar1 = FUN_80541a2c(param_1,*puVar4,*param_4,local_24);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    iVar1 = FUN_8053f85c(param_1,*param_4,0x20,local_a8,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = 0;
    if (0 < local_28) {
      puVar3 = local_a8;
      do {
        iVar2 = FUN_80541a2c(param_1,*puVar4,*puVar3,local_24);
        if (iVar2 < 0) {
          return iVar2;
        }
        iVar1 = iVar1 + 1;
      } while ((*param_5 != 0) && (puVar3 = puVar3 + 1, iVar1 < local_28));
    }
  }
  if (local_24[0] == 0) {
    if (puVar4[1] == 0) {
LAB_805445c4:
      *param_5 = 0;
      return 0;
    }
  }
  else if (puVar4[1] != 0) goto LAB_805445c4;
  *param_5 = 2;
  return 0;
}


/* 0x805445fc */

int FUN_805445fc(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 auStack_ac [33];
  int local_28;
  int local_24;

  puVar4 = *(undefined4 **)(param_2 + 4);
  uVar6 = *param_4;
  iVar5 = 0;
  if (param_3[0x17] == 0) {
    iVar5 = FUN_80541a2c(param_1,*puVar4,uVar6,&local_24);
    if (iVar5 < 0) {
      return iVar5;
    }
    if (local_24 == 0) {
      if (puVar4[1] != 0) {
        return 0;
      }
    }
    else if (puVar4[1] == 0) {
      return 0;
    }
    iVar5 = FUN_80543a78(param_1,param_3,uVar6);
    if (iVar5 < 0) {
      return iVar5;
    }
LAB_805447f0:
    iVar5 = 0;
  }
  else {
    iVar2 = FUN_8053f85c(param_1,uVar6,0x20,auStack_ac + 1,&local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (0 < local_28) {
      do {
        iVar3 = FUN_80541a2c(param_1,*puVar4,auStack_ac[iVar2 + 1],&local_24);
        iVar1 = local_28;
        if (iVar3 < 0) {
          return iVar3;
        }
        if (local_24 == 0) {
          if (puVar4[1] == 0) {
LAB_805446c0:
            auStack_ac[iVar2 + 1] = auStack_ac[local_28];
            if (0 < iVar1) {
              local_28 = iVar1 + -1;
            }
            iVar2 = iVar2 - (uint)(0 < iVar2);
          }
          else {
            iVar5 = iVar5 + 1;
          }
        }
        else {
          if (puVar4[1] != 0) goto LAB_805446c0;
          iVar5 = iVar5 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_28);
    }
    if (iVar5 != 0) {
      if (iVar5 == local_28) goto LAB_805447f0;
      if ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) == 0) {
        iVar5 = FUN_8054385c(param_1,param_3,auStack_ac + 1,iVar5);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_8053fb40(param_1,uVar6);
        if (iVar5 < 0) {
          return iVar5;
        }
        return 0;
      }
    }
    *param_3 = *param_3 & 0xffffbfff;
    iVar5 = FUN_80543b10(param_1,param_3,uVar6);
  }
  return iVar5;
}


/* 0x80544820 */

undefined4 FUN_80544820(int param_1,uint *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint local_40;
  uint *local_3c;
  code *local_38;
  code *local_34;
  uint local_20;
  undefined4 local_1c;

  iVar2 = param_1 * 0x50;
  if (*(char *)(iVar2 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if ((param_2 != (uint *)0x0) &&
       (((*param_2 & 0x20000) == 0 || (uVar1 = 0, *(int *)(iVar2 + -0x7f51819c) != 0)))) {
      if (((*param_2 & 0x20000) == 0) && (*(int *)(iVar2 + -0x7f5181a0) == 0)) {
        uVar1 = 0;
      }
      else {
        FUN_805e5050(&local_40,0,0x1c);
        local_20 = param_2[0x12];
        local_40 = *param_2;
        local_3c = &local_20;
        local_38 = FUN_805444d8;
        local_34 = FUN_805445fc;
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        uVar1 = 0xfffffff0;
        if ((*(int *)(*piVar3 + 0x94) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar3 + 0x94) + 0x80) != 0)) {
          local_1c = param_3;
          uVar1 = (**(code **)(*(int *)(*piVar3 + 0x94) + 0x80))(param_1,&local_40);
        }
      }
    }
  }
  return uVar1;
}


/* 0x8054497c */

void FUN_8054497c(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  if (param_3[0x17] == 0) {
    FUN_80543a78(param_1,param_3,*param_4);
  }
  else {
    *param_3 = *param_3 & 0xffffbfff;
    FUN_80543b10();
  }
  return;
}


/* 0x805449d0 */

int FUN_805449d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38 [3];
  code *local_2c;

  iVar3 = param_1 * 0x50;
  iVar5 = 0;
  iVar4 = 0;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar1 = -0x10;
    if (*(int *)(*piVar2 + 0x94) != 0) {
      if (*(int *)(*(int *)(*piVar2 + 0x94) + 0x80) == 0) {
        iVar1 = -0x10;
      }
      else {
        FUN_805e5050(local_38,0,0x1c);
        local_2c = FUN_8054497c;
        if (*(int *)(iVar3 + -0x7f5181a0) != 0) {
          local_38[0] = 0;
          iVar4 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x80))(param_1,local_38);
        }
        if (*(int *)(iVar3 + -0x7f51819c) != 0) {
          local_38[0] = 0x20000;
          iVar5 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x80))(param_1,local_38);
        }
        iVar1 = iVar4;
        if (-1 < iVar4) {
          iVar1 = iVar5;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80544b30 */

undefined4 FUN_80544b30(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *param_4;
  uVar2 = 0;
  if ((*param_3 & 0xc) == 0) {
    if ((*param_3 & 0x4000) == 0) {
      uVar2 = FUN_80543a78(param_1,param_3);
    }
    else {
      *param_3 = *param_3 & 0xffffbfff;
      uVar2 = FUN_80543b10(param_1,param_3,uVar1);
    }
    FUN_80543500(param_1,param_2,param_3,0xffffffff);
  }
  return uVar2;
}


/* 0x80544be0 */

int FUN_80544be0(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4,undefined4 *param_5
                )

{
  int iVar1;
  int *piVar2;

  *param_5 = 0;
  iVar1 = 0;
  if ((*param_3 & 0xc) != 0) {
    *param_3 = *param_3 | 0x10;
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar1 = 0;
    if (((*(int *)(*piVar2 + 0x94) != 0) &&
        (iVar1 = 0, *(int *)(*(int *)(*piVar2 + 0x94) + 0x74) != 0)) &&
       (iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x74))(param_1,param_3,0), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80544c70 */

undefined4 FUN_80544c70(int param_1,uint param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint local_38 [2];
  code *local_30;
  code *local_2c;
  undefined4 local_28;

  uVar2 = 0xfffffff0;
  if (((param_2 & 0x20000) == 0) || (*(int *)(param_1 * 0x50 + -0x7f51819c) != 0)) {
    FUN_805e5050(local_38,0,0x1c);
    local_30 = (code *)&LAB_80544b00;
    local_2c = FUN_80544b30;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    local_38[0] = param_2;
    local_28 = param_3;
    if ((*(int *)(*piVar1 + 0x94) != 0) && (*(int *)(*(int *)(*piVar1 + 0x94) + 0x80) != 0)) {
      uVar2 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x80))(param_1,local_38);
    }
    local_30 = FUN_80544be0;
    local_2c = FUN_80544be0;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if ((*(int *)(*piVar1 + 0x94) != 0) && (*(int *)(*(int *)(*piVar1 + 0x94) + 0x80) != 0)) {
      uVar2 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x80))(param_1,local_38);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80544dd0 */

int FUN_80544dd0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_80544c70(param_1,0,param_2);
    iVar2 = FUN_80544c70(param_1,0x20000,param_2);
    if (-1 < iVar1) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


/* 0x80544e54 */

int FUN_80544e54(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 local_b0 [32];
  int local_30 [4];

  piVar5 = *(int **)(param_2 + 4);
  uVar2 = *param_4;
  *param_5 = 2;
  if ((*(int *)(param_3 + 0x5c) == 0) || ((**(uint **)(param_1 * 4 + -0x7f6a73b0) & 2) != 0)) {
    if (*piVar5 < piVar5[1]) {
      return 0;
    }
    if (piVar5[2] < *piVar5) {
      return -6;
    }
    FUN_80543500(param_1,param_2,param_3);
  }
  else {
    iVar1 = FUN_8053f85c(param_1,uVar2,0x20,local_b0,local_30);
    iVar3 = 0;
    if (iVar1 < 0) {
      return iVar1;
    }
    *(int *)(param_3 + 0x60) = local_30[0];
    puVar4 = local_b0;
    if (0 < local_30[0]) {
      do {
        if (piVar5[1] <= *piVar5) {
          if (piVar5[2] < *piVar5) {
            return -6;
          }
          FUN_80543500(param_1,param_2,param_3,*puVar4);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar3 < local_30[0]);
      return 0;
    }
  }
  return 0;
}


/* 0x80544fa8 */

uint FUN_80544fa8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int *piVar1;
  uint uVar2;
  uint local_58;
  undefined1 *local_54;
  code *local_50;
  code *local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;

  uVar2 = 0xfffffff0;
  if (((param_2 & 0x20000) == 0) || (*(int *)(param_1 * 0x50 + -0x7f51819c) != 0)) {
    FUN_805e5050(&local_58,0,0x1c);
    FUN_805e5050(auStack_38,0,0xc);
    local_50 = FUN_80544e54;
    local_4c = FUN_80544e54;
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    local_48 = param_5;
    local_40 = param_6;
    if ((*(int *)(*piVar1 + 0x94) != 0) && (*(int *)(*(int *)(*piVar1 + 0x94) + 0x80) != 0)) {
      local_58 = param_2;
      local_54 = auStack_38;
      local_34 = param_3;
      local_30 = param_4;
      uVar2 = (**(code **)(*(int *)(*piVar1 + 0x94) + 0x80))(param_1,&local_58);
    }
    uVar2 = uVar2 & -(uint)(uVar2 != 0xfffffffa);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80545100 */

void FUN_80545100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80544fa8(param_1,0,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8054513c */

void FUN_8054513c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80544fa8(param_1,0x20000,param_2,param_3,param_4,param_5);
  return;
}


/* 0x80545178 */

int FUN_80545178(int param_1,uint *param_2,int param_3,int param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_a8 [32];
  undefined4 local_28;
  int local_24;

  iVar3 = -0x10;
  if (param_2 != (uint *)0x0) {
    if ((*param_2 & 0x20000) == 0) {
      bVar1 = (int)param_2[7] < 0x21;
    }
    else {
      bVar1 = (int)param_2[7] < 0x81;
    }
    if (bVar1) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      if ((*(int *)(*piVar2 + 0x94) != 0) && (*(int *)(*(int *)(*piVar2 + 0x94) + 0x74) != 0)) {
        iVar3 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x74))(param_1,param_2,&local_28);
      }
      if (iVar3 == -7) {
        return -7;
      }
      if (iVar3 < 0) {
        return iVar3;
      }
      if (param_2[0x17] == 0) {
        iVar3 = FUN_80543398(param_1,param_2,param_3,local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        *param_5 = 1;
        return 0;
      }
      iVar3 = FUN_8053f85c(param_1,local_28,0x20,local_a8,&local_24);
      iVar4 = 0;
      if (iVar3 < 0) {
        return iVar3;
      }
      puVar5 = local_a8;
      if (0 < local_24 && 0 < param_4) {
        do {
          iVar3 = FUN_80543398(param_1,param_2,param_3,*puVar5);
          puVar5 = puVar5 + 1;
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar4 = iVar4 + 1;
          param_3 = param_3 + 0x5c;
        } while (iVar4 < local_24 && iVar4 < param_4);
      }
      *param_5 = iVar4;
      return 0;
    }
  }
  return -4;
}


/* 0x8054532c */

/* WARNING: Removing unreachable block (ram,0x80545444) */

int FUN_8054532c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_30;
  int local_2c;

  piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar6 = *(int *)(*piVar3 + 0x88);
  if (iVar6 == -1) {
    iVar1 = -0x10;
  }
  else if ((param_4 == (int *)0x0) || (param_3 == 0 && param_2 != 0)) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8053c3bc(param_1,iVar6,*(undefined2 *)(*piVar3 + 0x8c),s_v6_prefix_tbl_80886e00,
                         &local_30,&local_2c);
    if (-1 < iVar1) {
      iVar1 = 0;
      if (param_3 != 0) {
        FUN_805e5050(param_3,0,param_2 << 4);
      }
      iVar5 = 0;
      if (0 < local_2c) {
        do {
          iVar4 = local_30 +
                  ((int)(*(ushort *)
                          (*(int *)(iVar6 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0x24) + 3) >> 2) * iVar5 * 4;
          iVar2 = FUN_80572dbc(param_1,iVar6,iVar4,0x506);
          if (iVar2 != 0) {
            if (param_3 == 0) {
              iVar1 = iVar1 + 1;
            }
            else {
              FUN_80572574(param_1,iVar6,iVar4,0x8c9,param_3 + iVar1 * 0x10);
              iVar1 = iVar1 + 1;
              if (param_2 <= iVar1) break;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_2c);
      }
      *param_4 = iVar1;
      FUN_8055d6e0(param_1,local_30);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80545524 */

/* WARNING: Removing unreachable block (ram,0x8054564c) */

int FUN_80545524(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34 [3];

  piVar6 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar5 = *(int *)(*piVar6 + 0x88);
  if (iVar5 == -1) {
    iVar1 = -0x10;
  }
  else {
    FUN_805e5050(param_2 + 0xc,0,4);
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar3 + iVar5 * 0x7c + 0x13f8),0xffffffff);
    iVar1 = FUN_8053c3bc(param_1,iVar5,*(undefined2 *)(*piVar6 + 0x8c),s_v6_prefix_tbl_80886e10,
                         &local_38,local_34);
    if (iVar1 < 0) {
      FUN_8055a324(*(undefined4 *)(*piVar3 + iVar5 * 0x7c + 0x13f8));
    }
    else {
      iVar1 = -0xe;
      iVar7 = 0;
      if (0 < local_34[0]) {
        do {
          iVar4 = local_38 +
                  ((int)(*(ushort *)
                          (*(int *)(iVar5 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x24
                          ) + 3) >> 2) * iVar7 * 4;
          iVar2 = FUN_80572dbc(param_1,iVar5,iVar4,0x506);
          if (iVar2 == 0) {
            if (iVar1 == -0xe) {
              FUN_80572de4(param_1,iVar5,iVar4,0x506,1);
              FUN_80572cb8(param_1,iVar5,iVar4,0x8c9,param_2);
              iVar1 = 0;
            }
          }
          else {
            FUN_80572574(param_1,iVar5,iVar4,0x8c9,auStack_48);
            iVar2 = FUN_80559250(auStack_48,param_2,0xc);
            if (iVar2 == 0) {
              iVar1 = -8;
              break;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_34[0]);
      }
      if (-1 < iVar1) {
        iVar1 = FUN_80599134(param_1,iVar5,0xffffffff,
                             *(undefined4 *)
                              (*(int *)(iVar5 * 4 +
                                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x1c)) + 0xc),
                             *(undefined4 *)
                              (*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar5 * 0x40 + 0xa48),
                             local_38);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar5 * 0x7c + 0x13f8));
      FUN_8055d6e0(param_1,local_38);
    }
  }
  return iVar1;
}


/* 0x805457f8 */

/* WARNING: Removing unreachable block (ram,0x8054592c) */

int FUN_805457f8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_48 [16];
  int local_38;
  int local_34 [3];

  piVar5 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar7 = *(int *)(*piVar5 + 0x88);
  if (iVar7 == -1) {
    iVar1 = -0x10;
  }
  else {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar3 + iVar7 * 0x7c + 0x13f8),0xffffffff);
    iVar1 = FUN_8053c3bc(param_1,iVar7,*(undefined2 *)(*piVar5 + 0x8c),s_v6_prefix_tbl_80886e20,
                         &local_38,local_34);
    if (iVar1 < 0) {
      FUN_8055a324(*(undefined4 *)(*piVar3 + iVar7 * 0x7c + 0x13f8));
    }
    else {
      iVar1 = -7;
      iVar6 = 0;
      if (0 < local_34[0]) {
        do {
          iVar4 = local_38 +
                  ((int)(*(ushort *)
                          (*(int *)(iVar7 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) + 0x24
                          ) + 3) >> 2) * iVar6 * 4;
          iVar2 = FUN_80572dbc(param_1,iVar7,iVar4,0x506);
          if (iVar2 != 0) {
            FUN_80572574(param_1,iVar7,iVar4,0x8c9,auStack_48);
            iVar2 = FUN_80559250(auStack_48,param_2,0xc);
            if (iVar2 == 0) {
              FUN_80572de4(param_1,iVar7,iVar4,0x506,0);
              iVar1 = 0;
              break;
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_34[0]);
      }
      if (-1 < iVar1) {
        iVar1 = FUN_80599134(param_1,iVar7,0xffffffff,
                             *(undefined4 *)
                              (*(int *)(iVar7 * 4 +
                                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x1c)) + 0xc),
                             *(undefined4 *)
                              (*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar7 * 0x40 + 0xa48),
                             local_38);
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar7 * 0x7c + 0x13f8));
      FUN_8055d6e0(param_1,local_38);
    }
  }
  return iVar1;
}


/* 0x80545a94 */

uint FUN_80545a94(int param_1)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar1 = 0xfffffff0;
  if (*(int *)(*piVar2 + 0x88) != -1) {
    if (*(int *)(*(int *)(*piVar2 + 0x88) * 4 +
                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (((-1 < *(int *)(*piVar2 + 0x88)) && (uVar1 = 0, *(int *)(*piVar2 + 0x88) < 0x207)) &&
         (uVar1 = 0,
         (**(uint **)(*(int *)(*piVar2 + 0x88) * 4 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2
         ) != 0)) {
        uVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x88),0xffffffff,1);
      }
    }
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}


/* 0x80545b90 */

undefined4 FUN_80545b90(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = 1;
  uVar2 = 0;
  if (param_2 == (uint *)0x0 || param_3 == (undefined4 *)0x0) {
    return 0xfffffffc;
  }
  if (param_4 == (undefined4 *)0x0) {
    return 0xfffffffc;
  }
  uVar1 = param_2[8];
  if (uVar1 == 2) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x20000000) != 0) {
      uVar2 = 2;
    }
  }
  else if (uVar1 < 3) {
    if (uVar1 != 1) {
      return 0xfffffffc;
    }
    uVar3 = 0;
    if (((*param_2 & 0x1000000) == 0) || ((*param_2 & 0x2000000) == 0)) {
      if ((*param_2 & 0x1000000) != 0) {
        uVar2 = 2;
        goto LAB_80545ca4;
      }
      uVar2 = 1;
      if ((*param_2 & 0x2000000) != 0) goto LAB_80545ca4;
    }
    uVar2 = 3;
  }
  else if (uVar1 == 3) {
    uVar2 = 1;
  }
  else if (uVar1 != 9) {
    return 0xfffffffc;
  }
LAB_80545ca4:
  *param_3 = uVar3;
  *param_4 = uVar2;
  return 0;
}


/* 0x80545cb4 */

undefined4 FUN_80545cb4(int param_1,uint *param_2,int param_3,uint param_4)

{
  if (param_3 == 0) {
    param_2[8] = 1;
    if ((param_4 & 2) != 0) {
      *param_2 = *param_2 | 0x1000000;
    }
    if ((param_4 & 1) != 0) {
      *param_2 = *param_2 | 0x2000000;
    }
  }
  else if (param_4 == 1) {
    param_2[8] = 3;
  }
  else {
    if ((int)param_4 < 2) {
      if (param_4 == 0) {
        param_2[8] = 9;
        return 0;
      }
    }
    else if ((param_4 == 2) &&
            ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x20000000) != 0)) {
      param_2[8] = 2;
      return 0;
    }
    param_2[8] = 0xffffffff;
  }
  return 0;
}


/* 0x80545d9c */

undefined4 FUN_80545d9c(undefined4 param_1,int param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  if ((param_2 == 0 || param_3 == (undefined2 *)0x0) || (param_4 == (undefined2 *)0x0)) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e5050(auStack_40,0,0x30);
    local_34 = *(undefined4 *)(param_2 + 0xc);
    local_3c = *(undefined4 *)(param_2 + 4);
    uVar2 = FUN_8055c264(0,auStack_40,0x30);
    *param_4 = uVar2;
    local_38 = *(undefined4 *)(param_2 + 8);
    uVar2 = FUN_8055c264(0,auStack_40,0x30);
    uVar1 = 0;
    *param_3 = uVar2;
  }
  return uVar1;
}


/* 0x80545e4c */

int FUN_80545e4c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if (((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x84) == 0)) ||
     (iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x84))(param_1,param_2,auStack_40), -1 < iVar1
     )) {
    if (((local_34 == *(int *)(param_3 + 0xc)) && (local_38 == *(int *)(param_3 + 8))) &&
       (local_3c == *(int *)(param_3 + 4))) {
      if (param_5 != 0) {
        FUN_805e4eb0(param_3,auStack_40,0x30);
      }
      *param_4 = 0;
      iVar1 = 0;
    }
    else {
      *param_4 = 2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80545f2c */

int FUN_80545f2c(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short local_28;
  undefined1 auStack_26 [2];
  int local_24;

  iVar3 = *(int *)(param_1 * 4 + -0x7f6a73b0);
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (((((param_2 != 0 && param_3 != (uint *)0x0) &&
          (iVar1 = -4,
          *(int *)(param_2 + 4) <=
          (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338))) &&
         (iVar1 = -4, -1 < *(int *)(param_2 + 4))) && (iVar1 = -4, *(int *)(param_2 + 0x14) == -1))
       && (((*(int *)(param_2 + 0x10) == -1 || (iVar1 = -4, *(int *)(param_2 + 0x10) == 0)) &&
           ((*(int *)(param_2 + 0x10) != -1 || (iVar1 = -4, *(int *)(param_2 + 8) != 0)))))) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & *(uint *)(param_2 + 0x10);
      iVar1 = FUN_80545d9c(param_1,param_2,&local_28,auStack_26);
      if (-1 < iVar1) {
        uVar4 = *(uint *)(iVar3 + 0x98);
        iVar1 = -7;
        if ((int)uVar4 <= *(int *)(iVar3 + 0xa0)) {
          piVar5 = (int *)(param_1 * 4 + -0x7f6a73b0);
          do {
            uVar2 = uVar4;
            if ((int)uVar4 < 0) {
              uVar2 = uVar4 + 0x1f;
            }
            if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*piVar5 + 0xa8)) & 1 << (uVar4 & 0x1f))
                 != 0) && (local_28 == *(short *)(uVar4 * 4 + *(int *)(*piVar5 + 0xa4)))) {
              iVar1 = FUN_80545e4c(param_1,uVar4,param_2,&local_24,1);
              if (iVar1 < 0) {
                return iVar1;
              }
              if (local_24 == 0) {
                *param_3 = uVar4;
                return 0;
              }
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 <= *(int *)(iVar3 + 0xa0));
          iVar1 = -7;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80546150 */

int FUN_80546150(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short local_40;
  short local_3e;
  int local_3c [2];
  uint local_34;
  uint local_2c;

  iVar9 = -0x10;
  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if ((param_2 != (uint *)0x0) &&
       (iVar1 = -4,
       (int)param_2[1] <= (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338)))
    {
      uVar10 = 0xffffffff;
      if (-1 < (int)param_2[1]) {
        uVar8 = 0xffffffff;
        local_34 = 0xffffffff;
        iVar1 = *(int *)(param_1 * 4 + -0x7f6a73b0);
        uVar7 = 0xffffffff;
        local_2c = 0xffffffff;
        if (param_2[5] == 0xffffffff) {
          if ((param_2[4] != 0xffffffff) && (param_2[4] != 0)) {
            return -4;
          }
          if ((param_2[4] != 0xffffffff) || (param_2[2] != 0)) {
            param_2[2] = param_2[2] & param_2[4];
            iVar2 = FUN_80545d9c(param_1,param_2,&local_40,&local_3e);
            if (iVar2 < 0) {
              return iVar2;
            }
            uVar5 = *(uint *)(iVar1 + 0x98);
            if ((int)uVar5 <= *(int *)(iVar1 + 0xa0)) {
              piVar6 = (int *)(param_1 * 4 + -0x7f6a73b0);
              do {
                uVar3 = uVar5;
                if ((int)uVar5 < 0) {
                  uVar3 = uVar5 + 0x1f;
                }
                iVar2 = uVar5 * 4;
                if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(*piVar6 + 0xa8)) &
                    1 << (uVar5 & 0x1f)) == 0) {
                  if (uVar7 == 0xffffffff) {
                    uVar7 = uVar5;
                  }
                }
                else if (local_3e == *(short *)(iVar2 + *(int *)(*piVar6 + 0xa4) + 2)) {
                  if (*(short *)(iVar2 + *(int *)(*piVar6 + 0xa4) + 2) ==
                      *(short *)(iVar2 + *(int *)(*piVar6 + 0xa4))) {
                    uVar10 = uVar5;
                  }
                  uVar8 = uVar5;
                  if ((local_40 == *(short *)(iVar2 + *(int *)(*piVar6 + 0xa4))) &&
                     (iVar9 = FUN_80545e4c(param_1,uVar5,param_2,local_3c,0), iVar9 != -7)) {
                    if (iVar9 < 0) {
                      return iVar9;
                    }
                    if (local_3c[0] == 0) {
                      uVar7 = uVar5;
                      local_2c = uVar5;
                      if ((*param_2 & 0x100) == 0) {
                        return -8;
                      }
                      break;
                    }
                  }
                }
                uVar5 = uVar5 + 1;
              } while ((int)uVar5 <= *(int *)(iVar1 + 0xa0));
            }
            if ((uVar7 == 0xffffffff) && (*(int *)(iVar1 + 0xa0) < *(int *)(iVar1 + 0x9c))) {
              *(int *)(iVar1 + 0xa0) = *(int *)(iVar1 + 0xa0) + 1;
              uVar7 = *(uint *)(iVar1 + 0xa0);
            }
            if ((int)uVar7 < 0) {
              return -6;
            }
            if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
               (local_2c == 0xffffffff)) {
              if (param_2[2] == 0) {
                if (uVar8 != 0xffffffff && (int)uVar7 < (int)uVar8) {
                  local_34 = uVar8;
                }
              }
              else if (uVar10 != 0xffffffff && (int)uVar10 < (int)uVar7) {
                local_34 = uVar10;
              }
            }
            if ((((local_34 != 0xffffffff) &&
                 (piVar6 = (int *)(param_1 * 4 + -0x7f6a73b0), *(int *)(*piVar6 + 0x94) != 0)) &&
                (*(int *)(*(int *)(*piVar6 + 0x94) + 0x90) != 0)) &&
               (iVar9 = (**(code **)(*(int *)(*piVar6 + 0x94) + 0x90))(param_1,local_34,uVar7),
               -1 < iVar9)) {
              uVar7 = local_34;
            }
            piVar6 = (int *)(param_1 * 4 + -0x7f6a73b0);
            if (*(int *)(*piVar6 + 0x94) == 0) {
              return iVar9;
            }
            if (*(int *)(*(int *)(*piVar6 + 0x94) + 0x88) != 0) {
              iVar9 = (**(code **)(*(int *)(*piVar6 + 0x94) + 0x88))(param_1,uVar7,param_2);
              if (-1 < iVar9) {
                *(short *)(uVar7 * 4 + *(int *)(*piVar6 + 0xa4)) = local_40;
                *(short *)(uVar7 * 4 + *(int *)(*piVar6 + 0xa4) + 2) = local_3e;
                uVar10 = uVar7;
                if ((int)uVar7 < 0) {
                  uVar10 = uVar7 + 0x1f;
                }
                puVar4 = (uint *)(((int)uVar10 >> 5) * 4 + *(int *)(*piVar6 + 0xa8));
                *puVar4 = *puVar4 | 1 << (uVar7 & 0x1f);
              }
            }
            return iVar9;
          }
        }
      }
      iVar1 = -4;
    }
  }
  return iVar1;
}


/* 0x805465e0 */

int FUN_805465e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint local_18 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (((param_2 != 0) &&
        (iVar1 = -4,
        *(int *)(param_2 + 4) <=
        (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338))) &&
       (iVar1 = -4, -1 < *(int *)(param_2 + 4))) {
      iVar1 = -4;
      if ((*(int *)(param_2 + 0x14) == -1) &&
         ((*(int *)(param_2 + 0x10) == -1 || (iVar1 = -4, *(int *)(param_2 + 0x10) == 0)))) {
        if ((*(int *)(param_2 + 0x10) == -1) && (*(int *)(param_2 + 8) == 0)) {
          iVar1 = -4;
        }
        else {
          iVar1 = FUN_80545f2c(param_1,param_2,local_18);
          if (-1 < iVar1) {
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            iVar1 = -0x10;
            if (((*(int *)(*piVar4 + 0x94) != 0) &&
                (iVar1 = -0x10, *(int *)(*(int *)(*piVar4 + 0x94) + 0x8c) != 0)) &&
               (iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x8c))(param_1,local_18[0]),
               -1 < iVar1)) {
              FUN_805e5050(*(int *)(*piVar4 + 0xa4) + local_18[0] * 4,0,4);
              uVar2 = local_18[0];
              if ((int)local_18[0] < 0) {
                uVar2 = local_18[0] + 0x1f;
              }
              puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*piVar4 + 0xa8));
              *puVar3 = *puVar3 & ~(1 << (local_18[0] & 0x1f));
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80546794 */

int FUN_80546794(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 auStack_50 [48];
  uint local_20;
  undefined2 local_1c;
  undefined2 local_1a;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (((param_2 != 0) &&
        (iVar1 = -4,
        *(int *)(param_2 + 4) <=
        (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338))) &&
       (iVar1 = -4, -1 < *(int *)(param_2 + 4))) {
      iVar1 = -4;
      if ((*(int *)(param_2 + 0x14) == -1) &&
         ((*(int *)(param_2 + 0x10) == -1 || (iVar1 = -4, *(int *)(param_2 + 0x10) == 0)))) {
        if ((*(int *)(param_2 + 0x10) == -1) && (*(int *)(param_2 + 8) == 0)) {
          iVar1 = -4;
        }
        else {
          FUN_805e4eb0(auStack_50,param_2,0x30);
          iVar1 = FUN_80545f2c(param_1,auStack_50,&local_20);
          if ((-1 < iVar1) &&
             (iVar1 = FUN_80545d9c(param_1,param_2,&local_1c,&local_1a), -1 < iVar1)) {
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            iVar1 = -0x10;
            if ((*(int *)(*piVar4 + 0x94) != 0) &&
               ((iVar1 = -0x10, *(int *)(*(int *)(*piVar4 + 0x94) + 0x88) != 0 &&
                (iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x88))(param_1,local_20,param_2),
                -1 < iVar1)))) {
              *(undefined2 *)(local_20 * 4 + *(int *)(*piVar4 + 0xa4)) = local_1c;
              *(undefined2 *)(local_20 * 4 + *(int *)(*piVar4 + 0xa4) + 2) = local_1a;
              uVar2 = local_20;
              if ((int)local_20 < 0) {
                uVar2 = local_20 + 0x1f;
              }
              puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*piVar4 + 0xa8));
              *puVar3 = *puVar3 | 1 << (local_20 & 0x1f);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054698c */

undefined4 FUN_8054698c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = 0xffffffef;
  if ((((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, param_2 != 0)) &&
      (uVar1 = 0xfffffffc,
      *(int *)(param_2 + 4) <=
      (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338))) &&
     (uVar1 = 0xfffffffc, -1 < *(int *)(param_2 + 4))) {
    uVar1 = 0xfffffffc;
    if (((*(int *)(param_2 + 0x14) == -1) &&
        ((*(int *)(param_2 + 0x10) == -1 || (uVar1 = 0xfffffffc, *(int *)(param_2 + 0x10) == 0))))
       && ((*(int *)(param_2 + 0x10) != -1 || (uVar1 = 0xfffffffc, *(int *)(param_2 + 8) != 0)))) {
      uVar1 = FUN_80545f2c(param_1,param_2,auStack_10);
    }
  }
  return uVar1;
}


/* 0x80546a4c */

undefined4 FUN_80546a4c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80546aa8 */

undefined4 FUN_80546aa8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 5;
    break;
  default:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80546b04 */

undefined4 FUN_80546b04(int param_1,int param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 local_40 [5];
  undefined4 local_2c;
  undefined4 local_28;

  if (param_2 == 0 || param_3 == (undefined2 *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    FUN_805e4eb0(local_40,param_2,0x30);
    local_40[0] = 0;
    iVar2 = FUN_80595250(param_1,*(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x58),0x8b5);
    if (iVar2 == 0) {
      local_2c = 0;
      local_28 = 0;
    }
    uVar3 = FUN_8055c264(0,local_40,0x30);
    *param_3 = uVar3;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80546ba4 */

int FUN_80546ba4(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [4];
  int local_44;
  int local_40;
  undefined1 auStack_3c [8];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;

  if (param_2 == 0 || param_4 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    if ((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x94) == 0)) {
      iVar1 = -0x10;
    }
    else {
      iVar1 = (**(code **)(*(int *)(*piVar2 + 0x94) + 0x94))(param_1,param_3,auStack_48);
      if (-1 < iVar1) {
        if ((((((*(int *)(param_2 + 0x1c) == local_2c) && (*(int *)(param_2 + 0x20) == local_28)) &&
              (*(int *)(param_2 + 0x24) == local_24)) && (*(int *)(param_2 + 0x28) == local_20)) &&
            ((iVar1 = FUN_80595250(param_1,*(undefined4 *)(*piVar2 + 0x58),0x8b5), iVar1 == 0 ||
             ((*(int *)(param_2 + 0x14) == local_34 && (*(int *)(param_2 + 0x18) == local_30))))))
           && ((*(int *)(param_2 + 4) == local_44 &&
               ((*(int *)(param_2 + 8) == local_40 &&
                (iVar1 = FUN_80559250(param_2 + 0xc,auStack_3c,6), iVar1 == 0)))))) {
          *param_4 = 0;
          iVar1 = 0;
        }
        else {
          *param_4 = 2;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80546d28 */

undefined4 FUN_80546d28(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if ((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x98) == 0)) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_8053ebb4(param_1,*piVar2 + 0xd4,0,param_2,FUN_80546b04,FUN_80546ba4,
                         *(undefined4 *)(*(int *)(*piVar2 + 0x94) + 0x98),param_3);
  }
  return uVar1;
}


/* 0x80546db8 */

uint FUN_80546db8(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  if ((*(int *)(*piVar2 + 0x94) == 0) || (*(int *)(*(int *)(*piVar2 + 0x94) + 0x9c) == 0)) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_8053ee30(param_1,*piVar2 + 0xd4,param_2,
                         *(undefined4 *)(*(int *)(*piVar2 + 0x94) + 0x9c));
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80546e2c */

int FUN_80546e2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_18 [2];

  iVar3 = param_1 * 0x50;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -4;
    if (param_2 != 0 && param_3 != 0) {
      uVar5 = *(uint *)(param_2 + 8);
      iVar1 = -4;
      if ((int)uVar5 < *(int *)(iVar3 + -0x7f5181b4)) {
        uVar2 = uVar5;
        if ((int)uVar5 < 0) {
          uVar2 = uVar5 + 0x1f;
        }
        iVar1 = -7;
        if (((((((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f5181bc)) &
                 1 << (uVar5 & 0x1f)) != 0) && (iVar1 = -4, *(int *)(param_3 + 8) < 0x100)) &&
              (iVar1 = -4, -1 < *(int *)(param_3 + 8))) &&
             ((iVar1 = -4, *(int *)(param_3 + 0x14) < 4 &&
              (iVar1 = -4, -1 < *(int *)(param_3 + 0x14))))) &&
            ((iVar1 = -4, *(int *)(param_3 + 0x18) < 2 &&
             ((iVar1 = -4, -1 < *(int *)(param_3 + 0x18) &&
              (iVar1 = -4, *(int *)(param_3 + 0x24) < 3)))))) &&
           ((iVar1 = -4, -1 < *(int *)(param_3 + 0x24) &&
            (iVar1 = -4, *(int *)(param_3 + 0x28) < 0x40)))) {
          if (*(int *)(param_3 + 0x28) < 0) {
            iVar1 = -4;
          }
          else {
            piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
            iVar1 = -0x10;
            if (*(int *)(*piVar4 + 0x94) != 0) {
              if (*(int *)(*(int *)(*piVar4 + 0x94) + 0x28) == 0) {
                iVar1 = -0x10;
              }
              else {
                iVar1 = FUN_80546d28(param_1,param_3,local_18);
                if ((-1 < iVar1) &&
                   (iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x28))(param_1,uVar5,local_18),
                   iVar1 < 0)) {
                  FUN_80546db8(param_1,local_18[0]);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80547010 */

int FUN_80547010(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_18 [2];

  iVar3 = param_1 * 0x50;
  iVar1 = -0x11;
  if ((*(char *)(iVar3 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != 0)) {
    uVar5 = *(uint *)(param_2 + 8);
    iVar1 = -4;
    if ((int)uVar5 < *(int *)(iVar3 + -0x7f5181b4)) {
      uVar2 = uVar5;
      if ((int)uVar5 < 0) {
        uVar2 = uVar5 + 0x1f;
      }
      iVar1 = -7;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f5181bc)) & 1 << (uVar5 & 0x1f))
          != 0) {
        piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar1 = -0x10;
        if (((*(int *)(*piVar4 + 0x94) != 0) &&
            (iVar1 = -0x10, *(int *)(*(int *)(*piVar4 + 0x94) + 0x2c) != 0)) &&
           (iVar1 = -0x10, *(int *)(*piVar4 + 0x94) != 0)) {
          if (*(int *)(*(int *)(*piVar4 + 0x94) + 0x24) == 0) {
            iVar1 = -0x10;
          }
          else {
            FUN_805e5050(local_18,0,4);
            iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x24))(param_1,uVar5,local_18);
            if (-1 < iVar1) {
              iVar1 = -7;
              if ((local_18[0] != 0) && (iVar1 = FUN_80546db8(param_1), -1 < iVar1)) {
                iVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x2c))(param_1,uVar5);
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054718c */

uint FUN_8054718c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_20 [2];

  iVar3 = param_1 * 0x50;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_2 != 0 && param_3 != 0) {
      uVar5 = *(uint *)(param_2 + 8);
      uVar1 = 0xfffffffc;
      if ((int)uVar5 < *(int *)(iVar3 + -0x7f5181b4)) {
        uVar2 = uVar5;
        if ((int)uVar5 < 0) {
          uVar2 = uVar5 + 0x1f;
        }
        uVar1 = 0xfffffff9;
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f5181bc)) & 1 << (uVar5 & 0x1f))
            != 0) {
          piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
          uVar1 = 0xfffffff0;
          if (((*(int *)(*piVar4 + 0x94) != 0) &&
              (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar4 + 0x94) + 0x24) != 0)) &&
             (uVar1 = 0xfffffff0, *(int *)(*piVar4 + 0x94) != 0)) {
            if (*(int *)(*(int *)(*piVar4 + 0x94) + 0x94) == 0) {
              uVar1 = 0xfffffff0;
            }
            else {
              FUN_805e5050(local_20,0,4);
              uVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x24))(param_1,uVar5,local_20);
              if (-1 < (int)uVar1) {
                uVar1 = 0xfffffff9;
                if (local_20[0] != 0) {
                  uVar1 = (**(code **)(*(int *)(*piVar4 + 0x94) + 0x94))
                                    (param_1,local_20[0],param_3);
                  uVar1 = (int)uVar1 >> 0x1f & uVar1;
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8054731c */

undefined4 FUN_8054731c(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;

  iVar3 = param_1 * 0x50;
  if (*(char *)(iVar3 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else if (param_3 == (uint *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else if ((param_2 & 0x40) == 0) {
    uVar2 = 0;
    if (0 < *(int *)(iVar3 + -0x7f518174)) {
      do {
        uVar4 = uVar2;
        if ((int)uVar2 < 0) {
          uVar4 = uVar2 + 0x1f;
        }
        puVar5 = (uint *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar3 + -0x7f518178));
        uVar4 = 1 << (uVar2 & 0x1f);
        if ((*puVar5 & uVar4) == 0) {
          *puVar5 = *puVar5 | uVar4;
          *param_3 = uVar2;
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < *(int *)(iVar3 + -0x7f518174));
    }
    uVar1 = 0xfffffffa;
  }
  else {
    uVar2 = *param_3;
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 + 0x1f;
    }
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar3 + -0x7f518178)) & 1 << (*param_3 & 0x1f))
         == 0) || ((param_2 & 0x100) != 0)) {
      uVar2 = *param_3;
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 0x1f;
      }
      puVar5 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f518178));
      uVar1 = 0;
      *puVar5 = *puVar5 | 1 << (*param_3 & 0x1f);
    }
    else {
      uVar1 = 0xfffffff8;
    }
  }
  return uVar1;
}


/* 0x805474d4 */

undefined4 FUN_805474d4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  param_1 = param_1 * 0x50;
  uVar1 = 0xffffffef;
  if (((*(char *)(param_1 + -0x7f5181c0) != '\0') && (uVar1 = 0xfffffffc, -1 < (int)param_2)) &&
     (uVar1 = 0xfffffffc, (int)param_2 < *(int *)(param_1 + -0x7f518174))) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0;
    puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_1 + -0x7f518178));
    *puVar3 = *puVar3 & ~(1 << (param_2 & 0x1f));
  }
  return uVar1;
}


/* 0x80547564 */

undefined4 FUN_80547564(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_1 * 0x50;
  if (*(char *)(iVar4 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if (((((param_3 != (int *)0x0 && -1 < (int)param_2) &&
          (uVar1 = 0xfffffffc, (int)param_2 < *(int *)(iVar4 + -0x7f518174))) &&
         (uVar1 = 0xfffffffc, -1 < *param_3)) &&
        ((uVar1 = 0xfffffffc, *param_3 < 8 && (uVar1 = 0xfffffffc, -1 < param_3[2])))) &&
       (uVar1 = 0xfffffffc, param_3[2] < 0x40)) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar1 = 0xfffffff9;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar4 + -0x7f518178)) & 1 << (param_2 & 0x1f))
          != 0) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        uVar1 = 0xfffffff0;
        if ((*(int *)(*piVar3 + 0x94) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar3 + 0x94) + 0xa4) != 0)) {
          uVar2 = 0;
          if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
             (uVar2 = 0, param_3[1] != 0)) {
            uVar2 = -(uint)(param_3[1] == 1) & 3 | 1;
          }
          uVar1 = (**(code **)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x94) + 0xa4))
                            (param_1,param_2 * 0x20 + (*param_3 << 2 | uVar2));
        }
      }
    }
  }
  return uVar1;
}


/* 0x80547704 */

undefined4 FUN_80547704(int param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  iVar4 = param_1 * 0x50;
  if (*(char *)(iVar4 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if ((((param_3 != (int *)0x0 && -1 < (int)param_2) &&
         (uVar1 = 0xfffffffc, (int)param_2 < *(int *)(iVar4 + -0x7f518174))) &&
        (uVar1 = 0xfffffffc, -1 < *param_3)) && (uVar1 = 0xfffffffc, *param_3 < 8)) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      uVar1 = 0xfffffff9;
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(iVar4 + -0x7f518178)) & 1 << (param_2 & 0x1f))
          != 0) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
        uVar1 = 0xfffffff0;
        if ((*(int *)(*piVar3 + 0x94) != 0) &&
           (uVar1 = 0xfffffff0, *(int *)(*(int *)(*piVar3 + 0x94) + 0xa0) != 0)) {
          uVar2 = 0;
          if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
             (uVar2 = 0, param_3[1] != 0)) {
            uVar2 = -(uint)(param_3[1] == 1) & 3 | 1;
          }
          uVar1 = (**(code **)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x94) + 0xa0))
                            (param_1,param_2 * 0x20 + (*param_3 << 2 | uVar2));
        }
      }
    }
  }
  return uVar1;
}


/* 0x80547888 */

uint FUN_80547888(int param_1,int *param_2)

{
  uint uVar1;

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffffc;
    if ((param_2 != (int *)0x0) && (uVar1 = 0xfffffffc, *param_2 < 0x10000)) {
      if (*param_2 < 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        uVar1 = FUN_805a13ec(param_1,0x2b9,0xfffffff6,0x8b9,*param_2);
        if (-1 < (int)uVar1) {
          uVar1 = FUN_805a13ec(param_1,699,0xfffffff6,0xb3f,param_2[1]);
          if (-1 < (int)uVar1) {
            uVar1 = FUN_805a13ec(param_1,700,0xfffffff6,0x9e2,param_2[2]);
            if (-1 < (int)uVar1) {
              uVar1 = FUN_805a13ec(param_1,0x2bd,0xfffffff6,0xb3f,param_2[3]);
              if (-1 < (int)uVar1) {
                uVar1 = FUN_805a13ec(param_1,0x2be,0xfffffff6,0x9e2,param_2[4]);
                uVar1 = (int)uVar1 >> 0x1f & uVar1;
              }
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x805479ac */

int FUN_805479ac(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  if (*(char *)(param_1 * 0x50 + -0x7f5181c0) == '\0') {
    iVar1 = -0x11;
  }
  else if (param_2 == (undefined4 *)0x0) {
    iVar1 = -4;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x2b9,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (-1 < iVar1) {
      uVar2 = FUN_8059fcc4(param_1,0x2b9,local_18[0],0x8b9);
      *param_2 = uVar2;
      uVar2 = FUN_805a09a8(param_1,699,0xfffffff6,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
      if (-1 < iVar1) {
        uVar2 = FUN_8059fcc4(param_1,699,local_18[0],0xb3f);
        param_2[1] = uVar2;
        uVar2 = FUN_805a09a8(param_1,700,0xfffffff6,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
        if (-1 < iVar1) {
          uVar2 = FUN_8059fcc4(param_1,700,local_18[0],0x9e2);
          param_2[2] = uVar2;
          uVar2 = FUN_805a09a8(param_1,0x2bd,0xfffffff6,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (-1 < iVar1) {
            uVar2 = FUN_8059fcc4(param_1,0x2bd,local_18[0],0xb3f);
            param_2[3] = uVar2;
            uVar2 = FUN_805a09a8(param_1,0x2be,0xfffffff6,0);
            iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
            if (-1 < iVar1) {
              uVar2 = FUN_8059fcc4(param_1,0x2be,local_18[0],0x9e2);
              iVar1 = 0;
              param_2[4] = uVar2;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80547b8c */

int FUN_80547b8c(int param_1,int param_2,int param_3,int *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [12];
  int local_34;

  bVar1 = true;
  iVar6 = -0x10;
  if (param_4 == (int *)0x0 || param_3 < 1) {
    iVar6 = -4;
  }
  else {
    local_34 = param_2;
    FUN_805e5050(param_4,0,param_3 << 2);
    piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar5 = param_3;
    if (*(int *)(*piVar3 + 0xac) <= param_3) {
      iVar5 = *(int *)(*piVar3 + 0xac);
    }
    iVar4 = 0;
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x7c) * 0x7c + 0x13f8),0xffffffff)
    ;
    if (0 < iVar5) {
      piVar3 = param_4;
      do {
        iVar6 = FUN_80598374(param_1,0xae,0xffffffff,local_34 + iVar4,auStack_40);
        if (iVar6 < 0) break;
        iVar2 = FUN_80572dbc(param_1,0xae,auStack_40,0xb73);
        *piVar3 = iVar2;
        if (iVar4 != 0) {
          bVar1 = (bool)(bVar1 & *piVar3 == *param_4);
        }
        if ((iVar4 != 0 && !bVar1) && (*piVar3 == *param_4)) {
          *piVar3 = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar4 < iVar5);
    }
    if (bVar1) {
      FUN_805e5050(param_4 + 1,0,(param_3 + -1) * 4);
    }
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x7c) * 0x7c + 0x13f8));
  }
  return iVar6;
}


/* 0x80547db0 */

int FUN_80547db0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_40;
  undefined1 auStack_3c [8];
  int local_34;

  iVar5 = -0x10;
  if (param_3 == 0) {
    iVar5 = -4;
  }
  else {
    FUN_8053f788(param_1,param_2,&local_40);
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    local_34 = param_2 * *(int *)(*piVar2 + 0xac);
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar6 + *(int *)(*piVar2 + 0x7c) * 0x7c + 0x13f8),0xffffffff);
    uVar1 = 0;
    iVar4 = 0;
    if (0 < local_40) {
      do {
        FUN_805e5050(auStack_3c,0,*(undefined2 *)(*piVar2 + 0x80));
        uVar1 = uVar1 & -(uint)(*(int *)(uVar1 * 4 + param_3) != 0);
        FUN_80572de4(param_1,0xae,auStack_3c,0xb73,*(undefined4 *)(uVar1 * 4 + param_3));
        iVar3 = local_34 + iVar4;
        iVar5 = FUN_80598b78(param_1,0xae,0xffffffff,iVar3,auStack_3c);
        if (iVar5 < 0) break;
        if ((*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x204) != 0) &&
           ((**(uint **)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x204) & 2) != 0)) {
          iVar5 = FUN_80598b78(param_1,0x81,0xffffffff,iVar3,auStack_3c);
          if (iVar5 < 0) break;
        }
        iVar4 = iVar4 + 1;
        uVar1 = uVar1 + 1;
      } while (iVar4 < local_40);
    }
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x7c) * 0x7c + 0x13f8));
  }
  return iVar5;
}


/* 0x80547ff8 */

int FUN_80547ff8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_30 [4];
  int local_2c [3];

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar2 + 0x80));
  FUN_8053f788(param_1,param_2,local_2c);
  iVar1 = *(int *)(*piVar2 + 0xac);
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar6 + *(int *)(*piVar2 + 0x7c) * 0x7c + 0x13f8),0xffffffff);
  iVar4 = -0x10;
  iVar3 = 0;
  if (0 < local_2c[0]) {
    do {
      iVar5 = param_2 * iVar1 + iVar3;
      iVar4 = FUN_80598b78(param_1,0xae,0xffffffff,iVar5,auStack_30);
      if ((iVar4 < 0) ||
         (((*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x204) != 0 &&
           ((**(uint **)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x204) & 2) != 0)) &&
          (iVar4 = FUN_80598b78(param_1,0x81,0xffffffff,iVar5,auStack_30), iVar4 < 0)))) break;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_2c[0]);
  }
  FUN_8055a324(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                 *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x7c) * 0x7c + 0x13f8));
  return iVar4;
}


/* 0x805481d0 */

undefined4 FUN_805481d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_20 [8];

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_805e5050(auStack_20,0,*(undefined2 *)(*piVar2 + 0x80));
  FUN_80572de4(param_1,0xae,auStack_20,0xb73,param_2);
  FUN_8055a284(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 0x7c) * 0x7c + 0x13f8),
               0xffffffff);
  uVar1 = FUN_80598b78(param_1,0xae,0xffffffff,*(int *)(param_1 * 0x50 + -0x7f518184) + -1,
                       auStack_20);
  FUN_8055a324(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 0x7c) * 0x7c + 0x13f8));
  return uVar1;
}


/* 0x805482dc */

int FUN_805482dc(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 auStack_40 [24];

  piVar9 = (int *)(&DAT_80ae8600 + param_1 * 4);
  *param_3 = 0;
  piVar7 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_8055a284(*(undefined4 *)(*piVar9 + *(int *)(*piVar7 + 100) * 0x7c + 0x13f8),0xffffffff);
  iVar1 = FUN_80598374(param_1,0xbd,0xffffffff,param_2,auStack_40);
  uVar8 = 0xffffffff;
  FUN_8055a324(*(undefined4 *)(*piVar9 + *(int *)(*piVar7 + 100) * 0x7c + 0x13f8));
  if (-1 < iVar1) {
    iVar2 = FUN_80572dbc(param_1,0xbd,auStack_40,0x14cf);
    if (iVar2 == 0) {
      return -7;
    }
    uVar3 = FUN_80572dbc(param_1,0xbd,auStack_40,999);
    param_3[3] = uVar3;
    uVar3 = FUN_80572dbc(param_1,0xbd,auStack_40,0x1147);
    param_3[2] = uVar3;
    param_3[5] = 0xffffffff;
    param_3[4] = -(uint)(param_3[2] != 0);
    uVar4 = FUN_80572dbc(param_1,0xbd,auStack_40,0x1434);
    uVar5 = FUN_80572dbc(param_1,0xbd,auStack_40,0x1313);
    iVar2 = FUN_80572dbc(param_1,0xbd,auStack_40,0x14a8);
    if (iVar2 != 0) {
      *param_3 = *param_3 | 0x8000000;
    }
    iVar2 = FUN_80572dbc(param_1,0xbd,auStack_40,0x14a9);
    if (iVar2 != 0) {
      *param_3 = *param_3 | 0x10000000;
    }
    iVar2 = FUN_80572dbc(param_1,0xbd,auStack_40,0x42d);
    if (iVar2 != 0) {
      *param_3 = *param_3 | 0x20000000;
    }
    param_3[10] = 0;
    param_3[9] = param_3[10];
    uVar3 = FUN_80572dbc(param_1,0xbd,auStack_40,0x4c);
    param_3[9] = uVar3;
    iVar2 = FUN_80595250(param_1,0xbd,0x7fc);
    if (iVar2 != 0) {
      uVar6 = FUN_80572dbc(param_1,0xbd,auStack_40,0x7fc);
      *(undefined2 *)(param_3 + 0xb) = uVar6;
    }
    iVar2 = FUN_80545cb4(param_1,param_3,uVar4,uVar5);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((((*(uint *)(*piVar9 + 0xc) & 0x1ff200) != 0) &&
        (uVar8 = 0x1437, (*(uint *)(*piVar9 + 0x11354) & 0x10000) != 0)) &&
       (iVar2 = FUN_80572dbc(param_1,0xbd,auStack_40,0x14af), iVar2 != 0)) {
      *param_3 = *param_3 | 0x4000000;
    }
    iVar2 = FUN_80595250(param_1,0xbd,uVar8);
    if (iVar2 != 0) {
      uVar3 = FUN_80572dbc(param_1,0xbd,auStack_40,uVar8);
      param_3[1] = uVar3;
      return iVar1;
    }
    param_3[1] = 0;
  }
  return iVar1;
}


/* 0x8054860c */

int FUN_8054860c(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [24];
  undefined4 local_28;
  undefined4 local_24;

  uVar3 = 0xffffffff;
  iVar1 = FUN_80545b90(param_1,param_3,&local_28,&local_24);
  if (-1 < iVar1) {
    FUN_805e5050(auStack_40,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x68));
    FUN_80572de4(param_1,0xbd,auStack_40,999,param_3[3]);
    FUN_80572de4(param_1,0xbd,auStack_40,0x1147,param_3[2]);
    FUN_80572de4(param_1,0xbd,auStack_40,0x1313,local_24);
    FUN_80572de4(param_1,0xbd,auStack_40,0x1434,local_28);
    FUN_80572de4(param_1,0xbd,auStack_40,0x14a8,*param_3 >> 0x1b & 1);
    FUN_80572de4(param_1,0xbd,auStack_40,0x14a9,*param_3 >> 0x1c & 1);
    FUN_80572de4(param_1,0xbd,auStack_40,0x42d,*param_3 >> 0x1d & 1);
    FUN_80572de4(param_1,0xbd,auStack_40,0x4c,param_3[9]);
    iVar1 = FUN_80595250(param_1,0xbd,0x7fc);
    if (iVar1 != 0) {
      FUN_80572de4(param_1,0xbd,auStack_40,0x7fc,*(undefined2 *)(param_3 + 0xb));
    }
    FUN_80572de4(param_1,0xbd,auStack_40,0x14cf,1);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      FUN_80572de4(param_1,0xbd,auStack_40,1000,param_3[5]);
      FUN_80572de4(param_1,0xbd,auStack_40,0x1149,param_3[4]);
      uVar3 = 0x1437;
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x10000) != 0) &&
         ((*param_3 & 0x4000000) != 0)) {
        FUN_80572de4(param_1,0xbd,auStack_40,0x14af,1);
      }
    }
    iVar1 = FUN_80595250(param_1,0xbd,uVar3);
    if (iVar1 != 0) {
      FUN_80572de4(param_1,0xbd,auStack_40,uVar3,param_3[1]);
    }
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 100) * 0x7c + 0x13f8),
                 0xffffffff);
    iVar1 = FUN_80598b78(param_1,0xbd,0xffffffff,param_2,auStack_40);
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 100) * 0x7c + 0x13f8))
    ;
  }
  return iVar1;
}


/* 0x80548940 */

undefined4 FUN_80548940(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_30 [24];

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar2 + 0x68));
  FUN_8055a284(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 100) * 0x7c + 0x13f8),
               0xffffffff);
  uVar1 = FUN_80598b78(param_1,0xbd,0xffffffff,param_2,auStack_30);
  FUN_8055a324(*(undefined4 *)
                (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 100) * 0x7c + 0x13f8));
  return uVar1;
}


/* 0x80548a20 */

int FUN_80548a20(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_38 [24];

  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  piVar5 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_8055a284(*(undefined4 *)(*piVar6 + *(int *)(*piVar5 + 100) * 0x7c + 0x13f8),0xffffffff);
  iVar1 = FUN_80598374(param_1,0xbd,0xffffffff,param_2,auStack_38);
  if (iVar1 < 0) {
    FUN_8055a324(*(undefined4 *)(*piVar6 + *(int *)(*piVar5 + 100) * 0x7c + 0x13f8));
  }
  else {
    FUN_80598b78(param_1,0xbd,0xffffffff,param_3,auStack_38);
    FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar5 + 0x68));
    iVar1 = FUN_80598b78(param_1,0xbd,0xffffffff,param_2,auStack_38);
    FUN_8055a324(*(undefined4 *)(*piVar6 + *(int *)(*piVar5 + 100) * 0x7c + 0x13f8));
    iVar4 = param_2 * 4;
    *(undefined2 *)(param_3 * 4 + *(int *)(*piVar5 + 0xa4)) =
         *(undefined2 *)(iVar4 + *(int *)(*piVar5 + 0xa4));
    *(undefined2 *)(param_3 * 4 + *(int *)(*piVar5 + 0xa4) + 2) =
         *(undefined2 *)(iVar4 + *(int *)(*piVar5 + 0xa4) + 2);
    uVar2 = param_3;
    if ((int)param_3 < 0) {
      uVar2 = param_3 + 0x1f;
    }
    puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*piVar5 + 0xa8));
    *puVar3 = *puVar3 | 1 << (param_3 & 0x1f);
    FUN_805e5050(*(int *)(*piVar5 + 0xa4) + iVar4,0,4);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    puVar3 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*piVar5 + 0xa8));
    *puVar3 = *puVar3 & ~(1 << (param_2 & 0x1f));
  }
  return iVar1;
}


/* 0x80548c5c */

int FUN_80548c5c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_30 [24];

  uVar3 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x58);
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar1 = -0x10;
    if (0x206 < uVar3) goto LAB_80548d20;
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar1 = FUN_80598374(param_1,uVar3,0xffffffff,param_2,auStack_30);
      goto LAB_80548d20;
    }
  }
  iVar1 = -0x10;
LAB_80548d20:
  if (-1 < iVar1) {
    uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,999);
    *(undefined4 *)(param_3 + 0x1c) = uVar2;
    uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x1147);
    *(undefined4 *)(param_3 + 0x20) = uVar2;
    uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x45f);
    *(undefined4 *)(param_3 + 0x24) = uVar2;
    uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x45e);
    *(undefined4 *)(param_3 + 0x28) = uVar2;
    iVar1 = FUN_80595250(param_1,uVar3,0x8b5);
    if (iVar1 != 0) {
      uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x8b5);
      *(undefined4 *)(param_3 + 0x14) = uVar2;
    }
    iVar1 = FUN_80595250(param_1,uVar3,0x8c3);
    if (iVar1 != 0) {
      uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x8c3);
      *(undefined4 *)(param_3 + 0x18) = uVar2;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x141e);
      *(undefined4 *)(param_3 + 8) = uVar2;
      uVar2 = FUN_80572dbc(param_1,uVar3,auStack_30,0x1434);
      uVar2 = FUN_80546aa8(param_1,uVar2);
      *(undefined4 *)(param_3 + 4) = uVar2;
      FUN_805730d0(param_1,uVar3,auStack_30,0x3d9,param_3 + 0xc);
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80548e94 */

undefined4 FUN_80548e94(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_38 [24];

  if (param_3 == 0) {
    return 0xfffffffc;
  }
  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar4 = *(uint *)(*piVar1 + 0x58);
  FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar1 + 0x5c));
  FUN_80572de4(param_1,uVar4,auStack_38,999,*(undefined4 *)(param_3 + 0x1c));
  FUN_80572de4(param_1,uVar4,auStack_38,0x1147,*(undefined4 *)(param_3 + 0x20));
  FUN_80572de4(param_1,uVar4,auStack_38,0x45e,*(undefined4 *)(param_3 + 0x28));
  FUN_80572de4(param_1,uVar4,auStack_38,0x45f,*(undefined4 *)(param_3 + 0x24));
  iVar2 = FUN_80595250(param_1,uVar4,0x8b5);
  if (iVar2 != 0) {
    FUN_80572de4(param_1,uVar4,auStack_38,0x8b5,*(undefined4 *)(param_3 + 0x14));
  }
  iVar2 = FUN_80595250(param_1,uVar4,0x8c3);
  if (iVar2 != 0) {
    FUN_80572de4(param_1,uVar4,auStack_38,0x8c3,*(undefined4 *)(param_3 + 0x18));
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    FUN_80572de4(param_1,uVar4,auStack_38,0x141e,*(undefined4 *)(param_3 + 8));
    iVar2 = FUN_80546a4c(param_1,*(undefined4 *)(param_3 + 4));
    if (iVar2 < 0) {
      return 0xfffffffc;
    }
    FUN_80572de4(param_1,uVar4,auStack_38,0x1434,iVar2);
    FUN_80573008(param_1,uVar4,auStack_38,0x3d9,param_3 + 0xc);
  }
  if (*(int *)(uVar4 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < uVar4) {
      return 0xfffffff0;
    }
    if ((**(uint **)(uVar4 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      uVar3 = FUN_80598b78(param_1,uVar4,0xffffffff,param_2,auStack_38);
      return uVar3;
    }
  }
  return 0xfffffff0;
}


/* 0x80549104 */

undefined4 FUN_80549104(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_30 [24];

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar3 = *(uint *)(*piVar1 + 0x58);
  FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar1 + 0x5c));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < uVar3) {
      return 0xfffffff0;
    }
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      uVar2 = FUN_80598b78(param_1,uVar3,0xffffffff,param_2,auStack_30);
      return uVar2;
    }
  }
  return 0xfffffff0;
}


/* 0x805491fc */

int FUN_805491fc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_20 [8];

  uVar3 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x70);
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar1 = -0x10;
    if (0x206 < uVar3) goto LAB_805492c0;
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar1 = FUN_80598374(param_1,uVar3,0xffffffff,param_2,auStack_20);
      goto LAB_805492c0;
    }
  }
  iVar1 = -0x10;
LAB_805492c0:
  if (-1 < iVar1) {
    uVar2 = FUN_80572dbc(param_1,uVar3,auStack_20,
                         -(uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200)
                                == 0) & 0x4df | 0x45e);
    iVar1 = 0;
    *(undefined4 *)(param_3 + 8) = uVar2;
  }
  return iVar1;
}


/* 0x80549334 */

undefined4 FUN_80549334(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_28 [8];

  if (param_3 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    uVar4 = *(uint *)(*piVar2 + 0x70);
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar1 = 0;
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) != 0) {
      FUN_805e5050(auStack_28,0,*(undefined2 *)(*piVar2 + 0x74));
      FUN_80572de4(param_1,uVar4,auStack_28,0x45e,*(undefined4 *)(param_3 + 8));
      if (*(int *)(uVar4 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) {
        if (0x206 < uVar4) {
          return 0xfffffff0;
        }
        if ((**(uint **)(uVar4 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0) {
          uVar1 = FUN_80598b78(param_1,uVar4,0xffffffff,param_2,auStack_28);
          return uVar1;
        }
      }
      uVar1 = 0xfffffff0;
    }
  }
  return uVar1;
}


/* 0x80549484 */

int FUN_80549484(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar1 = 0;
  if ((((*(int *)(*(int *)(*piVar2 + 4) * 4 +
                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
       && (iVar1 = 0, -1 < *(int *)(*piVar2 + 4))) && (iVar1 = 0, *(int *)(*piVar2 + 4) < 0x207)) &&
     (iVar1 = 0,
     (**(uint **)(*(int *)(*piVar2 + 4) * 4 +
                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2) !=
     0)) {
    iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 4),0xffffffff,1);
  }
  if (-1 < iVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar1 = 0;
    if (((*(int *)(*(int *)(*piVar2 + 0x10) * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
        && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x10))) &&
       ((iVar1 = 0, *(int *)(*piVar2 + 0x10) < 0x207 &&
        (iVar1 = 0,
        (**(uint **)(*(int *)(*piVar2 + 0x10) * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0)))) {
      iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x10),0xffffffff,1);
    }
    if (-1 < iVar1) {
      piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
      iVar1 = 0;
      if (((*(int *)(*(int *)(*piVar2 + 0x1c) * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0
           ) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x1c))) &&
         ((iVar1 = 0, *(int *)(*piVar2 + 0x1c) < 0x207 &&
          (iVar1 = 0,
          (**(uint **)(*(int *)(*piVar2 + 0x1c) * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) != 0)))) {
        iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x1c),0xffffffff,1);
      }
      if (-1 < iVar1) {
        piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
        iVar1 = 0;
        if ((((*(int *)(*(int *)(*piVar2 + 0x28) * 4 +
                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c))
               != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x28))) &&
            (iVar1 = 0, *(int *)(*piVar2 + 0x28) < 0x207)) &&
           (iVar1 = 0,
           (**(uint **)(*(int *)(*piVar2 + 0x28) * 4 +
                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
           2) != 0)) {
          iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x28),0xffffffff,1);
        }
        if (-1 < iVar1) {
          piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
          iVar1 = 0;
          if (((*(int *)(*(int *)(*piVar2 + 100) * 4 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c))
                != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 100))) &&
             ((iVar1 = 0, *(int *)(*piVar2 + 100) < 0x207 &&
              (iVar1 = 0,
              (**(uint **)(*(int *)(*piVar2 + 100) * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) & 2) != 0)))) {
            iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 100),0xffffffff,1);
          }
          if (-1 < iVar1) {
            piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
            iVar1 = 0;
            if (((*(int *)(*(int *)(*piVar2 + 0x58) * 4 +
                          *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                          ) != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x58))) &&
               ((iVar1 = 0, *(int *)(*piVar2 + 0x58) < 0x207 &&
                (iVar1 = 0,
                (**(uint **)(*(int *)(*piVar2 + 0x58) * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c)) & 2) != 0)))) {
              iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x58),0xffffffff,1);
            }
            if (-1 < iVar1) {
              piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
              iVar1 = 0;
              if ((((*(int *)(*(int *)(*piVar2 + 0x70) * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x70))) &&
                  (iVar1 = 0, *(int *)(*piVar2 + 0x70) < 0x207)) &&
                 (iVar1 = 0,
                 (**(uint **)(*(int *)(*piVar2 + 0x70) * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) & 2) != 0)) {
                iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x70),0xffffffff,1);
              }
              if (-1 < iVar1) {
                piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
                iVar1 = 0;
                if (((*(int *)(*(int *)(*piVar2 + 0x7c) * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x7c))) &&
                   ((iVar1 = 0, *(int *)(*piVar2 + 0x7c) < 0x207 &&
                    (iVar1 = 0,
                    (**(uint **)(*(int *)(*piVar2 + 0x7c) * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) & 2) != 0)))) {
                  iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x7c),0xffffffff,1);
                }
                if (-1 < iVar1) {
                  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
                  iVar1 = 0;
                  if (((*(int *)(*(int *)(*piVar2 + 0x4c) * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) != 0) && (iVar1 = 0, -1 < *(int *)(*piVar2 + 0x4c)))
                     && ((iVar1 = 0, *(int *)(*piVar2 + 0x4c) < 0x207 &&
                         (iVar1 = 0,
                         (**(uint **)(*(int *)(*piVar2 + 0x4c) * 4 +
                                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                      0x1132c) + 0x1c)) & 2) != 0)))) {
                    iVar1 = FUN_8059954c(param_1,*(undefined4 *)(*piVar2 + 0x4c),0xffffffff,1);
                  }
                  if (-1 < iVar1) {
                    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
                    iVar1 = 0;
                    if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0) {
                      iVar1 = 0;
                      if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0xdc) != 0) {
                        if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0xdc) & 2)
                            == 0) {
                          iVar1 = 0;
                        }
                        else {
                          iVar1 = FUN_8059954c(param_1,0x37,0xffffffff,1);
                        }
                      }
                      if (-1 < iVar1) {
                        iVar1 = 0;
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
  return iVar1;
}


/* 0x80549c28 */

int FUN_80549c28(int param_1,uint *param_2)

{
  int iVar1;
  undefined2 uVar4;
  uint uVar2;
  int iVar3;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 auStack_30 [24];

  if (param_2 == (uint *)0x0) {
    return -4;
  }
  uVar6 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 4);
  FUN_805e5050(auStack_30,0,0x14);
  if (*(int *)(uVar6 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar1 = -0x10;
    if (0x206 < uVar6) goto LAB_80549d0c;
    if ((**(uint **)(uVar6 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar1 = FUN_80598374(param_1,uVar6,0xffffffff,param_2[2],auStack_30);
      goto LAB_80549d0c;
    }
  }
  iVar1 = -0x10;
LAB_80549d0c:
  if (-1 < iVar1) {
    puVar5 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc);
    FUN_805730d0(param_1,uVar6,auStack_30,puVar5[1],param_2 + 3);
    uVar4 = FUN_80572dbc(param_1,uVar6,auStack_30,*puVar5);
    *(undefined2 *)((int)param_2 + 0x12) = uVar4;
    iVar1 = FUN_80595250(param_1,uVar6,puVar5[2]);
    if (iVar1 != 0) {
      uVar2 = FUN_80572dbc(param_1,uVar6,auStack_30,puVar5[2]);
      param_2[6] = uVar2;
    }
    uVar2 = FUN_80572dbc(param_1,uVar6,auStack_30,puVar5[3]);
    param_2[5] = uVar2;
    iVar3 = FUN_80572dbc(param_1,uVar6,auStack_30,puVar5[4]);
    iVar1 = 0;
    if (iVar3 != 0) {
      *param_2 = *param_2 | 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80549df4 */

undefined4 FUN_80549df4(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_38 [24];

  if (param_2 == (uint *)0x0) {
    return 0xfffffffc;
  }
  piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar4 = *(uint *)(*piVar3 + 4);
  puVar5 = *(undefined4 **)(*piVar3 + 0xc);
  FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar3 + 8));
  FUN_80573008(param_1,uVar4,auStack_38,puVar5[1],param_2 + 3);
  FUN_80572de4(param_1,uVar4,auStack_38,*puVar5,*(undefined2 *)((int)param_2 + 0x12));
  iVar1 = FUN_80595250(param_1,uVar4,puVar5[2]);
  if (iVar1 != 0) {
    FUN_80572de4(param_1,uVar4,auStack_38,puVar5[2],param_2[6]);
  }
  FUN_80572de4(param_1,uVar4,auStack_38,puVar5[3],param_2[5]);
  if ((*param_2 & 1) != 0) {
    FUN_80572de4(param_1,uVar4,auStack_38,puVar5[4],1);
  }
  if (*(int *)(uVar4 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < uVar4) {
      return 0xfffffff0;
    }
    if ((**(uint **)(uVar4 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      uVar2 = FUN_80598b78(param_1,uVar4,0xffffffff,param_2[2],auStack_38);
      return uVar2;
    }
  }
  return 0xfffffff0;
}


/* 0x80549fc0 */

undefined4 FUN_80549fc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_30 [24];

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar3 = *(uint *)(*piVar1 + 4);
  FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar1 + 8));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < uVar3) {
      return 0xfffffff0;
    }
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      uVar2 = FUN_80598b78(param_1,uVar3,0xffffffff,param_2,auStack_30);
      return uVar2;
    }
  }
  return 0xfffffff0;
}


/* 0x8054a0b8 */

int FUN_8054a0b8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_38 [24];

  if (param_3 == (undefined4 *)0x0) {
    return -4;
  }
  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar4 = *(uint *)(*piVar1 + 4);
  FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar1 + 8));
  if (*(int *)(uVar4 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar2 = -0x10;
    if (0x206 < uVar4) goto LAB_8054a1a8;
    if ((**(uint **)(uVar4 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar2 = FUN_80598374(param_1,uVar4,0xffffffff,param_2,auStack_38);
      goto LAB_8054a1a8;
    }
  }
  iVar2 = -0x10;
LAB_8054a1a8:
  if (-1 < iVar2) {
    uVar3 = FUN_80572dbc(param_1,uVar4,auStack_38,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc) + 0xc))
    ;
    iVar2 = 0;
    *param_3 = uVar3;
  }
  return iVar2;
}


/* 0x8054a210 */

int FUN_8054a210(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_38 [24];

  if (param_3 == (undefined4 *)0x0) {
    return -4;
  }
  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar3 = *(uint *)(*piVar1 + 4);
  FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar1 + 8));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) {
LAB_8054a2fc:
    iVar2 = -0x10;
  }
  else {
    iVar2 = -0x10;
    if (uVar3 < 0x207) {
      if ((**(uint **)(uVar3 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) == 0) goto LAB_8054a2fc;
      iVar2 = FUN_80598374(param_1,uVar3,0xffffffff,param_2,auStack_38);
    }
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_80572de4(param_1,uVar3,auStack_38,
               *(undefined4 *)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc) + 0xc),*param_3);
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar2 = -0x10;
    if (0x206 < uVar3) goto LAB_8054a3c0;
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar2 = FUN_80598b78(param_1,uVar3,0xffffffff,param_2,auStack_38);
      goto LAB_8054a3c0;
    }
  }
  iVar2 = -0x10;
LAB_8054a3c0:
  if (((-1 < iVar2) &&
      (iVar2 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) &&
     (iVar2 = FUN_8054c6dc(param_1,param_2,*param_3), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8054a434 */

int FUN_8054a434(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_30 [24];

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar3 = *(uint *)(*piVar1 + 4);
  FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar1 + 8));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) {
LAB_8054a50c:
    iVar2 = -0x10;
  }
  else {
    iVar2 = -0x10;
    if (uVar3 < 0x207) {
      if ((**(uint **)(uVar3 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) == 0) goto LAB_8054a50c;
      iVar2 = FUN_80598374(param_1,uVar3,0xffffffff,param_2,auStack_30);
    }
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  FUN_80572de4(param_1,uVar3,auStack_30,
               *(undefined4 *)(*(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc) + 0xc),0);
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    iVar2 = -0x10;
    if (0x206 < uVar3) goto LAB_8054a5cc;
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      iVar2 = FUN_80598b78(param_1,uVar3,0xffffffff,param_2,auStack_30);
      goto LAB_8054a5cc;
    }
  }
  iVar2 = -0x10;
LAB_8054a5cc:
  if ((-1 < iVar2) &&
     (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0 ||
      (iVar2 = FUN_8054c6dc(param_1,param_2,0), -1 < iVar2)))) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8054a63c */

int FUN_8054a63c(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar5;
  uint uVar4;
  undefined4 uVar6;
  undefined4 *puVar7;

  FUN_805e5050(param_4,0,0x20);
  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar6 = *(undefined4 *)(*piVar1 + 0x10);
  puVar7 = *(undefined4 **)(*piVar1 + 0x18);
  uVar2 = FUN_80572dbc(param_1,uVar6,param_2,puVar7[2]);
  iVar3 = FUN_80572dbc(param_1,uVar6,param_2,puVar7[3]);
  if ((iVar3 >> (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) & 0x1f) & 1U) != 0) {
    *param_4 = *param_4 | 0x200;
  }
  iVar3 = FUN_8053c0a0(param_1,iVar3,uVar2,param_4);
  if (-1 < iVar3) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      uVar5 = FUN_80572dbc(param_1,uVar6,param_2,0x151c);
      *(undefined2 *)((int)param_4 + 0xe) = uVar5;
      uVar6 = 0x37;
      param_2 = param_3;
    }
    uVar4 = FUN_80572dbc(param_1,uVar6,param_2,puVar7[1]);
    param_4[1] = uVar4;
    FUN_805730d0(param_1,uVar6,param_2,*puVar7,param_4 + 2);
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x8054a7bc */

int FUN_8054a7bc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [8];

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    FUN_805e5050(auStack_30,0,*(undefined2 *)(*piVar2 + 0x14));
    iVar1 = -0x10;
    if ((((*(int *)(*(int *)(*piVar2 + 0x10) * 4 +
                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
         && (iVar1 = -0x10, -1 < *(int *)(*piVar2 + 0x10))) &&
        (iVar1 = -0x10, *(int *)(*piVar2 + 0x10) < 0x207)) &&
       (iVar1 = -0x10,
       (**(uint **)(*(int *)(*piVar2 + 0x10) * 4 +
                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
       != 0)) {
      iVar1 = FUN_80598374(param_1,*(undefined4 *)(*piVar2 + 0x10),0xffffffff,param_2,auStack_30);
    }
    if (-1 < iVar1) {
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0) {
        FUN_805e5050(auStack_20,0,8);
        iVar1 = -0x10;
        if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0xdc) != 0) {
          if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0xdc) & 2) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = FUN_80598374(param_1,0x37,0xffffffff,param_2,auStack_20);
          }
        }
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      FUN_8054a63c(param_1,auStack_30,auStack_20,param_3);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8054a9bc */

uint FUN_8054a9bc(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_28 [16];

  piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar3 = *(uint *)(*piVar1 + 0x10);
  FUN_805e5050(auStack_28,0,*(undefined2 *)(*piVar1 + 0x14));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0) {
    uVar2 = 0xfffffff0;
    if (0x206 < uVar3) goto LAB_8054aa9c;
    if ((**(uint **)(uVar3 * 4 +
                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) & 2)
        != 0) {
      uVar2 = FUN_80598b78(param_1,uVar3,0xffffffff,param_2,auStack_28);
      goto LAB_8054aa9c;
    }
  }
  uVar2 = 0xfffffff0;
LAB_8054aa9c:
  uVar3 = 0;
  if ((int)uVar2 < 0) {
    uVar3 = uVar2;
  }
  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff200) != 0) {
    if (*(int *)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0xdc) == 0) {
      uVar2 = 0xfffffff0;
    }
    else if ((**(uint **)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0xdc) & 2) == 0) {
      uVar2 = 0xfffffff0;
    }
    else {
      uVar2 = FUN_80598b78(param_1,0x37,0xffffffff,param_2,auStack_28);
    }
    if ((uVar2 >> 0x1f & (uint)(uVar3 == 0)) != 0) {
      uVar3 = uVar2;
    }
    piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x200) != 0) &&
       ((**(uint **)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x200) & 2) != 0)) {
      if (*(int *)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x200) == 0) {
        uVar2 = 0xfffffff0;
      }
      else if ((**(uint **)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x200) & 2) == 0) {
        uVar2 = 0xfffffff0;
      }
      else {
        uVar2 = FUN_80598b78(param_1,0x80,0xffffffff,param_2,auStack_28);
      }
      if ((uVar2 >> 0x1f & (uint)(uVar3 == 0)) != 0) {
        uVar3 = uVar2;
      }
    }
  }
  return uVar3;
}


/* 0x8054ac50 */

/* WARNING: Removing unreachable block (ram,0x8054adb0) */
/* WARNING: Removing unreachable block (ram,0x8054ae14) */

int FUN_8054ac50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_50 [32];
  int local_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [4];

  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar4 = *(int *)(*piVar2 + 0x10);
  iVar3 = 0;
  iVar1 = FUN_8053c3bc(param_1,iVar4,*(undefined2 *)(*piVar2 + 0x14),s_nh_tbl_80886e30,&local_30,0);
  if (iVar1 < 0) goto LAB_8054aefc;
  iVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
LAB_8054ad28:
    local_28 = 0;
    if (0 < *(int *)(param_1 * 0x50 + -0x7f518180)) {
      do {
        if ((*(int *)(local_28 * 8 + *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0xc0)) != 0) &&
           (local_28 != 0)) {
          piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
          if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0) {
            iVar3 = local_2c +
                    ((int)(*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0xdc) + 0x24) +
                          3) >> 2) * local_28 * 4;
          }
          FUN_8054a63c(param_1,local_30 +
                               ((int)(*(ushort *)
                                       (*(int *)(iVar4 * 4 +
                                                *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) + 0x24
                                       ) + 3) >> 2) * local_28 * 4,iVar3,auStack_50);
          if ((*(int *)(param_2 + 0xc) != 0) &&
             (iVar1 = (**(code **)(param_2 + 0xc))(param_1,param_2,auStack_50,&local_28,auStack_24),
             iVar1 < 0)) break;
        }
        local_28 = local_28 + 1;
      } while (local_28 < *(int *)(param_1 * 0x50 + -0x7f518180));
    }
    FUN_8055d6e0(param_1,local_30);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      return iVar1;
    }
    local_30 = local_2c;
  }
  else {
    iVar1 = FUN_8053c3bc(param_1,0x37,8,s_egr_nh_tbl_80886e38,&local_2c,0);
    if (-1 < iVar1) goto LAB_8054ad28;
  }
  FUN_8055d6e0(param_1,local_30);
LAB_8054aefc:
  return iVar1;
}


/* 0x8054af24 */

void FUN_8054af24(int param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;

  uVar4 = *param_3 & 0x20000;
  if (uVar4 == 0) {
    uVar1 = *(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x20);
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x2c);
  }
  FUN_805e5050(param_4,0,uVar1);
  if (uVar4 == 0) {
    puVar5 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x24);
  }
  else {
    puVar5 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x30);
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) || (uVar4 == 0)) {
    uVar4 = param_3[3];
    uVar3 = 0x8cf;
  }
  else {
    FUN_80573138(param_1,param_2,param_4,0x8d2,param_3 + 6,2);
    FUN_80573138(param_1,param_2,param_4,0x8d6,param_3 + 6,1);
    FUN_80572de4(param_1,param_2,param_4,0x14ca,1);
    FUN_80572de4(param_1,param_2,param_4,0x14cb,1);
    uVar3 = 0x14d4;
    uVar4 = 1;
  }
  FUN_80572de4(param_1,param_2,param_4,uVar3,uVar4);
  iVar2 = FUN_80595250(param_1,param_2,*puVar5);
  if (iVar2 != 0) {
    FUN_80572de4(param_1,param_2,param_4,*puVar5,param_3[1]);
  }
  FUN_80572de4(param_1,param_2,param_4,puVar5[6],1);
  return;
}


/* 0x8054b134 */

void FUN_8054b134(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;

  uVar4 = *param_3 & 0x20000;
  if (uVar4 == 0) {
    puVar3 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x24);
  }
  else {
    puVar3 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x30);
  }
  *param_3 = (uint)(uVar4 != 0) << 0x11;
  iVar1 = FUN_80572dbc(param_1,param_2,param_5,puVar3[1]);
  if ((iVar1 != 0) ||
     (((uVar4 != 0 && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) &&
      (iVar1 = FUN_80572dbc(param_1,param_2,param_5,0x793), iVar1 != 0)))) {
    *param_3 = *param_3 | 0xc;
  }
  iVar1 = FUN_80572dbc(param_1,param_2,param_5,puVar3[2]);
  if (iVar1 != 0) {
    *param_3 = *param_3 | 0x400;
  }
  iVar1 = FUN_80595250(param_1,param_2,puVar3[3]);
  if ((iVar1 != 0) && (iVar1 = FUN_80572dbc(param_1,param_2,param_5,puVar3[3]), iVar1 != 0)) {
    *param_3 = *param_3 | 0x100000;
  }
  uVar4 = FUN_80572dbc(param_1,param_2,param_5,puVar3[5]);
  param_3[0x19] = uVar4;
  iVar1 = FUN_80595250(param_1,param_2,*puVar3);
  if (iVar1 == 0) {
    param_3[1] = 0;
  }
  else {
    uVar4 = FUN_80572dbc(param_1,param_2,param_5,*puVar3);
    param_3[1] = uVar4;
  }
  if (param_4 != (undefined4 *)0x0) {
    uVar2 = FUN_80572dbc(param_1,param_2,param_5,puVar3[4]);
    *param_4 = uVar2;
  }
  return;
}


/* 0x8054b32c */

undefined4 FUN_8054b32c(int param_1,uint param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_2c [3];

  local_2c[0] = DAT_806b4de4;
  local_2c[1] = DAT_806b4de8;
  local_2c[2] = DAT_806b4dec;
  uVar1 = 0xfffffffc;
  if (param_3 != (uint *)0x0 && param_4 != 0) {
    uVar2 = *param_3 & 0x20000;
    if (uVar2 == 0) {
      iVar5 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x24);
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x30);
    }
    if ((*param_3 & 0xc) == 0) {
      uVar1 = 0;
    }
    else {
      if (uVar2 == 0 || (*param_3 & 0x800) == 0) {
        if ((uVar2 != 0) &&
           ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
          iVar3 = 1;
          puVar4 = local_2c;
          do {
            uVar1 = *puVar4;
            puVar4 = puVar4 + 1;
            iVar3 = iVar3 + 1;
            FUN_80572de4(param_1,param_2,param_4,uVar1,0);
          } while (iVar3 < 2);
        }
      }
      else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
        iVar3 = 1;
        puVar4 = local_2c;
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + 1;
          FUN_80572de4(param_1,param_2,param_4,uVar1,0);
        } while (iVar3 < 4);
      }
      FUN_80572de4(param_1,param_2,param_4,*(undefined4 *)(iVar5 + 4),0);
      if (*(int *)(param_2 * 4 +
                  *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) != 0)
      {
        if (0x206 < param_2) {
          return 0xfffffff0;
        }
        if ((**(uint **)(param_2 * 4 +
                        *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c))
            & 2) != 0) {
          uVar1 = FUN_80598b78(param_1,param_2,0xffffffff,param_3[2],param_4);
          return uVar1;
        }
      }
      uVar1 = 0xfffffff0;
    }
  }
  return uVar1;
}


/* 0x8054b5a4 */

int FUN_8054b5a4(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];

  iVar5 = 0;
  uVar2 = *param_2;
  if ((*param_2 & 0x20000) == 0) {
    iVar4 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c);
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28);
  }
  if (iVar4 == -1) {
    iVar1 = -7;
  }
  else {
    FUN_8054af24(param_1,iVar4,param_2,auStack_68);
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar3 + iVar4 * 0x7c + 0x13f8),0xffffffff);
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) != 0) {
      iVar5 = FUN_80586eec(param_1,auStack_68,auStack_48,param_2 + 2);
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + iVar4 * 0x7c + 0x13f8));
    iVar1 = -7;
    if (iVar5 != -7) {
      if (iVar5 < 0) {
        iVar1 = iVar5;
      }
      else {
        FUN_8054b134(param_1,iVar4,param_2,param_3,auStack_48);
        if (((uVar2 & 0x10) == 0) ||
           (iVar1 = FUN_8054b32c(param_1,iVar4,param_2,auStack_48), -1 < iVar1)) {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054b74c */

int FUN_8054b74c(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_48 [32];

  iVar6 = 0;
  uVar5 = *param_2 & 0x20000;
  if (uVar5 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x24);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x30);
  }
  if (uVar5 == 0) {
    uVar4 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c);
  }
  else {
    uVar4 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28);
  }
  if (uVar4 == 0xffffffff) {
    return -0xc;
  }
  FUN_8054af24(param_1,uVar4,param_2,auStack_48);
  if ((*param_2 & 0xc) != 0) {
    FUN_80572de4(param_1,uVar4,auStack_48,*(undefined4 *)(iVar2 + 4),1);
    if ((uVar5 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0))
    {
      FUN_80572de4(param_1,uVar4,auStack_48,0x793,1);
    }
  }
  if ((*param_2 & 0x400) != 0) {
    FUN_80572de4(param_1,uVar4,auStack_48,*(undefined4 *)(iVar2 + 8),1);
    if ((uVar5 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0))
    {
      FUN_80572de4(param_1,uVar4,auStack_48,0xfc9,1);
    }
  }
  iVar1 = FUN_80595250(param_1,uVar4,*(undefined4 *)(iVar2 + 0xc));
  if ((iVar1 != 0) && ((*param_2 & 0x100000) != 0)) {
    FUN_80572de4(param_1,uVar4,auStack_48,*(undefined4 *)(iVar2 + 0xc),1);
    if ((uVar5 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0))
    {
      FUN_80572de4(param_1,uVar4,auStack_48,0x469,1);
    }
  }
  FUN_80572de4(param_1,uVar4,auStack_48,*(undefined4 *)(iVar2 + 0x14),param_2[0x19]);
  if ((uVar5 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
    FUN_80572de4(param_1,uVar4,auStack_48,0xe44,param_2[0x19]);
  }
  FUN_80572de4(param_1,uVar4,auStack_48,*(undefined4 *)(iVar2 + 0x10),param_3);
  if ((uVar5 != 0) && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0)) {
    FUN_80572de4(param_1,uVar4,auStack_48,0xb77,param_3);
  }
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + uVar4 * 0x7c + 0x13f8),0xffffffff);
  if (param_2[2] == 0xffffffff) {
    if ((*(uint *)(*piVar3 + 0xc) & 0x1ff200) != 0) {
      iVar6 = FUN_80586e38(param_1,auStack_48);
    }
    goto LAB_8054bb34;
  }
  if (*(int *)(uVar4 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) {
    iVar6 = -0x10;
    if (0x206 < uVar4) goto LAB_8054bb34;
    if ((**(uint **)(uVar4 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0) {
      iVar6 = FUN_80598b78(param_1,uVar4,0xffffffff,param_2[2],auStack_48);
      goto LAB_8054bb34;
    }
  }
  iVar6 = -0x10;
LAB_8054bb34:
  if ((-1 < iVar6) && (param_2[2] == 0xffffffff)) {
    if (uVar5 == 0) {
      *(int *)(param_1 * 0x50 + -0x7f518194) = *(int *)(param_1 * 0x50 + -0x7f518194) + 1;
    }
    else {
      *(int *)(param_1 * 0x50 + -0x7f518190) = *(int *)(param_1 * 0x50 + -0x7f518190) + 1;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar4 * 0x7c + 0x13f8));
  return iVar6;
}


/* 0x8054bc0c */

int FUN_8054bc0c(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_40 [32];

  uVar1 = *param_2;
  iVar3 = 0;
  if ((uVar1 & 0x20000) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c);
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28);
  }
  if (iVar2 == -1) {
    iVar3 = -0xc;
  }
  else {
    FUN_8054af24(param_1,iVar2,param_2,auStack_40);
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 * 0x7c + 0x13f8),
                 0xffffffff);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      iVar3 = FUN_80586ec8(param_1,auStack_40);
    }
    if (-1 < iVar3) {
      if ((uVar1 & 0x20000) == 0) {
        *(int *)(param_1 * 0x50 + -0x7f518194) = *(int *)(param_1 * 0x50 + -0x7f518194) + -1;
      }
      else {
        *(int *)(param_1 * 0x50 + -0x7f518190) = *(int *)(param_1 * 0x50 + -0x7f518190) + -1;
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 * 0x7c + 0x13f8));
  }
  return iVar3;
}


/* 0x8054bdac */

/* WARNING: Removing unreachable block (ram,0x8054bf6c) */

int FUN_8054bdac(int param_1,int param_2,uint param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_48 [32];

  uVar6 = *param_4 & 0x20000;
  if (uVar6 == 0) {
    uVar3 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c);
  }
  else {
    uVar3 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28);
  }
  if (uVar6 == 0) {
    iVar5 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x24);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x30);
  }
  uVar1 = *param_4;
  if (param_2 != 0) {
    puVar4 = (undefined1 *)
             (param_2 +
             ((int)(*(ushort *)
                     (*(int *)(uVar3 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) + 0x24) + 3) >> 2) * param_3 * 4);
    goto LAB_8054bf94;
  }
  puVar4 = auStack_48;
  FUN_805e5050(puVar4,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x2c));
  if (*(int *)(uVar3 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) {
LAB_8054bf1c:
    iVar2 = -0x10;
  }
  else {
    iVar2 = -0x10;
    if (uVar3 < 0x207) {
      if ((**(uint **)(uVar3 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) == 0) goto LAB_8054bf1c;
      iVar2 = FUN_80598374(param_1,uVar3,0xffffffff,param_3,puVar4);
    }
  }
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_8054bf94:
  iVar2 = FUN_80572dbc(param_1,uVar3,puVar4,*(undefined4 *)(iVar5 + 0x18));
  if (iVar2 == 0) {
    iVar5 = -7;
  }
  else {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      iVar2 = FUN_80572dbc(param_1,uVar3,puVar4,*(undefined4 *)(iVar5 + 0x24));
      if (iVar2 == 0) {
        *param_4 = 0;
      }
      else {
        *param_4 = 0x20000;
      }
      iVar5 = FUN_80572dbc(param_1,uVar3,puVar4,*(undefined4 *)(iVar5 + 0x28));
      if (iVar5 != 0) {
        *param_4 = *param_4 | 0x800;
      }
      if (uVar6 != (*param_4 & 0x20000)) {
        return 0;
      }
      if ((*param_4 & 0x800) != 0) {
        return 0;
      }
      if (uVar6 != 0) {
        FUN_805732fc(param_1,uVar3,puVar4,0x8d2,param_4 + 6,2);
        FUN_805732fc(param_1,uVar3,puVar4,0x8d6,param_4 + 6,1);
      }
    }
    param_4[2] = param_3;
    if (uVar6 == 0) {
      uVar6 = FUN_80572dbc(param_1,uVar3,puVar4,0x8cf);
      param_4[3] = uVar6;
    }
    FUN_8054b134(param_1,uVar3,param_4,param_5,puVar4);
    if (((uVar1 & 0x10) == 0) || (iVar5 = FUN_8054b32c(param_1,uVar3,param_4,puVar4), -1 < iVar5)) {
      iVar5 = 0;
    }
  }
  return iVar5;
}


/* 0x8054c128 */

undefined4 FUN_8054c128(int param_1,uint *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [32];

  if (param_3 == (int *)0x0 || param_4 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    if ((*param_2 & 0x20000) == 0) {
      iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28);
    }
    if (iVar2 == -1) {
      uVar1 = 0xfffffff4;
    }
    else {
      FUN_8054af24(param_1,iVar2,param_2,auStack_38);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
        *param_4 = -1;
        uVar1 = 0xfffffff0;
        *param_3 = *param_4;
      }
      else {
        iVar2 = FUN_8057e620(param_1,auStack_38);
        uVar1 = 0;
        *param_3 = iVar2 * 8;
        *param_4 = iVar2 * 8 + 4;
      }
    }
  }
  return uVar1;
}


/* 0x8054c250 */

undefined4 FUN_8054c250(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_20 [6];

  iVar1 = FUN_804ef630(param_1,*(undefined2 *)(param_2 + 0x12),local_20);
  if (iVar1 < 0) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 4) = local_20[0];
  }
  return 0;
}


/* 0x8054c2a0 */

int FUN_8054c2a0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_804ef630(param_1,*(undefined2 *)(param_2 + 0x12),&local_28);
  iVar2 = 0;
  if ((iVar1 != -7 && iVar1 != -0x10) && (iVar2 = iVar1, -1 < iVar1)) {
    if (local_28 == 0) {
      if (*(int *)(param_2 + 4) == 0) {
        return iVar1;
      }
      local_28 = *(int *)(param_2 + 4);
      iVar2 = FUN_804ef4f8(param_1,*(undefined2 *)(param_2 + 0x12),local_28,local_24,local_20,
                           local_1c,local_18,local_14);
    }
    else if (local_28 != *(int *)(param_2 + 4)) {
      return -0xf;
    }
  }
  return iVar2;
}


/* 0x8054c37c */

int FUN_8054c37c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [4];
  int local_1c;

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else {
    FUN_805e5050(auStack_20,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x14));
    FUN_805e5050(auStack_28,0,8);
    FUN_80572de4(param_1,0x7d,auStack_20,0x151c,*(undefined2 *)(param_3 + 0xe));
    FUN_80572de4(param_1,0x7d,auStack_20,0xafd,*(undefined4 *)(param_3 + 0x10));
    FUN_80572de4(param_1,0x7d,auStack_20,0xddc,*(undefined4 *)(param_3 + 0x14));
    iVar1 = FUN_8053cc88(param_1,*(undefined4 *)(param_3 + 4),&local_1c);
    if (-1 < iVar1) {
      FUN_80572de4(param_1,0x7d,auStack_20,0x93e,0 < local_1c);
      iVar1 = -0x10;
      if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 500)
          != 0) {
        if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)
                        + 500) & 2) == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = FUN_80598b78(param_1,0x7d,0xffffffff,param_2,auStack_20);
        }
      }
      if (-1 < iVar1) {
        FUN_80573008(param_1,0x37,auStack_28,0x9f2,param_3 + 8);
        FUN_80572de4(param_1,0x37,auStack_28,0x848,*(undefined4 *)(param_3 + 4));
        iVar1 = -0x10;
        if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0xdc) != 0) {
          if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c
                                   ) + 0xdc) & 2) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = FUN_80598b78(param_1,0x37,0xffffffff,param_2,auStack_28);
          }
        }
        if (-1 < iVar1) {
          piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = 0;
          if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x200) != 0) {
            if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x200) & 2) == 0) {
              iVar1 = 0;
            }
            else {
              FUN_805e5050(auStack_20,0,4);
              FUN_80572de4(param_1,0x80,auStack_20,0xafd,*(undefined4 *)(param_3 + 0x10));
              FUN_80572de4(param_1,0x80,auStack_20,0xddc,*(undefined4 *)(param_3 + 0x14));
              iVar1 = -0x10;
              if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x200) != 0) {
                if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x200) & 2) == 0) {
                  iVar1 = -0x10;
                }
                else {
                  iVar1 = FUN_80598b78(param_1,0x80,0xffffffff,param_2,auStack_20);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054c6dc */

/* WARNING: Removing unreachable block (ram,0x8054c860) */
/* WARNING: Removing unreachable block (ram,0x8054c8cc) */

int FUN_8054c6dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_38;
  int local_34 [3];

  piVar5 = (int *)(param_1 * 4 + -0x7f6a73b0);
  iVar2 = *(int *)(*piVar5 + 0x10);
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar3 = iVar2 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*piVar4 + iVar3 + 0x13f8),0xffffffff);
  iVar1 = FUN_8053c3bc(param_1,iVar2,*(undefined2 *)(*piVar5 + 0x14),s_nh_tbl_80886e44,&local_38,0);
  if (iVar1 < 0) {
    FUN_8055a324(*(undefined4 *)(*piVar4 + iVar3 + 0x13f8));
  }
  iVar1 = FUN_8053c3bc(param_1,0x37,8,s_egr_nh_tbl_80886e4c,local_34,0);
  if (iVar1 < 0) {
    FUN_8055d6e0(param_1,local_38);
    FUN_8055a324(*(undefined4 *)(*piVar4 + iVar3 + 0x13f8));
  }
  else {
    iVar1 = 0;
    if (0 < *(int *)(param_1 * 0x50 + -0x7f518180)) {
      do {
        if (((*(int *)(iVar1 * 8 + *(int *)(*piVar5 + 0xc0)) != 0) && (iVar1 != 0)) &&
           (iVar3 = FUN_80572dbc(param_1,0x37,
                                 local_34[0] +
                                 ((int)(*(ushort *)
                                         (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) +
                                                  0xdc) + 0x24) + 3) >> 2) * iVar1 * 4,0x848),
           iVar3 == param_2)) {
          FUN_80572de4(param_1,iVar2,
                       local_38 +
                       ((int)(*(ushort *)
                               (*(int *)(iVar2 * 4 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c)) +
                               0x24) + 3) >> 2) * iVar1 * 4,0x93e,0 < param_3);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 * 0x50 + -0x7f518180));
    }
    iVar1 = FUN_80599134(param_1,iVar2,0xffffffff,
                         *(undefined4 *)
                          (*(int *)(iVar2 * 4 +
                                   *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c)) + 0xc),
                         *(undefined4 *)
                          (*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar2 * 0x40 + 0xa48),local_38);
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 * 0x7c + 0x13f8));
    FUN_8055d6e0(param_1,local_38);
    FUN_8055d6e0(param_1,local_34[0]);
  }
  return iVar1;
}


/* 0x8054ca04 */

void FUN_8054ca04(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined4 local_68 [4];
  undefined4 local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38 [4];

  local_68[0] = DAT_806b4df0;
  local_68[1] = DAT_806b4df4;
  local_68[2] = DAT_806b4df8;
  local_68[3] = DAT_806b4dfc;
  local_58[0] = DAT_806b4e00;
  local_58[1] = DAT_806b4e04;
  local_58[2] = DAT_806b4e08;
  local_58[3] = DAT_806b4e0c;
  local_48[0] = DAT_806b4e10;
  local_48[1] = DAT_806b4e14;
  local_48[2] = DAT_806b4e18;
  local_48[3] = DAT_806b4e1c;
  local_38[0] = DAT_806b4e20;
  local_38[1] = DAT_806b4e24;
  local_38[2] = DAT_806b4e28;
  local_38[3] = DAT_806b4e2c;
  bVar3 = -((*param_3 & 0x20000) != 0) & 0xb2U | 0xb0;
  if ((*param_3 & 0x20000) == 0) {
    FUN_80572de4(param_1,0xb0,param_2,0x6ea,param_3[3]);
    FUN_80572de4(param_1,0xb0,param_2,0x121c,param_3[4]);
    FUN_80572de4(param_1,0xb0,param_2,0x151c,*(undefined2 *)(param_3 + 0x12));
    FUN_80572de4(param_1,0xb0,param_2,0x867,1);
    iVar2 = FUN_80595250(param_1,0xb0,0x153e);
    if (iVar2 != 0) {
      FUN_80572de4(param_1,0xb0,param_2,0x153e,param_3[1]);
    }
  }
  else {
    FUN_80573138(param_1,bVar3,param_2,0x6eb,param_3 + 6,2);
    *(undefined1 *)(param_3 + 6) = 0;
    FUN_80573138(param_1,bVar3,param_2,0x6ed,param_3 + 6,1);
    *(undefined1 *)(param_3 + 6) = 0xff;
    FUN_80573138(param_1,bVar3,param_2,0x121d,param_3 + 10,2);
    FUN_80573138(param_1,bVar3,param_2,0x121e,param_3 + 10,1);
    iVar2 = 0;
    do {
      FUN_80572de4(param_1,bVar3,param_2,local_68[iVar2],1);
      FUN_80572de4(param_1,bVar3,param_2,local_58[iVar2],1);
      FUN_80572de4(param_1,bVar3,param_2,local_48[iVar2],*(undefined2 *)(param_3 + 0x12));
      iVar1 = FUN_80595250(param_1,bVar3,local_38[iVar2]);
      if (iVar1 != 0) {
        FUN_80572de4(param_1,bVar3,param_2,local_38[iVar2],param_3[1]);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 4);
  }
  return;
}


/* 0x8054cd04 */

void FUN_8054cd04(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_38 [4];

  local_38[0] = DAT_806b4e30;
  local_38[1] = DAT_806b4e34;
  local_38[2] = DAT_806b4e38;
  uVar6 = *param_2 & 0x20000;
  if (uVar6 == 0) {
    puVar5 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x3c);
  }
  else {
    puVar5 = *(undefined4 **)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x48);
  }
  *param_2 = 0x800;
  bVar4 = -(uVar6 != 0) & 0xb2U | 0xb0;
  if (uVar6 != 0) {
    *param_2 = *param_2 | 0x20000;
  }
  iVar1 = FUN_80572dbc(param_1,bVar4,param_3,puVar5[1]);
  if (iVar1 == 0) {
    if (uVar6 == 0) goto LAB_8054ce44;
    iVar1 = 0;
    puVar3 = local_38;
    do {
      iVar2 = FUN_80572dbc(param_1,bVar4,param_3,*puVar3);
      iVar1 = iVar1 + 1;
      if (iVar2 != 0) goto LAB_8054cde8;
      puVar3 = puVar3 + 1;
    } while (iVar1 < 3);
  }
  else {
LAB_8054cde8:
    *param_2 = *param_2 | 0xc;
  }
  if (uVar6 != 0) {
    *(undefined1 *)(param_2 + 6) = 0xff;
  }
LAB_8054ce44:
  iVar1 = FUN_80572dbc(param_1,bVar4,param_3,puVar5[2]);
  if (iVar1 != 0) {
    *param_2 = *param_2 | 0x400;
  }
  iVar1 = FUN_80595250(param_1,bVar4,puVar5[3]);
  if ((iVar1 != 0) && (iVar1 = FUN_80572dbc(param_1,bVar4,param_3,puVar5[3]), iVar1 != 0)) {
    *param_2 = *param_2 | 0x100000;
  }
  iVar1 = FUN_80595250(param_1,bVar4,*puVar5);
  if (iVar1 == 0) {
    param_2[1] = 0;
  }
  else {
    uVar6 = FUN_80572dbc(param_1,bVar4,param_3,*puVar5);
    param_2[1] = uVar6;
  }
  uVar6 = FUN_80572dbc(param_1,bVar4,param_3,puVar5[7]);
  param_2[0x1a] = uVar6;
  uVar6 = FUN_80572dbc(param_1,bVar4,param_3,puVar5[5]);
  param_2[0x19] = uVar6;
  return;
}


/* 0x8054cf40 */

int FUN_8054cf40(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_90 [56];
  undefined1 auStack_58 [56];

  uVar5 = *param_2;
  piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
  FUN_805e5050(auStack_90,0,*(undefined2 *)(*piVar3 + 0x44));
  FUN_805e5050(auStack_58,0,*(undefined2 *)(*piVar3 + 0x44));
  uVar1 = *param_2;
  uVar5 = -(uint)((uVar5 & 0x20000) != 0) & 0xb2 | 0xb0;
  FUN_8054ca04(param_1,auStack_90,param_2);
  iVar4 = uVar5 * 0x7c;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar4 + 0x13f8),0xffffffff);
  iVar2 = FUN_80586eec(param_1,auStack_90,auStack_58,param_2 + 2);
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar4 + 0x13f8));
  iVar4 = -7;
  if ((iVar2 != -7) &&
     (((iVar2 < 0 || (FUN_8054cd04(param_1,param_2,auStack_58), (uVar1 & 0x10) == 0)) ||
      (iVar4 = FUN_8054b32c(param_1,uVar5,param_2,auStack_58), -1 < iVar4)))) {
    iVar4 = iVar2;
  }
  return iVar4;
}


/* 0x8054d0a0 */

int FUN_8054d0a0(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [40];
  undefined4 local_98 [4];
  undefined4 local_88 [4];
  undefined4 local_78 [4];
  undefined4 local_68 [4];
  undefined4 local_58 [4];
  undefined4 local_48 [4];
  undefined4 local_38 [4];

  local_98[0] = DAT_806b4e3c;
  local_98[1] = DAT_806b4e40;
  local_98[2] = DAT_806b4e44;
  local_98[3] = DAT_806b4e48;
  local_88[0] = DAT_806b4e4c;
  local_88[1] = DAT_806b4e50;
  local_88[2] = DAT_806b4e54;
  local_88[3] = DAT_806b4e58;
  local_78[0] = DAT_806b4e5c;
  local_78[1] = DAT_806b4e60;
  local_78[2] = DAT_806b4e64;
  local_78[3] = DAT_806b4e68;
  local_68[0] = DAT_806b4de0;
  local_68[1] = DAT_806b4de4;
  local_68[2] = DAT_806b4de8;
  local_68[3] = DAT_806b4dec;
  local_58[0] = DAT_806b4e6c;
  local_58[1] = DAT_806b4e70;
  local_58[2] = DAT_806b4e74;
  local_58[3] = DAT_806b4e78;
  local_48[0] = DAT_806b4e7c;
  local_48[1] = DAT_806b4e80;
  local_48[2] = DAT_806b4e84;
  local_48[3] = DAT_806b4e88;
  local_38[0] = DAT_806b4e20;
  local_38[1] = DAT_806b4e24;
  local_38[2] = DAT_806b4e28;
  local_38[3] = DAT_806b4e2c;
  piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
  uVar6 = *param_2 & 0x20000;
  FUN_805e5050(auStack_d0,0,*(undefined2 *)(*piVar3 + 0x44));
  uVar5 = -(uint)(uVar6 != 0) & 0xb2 | 0xb0;
  if (uVar6 == 0) {
    puVar2 = *(undefined4 **)(*piVar3 + 0x3c);
    local_98[0] = puVar2[6];
    local_88[0] = puVar2[5];
    local_78[0] = puVar2[7];
    local_68[0] = puVar2[1];
    local_58[0] = puVar2[2];
    local_48[0] = puVar2[3];
    local_38[0] = *puVar2;
  }
  FUN_8054ca04(param_1,auStack_d0,param_2);
  puVar4 = auStack_d0;
  do {
    FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x38),1);
    if ((*param_2 & 0xc) != 0) {
      FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x68),1);
    }
    if ((*param_2 & 0x400) != 0) {
      FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x78),1);
    }
    iVar1 = FUN_80595250(param_1,uVar5,*(undefined4 *)(puVar4 + 0x88));
    if ((iVar1 != 0) && ((*param_2 & 0x100000) != 0)) {
      FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x88),1);
    }
    iVar1 = FUN_80595250(param_1,uVar5,*(undefined4 *)(puVar4 + 0x98));
    if (iVar1 != 0) {
      FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x98),param_2[1]);
    }
    FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x48),param_2[0x19]);
    FUN_80572de4(param_1,uVar5,auStack_d0,*(undefined4 *)(puVar4 + 0x58),param_2[0x1a]);
    puVar4 = puVar4 + 4;
  } while ((uVar6 != 0) && ((int)puVar4 < (int)auStack_c0));
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar3 + uVar5 * 0x7c + 0x13f8),0xffffffff);
  if (param_2[2] == 0xffffffff) {
    iVar1 = FUN_80586e38(param_1,auStack_d0);
    goto LAB_8054d494;
  }
  if (*(int *)(uVar5 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) != 0) {
    if (0x206 < uVar5) {
      iVar1 = -0x10;
      goto LAB_8054d494;
    }
    if ((**(uint **)(uVar5 * 4 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c)) & 2) != 0) {
      iVar1 = FUN_80598b78(param_1,uVar5,0xffffffff,param_2[2],auStack_d0);
      goto LAB_8054d494;
    }
  }
  iVar1 = -0x10;
LAB_8054d494:
  if ((-1 < iVar1) && (param_2[2] == 0xffffffff)) {
    if (uVar6 == 0) {
      *(int *)(param_1 * 0x50 + -0x7f51818c) = *(int *)(param_1 * 0x50 + -0x7f51818c) + 1;
    }
    else {
      *(int *)(param_1 * 0x50 + -0x7f518188) = *(int *)(param_1 * 0x50 + -0x7f518188) + 1;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar5 * 0x7c + 0x13f8));
  return iVar1;
}


/* 0x8054d568 */

int FUN_8054d568(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_50 [56];

  uVar2 = *param_2;
  FUN_805e5050(auStack_50,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x44));
  uVar3 = -(uint)((uVar2 & 0x20000) != 0) & 0xb2 | 0xb0;
  FUN_8054ca04(param_1,auStack_50,param_2);
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar3 * 0x7c + 0x13f8),
               0xffffffff);
  iVar1 = FUN_80586ec8(param_1,auStack_50);
  if (-1 < iVar1) {
    if ((uVar2 & 0x20000) == 0) {
      *(int *)(param_1 * 0x50 + -0x7f51818c) = *(int *)(param_1 * 0x50 + -0x7f51818c) + -1;
    }
    else {
      *(int *)(param_1 * 0x50 + -0x7f518188) = *(int *)(param_1 * 0x50 + -0x7f518188) + -1;
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar3 * 0x7c + 0x13f8));
  return iVar1;
}


/* 0x8054d6c8 */

/* WARNING: Removing unreachable block (ram,0x8054d860) */

int FUN_8054d6c8(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_60 [56];

  uVar4 = *param_4 & 0x20000;
  uVar6 = -(uint)(uVar4 != 0) & 0xb2 | 0xb0;
  if (uVar4 == 0) {
    iVar7 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x3c);
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x48);
  }
  uVar1 = *param_4;
  if (param_2 != 0) {
    puVar5 = (undefined1 *)
             (param_2 +
             ((int)(*(ushort *)
                     (*(int *)(uVar6 * 4 +
                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                      0x1c)) + 0x24) + 3) >> 2) * param_3 * 4);
    goto LAB_8054d888;
  }
  puVar5 = auStack_60;
  FUN_805e5050(puVar5,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x44));
  if (*(int *)(uVar6 * 4 +
              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) == 0) {
LAB_8054d810:
    iVar2 = -0x10;
  }
  else {
    iVar2 = -0x10;
    if (uVar6 < 0x207) {
      if ((**(uint **)(uVar6 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
          2) == 0) goto LAB_8054d810;
      iVar2 = FUN_80598374(param_1,uVar6,0xffffffff,param_3,puVar5);
    }
  }
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_8054d888:
  iVar2 = FUN_80572dbc(param_1,uVar6,puVar5,*(undefined4 *)(iVar7 + 0x18));
  if (iVar2 == 0) {
    iVar2 = -7;
  }
  else {
    iVar2 = FUN_80572dbc(param_1,uVar6,puVar5,*(undefined4 *)(iVar7 + 0x24));
    if (iVar2 == 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = 0x20000;
    }
    iVar2 = FUN_80572dbc(param_1,uVar6,puVar5,*(undefined4 *)(iVar7 + 0x28));
    if (iVar2 != 0) {
      *param_4 = *param_4 | 0x800;
    }
    iVar2 = 0;
    if ((uVar4 == (*param_4 & 0x20000)) && (iVar2 = 0, (*param_4 & 0x800) != 0)) {
      param_4[2] = param_3;
      if (uVar4 == 0) {
        uVar4 = FUN_80572dbc(param_1,0xb0,puVar5,0x6ea);
        param_4[3] = uVar4;
        uVar4 = FUN_80572dbc(param_1,0xb0,puVar5,0x121c);
        param_4[4] = uVar4;
      }
      else {
        FUN_805732fc(param_1,uVar6,puVar5,0x6eb,param_4 + 6,2);
        FUN_805732fc(param_1,uVar6,puVar5,0x6ed,param_4 + 6,1);
        FUN_805732fc(param_1,uVar6,puVar5,0x121d,param_4 + 10,2);
        FUN_805732fc(param_1,uVar6,puVar5,0x121e,param_4 + 10,1);
        *(undefined1 *)(param_4 + 6) = 0xff;
      }
      uVar3 = FUN_80572dbc(param_1,uVar6,puVar5,*(undefined4 *)(iVar7 + 0x20));
      *(undefined2 *)(param_4 + 0x12) = uVar3;
      FUN_8054cd04(param_1,param_4,puVar5);
      if (((uVar1 & 0x10) == 0) || (iVar2 = FUN_8054b32c(param_1,uVar6,param_4,puVar5), -1 < iVar2))
      {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x8054da68 */

void FUN_8054da68(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_30 [4];
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  uint local_20 [2];

  FUN_804892a0(local_30,*(undefined4 *)(param_3 + 0x1c));
  iVar1 = *(int *)(param_3 + 0x1c);
  pbVar3 = (byte *)(param_3 + 0xc);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 7;
  }
  iVar1 = iVar1 >> 3;
  pbVar3[iVar1] = pbVar3[iVar1] & local_30[iVar1];
  pbVar2 = pbVar3 + iVar1 + 1;
  if (iVar1 + 1 < 0x10) {
    do {
      *pbVar2 = 0;
      pbVar2 = pbVar2 + 1;
    } while ((int)pbVar2 < param_3 + 0x1c);
  }
  local_20[0] = (uint)*(byte *)(param_3 + 0xf) |
                (uint)*pbVar3 << 0x18 | (uint)*(byte *)(param_3 + 0xd) << 0x10 |
                (uint)*(byte *)(param_3 + 0xe) << 8;
  FUN_80572cb8(param_1,0xa5,param_2,0x8d1,local_20);
  local_20[0] = (uint)*(byte *)(param_3 + 0x13) |
                (uint)*(byte *)(param_3 + 0x10) << 0x18 | (uint)*(byte *)(param_3 + 0x11) << 0x10 |
                (uint)*(byte *)(param_3 + 0x12) << 8;
  FUN_80572cb8(param_1,0xa5,param_2,0x8d0,local_20);
  local_20[0] = (uint)local_30[0] << 0x18 | (uint)local_30[1] << 0x10 | (uint)local_30[2] << 8 |
                (uint)local_30[3];
  FUN_80572cb8(param_1,0xa5,param_2,0x8d4,local_20);
  local_20[0] = (uint)local_2c << 0x18 | (uint)local_2b << 0x10 | (uint)local_2a << 8 |
                (uint)local_29;
  FUN_80572cb8(param_1,0xa5,param_2,0x8d3,local_20);
  return;
}


/* 0x8054dc24 */

void FUN_8054dc24(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_20 [3];
  undefined1 uStack_1d;

  FUN_80572574(param_1,0xa5,param_2,0x8d1,local_20);
  *(undefined1 *)(param_3 + 0xc) = local_20[0];
  *(char *)(param_3 + 0xd) = (char)((uint)_local_20 >> 0x10);
  *(char *)(param_3 + 0xe) = (char)((uint)_local_20 >> 8);
  *(undefined1 *)(param_3 + 0xf) = uStack_1d;
  FUN_80572574(param_1,0xa5,param_2,0x8d0,local_20);
  *(undefined1 *)(param_3 + 0x10) = local_20[0];
  *(char *)(param_3 + 0x11) = (char)((uint)_local_20 >> 0x10);
  *(char *)(param_3 + 0x12) = (char)((uint)_local_20 >> 8);
  *(undefined1 *)(param_3 + 0x13) = uStack_1d;
  FUN_80572574(param_1,0xa5,param_2,0x8d4,local_20);
  local_30 = (undefined1)((uint)_local_20 >> 0x18);
  local_2f = (undefined1)((uint)_local_20 >> 0x10);
  local_2e = (undefined1)((uint)_local_20 >> 8);
  local_2d = uStack_1d;
  FUN_80572574(param_1,0xa5,param_2,0x8d3,local_20);
  local_2c = (undefined1)((uint)_local_20 >> 0x18);
  local_2b = (undefined1)((uint)_local_20 >> 0x10);
  local_2a = (undefined1)((uint)_local_20 >> 8);
  local_29 = uStack_1d;
  uVar1 = FUN_80489354(&local_30);
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  return;
}


/* 0x8054dd70 */

undefined4 FUN_8054dd70(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar2 = 0x777;
  if (param_2 == (uint *)0x0 || param_3 == 0) {
    uVar2 = 0xfffffffc;
  }
  else if ((*param_2 & 0xc) == 0) {
    uVar2 = 0;
  }
  else {
    FUN_8055a284(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) * 0x7c + 0x13f8),0xffffffff)
    ;
    if ((*param_2 & 0x20000) == 0) {
      uVar1 = (int)param_2[8] >> 1;
      FUN_80598374(param_1,0xa5,0xffffffff,uVar1,param_3);
      param_2[8] = param_2[8] & 1;
      if (param_2[8] != 0) {
        uVar2 = 0x778;
      }
    }
    else {
      uVar1 = param_2[8];
      FUN_80572de4(param_1,0xa5,param_3,0x778,0);
    }
    FUN_80572de4(param_1,0xa5,param_3,uVar2,0);
    uVar2 = 0xfffffff0;
    if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x294)
        != 0) {
      if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                      0x294) & 2) == 0) {
        uVar2 = 0xfffffff0;
      }
      else {
        uVar2 = FUN_80598b78(param_1,0xa5,0xffffffff,uVar1,param_3);
      }
    }
    FUN_8055a324(*(undefined4 *)
                  (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                   *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) * 0x7c + 0x13f8));
  }
  return uVar2;
}


/* 0x8054df74 */

undefined4 FUN_8054df74(int param_1,int param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 4) == -2) {
    *param_3 = (uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338);
    *param_4 = 0;
  }
  else if (*(int *)(param_2 + 4) == -1) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_3 = *(uint *)(param_2 + 4);
    *param_4 = (uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338);
  }
  if (((int)*param_3 < 0) ||
     (uVar1 = 0,
     (int)(uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338) < (int)*param_3)) {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8054e044 */

int FUN_8054e044(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_20;
  undefined4 local_1c;

  uVar2 = *param_2;
  iVar1 = FUN_8054df74(param_1,param_2,&local_20,&local_1c);
  if (-1 < iVar1) {
    if ((uVar2 & 0x20000) == 0) {
      uVar3 = 0;
      if (param_2[7] != 0) {
        uVar3 = -1 << (0x20 - param_2[7] & 0x1f);
      }
      param_2[2] = param_2[2] & uVar3;
      FUN_80572de4(param_1,0xa5,param_3,0x8d0,param_2[2]);
      FUN_80572de4(param_1,0xa5,param_3,0x8d3,uVar3);
    }
    else {
      FUN_8054da68(param_1,param_3,param_2);
    }
    piVar4 = (int *)(param_1 * 4 + -0x7f6a73b0);
    iVar1 = FUN_80595250(param_1,*(undefined4 *)(*piVar4 + 0x4c),0x153f);
    if (iVar1 != 0) {
      FUN_80572de4(param_1,0xa5,param_3,0x153f,local_20);
      FUN_80572de4(param_1,0xa5,param_3,0x1543,local_1c);
    }
    FUN_80572de4(param_1,0xa5,param_3,0x14d0,1);
    if ((uVar2 & 0x20000) != 0) {
      FUN_80572de4(param_1,0xa5,param_3,0x14d1,1);
      FUN_80572de4(param_1,0xa5,param_3,0xae4,1);
      FUN_80572de4(param_1,0xa5,param_3,0xae5,1);
      iVar1 = FUN_80595250(param_1,*(undefined4 *)(*piVar4 + 0x4c),0x1540);
      if (iVar1 != 0) {
        FUN_80572de4(param_1,0xa5,param_3,0x1540,local_20);
        FUN_80572de4(param_1,0xa5,param_3,0x1544,local_1c);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8054e248 */

void FUN_8054e248(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if ((*param_2 & 0x20000) == 0) {
    uVar1 = FUN_80572dbc(param_1,0xa5,param_3,0x8d0);
    param_2[2] = uVar1;
    uVar2 = FUN_80572dbc(param_1,0xa5,param_3,0x8d3);
    uVar1 = FUN_804893c0(uVar2);
    param_2[7] = uVar1;
  }
  else {
    FUN_8054dc24(param_1,param_3,param_2);
  }
  FUN_80589c68(param_1,param_3,param_2 + 1);
  return;
}


/* 0x8054e2f4 */

void FUN_8054e2f4(undefined4 param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = FUN_80572dbc(param_1,0xa5,param_4,0xae4);
  *param_2 = 0;
  iVar2 = FUN_80572dbc(param_1,0xa5,param_4,0x4c5);
  if (iVar2 == 0) {
    param_2[0x17] = 0;
    param_2[0x18] = 0;
    if (param_3 == (undefined4 *)0x0) goto LAB_8054e3c4;
    uVar4 = 0xb74;
  }
  else {
    param_2[0x17] = 1;
    *param_2 = *param_2 | 0x4000;
    uVar3 = FUN_80572dbc(param_1,0xa5,param_4,0x4c8);
    param_2[0x18] = uVar3;
    if (param_3 == (undefined4 *)0x0) goto LAB_8054e3c4;
    uVar4 = 0x4d2;
  }
  uVar4 = FUN_80572dbc(param_1,0xa5,param_4,uVar4);
  *param_3 = uVar4;
LAB_8054e3c4:
  uVar3 = FUN_80572dbc(param_1,0xa5,param_4,0xdf9);
  param_2[0x11] = uVar3;
  iVar2 = FUN_80572dbc(param_1,0xa5,param_4,0x777);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0xc;
  }
  iVar2 = FUN_80572dbc(param_1,0xa5,param_4,0xfc6);
  if (iVar2 != 0) {
    *param_2 = *param_2 | 0x400;
  }
  iVar2 = FUN_80595250(param_1,0xa5,0x466);
  if ((iVar2 != 0) && (iVar2 = FUN_80572dbc(param_1,0xa5,param_4,0x466), iVar2 != 0)) {
    *param_2 = *param_2 | 0x100000;
  }
  if (iVar1 != 0) {
    *param_2 = *param_2 | 0x20000;
    iVar1 = FUN_80572dbc(param_1,0xa5,param_4,0x778);
    if (iVar1 != 0) {
      *param_2 = *param_2 | 0xc;
    }
    iVar1 = FUN_80572dbc(param_1,0xa5,param_4,0xfc7);
    if (iVar1 != 0) {
      *param_2 = *param_2 | 0x400;
    }
  }
  return;
}


/* 0x8054e4f8 */

int FUN_8054e4f8(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [32];

  if (param_2 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a73b0);
    FUN_805e5050(auStack_48,0,*(undefined2 *)(*piVar3 + 0x50));
    FUN_805e5050(auStack_68,0,*(undefined2 *)(*piVar3 + 0x50));
    uVar2 = *param_2;
    iVar1 = FUN_8054e044(param_1,param_2,auStack_68);
    if (-1 < iVar1) {
      FUN_8055a284(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar3 + 0x4c) * 0x7c +
                    0x13f8),0xffffffff);
      iVar1 = FUN_8058a67c(param_1,auStack_68,auStack_48,param_2 + 8);
      FUN_8055a324(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar3 + 0x4c) * 0x7c +
                    0x13f8));
      if (-1 < iVar1) {
        if (((*param_2 & 0x20000) == 0) && ((param_2[8] & 1) != 0)) {
          FUN_80588638(param_1,auStack_48,auStack_48,1);
        }
        FUN_8054e2f4(param_1,param_2,param_3,auStack_48);
        if (((uVar2 & 0x10) == 0) || (iVar1 = FUN_8054dd70(param_1,param_2,auStack_48), -1 < iVar1))
        {
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8054e6a8 */

int FUN_8054e6a8(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [32];

  if (param_2 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    FUN_805e5050(auStack_38,0,*(undefined2 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x50));
    if ((*param_2 & 0xc) != 0) {
      FUN_80572de4(param_1,0xa5,auStack_38,0x777,1);
    }
    if ((*param_2 & 0x400) != 0) {
      FUN_80572de4(param_1,0xa5,auStack_38,0xfc6,1);
    }
    FUN_80572de4(param_1,0xa5,auStack_38,0xdf9,param_2[0x11]);
    if ((*param_2 & 0x4000) == 0) {
      uVar2 = 0xb74;
    }
    else {
      FUN_80572de4(param_1,0xa5,auStack_38,0x4d2,param_3);
      FUN_80572de4(param_1,0xa5,auStack_38,0x4c5,1);
      param_3 = param_2[0x18];
      uVar2 = 0x4c8;
    }
    FUN_80572de4(param_1,0xa5,auStack_38,uVar2,param_3);
    if ((*param_2 & 0x100000) != 0) {
      iVar1 = FUN_80595250(param_1,0xa5,0x466);
      if (iVar1 == 0) {
        return -0x10;
      }
      FUN_80572de4(param_1,0xa5,auStack_38,0x466,1);
    }
    if ((*param_2 & 0x20000) != 0) {
      FUN_80588388(param_1,auStack_38,auStack_38,1);
    }
    iVar1 = FUN_8054e044(param_1,param_2,auStack_38);
    if (-1 < iVar1) {
      FUN_8055a284(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                     *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) * 0x7c + 0x13f8),
                   0xffffffff);
      iVar1 = FUN_8058a364(param_1,auStack_38);
      if ((-1 < iVar1) && (param_2[8] == 0xffffffff)) {
        if ((*param_2 & 0x20000) == 0) {
          *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + 1;
        }
        else {
          *(int *)(param_1 * 0x50 + -0x7f51819c) = *(int *)(param_1 * 0x50 + -0x7f51819c) + 1;
        }
      }
      FUN_8055a324(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                     *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) * 0x7c + 0x13f8));
    }
  }
  return iVar1;
}


/* 0x8054e990 */

int FUN_8054e990(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [32];

  if (param_2 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
    FUN_805e5050(auStack_38,0,*(undefined2 *)(*piVar2 + 0x50));
    iVar1 = FUN_8054e044(param_1,param_2,auStack_38);
    if (-1 < iVar1) {
      FUN_8055a284(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) + *(int *)(*piVar2 + 0x4c) * 0x7c +
                    0x13f8),0xffffffff);
      iVar1 = FUN_8058a568(param_1,auStack_38);
      if (-1 < iVar1) {
        if ((*param_2 & 0x20000) == 0) {
          *(int *)(param_1 * 0x50 + -0x7f5181a0) = *(int *)(param_1 * 0x50 + -0x7f5181a0) + -1;
        }
        else {
          *(int *)(param_1 * 0x50 + -0x7f51819c) = *(int *)(param_1 * 0x50 + -0x7f51819c) + -1;
        }
      }
      FUN_8055a324(*(undefined4 *)
                    (*(int *)(&DAT_80ae8600 + param_1 * 4) +
                     *(int *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) * 0x7c + 0x13f8));
    }
  }
  return iVar1;
}


/* 0x8054eb08 */

/* WARNING: Removing unreachable block (ram,0x8054ec18) */

int FUN_8054eb08(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_c0 [30];
  int local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [8];
  int local_34;

  uVar6 = *param_2 & 0x20000;
  iVar3 = param_1 * 4;
  iVar1 = FUN_8053c3bc(param_1,*(undefined4 *)(*(int *)(iVar3 + -0x7f6a73b0) + 0x4c),
                       *(undefined2 *)(*(int *)(iVar3 + -0x7f6a73b0) + 0x50),s_lpm_tbl_80886e58,
                       &local_48,&local_44);
  if (-1 < iVar1) {
    if ((**(uint **)(&DAT_80ae8600 + iVar3) & 0x20) != 0) {
      local_44 = local_44 >> 1;
    }
    iVar1 = 0;
    if (0 < local_44) {
      local_34 = iVar3;
      do {
        iVar5 = 0;
        iVar4 = local_48 +
                ((int)(*(ushort *)
                        (*(int *)(*(int *)(*(int *)(local_34 + -0x7f6a73b0) + 0x4c) * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x1132c) + 0x1c
                                         )) + 0x24) + 3) >> 2) * iVar1 * 4;
        if (uVar6 != 0) goto LAB_8054ec54;
        while (iVar5 < 2) {
LAB_8054ec54:
          while( true ) {
            if (iVar5 != 0) {
              FUN_80588638(param_1,iVar4,iVar4,1);
            }
            iVar2 = FUN_80572dbc(param_1,0xa5,iVar4,0x14d0);
            if (iVar2 != 0) {
              FUN_805e5050(local_c0,0,0x74);
              FUN_8054e2f4(param_1,local_c0,auStack_40,iVar4);
              if ((((local_c0[0] & 0x20000) == uVar6) &&
                  (FUN_8054e248(param_1,local_c0,iVar4), param_2[3] != 0)) &&
                 (iVar2 = (*(code *)param_2[3])(param_1,param_2,local_c0,auStack_40,auStack_3c),
                 iVar2 < 0)) {
                FUN_8055d6e0(param_1,local_48);
                return iVar2;
              }
            }
            iVar5 = iVar5 + 1;
            if (uVar6 == 0) break;
            if (0 < iVar5) goto LAB_8054ed20;
          }
        }
LAB_8054ed20:
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_44);
    }
    FUN_8055d6e0(param_1,local_48);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8054ed78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8054ed78(int param_1)

{
  int *piVar1;
  code *local_b8;
  code *local_b4;
  code *local_b0;
  code *local_ac;
  code *local_94;
  code *local_90;
  code *local_8c;
  code *local_88;
  code *local_80;
  code *local_7c;
  code *local_34;
  code *local_30;
  code *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  code *local_14;

  if (DAT_80886e60 == 0) {
    FUN_805e5050(&local_b8,0,0xa8);
    local_b8 = FUN_80549484;
    local_b4 = FUN_80549c28;
    local_b0 = FUN_80549df4;
    local_ac = FUN_80549fc0;
    local_94 = FUN_8054a0b8;
    local_90 = FUN_8054a210;
    local_8c = FUN_8054a434;
    local_88 = FUN_8054a7bc;
    local_80 = FUN_8054a9bc;
    local_7c = FUN_8054ac50;
    local_34 = FUN_805482dc;
    local_30 = FUN_8054860c;
    local_2c = FUN_80548940;
    local_28 = FUN_80548a20;
    local_24 = FUN_80548c5c;
    local_20 = FUN_80548e94;
    local_1c = FUN_80549104;
    local_18 = FUN_805491fc;
    local_14 = FUN_80549334;
    FUN_805e4eb0(0x80958b20,&local_b8,0xa8);
    _DAT_80958b54 = FUN_8054c37c;
    _DAT_80958b60 = FUN_80547b8c;
    _DAT_80958b64 = FUN_80547db0;
    _DAT_80958b68 = FUN_80547ff8;
    _DAT_80958b6c = FUN_805481d0;
    _DAT_80958b70 = FUN_8054b5a4;
    _DAT_80958b74 = FUN_8054b74c;
    _DAT_80958b78 = FUN_8054bc0c;
    _DAT_80958b7c = FUN_8054bdac;
    _DAT_80958b90 = FUN_8054c128;
    _DAT_80958b80 = FUN_8054cf40;
    _DAT_80958b84 = FUN_8054d0a0;
    _DAT_80958b88 = FUN_8054d568;
    _DAT_80958b8c = FUN_8054d6c8;
    _DAT_80958b94 = FUN_8054e4f8;
    _DAT_80958b98 = FUN_8054e6a8;
    _DAT_80958b9c = FUN_8054e990;
    _DAT_80958ba0 = FUN_8054eb08;
    _DAT_80958b30 = FUN_8054c250;
    _DAT_80958b34 = FUN_8054c2a0;
    _DAT_80958bc8 = 0x14ed;
    _DAT_80958bd0 = 0x1420;
    _DAT_80958bd4 = 0x1430;
    _DAT_80958bcc = 0x9f2;
    _DAT_80958bd8 = 0x91b;
    _DAT_80958be8 = 0xafd;
    _DAT_80958bec = 0xddc;
    _DAT_80958be0 = 0x9f2;
    _DAT_80958be4 = 0x848;
    _DAT_80958bf0 = 0x153e;
    _DAT_80958bf4 = 0x776;
    _DAT_80958bf8 = 0xfc5;
    _DAT_80958bfc = 0x465;
    _DAT_80958c04 = 0xdf8;
    _DAT_80958c00 = 0xb73;
    _DAT_80958c08 = 0x14cf;
    _DAT_80958c0c = 0x92e;
    _DAT_80958c14 = 0x14c4;
    _DAT_80958c18 = 0x867;
    _DAT_80958c10 = 0x151c;
    _DAT_80958c20 = 0x153f;
    _DAT_80958c24 = 0x792;
    _DAT_80958c28 = 0xfc8;
    _DAT_80958c2c = 0x468;
    _DAT_80958c34 = 0xe43;
    _DAT_80958c30 = 0xb76;
    _DAT_80958c38 = 0x14d3;
    _DAT_80958c3c = 0x92f;
    _DAT_80958c44 = 0x14ca;
    _DAT_80958c48 = 0x880;
    _DAT_80958c40 = 0x151d;
    DAT_80886e60 = 1;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    *(undefined4 *)(*piVar1 + 0x94) = 0x80958b20;
    *(undefined1 **)(*piVar1 + 0xc) = &DAT_80958bc8;
    *(undefined1 **)(*piVar1 + 0x18) = &DAT_80958be0;
    *(undefined1 **)(*piVar1 + 0x24) = &DAT_80958bf0;
    *(undefined1 **)(*piVar1 + 0x30) = &DAT_80958c20;
    *(undefined1 **)(*piVar1 + 0x3c) = &DAT_80958bf0;
    *(undefined1 **)(*piVar1 + 0x48) = &DAT_80958c20;
  }
  return 0;
}


/* 0x8054f168 */

undefined4 FUN_8054f168(int param_1)

{
  int *piVar1;
  int *piVar2;

  if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x2b8)
       == 0) ||
     ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                  0x2b8) & 2) == 0)) {
    *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x7c) = 0xffffffff;
  }
  else {
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    *(undefined4 *)(*piVar1 + 0x7c) = 0xae;
    *(undefined2 *)(*piVar1 + 0x80) = 4;
  }
  piVar2 = (int *)(param_1 * 4 + -0x7f6a73b0);
  *(undefined4 *)(*piVar2 + 100) = 0xbd;
  *(undefined2 *)(*piVar2 + 0x68) = 0x18;
  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff200) != 0) {
    *(undefined4 *)(*piVar2 + 4) = 0x36;
    *(undefined2 *)(*piVar2 + 8) = 0xc;
    if ((*(int *)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x2c4) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*piVar1 + 0x1132c) + 0x1c) + 0x2c4) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x1c) = 0xffffffff;
    }
    else {
      *(undefined4 *)(*piVar2 + 0x1c) = 0xb1;
      *(undefined2 *)(*piVar2 + 0x20) = 0x10;
    }
    if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x2cc
                 ) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x2cc) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x28) = 0xffffffff;
    }
    else {
      piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
      *(undefined4 *)(*piVar1 + 0x28) = 0xb3;
      *(undefined2 *)(*piVar1 + 0x2c) = 0x1c;
    }
    if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x2c0
                 ) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x2c0) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x34) = 0xffffffff;
    }
    else {
      piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
      *(undefined4 *)(*piVar1 + 0x34) = 0xb0;
      *(undefined2 *)(*piVar1 + 0x38) = 0x10;
    }
    if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x2c8
                 ) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x2c8) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x40) = 0xffffffff;
    }
    else {
      piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
      *(undefined4 *)(*piVar1 + 0x40) = 0xb2;
      *(undefined2 *)(*piVar1 + 0x44) = 0x38;
    }
    if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x294
                 ) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x294) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x4c) = 0xffffffff;
    }
    else {
      piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
      *(undefined4 *)(*piVar1 + 0x4c) = 0xa5;
      *(undefined2 *)(*piVar1 + 0x50) = 0x1c;
    }
    if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x214
                 ) == 0) ||
       ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x214) & 2) == 0)) {
      *(undefined4 *)(*(int *)(param_1 * 4 + -0x7f6a73b0) + 0x88) = 0xffffffff;
    }
    else {
      piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
      *(undefined4 *)(*piVar1 + 0x88) = 0x85;
      *(undefined2 *)(*piVar1 + 0x8c) = 0x10;
    }
    piVar1 = (int *)(param_1 * 4 + -0x7f6a73b0);
    *(undefined4 *)(*piVar1 + 0x58) = 0x35;
    *(undefined2 *)(*piVar1 + 0x5c) = 0x14;
    *(undefined4 *)(*piVar1 + 0x10) = 0x7d;
    *(undefined2 *)(*piVar1 + 0x14) = 4;
    *(undefined4 *)(*piVar1 + 0x70) = 0x32;
    *(undefined2 *)(*piVar1 + 0x74) = 4;
  }
  FUN_8054ed78(param_1);
  return 0;
}


/* 0x8054f690 */

undefined4 FUN_8054f690(undefined4 param_1)

{
  FUN_8055d918(0x10000,s_WARNING__function__s_not_impleme_80886e70,param_1);
  return 0;
}


/* 0x8054f6bc */

void FUN_8054f6bc(void)

{
  FUN_8054f690(s_bcm_fb_meter_init_80886ea4);
  return;
}


/* 0x8054f6e4 */

void FUN_8054f6e4(void)

{
  FUN_8054f690(s_bcm_fb_meter_create_80886eb8);
  return;
}


/* 0x8054f70c */

void FUN_8054f70c(void)

{
  FUN_8054f690(s_bcm_fb_meter_delete_80886ecc);
  return;
}


/* 0x8054f734 */

void FUN_8054f734(void)

{
  FUN_8054f690(s_bcm_fb_meter_delete_all_80886ee0);
  return;
}


/* 0x8054f75c */

void FUN_8054f75c(void)

{
  FUN_8054f690(s_bcm_fb_meter_get_80886ef8);
  return;
}


/* 0x8054f784 */

void FUN_8054f784(void)

{
  FUN_8054f690(s_bcm_fb_meter_set_80886f0c);
  return;
}


/* 0x8054f7ac */

void FUN_8054f7ac(void)

{
  FUN_8054f690(s_bcm_fb_ffppacketcounter_set_80886f20);
  return;
}


/* 0x8054f7d4 */

void FUN_8054f7d4(void)

{
  FUN_8054f690(s_bcm_fb_ffppacketcounter_get_80886f3c);
  return;
}


/* 0x8054f7fc */

void FUN_8054f7fc(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_init_80886f58);
  return;
}


/* 0x8054f824 */

void FUN_8054f824(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_create_80886f70);
  return;
}


/* 0x8054f84c */

void FUN_8054f84c(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_delete_80886f8c);
  return;
}


/* 0x8054f874 */

void FUN_8054f874(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_delete_all_80886fa8);
  return;
}


/* 0x8054f89c */

void FUN_8054f89c(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_set_80886fc8);
  return;
}


/* 0x8054f8c4 */

void FUN_8054f8c4(void)

{
  FUN_8054f690(s_bcm_fb_ffpcounter_get_80886fe0);
  return;
}


/* 0x8054f8f0 */

byte FUN_8054f8f0(uint param_1)

{
  uint uVar1;
  byte bVar2;

  bVar2 = 0;
  uVar1 = 0;
  do {
    if (param_1 <= (uint)(&DAT_80887230)[uVar1]) break;
    bVar2 = bVar2 + 1;
    uVar1 = (uint)bVar2;
  } while (bVar2 < 0xe);
  if (bVar2 == 0xe) {
    bVar2 = 0xd;
  }
  return bVar2;
}


/* 0x8054f944 */

undefined4 FUN_8054f944(uint param_1)

{
  return (&DAT_80887230)[param_1 & 0xf];
}


/* 0x8054f970 */

int FUN_8054f970(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  uint uVar4;
  undefined1 auStack_28 [16];

  iVar1 = -0x10;
  if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x720)
      != 0) {
    if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x720) & 2) == 0) {
      iVar1 = -0x10;
    }
    else {
      iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_28);
    }
  }
  if (-1 < iVar1) {
    iVar1 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xd78);
    iVar2 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xd79);
    if (iVar1 == 0 || iVar2 == 0) {
      if (iVar1 == 0) {
        if (iVar2 == 0) {
          *(undefined4 *)(param_3 + 0x10) = 0;
        }
        else {
          *(undefined4 *)(param_3 + 0x10) = 2;
        }
      }
      else {
        *(undefined4 *)(param_3 + 0x10) = 3;
      }
    }
    else {
      *(undefined4 *)(param_3 + 0x10) = 1;
    }
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x44d);
    *(undefined4 *)(param_3 + 0x14) = uVar3;
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xab1);
    *(undefined4 *)(param_3 + 0x24) = uVar3;
    iVar1 = FUN_8058123c(param_1,param_2,param_3 + 0x30);
    if (iVar1 < 0) {
      uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x29a);
      *(undefined4 *)(param_3 + 0x30) = uVar3;
    }
    uVar5 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xde5);
    *(undefined2 *)(param_3 + 0x44) = uVar5;
    iVar1 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x14c2);
    if (iVar1 != 0) {
      *(uint *)(param_3 + 0x48) = *(uint *)(param_3 + 0x48) | 1;
    }
    iVar1 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x14c9);
    if (iVar1 != 0) {
      *(uint *)(param_3 + 0x48) = *(uint *)(param_3 + 0x48) | 2;
    }
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xdce);
    *(undefined4 *)(param_3 + 0x4c) = uVar3;
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xa15);
    *(undefined4 *)(param_3 + 0x50) = uVar3;
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x1413);
    *(undefined4 *)(param_3 + 0x54) = uVar3;
    uVar4 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x1414);
    *(uint *)(param_3 + 0x54) = *(uint *)(param_3 + 0x54) | uVar4;
    *(undefined4 *)(param_3 + 100) = *(undefined4 *)(param_3 + 0x54);
    *(undefined4 *)(param_3 + 0x58) = 0xffffffff;
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x533);
    *(undefined4 *)(param_3 + 0x5c) = uVar3;
    uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xd75);
    *(undefined4 *)(param_3 + 0x68) = uVar3;
    iVar1 = FUN_80595250(param_1,0x1c8,0xb86);
    if (iVar1 != 0) {
      uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0xb86);
      *(undefined4 *)(param_3 + 0x6c) = uVar3;
    }
    iVar1 = FUN_80595250(param_1,0x1c8,0x149b);
    if (iVar1 != 0) {
      uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x149b);
      *(undefined4 *)(param_3 + 0x70) = uVar3;
    }
    iVar1 = FUN_80595250(param_1,0x1c8,0x1499);
    if (iVar1 != 0) {
      uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x1499);
      *(undefined4 *)(param_3 + 0x74) = uVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8054fccc */

int FUN_8054fccc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  iVar1 = -0x10;
  if (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x720)
      != 0) {
    if ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                    0x720) & 2) == 0) {
      iVar1 = -0x10;
    }
    else {
      iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_38);
    }
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_3 + 0x10);
  if (iVar1 == 1) {
    FUN_80572de4(param_1,0x1c8,auStack_38,0xd78,1);
    uVar3 = 1;
  }
  else {
    if (iVar1 < 2) {
      if (iVar1 != 0) goto LAB_8054fe70;
      uVar3 = 0;
    }
    else {
      if (iVar1 == 2) {
        FUN_80572de4(param_1,0x1c8,auStack_38,0xd78,0);
        uVar3 = 1;
        goto LAB_8054fe60;
      }
      if (iVar1 != 3) goto LAB_8054fe70;
      uVar3 = 1;
    }
    FUN_80572de4(param_1,0x1c8,auStack_38,0xd78,uVar3);
    uVar3 = 0;
  }
LAB_8054fe60:
  FUN_80572de4(param_1,0x1c8,auStack_38,0xd79,uVar3);
LAB_8054fe70:
  FUN_80572de4(param_1,0x1c8,auStack_38,0x44d,*(undefined4 *)(param_3 + 0x14));
  FUN_80572de4(param_1,0x1c8,auStack_38,0xab1,*(undefined4 *)(param_3 + 0x24));
  iVar1 = FUN_805811f0(param_1,param_2,*(undefined4 *)(param_3 + 0x30),local_28);
  if (iVar1 < 0) {
    local_28[0] = *(undefined4 *)(param_3 + 0x30);
  }
  FUN_80572de4(param_1,0x1c8,auStack_38,0x29a,local_28[0]);
  FUN_80572de4(param_1,0x1c8,auStack_38,0xde5,*(undefined2 *)(param_3 + 0x44));
  FUN_80572de4(param_1,0x1c8,auStack_38,0x14c2,*(uint *)(param_3 + 0x48) & 1);
  FUN_80572de4(param_1,0x1c8,auStack_38,0x14c9,*(uint *)(param_3 + 0x48) >> 1 & 1);
  FUN_80572de4(param_1,0x1c8,auStack_38,0xdce,*(undefined4 *)(param_3 + 0x4c));
  FUN_80572de4(param_1,0x1c8,auStack_38,0xa15,*(undefined4 *)(param_3 + 0x50));
  FUN_80572de4(param_1,0x1c8,auStack_38,0x1413,*(int *)(param_3 + 0x54) != 0);
  FUN_80572de4(param_1,0x1c8,auStack_38,0x1414,*(int *)(param_3 + 0x54) != 0);
  FUN_80572de4(param_1,0x1c8,auStack_38,0x533,*(undefined4 *)(param_3 + 0x5c));
  FUN_80572de4(param_1,0x1c8,auStack_38,0xd75,*(undefined4 *)(param_3 + 0x68));
  iVar1 = FUN_80595250(param_1,0x1c8,0xb86);
  if (iVar1 != 0) {
    FUN_80572de4(param_1,0x1c8,auStack_38,0xb86,*(undefined4 *)(param_3 + 0x6c));
  }
  iVar1 = FUN_80595250(param_1,0x1c8,0x149b);
  if (iVar1 != 0) {
    FUN_80572de4(param_1,0x1c8,auStack_38,0x149b,*(undefined4 *)(param_3 + 0x70));
  }
  iVar1 = FUN_80595250(param_1,0x1c8,0x1499);
  if (iVar1 != 0) {
    FUN_80572de4(param_1,0x1c8,auStack_38,0x1499,*(undefined4 *)(param_3 + 0x74));
  }
  if ((*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) + 0x720)
       == 0) ||
     ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                  0x720) & 2) == 0)) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_38);
  }
  if (-1 < iVar1) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(param_2 * 4 + *piVar2 + 0x678) & 0x60) != 0) {
      iVar1 = FUN_80595250(param_1,0x84,0x74c);
      if (iVar1 != 0) {
        FUN_80572de4(param_1,0x84,auStack_38,0x74c,1);
      }
      iVar1 = -0x10;
      if (*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x210) != 0) {
        if ((**(uint **)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x210) & 2) == 0) {
          iVar1 = -0x10;
        }
        else {
          iVar1 = FUN_80598b78(param_1,0x84,0xffffffff,param_2,auStack_38);
        }
      }
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

