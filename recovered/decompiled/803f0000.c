/* Ghidra pseudocode, grouped by entry address. */

/* 0x803f00d0 */

undefined4 FUN_803f00d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if ((param_2 + 1U & 1) != 0) {
    FUN_803f014c();
  }
  if ((param_2 + 1U & 2) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x1c))(param_1,7,0,0,0);
  }
  return uVar1;
}


/* 0x803f014c */

void FUN_803f014c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [20];
  undefined4 local_3c;

  iVar2 = *(int *)(param_1 + 0xc);
  *(ushort *)(param_1 + 0x6e) = *(ushort *)(param_1 + 0x6e) | 0x40;
  uVar1 = FUN_803f1cc8();
  FUN_803f0e1c(param_1);
  FUN_805e4eb0(auStack_50,param_1 + 0x50,0x40);
  FUN_80604a5c(param_1 + 0x50,0x40);
  FUN_803f1d20(uVar1);
  if (((*(ushort *)(iVar2 + 10) & 0x10) != 0) &&
     (iVar2 = *(int *)(iVar2 + 4), *(int *)(iVar2 + 0x10) != 0)) {
    (**(code **)(iVar2 + 0x10))(local_3c);
  }
  FUN_803f119c(auStack_50);
  return;
}


/* 0x803f0204 */

int FUN_803f0204(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_resc;

  iVar2 = 0;
  local_resc = param_4;
  if (param_2 != 0xffff) {
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar2 = 0x2a;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x18) != 0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0xc) + 0x18))(1,param_1,param_2,param_3,&local_resc)
        ;
        return iVar2;
      }
      iVar2 = 0x2a;
    }
    goto LAB_803f04d8;
  }
  if (param_3 == 0x80) {
    if (param_4 == 0) {
      iVar2 = 0x16;
      goto LAB_803f04d8;
    }
    if (*(int *)(param_4 + 0xc) != 8) {
      iVar2 = 0x16;
      goto LAB_803f04d8;
    }
    *(short *)(param_1 + 4) = (short)*(undefined4 *)(*(int *)(param_4 + 8) + 4);
    goto LAB_803f0360;
  }
  if (0x80 < param_3) {
    if (param_3 < 0x1005) {
      if (param_3 < 0x1001) {
        if ((param_3 == 0x100) || (param_3 == 0x200)) goto LAB_803f0360;
        iVar2 = 0x2a;
      }
      else {
        if (param_4 == 0) {
          iVar2 = 0x16;
          goto LAB_803f04d8;
        }
        if (*(uint *)(param_4 + 0xc) < 4) {
          iVar2 = 0x16;
          goto LAB_803f04d8;
        }
        if (param_3 == 0x1003) {
          *(undefined4 *)(param_1 + 0xa0) = **(undefined4 **)(param_4 + 8);
        }
        else if (param_3 < 0x1004) {
          iVar1 = param_1 + 0x50;
          if (param_3 == 0x1001) {
            iVar1 = param_1 + 0x90;
          }
          iVar1 = FUN_803f1124(iVar1,**(undefined4 **)(param_4 + 8));
          if (iVar1 == 0) {
            iVar2 = 0x37;
            goto LAB_803f04d8;
          }
        }
        else if (param_3 == 0x1004) {
          *(undefined4 *)(param_1 + 0x60) = **(undefined4 **)(param_4 + 8);
        }
      }
    }
    else if (param_3 < 0x1007) {
      if (param_3 == 0x1005) {
        *(short *)(param_1 + 0xac) = (short)**(undefined4 **)(param_4 + 8);
      }
      else if (param_3 == 0x1006) {
        *(short *)(param_1 + 0x6c) = (short)**(undefined4 **)(param_4 + 8);
      }
    }
    else {
      iVar2 = 0x2a;
    }
    goto LAB_803f0494;
  }
  if (param_3 == 8) {
LAB_803f0360:
    if (param_4 == 0) {
      iVar2 = 0x16;
      goto LAB_803f04d8;
    }
    if (*(uint *)(param_4 + 0xc) < 4) {
      iVar2 = 0x16;
      goto LAB_803f04d8;
    }
    if (**(int **)(param_4 + 8) == 0) {
      *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & ~(ushort)param_3;
    }
    else {
      *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) | (ushort)param_3;
    }
  }
  else {
    if (param_3 < 9) {
      if ((param_3 != 1) && (param_3 != 4)) {
        iVar2 = 0x2a;
        goto LAB_803f0494;
      }
      goto LAB_803f0360;
    }
    if (param_3 == 0x20) goto LAB_803f0360;
    if (param_3 < 0x21) {
      if (param_3 == 0x10) goto LAB_803f0360;
      iVar2 = 0x2a;
    }
    else {
      if (param_3 == 0x40) goto LAB_803f0360;
      iVar2 = 0x2a;
    }
  }
LAB_803f0494:
  if (((iVar2 == 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xc) + 0x18) != 0)) {
    param_4 = 0;
    (**(code **)(*(int *)(param_1 + 0xc) + 0x18))(1,param_1,0xffff,param_3,&local_resc);
  }
LAB_803f04d8:
  if (param_4 != 0) {
    FUN_804001b0(param_4);
  }
  return iVar2;
}


/* 0x803f0510 */

undefined4 FUN_803f0510(ushort *param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  if (param_2 != 0xffff) {
    if (*(int *)(param_1 + 6) == 0) {
      return 0x2a;
    }
    if (*(int *)(*(int *)(param_1 + 6) + 0x18) == 0) {
      return 0x2a;
    }
    uVar1 = (**(code **)(*(int *)(param_1 + 6) + 0x18))(0,param_1,param_2,param_3,param_4);
    return uVar1;
  }
  iVar2 = FUN_803ee15c(0,10,0x80,1);
  *(undefined4 *)(iVar2 + 0xc) = 4;
  if (param_3 != 0x200) {
    if (0x200 < (int)param_3) {
      if (param_3 == 0x1004) {
        **(undefined4 **)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x30);
      }
      else if ((int)param_3 < 0x1005) {
        if (param_3 == 0x1002) {
          **(undefined4 **)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x2a);
        }
        else if ((int)param_3 < 0x1003) {
          if (param_3 != 0x1001) goto LAB_803f0788;
          **(undefined4 **)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x4a);
        }
        else {
          **(undefined4 **)(iVar2 + 8) = *(undefined4 *)(param_1 + 0x50);
        }
      }
      else if (param_3 == 0x1007) {
        **(uint **)(iVar2 + 8) = (uint)param_1[0x24];
        param_1[0x24] = 0;
      }
      else {
        if ((int)param_3 < 0x1007) {
          piVar4 = *(int **)(iVar2 + 8);
          if (param_3 == 0x1005) {
            iVar3 = (uint)param_1[0x56] << 0x10;
          }
          else {
            iVar3 = (uint)param_1[0x36] << 0x10;
          }
        }
        else {
          if (param_3 != 0x1008) goto LAB_803f0788;
          piVar4 = *(int **)(iVar2 + 8);
          iVar3 = (uint)*param_1 << 0x10;
        }
        *piVar4 = iVar3 >> 0x10;
      }
      goto LAB_803f0798;
    }
    if (param_3 != 0x10) {
      if ((int)param_3 < 0x11) {
        if (param_3 != 4) {
          if ((int)param_3 < 5) {
            if (param_3 != 1) {
LAB_803f0788:
              FUN_804001b0();
              return 0x2a;
            }
          }
          else if (param_3 != 8) goto LAB_803f0788;
        }
      }
      else if (param_3 != 0x40) {
        if ((int)param_3 < 0x41) {
          if (param_3 != 0x20) goto LAB_803f0788;
        }
        else {
          if (param_3 == 0x80) {
            *(undefined4 *)(iVar2 + 0xc) = 8;
            **(uint **)(iVar2 + 8) = param_1[1] & 0x80;
            *(int *)(*(int *)(iVar2 + 8) + 4) = (int)(short)param_1[2];
            goto LAB_803f0798;
          }
          if (param_3 != 0x100) goto LAB_803f0788;
        }
      }
    }
  }
  **(uint **)(iVar2 + 8) = (int)(short)param_1[1] & param_3;
LAB_803f0798:
  *param_4 = iVar2;
  return 0;
}


/* 0x803f07bc */

void FUN_803f07bc(void)

{
  return;
}


/* 0x803f07c4 */

undefined4 FUN_803f07c4(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  while ((0 < (int)param_2 && (param_3[3] != 0))) {
    piVar4 = (int *)*param_3;
    uVar3 = piVar4[1];
    if (uVar3 == 0) {
      *param_3 = *param_3 + 8;
      param_3[1] = param_3[1] + -1;
    }
    else {
      if (param_2 < uVar3) {
        uVar3 = param_2;
      }
      if (param_3[5] == 0) {
        iVar1 = param_1;
        iVar2 = *piVar4;
      }
      else {
        iVar1 = *piVar4;
        iVar2 = param_1;
      }
      FUN_8061fd60(iVar1,iVar2,uVar3);
      *piVar4 = *piVar4 + uVar3;
      piVar4[1] = piVar4[1] - uVar3;
      param_3[3] = param_3[3] - uVar3;
      param_1 = param_1 + uVar3;
      param_2 = param_2 - uVar3;
      param_3[2] = param_3[2] + uVar3;
    }
  }
  return 0;
}


/* 0x803f08d0 */

void FUN_803f08d0(int param_1)

{
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfff5;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 4;
  return;
}


/* 0x803f08f0 */

void FUN_803f08f0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x34);
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfbf3;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 2;
  if ((iVar2 == 0) || (iVar1 = FUN_803f0d4c(param_1,0), iVar1 == 0)) {
    FUN_803f1dec(param_1 + 0x14);
    FUN_803f1028(param_1,param_1 + 0x50,0);
    if (*(int *)(param_1 + 0xd0) != 0) {
      (**(code **)(param_1 + 0xd0))(param_1,*(undefined4 *)(param_1 + 0xd4),1);
    }
    FUN_803f1028(param_1,param_1 + 0x90,1);
  }
  else {
    FUN_803f0ccc(iVar2,param_1,1);
    FUN_803f1028(iVar2,iVar2 + 0x50,0);
    if (*(int *)(iVar2 + 0xd0) != 0) {
      (**(code **)(iVar2 + 0xd0))(iVar2,*(undefined4 *)(iVar2 + 0xd4),1);
    }
    FUN_803f1dec(iVar2 + 0x14);
  }
  return;
}


/* 0x803f09e4 */

void FUN_803f09e4(int param_1)

{
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfffb;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x38;
  FUN_803f1dec(param_1 + 0x14);
  FUN_803f1028(param_1,param_1 + 0x90,1);
  FUN_803f1028(param_1,param_1 + 0x50,0);
  if (*(int *)(param_1 + 0xd0) != 0) {
    (**(code **)(param_1 + 0xd0))(param_1,*(undefined4 *)(param_1 + 0xd4),1);
  }
  return;
}


/* 0x803f0a6c */

void FUN_803f0a6c(int param_1)

{
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) & 0xfff1;
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x30;
  FUN_803f1dec(param_1 + 0x14);
  FUN_803f1028(param_1,param_1 + 0x90,1);
  FUN_803f1028(param_1,param_1 + 0x50,0);
  if (*(int *)(param_1 + 0xd0) != 0) {
    (**(code **)(param_1 + 0xd0))(param_1,*(undefined4 *)(param_1 + 0xd4),1);
  }
  return;
}


/* 0x803f0af4 */

undefined2 * FUN_803f0af4(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;

  if (((int)(short)param_1[0x21] + (int)(short)param_1[0x20] <= ((short)param_1[0x22] * 3) / 2) &&
     (puVar1 = (undefined2 *)FUN_803f1ec8(0x130,3,1), puVar1 != (undefined2 *)0x0)) {
    FUN_80604a5c(puVar1,0x130);
    *puVar1 = *param_1;
    puVar1[1] = param_1[1] & 0xfffd;
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3] | 1;
    *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param_1 + 6);
    puVar1[0x23] = param_1[0x23];
    puVar1[0x25] = param_1[0x25];
    FUN_806110f4(puVar1 + 10,1,0);
    FUN_806110f4(puVar1 + 0x38,1,0);
    FUN_806110f4(puVar1 + 0x58,1,0);
    FUN_805fa414(puVar1 + 0x6c);
    FUN_803f1074(puVar1,*(undefined4 *)(param_1 + 0x4a),*(undefined4 *)(param_1 + 0x2a));
    FUN_803f0ccc(param_1,puVar1,param_2 != 0);
    iVar2 = (**(code **)(*(int *)(puVar1 + 6) + 0x1c))(puVar1,0,0,0,0);
    if (iVar2 == 0) {
      if (param_2 != 0) {
        FUN_803f1028(param_1,param_1 + 0x28,0);
        if (*(int *)(param_1 + 0x68) != 0) {
          (**(code **)(param_1 + 0x68))(param_1,*(undefined4 *)(param_1 + 0x6a),1);
        }
        FUN_803f1dec(param_1 + 10);
        puVar1[3] = puVar1[3] | (ushort)param_2;
      }
      return puVar1;
    }
    FUN_803f0d4c(puVar1,param_2 != 0);
    FUN_803f1f28(puVar1);
  }
  return (undefined2 *)0x0;
}


/* 0x803f0ccc */

void FUN_803f0ccc(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  *(int *)(param_2 + 0x34) = param_1;
  if (param_3 == 0) {
    *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
    *(undefined4 *)(param_2 + 0x38) = 0;
    iVar1 = *(int *)(param_1 + 0x38);
    while (piVar2 = (int *)(param_1 + 0x38), iVar1 != 0) {
      param_1 = *piVar2;
      iVar1 = *(int *)(param_1 + 0x38);
    }
  }
  else {
    *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
    *(undefined4 *)(param_2 + 0x3c) = 0;
    iVar1 = *(int *)(param_1 + 0x3c);
    while (piVar2 = (int *)(param_1 + 0x3c), iVar1 != 0) {
      param_1 = *piVar2;
      iVar1 = *(int *)(param_1 + 0x3c);
    }
  }
  *piVar2 = param_2;
  return;
}


/* 0x803f0d4c */

undefined4 FUN_803f0d4c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x34);
  iVar1 = iVar3;
  while( true ) {
    if (param_2 == 0) {
      iVar2 = *(int *)(iVar1 + 0x38);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0x3c);
    }
    if (iVar2 == param_1) break;
    iVar1 = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (param_2 == 0) {
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar2 + 0x38);
    *(short *)(iVar3 + 0x40) = *(short *)(iVar3 + 0x40) + -1;
  }
  else {
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar2 + 0x3c);
    *(short *)(iVar3 + 0x42) = *(short *)(iVar3 + 0x42) + -1;
  }
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(iVar2 + 0x34) = 0;
  return 1;
}


/* 0x803f0de8 */

void FUN_803f0de8(int param_1)

{
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x10;
  FUN_803f1028(param_1,param_1 + 0x90,1);
  return;
}


/* 0x803f0e1c */

void FUN_803f0e1c(int param_1)

{
  *(ushort *)(param_1 + 6) = *(ushort *)(param_1 + 6) | 0x20;
  FUN_803f1028(param_1,param_1 + 0x50,0);
  if (*(int *)(param_1 + 0xd0) != 0) {
    (**(code **)(param_1 + 0xd0))(param_1,*(undefined4 *)(param_1 + 0xd4),1);
  }
  return;
}


/* 0x803f0e7c */

void FUN_803f0e7c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_805fa284(param_1 + 0xd8,param_3);
  if (iVar1 != -1) {
    *(undefined4 *)(param_2 + 0x18) = 1;
  }
  return;
}


/* 0x803f0ec0 */

void FUN_803f0ec0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  FUN_805fa348(param_1 + 0xd8,param_3);
  iVar1 = FUN_805fa44c(param_1 + 0xd8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


/* 0x803f0f0c */

void FUN_803f0f0c(int param_1)

{
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 4;
  FUN_803f1d54(param_1 + 0x20);
  return;
}


/* 0x803f0f48 */

undefined4 FUN_803f0f48(int param_1)

{
  while ((*(ushort *)(param_1 + 0x1e) & 1) != 0) {
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 2;
    FUN_803f1d54(param_1 + 0x20);
  }
  *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 1;
  return 0;
}


/* 0x803f0fa8 */

void FUN_803f0fa8(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_2 + 0x3c) < 1) {
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  else {
    *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + -1;
    FUN_803f1dec(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    FUN_805fa1b4(param_1 + 0xd8,param_3);
  }
  return;
}


/* 0x803f1028 */

void FUN_803f1028(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_803f0fa8();
  if (DAT_80839dc0 != (code *)0x0) {
    (*DAT_80839dc0)(param_1,param_3);
  }
  return;
}


/* 0x803f1074 */

undefined4 FUN_803f1074(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_803f1124(param_1 + 0x90);
  uVar2 = 0x37;
  if (iVar1 != 0) {
    iVar1 = FUN_803f1124(param_1 + 0x50,param_3);
    if (iVar1 == 0) {
      FUN_803f119c(param_1 + 0x90);
      uVar2 = 0x37;
    }
    else {
      if (*(int *)(param_1 + 0x60) == 0) {
        *(undefined4 *)(param_1 + 0x60) = 1;
      }
      if (*(int *)(param_1 + 0xa0) == 0) {
        *(undefined4 *)(param_1 + 0xa0) = 0x40;
      }
      if (*(uint *)(param_1 + 0x94) < *(uint *)(param_1 + 0xa0)) {
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x94);
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}


/* 0x803f1124 */

undefined4 FUN_803f1124(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = DAT_80839dc4;
  uVar2 = 0;
  if (param_2 <= (DAT_80839dc4 << 0xb) / 0x820) {
    *(uint *)(param_1 + 4) = param_2;
    uVar3 = param_2 * 5;
    if (uVar1 < param_2 * 5) {
      uVar3 = uVar1;
    }
    *(uint *)(param_1 + 0xc) = uVar3;
    uVar2 = 1;
    if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x803f119c */

void FUN_803f119c(int param_1)

{
  FUN_803f198c();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0xc);
  return;
}


/* 0x803f11d0 */

void FUN_803f11d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 != 0) {
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      iVar1 = piVar2[1];
      while (iVar1 != 0) {
        piVar2 = (int *)piVar2[1];
        iVar1 = piVar2[1];
      }
      do {
        if ((*(byte *)((int)piVar2 + 0x11) & 4) != 0) {
          FUN_803f1254();
          return;
        }
      } while ((*piVar2 != 0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0));
    }
    FUN_803f17a0();
  }
  return;
}


/* 0x803f1254 */

void FUN_803f1254(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    iVar2 = param_1[5];
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      while (iVar1 != 0) {
        iVar2 = *(int *)(iVar2 + 4);
        iVar1 = *(int *)(iVar2 + 4);
      }
    }
    *param_1 = *param_1 + param_2[3];
    param_1[2] = param_1[2] + 0x20;
    if ((*(byte *)((int)param_2 + 0x11) & 1) != 0) {
      param_1[2] = param_1[2] + *(int *)(param_2[7] + 4);
    }
    if (iVar2 == 0) {
      param_1[5] = (int)param_2;
    }
    else {
      *(int **)(iVar2 + 4) = param_2;
    }
    iVar2 = *param_2;
    *param_2 = 0;
    if ((iVar2 != 0) && ((*(byte *)((int)param_2 + 0x11) & 4) != 0)) {
      *(byte *)((int)param_2 + 0x11) = *(byte *)((int)param_2 + 0x11) & 0xfb;
      *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) | 4;
    }
    FUN_803f17a0();
  }
  return;
}


/* 0x803f1334 */

void FUN_803f1334(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_2 != (int *)0x0) {
    piVar1 = (int *)param_1[5];
    piVar3 = param_1 + 5;
    while (piVar1 != (int *)0x0) {
      if (*(char *)(piVar1 + 4) == '\x0e') {
        piVar1 = (int *)*piVar1;
      }
      else {
        if (*(char *)(piVar1 + 4) != '\x0f') break;
        piVar1 = *(int **)(*piVar3 + 4);
        piVar3 = (int *)(*piVar3 + 4);
      }
    }
    *param_1 = *param_1 + param_2[3];
    param_1[2] = param_1[2] + 0x20;
    if ((*(byte *)((int)param_2 + 0x11) & 1) != 0) {
      param_1[2] = param_1[2] + *(int *)(param_2[7] + 4);
    }
    param_2[1] = *piVar3;
    *piVar3 = (int)param_2;
    iVar2 = *param_2;
    *param_2 = 0;
    if ((iVar2 != 0) && ((*(byte *)((int)param_2 + 0x11) & 4) != 0)) {
      *(byte *)((int)param_2 + 0x11) = *(byte *)((int)param_2 + 0x11) & 0xfb;
      *(byte *)(iVar2 + 0x11) = *(byte *)(iVar2 + 0x11) | 4;
    }
    FUN_803f17a0();
  }
  return;
}


/* 0x803f142c */

undefined4 FUN_803f142c(int *param_1,byte *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;

  uVar2 = (uint)*param_2;
  piVar1 = param_4;
  if (param_3 != (int *)0x0) {
    if ((*(byte *)((int)param_3 + 0x11) & 2) == 0) {
      FUN_803f1e48(s_sbappendaddr_80839dc8);
    }
    uVar2 = uVar2 + param_3[6];
  }
  for (; (piVar1 != (int *)0x0 && (uVar2 = uVar2 + piVar1[3], *piVar1 != 0));
      piVar1 = (int *)*piVar1) {
  }
  if (param_1[1] - *param_1 < param_1[3] - param_1[2]) {
    iVar3 = param_1[1] - *param_1;
  }
  else {
    iVar3 = param_1[3] - param_1[2];
  }
  uVar4 = 0;
  if ((int)uVar2 <= iVar3) {
    if ((*param_2 < 0x81) &&
       (puVar5 = (undefined4 *)FUN_803ee15c(1,8,0x80,1), puVar5 != (undefined4 *)0x0)) {
      puVar5[3] = (uint)*param_2;
      FUN_8061fd60(param_2,puVar5[2],*param_2);
      if (piVar1 == (int *)0x0) {
        param_4 = param_3;
      }
      else {
        *piVar1 = (int)param_3;
      }
      *puVar5 = param_4;
      for (puVar7 = puVar5; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)*puVar7) {
        *param_1 = *param_1 + puVar7[3];
        param_1[2] = param_1[2] + 0x20;
        if ((*(byte *)((int)puVar7 + 0x11) & 1) != 0) {
          param_1[2] = param_1[2] + *(int *)(puVar7[7] + 4);
        }
      }
      iVar3 = param_1[5];
      if (iVar3 == 0) {
        param_1[5] = (int)puVar5;
        uVar4 = 1;
      }
      else {
        iVar6 = *(int *)(iVar3 + 4);
        while (iVar6 != 0) {
          iVar3 = *(int *)(iVar3 + 4);
          iVar6 = *(int *)(iVar3 + 4);
        }
        *(undefined4 **)(iVar3 + 4) = puVar5;
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x803f161c */

undefined4 FUN_803f161c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (param_3 == (int *)0x0) {
    FUN_803f1e48(s_sbappendcontrol_80839dd8);
  }
  iVar5 = param_3[3];
  iVar1 = *param_3;
  piVar3 = param_3;
  while (iVar1 != 0) {
    piVar3 = (int *)*piVar3;
    iVar5 = iVar5 + piVar3[3];
    iVar1 = *piVar3;
  }
  for (piVar4 = (int *)param_2; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    iVar5 = iVar5 + piVar4[3];
  }
  if (param_1[1] - *param_1 < param_1[3] - param_1[2]) {
    iVar1 = param_1[1] - *param_1;
  }
  else {
    iVar1 = param_1[3] - param_1[2];
  }
  uVar2 = 0;
  if (iVar5 <= iVar1) {
    *piVar3 = param_2;
    for (piVar3 = param_3; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      *param_1 = *param_1 + piVar3[3];
      param_1[2] = param_1[2] + 0x20;
      if ((*(byte *)((int)piVar3 + 0x11) & 1) != 0) {
        param_1[2] = param_1[2] + *(int *)(piVar3[7] + 4);
      }
    }
    iVar5 = param_1[5];
    if (iVar5 == 0) {
      param_1[5] = (int)param_3;
      uVar2 = 1;
    }
    else {
      iVar1 = *(int *)(iVar5 + 4);
      while (iVar1 != 0) {
        iVar5 = *(int *)(iVar5 + 4);
        iVar1 = *(int *)(iVar5 + 4);
      }
      *(int **)(iVar5 + 4) = param_3;
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x803f17a0 */

void FUN_803f17a0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;

  bVar3 = 0;
  do {
    while( true ) {
      puVar1 = param_2;
      if (puVar1 == (undefined4 *)0x0) {
        if (bVar3 != 0) {
          if (param_3 == (undefined4 *)0x0) {
            FUN_805f2918(s_semi_panic__sbcompress_80839de8);
          }
          else {
            *(byte *)((int)param_3 + 0x11) = *(byte *)((int)param_3 + 0x11) | bVar3;
          }
        }
        return;
      }
      bVar3 = bVar3 | *(byte *)((int)puVar1 + 0x11) & 4;
      if (puVar1[3] != 0) break;
      if (bVar3 != 0) {
        puVar2 = (undefined4 *)*puVar1;
        if (((undefined4 *)*puVar1 == (undefined4 *)0x0) &&
           (puVar2 = param_3, param_3 == (undefined4 *)0x0)) goto LAB_803f18d4;
        if (*(char *)(puVar2 + 4) != *(char *)(puVar1 + 4)) break;
      }
LAB_803f18b0:
      param_2 = (undefined4 *)FUN_804001b0(puVar1);
    }
    if (param_3 == (undefined4 *)0x0) {
LAB_803f18d4:
      param_1[5] = (int)puVar1;
    }
    else {
      if (((((*(byte *)((int)param_3 + 0x11) & 4) == 0) && ((int)puVar1[3] < 0x40)) &&
          ((uint)(param_3[2] + param_3[3] + puVar1[3]) <
           (uint)(*(int *)param_3[7] + ((int *)param_3[7])[1]))) &&
         (*(char *)(param_3 + 4) == *(char *)(puVar1 + 4))) {
        FUN_8061fd60(puVar1[2],param_3[2] + param_3[3],puVar1[3]);
        param_3[3] = param_3[3] + puVar1[3];
        *param_1 = *param_1 + puVar1[3];
        goto LAB_803f18b0;
      }
      if (param_3 == (undefined4 *)0x0) goto LAB_803f18d4;
      *param_3 = puVar1;
    }
    *param_1 = *param_1 + puVar1[3];
    param_1[2] = param_1[2] + 0x20;
    if ((*(byte *)((int)puVar1 + 0x11) & 1) != 0) {
      param_1[2] = param_1[2] + *(int *)(puVar1[7] + 4);
    }
    *(byte *)((int)puVar1 + 0x11) = *(byte *)((int)puVar1 + 0x11) & 0xfb;
    param_2 = (undefined4 *)*puVar1;
    *puVar1 = 0;
    param_3 = puVar1;
  } while( true );
}


/* 0x803f198c */

void FUN_803f198c(int *param_1)

{
  if ((*(ushort *)((int)param_1 + 0x1e) & 1) != 0) {
    FUN_803f1e48(s_sbflush_80839e00);
  }
  while (param_1[2] != 0) {
    FUN_803f1a18(param_1,*param_1);
  }
  if ((*param_1 != 0) || (param_1[5] != 0)) {
    FUN_803f1e48(s_sbflush_2_80839e08);
  }
  return;
}


/* 0x803f1a18 */

void FUN_803f1a18(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_1[5];
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
  }
  while (0 < param_2) {
    if (iVar3 == 0) {
      if (iVar1 == 0) {
        FUN_803f1e48(s_sbdrop_80839e14);
      }
      iVar3 = iVar1;
      iVar1 = *(int *)(iVar1 + 4);
    }
    else {
      if (param_2 < *(int *)(iVar3 + 0xc)) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) - param_2;
        *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + param_2;
        *param_1 = *param_1 - param_2;
        break;
      }
      iVar2 = *(int *)(iVar3 + 0xc);
      *param_1 = *param_1 - *(int *)(iVar3 + 0xc);
      param_1[2] = param_1[2] + -0x20;
      param_2 = param_2 - iVar2;
      if ((*(byte *)(iVar3 + 0x11) & 1) != 0) {
        param_1[2] = param_1[2] - *(int *)(*(int *)(iVar3 + 0x1c) + 4);
      }
      iVar3 = FUN_804001b0(iVar3);
    }
  }
  do {
    if (iVar3 == 0) {
LAB_803f1b90:
      param_1[5] = iVar1;
      return;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      if (iVar3 != 0) {
        param_1[5] = iVar3;
        *(int *)(iVar3 + 4) = iVar1;
        return;
      }
      goto LAB_803f1b90;
    }
    *param_1 = *param_1 - *(int *)(iVar3 + 0xc);
    param_1[2] = param_1[2] + -0x20;
    if ((*(byte *)(iVar3 + 0x11) & 1) != 0) {
      param_1[2] = param_1[2] - *(int *)(*(int *)(iVar3 + 0x1c) + 4);
    }
    iVar3 = FUN_804001b0(iVar3);
  } while( true );
}


/* 0x803f1bb0 */

void FUN_803f1bb0(int *param_1)

{
  int iVar1;

  iVar1 = param_1[5];
  if (iVar1 != 0) {
    param_1[5] = *(int *)(iVar1 + 4);
    do {
      *param_1 = *param_1 - *(int *)(iVar1 + 0xc);
      param_1[2] = param_1[2] + -0x20;
      if ((*(byte *)(iVar1 + 0x11) & 1) != 0) {
        param_1[2] = param_1[2] - *(int *)(*(int *)(iVar1 + 0x1c) + 4);
      }
      iVar1 = FUN_804001b0();
    } while (iVar1 != 0);
  }
  return;
}


/* 0x803f1c40 */

void FUN_803f1c40(void)

{
  FUN_80612124(0x8094d4d0,DAT_80839e24);
  return;
}


/* 0x803f1c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803f1c70(void)

{
  bool bVar1;

  bVar1 = _DAT_8091ddf8 == _DAT_8091db6c;
  if (!bVar1) {
    FUN_80621c94(DAT_80839e20,0xffffffff);
    _DAT_8091db6c = _DAT_8091ddf8;
  }
  return bVar1;
}


/* 0x803f1cc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_803f1cc8(void)

{
  bool bVar1;

  bVar1 = _DAT_8091ddf8 == _DAT_8091db6c;
  if (!bVar1) {
    FUN_80621c94(DAT_80839e20,0xffffffff);
    _DAT_8091db6c = _DAT_8091ddf8;
  }
  return bVar1;
}


/* 0x803f1d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f1d20(int param_1)

{
  if (param_1 == 0) {
    _DAT_8091db6c = 0;
    FUN_80621a38(DAT_80839e20);
  }
  return;
}


/* 0x803f1d54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f1d54(undefined4 param_1)

{
  bool bVar1;

  bVar1 = _DAT_8091db6c == _DAT_8091ddf8;
  if (bVar1) {
    _DAT_8091db6c = 0;
    FUN_80621a38(DAT_80839e20);
  }
  FUN_80621c94(param_1,0xffffffff);
  if (bVar1) {
    FUN_80621c94(DAT_80839e20,0xffffffff);
    _DAT_8091db6c = _DAT_8091ddf8;
  }
  return;
}


/* 0x803f1dec */

void FUN_803f1dec(void)

{
  FUN_80621a38();
  return;
}


/* 0x803f1e0c */

void FUN_803f1e0c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_2 = (int)param_1;
  *(int **)(iVar1 + 4) = param_1;
  *param_1 = iVar1;
  param_1[1] = (int)param_2;
  return;
}


/* 0x803f1e28 */

void FUN_803f1e28(int *param_1)

{
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  return;
}


/* 0x803f1e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f1e48(undefined4 param_1)

{
  int iVar1;

  if (DAT_80839e28 == (code *)0x0) {
    FUN_800f5450(s_panic___s_80839e2c,param_1,0,0,0,0,0);
    iVar1 = FUN_805f501c();
    if ((iVar1 == 0) && (_DAT_8091db70 != 0)) {
      FUN_80613e10(0);
    }
  }
  else {
    (*DAT_80839e28)();
  }
  return;
}


/* 0x803f1ec8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f1ec8(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80400364(_DAT_80839d24,param_1 + 4,param_3,param_2,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    **(int **)(iVar1 + 8) = iVar1;
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 0x803f1f28 */

void FUN_803f1f28(int param_1)

{
  if (param_1 != 0) {
    FUN_804001b0(*(undefined4 *)(param_1 + -4));
  }
  return;
}


/* 0x803f1f50 */

undefined4 * FUN_803f1f50(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  if (param_1 < 1) {
    FUN_803f1e48(s_hashinit__bad_elements_80839e38);
  }
  iVar4 = 1;
  if (0 < param_1) {
    for (iVar4 = 2; iVar4 <= param_1; iVar4 = iVar4 << 1) {
    }
  }
  iVar4 = iVar4 >> 1;
  puVar1 = (undefined4 *)FUN_805f84d4(iVar4 << 2);
  iVar2 = 0;
  if (0 < iVar4) {
    puVar3 = puVar1;
    do {
      *puVar3 = 0;
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar2 < iVar4);
  }
  *param_3 = iVar4 + -1;
  return puVar1;
}


/* 0x803f1ff0 */

uint FUN_803f1ff0(int *param_1,int param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  byte bVar16;
  ushort uVar17;
  bool bVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  uint unaff_s4;
  ushort *puVar22;

  uVar20 = 0;
  iVar21 = 0;
  bVar18 = false;
  if (param_1 != (int *)0x0 && param_2 != 0) {
    do {
      if (param_1[3] != 0) {
        puVar22 = (ushort *)param_1[2];
        if (iVar21 == -1) {
          bVar16 = *(byte *)puVar22;
          puVar22 = (ushort *)((int)puVar22 + 1);
          param_2 = param_2 + -1;
          unaff_s4 = (uint)bVar16 | unaff_s4 & 0xff00;
          uVar20 = unaff_s4 + uVar20;
          iVar21 = param_1[3] + -1;
        }
        else {
          iVar21 = param_1[3];
        }
        if (param_2 < iVar21) {
          iVar21 = param_2;
        }
        param_2 = param_2 - iVar21;
        if (((uint)puVar22 & 1 & (uint)(0 < iVar21)) != 0) {
          uVar20 = (uVar20 >> 0x10) + (uVar20 & 0xffff);
          if (0xffff < uVar20) {
            uVar20 = uVar20 - 0xffff;
          }
          uVar20 = uVar20 << 8;
          bVar16 = *(byte *)puVar22;
          puVar22 = (ushort *)((int)puVar22 + 1);
          iVar21 = iVar21 + -1;
          bVar18 = true;
          unaff_s4 = (uint)bVar16 << 8;
        }
        for (; -1 < iVar21 + -0x20; iVar21 = iVar21 + -0x20) {
          uVar17 = *puVar22;
          puVar1 = puVar22 + 1;
          puVar2 = puVar22 + 2;
          puVar3 = puVar22 + 3;
          puVar4 = puVar22 + 4;
          puVar5 = puVar22 + 5;
          puVar6 = puVar22 + 6;
          puVar7 = puVar22 + 7;
          puVar8 = puVar22 + 8;
          puVar9 = puVar22 + 9;
          puVar10 = puVar22 + 10;
          puVar11 = puVar22 + 0xb;
          puVar12 = puVar22 + 0xc;
          puVar13 = puVar22 + 0xd;
          puVar14 = puVar22 + 0xe;
          puVar15 = puVar22 + 0xf;
          puVar22 = puVar22 + 0x10;
          uVar20 = (uint)*puVar15 +
                   (uint)*puVar14 +
                   (uint)*puVar13 +
                   (uint)*puVar12 +
                   (uint)*puVar11 +
                   (uint)*puVar10 +
                   (uint)*puVar9 +
                   (uint)*puVar8 +
                   (uint)*puVar7 +
                   (uint)*puVar6 +
                   (uint)*puVar5 +
                   (uint)*puVar4 + (uint)*puVar3 + (uint)*puVar2 + (uint)*puVar1 + uVar17 + uVar20;
        }
        iVar19 = iVar21 + -8;
        if (-1 < iVar21 + -8) {
          do {
            iVar21 = iVar19;
            uVar17 = *puVar22;
            puVar1 = puVar22 + 1;
            puVar2 = puVar22 + 2;
            puVar3 = puVar22 + 3;
            puVar22 = puVar22 + 4;
            uVar20 = (uint)*puVar3 + (uint)*puVar2 + (uint)*puVar1 + uVar17 + uVar20;
            iVar19 = iVar21 + -8;
          } while (-1 < iVar21 + -8);
        }
        if (iVar21 != 0 || bVar18) {
          uVar20 = (uVar20 >> 0x10) + (uVar20 & 0xffff);
          if (0xffff < uVar20) {
            uVar20 = uVar20 - 0xffff;
          }
          while (iVar21 = iVar21 + -2, -1 < iVar21) {
            uVar17 = *puVar22;
            puVar22 = puVar22 + 1;
            uVar20 = uVar17 + uVar20;
          }
          if (bVar18) {
            uVar20 = (uVar20 >> 0x10) + (uVar20 & 0xffff);
            if (0xffff < uVar20) {
              uVar20 = uVar20 - 0xffff;
            }
            uVar20 = uVar20 * 0x100;
            bVar18 = false;
            if (iVar21 == -1) {
              iVar21 = 0;
              unaff_s4 = (uint)*(byte *)puVar22 | unaff_s4 & 0xff00;
              uVar20 = unaff_s4 + uVar20;
            }
            else {
              iVar21 = -1;
            }
          }
          else if (iVar21 == -1) {
            unaff_s4 = (uint)*(byte *)puVar22 << 8;
          }
        }
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0 && param_2 != 0);
  }
  if (param_2 != 0) {
    FUN_805f2918(s_cksum__out_of_data_80839e50);
  }
  if (iVar21 == -1) {
    uVar20 = uVar20 + (unaff_s4 & 0xff00);
  }
  uVar20 = (uVar20 >> 0x10) + (uVar20 & 0xffff);
  if (0xffff < uVar20) {
    uVar20 = uVar20 - 0xffff;
  }
  return ~uVar20 & 0xffff;
}


/* 0x803f2300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f2300(void)

{
  _DAT_80ae4564 = &DAT_80ae4560;
  _DAT_80ae4560 = &DAT_80ae4560;
  return;
}


/* 0x803f2314 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f2314(undefined4 param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = 0;
  for (puVar3 = _DAT_80ae4560; puVar3 != (undefined4 *)&DAT_80ae4560; puVar3 = (undefined4 *)*puVar3
      ) {
    if ((((*(short *)(puVar3 + 5) == *param_2) &&
         ((*(short *)((int)puVar3 + 0x16) == 0 || (*(short *)((int)puVar3 + 0x16) == param_2[1]))))
        && ((puVar3[4] == 0 ||
            (iVar1 = FUN_806046d0(puVar3[4],param_4,*(undefined1 *)puVar3[4]), iVar1 == 0)))) &&
       ((puVar3[3] == 0 ||
        (iVar1 = FUN_806046d0(puVar3[3],param_3,*(undefined1 *)puVar3[3]), iVar1 == 0)))) {
      if (iVar4 != 0) {
        iVar1 = FUN_80400650(DAT_80839d20,param_1,0,1000000000,1);
        if (iVar1 != 0) {
          iVar2 = FUN_803f142c(iVar4 + 0x50,param_3,iVar1,0);
          if (iVar2 == 0) {
            FUN_804001f0(iVar1);
          }
          else {
            FUN_803f1028(iVar4,iVar4 + 0x50,0);
            if (*(int *)(iVar4 + 0xd0) != 0) {
              (**(code **)(iVar4 + 0xd0))(iVar4,*(undefined4 *)(iVar4 + 0xd4),1);
            }
          }
        }
      }
      iVar4 = puVar3[2];
    }
  }
  if ((iVar4 == 0) || (iVar1 = FUN_803f142c(iVar4 + 0x50,param_3,param_1,0), iVar1 == 0)) {
    FUN_804001f0(param_1);
  }
  else {
    FUN_803f1028(iVar4,iVar4 + 0x50,0);
    if (*(int *)(iVar4 + 0xd0) != 0) {
      (**(code **)(iVar4 + 0xd0))(iVar4,*(undefined4 *)(iVar4 + 0xd4),1);
    }
  }
  return;
}


/* 0x803f2518 */

undefined4 FUN_803f2518(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  iVar3 = *(int *)(param_1 + 8);
  if (param_2 == 0xb) {
LAB_803f2718:
    return 0x2d;
  }
  if ((param_5 != 0) && (*(int *)(param_5 + 0xc) != 0)) {
switchD_803f2598_caseD_3:
    uVar4 = 0x2d;
    goto LAB_803f2704;
  }
  if (iVar3 == 0) {
LAB_803f269c:
    uVar4 = 0x16;
    goto LAB_803f2704;
  }
  switch(param_2) {
  case 0:
    if ((*(ushort *)(param_1 + 6) & 0x80) == 0) {
      uVar4 = 0xd;
    }
    else {
      uVar4 = FUN_803f2740(param_1,param_4);
    }
    break;
  case 1:
    if (iVar3 == 0) {
      uVar4 = 0x39;
    }
    else {
      FUN_803f27d8(iVar3);
    }
    break;
  default:
    FUN_803f1e48(s_raw_usrreq_80839eb0);
    break;
  case 3:
  case 5:
  case 0xe:
  case 0x11:
    goto switchD_803f2598_caseD_3;
  case 6:
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar4 = 0x39;
    }
    else {
      FUN_803f281c(iVar3);
      FUN_803f0a6c(param_1);
    }
    break;
  case 7:
    FUN_803f0de8(param_1);
    break;
  case 8:
  case 0xd:
    goto LAB_803f2718;
  case 9:
    if (param_4 == 0) {
      uVar4 = 0x39;
      if (*(int *)(iVar3 + 0xc) == 0) break;
    }
    else {
      uVar4 = 0x38;
      if (*(int *)(iVar3 + 0xc) != 0) break;
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(param_4 + 8);
    }
    uVar4 = (**(code **)(*(int *)(param_1 + 0xc) + 0x10))(param_3,param_1);
    param_3 = 0;
    if (param_4 != 0) {
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    break;
  case 10:
    FUN_803f0a6c(param_1);
    FUN_803f281c(iVar3);
    break;
  case 0xc:
    return 0;
  case 0xf:
    if (*(int *)(iVar3 + 0x10) == 0) goto LAB_803f269c;
    bVar1 = **(byte **)(iVar3 + 0x10);
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
    goto LAB_803f26d8;
  case 0x10:
    if (*(int *)(iVar3 + 0xc) == 0) {
      uVar4 = 0x39;
      break;
    }
    bVar1 = **(byte **)(iVar3 + 0xc);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
LAB_803f26d8:
    FUN_8061fd60(uVar2,*(undefined4 *)(param_4 + 8),(uint)bVar1);
    *(uint *)(param_4 + 0xc) = (uint)bVar1;
  }
LAB_803f2704:
  if (param_3 != 0) {
    FUN_804001f0(param_3);
  }
  return uVar4;
}


/* 0x803f2740 */

int FUN_803f2740(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    iVar1 = 0x37;
  }
  else {
    iVar1 = FUN_803f1074(param_1,DAT_80839ec0,DAT_80839ec4);
    if (iVar1 == 0) {
      *(int *)(iVar2 + 8) = param_1;
      *(short *)(iVar2 + 0x14) = (short)**(undefined4 **)(*(int *)(param_1 + 0xc) + 4);
      *(undefined2 *)(iVar2 + 0x16) = param_2;
      FUN_803f1e0c(iVar2,&DAT_80ae4560);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x803f27d8 */

void FUN_803f27d8(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
  FUN_803eecf8();
  FUN_803f1e28(param_1);
  FUN_803f1f28(param_1);
  return;
}


/* 0x803f281c */

void FUN_803f281c(int param_1)

{
  if ((*(ushort *)(*(int *)(param_1 + 8) + 6) & 1) != 0) {
    FUN_803f27d8();
  }
  return;
}


/* 0x803f2850 */

int FUN_803f2850(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_res8 [2];
  undefined1 auStack_20 [8];
  int local_18 [2];

  local_res8[0] = param_3;
  if (param_1 == 0 || param_2 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x470001;
  }
  else {
    local_18[0] = FUN_803f64b0(param_1);
    if ((local_18[0] == -1) && (local_18[0] = FUN_803f5148(param_1), local_18[0] == -1)) {
      FUN_805f2918(s__s_unknown_host_80839ed0,param_1);
      return -1;
    }
    iVar2 = FUN_803f2bfc(param_2,auStack_20);
    if (iVar2 != 0) {
      return -1;
    }
    if ((local_res8[0] & 0xffffffe3) == 0) {
      iVar2 = FUN_803f2a68(0x8024691e,local_18,auStack_20,local_res8);
      return -(uint)(iVar2 == -1);
    }
    FUN_805f2918(s_invalid_ARP_flag_80839ee4);
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x470003;
  }
  *puVar1 = uVar3;
  return -1;
}


/* 0x803f2964 */

undefined4 FUN_803f2964(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_30 [24];
  int local_18 [2];

  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x470001;
    uVar2 = 0xffffffff;
  }
  else {
    local_18[0] = FUN_803f64b0(param_1);
    if ((local_18[0] == -1) && (local_18[0] = FUN_803f5148(param_1), local_18[0] == -1)) {
      FUN_805f2918(s__s_unknown_host_80839ef8,param_1);
      return 0xffffffff;
    }
    FUN_803f6a88(local_18[0],auStack_30);
    iVar3 = FUN_803f2a68(0x80246920,local_18,0,0);
    if (iVar3 == -1) {
      piVar4 = (int *)FUN_805f2470();
      uVar2 = 0xffffffff;
      if (*piVar4 == 6) {
        FUN_805f2918(s__s___s_____no_entry_80839f0c,param_1,auStack_30);
        uVar2 = 0xffffffff;
      }
    }
    else {
      FUN_805f2918(s__s___s__deleted_80839f24,param_1,auStack_30);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x803f2a68 */

int FUN_803f2a68(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined1 local_2f;
  undefined1 auStack_2e [14];
  undefined4 local_20;

  FUN_80604a5c(&uStack_40,0x24);
  local_3f = 2;
  local_3c = *param_2;
  local_2f = 0;
  iVar2 = -1;
  if (param_3 != 0) {
    FUN_8061fd60(param_3,auStack_2e,6);
  }
  if (param_4 != (undefined4 *)0x0) {
    local_20 = *param_4;
  }
  iVar1 = FUN_803fb0cc(2,3,0);
  if (iVar1 != -1) {
    iVar2 = FUN_805f54a4(iVar1,param_1,&uStack_40);
    if (iVar2 == 0) {
      if (param_3 != 0) {
        FUN_8061fd60(auStack_2e,param_3,6);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = local_20;
      }
    }
    FUN_805f53c4(iVar1);
  }
  return iVar2;
}


/* 0x803f2b64 */

void FUN_803f2b64(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;

  ppuVar3 = (undefined **)PTR_LOOP_808391c0;
  uVar1 = FUN_803f1c70();
  if (ppuVar3 != &PTR_LOOP_808391c0) {
    do {
      puVar4 = ppuVar3[2];
      ppuVar3 = (undefined **)*ppuVar3;
      iVar2 = FUN_803fafb0(puVar4);
      if ((iVar2 != 0) && (*(short *)(puVar4 + 0x34) != 0)) {
        FUN_803d91d4(ppuVar3[1]);
      }
    } while (ppuVar3 != &PTR_LOOP_808391c0);
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x803f2bfc */

undefined4 FUN_803f2bfc(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];

  iVar1 = FUN_805f3c44(param_1,s__x__x__x__x__x__x_80839f38,&local_28,auStack_24,auStack_20,
                       auStack_1c,auStack_18,auStack_14);
  iVar4 = 0;
  if (iVar1 == 6) {
    puVar2 = &local_28;
    do {
      uVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + 1;
      *param_2 = (char)uVar3;
      param_2 = param_2 + 1;
    } while (iVar4 < 6);
    uVar3 = 0;
  }
  else {
    FUN_805f2918(s_arp__invalid_Ethernet_address__s_80839f4c,param_1);
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x470002;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x803f2cc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_803f2cc0(void)

{
  undefined **ppuVar1;

  if (_DAT_8094d500 < 1) {
    _DAT_8094d500 = FUN_805f5fac(0,0,0,FUN_803f2e34,FUN_803f3f48,FUN_803f385c,FUN_805caa40);
    ppuVar1 = (undefined **)0x0;
    if (_DAT_8094d500 != -1) {
      ppuVar1 = &PTR_FUN_80839f84;
      _DAT_8094d4f8 = _DAT_8094d502;
      _DAT_8094d4fc = PTR_s__socket__80839f7c;
    }
  }
  else {
    ppuVar1 = &PTR_FUN_80839f84;
  }
  return ppuVar1;
}


/* 0x803f2d6c */

int FUN_803f2d6c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [2];

  uVar1 = FUN_803f1c70();
  iVar2 = FUN_803eea60(param_1,local_18,param_2,param_3);
  FUN_803f1d20(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_805f6770(0x8094d4f0,PTR_s__socket__80839f7c,local_18[0]);
    if (iVar2 == -1) {
      FUN_803f2e34(local_18[0]);
      iVar2 = -1;
    }
    else {
      *(int *)(local_18[0] + 0x30) = iVar2;
    }
  }
  else {
    FUN_803f90b0(iVar2);
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x803f2e34 */

undefined4 FUN_803f2e34(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_803f1c70();
  iVar3 = *(int *)(param_1 + 0x30);
  if ((*(ushort *)(param_1 + 6) & 1) == 0) {
    uVar2 = FUN_803eed90(param_1);
  }
  else {
    uVar2 = 0;
  }
  FUN_803f1d20(uVar1);
  *(undefined4 *)(iVar3 * 4 + DAT_8083b210) = 0;
  return uVar2;
}


/* 0x803f2eb4 */

undefined4 FUN_803f2eb4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18 [2];

  iVar1 = FUN_805f64dc();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    iVar3 = FUN_803f45c8(local_18,param_2,param_3,8);
    if (iVar3 == 0) {
      iVar1 = FUN_803eebcc(iVar1,local_18[0]);
      if (iVar1 == 0) {
        FUN_804001f0(local_18[0]);
        uVar2 = 0;
      }
      else {
        FUN_803f90b0(iVar1);
        FUN_804001f0(local_18[0]);
        uVar2 = 0xffffffff;
      }
    }
    else {
      FUN_803f90b0(iVar3);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x803f2f68 */

undefined4 FUN_803f2f68(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f64dc();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    iVar1 = FUN_803eec34(iVar1,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_803f90b0(iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x803f2fc4 */

int FUN_803f2fc4(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_20 [2];

  local_20[0] = *param_3;
  iVar1 = FUN_805f64dc();
  iVar2 = -1;
  if (iVar1 != -1) {
    uVar3 = FUN_803f1c70();
    if ((*(ushort *)(iVar1 + 2) & 2) == 0) {
      FUN_803f90b0(0x16);
      FUN_803f1d20(uVar3);
      iVar2 = -1;
    }
    else if (((*(ushort *)(iVar1 + 6) & 0x100) == 0) || (*(short *)(iVar1 + 0x42) != 0)) {
      while( true ) {
        if ((*(short *)(iVar1 + 0x42) != 0) || (*(short *)(iVar1 + 0x48) != 0)) goto LAB_803f30a4;
        if ((*(ushort *)(iVar1 + 6) & 0x20) != 0) break;
        FUN_803f1d54(iVar1 + 0x14);
      }
      *(undefined2 *)(iVar1 + 0x48) = 0x35;
LAB_803f30a4:
      if (*(short *)(iVar1 + 0x48) == 0) {
        iVar2 = FUN_803ee15c(0,8,0x80,1);
        if (iVar2 == 0) {
          FUN_803f90b0(0x37);
          FUN_803f1d20(uVar3);
          iVar2 = -1;
        }
        else {
          iVar4 = *(int *)(iVar1 + 0x3c);
          iVar1 = FUN_803f0d4c(iVar4,1);
          if (iVar1 == 0) {
            FUN_803f1e48(s_accept_80839fcc);
          }
          FUN_803eef58(iVar4,iVar2);
          if (param_2 != 0) {
            if (*(int *)(iVar2 + 0xc) < local_20[0]) {
              local_20[0] = *(int *)(iVar2 + 0xc);
            }
            FUN_8061fd60(*(undefined4 *)(iVar2 + 8),param_2,local_20[0]);
            FUN_8061fd60(local_20,param_3,4);
            if (DAT_80839f80 != 0) {
              FUN_803f46ac(param_2);
            }
          }
          FUN_804001f0(iVar2);
          FUN_803f1d20(uVar3);
          iVar2 = FUN_805f6770(0x8094d4f0,PTR_s__socket__80839f7c,iVar4);
          if (iVar2 == -1) {
            FUN_803f2e34(iVar4);
            iVar2 = -1;
          }
          else {
            *(int *)(iVar4 + 0x30) = iVar2;
          }
        }
      }
      else {
        FUN_803f90b0(*(undefined2 *)(iVar1 + 0x48));
        *(undefined2 *)(iVar1 + 0x48) = 0;
        FUN_803f1d20(uVar3);
        iVar2 = -1;
      }
    }
    else {
      FUN_803f90b0(0x46);
      FUN_803f1d20(uVar3);
      iVar2 = -1;
    }
  }
  return iVar2;
}


/* 0x803f320c */

undefined4 FUN_803f320c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  iVar1 = FUN_805f64dc();
  if (iVar1 != -1) {
    if (((*(ushort *)(iVar1 + 6) & 0x100) == 0) || ((*(ushort *)(iVar1 + 6) & 4) == 0)) {
      iVar2 = FUN_803f45c8(local_18,param_2,param_3,8);
      if (iVar2 == 0) {
        iVar2 = FUN_803eeff0(iVar1,local_18[0]);
        if (iVar2 == 0) {
          uVar3 = FUN_803f1c70();
          if (((*(ushort *)(iVar1 + 6) & 0x100) == 0) || ((*(ushort *)(iVar1 + 6) & 4) == 0)) {
            while (((*(ushort *)(iVar1 + 6) & 4) != 0 && (*(short *)(iVar1 + 0x48) == 0))) {
              FUN_803f1d54(iVar1 + 0x14);
            }
            if (*(short *)(iVar1 + 0x48) == 0) {
              FUN_803f1d20(uVar3);
              *(ushort *)(iVar1 + 6) = *(ushort *)(iVar1 + 6) & 0xfffb;
              FUN_804001f0(local_18[0]);
              return 0;
            }
            FUN_803f90b0(*(undefined2 *)(iVar1 + 0x48));
            *(undefined2 *)(iVar1 + 0x48) = 0;
          }
          else {
            FUN_803f90b0(0x44);
          }
          FUN_803f1d20(uVar3);
        }
        else {
          FUN_803f90b0(iVar2);
        }
        *(ushort *)(iVar1 + 6) = *(ushort *)(iVar1 + 6) & 0xfffb;
        FUN_804001f0(local_18[0]);
      }
      else {
        FUN_803f90b0(iVar2);
      }
    }
    else {
      FUN_803f90b0(0x45);
    }
  }
  return 0xffffffff;
}


/* 0x803f339c */

int FUN_803f339c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  short sVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint auStack_50 [8];
  undefined1 auStack_30 [16];
  int local_20 [2];

  iVar5 = -1;
  local_20[0] = 0;
  if (param_4 == 0) {
    iVar5 = FUN_803f320c();
    return iVar5;
  }
  iVar1 = FUN_805f64dc(param_1);
  if (iVar1 == -1) {
    return -1;
  }
  if ((*(ushort *)(iVar1 + 6) & 0x100) == 0) {
    local_20[0] = 1;
    iVar1 = FUN_805f54a4(param_1,0x10,local_20);
    if (iVar1 == -1) {
      return -1;
    }
  }
  iVar1 = FUN_803f320c(param_1,param_2,param_3);
  if (iVar1 < 0) {
    sVar2 = FUN_805f247c();
    if (sVar2 == 0x44) {
      FUN_80604a5c(auStack_50,0x20);
      puVar3 = auStack_50 + (param_1 >> 5);
      uVar4 = 1 << (param_1 & 0x1f);
      *puVar3 = *puVar3 | uVar4;
      iVar1 = FUN_805f9c28(0x100,0,auStack_50,0,param_4);
      if (iVar1 < 1) {
        FUN_803f90b0(0x3c);
      }
      else if ((*puVar3 & uVar4) != 0) {
        local_20[1] = 0x10;
        iVar5 = FUN_803f47c4(param_1,auStack_30,local_20 + 1);
        iVar5 = -(uint)(iVar5 == -1);
      }
    }
  }
  else {
    iVar5 = 0;
  }
  if (local_20[0] == 0) {
    return iVar5;
  }
  local_20[0] = 0;
  iVar1 = FUN_805f54a4(param_1,0x10,local_20);
  if (iVar1 == -1) {
    return -1;
  }
  return iVar5;
}


/* 0x803f3530 */

int * FUN_803f3530(undefined4 param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,
                  undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int **ppiVar5;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int *local_34;
  undefined4 local_30 [2];

  ppiVar5 = (int **)0x0;
  iVar1 = FUN_805f64dc();
  if (iVar1 == -1) {
    if ((param_4 >> 0x10 & 1 & (uint)(param_2 != 0)) == 0) {
      return (int *)0xffffffff;
    }
    FUN_804001f0(param_2);
    return (int *)0xffffffff;
  }
  uVar2 = FUN_803f1c70();
  iVar3 = FUN_803f45c8(local_30,param_5,param_6,8);
  if (iVar3 != 0) {
    FUN_803f90b0(iVar3);
    if ((param_4 >> 0x10 & 1 & (uint)(param_2 != 0)) != 0) {
      FUN_804001f0(param_2);
    }
    FUN_803f1d20(uVar2);
    return (int *)0xffffffff;
  }
  if ((param_4 & 0x10000) == 0) {
    ppiVar5 = &local_50;
    local_50 = &local_38;
    local_4c = 1;
    local_48 = 0;
    local_40 = 0;
    local_3c = 1;
    iVar3 = 0;
    local_44 = param_3;
    local_38 = param_2;
    local_34 = param_3;
  }
  else {
    iVar3 = param_2;
  }
  uVar4 = FUN_803ef1a4(iVar1,local_30[0],ppiVar5,iVar3,0,param_4);
  FUN_804001b0(local_30[0]);
  FUN_803f1d20(uVar2);
  if (uVar4 != 0) {
    if ((ppiVar5 != (int **)0x0) && (ppiVar5[3] != param_3)) {
      uVar4 = uVar4 & -(uint)(uVar4 != 4 && uVar4 != 0x46);
    }
    if (uVar4 != 0) {
      return (int *)0xffffffff;
    }
  }
  if (ppiVar5 != (int **)0x0) {
    param_3 = (int *)((int)param_3 - (int)ppiVar5[3]);
  }
  return param_3;
}


/* 0x803f36f8 */

int * FUN_803f36f8(undefined4 param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int **ppiVar4;
  int iVar5;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int *local_24;

  ppiVar4 = (int **)0x0;
  iVar1 = FUN_805f64dc();
  if (iVar1 == -1) {
    if ((param_4 >> 0x10 & 1 & (uint)(param_2 != 0)) == 0) {
      return (int *)0xffffffff;
    }
    FUN_804001f0(param_2);
    return (int *)0xffffffff;
  }
  uVar2 = FUN_803f1c70();
  if ((param_4 & 0x10000) == 0) {
    ppiVar4 = &local_40;
    local_40 = &local_28;
    local_3c = 1;
    local_38 = 0;
    local_30 = 0;
    local_2c = 1;
    iVar5 = 0;
    local_34 = param_3;
    local_28 = param_2;
    local_24 = param_3;
  }
  else {
    iVar5 = param_2;
  }
  uVar3 = FUN_803ef1a4(iVar1,0,ppiVar4,iVar5,0,param_4);
  FUN_803f1d20(uVar2);
  if (uVar3 != 0) {
    if ((ppiVar4 != (int **)0x0) && (ppiVar4[3] != param_3)) {
      uVar3 = uVar3 & -(uint)(uVar3 != 4 && uVar3 != 0x46);
    }
    if (uVar3 != 0) {
      return (int *)0xffffffff;
    }
  }
  if (ppiVar4 != (int **)0x0) {
    param_3 = (int *)((int)param_3 - (int)ppiVar4[3]);
  }
  return param_3;
}


/* 0x803f385c */

int FUN_803f385c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  uVar1 = FUN_803f1c70();
  local_30 = &local_18;
  local_2c = 1;
  local_28 = 0;
  local_20 = 0;
  local_1c = 1;
  local_24 = param_3;
  local_18 = param_2;
  local_14 = param_3;
  uVar2 = FUN_803ef1a4(param_1,0,&local_30,0,0,0);
  FUN_803f1d20(uVar1);
  if (uVar2 != 0) {
    if (local_24 != param_3) {
      uVar2 = uVar2 & -(uint)(uVar2 != 4 && uVar2 != 0x46);
    }
    if (uVar2 != 0) {
      return -1;
    }
  }
  return param_3 - local_24;
}


/* 0x803f3930 */

int FUN_803f3930(undefined4 param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 auStack_70 [16];
  int local_30;
  int local_2c [3];

  if ((param_3 & 0x10000) == 0) {
    iVar2 = FUN_805f64dc();
    if (iVar2 == -1) {
      return -1;
    }
    puVar3 = auStack_70;
    if ((uint)param_2[3] < 8) {
      bVar1 = false;
LAB_803f39e8:
      uVar5 = FUN_803f1c70();
      local_84 = param_2[3];
      local_78 = 0;
      local_80 = 0;
      local_74 = 1;
      local_7c = 0;
      puVar6 = (undefined4 *)param_2[2];
      uVar7 = 0;
      puVar8 = puVar3;
      local_88 = puVar3;
      if (param_2[3] != 0) {
        do {
          if ((int)puVar6[1] < 0) {
            FUN_803f90b0(0x16);
            FUN_803f1d20(uVar5);
            if (bVar1) {
              FUN_803f1f28(local_88);
              return -1;
            }
            return -1;
          }
          if (puVar6[1] != 0) {
            puVar8[1] = puVar6[1];
            *puVar8 = *puVar6;
            puVar8 = puVar8 + 2;
            local_7c = local_7c + puVar6[1];
          }
          uVar7 = uVar7 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar7 < (uint)param_2[3]);
      }
      if (*param_2 == 0) {
        local_30 = 0;
      }
      else {
        iVar4 = FUN_803f45c8(&local_30,*param_2,param_2[1],8);
        if (iVar4 != 0) {
          FUN_803f90b0(iVar4);
          FUN_803f1d20(uVar5);
          if (bVar1) {
            FUN_803f1f28(puVar3);
            return -1;
          }
          return -1;
        }
      }
      if (param_2[4] == 0) {
        local_2c[0] = 0;
      }
      else {
        iVar4 = FUN_803f45c8(local_2c,param_2[4],param_2[5],0xe);
        if (iVar4 != 0) {
          if (local_30 != 0) {
            FUN_804001f0();
          }
          FUN_803f90b0(iVar4);
          FUN_803f1d20(uVar5);
          if (bVar1) {
            FUN_803f1f28(puVar3);
            return -1;
          }
          return -1;
        }
      }
      iVar4 = local_7c;
      uVar7 = FUN_803ef1a4(iVar2,local_30,&local_88,0,local_2c[0],param_3);
      iVar2 = iVar4 - local_7c;
      if (uVar7 == 0x16) {
        FUN_803f90b0(0x16);
        FUN_803f1d20(uVar5);
        if (bVar1) {
          FUN_803f1f28(puVar3);
          return -1;
        }
        return -1;
      }
      if (local_2c[0] != 0) {
        FUN_804001f0();
      }
      if (local_30 != 0) {
        FUN_804001f0();
      }
      FUN_803f1d20(uVar5);
      if (bVar1) {
        FUN_803f1f28(puVar3);
      }
      if ((uVar7 != 0) && (local_7c != iVar4)) {
        uVar7 = uVar7 & -(uint)(uVar7 != 4 && uVar7 != 0x46);
      }
      if (uVar7 == 0) {
        return iVar2;
      }
      return -1;
    }
    if ((uint)param_2[3] < 0x400) {
      puVar3 = (undefined4 *)FUN_803f1ec8(param_2[3] << 3,1,0);
      bVar1 = true;
      if (puVar3 != (undefined4 *)0x0) goto LAB_803f39e8;
      uVar5 = 0x37;
    }
    else {
      uVar5 = 0x24;
    }
  }
  else {
    uVar5 = 0x16;
  }
  FUN_803f90b0(uVar5);
  return -1;
}


/* 0x803f3c68 */

int FUN_803f3c68(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  uint local_2c;

  iVar1 = FUN_805f64dc();
  local_44 = -1;
  if (iVar1 != -1) {
    uVar2 = FUN_803f1c70();
    local_50 = &local_38;
    local_4c = 1;
    local_48 = 0;
    local_40 = 0;
    local_3c = 0;
    uVar4 = 0;
    if ((param_4 & 0x10000) != 0) {
      uVar4 = param_2;
    }
    local_44 = param_3;
    local_38 = param_2;
    local_34 = param_3;
    local_2c = param_4;
    uVar3 = FUN_803ef700(iVar1,&local_30,&local_50,uVar4,0,&local_2c);
    if (param_5 != 0 && param_6 != (int *)0x0) {
      iVar1 = *param_6;
      if (iVar1 < 1) {
        iVar1 = 0;
      }
      else if (local_30 == 0) {
        iVar1 = 0;
      }
      else {
        if (*(int *)(local_30 + 0xc) < iVar1) {
          iVar1 = *(int *)(local_30 + 0xc);
        }
        FUN_8061fd60(*(undefined4 *)(local_30 + 8),param_5,iVar1);
      }
      *param_6 = iVar1;
      if (DAT_80839f80 != 0) {
        FUN_803f46ac(param_5);
      }
    }
    if (local_30 != 0) {
      FUN_804001f0();
    }
    FUN_803f1d20(uVar2);
    if (uVar3 != 0) {
      if (local_44 != param_3) {
        uVar3 = uVar3 & -(uint)(uVar3 != 4 && uVar3 != 0x46);
      }
      if (uVar3 != 0) {
        return -1;
      }
    }
    local_44 = param_3 - local_44;
  }
  return local_44;
}


/* 0x803f3e28 */

int FUN_803f3e28(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28 [2];

  iVar1 = FUN_805f64dc();
  local_3c = -1;
  if (iVar1 != -1) {
    uVar2 = FUN_803f1c70();
    local_48 = &local_30;
    local_44 = 1;
    local_40 = 0;
    local_38 = 0;
    local_34 = 0;
    uVar4 = 0;
    if ((param_4 & 0x10000) != 0) {
      uVar4 = param_2;
    }
    local_3c = param_3;
    local_30 = param_2;
    local_2c = param_3;
    local_28[0] = param_4;
    uVar3 = FUN_803ef700(iVar1,0,&local_48,uVar4,0,local_28);
    FUN_803f1d20(uVar2);
    if (uVar3 != 0) {
      if (local_3c != param_3) {
        uVar3 = uVar3 & -(uint)(uVar3 != 4 && uVar3 != 0x46);
      }
      if (uVar3 != 0) {
        return -1;
      }
    }
    local_3c = param_3 - local_3c;
  }
  return local_3c;
}


/* 0x803f3f48 */

int FUN_803f3f48(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18 [2];

  local_18[0] = 0;
  uVar1 = FUN_803f1c70();
  local_38 = &local_20;
  local_34 = 1;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_2c = param_3;
  local_20 = param_2;
  local_1c = param_3;
  uVar2 = FUN_803ef700(param_1,0,&local_38,0,0,local_18);
  FUN_803f1d20(uVar1);
  if (uVar2 != 0) {
    if (local_2c != param_3) {
      uVar2 = uVar2 & -(uint)(uVar2 != 4 && uVar2 != 0x46);
    }
    if (uVar2 != 0) {
      return -1;
    }
  }
  return param_3 - local_2c;
}


/* 0x803f4024 */

int FUN_803f4024(undefined4 param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *local_98;
  int local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 auStack_80 [16];
  int local_40;
  int local_3c;
  int local_38 [4];

  local_40 = 0;
  local_3c = 0;
  if ((param_3 & 0x10000) == 0) {
    iVar2 = FUN_805f64dc();
    if (iVar2 == -1) {
      return -1;
    }
    puVar3 = auStack_80;
    if ((uint)param_2[3] < 8) {
      bVar1 = false;
LAB_803f40e8:
      uVar4 = FUN_803f1c70();
      param_2[6] = param_3;
      local_94 = param_2[3];
      uVar6 = 0;
      local_88 = 0;
      local_90 = 0;
      local_8c = 0;
      local_84 = 0;
      puVar5 = (undefined4 *)param_2[2];
      puVar7 = puVar3;
      local_98 = puVar3;
      if (param_2[3] != 0) {
        do {
          if ((int)puVar5[1] < 0) {
            FUN_803f90b0(0x16);
            FUN_803f1d20(uVar4);
            if (bVar1) {
              FUN_803f1f28(puVar7);
              return -1;
            }
            return -1;
          }
          if (puVar5[1] != 0) {
            puVar7[1] = puVar5[1];
            *puVar7 = *puVar5;
            puVar7 = puVar7 + 2;
            local_8c = local_8c + puVar5[1];
          }
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 2;
        } while (uVar6 < (uint)param_2[3]);
      }
      local_38[0] = local_8c;
      if (param_2[4] == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = &local_3c;
      }
      uVar6 = FUN_803ef700(iVar2,&local_40,&local_98,0,piVar8,param_2 + 6);
      iVar2 = local_38[0] - local_8c;
      if (*param_2 != 0) {
        local_38[0] = param_2[1];
        if ((local_38[0] < 1) || (local_40 == 0)) {
          local_38[0] = 0;
        }
        else {
          if (*(int *)(local_40 + 0xc) < local_38[0]) {
            local_38[0] = *(int *)(local_40 + 0xc);
          }
          FUN_8061fd60(*(undefined4 *)(local_40 + 8),*param_2,local_38[0]);
        }
        FUN_8061fd60(local_38,param_2 + 1,4);
        if (DAT_80839f80 != 0) {
          FUN_803f46ac(*param_2);
        }
      }
      if (param_2[4] != 0) {
        local_38[0] = param_2[5];
        if ((local_38[0] < 1) || (local_3c == 0)) {
          local_38[0] = 0;
        }
        else {
          if (*(int *)(local_3c + 0xc) < local_38[0]) {
            local_38[0] = *(int *)(local_3c + 0xc);
          }
          FUN_8061fd60(*(undefined4 *)(local_3c + 8),param_2[4],local_38[0]);
        }
        FUN_8061fd60(local_38,param_2 + 5,4);
      }
      if (uVar6 == 0x16) {
        FUN_803f90b0(0x16);
        FUN_803f1d20(uVar4);
        if (bVar1) {
          FUN_803f1f28(puVar3);
          return -1;
        }
        return -1;
      }
      if (local_3c != 0) {
        FUN_804001f0();
      }
      if (local_40 != 0) {
        FUN_804001f0();
      }
      FUN_803f1d20(uVar4);
      if (bVar1) {
        FUN_803f1f28(puVar3);
      }
      if ((uVar6 != 0) && (local_8c != local_38[0])) {
        uVar6 = uVar6 & -(uint)(uVar6 != 4 && uVar6 != 0x46);
      }
      if (uVar6 == 0) {
        return iVar2;
      }
      return -1;
    }
    if ((uint)param_2[3] < 0x400) {
      puVar3 = (undefined4 *)FUN_803f1ec8(param_2[3] << 3,1,0);
      bVar1 = true;
      if (puVar3 != (undefined4 *)0x0) goto LAB_803f40e8;
      uVar4 = 0x37;
    }
    else {
      uVar4 = 0x24;
    }
  }
  else {
    uVar4 = 0x16;
  }
  FUN_803f90b0(uVar4);
  return -1;
}


/* 0x803f43c0 */

undefined4
FUN_803f43c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_805f64dc();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  iVar2 = 0x16;
  if (param_5 < 0x81) {
    if (param_4 != 0) {
      iVar3 = FUN_803ee15c(0,10,0x80,1);
      iVar2 = 0x37;
      if (iVar3 == 0) goto LAB_803f4470;
      FUN_8061fd60(param_4,*(undefined4 *)(iVar3 + 8),param_5);
      *(int *)(iVar3 + 0xc) = param_5;
    }
    iVar2 = FUN_803f0204(iVar1,param_2,param_3,iVar3);
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_803f4470:
  FUN_803f90b0(iVar2);
  return 0xffffffff;
}


/* 0x803f44a4 */

undefined4
FUN_803f44a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;

  local_1c = 0;
  iVar1 = FUN_805f64dc();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    if (param_4 == 0) {
      local_20 = 0;
    }
    else {
      FUN_8061fd60(param_5,&local_20,4);
    }
    iVar1 = FUN_803f0510(iVar1,param_2,param_3,&local_1c);
    if (iVar1 == 0) {
      if ((param_4 != 0) && (local_20 != 0)) {
        if (local_1c == 0) {
          return 0;
        }
        if (*(int *)(local_1c + 0xc) < local_20) {
          local_20 = *(int *)(local_1c + 0xc);
        }
        FUN_8061fd60(*(undefined4 *)(local_1c + 8),param_4,local_20);
        FUN_8061fd60(&local_20,param_5,4);
      }
      uVar2 = 0;
      if (local_1c != 0) {
        FUN_804001b0();
        uVar2 = 0;
      }
    }
    else {
      FUN_803f90b0(iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x803f45c8 */

undefined4 FUN_803f45c8(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  if (param_3 < 0x81) {
    iVar2 = FUN_803ee15c(0,param_4 & 0xff,0x80,1);
    uVar1 = 0x37;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xc) = param_3;
      FUN_8061fd60(param_2,*(undefined4 *)(iVar2 + 8),param_3);
      *param_1 = iVar2;
      uVar1 = 0;
      if (param_4 == 8) {
        pcVar3 = *(char **)(iVar2 + 8);
        if (((DAT_80839f80 != 0) && (pcVar3[1] == '\0')) && (*pcVar3 == '\x02')) {
          pcVar3[1] = *pcVar3;
        }
        *pcVar3 = (char)param_3;
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}


/* 0x803f46ac */

void FUN_803f46ac(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}


/* 0x803f46b8 */

undefined4 FUN_803f46b8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_805f64dc();
  if (iVar1 != -1) {
    iVar2 = FUN_803ee2bc(0,8,0x80,1);
    if (iVar2 == 0) {
      iVar1 = 0x37;
    }
    else {
      iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x1c))(iVar1,0xf,0,iVar2,0);
      if (iVar1 == 0) {
        if (*(int *)(iVar2 + 0xc) < *param_3) {
          *param_3 = *(int *)(iVar2 + 0xc);
        }
        FUN_8061fd60(*(undefined4 *)(iVar2 + 8),param_2,*param_3);
        if (DAT_80839f80 != 0) {
          FUN_803f46ac(param_2);
        }
        FUN_804001f0(iVar2);
        return 0;
      }
      FUN_804001f0(iVar2);
    }
    FUN_803f90b0(iVar1);
  }
  return 0xffffffff;
}


/* 0x803f47c4 */

undefined4 FUN_803f47c4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_805f64dc();
  if (iVar1 != -1) {
    if ((*(ushort *)(iVar1 + 6) & 2) == 0) {
      uVar3 = 0x39;
    }
    else {
      iVar2 = FUN_803ee2bc(0,8,0x80,1);
      if (iVar2 != 0) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 0xc) + 0x1c))(iVar1,0x10,0,iVar2,0);
        if (iVar1 != 0) {
          FUN_803f90b0(iVar1);
          FUN_804001f0(iVar2);
          return 0xffffffff;
        }
        if (*(int *)(iVar2 + 0xc) < *param_3) {
          *param_3 = *(int *)(iVar2 + 0xc);
        }
        FUN_8061fd60(*(undefined4 *)(iVar2 + 8),param_2,*param_3);
        if (DAT_80839f80 != 0) {
          FUN_803f46ac(param_2);
        }
        FUN_804001f0(iVar2);
        return 0;
      }
      uVar3 = 0x37;
    }
    FUN_803f90b0(uVar3);
  }
  return 0xffffffff;
}


/* 0x803f48ec */

undefined4 FUN_803f48ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f64dc();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = FUN_803f00d0(iVar1,param_2);
  }
  return uVar2;
}


/* 0x803f4930 */

undefined4 FUN_803f4930(undefined4 param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((*param_2 & 1) == 0) {
    if (DAT_80839fe0 != 0) {
      FUN_800f5450(s_Invalid_address__80839fe4,1,2,3,4,5,6);
    }
    uVar1 = 0x16;
  }
  else {
    iVar2 = FUN_806067e4(param_1);
    if (iVar2 != 0) {
      do {
        iVar3 = FUN_806046d0(iVar2 + 8,param_2,6);
        if (iVar3 == 0) break;
        iVar2 = FUN_8060686c(iVar2);
      } while (iVar2 != 0);
      if (iVar2 != 0) {
        if (DAT_80839fe0 != 0) {
          FUN_800f5450(s_Address_already_exists__80839ff8,1,2,3,4,5,6);
        }
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
        return 0;
      }
    }
    iVar2 = FUN_805f84d4(0x14);
    if (iVar2 == 0) {
      if (DAT_80839fe0 != 0) {
        FUN_800f5450(s_Cannot_perform_malloc__8083a014,1,2,3,4,5,6);
      }
      uVar1 = 0x37;
    }
    else {
      FUN_8061fd60(param_2,iVar2 + 8,6);
      *(undefined4 *)(iVar2 + 0x10) = 1;
      FUN_80606670(param_1,iVar2);
      uVar1 = 0x34;
      if (DAT_80839fe0 != 0) {
        FUN_800f5450(s_Added_address_is__x__x__x__x__x__8083a02c,*(undefined1 *)(iVar2 + 8),
                     *(undefined1 *)(iVar2 + 9),*(undefined1 *)(iVar2 + 10),
                     *(undefined1 *)(iVar2 + 0xb),*(undefined1 *)(iVar2 + 0xc),
                     *(undefined1 *)(iVar2 + 0xd));
        uVar1 = 0x34;
      }
    }
  }
  return uVar1;
}


/* 0x803f4b14 */

undefined4 FUN_803f4b14(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_806067e4();
  uVar2 = 6;
  if (iVar1 != 0) {
    do {
      iVar3 = FUN_806046d0(iVar1 + 8,param_2,6);
      if (iVar3 == 0) break;
      iVar1 = FUN_8060686c(iVar1);
    } while (iVar1 != 0);
    uVar2 = 6;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
      uVar2 = 0;
      if (*(int *)(iVar1 + 0x10) == 0) {
        FUN_8060671c(param_1,iVar1);
        FUN_805f84f8(iVar1);
        uVar2 = 0x34;
      }
    }
  }
  return uVar2;
}


/* 0x803f4bc0 */

undefined4 FUN_803f4bc0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_2;
  iVar2 = 0;
  *param_2 = 0;
  for (iVar1 = FUN_806067e4(); iVar1 != 0 && iVar2 < iVar3; iVar1 = FUN_8060686c(iVar1)) {
    if (DAT_80839fe0 != 0) {
      FUN_800f5450(s__x__x__x__x__x__x_8083a050,*(undefined1 *)(iVar1 + 8),
                   *(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 10),
                   *(undefined1 *)(iVar1 + 0xb),*(undefined1 *)(iVar1 + 0xc),
                   *(undefined1 *)(iVar1 + 0xd));
    }
    FUN_8061fd60(iVar1 + 8,param_2[1] + iVar2,6);
    iVar2 = iVar2 + 6;
    *param_2 = *param_2 + 6;
  }
  return 0;
}


/* 0x803f4ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f4ca0(void)

{
  if (_DAT_8094d510 == 0) {
    _DAT_8094d510 = 1;
    FUN_80606660(0x80ae4580);
    FUN_80612124(0x80ae4590,DAT_8083a078);
  }
  return;
}


/* 0x803f4cf8 */

undefined4 FUN_803f4cf8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;

  if (param_1 == 0 || param_2 == 0) {
    uVar5 = 0x320003;
LAB_803f4e58:
    FUN_805f24e0(uVar5);
    return 0xffffffff;
  }
  iVar2 = FUN_803f64b0();
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  FUN_80621c94(0x80ae4590,0xffffffff);
  for (iVar3 = FUN_806067e4(0x80ae4580); iVar3 != 0; iVar3 = FUN_8060686c(iVar3)) {
    if (*(int *)(iVar3 + 0x10) == iVar2) {
      piVar1 = (int *)(iVar3 + 8);
      if ((int *)(iVar3 + 8) == (int *)0x0) {
        return 0xffffffff;
      }
      goto LAB_803f4d8c;
    }
  }
  iVar3 = FUN_805f7610(1,0x14);
  if ((iVar3 != 0) && (iVar4 = FUN_803f5354(iVar3 + 8,param_1), iVar4 != -1)) {
    *(int *)(iVar3 + 0x10) = iVar2;
    FUN_80606670(0x80ae4580,iVar3);
    goto LAB_803f4e7c;
  }
  goto LAB_803f4e28;
  while (piVar1 = (int *)*piVar6, (int *)*piVar6 != (int *)0x0) {
LAB_803f4d8c:
    piVar6 = piVar1;
    iVar2 = thunk_FUN_805e5124(piVar6[1],param_1);
    if (iVar2 == 0) {
      FUN_80621a38(0x80ae4590);
      uVar5 = 0x320002;
      goto LAB_803f4e58;
    }
  }
  if (piVar6 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_805f7610(1,8);
  *piVar6 = iVar2;
  if ((*piVar6 != 0) && (iVar2 = FUN_803f5354(*piVar6,param_1), iVar2 != -1)) {
LAB_803f4e7c:
    FUN_80621a38(0x80ae4590);
    return 0;
  }
LAB_803f4e28:
  FUN_80621a38(0x80ae4590);
  return 0xffffffff;
}


/* 0x803f4eac */

undefined4 FUN_803f4eac(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  if (param_1 == 0 || param_2 == 0) {
    FUN_805f24e0(0x320003);
  }
  else {
    iVar3 = FUN_803f64b0();
    if (iVar3 != -1) {
      FUN_80621c94(0x80ae4590,0xffffffff);
      for (piVar4 = (int *)FUN_806067e4(0x80ae4580); piVar4 != (int *)0x0;
          piVar4 = (int *)FUN_8060686c(piVar4)) {
        if ((*(int *)((int)piVar4 + 0x10) == iVar3) &&
           (iVar5 = thunk_FUN_805e5124(*(undefined4 *)((int)piVar4 + 0xc),param_1), iVar5 == 0)) {
          FUN_8060671c(0x80ae4580,piVar4);
          FUN_80621a38(0x80ae4590);
LAB_803f4f58:
          FUN_805f84f8(piVar4);
          return 0;
        }
        piVar6 = (int *)((int)piVar4 + 8);
        piVar2 = piVar6;
        if (*(int *)((int)piVar4 + 0x10) == iVar3) {
          while (piVar1 = piVar2, piVar1 != (int *)0x0) {
            iVar7 = *piVar1;
            iVar5 = thunk_FUN_805e5124(piVar1[1],param_1);
            if (iVar5 == 0) {
              *piVar6 = iVar7;
              FUN_80621a38(0x80ae4590);
              piVar4 = piVar1;
              goto LAB_803f4f58;
            }
            piVar6 = piVar1;
            piVar2 = (int *)*piVar1;
          }
        }
      }
      FUN_805f24e0(0x320001);
      FUN_80621a38(0x80ae4590);
    }
  }
  return 0xffffffff;
}


/* 0x803f504c */

undefined4 FUN_803f504c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = 0xffffffff;
  FUN_80621c94(0x80ae4590,0xffffffff);
  iVar1 = FUN_806067e4(0x80ae4580);
  do {
    if (iVar1 == 0) {
LAB_803f5114:
      FUN_80621a38(0x80ae4590);
      return uVar4;
    }
    iVar2 = thunk_FUN_805e5124(*(undefined4 *)(iVar1 + 0xc),param_1);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(iVar1 + 0x10);
      goto LAB_803f5114;
    }
    for (piVar3 = *(int **)(iVar1 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar2 = thunk_FUN_805e5124(piVar3[1],param_1);
      if (iVar2 == 0) {
        uVar4 = *(undefined4 *)(iVar1 + 0x10);
        iVar1 = FUN_80606864(0x80ae4580);
        break;
      }
    }
    iVar1 = FUN_8060686c(iVar1);
  } while( true );
}


/* 0x803f5148 */

int FUN_803f5148(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x320003);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_803f504c(param_1);
    if (iVar1 == -1) {
      if (DAT_8083a070 != (code *)0x0) {
        iVar1 = (*DAT_8083a070)(param_1);
      }
      if (iVar1 == -1) {
        FUN_805f24e0(0x320001);
      }
    }
  }
  return iVar1;
}


/* 0x803f51e0 */

undefined4 FUN_803f51e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0xffffffff;
  FUN_80621c94(0x80ae4590,0xffffffff);
  iVar1 = FUN_806067e4(0x80ae4580);
  do {
    if (iVar1 == 0) {
LAB_803f5284:
      FUN_80621a38(0x80ae4590);
      return uVar3;
    }
    if (*(int *)(iVar1 + 0x10) == param_1) {
      iVar2 = FUN_805e5490(*(undefined4 *)(iVar1 + 0xc));
      iVar2 = iVar2 + 1;
      if (0x41 < iVar2) {
        iVar2 = 0x41;
      }
      uVar3 = 0;
      FUN_805e5570(param_2,*(undefined4 *)(iVar1 + 0xc),iVar2);
      goto LAB_803f5284;
    }
    iVar1 = FUN_8060686c(iVar1);
  } while( true );
}


/* 0x803f52b8 */

int FUN_803f52b8(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_805f24e0(0x320003);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_803f51e0(param_1,param_2);
    if (iVar1 != 0) {
      if (DAT_8083a074 != (code *)0x0) {
        iVar1 = (*DAT_8083a074)(param_1,param_2);
      }
      if (iVar1 != 0) {
        FUN_805f24e0(0x320001);
      }
    }
  }
  return iVar1;
}


/* 0x803f5354 */

undefined4 FUN_803f5354(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5490(param_2);
  iVar1 = FUN_805f84d4(iVar1 + 1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e52d0(iVar1,param_2);
    uVar2 = 0;
    param_1[1] = iVar1;
    *param_1 = 0;
  }
  return uVar2;
}


/* 0x803f53c8 */

undefined4 FUN_803f53c8(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || 0x7f < param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_805e52d0(0x8094d518,param_1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803f5410 */

undefined4 FUN_803f5410(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if ((param_1 == 0) || (uVar1 = FUN_805e5490(0x8094d518), param_2 <= uVar1)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e52d0(param_1,0x8094d518);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803f5480 */

undefined4 FUN_803f5480(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 3;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 1;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 3;
      *(code **)(iVar2 + -0x7f51bc74) = FUN_803dda30;
      *(code **)(iVar2 + -0x7f51bc70) = FUN_803e3410;
      *(undefined4 *)(iVar2 + -0x7f51bc6c) = 0;
      *(code **)(iVar2 + -0x7f51bc68) = FUN_803e3588;
      *(code **)(iVar2 + -0x7f51bc64) = FUN_803e3724;
      *(undefined1 **)(iVar2 + -0x7f51bc60) = &LAB_803dd6a0;
      *(undefined4 *)(iVar2 + -0x7f51bc5c) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc58) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc54) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
      DAT_8083a254 = DAT_8083a254 + 1;
      DAT_80839690 = *param_1 & 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f555c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f555c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 local_24;

  puVar2 = (undefined4 *)FUN_803f6344();
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x4a0003;
  }
  else {
    iVar3 = FUN_803f87a0(*puVar2,(int)*(short *)((int)puVar2 + 0x16));
    if (param_2 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_803f64b0(param_2);
      puVar2[0x28] = local_28;
    }
    if (param_3 == 0) {
      local_24 = 0xffffffff;
      if ((*(ushort *)((int)puVar2 + 0x1a) & 2) == 0) {
        puVar2 = (undefined4 *)FUN_805f2470();
        uVar4 = 0x4a0002;
        goto LAB_803f5814;
      }
    }
    else {
      local_24 = FUN_803f64b0(param_3);
    }
    _DAT_8094d5a0 = 0;
    *(ushort *)((int)puVar2 + 0x1a) = *(ushort *)((int)puVar2 + 0x1a) | 0x41;
    FUN_80604a5c(0x8094f9a0,0x30);
    DAT_8094f9b4 = 0x11;
    DAT_8094f9b5 = 0;
    _DAT_8094f9b6 = 0;
    _DAT_8094f9b6 = FUN_80606490(&DAT_8094f9b4,0xc);
    FUN_803f590c(1,&local_28,&local_24,0x8094f9a0,0x20);
    uVar4 = 0;
    if (iVar3 == 0) {
      iVar5 = 0;
    }
    else {
      uVar4 = *puVar2;
      iVar5 = (int)*(short *)((int)puVar2 + 0x16);
    }
    iVar6 = 0;
    FUN_80400a9c(FUN_803f5844,uVar4,iVar5);
    do {
      iVar5 = FUN_803f5a5c(puVar2,0x8094f9a0,0x20);
      if (iVar5 == -1) {
        if (iVar3 == 0) {
          FUN_80400c94(FUN_803f5844);
          return 0xffffffff;
        }
        FUN_80400c94(FUN_803f5844,*puVar2,(int)*(short *)((int)puVar2 + 0x16));
        return 0xffffffff;
      }
      iVar5 = FUN_80003e5c();
      while (bVar1 = 0 < iVar5, iVar5 = iVar5 + -1, bVar1) {
        if (_DAT_8094d5a0 != 0) {
          if (iVar3 == 0) {
            FUN_80400c94(FUN_803f5844);
          }
          else {
            FUN_80400c94(FUN_803f5844,*puVar2,(int)*(short *)((int)puVar2 + 0x16));
          }
          *param_4 = *(undefined4 *)(_DAT_8094f998 + 8);
          return 0;
        }
        FUN_80614cc4(1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 2);
    if (iVar3 == 0) {
      FUN_80400c94(FUN_803f5844);
    }
    else {
      FUN_80400c94(FUN_803f5844,*puVar2,(int)*(short *)((int)puVar2 + 0x16));
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x4a0001;
  }
LAB_803f5814:
  *puVar2 = uVar4;
  return 0xffffffff;
}


/* 0x803f5844 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f5844(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;

  if (_DAT_8094d5a0 == 0) {
    if (param_3 < 0xf) {
      return 0;
    }
    if (*(short *)(param_2 + 0xc) != 0x800) {
      return 0;
    }
    FUN_8061ff7c(param_2 + 0xe,0x8094d5a8,param_3 + -0xe);
    _DAT_8094f998 = (char *)FUN_803f59c0(0x8094d5a8,param_3 + -0xe,1);
    if (_DAT_8094f998 != (char *)0x0) {
      sVar1 = FUN_80606490(_DAT_8094f998,0xc);
      if (sVar1 != 0) {
        return 0;
      }
      if (*_DAT_8094f998 == '\x12') {
        _DAT_8094d5a0 = 1;
        return 1;
      }
    }
  }
  return 0;
}


/* 0x803f590c */

void FUN_803f590c(byte param_1,undefined4 *param_2,undefined4 *param_3,byte *param_4,
                 undefined2 param_5)

{
  undefined2 uVar1;

  *param_4 = *param_4 & 0xf | 0x40;
  *param_4 = *param_4 & 0xf0 | 5;
  *(undefined2 *)(param_4 + 2) = param_5;
  uVar1 = FUN_806161f4();
  *(undefined2 *)(param_4 + 4) = uVar1;
  param_4[8] = 0xff;
  param_4[9] = param_1;
  *(undefined4 *)(param_4 + 0xc) = *param_2;
  *(undefined4 *)(param_4 + 0x10) = *param_3;
  param_4[10] = 0;
  param_4[0xb] = 0;
  uVar1 = FUN_80606490(param_4,(*param_4 & 0xf) << 2);
  *(undefined2 *)(param_4 + 10) = uVar1;
  return;
}


/* 0x803f59c0 */

uint * FUN_803f59c0(uint *param_1,uint param_2,byte param_3)

{
  short sVar1;

  if (0x13 < param_2) {
    if (*(byte *)((int)param_1 + 9) != param_3) {
      return (uint *)0x0;
    }
    sVar1 = FUN_80606490(param_1,(*(byte *)param_1 & 0xf) << 2);
    if (sVar1 != 0) {
      return (uint *)0x0;
    }
    if ((*param_1 & 0xf0000000) != 0x40000000) {
      return (uint *)0x0;
    }
    if ((*(ushort *)((int)param_1 + 6) & 0x3fff) == 0) {
      return param_1 + (*(byte *)param_1 & 0xf);
    }
  }
  return (uint *)0x0;
}


/* 0x803f5a5c */

int FUN_803f5a5c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_40 [12];
  undefined2 local_34;
  undefined1 auStack_30 [24];

  FUN_80604a5c(auStack_40,0xe);
  iVar1 = FUN_803dc1ac(*(undefined4 *)(param_2 + 0x10),param_1);
  if (iVar1 == 0) {
    FUN_803f6a88(*(undefined4 *)(param_2 + 0x10),auStack_30);
    iVar1 = FUN_80003e5c();
    iVar1 = FUN_80400f58(param_1,auStack_30,auStack_40,5,iVar1 << 1);
    if (iVar1 == -1) {
      return -1;
    }
  }
  else {
    FUN_8061fd60(&DAT_80839580,auStack_40,6);
  }
  local_34 = 0x800;
  iVar1 = FUN_804009f0(param_1,auStack_40,param_2,param_3);
  return -(uint)(iVar1 == -1);
}


/* 0x803f5b40 */

undefined4 FUN_803f5b40(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [16];
  undefined1 local_50;
  undefined1 local_4f;
  uint local_4c;
  undefined1 local_40;
  undefined1 local_3f;
  int local_3c;
  undefined1 local_30;
  undefined1 local_2f;
  int local_2c;

  FUN_80604a5c(auStack_60,0x40);
  local_4c = FUN_803f64b0(param_2);
  if (local_4c == 0xffffffff) {
    iVar1 = FUN_803f5148(param_2);
    local_4c = (uint)(iVar1 == -1);
    if (local_4c != 0) {
      return 0xffffffff;
    }
  }
  if ((param_3 != 0) && (local_3c = FUN_803f64b0(param_3), local_3c == -1)) {
    iVar1 = FUN_803f5148(param_3);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    local_3c = 0;
  }
  FUN_805e5570(auStack_60,param_1,0x10);
  local_50 = 0x10;
  local_4f = 2;
  if (param_3 != 0) {
    local_40 = 0x10;
    local_3f = 2;
  }
  if (param_4 != 0) {
    local_30 = 0x10;
    local_2f = 2;
    local_2c = param_4;
  }
  iVar1 = FUN_803fb0cc(2,3,0);
  if (-1 < iVar1) {
    iVar2 = FUN_805f54a4(iVar1,0x8040691a,auStack_60);
    FUN_805f53c4(iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    FUN_805f24e0(iVar2);
  }
  return 0xffffffff;
}


/* 0x803f5cd0 */

void FUN_803f5cd0(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x8020690c,param_2);
  return;
}


/* 0x803f5cf8 */

void FUN_803f5cf8(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5dc0(param_1,0xc0206921,param_2);
  return;
}


/* 0x803f5d20 */

void FUN_803f5d20(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x80206913,param_2);
  return;
}


/* 0x803f5d48 */

void FUN_803f5d48(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5dc0(param_1,0xc0206923,param_2);
  return;
}


/* 0x803f5d70 */

void FUN_803f5d70(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x8020690e,param_2);
  return;
}


/* 0x803f5d98 */

void FUN_803f5d98(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5dc0(param_1,0xc0206922,param_2);
  return;
}


/* 0x803f5dc0 */

undefined4 FUN_803f5dc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [24];
  undefined4 local_10 [2];

  if (param_3 == 0) {
    FUN_805f24e0(0x16);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_803f5fbc(param_1,param_2,local_10);
    uVar1 = 0xffffffff;
    if (iVar2 == 0) {
      FUN_803f6a88(local_10[0],auStack_28);
      FUN_805e5570(param_3,auStack_28,0x12);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803f5e28 */

void FUN_803f5e28(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x80206916,param_2);
  return;
}


/* 0x803f5e50 */

int FUN_803f5e50(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_803f5fbc(param_1,0xc0206925,param_2);
  if (iVar1 != -1) {
    *param_2 = *param_2;
  }
  return iVar1;
}


/* 0x803f5ea0 */

undefined4 FUN_803f5ea0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18 [2];

  iVar1 = FUN_803f5f44(param_1,local_18);
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    if (param_3 == 0) {
      local_18[0] = local_18[0] & ~param_2;
    }
    else {
      local_18[0] = local_18[0] | param_2;
    }
    uVar2 = FUN_803f5f1c(param_1,local_18[0]);
  }
  return uVar2;
}


/* 0x803f5f1c */

void FUN_803f5f1c(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x80206910,param_2);
  return;
}


/* 0x803f5f44 */

void FUN_803f5f44(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0xc0206911,param_2);
  return;
}


/* 0x803f5f6c */

void FUN_803f5f6c(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0x80206918,param_2);
  return;
}


/* 0x803f5f94 */

void FUN_803f5f94(undefined4 param_1,undefined4 param_2)

{
  FUN_803f5fbc(param_1,0xc0206917,param_2);
  return;
}


/* 0x803f5fbc */

undefined4 FUN_803f5fbc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == -0x7fdf96e7) {
LAB_803f60d8:
    iVar1 = FUN_803f64b0(param_3);
    if ((iVar1 == -1) && (iVar1 = FUN_803f5148(param_3), iVar1 == -1)) {
      return 0xffffffff;
    }
    uVar2 = FUN_803f6174(param_1,param_2);
    return uVar2;
  }
  if (param_2 < -0x7fdf96e6) {
    if (param_2 == -0x7fdf96f0) {
LAB_803f611c:
      uVar2 = FUN_803f6174(param_1,param_2,param_3);
      return uVar2;
    }
    if (param_2 < -0x7fdf96ef) {
      if ((param_2 == -0x7fdf96f4) || (param_2 == -0x7fdf96f2)) goto LAB_803f60d8;
    }
    else {
      if (param_2 == -0x7fdf96ea) goto LAB_803f611c;
      if (param_2 < -0x7fdf96e9) {
        if (param_2 == -0x7fdf96ed) goto LAB_803f60d8;
      }
      else if (param_2 == -0x7fdf96e8) goto LAB_803f611c;
    }
  }
  else {
    if (param_2 == -0x3fdf96e9) {
LAB_803f6134:
      uVar2 = FUN_803f6204(param_1,param_2,param_3);
      return uVar2;
    }
    if (param_2 < -0x3fdf96e8) {
      if (param_2 == -0x7fbf96e6) goto LAB_803f60d8;
      if (param_2 == -0x3fdf96ef) goto LAB_803f6134;
    }
    else if ((-0x3fdf96e0 < param_2) && ((param_2 < -0x3fdf96dc || (param_2 == -0x3fdf96db))))
    goto LAB_803f6134;
  }
  FUN_805f24e0(0x2d);
  return 0xffffffff;
}


/* 0x803f6174 */

void FUN_803f6174(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;

  FUN_805e5570(auStack_30,param_1,0x10);
  if ((param_2 == -0x7fdf96f0) || (param_2 == -0x7fdf96e8)) {
    local_20 = param_3;
  }
  else {
    FUN_80604a5c(&local_20,0x10);
    local_20 = CONCAT13(0x10,CONCAT12(2,local_20._2_2_));
    local_1c = param_3;
  }
  FUN_803f62ac(param_2,auStack_30);
  return;
}


/* 0x803f6204 */

undefined4 FUN_803f6204(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;

  FUN_805e5570(auStack_30,param_1,0x10);
  iVar1 = FUN_803f62ac(param_2,auStack_30);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == -0x3fdf96ef) {
      local_1c = local_20;
    }
    else if (param_2 == -0x3fdf96e9) {
      local_1c = local_20;
    }
    *param_3 = local_1c;
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803f62ac */

undefined4 FUN_803f62ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_803fb0cc(2,3,0);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_805f54a4(iVar1,param_1,param_2);
    FUN_805f53c4(iVar1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      if (iVar3 != -1) {
        FUN_805f24e0(iVar3);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x803f6344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_803f6344(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined1 auStack_38 [16];
  byte local_28 [16];

  FUN_805e5570(local_28,param_1,0x10);
  for (pbVar6 = local_28;
      ((pbVar6 < local_28 + 0x10 && (*pbVar6 != 0)) && ((*pbVar6 < 0x30 || (0x39 < *pbVar6))));
      pbVar6 = pbVar6 + 1) {
  }
  if ((*pbVar6 == 0) || (iVar8 = 0, pbVar6 == local_28 + 0x10)) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    bVar1 = *pbVar6;
    bVar2 = *pbVar6;
    pbVar7 = pbVar6;
    while ((0x2f < bVar2 && (*pbVar7 < 0x3a))) {
      bVar3 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      bVar2 = *pbVar7;
      iVar8 = (uint)bVar3 + iVar8 * 10 + -0x30;
    }
    *pbVar6 = 0;
    for (puVar4 = _DAT_8091daec;
        (puVar4 != (undefined4 *)0x0 &&
        ((iVar5 = FUN_806046d0(*puVar4,local_28,pbVar6 + (-0xf - (int)auStack_38)), iVar5 != 0 ||
         (iVar8 != *(short *)((int)puVar4 + 0x16))))); puVar4 = (undefined4 *)puVar4[1]) {
    }
    *pbVar6 = bVar1;
  }
  return puVar4;
}


/* 0x803f64b0 */

uint FUN_803f64b0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 auStack_28 [16];
  uint local_18 [4];

  puVar6 = local_18;
  if (param_1 == (byte *)0x0) {
LAB_803f66f4:
    FUN_805f24e0(0x2b0001);
    return 0xffffffff;
  }
  do {
    uVar5 = 0;
    iVar7 = 10;
    if (*param_1 == 0x30) {
      iVar7 = 8;
      param_1 = param_1 + 1;
    }
    if ((*param_1 == 0x78) || (*param_1 == 0x58)) {
      iVar7 = 0x10;
      param_1 = param_1 + 1;
    }
    bVar1 = *param_1;
    while (uVar2 = (uint)bVar1, uVar2 != 0) {
      pbVar4 = PTR_PTR_80916aa0 + uVar2;
      if ((*pbVar4 & 4) == 0) {
        if ((iVar7 != 0x10) || ((*pbVar4 & 0x40) == 0)) break;
        if ((*pbVar4 & 2) == 0) {
          iVar3 = uVar5 * 0x10 + -0x41;
        }
        else {
          iVar3 = uVar5 * 0x10 + -0x61;
        }
        uVar5 = iVar3 + uVar2 + 10;
      }
      else {
        uVar5 = uVar5 * iVar7 + -0x30 + uVar2;
      }
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    if (*param_1 != 0x2e) {
      if ((*param_1 != 0) && ((PTR_PTR_80916aa0[*param_1] & 0x28) == 0)) goto LAB_803f66f4;
      *puVar6 = uVar5;
      iVar7 = (int)puVar6 + (-0xc - (int)auStack_28) >> 2;
      if (iVar7 == 2) {
        if (0xffffff < uVar5) goto LAB_803f66f4;
        uVar5 = local_18[0] << 0x18 | local_18[1];
      }
      else {
        if (iVar7 < 3) {
          if (iVar7 == 1) {
            return local_18[0];
          }
          goto LAB_803f66f4;
        }
        if (iVar7 == 3) {
          if (0xffff < uVar5) goto LAB_803f66f4;
          uVar5 = local_18[0] << 0x18 | local_18[1] << 0x10 | local_18[2];
        }
        else {
          if ((iVar7 != 4) || (0xff < uVar5)) goto LAB_803f66f4;
          uVar5 = local_18[0] << 0x18 | local_18[1] << 0x10 | local_18[2] << 8 | local_18[3];
        }
      }
      return uVar5;
    }
    if (local_18 + 3 <= puVar6 || 0xff < uVar5) goto LAB_803f66f4;
    *puVar6 = uVar5;
    puVar6 = puVar6 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


/* 0x803f6718 */

uint FUN_803f6718(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0xc0000000) == 0x80000000) {
      return param_1 & 0xffff;
    }
    uVar1 = 0xfff0000;
    if ((param_1 & 0xe0000000) == 0xc0000000) {
      return param_1 & 0xff;
    }
  }
  else {
    uVar1 = 0xff0000;
  }
  return param_1 & (uVar1 | 0xffff);
}


/* 0x803f6770 */

void FUN_803f6770(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_1 < 0x80) {
    uVar1 = 0xffffff;
    uVar2 = param_1 << 0x18;
  }
  else {
    if (param_1 < 0x10000) {
      uVar2 = param_1 << 0x10;
      param_2 = param_2 & 0xffff;
      goto LAB_803f67cc;
    }
    if (param_1 < 0x1000000) {
      uVar2 = param_1 << 8;
      param_2 = param_2 & 0xff;
      goto LAB_803f67cc;
    }
    uVar1 = 0xfffffff;
    uVar2 = param_1 << 0x1c;
  }
  param_2 = param_2 & uVar1;
LAB_803f67cc:
  *param_3 = uVar2 | param_2;
  return;
}


/* 0x803f67dc */

undefined4 FUN_803f67dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_805f84d4(4);
  if (iVar1 != 0) {
    FUN_803f6770(param_2,param_3,iVar1);
  }
  FUN_805e4eb0(param_1,iVar1,4);
  return param_1;
}


/* 0x803f6854 */

uint FUN_803f6854(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    if ((param_1 & 0xc0000000) == 0x80000000) {
      uVar1 = param_1 >> 0x10;
    }
    else {
      uVar1 = param_1 >> 0x1c;
      if ((param_1 & 0xe0000000) == 0xc0000000) {
        uVar1 = param_1 >> 8;
      }
    }
  }
  else {
    uVar1 = param_1 >> 0x18;
  }
  return uVar1;
}


/* 0x803f68a0 */

void FUN_803f68a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_803f64b0();
  uVar1 = FUN_803db350(uVar1);
  FUN_803f6a88(uVar1,param_2);
  return;
}


/* 0x803f68dc */

uint FUN_803f68dc(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint local_20 [4];
  uint auStack_10 [2];

  puVar8 = local_20;
  do {
    uVar6 = 0;
    iVar9 = 10;
    if (*param_1 == 0x30) {
      iVar9 = 8;
      param_1 = param_1 + 1;
    }
    if ((*param_1 == 0x78) || (*param_1 == 0x58)) {
      iVar9 = 0x10;
      param_1 = param_1 + 1;
    }
    bVar1 = *param_1;
    while (uVar5 = (uint)bVar1, uVar5 != 0) {
      pbVar3 = PTR_PTR_80916aa0 + uVar5;
      if ((*pbVar3 & 4) == 0) {
        if ((iVar9 != 0x10) || ((*pbVar3 & 0x40) == 0)) break;
        if ((*pbVar3 & 2) == 0) {
          iVar2 = uVar6 * 0x10 + -0x41;
        }
        else {
          iVar2 = uVar6 * 0x10 + -0x61;
        }
        uVar6 = iVar2 + uVar5 + 10;
      }
      else {
        uVar6 = uVar6 * iVar9 + -0x30 + uVar5;
      }
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    if (*param_1 != 0x2e) {
      if ((*param_1 == 0) || ((PTR_PTR_80916aa0[*param_1] & 0x28) != 0)) {
        *puVar8 = uVar6;
        puVar4 = local_20;
        uVar5 = (int)puVar8 + (4 - (int)puVar4) >> 2;
        uVar6 = 0;
        if (uVar5 < 5) {
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              uVar6 = uVar6 + 1;
              uVar7 = uVar7 << 8 | *puVar4 & 0xff;
              puVar4 = puVar4 + 1;
            } while (uVar6 < uVar5);
          }
          return uVar7;
        }
      }
LAB_803f6a3c:
      FUN_805f24e0(0x2b0002);
      return 0xffffffff;
    }
    if (auStack_10 <= puVar8) goto LAB_803f6a3c;
    *puVar8 = uVar6;
    puVar8 = puVar8 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


/* 0x803f6a88 */

void FUN_803f6a88(uint param_1,undefined4 param_2)

{
  undefined1 local_res0;
  undefined1 uStackX_1;

  local_res0 = (undefined1)(param_1 >> 0x18);
  uStackX_1 = (undefined1)(param_1 >> 0x10);
  FUN_805f2cf0(param_2,s__d__d__d__d_8083a080,local_res0,uStackX_1,param_1 >> 8 & 0xff,
               param_1 & 0xff);
  return;
}


/* 0x803f6acc */

int FUN_803f6acc(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_805f84d4(0x12);
  if (iVar1 != 0) {
    FUN_803f6a88(param_1,iVar1);
  }
  return iVar1;
}


/* 0x803f6b18 */

undefined4 FUN_803f6b18(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar1 = FUN_803f64b0();
  piVar2 = (int *)FUN_805f2470();
  uVar3 = 0xffffffff;
  if (*piVar2 != 0x2b0001) {
    *param_2 = uVar1;
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x803f6b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f6b70(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 0;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 0;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc74) = 0;
      *(code **)(iVar2 + -0x7f51bc70) = FUN_803dfce0;
      *(undefined4 *)(iVar2 + -0x7f51bc6c) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc68) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc64) = 0;
      *(code **)(iVar2 + -0x7f51bc60) = FUN_803de300;
      *(undefined4 *)(iVar2 + -0x7f51bc5c) = 0;
      *(code **)(iVar2 + -0x7f51bc58) = FUN_803df078;
      *(code **)(iVar2 + -0x7f51bc54) = FUN_803df128;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
      DAT_808396e8 = param_1[1];
      DAT_808396f4 = param_1[2];
      DAT_808396ec = param_1[3];
      DAT_8083a254 = DAT_8083a254 + 1;
      _DAT_8091db20 = *param_1 & 0xfffffffe;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f6cac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_803f6cac(void)

{
  return _DAT_8091db20 & 1;
}


/* 0x803f6cbc */

undefined4 FUN_803f6cbc(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    uVar1 = 0;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 3;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 0xff;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 3;
      *(code **)(iVar2 + -0x7f51bc74) = FUN_803e321c;
      *(code **)(iVar2 + -0x7f51bc70) = FUN_803e3410;
      *(undefined4 *)(iVar2 + -0x7f51bc6c) = 0;
      *(code **)(iVar2 + -0x7f51bc68) = FUN_803e3588;
      *(code **)(iVar2 + -0x7f51bc64) = FUN_803e3724;
      DAT_8083a254 = DAT_8083a254 + 1;
      *(undefined4 *)(iVar2 + -0x7f51bc60) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc5c) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc58) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc54) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f6d7c */

undefined4 FUN_803f6d7c(void)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    uVar1 = 0;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 3;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 0;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 3;
      *(code **)(iVar2 + -0x7f51bc74) = FUN_803e321c;
      *(code **)(iVar2 + -0x7f51bc70) = FUN_803e3410;
      *(undefined4 *)(iVar2 + -0x7f51bc6c) = 0;
      *(code **)(iVar2 + -0x7f51bc68) = FUN_803e3588;
      *(code **)(iVar2 + -0x7f51bc64) = FUN_803e3724;
      *(code **)(iVar2 + -0x7f51bc60) = FUN_803e31d0;
      DAT_8083a254 = DAT_8083a254 + 1;
      *(undefined4 *)(iVar2 + -0x7f51bc5c) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc58) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc54) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f6e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f6e48(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (param_1 == (int *)0x0) {
    FUN_805f24e0(0x5b0001);
    uVar1 = 0xffffffff;
  }
  else {
    iVar5 = 0;
    piVar4 = (int *)&DAT_80ae3eac;
    piVar3 = (int *)&DAT_80ae3f0c;
    *param_1 = 0;
    param_1[0xd] = 0;
    do {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      *param_1 = *param_1 + iVar2;
      iVar2 = *piVar4;
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      param_1[0xd] = param_1[0xd] + iVar2;
    } while (iVar5 < 0x12);
    *param_1 = *param_1 + _DAT_80ae3ef8 + _DAT_80ae3efc + _DAT_80ae3f00 + _DAT_80ae3f04;
    param_1[1] = _DAT_80ae3ef8 + _DAT_80ae3efc + _DAT_80ae3f00 + _DAT_80ae3f04;
    param_1[2] = _DAT_80ae3f18;
    param_1[3] = _DAT_80ae3f38;
    param_1[4] = _DAT_80ae3f3c;
    param_1[5] = _DAT_80ae3f1c;
    param_1[6] = _DAT_80ae3f20;
    param_1[7] = _DAT_80ae3f2c;
    param_1[8] = _DAT_80ae3f0c;
    param_1[9] = _DAT_80ae3f40;
    param_1[10] = _DAT_80ae3f44;
    param_1[0xb] = _DAT_80ae3f50;
    param_1[0xc] = _DAT_80ae3f54;
    param_1[0xe] = _DAT_80ae3ea0;
    param_1[0xf] = _DAT_80ae3eb8;
    param_1[0x10] = _DAT_80ae3ed8;
    param_1[0x11] = _DAT_80ae3edc;
    param_1[0x12] = _DAT_80ae3ebc;
    param_1[0x13] = _DAT_80ae3ec0;
    param_1[0x14] = _DAT_80ae3ecc;
    param_1[0x15] = _DAT_80ae3eac;
    param_1[0x16] = _DAT_80ae3ee0;
    param_1[0x17] = _DAT_80ae3ee4;
    param_1[0x18] = _DAT_80ae3ef0;
    uVar1 = 0;
    param_1[0x19] = _DAT_80ae3ef4;
  }
  return uVar1;
}


/* 0x803f6ff8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f6ff8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
    FUN_805f24e0(0x5b0001);
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = FUN_803f1c70();
    piVar3 = (int *)_DAT_8091db4c;
    param_1[8] = 0;
    for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((*(short *)(piVar3[10] + 8) == 4) || (*(short *)(piVar3[10] + 8) == 5)) {
        param_1[8] = param_1[8] + 1;
      }
    }
    FUN_803f1d20(uVar2);
    *param_1 = 4;
    param_1[1] = 1000;
    param_1[2] = 64000;
    param_1[3] = 0xffffffff;
    param_1[4] = _DAT_80ae4230;
    param_1[5] = _DAT_80ae4234;
    param_1[6] = _DAT_80ae4240;
    param_1[7] = _DAT_80ae423c;
    param_1[9] = _DAT_80ae4294;
    uVar2 = _DAT_8091db3c;
    param_1[10] = (_DAT_80ae426c - _DAT_80ae4278) - _DAT_80ae425c;
    param_1[0xb] = _DAT_80ae4278;
    uVar1 = 0;
    param_1[0xc] = _DAT_80ae42a0 + _DAT_80ae42a4 + _DAT_80ae42a8;
    param_1[0xd] = uVar2;
  }
  return uVar1;
}


/* 0x803f7140 */

int FUN_803f7140(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 1;
  if ((((*(uint *)(param_1 + 4) <= *(uint *)(param_2 + 4)) &&
       (iVar1 = -1, *(uint *)(param_2 + 4) <= *(uint *)(param_1 + 4))) &&
      (iVar1 = *(int *)(param_1 + 8) - *(int *)(param_2 + 8), iVar1 == 0)) &&
     (iVar1 = 1, *(uint *)(param_1 + 0xc) <= *(uint *)(param_2 + 0xc))) {
    if (*(uint *)(param_1 + 0xc) < *(uint *)(param_2 + 0xc)) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_2 + 0x10);
    }
  }
  return iVar1;
}


/* 0x803f71b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f71b8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  undefined1 auStack_30 [4];
  int local_2c;
  uint local_28;
  int local_24;
  uint local_20;

  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x5b0001;
  }
  else {
    local_48 = 0xb;
    local_44 = -1;
    local_40 = 0xffffffff;
    local_3c = -1;
    local_38 = 0xffffffff;
    uVar2 = FUN_803f1c70();
    if (_DAT_8091db4c != (int *)0x0) {
      piVar3 = _DAT_8091db4c;
      do {
        local_2c = piVar3[7];
        local_28 = (uint)*(ushort *)(piVar3 + 8);
        local_24 = piVar3[5];
        local_20 = (uint)*(ushort *)(piVar3 + 6);
        if (param_1 == 0xa0) {
          iVar1 = FUN_803f7140(auStack_30,param_2);
          if (iVar1 == 0) {
            *param_2 = *(undefined4 *)
                        (&DAT_8083a090 + ((int)((uint)*(ushort *)(piVar3[10] + 8) << 0x10) >> 0xe));
            FUN_803f1d20(uVar2);
            return 0;
          }
        }
        else {
          iVar1 = FUN_803f7140(auStack_30,param_2);
          if ((-1 < iVar1) && (iVar1 = FUN_803f7140(auStack_30,&local_48), iVar1 < 0)) {
            local_44 = piVar3[7];
            local_40 = (uint)*(ushort *)(piVar3 + 8);
            local_3c = piVar3[5];
            local_38 = (uint)*(ushort *)(piVar3 + 6);
            local_48 = (int)*(short *)(piVar3[10] + 8);
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
    FUN_803f1d20(uVar2);
    if (local_48 != 0xb) {
      *param_2 = *(undefined4 *)(&DAT_8083a090 + local_48 * 4);
      param_2[1] = local_44;
      param_2[2] = local_40;
      param_2[3] = local_3c;
      param_2[4] = local_38;
      return 0;
    }
    uVar2 = 0x5b0002;
  }
  FUN_805f24e0(uVar2);
  return 0xffffffff;
}


/* 0x803f7388 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f7388(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if ((param_1 == (int *)0x0) || (*param_1 != 0xc)) {
    uVar1 = 0x5b0001;
  }
  else {
    uVar3 = param_1[2];
    uVar4 = param_1[4];
    iVar6 = param_1[1];
    iVar5 = param_1[3];
    uVar1 = FUN_803f1c70();
    iVar5 = FUN_803dd270(&DAT_80ae4300,iVar5,uVar4 & 0xffff,iVar6,uVar3 & 0xffff,0);
    if (iVar5 == 0) {
      FUN_803f1d20(uVar1);
      uVar1 = 0x5b0002;
    }
    else {
      FUN_803f1d20(uVar1);
      iVar6 = 0;
      if (0 < _DAT_8091dd2c) {
        iVar2 = _DAT_8091dd34;
        do {
          if (*(int *)(iVar2 + 4) == *(int *)(iVar5 + 0x24)) break;
          iVar6 = iVar6 + 1;
          iVar2 = iVar2 + 0x10;
        } while (iVar6 < _DAT_8091dd2c);
        if (iVar6 < _DAT_8091dd2c) {
          uVar1 = FUN_805f53c4(iVar6 + 3);
          return uVar1;
        }
      }
      uVar1 = 0x5b0003;
    }
  }
  FUN_805f24e0(uVar1);
  return 0xffffffff;
}


/* 0x803f74d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f74d8(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    FUN_805f24e0(0x5b0001);
    uVar1 = 0xffffffff;
  }
  else {
    param_1[1] = _DAT_80ae4350 + _DAT_80ae4354;
    param_1[3] = _DAT_80ae4364;
    *param_1 = _DAT_80ae4340 -
               (_DAT_80ae4344 + _DAT_80ae4348 + _DAT_80ae434c + _DAT_80ae4354 + _DAT_80ae4358);
    uVar1 = 0;
    param_1[2] = _DAT_80ae4344 + _DAT_80ae4348 + _DAT_80ae434c;
  }
  return uVar1;
}


/* 0x803f757c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803f757c(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint local_20;
  uint local_1c;

  if (param_2 == (uint *)0x0) {
    uVar2 = 0x5b0001;
  }
  else {
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    uVar2 = FUN_803f1c70();
    for (piVar4 = (int *)_DAT_8091db58; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      uVar3 = piVar4[7];
      uVar1 = (uint)*(ushort *)(piVar4 + 8);
      if (param_1 == 0xa0) {
        if ((*param_2 == uVar3) && (param_2[1] == uVar1)) {
          FUN_803f1d20(uVar2);
          return 0;
        }
      }
      else if (((*param_2 < uVar3) || ((uVar3 == *param_2 && ((int)param_2[1] <= (int)uVar1)))) &&
              ((uVar3 < local_20 || ((uVar3 == local_20 && ((int)uVar1 < (int)local_1c)))))) {
        local_20 = uVar3;
        local_1c = uVar1;
      }
    }
    FUN_803f1d20(uVar2);
    if (local_1c != 0xffffffff) {
      *param_2 = local_20;
      param_2[1] = local_1c;
      return 0;
    }
    uVar2 = 0x5b0002;
  }
  FUN_805f24e0(uVar2);
  return 0xffffffff;
}


/* 0x803f76d0 */

int FUN_803f76d0(void)

{
  int iVar1;
  int iVar2;

  if (DAT_8083a0c4 == 0) {
    DAT_8083a0c4 = FUN_80610fb8(1,1);
    iVar1 = 0;
    if (DAT_8083a0c4 == 0) {
      iVar1 = -1;
    }
    else {
      iVar2 = -0x7f6b0620;
      do {
        FUN_80606660(iVar2);
        iVar1 = iVar1 + 1;
        iVar2 = iVar2 + 0xc;
      } while (iVar1 < 0x37);
      FUN_80606660(0x8094f9d0);
      iVar1 = FUN_805f9b08(FUN_803f8c98);
      iVar1 = -(uint)(iVar1 != 0);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x803f7778 */

int FUN_803f7778(undefined4 param_1,code *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_120 [256];
  undefined1 auStack_20 [8];

  FUN_80604a5c(auStack_120,0xff);
  FUN_80604a5c(auStack_20,8);
  bVar1 = false;
  FUN_80621c94(DAT_8083a0c4,0xffffffff);
  iVar3 = (*param_2)(auStack_20,0);
  if ((iVar3 == 0) && (iVar3 = FUN_803f87a0(auStack_20,param_1), iVar3 == 0)) {
    for (iVar3 = FUN_806067e4(0x8094f9d0); iVar3 != 0; iVar3 = FUN_8060686c(iVar3)) {
      iVar4 = thunk_FUN_805e5124(iVar3 + 8,auStack_20);
      if (iVar4 == 0) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      iVar3 = FUN_805f84d4(0x1c);
      if (iVar3 == 0) goto LAB_803f78fc;
      FUN_80604a5c(iVar3,0x1c);
      FUN_805e5570(iVar3 + 8,auStack_20,7);
      *(undefined1 *)(iVar3 + 0xf) = 0;
      FUN_80606670(0x8094f9d0,iVar3);
    }
    FUN_805f2cf0(auStack_120,s__d__s_8083a0c8,param_1,param_3);
    iVar4 = (*param_2)(auStack_120,param_5);
    if (iVar4 != 0) {
      FUN_803f816c(iVar4,0x80046904,*(undefined4 *)(iVar4 + 0x7c));
      FUN_80606670(iVar3 + 0x10,iVar4);
      uVar2 = DAT_8083a0c4;
      *(code **)(iVar4 + 0x68) = FUN_803f7ef4;
      FUN_80621a38(uVar2);
      return iVar4;
    }
  }
LAB_803f78fc:
  FUN_805f24e0(0x6d0001);
  FUN_80621a38(DAT_8083a0c4);
  return 0;
}


/* 0x803f793c */

int FUN_803f793c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    iVar1 = 0x3e;
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x80))(param_1);
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1a8) = 1;
    *(undefined4 *)(param_1 + 0x1ac) = 1;
  }
  return iVar1;
}


/* 0x803f79a4 */

undefined4 FUN_803f79a4(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x3e;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 4))(param_1);
  }
  return uVar1;
}


/* 0x803f79e8 */

void FUN_803f79e8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    for (iVar1 = FUN_806067e4(0x8094f9d0); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
      for (iVar2 = FUN_806067e4(iVar1 + 0x10); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
        FUN_805f2918(s_Device___s_Unit___d_8083a170,iVar2 + 8,*(undefined4 *)(iVar2 + 0x10));
        FUN_805f2918(s_Description___s_8083a188,iVar2 + 0x14);
        if (*(int *)(iVar2 + 0x6c) != 0) {
          FUN_805f2918(s_Output_protocol__Recv_0x_lx_8083a19c,*(undefined4 *)(iVar2 + 0x6c));
        }
        for (iVar3 = FUN_806067e4(iVar2 + 0x298); iVar3 != 0; iVar3 = FUN_8060686c(iVar3)) {
          FUN_805f2918(s_Protocol___s_Type___ld_Recv_0x_l_8083a1bc,iVar3 + 8,
                       *(undefined4 *)(iVar3 + 0x28),*(undefined4 *)(iVar3 + 0x30),
                       *(undefined4 *)(iVar3 + 0x34));
        }
      }
    }
  }
  else {
    iVar1 = FUN_803f87a0();
    if (iVar1 == 0) {
      FUN_805f2918(s_Device__s_unit__d_not_found__8083a0d0,param_1,param_2);
    }
    else {
      FUN_805f2918(s_Device___s_Unit___d_8083a0f0,iVar1 + 8,*(undefined4 *)(iVar1 + 0x10));
      FUN_805f2918(s_Description___s_8083a108,iVar1 + 0x14);
      if (*(int *)(iVar1 + 0x6c) != 0) {
        FUN_805f2918(s_Output_protocol__Recv_0x_lx_8083a11c,*(undefined4 *)(iVar1 + 0x6c));
      }
      for (iVar1 = FUN_806067e4(iVar1 + 0x298); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
        FUN_805f2918(s_Protocol___s_Type___ld_Recv_0x_l_8083a13c,iVar1 + 8,
                     *(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x30),
                     *(undefined4 *)(iVar1 + 0x34));
      }
    }
  }
  return;
}


/* 0x803f7bc8 */

int FUN_803f7bc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_803f87a0();
  if (iVar1 == 0) {
    uVar3 = 0x6d0002;
  }
  else {
    if ((param_7 == 0x101) && (*(int *)(iVar1 + 0x2a4) != 0)) {
      return 0;
    }
    if (param_7 == 0x102) {
      if (*(int *)(iVar1 + 0x6c) == 0) {
        *(undefined4 *)(iVar1 + 0x6c) = param_3;
        *(undefined4 *)(iVar1 + 0x70) = param_9;
        return iVar1;
      }
LAB_803f7db8:
      uVar3 = 0x6d0005;
    }
    else {
      iVar2 = FUN_806067e4(iVar1 + 0x298);
      while (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x28) == param_7) goto LAB_803f7db8;
        iVar2 = FUN_8060686c();
      }
      iVar2 = FUN_805f84d4(0x44);
      if (iVar2 != 0) {
        FUN_80604a5c(iVar2,0x44);
        *(undefined4 *)(iVar2 + 0x30) = param_3;
        *(undefined4 *)(iVar2 + 0x34) = param_4;
        *(undefined4 *)(iVar2 + 0x38) = param_5;
        *(undefined4 *)(iVar2 + 0x3c) = param_6;
        *(int *)(iVar2 + 0x28) = param_7;
        *(undefined4 *)(iVar2 + 0x2c) = 0;
        *(undefined4 *)(iVar2 + 0x40) = param_9;
        if (param_8 == 0) {
          uVar3 = FUN_80606714(iVar1 + 0x298);
          FUN_805f2cf0(iVar2 + 8,s_Protocol__d_8083a218,uVar3);
        }
        else {
          FUN_805e5570(iVar2 + 8,param_8,0x20);
        }
        if (param_7 == 0x100) {
          FUN_80606670(iVar1 + 0x298,iVar2);
          return iVar1;
        }
        if (param_7 == 0x101) {
          FUN_80606824(iVar1 + 0x298,0,iVar2);
          *(undefined4 *)(iVar1 + 0x2a4) = 1;
          return iVar1;
        }
        if (*(int *)(iVar1 + 0x2a4) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_806067e4(iVar1 + 0x298);
        }
        FUN_80606824(iVar1 + 0x298,uVar3,iVar2);
        return iVar1;
      }
      FUN_800f5450(s_muxBind_cannot_allocate_protocol_8083a1f0,1,2,3,4,5,6);
      uVar3 = 0x6d0004;
    }
  }
  FUN_805f24e0(uVar3);
  return 0;
}


/* 0x803f7e14 */

undefined4 FUN_803f7e14(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    return 0x3e;
  }
  if ((param_2 != 0) &&
     (((*(byte *)(param_2 + 0x11) & 0x10) != 0 || ((*(byte *)(param_2 + 0x11) & 0x20) != 0)))) {
    *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = FUN_803f86d8(param_1,param_2,auStack_30);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar1 = (**(code **)(param_1 + 0x6c))
                      (*(undefined4 *)(param_1 + 100),local_18,param_2,auStack_30,
                       *(undefined4 *)(param_1 + 0x70));
    if (iVar1 == 1) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x80) + 0x10))(param_1,param_2);
  return uVar2;
}


/* 0x803f7ef4 */

undefined4 FUN_803f7ef4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_38 [24];
  int local_20;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0xffffffff;
    if (param_2 != 0) {
      FUN_804001f0(param_2);
      uVar1 = 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_80606714(param_1 + 0x298);
    if (0 < iVar2) {
      for (iVar2 = FUN_806067e4(param_1 + 0x298); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
        iVar3 = FUN_803f86d8(param_1,param_2,auStack_38);
        if (iVar3 == -1) {
          *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + 1;
          break;
        }
        if ((*(int *)(iVar2 + 0x28) == 0x101) || (*(int *)(iVar2 + 0x28) == local_20)) {
          iVar3 = (**(code **)(iVar2 + 0x30))
                            (param_1,local_20,param_2,auStack_38,*(undefined4 *)(iVar2 + 0x40));
joined_r0x803f7fd8:
          if (iVar3 == 1) {
            return 0;
          }
        }
        else if (*(int *)(iVar2 + 0x28) == 0x100) {
          iVar3 = (**(code **)(iVar2 + 0x30))
                            (param_1,local_20,param_2,0,*(undefined4 *)(iVar2 + 0x40));
          goto joined_r0x803f7fd8;
        }
      }
      *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
    }
    uVar1 = 0;
    if (param_2 != 0) {
      FUN_804001f0(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803f8084 */

undefined4 FUN_803f8084(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];
  undefined4 local_18;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    return 0x3e;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = FUN_803f86d8(param_1,param_2,auStack_30);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar1 = (**(code **)(param_1 + 0x6c))
                      (*(undefined4 *)(param_1 + 100),local_18,param_2,auStack_30,
                       *(undefined4 *)(param_1 + 0x70));
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = (**(code **)(*(int *)(param_1 + 0x80) + 0x20))(param_1,param_2);
  return uVar2;
}


/* 0x803f812c */

undefined4 FUN_803f812c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x3e;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x24))();
  }
  return uVar1;
}


/* 0x803f816c */

undefined4 FUN_803f816c(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    return 0x3e;
  }
  if (param_2 == -0x7ffb96f5) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x80) + 0x18);
LAB_803f81f8:
    uVar2 = (*pcVar1)(param_1,param_3);
  }
  else {
    if (param_2 < -0x7ffb96f4) {
      if (param_2 == -0x7ffb96f6) {
        pcVar1 = *(code **)(*(int *)(param_1 + 0x80) + 0x14);
        goto LAB_803f81f8;
      }
    }
    else if (param_2 == -0x3ff796f4) {
      pcVar1 = *(code **)(*(int *)(param_1 + 0x80) + 0x1c);
      goto LAB_803f81f8;
    }
    uVar2 = (**(code **)(*(int *)(param_1 + 0x80) + 0xc))();
  }
  return uVar2;
}


/* 0x803f8228 */

undefined4 FUN_803f8228(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x3e;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x14))();
  }
  return uVar1;
}


/* 0x803f8268 */

undefined4 FUN_803f8268(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x3e;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x18))();
  }
  return uVar1;
}


/* 0x803f82a8 */

undefined4 FUN_803f82a8(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x3e;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x1c))();
  }
  return uVar1;
}


/* 0x803f82e8 */

undefined4 FUN_803f82e8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0x16;
  }
  else {
    if (param_2 == 0x102) {
      if (*(int *)(param_1 + 0x6c) != 0) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        return 0;
      }
    }
    else {
      for (iVar2 = FUN_806067e4(param_1 + 0x298); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
        if ((*(int *)(iVar2 + 0x30) == param_3) && (*(int *)(iVar2 + 0x28) == param_2)) {
          if (*(int *)(iVar2 + 0x28) == 0x101) {
            *(undefined4 *)(param_1 + 0x2a4) = 0;
          }
          FUN_8060671c(param_1 + 0x298,iVar2);
          FUN_805f84f8(iVar2);
          return 0;
        }
      }
    }
    FUN_805f24e0(0x16);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f83e8 */

undefined4 FUN_803f83e8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = FUN_803f87a0();
  if (iVar1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar5 = 0xffffffff;
  }
  else {
    FUN_80621c94(DAT_8083a0c4,0xffffffff);
    iVar2 = FUN_806067e4(0x8094f9d0);
    while ((iVar2 != 0 && (iVar3 = thunk_FUN_805e5124(iVar2 + 8,param_1), iVar3 != 0))) {
      iVar2 = FUN_8060686c(iVar2);
    }
    iVar3 = FUN_806067e4(iVar1 + 0x298);
    while (iVar3 != 0) {
      iVar4 = FUN_8060686c(iVar3);
      if (*(int *)(iVar3 + 0x34) == 0) {
        FUN_8060671c(iVar1 + 0x298,iVar3);
        FUN_805f84f8(iVar3);
        iVar3 = iVar4;
      }
      else {
        (**(code **)(iVar3 + 0x34))(iVar1,*(undefined4 *)(iVar3 + 0x40));
        iVar3 = iVar4;
      }
    }
    iVar3 = (**(code **)(*(int *)(iVar1 + 0x80) + 8))(iVar1);
    if (iVar3 == 0) {
      FUN_8060671c(iVar2 + 0x10,iVar1);
      FUN_805f84f8(*(undefined4 *)(iVar1 + 100));
      iVar1 = FUN_80606714(iVar2 + 0x10);
      if (iVar1 == 0) {
        FUN_8060671c(0x8094f9d0,iVar2);
        FUN_805f84f8(iVar2);
      }
      FUN_80621a38(DAT_8083a0c4);
      uVar5 = 0;
    }
    else {
      FUN_805f24e0(0x6d0006);
      FUN_80621a38(DAT_8083a0c4);
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}


/* 0x803f858c */

int FUN_803f858c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    iVar1 = 0;
  }
  else if (*(int *)(*(int *)(param_1 + 0x80) + 0x28) == 0) {
    if (*(int *)(param_1 + 0x188) < 8) {
      if (*(int *)(param_1 + 0x188) < 6) {
        return 0;
      }
      if (*(int *)(param_2 + 8) - **(int **)(param_2 + 0x1c) < 0xe) {
        iVar1 = FUN_803ee308(param_2,0xe,1);
      }
      else {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -0xe;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 0xe;
        iVar1 = param_2;
      }
      if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x11) & 2) != 0)) {
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 0xe;
      }
      FUN_8061fd60(*(undefined4 *)(param_4 + 8),*(undefined4 *)(iVar1 + 8),
                   *(undefined4 *)(param_4 + 0xc));
      FUN_8061fd60(*(undefined4 *)(param_3 + 8),*(int *)(iVar1 + 8) + *(int *)(param_4 + 0xc),
                   *(undefined4 *)(param_3 + 0xc));
      *(undefined2 *)(*(int *)(iVar1 + 8) + 0xc) = *(undefined2 *)(param_4 + 0x12);
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x28))(param_2,param_3,param_4);
  }
  return iVar1;
}


/* 0x803f86d8 */

undefined4 FUN_803f86d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(int *)(*(int *)(param_1 + 0x80) + 0x2c) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x80) + 0x2c))(param_2,param_3);
    }
  }
  return uVar1;
}


/* 0x803f8728 */

undefined4
FUN_803f8728(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x80);
    if (*(int *)(iVar1 + 0x28) == 0) {
      uVar2 = 0xffffffff;
    }
    else if (*(int *)(iVar1 + 0x30) != 0) {
      uVar2 = (**(code **)(iVar1 + 0x30))(param_2,param_3,param_4,param_5,param_6);
    }
  }
  return uVar2;
}


/* 0x803f87a0 */

int FUN_803f87a0(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar2 = FUN_806067e4(0x8094f9d0);
  do {
    if (iVar2 == 0) {
LAB_803f880c:
      iVar3 = 0;
      if (bVar1) {
        iVar2 = FUN_806067e4(iVar2 + 0x10);
        while ((iVar3 = 0, iVar2 != 0 && (iVar3 = iVar2, *(int *)(iVar2 + 0x10) != param_2))) {
          iVar2 = FUN_8060686c();
        }
      }
      return iVar3;
    }
    iVar3 = thunk_FUN_805e5124(iVar2 + 8,param_1);
    if (iVar3 == 0) {
      bVar1 = true;
      goto LAB_803f880c;
    }
    iVar2 = FUN_8060686c(iVar2);
  } while( true );
}


/* 0x803f8868 */

bool FUN_803f8868(void)

{
  int iVar1;

  iVar1 = FUN_803f87a0();
  return iVar1 != 0;
}


/* 0x803f8888 */

void FUN_803f8888(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
  }
  else {
    if (DAT_8083a0c0 != 0) {
      FUN_800f5450(s_muxTxRestart_8083a224,1,2,3,4,5,6);
    }
    for (iVar1 = FUN_806067e4(param_1 + 0x298); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
      if (*(int *)(iVar1 + 0x38) != 0) {
        (**(code **)(iVar1 + 0x38))(param_1,*(undefined4 *)(iVar1 + 0x40));
      }
    }
  }
  return;
}


/* 0x803f894c */

void FUN_803f894c(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_805f24e0(0x6d0002);
  }
  else {
    if (DAT_8083a0c0 != 0) {
      FUN_800f5450(s_muxError_8083a234,1,2,3,4,5,6);
    }
    for (iVar1 = FUN_806067e4(param_1 + 0x298); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
      if (*(int *)(iVar1 + 0x3c) != 0) {
        (**(code **)(iVar1 + 0x3c))(param_1,param_2,*(undefined4 *)(iVar1 + 0x40));
      }
    }
  }
  return;
}


/* 0x803f8a20 */

undefined4 FUN_803f8a20(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  bVar1 = false;
  if (param_1 < 0x37) {
    if (param_1 * 0xc == 0x7f6b0620) {
      FUN_80606660(0);
      iVar2 = FUN_805f84d4(0x10);
      iVar4 = 0;
      if (iVar2 == 0) goto LAB_803f8b10;
    }
    else {
      for (iVar2 = FUN_806067e4(); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
        if (*(int *)(iVar2 + 8) == param_2) {
          bVar1 = true;
          break;
        }
      }
      if (bVar1) {
        return 0xffffffff;
      }
      iVar2 = FUN_805f84d4(0x10);
      if (iVar2 == 0) goto LAB_803f8b10;
      iVar4 = param_1 * 0xc + -0x7f6b0620;
    }
    *(undefined4 *)(iVar2 + 0xc) = param_3;
    *(int *)(iVar2 + 8) = param_2;
    FUN_80606670(iVar4);
    uVar3 = 0;
  }
  else {
LAB_803f8b10:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


/* 0x803f8b34 */

undefined4 FUN_803f8b34(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x37) {
    if (param_1 * 0xc == 0x7f6b0620) {
      return 0;
    }
    iVar1 = FUN_806067e4();
    if (iVar1 == 0) {
      return 0;
    }
    do {
      if (*(int *)(iVar1 + 8) == param_2) {
        return *(undefined4 *)(iVar1 + 0xc);
      }
      iVar1 = FUN_8060686c();
    } while (iVar1 != 0);
  }
  return 0;
}


/* 0x803f8bcc */

undefined4 FUN_803f8bcc(int param_1,int param_2)

{
  int iVar1;

  if (param_1 < 0x37) {
    if (param_1 * 0xc == 0x7f6b0620) {
      return 0xffffffff;
    }
    iVar1 = FUN_806067e4();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    do {
      if (*(int *)(iVar1 + 8) == param_2) {
        FUN_8060671c(param_1 * 0xc + -0x7f6b0620,iVar1);
        FUN_805f84f8(iVar1);
        return 0;
      }
      iVar1 = FUN_8060686c(iVar1);
    } while (iVar1 != 0);
  }
  return 0xffffffff;
}


/* 0x803f8c98 */

undefined4 FUN_803f8c98(void)

{
  int iVar1;
  int iVar2;

  FUN_80621c94(DAT_8083a0c4,0xffffffff);
  for (iVar1 = FUN_806067e4(0x8094f9d0); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
    for (iVar2 = FUN_806067e4(iVar1 + 0x10); iVar2 != 0; iVar2 = FUN_8060686c(iVar2)) {
      if (*(int *)(*(int *)(iVar2 + 0x80) + 4) != 0) {
        (**(code **)(*(int *)(iVar2 + 0x80) + 4))(*(undefined4 *)(iVar2 + 100));
      }
    }
  }
  FUN_80621a38(DAT_8083a0c4);
  return 0;
}


/* 0x803f8d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803f8d60(void)

{
  int iVar1;

  if (DAT_8083a27c == 0) {
    DAT_8083a27c = 1;
    _DAT_8094fc9c = FUN_80607920(0x7f8);
    if (_DAT_8094fc9c == 0) {
      FUN_803f1e48(s_netLibInit__couldn_t_create_job_r_8083a280);
    }
    iVar1 = FUN_805f9b08(FUN_803d6bec);
    if (iVar1 == -1) {
      FUN_800f5450(s_netLibInit__unable_to_add_reset_h_8083a2a8,0,0,0,0,0,0);
    }
    FUN_806110f4(DAT_8083a244,1,0);
    FUN_803f1c40();
    FUN_803edffc();
    FUN_803d6b90();
    FUN_803ed960(&DAT_80839e70);
    FUN_803ed988();
    FUN_803e3e24();
    FUN_803dc580();
    FUN_803dae90();
    _DAT_8091db74 =
         FUN_80612d20(s_tNetTask_8083a2d0,DAT_8083a248,DAT_8083a24c,DAT_8083a250,FUN_803f8ed8,0,0,0,
                      0,0,0,0,0,0,0);
  }
  return -(uint)(_DAT_8091db74 == -1);
}


/* 0x803f8ed8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f8ed8(void)

{
  int iVar1;
  undefined4 uVar2;
  code *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  do {
    FUN_80621c94(DAT_8083a244,0xffffffff);
    while( true ) {
      iVar1 = FUN_80607be0(_DAT_8094fc9c);
      if (iVar1 != 0) break;
      iVar1 = FUN_806079c8(_DAT_8094fc9c,&local_28,0x18);
      if (iVar1 != 0x18) {
        FUN_803f1e48(s_netTask__netJobRing_overflow__8083a2dc);
      }
      uVar2 = FUN_803f1c70();
      (*local_28)(local_24,local_20,local_1c,local_18,local_14);
      FUN_803f1d20(uVar2);
    }
    uVar2 = FUN_803f1c70();
    if ((DAT_8083a240 & 2) != 0) {
      FUN_803de474();
      DAT_8083a240 = DAT_8083a240 & 0xfffffffd;
    }
    if ((DAT_8083a240 & 4) != 0) {
      FUN_803d8bac();
      DAT_8083a240 = DAT_8083a240 & 0xfffffffb;
    }
    FUN_803f1d20(uVar2);
  } while( true );
}


/* 0x803f9010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_803f9010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_5;
  local_c = param_6;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  uVar1 = FUN_806215d0();
  iVar2 = FUN_80607ac8(_DAT_8094fc9c,&local_20,0x18);
  FUN_806215c4(uVar1);
  if (iVar2 == 0x18) {
    FUN_80621a38(DAT_8083a244);
    uVar1 = 0;
  }
  else {
    FUN_803f1e48(s_netJobAdd__ring_buffer_overflow__8083a2fc);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803f90b0 */

void FUN_803f90b0(void)

{
  FUN_805f24e0();
  return;
}


/* 0x803f90d0 */

void FUN_803f90d0(uint param_1)

{
  DAT_8083a240 = DAT_8083a240 | 1 << (param_1 & 0x1f);
  FUN_80621a38(DAT_8083a244);
  return;
}


/* 0x803f9120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f9120(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_28 [2];

  bVar1 = false;
  puVar8 = _DAT_8091daec;
  do {
    if (puVar8 == (undefined4 *)0x0) {
      if (!bVar1) {
        if (param_1 == 0) {
          FUN_805f2958(s_No_network_interface_active__8083a6f0);
        }
        else {
          FUN_805f2958(s___s____No_such_interface_8083a6d4,param_1);
        }
      }
      return;
    }
    uVar2 = FUN_805e5490(*puVar8);
    iVar3 = _DAT_8091db1c;
    if (param_1 == 0) {
joined_r0x803f91c8:
      for (; (iVar3 != 0 && (*(undefined4 **)(iVar3 + 0xc) != puVar8));
          iVar3 = *(int *)(iVar3 + 0x34)) {
      }
      FUN_805f2918(s__s__unit_number__d___8083a534,*puVar8,(int)*(short *)((int)puVar8 + 0x16));
      FUN_803f9444(*(undefined2 *)((int)puVar8 + 0x1a));
      FUN_805f2918(s_Type___s_8083a54c,(&PTR_s_UNDEFINED_8083a32c)[*(byte *)(puVar8 + 7)]);
      bVar1 = true;
      for (piVar7 = (int *)puVar8[2]; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[4]) {
        if (*(char *)(*piVar7 + 1) == '\x02') {
          FUN_803f9400(s_Internet_address_8083a55c,*piVar7);
          if ((*(ushort *)((int)puVar8 + 0x1a) & 0x10) == 0) {
            if ((*(ushort *)((int)puVar8 + 0x1a) & 2) == 0) goto LAB_803f92b0;
            iVar6 = piVar7[1];
            pcVar5 = s_Broadcast_address_8083a590;
          }
          else {
            iVar6 = piVar7[1];
            pcVar5 = s_Destination_Internet_address_8083a570;
          }
          FUN_803f9400(pcVar5,iVar6);
        }
LAB_803f92b0:
      }
      FUN_805f2918(s_Netmask_0x_lx_Subnetmask_0x_lx_8083a5a4,*(undefined4 *)(iVar3 + 0x24),
                   *(undefined4 *)(iVar3 + 0x2c));
      if (((*(ushort *)((int)puVar8 + 0x1a) & 0x10) == 0) &&
         ((*(ushort *)((int)puVar8 + 0x1a) & 8) == 0)) {
        FUN_803f95b4(puVar8 + 0x25);
      }
      FUN_805f2918(s_Metric_is__ld_8083a5cc,puVar8[9]);
      FUN_805f2918(s_Maximum_Transfer_Unit_size_is__l_8083a5e0,puVar8[8]);
      FUN_805f2918(s__ld_packets_received___ld_packet_8083a608,puVar8[0xb],puVar8[0xd]);
      FUN_805f2918(s__ld_multicast_packets_received_8083a638,puVar8[0x12]);
      FUN_805f2918(s__ld_multicast_packets_sent_8083a660,puVar8[0x13]);
      FUN_805f2918(s__ld_input_errors___ld_output_err_8083a684,puVar8[0xc],puVar8[0xe]);
      FUN_805f2918(s__ld_collisions___ld_dropped_8083a6b0,puVar8[0xf],puVar8[0x14]);
    }
    else {
      iVar3 = FUN_805e5520(param_1,*puVar8,uVar2);
      if (iVar3 == 0) {
        uVar4 = FUN_805e5490(param_1);
        iVar3 = _DAT_8091db1c;
        if ((uVar4 <= uVar2) ||
           (FUN_805f3c44(param_1 + uVar2,&DAT_8083a530,local_28), iVar3 = _DAT_8091db1c,
           *(short *)((int)puVar8 + 0x16) == local_28[0])) goto joined_r0x803f91c8;
      }
    }
    puVar8 = (undefined4 *)puVar8[1];
  } while( true );
}


/* 0x803f9400 */

void FUN_803f9400(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [24];

  FUN_803f6a88(*(undefined4 *)(param_2 + 4),auStack_20);
  FUN_805f2918(s__s___s_8083a710,param_1,auStack_20);
  return;
}


/* 0x803f9444 */

void FUN_803f9444(ushort param_1)

{
  char *pcVar1;

  FUN_805f2918(s_Flags___0x_x__8083a720,param_1);
  pcVar1 = s_DOWN_8083a738;
  if ((param_1 & 1) != 0) {
    pcVar1 = &DAT_8083a734;
  }
  FUN_805f2918(pcVar1);
  if ((param_1 & 8) != 0) {
    FUN_805f2918(s_LOOPBACK_8083a740);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_805f2918(s_POINT_TO_POINT_8083a74c);
  }
  if ((param_1 & 2) != 0) {
    FUN_805f2918(s_BROADCAST_8083a75c);
  }
  if ((param_1 & 0x8000) != 0) {
    FUN_805f2918(s_MULTICAST_8083a768);
  }
  if ((param_1 & 0x100) != 0) {
    FUN_805f2918(s_PROMISCUOUS_8083a774);
  }
  if ((param_1 & 0x20) == 0) {
    FUN_805f2918(s_TRAILERS_8083a784);
  }
  if ((param_1 & 0x80) == 0) {
    FUN_805f2918(&DAT_8083a790);
  }
  if ((param_1 & 0x40) != 0) {
    FUN_805f2918(s_RUNNING_8083a798);
  }
  if ((param_1 & 4) != 0) {
    FUN_805f2918(s_DEBUG_8083a7a4);
  }
  FUN_805f2918(&DAT_8083a7ac);
  return;
}


/* 0x803f95b4 */

void FUN_803f95b4(undefined1 *param_1)

{
  FUN_805f2918(s_Ethernet_address_is__02x__02x__0_8083a7b0,*param_1,param_1[1],param_1[2],param_1[3]
               ,param_1[4],param_1[5]);
  return;
}


/* 0x803f95fc */

void FUN_803f95fc(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_78 [80];
  undefined1 auStack_28 [24];

  FUN_803f6a88(*param_1,auStack_28);
  FUN_805f2cf0(auStack_78,s____s__8083a7e8,0xf,auStack_28);
  uVar1 = thunk_FUN_80604a88(auStack_78,0);
  FUN_805f2cf0(uVar1,&DAT_8083a7f0,param_2);
  FUN_805f2918(s______s_8083a7f4,0x12,0x12,auStack_78);
  return;
}


/* 0x803f9688 */

void FUN_803f9688(void)

{
  FUN_805f2918(s_Active_Internet_connections__inc_8083a7fc);
  FUN_805f2918(s___8_8s___5_5s___6_6s___6_6s___18_8083a830,&DAT_8083a864,s_Proto_8083a868,
               s_Recv_Q_8083a870,s_Send_Q_8083a878,s_Local_Address_8083a880,
               s_Foreign_Address_8083a890,s__state__8083a8a0);
  FUN_805f2918(s___8_8s___5_5s___6_6s___6_6s___18_8083a8a8,s__________8083a8dc,s_______8083a8e8,
               s________8083a8f0,s________8083a8f8,s____________________8083a900,
               s____________________8083a914,s_________8083a928);
  if (DAT_8083a324 != (undefined4 *)0x0) {
    FUN_803f97a0(&DAT_8083a930,*DAT_8083a324);
  }
  if (DAT_8083a320 != (undefined4 *)0x0) {
    FUN_803f97a0(&DAT_8083a934,*DAT_8083a320);
  }
  return;
}


/* 0x803f97a0 */

void FUN_803f97a0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_8083a938);
  for (; param_2 != (int *)0x0; param_2 = (int *)*param_2) {
    iVar2 = param_2[9];
    FUN_805f2918(s___8x_8083a93c,param_2);
    FUN_805f2918(s___5_5s__6ld__6ld_8083a944,param_1,*(undefined4 *)(iVar2 + 0x50),
                 *(undefined4 *)(iVar2 + 0x90));
    FUN_803f95fc(param_2 + 7,*(undefined2 *)(param_2 + 8));
    FUN_803f95fc(param_2 + 5,*(undefined2 *)(param_2 + 6));
    if ((iVar1 == 0) && (DAT_8083a328 != (code *)0x0)) {
      (*DAT_8083a328)(param_2);
    }
    FUN_805f2918(&DAT_8083a958);
  }
  return;
}


/* 0x803f9878 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f9878(int param_1)

{
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_total_8083a95c,_DAT_80ae4060);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_badsum_8083a960,_DAT_80ae4064);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_tooshort_8083a964,_DAT_80ae4068);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_toosmall_8083a968,_DAT_80ae406c);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_badhlen_8083a96c,_DAT_80ae4070);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_badlen_8083a970,_DAT_80ae4074);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_infragments_8083a974,_DAT_80ae4078);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_fragdropped_8083a978,_DAT_80ae407c);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_fragtimeout_8083a97c,_DAT_80ae4080);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_forward_8083a980,_DAT_80ae4084);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_cantforward_8083a984,_DAT_80ae4088);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_redirectsent_8083a988,_DAT_80ae408c);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_unknownprotocol_8083a98c,_DAT_80ae4090);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_nobuffers_8083a990,_DAT_80ae409c);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_reassembled_8083a994,_DAT_80ae40a0);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_outfragments_8083a998,_DAT_80ae40a8);
  FUN_805f2918(s__20s__4d_8083aa60,PTR_s_noroute_8083a99c,_DAT_80ae40b4);
  FUN_805f2918(&DAT_8083aa6c);
  if (param_1 != 0) {
    FUN_80604a5c(&DAT_80ae4060,0x60);
  }
  return;
}


/* 0x803f99fc */

void FUN_803f99fc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  FUN_805f2918(s____________________8083aa70);
  FUN_805f2918(s_CLUSTER_POOL_TABLE_8083aa84);
  FUN_805f2918(s__________________________________8083aa98);
  FUN_805f2918(s_size_clusters_free_usage_8083aaec);
  FUN_805f2918(s__________________________________8083ab10);
  iVar1 = *(int *)(param_1 + 0x14);
  for (uVar3 = *(uint *)(param_1 + 0x1c); (int)(uVar3 & 0xff) <= iVar1; uVar3 = uVar3 + 1) {
    puVar2 = (undefined4 *)FUN_804004b8(param_1,1 << (uVar3 & 0x1f),1);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_805f2918(&DAT_8083ab64,*puVar2);
      FUN_805f2918(s___10d_8083ab6c,puVar2[2]);
      FUN_805f2918(s___10d_8083ab74,puVar2[3]);
      FUN_805f2918(s___14d_8083ab7c,puVar2[4]);
    }
    iVar1 = *(int *)(param_1 + 0x14);
  }
  FUN_805f2918(s__________________________________8083ab84);
  return;
}


/* 0x803f9b20 */

void FUN_803f9b20(int param_1)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    iVar3 = 0;
    FUN_805f2918(s_type_number_8083acf0);
    FUN_805f2918(s__________________8083ad04);
    piVar1 = &DAT_8083abd8;
    puVar2 = &DAT_8083ac28;
    do {
      FUN_805f2918(s___8s___3ld_8083ad18,puVar2,
                   *(undefined4 *)(*piVar1 * 4 + *(int *)(param_1 + 0x50) + 0x10));
      puVar2 = puVar2 + 10;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + *(int *)(*piVar1 * 4 + *(int *)(param_1 + 0x50) + 0x10);
      piVar1 = piVar1 + 1;
    } while (iVar3 < 0x14);
    FUN_805f2918(s___8s___3d_8083ad28,s_TOTAL_8083ad38,iVar4);
    FUN_805f2918(s_number_of_mbufs___ld_8083ad40,**(undefined4 **)(param_1 + 0x50));
    FUN_805f2918(s_number_of_times_failed_to_find_s_8083ad58,
                 *(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
    FUN_805f2918(s_number_of_times_waited_for_space_8083ad84,
                 *(undefined4 *)(*(int *)(param_1 + 0x50) + 8));
    FUN_805f2918(s_number_of_times_drained_protocol_8083adac,
                 *(undefined4 *)(*(int *)(param_1 + 0x50) + 0xc));
    FUN_803f99fc(param_1);
  }
  return;
}


/* 0x803f9c78 */

void FUN_803f9c78(void)

{
  FUN_803f9b20(DAT_80839d20);
  return;
}


/* 0x803f9ca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f9ca0(void)

{
  FUN_803f9b20(_DAT_80839d24);
  return;
}


/* 0x803f9cc8 */

void FUN_803f9cc8(void)

{
  FUN_803f9b20(DAT_80839d20);
  return;
}


/* 0x803f9cf8 */

void FUN_803f9cf8(void)

{
  FUN_805f2918(s_LINK_LEVEL_ARP_TABLE_8083ae78);
  FUN_805f2918(&DAT_8083ae90,s_destination_gateway_flags_Refcnt_8083ae2c);
  FUN_805f2918(&DAT_8083ae94,s__________________________________8083ade0);
  FUN_803fa188(0x100);
  FUN_805f2918(&DAT_8083ae98,s__________________________________8083ade0);
  return;
}


/* 0x803f9d6c */

void FUN_803f9d6c(void)

{
  FUN_803f9cf8();
  return;
}


/* 0x803f9d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803f9d8c(void)

{
  undefined *puVar1;

  FUN_805f2918(s_routing__8083ae9c);
  puVar1 = &DAT_8083aec8;
  if (1 < _DAT_80ae4210) {
    puVar1 = &DAT_8083aec4;
  }
  FUN_805f2918(s__u_bad_routing_redirect_s_8083aea8,(int)_DAT_80ae4210,puVar1);
  puVar1 = &DAT_8083aef4;
  if (1 < _DAT_80ae4212) {
    puVar1 = &DAT_8083aef0;
  }
  FUN_805f2918(s__u_dynamically_created_route_s_8083aecc,(int)_DAT_80ae4212,puVar1);
  puVar1 = &DAT_8083af20;
  if (1 < _DAT_80ae4214) {
    puVar1 = &DAT_8083af1c;
  }
  FUN_805f2918(s__u_new_gateway_s_due_to_redirect_8083aef8,(int)_DAT_80ae4214,puVar1);
  puVar1 = &DAT_8083af50;
  if (1 < _DAT_80ae4216) {
    puVar1 = &DAT_8083af4c;
  }
  FUN_805f2918(s__u_destination_s_found_unreachab_8083af24,(int)_DAT_80ae4216,puVar1);
  puVar1 = &DAT_8083af78;
  if (1 < _DAT_80ae4218) {
    puVar1 = &DAT_8083af74;
  }
  FUN_805f2918(s__u_use_s_of_a_wildcard_route_8083af54,(int)_DAT_80ae4218,puVar1);
  return;
}


/* 0x803f9eb0 */

void FUN_803f9eb0(void)

{
  FUN_805f2918(s_ROUTE_NET_TABLE_8083b01c);
  FUN_805f2918(&DAT_8083b030,s_destination_gateway_flags_Refcnt_8083afcc);
  FUN_805f2918(&DAT_8083b034,s__________________________________8083af7c);
  FUN_803fa188(1);
  FUN_805f2918(&DAT_8083b038,s__________________________________8083af7c);
  FUN_805f2918(s_ROUTE_HOST_TABLE_8083b03c);
  FUN_805f2918(&DAT_8083b050,s_destination_gateway_flags_Refcnt_8083afcc);
  FUN_805f2918(&DAT_8083b054,s__________________________________8083af7c);
  FUN_803fa188(0x10);
  FUN_805f2918(&DAT_8083b058,s__________________________________8083af7c);
  return;
}


/* 0x803f9f74 */

undefined4 FUN_803f9f74(int param_1,uint *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char acStack_30 [24];

  uVar2 = *param_2;
  if (((uVar2 & 1) == 0) || ((*(ushort *)(param_1 + 0x34) & 4) == 0)) {
    iVar5 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x30);
    if ((((uVar2 & 0x10) == 0) ||
        ((*(char *)(iVar4 + 1) != '\x12' && ((*(ushort *)(param_1 + 0x34) & 4) != 0)))) &&
       (((uVar2 & 0x100) == 0 ||
        (((*(char *)(iVar4 + 1) == '\x12' && ((*(ushort *)(param_1 + 0x34) & 4) != 0)) &&
         (*(char *)(iVar4 + 6) != '\0')))))) {
      if (((uVar2 & 1) != 0) && (*(char *)(iVar4 + 1) == '\x12')) {
        iVar4 = **(int **)(param_1 + 0x40);
      }
      FUN_803f6a88(*(undefined4 *)(iVar5 + 4),acStack_30);
      pcVar3 = s_not_AF_INET_8083b064;
      if (*(char *)(iVar5 + 1) == '\x02') {
        pcVar3 = acStack_30;
      }
      FUN_805f2918(s___16s_8083b05c,pcVar3);
      if (*(char *)(iVar4 + 1) == '\x12') {
        puVar1 = (undefined1 *)(iVar4 + *(byte *)(iVar4 + 5) + 8);
        FUN_805f2918(s__02x__02x__02x__02x__02x___6x_8083b070,*puVar1,puVar1[1],puVar1[2],puVar1[3],
                     puVar1[4],puVar1[5]);
      }
      else {
        FUN_803f6a88(*(undefined4 *)(iVar4 + 4),acStack_30);
        pcVar3 = s_not_AF_INET_8083b098;
        if (*(char *)(iVar4 + 1) == '\x02') {
          pcVar3 = acStack_30;
        }
        FUN_805f2918(s___16s_8083b090,pcVar3);
      }
      FUN_805f2918(s___5x_8083b0a4,(int)*(short *)(param_1 + 0x34));
      FUN_805f2918(s___5d_8083b0ac,(int)*(short *)(param_1 + 0x36));
      FUN_805f2918(s___10ld_8083b0b4,*(undefined4 *)(param_1 + 0x38));
      FUN_805f2918(s___5d_8083b0bc,*(undefined1 *)(iVar5 + 2));
      FUN_805f2918(s__s_d_8083b0c4,**(undefined4 **)(param_1 + 0x3c),
                   (int)*(short *)((int)*(undefined4 **)(param_1 + 0x3c) + 0x16));
    }
  }
  return 0;
}


/* 0x803fa188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fa188(undefined4 param_1)

{
  undefined4 local_10 [2];

  if (_DAT_80ae4198 != 0) {
    local_10[0] = param_1;
    FUN_803e2e60(_DAT_80ae4198,FUN_803f9f74,local_10);
  }
  return 0;
}


/* 0x803fa1c4 */

void FUN_803fa1c4(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_28 [24];

  FUN_805f2918(s_hostname_inet_address_aliases_8083b0cc);
  FUN_805f2918(s_______________________________8083b0fc);
  FUN_80621c94(0x80ae4590,0xffffffff);
  for (iVar1 = FUN_806067e4(0x80ae4580); iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
    FUN_803f6a88(*(undefined4 *)(iVar1 + 0x10),auStack_28);
    FUN_805f2918(s___16s___18s_8083b12c,*(undefined4 *)(iVar1 + 0xc),auStack_28);
    for (piVar2 = *(int **)(iVar1 + 8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_805f2918(&DAT_8083b138,piVar2[1]);
    }
    FUN_805f2918(&DAT_8083b13c);
  }
  FUN_80621a38(0x80ae4590);
  return;
}


/* 0x803fa2b4 */

undefined4 FUN_803fa2b4(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_28 [24];

  iVar4 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x30);
  if ((*(char *)(iVar3 + 1) != '\x12') || ((*(ushort *)(param_1 + 0x34) & 4) == 0)) {
    if (*(char *)(iVar3 + 1) == '\x12') {
      iVar3 = **(int **)(param_1 + 0x40);
    }
    FUN_803f6a88(*(undefined4 *)(iVar4 + 4),acStack_28);
    FUN_805f2918(s___16s_8083b140,acStack_28);
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
    }
    FUN_805f2918(s___10lx_8083b148,uVar1);
    FUN_805f2918(&DAT_8083b150,0);
    FUN_803f6a88(*(undefined4 *)(iVar3 + 4),acStack_28);
    pcVar2 = s_not_AF_INET_8083b160;
    if (*(char *)(iVar3 + 1) == '\x02') {
      pcVar2 = acStack_28;
    }
    FUN_805f2918(s___21s_8083b158,pcVar2);
    FUN_805f2918(&DAT_8083b16c,(int)*(short *)(param_1 + 0x34));
    FUN_805f2918(&DAT_8083b174,(int)*(short *)(param_1 + 0x36));
    FUN_805f2918(s___13ld_8083b17c,*(undefined4 *)(param_1 + 0x38));
    FUN_805f2918(s__s_d_8083b184,**(undefined4 **)(param_1 + 0x3c),
                 (int)*(short *)((int)*(undefined4 **)(param_1 + 0x3c) + 0x16));
    FUN_805f2918(s___5d_8083b190,*(undefined1 *)(iVar4 + 2));
  }
  return 0;
}


/* 0x803fa430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803fa430(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_80ae4198;
  FUN_805f2918(s___16s__10s__5s__21s__6s__7s__13s_8083b198,s_Destination_8083b1c4,&DAT_8083b1d0,
               &DAT_8083b1d8,s_Gateway_8083b1dc,s_Flags_8083b1e4,s_RefCnt_8083b1ec,&DAT_8083b1f4,
               s_Interface_8083b1f8,s_Proto_8083b204);
  if (iVar1 != 0) {
    uVar2 = FUN_803f1c70();
    FUN_803e2e60(iVar1,FUN_803fa2b4,0);
    FUN_803f1d20(uVar2);
  }
  return;
}


/* 0x803fa500 */

void FUN_803fa500(undefined4 param_1,undefined4 param_2)

{
  FUN_803fa62c(param_1,param_2,0x8034720a);
  return;
}


/* 0x803fa524 */

undefined4 FUN_803fa524(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_50 [56];

  iVar1 = FUN_803f5148();
  if ((iVar1 == -1) && (iVar1 = FUN_803f64b0(param_1), iVar1 == -1)) {
    return 0xffffffff;
  }
  iVar2 = FUN_803f5148(param_2);
  if ((iVar2 == -1) && (iVar2 = FUN_803f64b0(param_2), iVar2 == -1)) {
    uVar3 = 0xffffffff;
  }
  else {
    FUN_803fa75c(auStack_50,iVar1,iVar2,0);
    uVar4 = FUN_803fb0cc(2,3,0);
    uVar3 = FUN_805f54a4(uVar4,0x8034720a,auStack_50);
    FUN_805f53c4(uVar4);
  }
  return uVar3;
}


/* 0x803fa608 */

void FUN_803fa608(undefined4 param_1,undefined4 param_2)

{
  FUN_803fa62c(param_1,param_2,0x8034720b);
  return;
}


/* 0x803fa62c */

undefined4 FUN_803fa62c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_803f5148();
  if ((iVar1 == -1) && (iVar1 = FUN_803f64b0(param_1), iVar1 == -1)) {
    return 0xffffffff;
  }
  iVar2 = FUN_803f5148(param_2);
  if ((iVar2 == -1) && (iVar2 = FUN_803f64b0(param_2), iVar2 == -1)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_803fa6e0(iVar1,iVar2,param_3);
  }
  return uVar3;
}


/* 0x803fa6e0 */

undefined4 FUN_803fa6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [56];

  FUN_803fa75c(auStack_48,param_1,param_2,1);
  uVar1 = FUN_803fb0cc(2,3,0);
  uVar2 = FUN_805f54a4(uVar1,param_3,auStack_48);
  FUN_805f53c4(uVar1);
  return uVar2;
}


/* 0x803fa75c */

void FUN_803fa75c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  FUN_80604a5c(param_1,0x34);
  FUN_80604a5c(param_1 + 4,0x10);
  *(undefined1 *)(param_1 + 5) = 2;
  *(undefined1 *)(param_1 + 4) = 0x10;
  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_80604a5c(param_1 + 0x14,0x10);
  *(undefined1 *)(param_1 + 0x15) = 2;
  *(undefined1 *)(param_1 + 0x14) = 0x10;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined2 *)(param_1 + 0x24) = 1;
  if ((param_4 != 0) && (iVar1 = FUN_803db51c(param_2), iVar1 != 0)) {
    *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) | 4;
  }
  iVar1 = FUN_803d7038(param_1 + 0x14);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) | 2;
  }
  return;
}


/* 0x803fa84c */

undefined4
FUN_803fa84c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_803f64b0();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    iVar3 = FUN_803f64b0(param_2);
    if (iVar3 == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_803faab8(iVar1,iVar3,param_3,param_4,param_5,1);
    }
  }
  return uVar2;
}


/* 0x803fa8ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803fa8ec(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  uint local_4c;
  undefined1 local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined1 local_30;
  undefined1 local_2f;
  uint local_2c;

  if ((param_3 != 0) && ((param_5 & 4) != 0)) {
    return -1;
  }
  FUN_80604a5c(&local_50,0x10);
  FUN_80604a5c(&local_40,0x10);
  FUN_80604a5c(&local_30,0x10);
  local_4c = param_1 & param_3;
  if (param_3 == 0) {
    local_4c = param_1;
  }
  local_2f = 2;
  local_3f = 2;
  local_4f = 2;
  local_30 = 0x10;
  local_40 = 0x10;
  local_50 = 0x10;
  local_3c = param_2;
  iVar1 = FUN_803d7038(&local_40);
  if (iVar1 == 0) {
    param_5 = param_5 | 2;
  }
  if (param_3 == 0xffffffff) {
    param_5 = param_5 | 2;
  }
  local_2c = param_3;
  FUN_803db4d0(&local_30);
  iVar1 = _DAT_80ae4198;
  local_4e = (undefined1)param_6;
  uVar2 = FUN_803f1c70();
  iVar1 = (**(code **)(iVar1 + 0x20))(&local_50,&local_30,iVar1);
  if (iVar1 == 0) {
    FUN_803f1d20(uVar2);
  }
  else {
    if (*(byte *)(param_6 + -0x7f6b0360) <
        *(byte *)(*(byte *)(*(int *)(iVar1 + 0xc) + 2) + 0x8094fca0)) {
      FUN_803f1d20(uVar2);
      return 0;
    }
    FUN_803f1d20(uVar2);
    iVar1 = FUN_803e5650(2,&local_50,0,&local_30,param_5,0);
    if (iVar1 != 0) {
      return -1;
    }
  }
  iVar1 = FUN_803e5650(1,&local_50,&local_40,&local_30,param_5,param_7);
  return -(uint)(iVar1 != 0);
}


/* 0x803faab8 */

void FUN_803faab8(void)

{
  FUN_803fa8ec();
  return;
}


/* 0x803faae8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803faae8(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
                uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_50;
  undefined1 local_4f;
  uint local_4c;
  undefined1 local_40;
  undefined1 local_3f;
  undefined4 local_3c;
  undefined1 local_30;
  undefined1 local_2f;
  uint local_2c;

  if ((param_3 == 0) || (iVar1 = -1, (param_5 & 4) == 0)) {
    FUN_80604a5c(&local_50,0x10);
    FUN_80604a5c(&local_40,0x10);
    FUN_80604a5c(&local_30,0x10);
    local_4c = param_1 & param_3;
    if (param_3 == 0) {
      local_4c = param_1;
    }
    local_2f = 2;
    local_3f = 2;
    local_4f = 2;
    local_30 = 0x10;
    local_40 = 0x10;
    local_50 = 0x10;
    local_3c = param_2;
    iVar1 = FUN_803d7038(&local_40);
    if (iVar1 == 0) {
      param_5 = param_5 | 2;
    }
    local_2c = param_3;
    FUN_803db4d0(&local_30);
    iVar1 = _DAT_80ae4198;
    if (param_3 == 0xffffffff) {
      param_5 = param_5 | 2;
    }
    uVar2 = FUN_803f1c70();
    iVar1 = (**(code **)(iVar1 + 0x20))(&local_50,&local_30,iVar1);
    if ((iVar1 == 0) || (*(byte *)(*(int *)(iVar1 + 0xc) + 2) != param_6)) {
      FUN_803f1d20(uVar2);
      iVar1 = 0;
    }
    else {
      FUN_803f1d20(uVar2);
      iVar1 = FUN_803e5650(2,&local_50,&local_40,&local_30,param_5,0);
      iVar1 = -(uint)(iVar1 != 0);
    }
  }
  return iVar1;
}


/* 0x803fac60 */

undefined4
FUN_803fac60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  if (param_7 != 0) {
    FUN_803e4070(param_7);
  }
  uVar2 = FUN_803faae8(param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x803fad14 */

int FUN_803fad14(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined1 local_38;
  undefined1 local_37;
  uint local_34;
  undefined1 local_28;
  undefined1 local_27;
  uint local_24;

  if ((param_2 == 0) || (iVar1 = -1, (param_4 & 4) == 0)) {
    FUN_80604a5c(&local_38,0x10);
    FUN_80604a5c(&local_28,0x10);
    local_34 = FUN_803f64b0(param_1);
    iVar1 = -1;
    if (local_34 != 0xffffffff) {
      if (param_2 != 0) {
        local_34 = local_34 & param_2;
      }
      local_27 = 2;
      local_37 = 2;
      local_28 = 0x10;
      local_38 = 0x10;
      local_24 = param_2;
      FUN_803db4d0(&local_28);
      iVar1 = FUN_803e5650(2,&local_38,0,&local_28,param_4,0);
      iVar1 = -(uint)(iVar1 != 0);
    }
  }
  return iVar1;
}


/* 0x803fadf0 */

undefined4 FUN_803fadf0(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 - 1U < 0xe && -1 < param_2) && (param_2 < 0xc9)) {
    uVar1 = FUN_803f1c70();
    *(char *)(param_1 + -0x7f6b0360) = (char)param_2;
    FUN_803f1d20(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803fae6c */

int FUN_803fae6c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  if ((param_1 == 0) || ((*(int *)(param_1 + 0x5c) == 0 && (*(int *)(param_1 + 0x78) != 0)))) {
    iVar1 = 0;
  }
  else if ((*(int *)(param_1 + 0x5c) != 0) || (iVar1 = 0, *(int *)(param_1 + 0x78) != 0)) {
    iVar1 = *(int *)(param_1 + 0x5c);
    iVar4 = *(int *)(param_1 + 0x78);
    uVar3 = iVar1 - iVar4;
    uVar2 = FUN_806161f4();
    if (uVar3 + iVar4 < uVar3) {
      iVar1 = iVar1 - uVar2;
    }
    else if (uVar2 < uVar3) {
      iVar1 = iVar1 - (uVar2 - 1);
    }
    else {
      iVar1 = iVar1 - uVar2;
    }
  }
  return iVar1;
}


/* 0x803faf1c */

undefined4 FUN_803faf1c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = FUN_806161f4();
    *(int *)(param_1 + 0x5c) = iVar2 + param_2;
    if (*(int *)(param_1 + 0x5c) == 0) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    *(int *)(param_1 + 0x78) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803faf8c */

undefined4 FUN_803faf8c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return uVar1;
}


/* 0x803fafb0 */

bool FUN_803fafb0(int param_1)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 != 0) {
    bVar1 = *(int *)(param_1 + 0x5c) != 0;
  }
  return bVar1;
}


/* 0x803fafd0 */

int FUN_803fafd0(int param_1)

{
  int iVar1;

  if (DAT_8083b210 == 0) {
    DAT_8083b210 = FUN_805f7610(1,param_1 << 2);
    iVar1 = -(uint)(DAT_8083b210 == 0);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x803fb01c */

undefined4 FUN_803fb01c(code *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (DAT_8083b210 != 0) {
    puVar1 = (undefined4 *)FUN_805f84d4(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    if (param_1 != (code *)0x0) {
      uVar2 = (*param_1)();
      puVar1[2] = uVar2;
      if (puVar1[2] != 0) {
        *puVar1 = param_2;
        puVar1[1] = param_3;
        puVar1[3] = DAT_8083b214;
        DAT_8083b214 = puVar1;
        return 0;
      }
    }
    FUN_805f84f8(puVar1);
  }
  return 0xffffffff;
}


/* 0x803fb0cc */

int FUN_803fb0cc(int param_1)

{
  int iVar1;
  int *piVar2;

  if (DAT_8083b210 != 0) {
    piVar2 = DAT_8083b214;
    if (DAT_8083b214 != (int *)0x0) {
      do {
        if (*piVar2 == param_1) break;
        piVar2 = (int *)piVar2[3];
      } while (piVar2 != (int *)0x0);
      if ((piVar2 != (int *)0x0) && (*(int *)(piVar2[2] + 0x3c) != 0)) {
        iVar1 = (**(code **)(piVar2[2] + 0x3c))(piVar2[1]);
        if (iVar1 == -1) {
          return -1;
        }
        *(int *)(iVar1 * 4 + DAT_8083b210) = piVar2[2];
        return iVar1;
      }
    }
    FUN_803f90b0(0x23);
  }
  return -1;
}


/* 0x803fb18c */

undefined4 FUN_803fb18c(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 8) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 8))();
  }
  return uVar1;
}


/* 0x803fb1e8 */

undefined4 FUN_803fb1e8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x1c))();
  }
  return uVar1;
}


/* 0x803fb244 */

int FUN_803fb244(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    FUN_803f90b0(0x23);
    iVar1 = -1;
  }
  else {
    iVar1 = (**(code **)(iVar2 + 4))();
    if (iVar1 == -1) {
      iVar1 = -1;
    }
    else {
      *(int *)(iVar1 * 4 + DAT_8083b210) = iVar2;
    }
  }
  return iVar1;
}


/* 0x803fb2d8 */

undefined4 FUN_803fb2d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0xc))();
  }
  return uVar1;
}


/* 0x803fb334 */

undefined4 FUN_803fb334(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x10))();
  }
  return uVar1;
}


/* 0x803fb390 */

undefined4 FUN_803fb390(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x30))();
  }
  return uVar1;
}


/* 0x803fb3f8 */

undefined4 FUN_803fb3f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x2c) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x2c))();
  }
  return uVar1;
}


/* 0x803fb454 */

undefined4 FUN_803fb454(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x34) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x34))();
  }
  return uVar1;
}


/* 0x803fb4b0 */

undefined4 FUN_803fb4b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x24) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x24))();
  }
  return uVar1;
}


/* 0x803fb518 */

undefined4 FUN_803fb518(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x20) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x20))();
  }
  return uVar1;
}


/* 0x803fb574 */

undefined4 FUN_803fb574(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x28) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x28))();
  }
  return uVar1;
}


/* 0x803fb5d0 */

undefined4 FUN_803fb5d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x44) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x44))();
  }
  return uVar1;
}


/* 0x803fb630 */

undefined4 FUN_803fb630(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x40) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x40))();
  }
  return uVar1;
}


/* 0x803fb690 */

undefined4 FUN_803fb690(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x18) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x18))();
  }
  return uVar1;
}


/* 0x803fb6ec */

undefined4 FUN_803fb6ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x14) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x14))();
  }
  return uVar1;
}


/* 0x803fb748 */

undefined4 FUN_803fb748(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 * 4 + DAT_8083b210);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x38) == 0)) {
    FUN_803f90b0(0x23);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (**(code **)(iVar2 + 0x38))();
  }
  return uVar1;
}


/* 0x803fb7b0 */

undefined4 FUN_803fb7b0(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    uVar1 = 0;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 1;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 6;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 0xc;
      *(code **)(iVar2 + -0x7f51bc74) = FUN_803e7de4;
      *(undefined4 *)(iVar2 + -0x7f51bc70) = 0;
      *(code **)(iVar2 + -0x7f51bc6c) = FUN_803eb858;
      *(code **)(iVar2 + -0x7f51bc68) = FUN_803ec5d4;
      *(code **)(iVar2 + -0x7f51bc64) = FUN_803ec050;
      *(code **)(iVar2 + -0x7f51bc60) = FUN_803eae58;
      *(code **)(iVar2 + -0x7f51bc5c) = FUN_803eb950;
      *(code **)(iVar2 + -0x7f51bc58) = FUN_803eb9f4;
      *(code **)(iVar2 + -0x7f51bc54) = FUN_803eb684;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
      DAT_80839cb4 = param_1[1];
      DAT_80839cb8 = param_1[2];
      DAT_80839c5c = param_1[3];
      DAT_80839bc4 = param_1[4];
      DAT_80839c30 = param_1[5];
      DAT_80839c34 = param_1[6];
      DAT_80839c50 = param_1[7];
      DAT_80839c58 = param_1[8];
      DAT_80839bcc = param_1[9];
      DAT_8083a254 = DAT_8083a254 + 1;
      DAT_80839c38 = *param_1 & 1;
      DAT_80839bd4 = param_1[10];
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803fb930 */

undefined4
FUN_803fb930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;

  if (param_6 == (undefined4 *)0x0 || param_7 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0001;
  }
  else {
    iVar2 = FUN_803fd1c0(param_6,&local_30);
    if (iVar2 != -1) {
      iVar2 = FUN_803fd1c0(param_7,&local_2c);
      if (iVar2 == -1) {
        FUN_805f53c4(*param_6);
      }
      else {
        iVar2 = FUN_80612d20(s_tTftpTask_8083b24c,DAT_8083b240,DAT_8083b244,DAT_8083b248,
                             FUN_803fbaac,param_1,param_2,param_3,param_4,param_5,local_30,local_2c,
                             0,0,0);
        if (iVar2 != -1) {
          return 0;
        }
        FUN_805f53c4(*param_6);
        FUN_805f53c4(*param_7);
        FUN_805f53c4(local_30);
        local_30 = local_2c;
      }
      FUN_805f53c4(local_30);
    }
  }
  return 0xffffffff;
}


/* 0x803fbaac */

int FUN_803fbaac(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_78 [104];

  uVar4 = 0;
  uVar5 = 0;
  uVar3 = in_stack_00000014;
  iVar1 = FUN_803fbb54();
  if (iVar1 == -1) {
    puVar2 = (undefined4 *)FUN_805f2470();
    FUN_805f2cf0(auStack_78,s_tftp_transfer_failed__error_0x_x_8083b258,*puVar2,in_a3,
                 in_stack_00000010,uVar3,uVar4,uVar5);
    uVar3 = FUN_805e5490(auStack_78);
    FUN_805f5488(in_stack_00000018,auStack_78,uVar3);
  }
  FUN_805f53c4(in_stack_00000018);
  FUN_805f53c4(in_stack_00000014);
  return iVar1;
}


/* 0x803fbb54 */

undefined4
FUN_803fbb54(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_30 [2];

  iVar1 = FUN_803fbcec();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = FUN_803fbf48(iVar1,param_1,param_2);
    if ((iVar3 == -1) || ((param_5 != 0 && (iVar3 = FUN_803fbdbc(iVar1,param_5), iVar3 == -1)))) {
      FUN_803fc8e4(iVar1);
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_803198cc(*(undefined4 *)(iVar1 + 0xa8));
      if (iVar3 != 0) {
        local_30[0] = 1;
        FUN_803fb5d0(*(undefined4 *)(iVar1 + 0xb4),0xffff,0x10,local_30,4);
      }
      iVar3 = thunk_FUN_805e5124(param_4,&DAT_8083b27c);
      if (iVar3 == 0) {
        uVar2 = FUN_803fc458(iVar1,param_3,param_6,param_8,param_7);
      }
      else {
        iVar3 = thunk_FUN_805e5124(param_4,&DAT_8083b280);
        if (iVar3 == 0) {
          uVar2 = FUN_803fc0a0(iVar1,param_3,param_6,param_8,param_7);
        }
        else {
          puVar4 = (undefined4 *)FUN_805f2470(iVar1);
          *puVar4 = 0x4b0003;
          uVar2 = 0xffffffff;
        }
      }
      FUN_803fc8e4(iVar1);
    }
  }
  return uVar2;
}


/* 0x803fbcec */

int FUN_803fbcec(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_20;
  undefined1 local_1f;
  undefined2 local_1e;

  iVar1 = FUN_805f7610(1,0x13c);
  iVar4 = 0;
  if (iVar1 != 0) {
    FUN_805e52d0(iVar1,s_netascii_8083b284);
    *(undefined4 *)(iVar1 + 0x20) = 0;
    uVar2 = FUN_803fb0cc(2,2,0);
    *(undefined4 *)(iVar1 + 0xb4) = uVar2;
    if (*(int *)(iVar1 + 0xb4) == -1) {
      FUN_805f84f8(iVar1);
      iVar4 = 0;
    }
    else {
      FUN_80604a5c(&uStack_20,0x10);
      local_1f = 2;
      local_1e = 0;
      iVar3 = FUN_803fb18c(*(undefined4 *)(iVar1 + 0xb4),&uStack_20,0x10);
      iVar4 = iVar1;
      if (iVar3 == -1) {
        FUN_805f84f8(iVar1);
        FUN_805f53c4(*(undefined4 *)(iVar1 + 0xb4));
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}


/* 0x803fbdbc */

undefined4 FUN_803fbdbc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  char *pcVar5;

  pcVar5 = &DAT_8083b290;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0002;
  }
  else if (param_2 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0001;
  }
  else {
    ppuVar4 = &PTR_s_ascii_8083b294;
    puVar3 = PTR_s_ascii_8083b294;
    while (puVar3 != (undefined *)0x0) {
      iVar2 = thunk_FUN_805e5124(param_2,*ppuVar4);
      if (iVar2 == 0) {
        FUN_805e52d0(param_1,ppuVar4[1]);
        if (DAT_8083b230 == 0) {
          return 0;
        }
        FUN_805f2918(s_mode_set_to__s__8083b320,param_1);
        return 0;
      }
      ppuVar4 = ppuVar4 + 2;
      puVar3 = *ppuVar4;
    }
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0004;
    FUN_805f2958(s__s__unknown_mode_8083b334,param_2);
    FUN_805f2958(s_valid_modes____8083b348);
    ppuVar4 = &PTR_s_ascii_8083b294;
    puVar3 = PTR_s_ascii_8083b294;
    while (puVar3 != (undefined *)0x0) {
      FUN_805f2958(&DAT_8083b358,pcVar5,*ppuVar4);
      ppuVar4 = ppuVar4 + 2;
      if (*pcVar5 == ' ') {
        pcVar5 = &DAT_8083b360;
      }
      puVar3 = *ppuVar4;
    }
    FUN_805f2958(&DAT_8083b364);
  }
  return 0xffffffff;
}


/* 0x803fbf48 */

undefined4 FUN_803fbf48(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x4b0002;
  }
  else {
    if (-1 < param_3 && param_2 != 0) {
      FUN_80604a5c(param_1 + 0xa4,0x10);
      *(undefined1 *)(param_1 + 0xa5) = 2;
      uVar4 = FUN_803f5148(param_2);
      *(undefined4 *)(param_1 + 0xa8) = uVar4;
      if (*(int *)(param_1 + 0xa8) == -1) {
        uVar4 = FUN_803f64b0(param_2);
        *(undefined4 *)(param_1 + 0xa8) = uVar4;
        if (*(int *)(param_1 + 0xa8) == -1) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          FUN_805f2958(s_tftpPeerSet__s__unknown_host__8083b368,param_2);
          puVar2 = (undefined4 *)FUN_805f2470();
          *puVar2 = 0x4b0005;
          return 0xffffffff;
        }
      }
      FUN_805e52d0(param_1 + 0x24,param_2);
      iVar1 = DAT_8083b230;
      iVar3 = 0x45;
      if (param_3 != 0) {
        iVar3 = param_3;
      }
      *(short *)(param_1 + 0xb8) = (short)iVar3;
      *(undefined4 *)(param_1 + 0x20) = 1;
      if (iVar1 == 0) {
        return 0;
      }
      FUN_805f2918(s_Connected_to__s___d__8083b388,param_2,*(undefined2 *)(param_1 + 0xb8));
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar4 = 0x4b0001;
  }
  *puVar2 = uVar4;
  return 0xffffffff;
}


/* 0x803fc0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fc0a0(int param_1,int param_2,int param_3,int param_4,code *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 local_440;
  ushort local_43e;
  undefined1 auStack_43c [516];
  undefined1 auStack_238 [520];
  undefined1 auStack_30 [2];
  undefined2 local_2e;
  undefined1 local_2c [4];

  iVar8 = 0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0002;
    return 0xffffffff;
  }
  if (param_3 < 0 || param_2 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0001;
    if (param_5 == (code *)0x0) {
      return 0xffffffff;
    }
    (*param_5)(0,6);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_805f2958(s_tftpPut__No_target_machine_speci_8083b3a0);
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0006;
    if (param_5 == (code *)0x0) {
      return 0xffffffff;
    }
    (*param_5)(0,7);
    return 0xffffffff;
  }
  iVar2 = thunk_FUN_805e5124(param_1,s_netascii_8083b3c8);
  local_2c[0] = 0;
  FUN_80604a5c(&local_440,0x204);
  FUN_80604a5c(auStack_238,0x204);
  iVar3 = DAT_8083b230;
  iVar7 = 0;
  *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_1 + 0xb8);
  if (iVar3 != 0) {
    FUN_805f2918(s_putting_to__s__s___s__8083b3d4,param_1 + 0x24,param_2,param_1);
  }
  if (param_4 == 0) {
    uVar6 = FUN_803fcf20(&local_440,2,param_2,param_1);
    if (DAT_8083b230 != 0) {
      FUN_805f2918(s_Sending_WRQ_to_port__d_8083b3ec,*(undefined2 *)(param_1 + 0xb8));
    }
    iVar3 = FUN_803fc940(param_1,&local_440,uVar6,auStack_238,4,0,auStack_30);
    if (iVar3 == -1) {
      piVar5 = (int *)FUN_805f2470();
      if (*piVar5 == 0x4b0007) {
        puVar1 = (undefined4 *)FUN_805f2470(0);
        *puVar1 = 0x4b0006;
      }
      iVar7 = 0;
      uVar6 = 7;
      goto LAB_803fc3d0;
    }
    *(undefined2 *)(param_1 + 0xa6) = local_2e;
  }
  while( true ) {
    if (iVar2 == 0) {
      iVar3 = FUN_803fccdc(param_3,auStack_43c,0x200,local_2c);
    }
    else {
      iVar3 = FUN_805f3ad4(param_3,auStack_43c,0x200);
    }
    if (iVar3 == -1) {
      uVar6 = FUN_803fcfb4(&local_440,0);
      FUN_803fc940(param_1,&local_440,uVar6,0,0,0,0);
      _DAT_8091d60c = (uint)local_43e;
      FUN_805e52d0(0x809987b0,auStack_43c);
      _DAT_8091d64c = 1;
      if (param_5 != (code *)0x0) {
        (*param_5)(0,8);
      }
      FUN_805f53c4(param_3);
      FUN_805f2958(s_tftpPut__Error_occurred_while_re_8083b404);
      return 0xffffffff;
    }
    iVar7 = iVar7 + 1;
    local_440 = 3;
    local_43e = (ushort)iVar7;
    iVar4 = FUN_803fc940(param_1,&local_440,iVar3 + 4,auStack_238,4,iVar7,0);
    if (iVar4 == -1) break;
    iVar8 = iVar8 + iVar3;
    if (param_5 != (code *)0x0 && 10000 < iVar8) {
      (*param_5)(iVar7,0xd);
      iVar8 = 0;
    }
    if (iVar3 != 0x200) {
      if (param_5 != (code *)0x0) {
        (*param_5)(iVar7,0);
      }
      return 0;
    }
  }
  if (param_5 == (code *)0x0) {
    return 0xffffffff;
  }
  piVar5 = (int *)FUN_805f2470();
  if (*piVar5 == 0x4b0007) {
    uVar6 = 10;
  }
  else {
    uVar6 = 8;
  }
LAB_803fc3d0:
  (*param_5)(iVar7,uVar6);
  return 0xffffffff;
}


/* 0x803fc458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fc458(int param_1,int param_2,int param_3,int param_4,code *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 local_460;
  undefined2 local_45e;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [516];
  undefined1 auStack_50 [2];
  undefined2 local_4e;
  undefined1 local_4c [8];
  int local_44;
  undefined1 *local_3c;
  uint local_34;

  iVar11 = 0;
  iVar12 = 0;
  local_44 = param_3;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x4b0002;
  }
  else if (param_3 < 0 || param_2 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x4b0001;
  }
  else {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_80604a5c(&local_460,0x204);
      FUN_80604a5c(auStack_258,0x204);
      iVar2 = thunk_FUN_805e5124(param_1,s_netascii_8083b460);
      iVar3 = DAT_8083b230;
      local_3c = auStack_50;
      iVar10 = 1;
      local_34 = (uint)(iVar2 == 0);
      local_4c[0] = 0;
      *(undefined2 *)(param_1 + 0xa6) = *(undefined2 *)(param_1 + 0xb8);
      if (iVar3 != 0) {
        FUN_805f2918(s_getting_from__s__s___s__8083b46c,param_1 + 0x24,param_2,param_1);
      }
      if (param_4 == 1) {
        uVar7 = 4;
        local_460 = 4;
        local_45e = 0;
      }
      else {
        uVar7 = FUN_803fcf20(&local_460,1,param_2,param_1);
      }
      do {
        iVar3 = FUN_803fc940(param_1,&local_460,uVar7,auStack_258,3,iVar10,local_3c);
        if (iVar3 == -1) {
          if ((iVar10 == 1) && (piVar4 = (int *)FUN_805f2470(), *piVar4 == 0x4b0007)) {
            puVar1 = (undefined4 *)FUN_805f2470();
            *puVar1 = 0x4b0006;
          }
          FUN_805f2958(s_tftpGet__Error_occurred_while_tr_8083b488);
          return 0xffffffff;
        }
        iVar3 = iVar3 + -4;
        if (iVar10 == 1) {
          local_3c = (undefined1 *)0x0;
          *(undefined2 *)(param_1 + 0xa6) = local_4e;
        }
        if (local_34 == 0) {
          iVar8 = 0;
          puVar9 = auStack_254;
          iVar2 = 0;
          if (0 < iVar3) {
            do {
              iVar5 = FUN_805f5488(local_44,puVar9,iVar3 - iVar8);
              if (iVar5 < 1) {
                iVar2 = -1;
                break;
              }
              iVar11 = iVar11 + iVar5;
              if (10000 < iVar11) {
                iVar12 = iVar12 + 1;
                if ((param_5 != (code *)0x0) && (iVar6 = (*param_5)(iVar12,0xd), iVar6 == 0)) {
                  iVar2 = -1;
                  break;
                }
                iVar11 = 0;
              }
              iVar8 = iVar8 + iVar5;
              puVar9 = puVar9 + iVar5;
            } while (iVar8 < iVar3);
          }
        }
        else {
          iVar2 = FUN_803fcdf8(local_44,auStack_254,iVar3,local_4c,iVar3 < 0x200);
        }
        uVar7 = 4;
        if (iVar2 == -1) {
          uVar7 = FUN_803fcfb4(&local_460,0);
          FUN_803fc940(param_1,&local_460,uVar7,0,0,0,0);
          FUN_805f2958(s_tftpGet__Error_occurred_while_wr_8083b4c0);
          puVar1 = (undefined4 *)FUN_805f2470();
          _DAT_8091d60c = *puVar1;
          FUN_805e52d0(0x809987b0,s_write_failure_8083b4f4);
          puVar1 = (undefined4 *)FUN_805f2470();
          *puVar1 = 0x4b0009;
          return 0xffffffff;
        }
        local_460 = 4;
        local_45e = (undefined2)iVar10;
        if (iVar3 < 0x200) {
          FUN_803fc940(param_1,&local_460,4,0,0,0,0);
          return 0;
        }
        iVar10 = iVar10 + 1;
      } while( true );
    }
    FUN_805f2958(s_tftpGet__No_target_machine_speci_8083b438);
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar7 = 0x4b0006;
  }
  *puVar1 = uVar7;
  return 0xffffffff;
}


/* 0x803fc7f0 */

undefined4 FUN_803fc7f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x4b0002;
    uVar2 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0x20) == 1) {
      FUN_805f2918(s_Connected_to__s___d__8083b504,param_1 + 0x24,*(undefined2 *)(param_1 + 0xb8));
    }
    else {
      FUN_805f2918(s_Not_connected_8083b51c);
    }
    puVar3 = &DAT_8083b558;
    if (DAT_8083b230 != 0) {
      puVar3 = &DAT_8083b554;
    }
    puVar4 = &DAT_8083b560;
    if (DAT_8083b234 != 0) {
      puVar4 = &DAT_8083b55c;
    }
    FUN_805f2918(s_Mode___s_Verbose___s_Tracing___s_8083b52c,param_1,puVar3,puVar4);
    FUN_805f2918(s_Rexmt_interval___d_seconds__Max__8083b564,DAT_8083b23c,DAT_8083b238);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803fc8e4 */

undefined4 FUN_803fc8e4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x4b0002;
    uVar1 = 0xffffffff;
  }
  else {
    FUN_805f53c4(*(undefined4 *)(param_1 + 0xb4));
    FUN_805f84f8(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803fc940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803fc940(int param_1,undefined4 param_2,int param_3,ushort *param_4,uint param_5,
                uint param_6,uint *param_7)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_288 [2];
  uint auStack_280 [8];
  undefined1 auStack_260 [2];
  ushort local_25e;
  int local_250 [2];
  undefined1 auStack_248 [524];
  undefined4 local_3c;
  int local_34;
  ushort *local_2c;

  local_3c = param_2;
  local_34 = param_3;
  FUN_80604a5c(local_288,8);
  iVar4 = 0;
  iVar5 = DAT_8083b238;
  if (DAT_8083b238 < 0) {
    iVar5 = 0x28;
  }
  local_288[0] = iVar5;
  if (DAT_8083b23c < 0) {
    if (iVar5 < 9) goto LAB_803fc9e8;
  }
  else if (iVar5 <= DAT_8083b23c) goto LAB_803fc9e8;
  local_288[0] = DAT_8083b23c;
  if (DAT_8083b23c < 0) {
    local_288[0] = 8;
  }
LAB_803fc9e8:
  local_2c = param_4 + 2;
LAB_803fc9fc:
  do {
    if (DAT_8083b234 != 0) {
      FUN_803fd08c(&DAT_8083b59c,local_3c,local_34);
    }
    iVar1 = FUN_803fb390(*(undefined4 *)(param_1 + 0xb4),local_3c,local_34,0,param_1 + 0xa4,0x10);
    if (iVar1 != local_34) {
      return -1;
    }
    if (param_4 == (ushort *)0x0) {
      return 0;
    }
    do {
      do {
        FUN_80604a5c(auStack_280,0x20);
        uVar3 = *(uint *)(param_1 + 0xb4) >> 5;
        auStack_280[uVar3] = auStack_280[uVar3] | 1 << (*(uint *)(param_1 + 0xb4) & 0x1f);
        iVar1 = FUN_805f9c28(0x100,auStack_280,0,0,local_288);
        if (iVar1 == -1) {
          return -1;
        }
        if (iVar1 == 0) {
          iVar4 = iVar4 + local_288[0];
          if (iVar5 <= iVar4) {
            FUN_805f2958(s_Transfer_Timed_Out__8083b5a4);
            puVar2 = (undefined4 *)FUN_805f2470();
            *puVar2 = 0x4b0007;
            return -1;
          }
          goto LAB_803fc9fc;
        }
        iVar1 = FUN_805f54a4(*(undefined4 *)(param_1 + 0xb4),1,local_250);
        if (iVar1 == -1) {
          return -1;
        }
      } while (local_250[0] == 0);
      local_250[1] = 0x10;
      iVar1 = FUN_803fb4b0(*(undefined4 *)(param_1 + 0xb4),param_4,0x204,0,auStack_260,local_250 + 1
                          );
      if (iVar1 == -1) {
        return -1;
      }
      if (DAT_8083b234 != 0) {
        FUN_803fd08c(s_received_8083b5bc,param_4,iVar1);
      }
      if (*param_4 == 5) {
        _DAT_8091d60c = (uint)param_4[1];
        FUN_805e52d0(0x809987b0,local_2c);
        _DAT_8091d64c = 0;
        FUN_805f2958(s_Error_code__d___s_8083b5c8,param_4[1],local_2c);
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0x4b0008;
        return -1;
      }
    } while (((param_7 == (uint *)0x0) && (local_25e != *(ushort *)(param_1 + 0xa6))) ||
            (param_5 != *param_4));
    if (param_4[1] == param_6) {
      if (param_7 != (uint *)0x0) {
        *param_7 = (uint)local_25e;
      }
      return iVar1;
    }
    while( true ) {
      iVar1 = FUN_805f54a4(*(undefined4 *)(param_1 + 0xb4),1,local_250);
      if (iVar1 == -1) {
        return -1;
      }
      if (local_250[0] == 0) break;
      FUN_803fb4b0(*(undefined4 *)(param_1 + 0xb4),auStack_248,0x204,0,0,0);
    }
    if ((uint)param_4[1] != param_6 - 1) {
      return -1;
    }
  } while( true );
}


/* 0x803fccdc */

int FUN_803fccdc(undefined4 param_1,char *param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char local_38 [16];

  iVar2 = 0;
  pcVar3 = param_2;
  if (0 < param_3) {
    do {
      if ((*param_4 == '\n') || (*param_4 == '\r')) {
        if (*param_4 == '\n') {
          local_38[0] = '\n';
        }
        else {
          local_38[0] = '\0';
        }
        *param_4 = '\0';
      }
      else {
        iVar1 = FUN_805f546c(param_1,local_38,1);
        if (iVar1 == -1) {
          return -1;
        }
        if (iVar1 == 0) {
          return (int)pcVar3 - (int)param_2;
        }
        if (local_38[0] == '\n' || local_38[0] == '\r') {
          *param_4 = local_38[0];
          local_38[0] = '\r';
        }
      }
      iVar2 = iVar2 + 1;
      *pcVar3 = local_38[0];
      pcVar3 = pcVar3 + 1;
    } while (iVar2 < param_3);
  }
  return (int)pcVar3 - (int)param_2;
}


/* 0x803fcdf8 */

undefined4 FUN_803fcdf8(undefined4 param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_30 [16];

  iVar4 = param_3 + -1;
  if (param_3 != 0) {
    do {
      local_30[0] = *param_2;
      param_2 = param_2 + 1;
      bVar1 = false;
      if (*param_4 == '\r') {
        if ((local_30[0] != '\n') && (iVar2 = FUN_805f5488(param_1,param_4,1), iVar2 < 1)) {
          return 0xffffffff;
        }
        if (local_30[0] == '\0') {
          bVar1 = true;
        }
      }
      if ((!bVar1 && local_30[0] != '\r') && (iVar2 = FUN_805f5488(param_1,local_30,1), iVar2 < 1))
      {
        return 0xffffffff;
      }
      iVar4 = iVar4 + -1;
      *param_4 = local_30[0];
    } while (iVar4 != -1);
  }
  uVar3 = 0;
  if ((param_5 != 0) && (uVar3 = 0, *param_4 == '\r')) {
    iVar4 = FUN_805f5488(param_1,param_4,1);
    uVar3 = 0xffffffff;
    if (0 < iVar4) {
      *param_4 = '\0';
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x803fcf20 */

undefined1 *
FUN_803fcf20(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;

  *param_1 = param_2;
  FUN_805e52d0(param_1 + 1,param_3);
  iVar1 = FUN_805e5490(param_3);
  puVar2 = (undefined1 *)((int)(param_1 + 1) + iVar1);
  *puVar2 = 0;
  puVar2 = puVar2 + 1;
  FUN_805e52d0(puVar2,param_4);
  iVar1 = FUN_805e5490(param_4);
  puVar2[iVar1] = 0;
  return puVar2 + iVar1 + (1 - (int)param_1);
}


/* 0x803fcfb4 */

int FUN_803fcfb4(undefined2 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 != 0x29000d) {
    if (param_2 < 0x29000e) {
      if (param_2 == 0x140003) {
        param_2 = 1;
      }
      goto LAB_803fd00c;
    }
    if ((param_2 != 0x300002) && (param_2 != 0x380003)) goto LAB_803fd00c;
  }
  param_2 = 1;
LAB_803fd00c:
  piVar2 = &DAT_8083b5dc;
  iVar1 = DAT_8083b5dc;
  while ((-1 < iVar1 && (*piVar2 != param_2))) {
    piVar2 = piVar2 + 2;
    iVar1 = *piVar2;
  }
  if (*piVar2 < 0) {
    piVar2 = &DAT_8083b5dc;
  }
  *param_1 = 5;
  param_1[1] = (short)*piVar2;
  FUN_805e52d0(param_1 + 2,piVar2[1]);
  iVar1 = FUN_805e5490(piVar2[1]);
  return iVar1 + 5;
}


/* 0x803fd08c */

void FUN_803fd08c(ushort *param_1,ushort *param_2,int param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;

  puVar1 = (ushort *)(uint)*param_2;
  if (puVar1 == (ushort *)0x0 || (ushort *)0x5 < puVar1) {
    pcVar4 = s__s_opcode__x_8083b70c;
  }
  else {
    uVar2 = FUN_80615288(0);
    FUN_805f2918(s___15s___s__s_8083b71c,uVar2,param_1,(&PTR_DAT_8083b6d4)[(int)puVar1]);
    switch(puVar1) {
    case (ushort *)0x1:
    case (ushort *)0x2:
      param_1 = param_2 + 1;
      iVar3 = thunk_FUN_80604a88(param_1,0);
      pcVar4 = s_<file__s,_mode__s>_8083b72c;
      puVar1 = (ushort *)(iVar3 + 1);
      break;
    case (ushort *)0x3:
      param_1 = (ushort *)(uint)param_2[1];
      pcVar4 = s_<block__d,__d_bytes>_8083b740;
      puVar1 = (ushort *)(param_3 + -4);
      break;
    case (ushort *)0x4:
      FUN_805f2918(s_<block__d>_8083b758,param_2[1]);
      return;
    case (ushort *)0x5:
      param_1 = (ushort *)(uint)param_2[1];
      pcVar4 = s_<code__d,_msg__s>_8083b764;
      puVar1 = param_2 + 2;
      break;
    default:
      goto switchD_803fd12c_default;
    }
  }
  FUN_805f2918(pcVar4,param_1,puVar1);
switchD_803fd12c_default:
  return;
}


/* 0x803fd1c0 */

undefined4 FUN_803fd1c0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_60;
  undefined1 local_5f;
  undefined2 local_5e;
  int local_5c;
  undefined1 auStack_50 [24];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_80604a5c(&uStack_60,0x10);
  local_5f = 2;
  local_5e = 0;
  iVar1 = FUN_803f5cf8(&DAT_8083b778,auStack_50);
  if (((iVar1 != -1) && (local_5c = FUN_803f64b0(auStack_50), local_5c != -1)) &&
     (iVar1 = FUN_803fb0cc(2,1,0), iVar1 != -1)) {
    iVar2 = FUN_803fb0cc(2,1,0);
    *param_1 = iVar2;
    if (*param_1 != -1) {
      FUN_80604a5c(&local_28,8);
      local_28 = 5;
      local_24 = 0;
      local_20 = 0x10;
      local_1c = 0x10;
      iVar2 = FUN_803fb18c(iVar1,&uStack_60,0x10);
      if (((iVar2 != -1) && (iVar2 = FUN_803fb690(iVar1,&uStack_60,&local_20), iVar2 != -1)) &&
         ((iVar2 = FUN_803fb1e8(iVar1,5), iVar2 != -1 &&
          (iVar2 = FUN_803fb334(*param_1,&uStack_60,0x10,&local_28), iVar2 != -1)))) {
        iVar2 = FUN_803fb244(iVar1,auStack_38,&local_1c);
        *param_2 = iVar2;
        if (*param_2 != -1) {
          FUN_805f53c4(iVar1);
          return 0;
        }
      }
      FUN_805f53c4(iVar1);
      iVar1 = *param_1;
    }
    FUN_805f53c4(iVar1);
  }
  return 0xffffffff;
}


/* 0x803fd350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fd350(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = 0xffffffff;
  if (DAT_8083b78c == -1) {
    FUN_80606660(0x8094fcb8);
    _DAT_8094fcb0 = FUN_80611ff8(0);
    param_2 = param_2 + -1;
    if (param_4 != 1) {
      FUN_803fddc4(PTR_s__tftpboot_8083b7a4);
    }
    if (-1 < param_2) {
      puVar2 = (undefined4 *)(param_2 * 4 + param_3);
      do {
        uVar1 = *puVar2;
        puVar2 = puVar2 + -1;
        param_2 = param_2 + -1;
        FUN_803fddc4(uVar1);
      } while (-1 < param_2);
    }
    if (param_1 == 0) {
      param_1 = DAT_8083b788;
    }
    DAT_8083b78c = FUN_80612d20(s_tTftpdTask_8083b7bc,DAT_8083b784,0,param_1,FUN_803fd4a4,param_2,
                                param_3,param_5,0,0,0,0,0,0,0);
    uVar1 = 0;
    if (DAT_8083b78c == -1) {
      FUN_805f2958(s__s__tftpdTask_cannot_be_created_8083b7c8,s_TFTP_server_8083b7b0);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x803fd4a4 */

undefined4 FUN_803fd4a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_460 [2];
  undefined2 local_45e;
  undefined1 uStack_450;
  undefined1 local_44f;
  undefined2 local_44e;
  undefined4 local_44c;
  undefined1 auStack_440 [520];
  undefined1 auStack_238 [512];
  int local_38 [4];

  local_38[1] = 0x10;
  uVar1 = FUN_803fb0cc(2,2,0);
  FUN_80604a5c(&uStack_450,0x10);
  FUN_80604a5c(auStack_460,0x10);
  local_44f = 2;
  local_44e = 0x45;
  local_44c = 0;
  iVar2 = FUN_803fb18c(uVar1,&uStack_450,0x10);
  if (iVar2 == -1) {
    FUN_805f2958(s__s__could_not_bind_to_TFTP_port_8083b7ec,s_TFTP_server_8083b7b0);
    return 0xffffffff;
  }
  iVar2 = FUN_803fdb30(param_3);
  if (iVar2 == -1) {
    FUN_805f2958(s__s__could_not_create_descriptor_q_8083b810,s_TFTP_server_8083b7b0);
    return 0xffffffff;
  }
  while( true ) {
    iVar2 = FUN_805f54a4(uVar1,1,local_38);
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (local_38[0] == 0) break;
    FUN_803fb4b0(uVar1,auStack_440,0x204,0,0,0);
  }
LAB_803fd610:
  while( true ) {
    do {
      do {
        local_38[0] = FUN_803fb4b0(uVar1,auStack_440,0x200,0,auStack_460,local_38 + 1);
        if (local_38[0] == -1) {
          FUN_805f2958(s__s__could_not_read_on_TFTP_port_8083b838,s_TFTP_server_8083b7b0);
          FUN_805f53c4(uVar1);
          FUN_803fdc30();
          FUN_805f2958(s__s__aborting_TFTP_server_8083b8a8,s_TFTP_server_8083b7b0);
          FUN_803fdc30();
          FUN_805f53c4(uVar1);
          return 0xffffffff;
        }
        iVar2 = FUN_803fb0cc(2,2,0);
      } while (iVar2 == -1);
      local_44e = 0;
      iVar3 = FUN_803fb18c(iVar2,&uStack_450,0x10);
    } while (iVar3 == -1);
    iVar3 = FUN_803fd880(auStack_440,local_38 + 2,0,auStack_238);
    if ((iVar3 != -1) &&
       (iVar3 = FUN_803fdc98(auStack_238,1,iVar2,local_45e,auStack_460), iVar3 != 0)) break;
LAB_803fd6dc:
    FUN_805f53c4(iVar2);
  }
  iVar7 = iVar3 + 0xba;
  iVar4 = FUN_803fd880(auStack_440,0,iVar7,0);
  if (iVar4 == -1) goto LAB_803fd6dc;
  iVar4 = FUN_803fd814(iVar3,local_38[2],iVar7);
  if (iVar4 != 0) {
    FUN_803fdd80(iVar3);
    goto LAB_803fd6dc;
  }
  if (DAT_8083b780 != 0) {
    FUN_805f2918(s__s__Request__Opcode____d__file___8083b85c,s_TFTP_server_8083b7b0,local_38[2],
                 iVar7,iVar3 + 0x24);
  }
  if (local_38[2] != 1) goto code_r0x803fd72c;
  pcVar6 = s_tTftpRRQ_8083b890;
  pcVar5 = FUN_803fd930;
  goto LAB_803fd780;
code_r0x803fd72c:
  if (local_38[2] == 2) {
    pcVar6 = s_tTftpWRQ_8083b89c;
    pcVar5 = FUN_803fda3c;
LAB_803fd780:
    FUN_80612d20(pcVar6,DAT_8083b7a8,0,10000,pcVar5,iVar7,iVar3,0,0,0,0,0,0,0,0);
  }
  goto LAB_803fd610;
}


/* 0x803fd814 */

undefined4 FUN_803fd814(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 - 1U < 2) {
    iVar1 = FUN_803fdf00(param_3);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = FUN_805f247c();
  }
  else {
    uVar2 = 4;
  }
  FUN_803fe018(param_1,uVar2);
  return 0xffffffff;
}


/* 0x803fd880 */

undefined4 FUN_803fd880(ushort *param_1,uint *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  ushort *puVar2;

  if (param_1 == (ushort *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*param_1;
    }
    if (param_3 != 0) {
      FUN_805e5570(param_3,param_1 + 1,0x80);
      *(undefined1 *)(param_3 + 0x7f) = 0;
    }
    uVar1 = 0;
    if (param_4 != 0) {
      puVar2 = param_1 + 1;
      if (*(char *)(param_1 + 1) != '\0') {
        for (puVar2 = (ushort *)((int)param_1 + 3); *(char *)puVar2 != '\0';
            puVar2 = (ushort *)((int)puVar2 + 1)) {
        }
      }
      FUN_805e5570(param_4,(char *)((int)puVar2 + 1),0x20);
      *(undefined1 *)(param_4 + 0x1f) = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803fd930 */

int FUN_803fd930(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  if (DAT_8083b7ac != (code *)0x0) {
    (*DAT_8083b7ac)();
  }
  iVar1 = FUN_805f5214(param_1,0,0);
  if (iVar1 == -1) {
    if (DAT_8083b780 != 0) {
      FUN_805f2958(s__s__Could_not_open_file__s_8083b8c4,s_TFTP_server_8083b7b0,param_1);
    }
    uVar2 = FUN_805f247c();
    FUN_803fe018(param_2,uVar2);
  }
  else {
    iVar3 = FUN_803fc0a0(param_2,param_1,iVar1,1,0);
    FUN_805f53c4(iVar1);
  }
  if (iVar3 == -1) {
    FUN_805f2958(s__s__could_not_send_client_file___8083b8e0,s_TFTP_server_8083b7b0,param_1);
  }
  FUN_803fdd80(param_2);
  return iVar3;
}


/* 0x803fda3c */

int FUN_803fda3c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_805f5214(param_1,0x601,0);
  if (iVar1 == -1) {
    if (DAT_8083b780 != 0) {
      FUN_805f2958(s__s__Could_not_open_file__s_8083b908,s_TFTP_server_8083b7b0,param_1);
    }
    uVar2 = FUN_805f247c();
    FUN_803fe018(param_2,uVar2);
  }
  else {
    iVar3 = FUN_803fc458(param_2,param_1,iVar1,1,0);
    FUN_805f53c4(iVar1);
  }
  if (iVar3 == -1) {
    FUN_805f2958(s__s__could_not_send___s__to_clien_8083b924,s_TFTP_server_8083b7b0);
  }
  FUN_803fdd80(param_2);
  return iVar3;
}


/* 0x803fdb30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fdb30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [2];

  if (param_1 == 0) {
    param_1 = DAT_8083b794;
  }
  _DAT_8094fcc4 = FUN_8060f790(param_1,4,0);
  if (_DAT_8094fcc4 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    _DAT_8094fcc8 = FUN_805f84d4(param_1 * 0x13c);
    param_1 = param_1 + -1;
    if (_DAT_8094fcc8 == 0) {
      FUN_8060fbb8(_DAT_8094fcc4);
      uVar1 = 0xffffffff;
    }
    else {
      if (param_1 != -1) {
        iVar2 = param_1 * 0x13c;
        do {
          param_1 = param_1 + -1;
          local_18[0] = _DAT_8094fcc8 + iVar2;
          FUN_80610020(_DAT_8094fcc4,local_18,4,0xffffffff,0);
          iVar2 = iVar2 + -0x13c;
        } while (param_1 != -1);
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803fdc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fdc30(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  iVar1 = FUN_8060fbb8(_DAT_8094fcc4);
  if (iVar1 == -1) {
    uVar2 = 0xffffffff;
    FUN_805f2958(s__s__could_not_delete_message_que_8083b948,s_TFTP_server_8083b7b0);
  }
  FUN_805f84f8(_DAT_8094fcc8);
  return uVar2;
}


/* 0x803fdc98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803fdc98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                int param_5)

{
  int iVar1;
  undefined1 auStack_38 [24];
  int local_20 [2];

  iVar1 = FUN_806103a8(_DAT_8094fcc4,local_20,4,0xffffffff);
  if (iVar1 == -1) {
    local_20[0] = 0;
  }
  else {
    FUN_805e5570(local_20[0],param_1,0x1f);
    *(undefined1 *)(local_20[0] + 0x1f) = 0;
    *(undefined4 *)(local_20[0] + 0x20) = param_2;
    FUN_803f6a88(*(undefined4 *)(param_5 + 4),auStack_38);
    FUN_805e5570(local_20[0] + 0x24,auStack_38,0x80);
    *(undefined1 *)(local_20[0] + 0xa3) = 0;
    FUN_8061fd60(param_5,local_20[0] + 0xa4,0x10);
    *(undefined4 *)(local_20[0] + 0xb4) = param_3;
    *(undefined2 *)(local_20[0] + 0xb8) = param_4;
  }
  return local_20[0];
}


/* 0x803fdd80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803fdd80(int param_1)

{
  int local_res0 [4];

  local_res0[0] = param_1;
  FUN_805f53c4(*(undefined4 *)(param_1 + 0xb4));
  FUN_80610020(_DAT_8094fcc4,local_res0,4,0xffffffff,0);
  return;
}


/* 0x803fddc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fddc4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f84d4(0x108);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5570(iVar1 + 8,param_1,0x100);
    *(undefined1 *)(iVar1 + 0x107) = 0;
    FUN_80621c94(_DAT_8094fcb0,0xffffffff);
    FUN_80606670(0x8094fcb8,iVar1);
    FUN_80621a38(_DAT_8094fcb0);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x803fde50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803fde50(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_806067e4(0x8094fcb8);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar2 = thunk_FUN_805e5124(iVar1 + 8,param_1);
    if (iVar2 != 0) break;
    iVar1 = FUN_8060686c(iVar1);
  }
  FUN_80621c94(_DAT_8094fcb0,0xffffffff);
  FUN_8060671c(0x8094fcb8,iVar1);
  FUN_80621a38(_DAT_8094fcb0);
  FUN_805f84f8(iVar1);
  return 0;
}


/* 0x803fdf00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_803fdf00(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [256];
  int local_18 [2];

  FUN_805f599c(param_1,local_18,auStack_218);
  FUN_805e52d0(auStack_118,*(undefined4 *)(local_18[0] + 0xc));
  FUN_805e5090(auStack_118,auStack_218);
  FUN_805e52d0(auStack_218,auStack_118);
  iVar1 = FUN_80606714(0x8094fcb8);
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_80621c94(_DAT_8094fcb0,0xffffffff);
    for (iVar1 = FUN_806067e4(0x8094fcb8); iVar2 = -1, iVar1 != 0; iVar1 = FUN_8060686c(iVar1)) {
      iVar4 = iVar1 + 8;
      iVar2 = thunk_FUN_805e5124(auStack_218,iVar4);
      if (iVar2 == 0) {
        iVar2 = -1;
        break;
      }
      uVar3 = FUN_805e5490(iVar4);
      iVar2 = FUN_805e5520(iVar4,auStack_218,uVar3);
      if (iVar2 == 0) {
        iVar2 = 0;
        break;
      }
    }
    FUN_80621a38(_DAT_8094fcb0);
    if (iVar2 == -1) {
      FUN_805f24e0(2);
    }
  }
  return iVar2;
}


/* 0x803fe018 */

int FUN_803fe018(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_220 [520];

  iVar4 = DAT_8083b790;
  uVar1 = FUN_803fcfb4(auStack_220);
  iVar4 = iVar4 + -1;
  iVar2 = 0;
  if (iVar4 != -1) {
    do {
      iVar2 = FUN_803fc940(param_1,auStack_220,uVar1,0,0,0,0);
      if (iVar2 != -1) {
        return iVar2;
      }
      iVar4 = iVar4 + -1;
      uVar3 = FUN_80003e5c();
      FUN_80614cc4(uVar3);
    } while (iVar4 != -1);
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x803fe0d0 */

void FUN_803fe0d0(void)

{
  FUN_803fd4a4(4,&PTR_DAT_8083b970,3);
  return;
}


/* 0x803fe100 */

undefined4 FUN_803fe100(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8083a254 < 9) {
    iVar2 = DAT_8083a254 * 0x34;
    uVar1 = 0;
    if (*(int *)(&DAT_80ae4384 + iVar2) == 0) {
      *(undefined2 *)(iVar2 + -0x7f51bc80) = 2;
      *(undefined **)(&DAT_80ae4384 + iVar2) = &DAT_80839e70;
      *(undefined2 *)(&DAT_80ae4388 + iVar2) = 0x11;
      *(undefined2 *)(iVar2 + -0x7f51bc76) = 3;
      *(code **)(iVar2 + -0x7f51bc74) = FUN_803eca80;
      *(undefined4 *)(iVar2 + -0x7f51bc70) = 0;
      *(code **)(iVar2 + -0x7f51bc6c) = FUN_803ed344;
      *(code **)(iVar2 + -0x7f51bc68) = FUN_803e09ac;
      *(code **)(iVar2 + -0x7f51bc64) = FUN_803ed644;
      *(code **)(iVar2 + -0x7f51bc60) = FUN_803eca30;
      *(undefined4 *)(iVar2 + -0x7f51bc5c) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc58) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc54) = 0;
      *(undefined4 *)(iVar2 + -0x7f51bc50) = 0;
      DAT_8083a254 = DAT_8083a254 + 1;
      uVar1 = 0;
      DAT_80839cc0 = *param_1 & 1;
      DAT_80839ce0 = param_1[1];
      DAT_80839ce4 = param_1[2];
      DAT_80839cc4 = *param_1 >> 1 & 1;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x803fe210 */

void FUN_803fe210(void)

{
  return;
}


/* 0x803fe218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803fe218(void)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  puVar2 = &DAT_8083bb28;
  if (1 < _DAT_80ae3ea0) {
    puVar2 = &DAT_8083bb24;
  }
  FUN_805f2918(s_ICMP___u_call_s_to_icmp_error_8083bb04,_DAT_80ae3ea0,puVar2);
  puVar2 = &DAT_8083bb68;
  if (1 < _DAT_80ae3ea8) {
    puVar2 = &DAT_8083bb64;
  }
  bVar1 = true;
  FUN_805f2918(s__u_error_s_not_generated_because_8083bb2c,_DAT_80ae3ea8,puVar2);
  iVar4 = 0;
  piVar3 = (int *)&DAT_80ae3eac;
  puVar5 = (undefined4 *)0x8083b9b0;
  do {
    if (*piVar3 != 0) {
      if (bVar1) {
        bVar1 = false;
        FUN_805f2918(s_Output_histogram__8083bb6c);
      }
      FUN_805f2918(s__s___u_8083bb80,*puVar5,*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 0x13);
  puVar2 = &DAT_8083bbb4;
  if (1 < _DAT_80ae3ef8) {
    puVar2 = &DAT_8083bbb0;
  }
  FUN_805f2918(s__u_message_s_with_bad_code_field_8083bb8c,_DAT_80ae3ef8,puVar2);
  puVar2 = &DAT_8083bbdc;
  if (1 < _DAT_80ae3efc) {
    puVar2 = &DAT_8083bbd8;
  }
  FUN_805f2918(s__u_message_s_<_minimum_length_8083bbb8,_DAT_80ae3efc,puVar2);
  puVar2 = &DAT_8083bbf8;
  if (1 < _DAT_80ae3f00) {
    puVar2 = &DAT_8083bbf4;
  }
  FUN_805f2918(s__u_bad_checksum_s_8083bbe0,_DAT_80ae3f00,puVar2);
  puVar2 = &DAT_8083bc20;
  if (1 < _DAT_80ae3f04) {
    puVar2 = &DAT_8083bc1c;
  }
  bVar1 = true;
  FUN_805f2918(s__u_message_s_with_bad_length_8083bbfc,_DAT_80ae3f04,puVar2);
  iVar4 = 0;
  piVar3 = (int *)&DAT_80ae3f0c;
  puVar5 = (undefined4 *)0x8083b9b0;
  do {
    if (*piVar3 != 0) {
      if (bVar1) {
        bVar1 = false;
        FUN_805f2918(s_Input_histogram__8083bc24);
      }
      FUN_805f2918(s__s___u_8083bc38,*puVar5,*piVar3);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 0x13);
  puVar2 = &DAT_8083bc6c;
  if (1 < _DAT_80ae3f08) {
    puVar2 = &DAT_8083bc68;
  }
  FUN_805f2918(s__u_message_response_s_generated_8083bc44,_DAT_80ae3f08,puVar2);
  return;
}


/* 0x803fe470 */

void FUN_803fe470(void)

{
  DAT_8083a324 = &DAT_8091db4c;
  DAT_8083a328 = FUN_803fe498;
  return;
}


/* 0x803fe498 */

void FUN_803fe498(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = *(int *)(param_1 + 0x28);
  if (((int)((uint)*(ushort *)(iVar1 + 8) << 0x10) < 0) || (10 < *(short *)(iVar1 + 8))) {
    puVar2 = &DAT_8083bc70;
    iVar1 = (int)*(short *)(iVar1 + 8);
  }
  else {
    iVar1 = *(int *)((int)&PTR_s_CLOSED_80910dec +
                    ((int)((uint)*(ushort *)(iVar1 + 8) << 0x10) >> 0xe));
    puVar2 = &DAT_8083bc74;
  }
  FUN_805f2918(puVar2,iVar1);
  return;
}


/* 0x803fe520 */

void FUN_803fe520(int param_1)

{
  if (param_1 < 1) {
    param_1 = 0x14;
  }
  (*(code *)PTR_FUN_80839ca4)(param_1);
  return;
}


/* 0x803fe550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803fe550(void)

{
  undefined *puVar1;
  undefined *puVar2;

  FUN_805f2918(s_TCP__8083bc78);
  puVar1 = &DAT_8083bc98;
  if (1 < _DAT_80ae426c) {
    puVar1 = &DAT_8083bc94;
  }
  FUN_805f2918(s__d_packet_s_sent_8083bc80,_DAT_80ae426c,puVar1);
  puVar1 = (undefined *)0x8083bcc0;
  if (1 < _DAT_80ae4270) {
    puVar1 = &DAT_8083bcbc;
  }
  if (_DAT_80ae4274 < 2) {
    puVar2 = &DAT_8083bcc8;
  }
  else {
    puVar2 = &DAT_8083bcc4;
  }
  FUN_805f2918(s__d_data_packet_s___d_byte_s__8083bc9c,_DAT_80ae4270,puVar1,_DAT_80ae4274,puVar2);
  puVar1 = (undefined *)0x8083bd00;
  if (1 < _DAT_80ae4278) {
    puVar1 = &DAT_8083bcfc;
  }
  if (_DAT_80ae427c < 2) {
    puVar2 = &DAT_8083bd08;
  }
  else {
    puVar2 = &DAT_8083bd04;
  }
  FUN_805f2918(s__d_data_packet_s___d_byte_s__ret_8083bccc,_DAT_80ae4278,puVar1,_DAT_80ae427c,puVar2
              );
  puVar1 = &DAT_8083bd38;
  if (1 < _DAT_80ae4280) {
    puVar1 = &DAT_8083bd34;
  }
  FUN_805f2918(s__d_ack_only_packet_s___d_delayed_8083bd0c,_DAT_80ae4280,puVar1,_DAT_80ae4250,puVar2
              );
  puVar1 = &DAT_8083bd58;
  if (1 < _DAT_80ae4288) {
    puVar1 = &DAT_8083bd54;
  }
  FUN_805f2918(s__d_URG_only_packet_s_8083bd3c,_DAT_80ae4288,puVar1);
  puVar1 = &DAT_8083bd7c;
  if (1 < _DAT_80ae4284) {
    puVar1 = &DAT_8083bd78;
  }
  FUN_805f2918(s__d_window_probe_packet_s_8083bd5c,_DAT_80ae4284,puVar1);
  puVar1 = &DAT_8083bda4;
  if (1 < _DAT_80ae428c) {
    puVar1 = &DAT_8083bda0;
  }
  FUN_805f2918(s__d_window_update_packet_s_8083bd80,_DAT_80ae428c,puVar1);
  puVar1 = &DAT_8083bdc4;
  if (1 < _DAT_80ae4290) {
    puVar1 = &DAT_8083bdc0;
  }
  FUN_805f2918(s__d_control_packet_s_8083bda8,_DAT_80ae4290,puVar1);
  puVar1 = &DAT_8083bde4;
  if (1 < _DAT_80ae4294) {
    puVar1 = &DAT_8083bde0;
  }
  FUN_805f2918(s__d_packet_s_received_8083bdc8,_DAT_80ae4294,puVar1);
  puVar1 = (undefined *)0x8083be08;
  if (1 < _DAT_80ae42dc) {
    puVar1 = &DAT_8083be04;
  }
  if (_DAT_80ae42e0 < 2) {
    puVar2 = &DAT_8083be10;
  }
  else {
    puVar2 = &DAT_8083be0c;
  }
  FUN_805f2918(s__d_ack_s__for__d_byte_s__8083bde8,_DAT_80ae42dc,puVar1,_DAT_80ae42e0,puVar2);
  puVar1 = &DAT_8083be30;
  if (1 < _DAT_80ae42d4) {
    puVar1 = &DAT_8083be2c;
  }
  FUN_805f2918(s__d_duplicate_ack_s_8083be14,_DAT_80ae42d4,puVar1);
  puVar1 = &DAT_8083be54;
  if (1 < _DAT_80ae42d8) {
    puVar1 = &DAT_8083be50;
  }
  FUN_805f2918(s__d_ack_s_for_unsent_data_8083be34,_DAT_80ae42d8,puVar1);
  puVar1 = (undefined *)0x8083be8c;
  if (1 < _DAT_80ae4298) {
    puVar1 = &DAT_8083be88;
  }
  if (_DAT_80ae429c < 2) {
    puVar2 = &DAT_8083be94;
  }
  else {
    puVar2 = &DAT_8083be90;
  }
  FUN_805f2918(s__d_packet_s___d_byte_s__received_8083be58,_DAT_80ae4298,puVar1,_DAT_80ae429c,puVar2
              );
  puVar1 = (undefined *)0x8083becc;
  if (1 < _DAT_80ae42ac) {
    puVar1 = &DAT_8083bec8;
  }
  if (_DAT_80ae42b0 < 2) {
    puVar2 = &DAT_8083bed4;
  }
  else {
    puVar2 = &DAT_8083bed0;
  }
  FUN_805f2918(s__d_completely_duplicate_packet_s_8083be98,_DAT_80ae42ac,puVar1,_DAT_80ae42b0,puVar2
              );
  puVar1 = (undefined *)0x8083bf14;
  if (1 < _DAT_80ae42b4) {
    puVar1 = &DAT_8083bf10;
  }
  if (_DAT_80ae42b8 < 2) {
    puVar2 = &DAT_8083bf1c;
  }
  else {
    puVar2 = &DAT_8083bf18;
  }
  FUN_805f2918(s__d_packet_s_with_some_dup__data___8083bed8,_DAT_80ae42b4,puVar1,_DAT_80ae42b8,
               puVar2);
  puVar1 = (undefined *)0x8083bf4c;
  if (1 < _DAT_80ae42bc) {
    puVar1 = &DAT_8083bf48;
  }
  if (_DAT_80ae42c0 < 2) {
    puVar2 = &DAT_8083bf54;
  }
  else {
    puVar2 = &DAT_8083bf50;
  }
  FUN_805f2918(s__d_out_of_order_packet_s___d_byt_8083bf20,_DAT_80ae42bc,puVar1,_DAT_80ae42c0,puVar2
              );
  puVar1 = (undefined *)0x8083bf8c;
  if (1 < _DAT_80ae42c4) {
    puVar1 = &DAT_8083bf88;
  }
  if (_DAT_80ae42c8 < 2) {
    puVar2 = &DAT_8083bf94;
  }
  else {
    puVar2 = &DAT_8083bf90;
  }
  FUN_805f2918(s__d_packet_s___d_byte_s__of_data_a_8083bf58,_DAT_80ae42c4,puVar1,_DAT_80ae42c8,
               puVar2);
  puVar1 = &DAT_8083bfb4;
  if (1 < _DAT_80ae42d0) {
    puVar1 = &DAT_8083bfb0;
  }
  FUN_805f2918(s__d_window_probe_s_8083bf98,_DAT_80ae42d0,puVar1);
  puVar1 = &DAT_8083bfdc;
  if (1 < _DAT_80ae42e4) {
    puVar1 = &DAT_8083bfd8;
  }
  FUN_805f2918(s__d_window_update_packet_s_8083bfb8,_DAT_80ae42e4,puVar1);
  puVar1 = &DAT_8083c008;
  if (1 < _DAT_80ae42cc) {
    puVar1 = &DAT_8083c004;
  }
  FUN_805f2918(s__d_packet_s_received_after_close_8083bfe0,_DAT_80ae42cc,puVar1);
  puVar1 = &DAT_8083c034;
  if (1 < _DAT_80ae42a0) {
    puVar1 = &DAT_8083c030;
  }
  FUN_805f2918(s__d_discarded_for_bad_checksum_s_8083c00c,_DAT_80ae42a0,puVar1);
  puVar1 = &DAT_8083c06c;
  if (1 < _DAT_80ae42a4) {
    puVar1 = &DAT_8083c068;
  }
  FUN_805f2918(s__d_discarded_for_bad_header_offs_8083c038,_DAT_80ae42a4,puVar1);
  FUN_805f2918(s__d_discarded_because_packet_too_s_8083c070,_DAT_80ae42a8);
  puVar1 = &DAT_8083c0bc;
  if (1 < _DAT_80ae4230) {
    puVar1 = &DAT_8083c0b8;
  }
  FUN_805f2918(s__d_connection_request_s_8083c09c,_DAT_80ae4230,puVar1);
  puVar1 = &DAT_8083c0e0;
  if (1 < _DAT_80ae4234) {
    puVar1 = &DAT_8083c0dc;
  }
  FUN_805f2918(s__d_connection_accept_s_8083c0c0,_DAT_80ae4234,puVar1);
  puVar1 = &DAT_8083c11c;
  if (1 < _DAT_80ae4238) {
    puVar1 = &DAT_8083c118;
  }
  FUN_805f2918(s__d_connection_s_established__inc_8083c0e4,_DAT_80ae4238,puVar1);
  puVar1 = (undefined *)0x8083c154;
  if (1 < _DAT_80ae4244) {
    puVar1 = &DAT_8083c150;
  }
  if (_DAT_80ae423c < 2) {
    puVar2 = &DAT_8083c15c;
  }
  else {
    puVar2 = &DAT_8083c158;
  }
  FUN_805f2918(s__d_connection_s_closed__includin_8083c120,_DAT_80ae4244,puVar1,_DAT_80ae423c,puVar2
              );
  puVar1 = &DAT_8083c188;
  if (1 < _DAT_80ae4240) {
    puVar1 = &DAT_8083c184;
  }
  FUN_805f2918(s__d_embryonic_connection_s_droppe_8083c160,_DAT_80ae4240,puVar1);
  puVar1 = (undefined *)0x8083c1c0;
  if (1 < _DAT_80ae424c) {
    puVar1 = &DAT_8083c1bc;
  }
  if (_DAT_80ae4248 < 2) {
    puVar2 = &DAT_8083c1c8;
  }
  else {
    puVar2 = &DAT_8083c1c4;
  }
  FUN_805f2918(s__d_segment_s_updated_rtt__of__d_a_8083c18c,_DAT_80ae424c,puVar1,_DAT_80ae4248,
               puVar2);
  puVar1 = &DAT_8083c1ec;
  if (1 < _DAT_80ae4258) {
    puVar1 = &DAT_8083c1e8;
  }
  FUN_805f2918(s__d_retransmit_timeout_s_8083c1cc,_DAT_80ae4258,puVar1);
  puVar1 = &DAT_8083c224;
  if (1 < _DAT_80ae4254) {
    puVar1 = &DAT_8083c220;
  }
  FUN_805f2918(s__d_connection_s_dropped_by_rexmi_8083c1f0,_DAT_80ae4254,puVar1);
  puVar1 = &DAT_8083c244;
  if (1 < _DAT_80ae425c) {
    puVar1 = &DAT_8083c240;
  }
  FUN_805f2918(s__d_persist_timeout_s_8083c228,_DAT_80ae425c,puVar1);
  puVar1 = &DAT_8083c268;
  if (1 < _DAT_80ae4260) {
    puVar1 = &DAT_8083c264;
  }
  FUN_805f2918(s__d_keepalive_timeout_s_8083c248,_DAT_80ae4260,puVar1);
  puVar1 = &DAT_8083c290;
  if (1 < _DAT_80ae4264) {
    puVar1 = &DAT_8083c28c;
  }
  FUN_805f2918(s__d_keepalive_probe_s_sent_8083c26c,_DAT_80ae4264,puVar1);
  puVar1 = &DAT_8083c2c0;
  if (1 < _DAT_80ae4268) {
    puVar1 = &DAT_8083c2bc;
  }
  FUN_805f2918(s__d_connection_s_dropped_by_keepa_8083c294,_DAT_80ae4268,puVar1);
  puVar1 = &DAT_8083c2e8;
  if (1 < _DAT_80ae42f4) {
    puVar1 = &DAT_8083c2e4;
  }
  FUN_805f2918(s__d_pcb_cache_lookup_s_failed_8083c2c4,_DAT_80ae42f4,puVar1);
  return;
}


/* 0x803fee90 */

void FUN_803fee90(void)

{
  DAT_8083a320 = &DAT_8091db58;
  return;
}


/* 0x803feea8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803feea8(void)

{
  undefined *puVar1;

  FUN_805f2918(s_UDP___u_total_packets_8083c2f0,_DAT_80ae4340 + _DAT_80ae4364);
  FUN_805f2918(s__u_input_packets_8083c308,_DAT_80ae4340);
  FUN_805f2918(s__u_output_packets_8083c31c,_DAT_80ae4364);
  puVar1 = &DAT_8083c350;
  if (1 < _DAT_80ae4344) {
    puVar1 = &DAT_8083c34c;
  }
  FUN_805f2918(s__u_incomplete_header_s_8083c330,_DAT_80ae4344,puVar1);
  puVar1 = &DAT_8083c378;
  if (1 < _DAT_80ae434c) {
    puVar1 = &DAT_8083c374;
  }
  FUN_805f2918(s__u_bad_data_length_field_s_8083c354,_DAT_80ae434c,puVar1);
  puVar1 = &DAT_8083c394;
  if (1 < _DAT_80ae4348) {
    puVar1 = &DAT_8083c390;
  }
  FUN_805f2918(s__u_bad_checksum_s_8083c37c,_DAT_80ae4348,puVar1);
  FUN_805f2918(s__u_broadcasts_received_with_no_p_8083c398,_DAT_80ae4354);
  puVar1 = &DAT_8083c3d8;
  if (1 < _DAT_80ae4358) {
    puVar1 = &DAT_8083c3d4;
  }
  FUN_805f2918(s__u_full_socket_s_8083c3c0,_DAT_80ae4358,puVar1);
  puVar1 = &DAT_8083c400;
  if (1 < _DAT_80ae435c) {
    puVar1 = &DAT_8083c3fc;
  }
  FUN_805f2918(s__u_pcb_cache_lookup_s_failed_8083c3dc,_DAT_80ae435c,puVar1);
  puVar1 = &DAT_8083c428;
  if (1 < _DAT_80ae4360) {
    puVar1 = &DAT_8083c424;
  }
  FUN_805f2918(s__u_pcb_hash_lookup_s_failed_8083c404,_DAT_80ae4360,puVar1);
  return;
}


/* 0x803ff050 */

undefined4 FUN_803ff050(void)

{
  if (DAT_8083c430 != 1) {
    FUN_803ed960(&DAT_80839b60);
    DAT_8083c430 = 1;
  }
  return 0;
}


/* 0x803ff0a0 */

undefined4 FUN_803ff0a0(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;

  FUN_80604a5c(param_1 + 9,0x2c);
  uVar2 = FUN_805f7610(1,0x410);
  param_1[0x14] = uVar2;
  if (param_1[0x14] == 0) {
    return 0xffffffff;
  }
  *param_1 = 0;
  if (param_2 == (int *)0x0) goto LAB_803ff1fc;
  if ((uint)param_2[3] < (uint)(*param_2 * 0x24 + param_2[1] * 0x20)) {
    puVar3 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x730001;
LAB_803ff428:
    *puVar3 = uVar2;
  }
  else {
    iVar4 = FUN_803ff53c(*param_2,0x20,4,param_2[2]);
    if (iVar4 == 0) {
      uVar2 = FUN_803ff464(param_1,*param_2,param_2[2]);
      *param_1 = uVar2;
      param_1[2] = *param_2;
      param_1[3] = *param_2;
      *(int *)(param_1[0x14] + 0x10) = *param_2;
      *(int *)param_1[0x14] = *param_2;
      iVar4 = param_2[2] + *param_2 * 0x24;
      if (param_2[1] < 1) {
LAB_803ff1fc:
        iVar4 = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[7] = 0;
        if (param_3 == (int *)0x0) {
          return 0;
        }
        if (0 < param_3[1]) {
          bVar1 = 0 < param_4;
          do {
            if (!bVar1) {
              return 0;
            }
            if ((*param_3 < 0x40) || (0x10000 < *param_3)) {
              puVar3 = (undefined4 *)FUN_805f2470();
              uVar2 = 0x730002;
              goto LAB_803ff428;
            }
            iVar5 = FUN_805f27d0(*param_3);
            uVar8 = iVar5 - 1;
            param_1[4] = param_1[4] | 1 << (uVar8 & 0x1f);
            if ((param_1[5] == 0) && (param_1[7] == 0)) {
              param_1[7] = uVar8;
              param_1[5] = uVar8;
            }
            uVar6 = uVar8;
            if ((int)uVar8 < (int)param_1[5]) {
              uVar6 = param_1[5];
            }
            param_1[5] = uVar6;
            uVar6 = uVar8;
            if ((int)param_1[7] <= (int)uVar8) {
              uVar6 = param_1[7];
            }
            param_1[7] = uVar6;
            param_1[6] = 1 << (param_1[5] & 0x1f);
            param_1[8] = 1 << (param_1[7] & 0x1f);
            piVar7 = (int *)FUN_805f7610(1,0x1c);
            if (piVar7 == (int *)0x0) {
              puVar3 = (undefined4 *)FUN_805f2470();
              uVar2 = 0x730003;
              goto LAB_803ff428;
            }
            param_1[iVar5 + 2] = piVar7;
            uVar6 = iVar5 - 2;
            if (((int)param_1[4] >> (uVar6 & 0x1f) & 1U) == 0) {
              puVar3 = param_1 + uVar6;
              do {
                if ((int)(uVar6 - 6) < 0) break;
                puVar3[3] = piVar7;
                uVar6 = uVar6 - 1;
                puVar3 = puVar3 + -1;
              } while (((int)param_1[4] >> (uVar6 & 0x1f) & 1U) == 0);
            }
            *piVar7 = *param_3;
            piVar7[1] = uVar8;
            piVar7[6] = (int)param_1;
            if ((uint)param_3[3] < (uint)(param_3[1] * (*param_3 + 4))) {
              puVar3 = (undefined4 *)FUN_805f2470();
              uVar2 = 0x730001;
              goto LAB_803ff428;
            }
            iVar5 = FUN_803ff53c(param_3[1],*param_3,4,param_3[2]);
            if (iVar5 != 0) goto LAB_803ff42c;
            iVar5 = FUN_803ff4f4(piVar7,param_3[1],*param_3,param_3[2]);
            piVar7[5] = iVar5;
            if (piVar7[5] == 0) goto LAB_803ff42c;
            piVar7[2] = param_3[1];
            iVar4 = iVar4 + 1;
            piVar7[3] = param_3[1];
            if (param_3 + 4 == (int *)0x0) {
              return 0;
            }
            piVar7 = param_3 + 5;
            bVar1 = iVar4 < param_4;
            param_3 = param_3 + 4;
          } while (0 < *piVar7);
        }
        return 0;
      }
      iVar5 = FUN_803ff53c(param_2[1],0x20,0,iVar4);
      if (iVar5 == 0) {
        uVar2 = FUN_803ff4b8(param_2[1],iVar4);
        param_1[1] = uVar2;
        if (param_1[1] != 0) goto LAB_803ff1fc;
      }
    }
  }
LAB_803ff42c:
  FUN_8040000c(param_1);
  return 0xffffffff;
}


/* 0x803ff464 */

int FUN_803ff464(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int local_10 [4];

  piVar1 = local_10;
  local_10[0] = 0;
  iVar2 = 0;
  if (0 < param_2) {
    do {
      *piVar1 = (int)(param_3 + 1);
      *param_3 = param_1;
      param_3 = param_3 + 9;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*piVar1 + 0x10) = 0;
      piVar1 = (int *)*piVar1;
    } while (iVar2 < param_2);
  }
  return local_10[0];
}


/* 0x803ff4b8 */

int FUN_803ff4b8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_10 [4];

  piVar2 = local_10;
  local_10[0] = 0;
  iVar1 = 0;
  if (0 < param_1) {
    do {
      *piVar2 = param_2;
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 0x20;
    } while (iVar1 < param_1);
  }
  return local_10[0];
}


/* 0x803ff4f4 */

int FUN_803ff4f4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int local_10 [4];

  piVar2 = local_10;
  local_10[0] = 0;
  iVar1 = 0;
  if (0 < param_2) {
    do {
      *piVar2 = (int)(param_4 + 1);
      *param_4 = param_1;
      piVar2 = (int *)*piVar2;
      iVar1 = iVar1 + 1;
      param_4 = (undefined4 *)((int)param_4 + param_3 + 4);
    } while (iVar1 < param_2);
  }
  return local_10[0];
}


/* 0x803ff53c */

undefined4 FUN_803ff53c(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_2 & 0xfffffffc) == param_2) {
    if (param_4 == 0) {
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x730006;
    }
    else {
      if ((param_4 & 0xfffffffc) == param_4) {
        FUN_80604a5c(param_4,param_1 * (param_2 + param_3));
        return 0;
      }
      puVar1 = (undefined4 *)FUN_805f2470();
      uVar2 = 0x730004;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    uVar2 = 0x730005;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


/* 0x803ff5d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ff5d8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  param_2[1] = 0;
  uVar1 = FUN_806215d0();
  iVar2 = (uint)*(byte *)(param_2 + 4) * 4 + param_1[0x14];
  *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
  *(int *)(param_1[0x14] + 0x10) = *(int *)(param_1[0x14] + 0x10) + 1;
  *(undefined1 *)(param_2 + 4) = 0;
  iVar2 = _DAT_8094fcec;
  *param_2 = *param_1;
  *param_1 = param_2;
  if (iVar2 < 1) {
    FUN_806215c4(uVar1);
  }
  else {
    _DAT_8094fcec = iVar2 + -1;
    FUN_806215c4(uVar1);
    if (DAT_8083c444 != (code *)0x0) {
      (*DAT_8083c444)(0x8094fcd0);
    }
  }
  return;
}


/* 0x803ff6a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_803ff6a8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = param_1[7];
  puVar4 = (undefined4 *)*param_1;
  uVar2 = FUN_806215d0();
  if (puVar4 != (undefined4 *)0x0) {
    param_1[2] = param_1[2] + -1;
    if (param_1[2] != 0) goto LAB_803ff7b8;
    if (param_1[3] == 0) {
      iVar3 = puVar4[-1];
      *puVar4 = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 **)(iVar3 + 0x14) = puVar4;
      *(uint *)(*(int *)(iVar3 + 0x18) + 0x10) =
           *(uint *)(*(int *)(iVar3 + 0x18) + 0x10) | 1 << (*(uint *)(iVar3 + 4) & 0x1f);
      iVar1 = _DAT_8094fd0c;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
      if (iVar1 < 1) goto LAB_803ff7ac;
      _DAT_8094fd0c = iVar1 + -1;
      FUN_806215c4(uVar2);
      if (DAT_8083c444 != (code *)0x0) {
        (*DAT_8083c444)(0x8094fcf0);
      }
    }
    else {
      FUN_806215c4(uVar2);
      (*(code *)param_1[3])(param_1[4],param_1[5],param_1[6]);
    }
    uVar2 = FUN_806215d0();
  }
LAB_803ff7ac:
  *param_1 = *(undefined4 *)(iVar5 + 4);
  *(undefined4 **)(iVar5 + 4) = param_1;
LAB_803ff7b8:
  FUN_806215c4(uVar2);
  return;
}


/* 0x803ff7dc */

void FUN_803ff7dc(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_2[-1];
  uVar1 = FUN_806215d0();
  *param_2 = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 **)(iVar2 + 0x14) = param_2;
  *(uint *)(*(int *)(iVar2 + 0x18) + 0x10) =
       *(uint *)(*(int *)(iVar2 + 0x18) + 0x10) | 1 << (*(uint *)(iVar2 + 4) & 0x1f);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  FUN_806215c4(uVar1);
  return;
}


/* 0x803ff858 */

undefined4 FUN_803ff858(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(char *)(param_2 + 4) == '\0') {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x730007;
    uVar2 = 0;
  }
  else {
    uVar2 = *param_2;
    if ((*(byte *)((int)param_2 + 0x11) & 1) != 0) {
      FUN_803ff6a8(param_2[7]);
    }
    FUN_803ff5d8(param_1,param_2);
  }
  return uVar2;
}


/* 0x803ff8e4 */

undefined4 * FUN_803ff8e4(undefined4 *param_1,int param_2,byte param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  while( true ) {
    uVar1 = FUN_806215d0();
    puVar3 = (undefined4 *)*param_1;
    if (puVar3 != (undefined4 *)0x0) {
      *param_1 = *puVar3;
      *(int *)(param_1[0x14] + 0x10) = *(int *)(param_1[0x14] + 0x10) + -1;
      iVar2 = (uint)param_3 * 4 + param_1[0x14];
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      FUN_806215c4(uVar1);
      if (*(char *)(puVar3 + 4) == '\0') {
        *(byte *)(puVar3 + 4) = param_3;
        *puVar3 = 0;
        puVar3[1] = 0;
        *(undefined1 *)((int)puVar3 + 0x11) = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_805f2470();
        *puVar3 = 0x730007;
        puVar3 = (undefined4 *)0x0;
      }
      return puVar3;
    }
    if ((param_2 != 0) || (DAT_8083c440 == (code *)0x0)) break;
    param_2 = 1;
    FUN_806215c4(uVar1);
    (*DAT_8083c440)(0x8094fcd0,param_1,&DAT_8094fcec,param_1[0x14]);
  }
  *(int *)(param_1[0x14] + 4) = *(int *)(param_1[0x14] + 4) + 1;
  FUN_806215c4(uVar1);
  FUN_805f24e0(0x73000a);
  return (undefined4 *)0x0;
}


/* 0x803ffa38 */

undefined4 * FUN_803ffa38(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  while( true ) {
    uVar1 = FUN_806215d0();
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 4) = *puVar2;
      FUN_806215c4(uVar1);
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
      puVar2[7] = param_1;
      return puVar2;
    }
    if ((param_2 != 0) || (DAT_8083c440 == (code *)0x0)) break;
    param_2 = 1;
    FUN_806215c4(uVar1);
    (*DAT_8083c440)(0x8094fcf0,param_1 + 4,&DAT_8094fd0c,*(undefined4 *)(param_1 + 0x50));
  }
  FUN_806215c4(uVar1);
  FUN_805f24e0(0x73000a);
  return (undefined4 *)0x0;
}


/* 0x803ffb10 */

undefined4 * FUN_803ffb10(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = FUN_806215d0();
  if (*(int *)(param_2 + 0x14) == 0) {
    FUN_806215c4(uVar1);
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(param_2 + 0x14);
    *(undefined4 *)(param_2 + 0x14) = *puVar2;
    if (*(int *)(param_2 + 0x14) == 0) {
      *(uint *)(param_1 + 0x10) =
           *(uint *)(param_1 + 0x10) & ~(1 << (*(uint *)(param_2 + 4) & 0x1f));
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
    FUN_806215c4(uVar1);
  }
  return puVar2;
}


/* 0x803ffbcc */

undefined4 FUN_803ffbcc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)0x0;
  if (param_2 == 0) goto LAB_803ffe8c;
  puVar7 = (undefined4 *)FUN_803ffa38(param_1,param_4);
  if (puVar7 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x18) < param_3) {
    if (param_5 == 0) {
      iVar1 = *(int *)(param_1 + 0x14) << 2;
      goto LAB_803ffc84;
    }
  }
  else {
    if (param_3 < *(int *)(param_1 + 0x20)) {
      iVar1 = *(int *)(param_1 + 0x1c) << 2;
    }
    else {
      iVar1 = FUN_805f27d0(param_3);
      iVar1 = ((iVar1 - 1U) + (uint)(1 << (iVar1 - 1U & 0x1f) < param_3)) * 4;
    }
LAB_803ffc84:
    puVar6 = *(undefined4 **)(param_1 + iVar1 + 0xc);
    if (puVar6 != (undefined4 *)0x0) {
      while (uVar2 = FUN_806215d0(), puVar6[5] == 0) {
        if (1 << (puVar6[1] & 0x1f) <= *(int *)(param_1 + 0x10)) {
          iVar1 = puVar6[1];
          uVar4 = 1 << (puVar6[1] & 0x1f);
          goto joined_r0x803ffcf4;
        }
        if ((param_5 == 0) && (*(int *)(param_1 + 0x10) != 0)) {
          iVar1 = FUN_805f27d0(*(undefined4 *)(param_1 + 0x10));
          puVar6 = *(undefined4 **)(param_1 + iVar1 * 4 + 8);
          break;
        }
        if ((param_4 != 0) || (DAT_8083c440 == (code *)0x0)) break;
        FUN_806215c4(uVar2);
        param_4 = 1;
        (*DAT_8083c440)(0x8094fcf0,puVar6 + 5,&DAT_8094fd0c,*(undefined4 *)(param_1 + 0x50));
      }
LAB_803ffdb0:
      puVar5 = (undefined4 *)puVar6[5];
      if (puVar5 != (undefined4 *)0x0) {
        puVar6[5] = *puVar5;
        if (puVar6[5] == 0) {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & ~(1 << (puVar6[1] & 0x1f));
        }
        puVar6[3] = puVar6[3] + -1;
        puVar6[4] = puVar6[4] + 1;
        FUN_806215c4(uVar2);
        *(undefined4 **)(param_2 + 8) = puVar5;
        *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) | 1;
        *puVar7 = puVar5;
        puVar7[1] = *puVar6;
        puVar7[3] = 0;
        puVar7[2] = 1;
        *(undefined4 **)(param_2 + 0x1c) = puVar7;
        return 0;
      }
      *(int *)(*(int *)(param_1 + 0x50) + 4) = *(int *)(*(int *)(param_1 + 0x50) + 4) + 1;
      FUN_806215c4(uVar2);
      FUN_805f24e0(0x73000a);
      goto LAB_803ffe8c;
    }
  }
  puVar6 = (undefined4 *)FUN_805f2470();
  *puVar6 = 0x730002;
LAB_803ffe8c:
  if (puVar7 != (undefined4 *)0x0) {
    FUN_803ff6a8(puVar7);
  }
  return 0xffffffff;
joined_r0x803ffcf4:
  if (0x10000 < (int)uVar4) goto LAB_803ffdb0;
  uVar3 = *(uint *)(param_1 + 0x10) & uVar4;
  uVar4 = uVar4 << 1;
  if (uVar3 != 0) {
    puVar6 = *(undefined4 **)(param_1 + iVar1 * 4 + 0xc);
    goto LAB_803ffdb0;
  }
  iVar1 = iVar1 + 1;
  goto joined_r0x803ffcf4;
}


/* 0x803ffed0 */

undefined4 FUN_803ffed0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x18) < param_2) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (param_3 != 0) {
      return 0;
    }
  }
  else if (param_2 < *(int *)(param_1 + 0x20)) {
    iVar1 = *(int *)(param_1 + 0x1c);
  }
  else {
    iVar1 = FUN_805f27d0(param_2);
    iVar1 = (iVar1 - 1U) + (uint)(1 << (iVar1 - 1U & 0x1f) < param_2);
  }
  return *(undefined4 *)(param_1 + iVar1 * 4 + 0xc);
}


/* 0x803fff68 */

undefined4 FUN_803fff68(void)

{
  if (DAT_8083c448 == 0) {
    FUN_806110f4(0x8094fcd0,1,0);
    FUN_806110f4(0x8094fcf0,1,0);
    DAT_8083c448 = 1;
  }
  return 0;
}


/* 0x803fffc0 */

undefined4 FUN_803fffc0(int param_1)

{
  undefined4 uVar1;
  undefined *in_stack_00000010;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (in_stack_00000010 == (undefined *)0x0) {
      in_stack_00000010 = PTR_PTR_8083c474;
    }
    *(undefined **)(param_1 + 0x54) = in_stack_00000010;
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x54))();
  }
  return uVar1;
}

