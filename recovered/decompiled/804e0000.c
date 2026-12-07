/* Ghidra pseudocode, grouped by entry address. */

/* 0x804e09f8 */

void FUN_804e09f8(int param_1,int param_2,ushort param_3)

{
  param_1 = param_1 * 0x24;
  *(undefined2 *)((uint)param_3 * 2 + *(int *)(param_1 + -0x7f6a92c0)) =
       *(undefined2 *)(param_2 * 2 + *(int *)(param_1 + -0x7f6a92c4));
  *(ushort *)(param_2 * 2 + *(int *)(param_1 + -0x7f6a92c4)) = param_3;
  return;
}


/* 0x804e0a48 */

void FUN_804e0a48(int param_1,int param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;

  param_1 = param_1 * 0x24;
  if (param_3 == 0) {
    FUN_800ee044(s_Assertion_failed__vid____VLAN_NU_808804b0);
  }
  puVar2 = (ushort *)(*(int *)(param_1 + -0x7f6a92c4) + param_2 * 2);
  uVar1 = *puVar2;
  while (uVar1 != 0) {
    if (*puVar2 == param_3) {
      *puVar2 = *(ushort *)((uint)*puVar2 * 2 + *(int *)(param_1 + -0x7f6a92c0));
    }
    else {
      puVar2 = (ushort *)(*(int *)(param_1 + -0x7f6a92c0) + (uint)*puVar2 * 2);
    }
    uVar1 = *puVar2;
  }
  return;
}


/* 0x804e0b0c */

undefined4 FUN_804e0b0c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    uVar1 = 1;
  }
  else {
    if (param_2 < 2) {
      if (param_2 == 0) {
        return 0;
      }
    }
    else {
      if (param_2 == 2) {
        return 3;
      }
      if (param_2 == 3) {
        return 4;
      }
    }
    FUN_800ee044(s_Assertion_failed__0__file_stg_c__808804ec);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804e0b7c */

undefined4 FUN_804e0b7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  switch(param_2) {
  case 1:
  case 2:
    uVar1 = 1;
    break;
  case 3:
    uVar1 = 2;
    break;
  case 4:
    uVar1 = 3;
    break;
  default:
    FUN_800ee044(s_Assertion_failed__0__file_stg_c__80880518);
  case 0:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804e0c08 */

int FUN_804e0c08(int param_1,uint param_2,int *param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar2 = param_1 * 0x24;
  piVar5 = (int *)(iVar2 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar3 = -3;
  }
  else {
    iVar3 = -0x11;
    if (*piVar5 != 0) {
      if (*piVar5 < 0) {
        iVar3 = *piVar5;
      }
      else {
        iVar3 = -0xd;
        if ((-1 < (int)param_2) && (iVar3 = -0xd, (int)param_2 <= *(int *)(iVar2 + -0x7f6a92d4))) {
          puVar6 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar6,0xffffffff);
          *param_3 = 0;
          *param_4 = 0;
          if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(iVar2 + -0x7f6a92cc)) &
              1 << (param_2 & 0x1f)) == 0) {
            FUN_8055a324(*puVar6);
            iVar3 = -7;
          }
          else {
            if (*(int *)(iVar2 + -0x7f6a92dc) == -1) {
              *param_4 = 0x1000;
            }
            else {
              iVar3 = *(int *)(iVar2 + -0x7f6a92c4);
              uVar4 = param_2;
              while (uVar4 = (uint)*(ushort *)(uVar4 * 2 + iVar3), uVar4 != 0) {
                *param_4 = *param_4 + 1;
                iVar3 = *(int *)(iVar2 + -0x7f6a92c0);
              }
              if (*param_4 == 0) {
                FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
                return 0;
              }
            }
            iVar3 = FUN_80559af0(*param_4 << 1,s_bcm_stg_vlan_list_80880544);
            *param_3 = iVar3;
            if (*param_3 == 0) {
              FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
              iVar3 = -2;
            }
            else {
              if (*(int *)(iVar2 + -0x7f6a92dc) == -1) {
                iVar2 = 0;
                do {
                  *(short *)(iVar2 * 2 + *param_3) = (short)iVar2;
                  iVar2 = iVar2 + 1;
                } while (iVar2 < 0x1000);
              }
              else {
                iVar3 = 0;
                for (uVar1 = *(ushort *)(param_2 * 2 + *(int *)(iVar2 + -0x7f6a92c4)); uVar1 != 0;
                    uVar1 = *(ushort *)((uint)uVar1 * 2 + *(int *)(iVar2 + -0x7f6a92c0))) {
                  *(ushort *)(iVar3 * 2 + *param_3) = uVar1;
                  iVar3 = iVar3 + 1;
                }
              }
              FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
              FUN_8055c560(*param_3,*param_4,2,&LAB_804e0be0);
              iVar3 = 0;
            }
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x804e0ec0 */

undefined4 FUN_804e0ec0(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_80559be4();
  }
  return 0;
}


/* 0x804e0f70 */

int FUN_804e0f70(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;

  iVar1 = param_1 * 0x24;
  piVar3 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar3 != 0) {
      if (*piVar3 < 0) {
        iVar2 = *piVar3;
      }
      else {
        iVar2 = -0xd;
        if ((-1 < (int)param_2) && (iVar2 = -0xd, (int)param_2 <= *(int *)(iVar1 + -0x7f6a92d4))) {
          puVar4 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar4,0xffffffff);
          if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
              1 << (param_2 & 0x1f)) == 0) {
            FUN_8055a324(*puVar4);
            iVar2 = -7;
          }
          else {
            *(uint *)(iVar1 + -0x7f6a92d0) = param_2;
            FUN_8055a324(*puVar4);
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e10a0 */

undefined4 FUN_804e10a0(void)

{
  return 0;
}


/* 0x804e10b4 */

int FUN_804e10b4(int param_1,undefined4 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_20 [2];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = *(uint *)(*piVar3 + 0x558);
  do {
    if (((int)uVar4 < 0) || (*(int *)(*piVar3 + 0x55c) < (int)uVar4)) {
      return 0;
    }
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
      iVar2 = FUN_80482abc(param_1,param_2,uVar4,local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_804e10a0(param_1,uVar4,param_3,1 < local_20[0]);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


/* 0x804e11b0 */

int FUN_804e11b0(int param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_28 [2];

  iVar1 = param_1 * 0x24;
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) & 1 << (param_2 & 0x1f)) ==
      0) {
    iVar2 = -7;
  }
  else {
    piVar4 = (int *)(param_1 * 4 + -0x7f517cc0);
    iVar2 = (**(code **)(*piVar4 + 100))(param_1,param_3,local_28);
    if (-1 < iVar2) {
      if (*(int *)(iVar1 + -0x7f6a92dc) != -1) {
        FUN_804e0a48(param_1,local_28[0],param_3);
      }
      iVar2 = (**(code **)(*piVar4 + 0x68))(param_1,param_3,param_2);
      if (-1 < iVar2) {
        if (*(int *)(iVar1 + -0x7f6a92dc) != -1) {
          FUN_804e09f8(param_1,param_2,param_3);
        }
        iVar2 = 0;
        if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) < 0) &&
           (iVar2 = FUN_804e10b4(param_1,param_2,param_3), -1 < iVar2)) {
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e1324 */

int FUN_804e1324(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)(param_1 * 0x24 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      if (*piVar2 < 0) {
        iVar1 = *piVar2;
      }
      else {
        iVar1 = -0xd;
        if ((-1 < param_2) && (iVar1 = -0xd, param_2 <= *(int *)(param_1 * 0x24 + -0x7f6a92d4))) {
          iVar1 = -0xd;
          if (param_3 != 0 && param_3 < 0x1000) {
            puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
            FUN_8055a284(*puVar3,0xffffffff);
            iVar1 = FUN_804e11b0(param_1,param_2,param_3);
            if (-1 < iVar1) {
              iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
              iVar1 = FUN_804bb240(param_1,*(undefined4 *)(iVar1 + 0x4d8),
                                   *(undefined4 *)(iVar1 + 0x4dc));
            }
            FUN_8055a324(*puVar3);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e1470 */

int FUN_804e1470(int param_1,uint param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint local_28 [2];

  iVar1 = param_1 * 0x24;
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) & 1 << (param_2 & 0x1f)) !=
      0) {
    piVar4 = (int *)(param_1 * 4 + -0x7f517cc0);
    iVar2 = (**(code **)(*piVar4 + 100))(param_1,param_3,local_28);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (param_2 == local_28[0]) {
      iVar2 = (**(code **)(*piVar4 + 0x68))(param_1,param_3,*(undefined4 *)(iVar1 + -0x7f6a92d0));
      if (iVar2 < 0) {
        return iVar2;
      }
      if (*(int *)(iVar1 + -0x7f6a92dc) != -1) {
        FUN_804e0a48(param_1,param_2,param_3);
      }
      if (param_4 == 0) {
        FUN_804e09f8(param_1,*(undefined4 *)(iVar1 + -0x7f6a92d0),param_3);
      }
      if (-1 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348)) {
        return 0;
      }
      iVar1 = FUN_804e10b4(param_1,*(undefined4 *)(iVar1 + -0x7f6a92d0),param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
      return 0;
    }
  }
  return -7;
}


/* 0x804e15f4 */

int FUN_804e15f4(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)(param_1 * 0x24 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      if (*piVar2 < 0) {
        iVar1 = *piVar2;
      }
      else {
        iVar1 = -0xd;
        if ((-1 < param_2) && (iVar1 = -0xd, param_2 <= *(int *)(param_1 * 0x24 + -0x7f6a92d4))) {
          iVar1 = -0xd;
          if (param_3 != 0 && param_3 < 0x1000) {
            puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
            FUN_8055a284(*puVar3,0xffffffff);
            iVar1 = FUN_804e1470(param_1,param_2,param_3,1);
            if (-1 < iVar1) {
              iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
              iVar1 = FUN_804bb240(param_1,*(undefined4 *)(iVar1 + 0x4d8),
                                   *(undefined4 *)(iVar1 + 0x4dc));
            }
            FUN_8055a324(*puVar3);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e1744 */

int FUN_804e1744(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  piVar2 = (int *)(param_1 * 0x24 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      if (*piVar2 < 0) {
        iVar1 = *piVar2;
      }
      else {
        iVar1 = -0xd;
        if ((-1 < param_2) && (iVar1 = -0xd, param_2 <= *(int *)(param_1 * 0x24 + -0x7f6a92d4))) {
          iVar1 = -0xd;
          if (param_3 != 0 && param_3 < 0x1000) {
            puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
            FUN_8055a284(*puVar3,0xffffffff);
            iVar1 = FUN_804e1470(param_1,param_2,param_3,0);
            if (-1 < iVar1) {
              iVar1 = *(int *)(&DAT_80ae8600 + param_1 * 4);
              iVar1 = FUN_804bb240(param_1,*(undefined4 *)(iVar1 + 0x4d8),
                                   *(undefined4 *)(iVar1 + 0x4dc));
            }
            FUN_8055a324(*puVar3);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e1894 */

int FUN_804e1894(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;

  iVar2 = param_1 * 0x24;
  piVar7 = (int *)(iVar2 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar3 = -3;
  }
  else {
    iVar3 = -0x11;
    if (*piVar7 != 0) {
      if (*piVar7 < 0) {
        iVar3 = *piVar7;
      }
      else {
        iVar3 = -0xd;
        if ((-1 < (int)param_2) && (iVar3 = -0xd, (int)param_2 <= *(int *)(iVar2 + -0x7f6a92d4))) {
          puVar6 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar6,0xffffffff);
          if (param_2 == *(uint *)(iVar2 + -0x7f6a92d0)) {
            FUN_8055a324(*puVar6);
            iVar3 = 0;
          }
          else {
            uVar4 = param_2;
            if ((int)param_2 < 0) {
              uVar4 = param_2 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(iVar2 + -0x7f6a92cc)) &
                1 << (param_2 & 0x1f)) == 0) {
              FUN_8055a324(*puVar6);
              iVar3 = -7;
            }
            else {
              sVar1 = *(short *)(param_2 * 2 + *(int *)(iVar2 + -0x7f6a92c4));
              while (sVar1 != 0) {
                iVar3 = FUN_804e1470(param_1,param_2,sVar1,0);
                if (iVar3 < 0) {
                  uVar5 = *(undefined4 *)(param_1 * 4 + -0x7f518200);
                  goto LAB_804e1aa0;
                }
                iVar3 = FUN_804e11b0(param_1,*(undefined4 *)(iVar2 + -0x7f6a92d0),sVar1);
                if (iVar3 < 0) {
                  uVar5 = *(undefined4 *)(param_1 * 4 + -0x7f518200);
                  goto LAB_804e1aa0;
                }
                sVar1 = *(short *)(param_2 * 2 + *(int *)(iVar2 + -0x7f6a92c4));
              }
              iVar3 = FUN_804bb240(param_1,*(undefined4 *)
                                            (*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d8),
                                   *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4dc));
              uVar5 = *(undefined4 *)(param_1 * 4 + -0x7f518200);
LAB_804e1aa0:
              FUN_8055a324(uVar5);
            }
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x804e1ad4 */

undefined4 FUN_804e1ad4(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_20 [2];

  iVar2 = param_1 * 0x24;
  uVar6 = 0x1e9;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x1000000) == 0) {
    uVar6 = -(uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x800000) == 0) |
            0x1f2;
  }
  if (*(int *)(iVar2 + -0x7f6a92dc) == -1) {
    **(uint **)(iVar2 + -0x7f6a92cc) = **(uint **)(iVar2 + -0x7f6a92cc) | 2;
    *(int *)(iVar2 + -0x7f6a92c8) = *(int *)(iVar2 + -0x7f6a92c8) + 1;
  }
  else {
    uVar5 = 1;
    if (0 < *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar6 * 0x40 + 0xa48)) {
      do {
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 100))
                          (param_1,uVar5 & 0xffff,local_20);
        if (iVar1 == 0) {
          uVar3 = local_20[0];
          if ((int)local_20[0] < 0) {
            uVar3 = local_20[0] + 0x1f;
          }
          iVar1 = ((int)uVar3 >> 5) * 4;
          uVar3 = 1 << (local_20[0] & 0x1f);
          if ((*(uint *)(iVar1 + *(int *)(iVar2 + -0x7f6a92cc)) & uVar3) == 0) {
            puVar4 = (uint *)(iVar1 + *(int *)(iVar2 + -0x7f6a92cc));
            *puVar4 = *puVar4 | uVar3;
            *(int *)(iVar2 + -0x7f6a92c8) = *(int *)(iVar2 + -0x7f6a92c8) + 1;
          }
          FUN_804e09f8(param_1,local_20[0],uVar5 & 0xffff);
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + uVar6 * 0x40 + 0xa48))
      ;
    }
  }
  *(undefined4 *)(iVar2 + -0x7f6a92e0) = 1;
  return 0;
}


/* 0x804e1cbc */

int FUN_804e1cbc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;

  iVar1 = param_1 * 0x24;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar2 = -3;
  }
  else {
    uVar3 = 0x1cf;
    if (((*(uint *)(*piVar4 + 0x11344) & 0x1000000) == 0) &&
       (uVar3 = 0x1ce, (*(uint *)(*piVar4 + 0x11344) & 0x800000) == 0)) {
      uVar3 = 0xffffffff;
    }
    *(undefined4 *)(iVar1 + -0x7f6a92dc) = uVar3;
    *(undefined4 *)(iVar1 + -0x7f6a92d8) = 1;
    if (*(int *)(iVar1 + -0x7f6a92dc) == -1) {
      *(undefined4 *)(iVar1 + -0x7f6a92d4) = 1;
    }
    else {
      *(undefined4 *)(iVar1 + -0x7f6a92d4) =
           *(undefined4 *)
            (*(int *)(&DAT_80ae85f0 + param_1 * 4) + *(int *)(iVar1 + -0x7f6a92dc) * 0x40 + 0xa48);
    }
    iVar2 = *(int *)(iVar1 + -0x7f6a92d4) + 0x20;
    if (iVar2 < 0) {
      iVar2 = *(int *)(iVar1 + -0x7f6a92d4) + 0x3f;
    }
    iVar5 = (iVar2 >> 5) << 2;
    if (*(int *)(iVar1 + -0x7f6a92cc) == 0) {
      uVar3 = FUN_80559af0(iVar5,s_STG_bitmap_80880558);
      *(undefined4 *)(iVar1 + -0x7f6a92cc) = uVar3;
    }
    if (*(int *)(iVar1 + -0x7f6a92c4) == 0) {
      uVar3 = FUN_80559af0((*(int *)(iVar1 + -0x7f6a92d4) + 1) * 2,s_STG_vfirst_80880564);
      *(undefined4 *)(iVar1 + -0x7f6a92c4) = uVar3;
    }
    if (*(int *)(iVar1 + -0x7f6a92c0) == 0) {
      uVar3 = FUN_80559af0(0x2000,s_STG_vnext_80880570);
      *(undefined4 *)(iVar1 + -0x7f6a92c0) = uVar3;
    }
    iVar2 = -2;
    if (((*(int *)(iVar1 + -0x7f6a92cc) != 0) && (iVar2 = -2, *(int *)(iVar1 + -0x7f6a92c4) != 0))
       && (iVar2 = -2, *(int *)(iVar1 + -0x7f6a92c0) != 0)) {
      FUN_805e5050(*(undefined4 *)(iVar1 + -0x7f6a92cc),0,iVar5);
      FUN_805e5050(*(undefined4 *)(iVar1 + -0x7f6a92c4),0,(*(int *)(iVar1 + -0x7f6a92d4) + 1) * 2);
      FUN_805e5050(*(undefined4 *)(iVar1 + -0x7f6a92c0),0,0x2000);
      *(undefined4 *)(iVar1 + -0x7f6a92c8) = 0;
      *(undefined4 *)(iVar1 + -0x7f6a92d0) = 1;
      *(undefined4 *)(iVar1 + -0x7f6a92e0) = 1;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) &&
           (iVar2 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x7c))(param_1,0), iVar2 < 0)
           ) {
          return iVar2;
        }
        **(uint **)(iVar1 + -0x7f6a92cc) = **(uint **)(iVar1 + -0x7f6a92cc) | 1;
      }
      iVar2 = FUN_804825d8(param_1,*(undefined4 *)(iVar1 + -0x7f6a92d0));
      if (-1 < iVar2) {
        FUN_804e09f8(param_1,*(undefined4 *)(iVar1 + -0x7f6a92d0),1);
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}


/* 0x804e1f6c */

int FUN_804e1f6c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  iVar1 = param_1 * 0x24;
  piVar5 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar5 != 0) {
      if (*piVar5 < 0) {
        iVar2 = *piVar5;
      }
      else {
        FUN_8055a284(*(undefined4 *)(param_1 * 4 + -0x7f518200),0xffffffff);
        uVar4 = *(uint *)(iVar1 + -0x7f6a92d8);
        if ((int)uVar4 <= *(int *)(iVar1 + -0x7f6a92d4)) {
          do {
            uVar3 = uVar4;
            if ((int)uVar4 < 0) {
              uVar3 = uVar4 + 0x1f;
            }
            if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
                1 << (uVar4 & 0x1f)) != 0) {
              FUN_804827fc(param_1,uVar4);
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 <= *(int *)(iVar1 + -0x7f6a92d4));
        }
        FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
        iVar2 = FUN_804828b8(param_1);
      }
    }
  }
  return iVar2;
}


/* 0x804e20c4 */

int FUN_804e20c4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;

  iVar1 = param_1 * 0x24;
  piVar4 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (iVar5 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar5) == 0)) {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar4 != 0) {
      if (*piVar4 < 0) {
        iVar2 = *piVar4;
      }
      else {
        iVar2 = -0xd;
        if ((-1 < (int)param_2) && (iVar2 = -0xd, (int)param_2 <= *(int *)(iVar1 + -0x7f6a92d4))) {
          puVar6 = (undefined4 *)(iVar5 + -0x7f518200);
          FUN_8055a284(*puVar6,0xffffffff);
          iVar8 = ((int)param_2 >> 5) * 4;
          uVar7 = 1 << (param_2 & 0x1f);
          if ((*(uint *)(iVar8 + *(int *)(iVar1 + -0x7f6a92cc)) & uVar7) == 0) {
            iVar2 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x7c))(param_1,param_2);
            if (-1 < iVar2) {
              puVar3 = (uint *)(iVar8 + *(int *)(iVar1 + -0x7f6a92cc));
              *puVar3 = *puVar3 | uVar7;
              *(int *)(iVar1 + -0x7f6a92c8) = *(int *)(iVar1 + -0x7f6a92c8) + 1;
            }
            FUN_8055a324(*puVar6);
          }
          else {
            FUN_8055a324(*puVar6);
            iVar2 = -8;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e2264 */

int FUN_804e2264(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  iVar1 = param_1 * 0x24;
  piVar4 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar4 != 0) {
      if (*piVar4 < 0) {
        iVar2 = *piVar4;
      }
      else {
        FUN_8055a284(*(undefined4 *)(param_1 * 4 + -0x7f518200),0xffffffff);
        uVar5 = *(uint *)(iVar1 + -0x7f6a92d8);
        if ((int)uVar5 <= *(int *)(iVar1 + -0x7f6a92d4)) {
          do {
            uVar3 = uVar5;
            if ((int)uVar5 < 0) {
              uVar3 = uVar5 + 0x1f;
            }
          } while (((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
                    1 << (uVar5 & 0x1f)) != 0) &&
                  (uVar5 = uVar5 + 1, (int)uVar5 <= *(int *)(iVar1 + -0x7f6a92d4)));
        }
        if (*(int *)(iVar1 + -0x7f6a92d4) < (int)uVar5) {
          FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
          iVar2 = -6;
        }
        else {
          iVar2 = FUN_804825d8(param_1,uVar5);
          FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
          *param_2 = uVar5;
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e23f4 */

int FUN_804e23f4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;

  iVar1 = param_1 * 0x24;
  piVar5 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar5 != 0) {
      if (*piVar5 < 0) {
        iVar2 = *piVar5;
      }
      else {
        iVar2 = -0xd;
        if ((-1 < (int)param_2) && (iVar2 = -0xd, (int)param_2 <= *(int *)(iVar1 + -0x7f6a92d4))) {
          puVar6 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar6,0xffffffff);
          if (param_2 == *(uint *)(iVar1 + -0x7f6a92d0)) {
            FUN_8055a324(*puVar6);
            iVar2 = -7;
          }
          else {
            iVar2 = FUN_80482f4c(param_1,param_2);
            if (iVar2 < 0) {
              FUN_8055a324(*puVar6);
            }
            else {
              uVar3 = param_2;
              if ((int)param_2 < 0) {
                uVar3 = param_2 + 0x1f;
              }
              puVar4 = (uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc));
              *puVar4 = *puVar4 & ~(1 << (param_2 & 0x1f));
              *(int *)(iVar1 + -0x7f6a92c8) = *(int *)(iVar1 + -0x7f6a92c8) + -1;
              FUN_8055a324(*puVar6);
              iVar2 = 0;
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e2578 */

int FUN_804e2578(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;

  iVar1 = param_1 * 0x24;
  piVar7 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar7 != 0) {
      if (*piVar7 < 0) {
        iVar2 = *piVar7;
      }
      else {
        puVar5 = (undefined4 *)(param_1 * 4 + -0x7f518200);
        FUN_8055a284(*puVar5,0xffffffff);
        if (*(int *)(iVar1 + -0x7f6a92c8) == 0) {
          FUN_8055a324(*puVar5);
          iVar2 = 0;
          *param_3 = 0;
          *param_2 = 0;
        }
        else {
          *param_3 = *(int *)(iVar1 + -0x7f6a92c8);
          iVar2 = FUN_80559af0(*(int *)(iVar1 + -0x7f6a92c8) << 2,s_bcm_stg_list_8088057c);
          *param_2 = iVar2;
          if (*param_2 == 0) {
            FUN_8055a324(*puVar5);
            iVar2 = -2;
          }
          else {
            uVar6 = *(uint *)(iVar1 + -0x7f6a92d8);
            iVar2 = 0;
            if ((int)uVar6 <= *(int *)(iVar1 + -0x7f6a92d4)) {
              do {
                uVar3 = uVar6;
                if ((int)uVar6 < 0) {
                  uVar3 = uVar6 + 0x1f;
                }
                if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
                    1 << (uVar6 & 0x1f)) != 0) {
                  if (*param_3 <= iVar2) {
                    FUN_800ee044(s_Assertion_failed__n_<_*count,_fi_8088058c);
                  }
                  iVar4 = iVar2 * 4;
                  iVar2 = iVar2 + 1;
                  *(uint *)(iVar4 + *param_2) = uVar6;
                }
                uVar6 = uVar6 + 1;
              } while ((int)uVar6 <= *(int *)(iVar1 + -0x7f6a92d4));
            }
            FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
            iVar2 = 0;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e2784 */

undefined4 FUN_804e2784(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_80559be4();
  }
  return 0;
}


/* 0x804e27ac */

int FUN_804e27ac(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)*(ushort *)(param_2 * 2 + *(int *)(param_1 * 0x24 + -0x7f6a92c4));
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_804e10a0(param_1,param_3,uVar1,1 < param_4);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar1 = (uint)*(ushort *)(uVar1 * 2 + *(int *)(param_1 * 0x24 + -0x7f6a92c0));
    } while (uVar1 != 0);
  }
  return 0;
}


/* 0x804e2864 */

int FUN_804e2864(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_1 * 0x24;
  piVar4 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (iVar6 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + iVar6), *piVar5 == 0)) {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar4 != 0) {
      if (*piVar4 < 0) {
        iVar2 = *piVar4;
      }
      else {
        iVar2 = -0xd;
        if ((-1 < (int)param_2) && (iVar2 = -0xd, (int)param_2 <= *(int *)(iVar1 + -0x7f6a92d4))) {
          uVar3 = param_3;
          if ((int)param_3 < 0) {
            uVar3 = param_3 + 0x1f;
          }
          iVar7 = ((int)uVar3 >> 5) * 4;
          iVar2 = -0x12;
          if ((*(uint *)(iVar7 + *piVar5 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) {
            iVar2 = -0x12;
            if ((*(int *)(param_3 * 4 + *piVar5 + 0x678) != 0) &&
               (iVar2 = -0x12, (*(uint *)(param_3 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0)) {
              FUN_8055a284(*(undefined4 *)(iVar6 + -0x7f518200),0xffffffff);
              if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
                  1 << (param_2 & 0x1f)) == 0) {
                FUN_8055a324(*(undefined4 *)(iVar6 + -0x7f518200));
                iVar2 = -7;
              }
              else {
                iVar2 = (**(code **)(*(int *)(iVar6 + -0x7f517cc0) + 0x84))
                                  (param_1,param_2,param_3,param_4);
                if (((-1 < iVar2) && (*(int *)(*piVar5 + 0x11348) < 0)) &&
                   ((*(uint *)(iVar7 + *piVar5 + 0x560) >> (param_3 & 0x1f) & 1) != 0)) {
                  iVar2 = FUN_804e27ac(param_1,param_2,param_3,param_4);
                }
                FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e2ac8 */

int FUN_804e2ac8(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;

  iVar1 = param_1 * 0x24;
  piVar5 = (int *)(iVar1 + -0x7f6a92e0);
  if (((param_1 < 0) || (iVar7 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + iVar7), *piVar4 == 0)) {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x11;
    if (*piVar5 != 0) {
      if (*piVar5 < 0) {
        iVar2 = *piVar5;
      }
      else {
        iVar2 = -0xd;
        if ((-1 < (int)param_2) && (iVar2 = -0xd, (int)param_2 <= *(int *)(iVar1 + -0x7f6a92d4))) {
          uVar3 = param_3;
          if ((int)param_3 < 0) {
            uVar3 = param_3 + 0x1f;
          }
          iVar2 = -0x12;
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) {
            iVar2 = -0x12;
            if ((*(int *)(param_3 * 4 + *piVar4 + 0x678) != 0) &&
               (iVar2 = -0x12, (*(uint *)(param_3 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)) {
              puVar6 = (undefined4 *)(iVar7 + -0x7f518200);
              FUN_8055a284(*puVar6,0xffffffff);
              if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(iVar1 + -0x7f6a92cc)) &
                  1 << (param_2 & 0x1f)) == 0) {
                FUN_8055a324(*puVar6);
                iVar2 = -7;
              }
              else {
                iVar2 = (**(code **)(*(int *)(iVar7 + -0x7f517cc0) + 0x80))
                                  (param_1,param_2,param_3,param_4);
                FUN_8055a324(*puVar6);
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804e2d40 */

undefined4 FUN_804e2d40(int param_1,uint *param_2)

{
  *param_2 = (uint)*(ushort *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11338);
  return 0;
}


/* 0x804e2d78 */

int FUN_804e2d78(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = FUN_805a09a8(param_1,0x7da,0xfffffff6,0);
    iVar2 = 0;
  }
  else {
    if (0x1bfa < param_2) {
      return -4;
    }
    uVar1 = FUN_805a09a8(param_1,0x7da,0xfffffff6,0);
    iVar2 = (int)(param_2 * 8 + 6) / 7;
  }
  iVar2 = FUN_8059f32c(param_1,uVar1,iVar2);
  if (-1 < iVar2) {
    uVar1 = FUN_805a09a8(param_1,0x7d9,0xfffffff6,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,0);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x804e2e60 */

int FUN_804e2e60(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = FUN_805a09a8(param_1,5,0xfffffff6,0);
    iVar2 = 0;
  }
  else {
    if (0x27ff6 < param_2) {
      return -4;
    }
    uVar1 = FUN_805a09a8(param_1,5,0xfffffff6,0);
    iVar2 = (int)(param_2 + 9) / 10;
  }
  iVar2 = FUN_8059f32c(param_1,uVar1,iVar2);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804e2f1c */

int FUN_804e2f1c(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x7d9,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
  if (-1 < iVar2) {
    local_18 = local_18 & 0xffffff;
    uVar3 = FUN_8059fcc4(param_1,0x7d9,local_18,0x36);
    iVar2 = 1;
    uVar5 = uVar3;
    do {
      uVar5 = uVar5 << 3 | uVar3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 8);
    iVar2 = -0xf;
    if (uVar5 == local_18) {
      uVar1 = FUN_805a09a8(param_1,0x7da,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (-1 < iVar2) {
        iVar4 = FUN_8059fcc4(param_1,0x7da,local_14,0x48b);
        iVar2 = 0;
        *param_2 = (7 - uVar3) * iVar4 >> 3;
      }
    }
  }
  return iVar2;
}


/* 0x804e302c */

int FUN_804e302c(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,5,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    iVar3 = FUN_8059fcc4(param_1,5,local_18[0],0xcb6);
    iVar2 = 0;
    *param_2 = iVar3 * 10;
  }
  return iVar2;
}


/* 0x804e30a8 */

int FUN_804e30a8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_28 [2];

  uVar3 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x400;
  iVar1 = FUN_8059fae0(param_1,0x541,local_28);
  iVar2 = local_28[0];
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 1) {
    uVar4 = 1;
  }
  else {
    if (1 < param_3) {
      if (param_3 != 2) {
        return -4;
      }
      if (uVar3 == 0) {
        return -0x10;
      }
      FUN_805a0204(param_1,0x541,local_28,0x1e5,0);
      FUN_805a0204(param_1,0x541,local_28,0x36d,1);
      goto LAB_804e31c8;
    }
    if (param_3 != 0) {
      return -4;
    }
    uVar4 = 0;
  }
  FUN_805a0204(param_1,0x541,local_28,0x1e5,uVar4);
  if (uVar3 != 0) {
    FUN_805a0204(param_1,0x541,local_28,0x36d,0);
  }
LAB_804e31c8:
  if ((iVar2 == local_28[0]) || (iVar2 = FUN_8059f8d0(param_1,0x541), -1 < iVar2)) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804e3210 */

int FUN_804e3210(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_8059fae0(param_1,0x541,local_18);
  if (-1 < iVar1) {
    iVar1 = FUN_8059fcc4(param_1,0x541,local_18[0],0x1e5);
    if (iVar1 == 0) {
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x400) == 0) ||
         (iVar1 = FUN_8059fcc4(param_1,0x541,local_18[0],0x36d), iVar1 == 0)) {
        *param_3 = 0;
        iVar1 = 0;
      }
      else {
        *param_3 = 2;
        iVar1 = 0;
      }
    }
    else {
      *param_3 = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804e32d0 */

uint FUN_804e32d0(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20 [2];

  if (param_2 == 0x7c) {
    iVar1 = FUN_8059fbf8(param_1,0x450,0x946);
    uVar4 = 0x946;
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
LAB_804e338c:
    switch(param_3) {
    case 1:
      uVar3 = 0;
      break;
    case 2:
      uVar3 = 3;
      break;
    case 3:
      uVar3 = 4;
      break;
    case 4:
      uVar3 = 5;
      break;
    case 5:
      uVar3 = 2;
      break;
    case 6:
      uVar3 = 1;
      break;
    default:
      goto switchD_804e33a4_default;
    }
    uVar2 = FUN_8059fae0(param_1,0x450,local_20);
    if (-1 < (int)uVar2) {
      FUN_805a0204(param_1,0x450,local_20,uVar4,uVar3);
      uVar2 = FUN_8059f8d0(param_1,0x450,local_20[0]);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  else {
    if (param_2 < 0x7d) {
      if (param_2 != 0x7b) {
        return 0xfffffffc;
      }
      uVar4 = 0x905;
      goto LAB_804e338c;
    }
    if (param_2 != 0x7d) {
      return 0xfffffffc;
    }
    iVar1 = FUN_8059fbf8(param_1,0x450,0x4cb);
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
    uVar4 = 0x4cb;
    if (1 < param_3 - 3U) goto LAB_804e338c;
switchD_804e33a4_default:
    uVar2 = 0xfffffffc;
  }
  return uVar2;
}


/* 0x804e343c */

int FUN_804e343c(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  if (param_2 == 0x7c) {
    iVar1 = FUN_8059fbf8(param_1,0x450,0x946);
    uVar2 = 0x946;
joined_r0x804e34b0:
    if (iVar1 == 0) {
      return -0x10;
    }
  }
  else {
    if (0x7c < param_2) {
      if (param_2 != 0x7d) {
        return -4;
      }
      iVar1 = FUN_8059fbf8(param_1,0x450,0x4cb);
      uVar2 = 0x4cb;
      goto joined_r0x804e34b0;
    }
    if (param_2 != 0x7b) {
      return -4;
    }
    uVar2 = 0x905;
  }
  iVar1 = FUN_8059fae0(param_1,0x450,local_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar2 = FUN_8059fcc4(param_1,0x450,local_20[0],uVar2);
  switch(uVar2) {
  case 0:
    uVar2 = 1;
    break;
  case 1:
    uVar2 = 6;
    break;
  case 2:
    uVar2 = 5;
    break;
  case 3:
    uVar2 = 2;
    break;
  case 4:
    uVar2 = 3;
    break;
  case 5:
    uVar2 = 4;
    break;
  default:
    goto LAB_804e3560;
  }
  *param_3 = uVar2;
LAB_804e3560:
  return 0;
}


/* 0x804e3580 */

uint FUN_804e3580(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x450,local_18,0x14ae,param_2 & 1);
    iVar3 = FUN_8059fbf8(param_1,0x450,0x4ce);
    if (iVar3 != 0) {
      FUN_805a0204(param_1,0x450,local_18,0x4ce,param_2 >> 1 & 1);
      FUN_805a0204(param_1,0x450,local_18,0x4cd,param_2 >> 0x18);
    }
    FUN_805a0204(param_1,0x450,local_18,0x510,param_2 >> 2 & 1);
    FUN_805a0204(param_1,0x450,local_18,0x145b,param_2 >> 3 & 1);
    FUN_805a0204(param_1,0x450,local_18,0xb8a,param_2 >> 4 & 1);
    FUN_805a0204(param_1,0x450,local_18,0xb8c,param_2 >> 5 & 1);
    FUN_805a0204(param_1,0x450,local_18,0xb8b,param_2 >> 6 & 1);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      FUN_805a0204(param_1,0x450,local_18,0x4cf,param_2 >> 7 & 1);
      FUN_805a0204(param_1,0x450,local_18,0xb8d,param_2 >> 8 & 1);
    }
    uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x804e3774 */

int FUN_804e3774(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  *param_2 = 0;
  uVar1 = FUN_805a09a8(param_1,0x450,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0) {
      iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x14ae);
      if (iVar2 != 0) {
        *param_2 = *param_2 | 1;
      }
      iVar2 = FUN_8059fbf8(param_1,0x450,0x4ce);
      if ((iVar2 != 0) && (iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x4ce), iVar2 != 0)) {
        *param_2 = *param_2 | 2;
      }
      iVar2 = FUN_8059fbf8(param_1,0x450,0x4cd);
      if (iVar2 != 0) {
        iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x4cd);
        *param_2 = *param_2 | iVar2 << 0x18;
      }
    }
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x510);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 4;
    }
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x145b);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 8;
    }
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0xb8a);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x10;
    }
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0xb8c);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x20;
    }
    iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0xb8b);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x40;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0x4cf);
      if (iVar2 != 0) {
        *param_2 = *param_2 | 0x80;
      }
      iVar2 = FUN_8059fcc4(param_1,0x450,local_18[0],0xb8d);
      if (iVar2 == 0) {
        return 0;
      }
      *param_2 = *param_2 | 0x100;
    }
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804e39d8 */

undefined4 FUN_804e39d8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_28 [4];
  uint local_18 [4];

  uVar4 = 1;
  iVar2 = 0;
  puVar1 = local_28;
  do {
    *puVar1 = (uint)(param_4 != 0);
    puVar1[4] = 0xffffffff;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 1;
  } while (iVar2 < 3);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x800000) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x8000000) == 0) {
LAB_804e3cc4:
      return 0xfffffff0;
    }
    uVar3 = 0x806;
    switch(param_3) {
    case 0x53:
      local_18[0] = 0x7df;
      break;
    case 0x54:
      local_18[0] = 0x7de;
      break;
    default:
      goto LAB_804e3cc4;
    case 0x57:
      local_18[0] = 0xabd;
      break;
    case 0x58:
      local_18[0] = 0xabc;
      break;
    case 0x59:
      goto switchD_804e3a60_caseD_59;
    case 0x5a:
      local_18[0] = 0x8bf;
      break;
    case 0x5c:
      goto switchD_804e3a60_caseD_5c;
    case 0x5d:
      local_18[0] = 0x8cb;
    }
    goto LAB_804e3ca8;
  }
  uVar3 = 0x4e0;
  switch(param_3) {
  case 0x53:
    uVar4 = 3;
    local_18[0] = 0x7e3;
    local_18[1] = 0x7e1;
    local_18[2] = 0x7e5;
    break;
  case 0x54:
    uVar4 = 3;
    local_18[0] = 0x7e2;
    local_18[1] = 0x7e0;
    local_18[2] = 0x7e4;
    local_28[0] = (uint)(param_4 != 0);
    local_28[1] = local_28[0];
    local_28[2] = local_28[0];
    break;
  default:
    goto LAB_804e3cc4;
  case 0x57:
    uVar4 = 2;
    local_18[0] = 0xac1;
    local_18[1] = 0xabf;
    break;
  case 0x58:
    uVar4 = 2;
    local_18[0] = 0xac0;
    local_18[1] = 0xabe;
    goto LAB_804e3bc4;
  case 0x59:
switchD_804e3a60_caseD_59:
    local_18[0] = 0x8c1;
    break;
  case 0x5a:
    local_18[0] = 0x8c0;
    goto LAB_804e3bc4;
  case 0x5b:
    local_18[0] = 0x8c0;
    goto LAB_804e3aec;
  case 0x5c:
switchD_804e3a60_caseD_5c:
    local_18[0] = 0x8cd;
    break;
  case 0x5d:
    local_18[0] = 0x8cc;
    goto LAB_804e3bc4;
  case 0x5e:
    local_18[0] = 0x8cc;
    goto LAB_804e3aec;
  case 0x5f:
    local_18[0] = 0x7e3;
    break;
  case 0x60:
    local_18[0] = 0x7e2;
    goto LAB_804e3bc4;
  case 0x61:
    local_18[0] = 0x7e2;
    goto LAB_804e3aec;
  case 0x62:
    local_18[0] = 0x7e1;
    break;
  case 99:
    local_18[0] = 0x7e0;
    goto LAB_804e3bc4;
  case 100:
    local_18[0] = 0x7e0;
    goto LAB_804e3aec;
  case 0x65:
    local_18[0] = 0x7e5;
    break;
  case 0x66:
    local_18[0] = 0x7e4;
    goto LAB_804e3bc4;
  case 0x67:
    local_18[0] = 0x7e4;
    goto LAB_804e3aec;
  case 0x68:
    local_18[0] = 0xac1;
    break;
  case 0x69:
    local_18[0] = 0xac0;
    goto LAB_804e3bc4;
  case 0x6a:
    local_18[0] = 0xac0;
    goto LAB_804e3aec;
  case 0x6b:
    local_18[0] = 0xabf;
    break;
  case 0x6c:
    local_18[0] = 0xabe;
    goto LAB_804e3bc4;
  case 0x6d:
    local_18[0] = 0xabe;
    goto LAB_804e3aec;
  case 0x6e:
    local_18[0] = 0x8bd;
    break;
  case 0x6f:
    local_18[0] = 0x8bc;
    goto LAB_804e3bc4;
  case 0x70:
    local_18[0] = 0x8bc;
LAB_804e3aec:
    if (param_4 == 0) {
      local_28[0] = 0;
    }
    else {
LAB_804e3bdc:
      local_28[0] = 2;
    }
    break;
  case 0x71:
    local_18[0] = 0x8c8;
    break;
  case 0x72:
    local_18[0] = 0x8c7;
LAB_804e3bc4:
    local_28[0] = (uint)(param_4 != 0);
    break;
  case 0x73:
    local_18[0] = 0x8c7;
    if (param_4 == 0) {
      local_28[0] = 0;
      break;
    }
    goto LAB_804e3bdc;
  }
LAB_804e3ca8:
  uVar4 = FUN_805a119c(param_1,uVar3,param_2,uVar4,local_18,local_28);
  return uVar4;
}


/* 0x804e3cd4 */

int FUN_804e3cd4(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_28 [2];

  iVar5 = -1;
  uVar4 = 0xffffffff;
  iVar3 = 3;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x800000) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x8000000) != 0) {
      iVar5 = 0x806;
      switch(param_3) {
      case 0x53:
        uVar4 = 0x7df;
        break;
      case 0x54:
        uVar4 = 0x7de;
        break;
      default:
        goto switchD_804e3d58_caseD_55;
      case 0x57:
        uVar4 = 0xabd;
        break;
      case 0x58:
        uVar4 = 0xabc;
        break;
      case 0x59:
        goto switchD_804e3d58_caseD_59;
      case 0x5a:
        uVar4 = 0x8bf;
        break;
      case 0x5c:
        goto switchD_804e3d58_caseD_5c;
      case 0x5d:
        uVar4 = 0x8cb;
      }
      goto LAB_804e3ecc;
    }
    goto LAB_804e3ed0;
  }
  iVar5 = 0x4e0;
  switch(param_3) {
  case 0x53:
  case 0x5f:
    uVar4 = 0x7e3;
    break;
  case 0x54:
  case 0x60:
    uVar4 = 0x7e2;
    break;
  default:
    goto switchD_804e3d58_caseD_55;
  case 0x57:
  case 0x68:
    uVar4 = 0xac1;
    break;
  case 0x58:
  case 0x69:
    uVar4 = 0xac0;
    break;
  case 0x59:
switchD_804e3d58_caseD_59:
    uVar4 = 0x8c1;
    break;
  case 0x5a:
    uVar4 = 0x8c0;
    break;
  case 0x5b:
    uVar4 = 0x8c0;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x5c:
switchD_804e3d58_caseD_5c:
    uVar4 = 0x8cd;
    break;
  case 0x5d:
    uVar4 = 0x8cc;
    break;
  case 0x5e:
    uVar4 = 0x8cc;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x61:
    uVar4 = 0x7e2;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x62:
    uVar4 = 0x7e1;
    break;
  case 99:
    uVar4 = 0x7e0;
    break;
  case 100:
    uVar4 = 0x7e0;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x65:
    uVar4 = 0x7e5;
    break;
  case 0x66:
    uVar4 = 0x7e4;
    break;
  case 0x67:
    uVar4 = 0x7e4;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x6a:
    uVar4 = 0xac0;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x6b:
    uVar4 = 0xabf;
    break;
  case 0x6c:
    uVar4 = 0xabe;
    break;
  case 0x6d:
    uVar4 = 0xabe;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x6e:
    uVar4 = 0x8bd;
    break;
  case 0x6f:
    uVar4 = 0x8bc;
    break;
  case 0x70:
    uVar4 = 0x8bc;
    iVar3 = 2;
    goto LAB_804e3ed0;
  case 0x71:
    uVar4 = 0x8c8;
    break;
  case 0x72:
    uVar4 = 0x8c7;
    break;
  case 0x73:
    uVar4 = 0x8c7;
    iVar3 = 2;
    goto LAB_804e3ed0;
  }
LAB_804e3ecc:
  iVar3 = 1;
LAB_804e3ed0:
  iVar1 = FUN_8059fbf8(param_1,iVar5,uVar4);
  if (iVar1 == 0) {
switchD_804e3d58_caseD_55:
    iVar1 = -0x10;
  }
  else {
    if (iVar5 == 0x806) {
      uVar2 = 0x806;
    }
    else {
      uVar2 = 0x4e0;
    }
    uVar2 = FUN_805a09a8(param_1,uVar2,param_2,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
    if (-1 < iVar1) {
      iVar5 = FUN_8059fcc4(param_1,iVar5,local_28[0],uVar4);
      iVar1 = 0;
      *param_4 = (uint)(iVar3 == iVar5);
    }
  }
  return iVar1;
}


/* 0x804e3f74 */

uint FUN_804e3f74(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x857,local_18,0x3f8,param_2 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f9,param_2 >> 1 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3fa,param_2 >> 2 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3fb,param_2 >> 3 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3fc,param_2 >> 4 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3fd,param_2 >> 5 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f2,param_2 >> 6 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f3,param_2 >> 7 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f6,param_2 >> 8 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f7,param_2 >> 9 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f0,param_2 >> 10 & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f1,param_2 >> 0xb & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f4,param_2 >> 0xc & 1);
    FUN_805a0204(param_1,0x857,local_18,0x3f5,param_2 >> 0xd & 1);
    uVar1 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x804e41b0 */

int FUN_804e41b0(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18 [2];

  *param_2 = 0;
  uVar1 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f8);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 1;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f9);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3fa);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 4;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3fb);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 8;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3fc);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x10;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3fd);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x20;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f2);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x40;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f3);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x80;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f6);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x100;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f7);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x200;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f0);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x400;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f1);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x800;
    }
    iVar2 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f4);
    if (iVar2 != 0) {
      *param_2 = *param_2 | 0x1000;
    }
    iVar3 = FUN_8059fcc4(param_1,0x857,local_18[0],0x3f5);
    iVar2 = 0;
    if (iVar3 != 0) {
      *param_2 = *param_2 | 0x2000;
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x804e443c */

uint FUN_804e443c(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  switch(param_3) {
  case 1:
    uVar3 = 7;
    break;
  case 2:
    uVar3 = 6;
    break;
  case 3:
    uVar3 = 5;
    break;
  case 4:
    uVar3 = 4;
    break;
  case 5:
    uVar3 = 3;
    break;
  default:
    return 0xfffffffc;
  }
  uVar1 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < (int)uVar2) {
    FUN_805a0204(param_1,0x857,local_18,-(uint)(param_2 != 0x89) & 0x717 | 0x716,uVar3);
    uVar3 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar3,local_18[0]);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x804e4544 */

int FUN_804e4544(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x857,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar1 = FUN_8059fcc4(param_1,0x857,local_18[0],-(uint)(param_2 != 0x89) & 0x717 | 0x716);
  switch(uVar1) {
  case 3:
    uVar1 = 5;
    break;
  case 4:
    uVar1 = 4;
    break;
  case 5:
    uVar1 = 3;
    break;
  case 6:
    uVar1 = 2;
    break;
  case 7:
    uVar1 = 1;
    break;
  default:
    goto LAB_804e45fc;
  }
  *param_3 = uVar1;
LAB_804e45fc:
  return 0;
}


/* 0x804e4618 */

int FUN_804e4618(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30 [4];

  uVar4 = 0;
  iVar6 = 0;
  iVar5 = 0;
  do {
    if (*(int *)((int)&DAT_80880798 + iVar5) == param_2) {
      iVar3 = 0;
      if (0 < *(int *)(iVar5 + -0x7f77f860)) {
        puVar2 = *(uint **)(iVar5 + -0x7f77f864);
        do {
          if ((*puVar2 & param_3) != 0) {
            uVar4 = uVar4 | puVar2[1];
          }
          iVar3 = iVar3 + 1;
          puVar2 = puVar2 + 2;
        } while (iVar3 < *(int *)(iVar5 + -0x7f77f860));
      }
      uVar1 = FUN_805a09a8(param_1,*(undefined4 *)(iVar5 + -0x7f77f85c),0xfffffff6,0);
      iVar3 = FUN_8059ef3c(param_1,uVar1,local_30);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_805a0204(param_1,*(undefined4 *)(iVar5 + -0x7f77f85c),local_30,
                   *(undefined4 *)(iVar5 + -0x7f77f858),uVar4);
      uVar1 = FUN_805a09a8(param_1,*(undefined4 *)(iVar5 + -0x7f77f85c),0xfffffff6,0);
      iVar3 = FUN_8059f32c(param_1,uVar1,local_30[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x14;
    if (9 < iVar6) {
      return 0;
    }
  } while( true );
}


/* 0x804e4754 */

int FUN_804e4754(undefined4 param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30 [4];

  iVar6 = 0;
  iVar5 = 0;
  do {
    if (*(int *)((int)&DAT_80880798 + iVar5) == param_2) {
      uVar1 = FUN_805a09a8(param_1,*(undefined4 *)(iVar5 + -0x7f77f85c),0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = FUN_8059fcc4(param_1,*(undefined4 *)(iVar5 + -0x7f77f85c),local_30[0],
                           *(undefined4 *)(iVar5 + -0x7f77f858));
      *param_3 = 0;
      iVar2 = 0;
      if (0 < *(int *)(iVar5 + -0x7f77f860)) {
        do {
          puVar4 = (uint *)(iVar2 * 8 + *(int *)(iVar5 + -0x7f77f864));
          if ((puVar4[1] & uVar3) != 0) {
            *param_3 = *param_3 | *puVar4;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(iVar5 + -0x7f77f860));
      }
    }
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 0x14;
  } while (iVar6 < 10);
  return 0;
}


/* 0x804e4870 */

undefined4 FUN_804e4870(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0x96:
    *param_2 = 0;
    break;
  case 0x97:
    *param_2 = 1;
    break;
  case 0x98:
    *param_2 = 0;
    param_2[2] = 0x1311;
    uVar1 = 0xba7;
    goto LAB_804e48e4;
  case 0x99:
    *param_2 = 1;
    param_2[2] = 0x1311;
    uVar1 = 0xba7;
    goto LAB_804e48e4;
  case 0x9a:
    *param_2 = 0;
    param_2[2] = 0x1312;
    uVar1 = 0xba8;
    goto LAB_804e4948;
  case 0x9b:
    *param_2 = 1;
    param_2[2] = 0x1312;
    uVar1 = 0xba8;
    goto LAB_804e4948;
  case 0x9c:
    *param_2 = 0;
    goto LAB_804e4940;
  case 0x9d:
    *param_2 = 1;
LAB_804e4940:
    param_2[2] = 0x1311;
    uVar1 = 0xba7;
LAB_804e4948:
    param_2[3] = uVar1;
    param_2[1] = 0x85e;
    return 0;
  case 0x9e:
    *param_2 = 0;
    param_2[2] = 0x1312;
    uVar1 = 0xba8;
    goto LAB_804e49ac;
  case 0x9f:
    *param_2 = 1;
    param_2[2] = 0x1312;
    uVar1 = 0xba8;
    goto LAB_804e49ac;
  case 0xa0:
    *param_2 = 0;
    goto LAB_804e49a4;
  case 0xa1:
    *param_2 = 1;
LAB_804e49a4:
    param_2[2] = 0x1311;
    uVar1 = 0xba7;
LAB_804e49ac:
    param_2[3] = uVar1;
    param_2[1] = 0x860;
    return 0;
  default:
    return 0xfffffffc;
  case 0xa4:
    *param_2 = 0;
    goto LAB_804e49dc;
  case 0xa5:
    *param_2 = 1;
LAB_804e49dc:
    param_2[2] = 0x1310;
    param_2[3] = 0xba5;
    param_2[1] = 0x858;
    return 0;
  }
  param_2[2] = 0x1312;
  uVar1 = 0xba8;
LAB_804e48e4:
  param_2[3] = uVar1;
  param_2[1] = 0x864;
  return 0;
}


/* 0x804e4a04 */

uint FUN_804e4a04(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  local_48[0] = DAT_806b4180;
  local_48[1] = DAT_806b4184;
  local_48[2] = DAT_806b4188;
  local_48[3] = DAT_806b418c;
  local_38 = DAT_806b4190;
  uVar1 = FUN_804e4870(param_2,&local_30);
  iVar4 = 0;
  if (-1 < (int)uVar1) {
    piVar3 = local_48;
    param_3 = param_3 % 0x31;
    do {
      param_3 = param_3 - *piVar3;
      if (param_3 < 0) {
        param_3 = param_3 + *piVar3;
        break;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < 5);
    uVar2 = FUN_805a09a8(param_1,local_2c,0xfffffff6,local_30);
    uVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (-1 < (int)uVar1) {
      FUN_805a0204(param_1,local_2c,local_20,local_28,iVar4);
      FUN_805a0204(param_1,local_2c,local_20,local_24,param_3);
      uVar2 = FUN_805a09a8(param_1,local_2c,0xfffffff6,local_30);
      uVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804e4b74 */

int FUN_804e4b74(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_48 [4];
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [4];

  local_48[0] = DAT_806b4180;
  local_48[1] = DAT_806b4184;
  local_48[2] = DAT_806b4188;
  local_48[3] = DAT_806b418c;
  local_38 = DAT_806b4190;
  iVar1 = FUN_804e4870(param_2,&local_30);
  if (-1 < iVar1) {
    uVar2 = FUN_805a09a8(param_1,local_2c,0xfffffff6,local_30);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (-1 < iVar1) {
      iVar3 = FUN_8059fcc4(param_1,local_2c,local_20[0],local_28);
      iVar1 = FUN_8059fcc4(param_1,local_2c,local_20[0],local_24);
      iVar4 = 0;
      *param_3 = iVar1;
      iVar1 = 0;
      if (0 < iVar3) {
        piVar5 = local_48;
        do {
          iVar1 = *piVar5;
          piVar5 = piVar5 + 1;
          iVar4 = iVar4 + 1;
          *param_3 = *param_3 + iVar1;
          iVar1 = 0;
        } while (iVar4 < iVar3);
      }
    }
  }
  return iVar1;
}


/* 0x804e4c74 */

int FUN_804e4c74(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_28 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_28);
    if (-1 < iVar1) {
      uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_28,0x51);
      uVar3 = (uint)(param_3 != 0);
      if (uVar2 != uVar3) {
        FUN_80572de4(param_1,0x1c8,auStack_28,0x51,uVar3);
        iVar1 = FUN_80598b78(param_1,0x1c8,0xffffffff,param_2,auStack_28);
        if (iVar1 < 0) {
          return iVar1;
        }
        if ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) & 0x60) != 0) {
          iVar1 = FUN_80598374(param_1,0x84,0xffffffff,param_2,auStack_28);
          if (iVar1 < 0) {
            return iVar1;
          }
          FUN_80572de4(param_1,0x1c8,auStack_28,0x51,uVar3);
          iVar1 = FUN_80598b78(param_1,0x84,0xffffffff,param_2,auStack_28);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804e4dd0 */

int FUN_804e4dd0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_20);
    if (-1 < iVar1) {
      uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_20,0x51);
      *param_3 = uVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804e4e70 */

undefined4 FUN_804e4e70(void)

{
  return 0xfffffff0;
}


/* 0x804e4e84 */

undefined4 FUN_804e4e84(void)

{
  return 0xfffffff0;
}


/* 0x804e4e98 */

undefined4 FUN_804e4e98(int param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;

  if (param_2 < 0x80) {
    *(undefined1 *)(param_1 * 0x80 + -0x7f6a90a0 + param_2) = param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804e4ecc */

undefined4 FUN_804e4ecc(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;

  *param_3 = 0;
  if (param_2 < 0x80) {
    uVar1 = 0;
    *param_3 = (uint)*(byte *)(param_1 * 0x80 + -0x7f6a90a0 + param_2);
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804e4f10 */

uint FUN_804e4f10(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int local_48;
  int local_44;
  int local_3c;
  int *local_34;
  int local_2c;

  if ((param_3 - 0xd8U < 2) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) goto LAB_804e5558;
  switch(param_3) {
  case 0x53:
  case 0x54:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
    uVar5 = FUN_804e39d8(param_1,param_2,param_3,param_4);
    break;
  default:
    goto LAB_804e52e0;
  case 0x74:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x100000) == 0) {
      return -(uint)(param_4 == 0) & 0xfffffffc;
    }
LAB_804e52e0:
    bVar1 = false;
    piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_34 = &local_48;
    local_3c = 0;
    local_2c = 0;
    do {
      iVar3 = local_2c;
      if ((((*(int *)((int)&DAT_80880860 + local_2c) == param_3) &&
           ((*(uint *)(*piVar10 + 0xc) & *(uint *)(&DAT_80880864 + local_2c)) != 0)) &&
          ((*(int *)(&DAT_80880874 + local_2c) == 0 ||
           ((*(uint *)((*(uint *)(&DAT_80880874 + local_2c) >> 5) * 4 + *piVar10 + 0x11340) &
            1 << (*(uint *)(&DAT_80880874 + local_2c) & 0x1f)) != 0)))) &&
         ((((*(int *)(*(int *)(&DAT_80880868 + local_2c) * 4 +
                     *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) != 0 &&
            (-1 < *(int *)(&DAT_80880868 + local_2c))) &&
           (*(int *)(&DAT_80880868 + local_2c) < 0x9f4)) &&
          (iVar4 = FUN_8059fbf8(param_1,*(undefined4 *)(&DAT_80880868 + local_2c),
                                *(undefined4 *)(&DAT_8088086c + local_2c)), iVar4 != 0)))) {
        if (*(int *)(&DAT_80880870 + iVar3) == 0) {
          uVar5 = param_4;
        }
        else {
          uVar5 = (**(code **)(&DAT_80880870 + iVar3))(param_1,param_4,1);
          if ((int)uVar5 < 0) {
            return uVar5;
          }
        }
        if (*(int *)(*(int *)(*(int *)(&DAT_80880868 + iVar3) * 4 +
                             *(int *)(*(int *)(*piVar10 + 0x1132c) + 0x18)) + 4) == 2) {
          uVar8 = *(undefined4 *)(&DAT_80880868 + iVar3);
          uVar6 = param_2;
        }
        else {
          uVar8 = *(undefined4 *)(&DAT_80880868 + iVar3);
          uVar6 = 0xfffffff6;
        }
        uVar6 = FUN_805a09a8(param_1,uVar8,uVar6,0);
        uVar7 = FUN_8059fb20(param_1,*(undefined4 *)(&DAT_80880868 + iVar3),
                             *(undefined4 *)(&DAT_8088086c + iVar3));
        uVar9 = (1 << (uVar7 & 0x1f)) - 1;
        uVar7 = FUN_8059ee6c(param_1,*(undefined4 *)(&DAT_80880868 + iVar3),uVar6,local_34);
        iVar2 = local_44;
        iVar4 = local_48;
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        if ((int)uVar5 < 0) {
          uVar5 = 0;
        }
        else if (uVar9 < uVar5) {
          uVar5 = uVar9;
        }
        FUN_805a06d8(param_1,*(undefined4 *)(&DAT_80880868 + iVar3),local_34,
                     *(undefined4 *)(&DAT_8088086c + iVar3),uVar5);
        if ((local_48 != iVar4) || (bVar1 = true, local_44 != iVar2)) {
          uVar5 = FUN_8059f22c(param_1,*(undefined4 *)(&DAT_80880868 + iVar3),uVar6,local_48,
                               local_44);
          bVar1 = true;
          if ((int)uVar5 < 0) {
            return uVar5;
          }
        }
      }
      local_2c = local_2c + 0x18;
      local_3c = local_3c + 1;
    } while (local_3c < 0x98);
    uVar5 = -(uint)!bVar1 & 0xfffffff0;
    break;
  case 0x75:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      uVar5 = FUN_804e2d78(param_1,param_4);
      return uVar5;
    }
    goto LAB_804e5558;
  case 0x7b:
  case 0x7c:
  case 0x7d:
    uVar5 = FUN_804e32d0(param_1,param_3,param_4);
    break;
  case 0x7e:
    uVar5 = FUN_804e3580(param_1,param_4);
    break;
  case 0x83:
    uVar5 = FUN_804e30a8(param_1,param_2,param_4);
    break;
  case 0x84:
    uVar5 = FUN_804e4c74(param_1,param_2,param_4);
    break;
  case 0x89:
  case 0x8a:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar5 = FUN_804e443c(param_1,param_3,param_4);
      return uVar5;
    }
    goto LAB_804e5558;
  case 0x8b:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar5 = FUN_804e3f74(param_1,param_4);
      return uVar5;
    }
    goto LAB_804e5558;
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar5 = FUN_804e4618(param_1,param_3,param_4);
      return uVar5;
    }
    goto LAB_804e5558;
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa4:
  case 0xa5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      uVar5 = FUN_804e4a04(param_1,param_3,param_4);
      return uVar5;
    }
    goto LAB_804e5558;
  case 0xb9:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0) {
      uVar5 = FUN_8053bf30(param_1,param_4);
      return uVar5;
    }
LAB_804e5558:
    uVar5 = 0xfffffff0;
    break;
  case 0xba:
    uVar5 = FUN_804cd2a0(param_1,param_2,0x10,param_4);
    break;
  case 0xd0:
    uVar5 = FUN_804e4e70(param_1,param_2,param_4);
    break;
  case 0xd4:
    uVar5 = 0xfffffff0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x80) != 0) &&
       (uVar5 = 0xfffffffc, -1 < (int)param_4)) {
      uVar5 = 0;
      *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11034) = param_4;
    }
    break;
  case 0xd5:
    piVar10 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar10 + 0x11344) & 0x400) == 0) {
      uVar5 = 0xfffffff0;
    }
    else if (param_4 == 0) {
      *(uint *)*piVar10 = *(uint *)*piVar10 & 0xffffffbf;
      uVar5 = 0;
    }
    else {
      *(uint *)*piVar10 = *(uint *)*piVar10 | 0x40;
      uVar5 = 0;
    }
    break;
  case 0xd6:
    uVar5 = FUN_8056d978(param_1,param_4);
  }
  return uVar5;
}


/* 0x804e5590 */

int FUN_804e5590(int param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 local_2c;

  if ((param_3 - 0xd8U < 2) ||
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) goto LAB_804e5aa4;
  switch(param_3) {
  case 0x53:
  case 0x54:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
    iVar5 = FUN_804e3cd4(param_1,param_2,param_3,param_4);
    break;
  default:
    iVar6 = 0;
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar5 = 0;
    do {
      if (((((*(int *)((int)&DAT_80880860 + iVar5) == param_3) &&
            ((*(uint *)(*piVar4 + 0xc) & *(uint *)(&DAT_80880864 + iVar5)) != 0)) &&
           ((*(int *)(&DAT_80880874 + iVar5) == 0 ||
            ((*(uint *)((*(uint *)(&DAT_80880874 + iVar5) >> 5) * 4 + *piVar4 + 0x11340) &
             1 << (*(uint *)(&DAT_80880874 + iVar5) & 0x1f)) != 0)))) &&
          (((*(int *)(*(int *)(&DAT_80880868 + iVar5) * 4 +
                     *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) != 0 &&
            (-1 < *(int *)(&DAT_80880868 + iVar5))) && (*(int *)(&DAT_80880868 + iVar5) < 0x9f4))))
         && (iVar1 = FUN_8059fbf8(param_1,*(undefined4 *)(&DAT_80880868 + iVar5),
                                  *(undefined4 *)(&DAT_8088086c + iVar5)), iVar1 != 0)) {
        if (*(int *)(*(int *)(*(int *)(&DAT_80880868 + iVar5) * 4 +
                             *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18)) + 4) == 2) {
          uVar3 = *(undefined4 *)(&DAT_80880868 + iVar5);
        }
        else {
          uVar3 = *(undefined4 *)(&DAT_80880868 + iVar5);
          param_2 = 0xfffffff6;
        }
        uVar3 = FUN_805a09a8(param_1,uVar3,param_2,0);
        iVar6 = FUN_8059ee6c(param_1,*(undefined4 *)(&DAT_80880868 + iVar5),uVar3,&local_30);
        if (iVar6 < 0) {
          return iVar6;
        }
        uVar2 = FUN_805a0050(param_1,*(undefined4 *)(&DAT_80880868 + iVar5),local_30,local_2c,
                             *(undefined4 *)(&DAT_8088086c + iVar5));
        *param_4 = uVar2;
        if (*(int *)(&DAT_80880870 + iVar5) == 0) {
          return 0;
        }
        uVar2 = (**(code **)(&DAT_80880870 + iVar5))(param_1,*param_4,0);
        *param_4 = uVar2;
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < 0x98);
    goto LAB_804e5aa4;
  case 0x75:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      iVar5 = FUN_804e2f1c(param_1,param_4);
      return iVar5;
    }
    goto LAB_804e5aa4;
  case 0x7b:
  case 0x7c:
  case 0x7d:
    iVar5 = FUN_804e343c(param_1,param_3,param_4);
    break;
  case 0x7e:
    iVar5 = FUN_804e3774(param_1,param_4);
    break;
  case 0x83:
    iVar5 = FUN_804e3210(param_1,param_2,param_4);
    break;
  case 0x84:
    iVar5 = FUN_804e4dd0(param_1,param_2,param_4);
    break;
  case 0x89:
  case 0x8a:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      iVar5 = FUN_804e4544(param_1,param_3,param_4);
      return iVar5;
    }
    goto LAB_804e5aa4;
  case 0x8b:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      iVar5 = FUN_804e41b0(param_1,param_4);
      return iVar5;
    }
    goto LAB_804e5aa4;
  case 0x8c:
  case 0x8d:
  case 0x8e:
  case 0x8f:
  case 0x90:
  case 0x91:
  case 0x92:
  case 0x93:
  case 0x94:
  case 0x95:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      iVar5 = FUN_804e4754(param_1,param_3,param_4);
      return iVar5;
    }
    goto LAB_804e5aa4;
  case 0x96:
  case 0x97:
  case 0x98:
  case 0x99:
  case 0x9a:
  case 0x9b:
  case 0x9c:
  case 0x9d:
  case 0x9e:
  case 0x9f:
  case 0xa0:
  case 0xa1:
  case 0xa4:
  case 0xa5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      iVar5 = FUN_804e4b74(param_1,param_3,param_4);
      return iVar5;
    }
    goto LAB_804e5aa4;
  case 0xb9:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0) {
      iVar5 = FUN_8053bfc0(param_1,param_4);
      return iVar5;
    }
LAB_804e5aa4:
    iVar5 = -0x10;
    break;
  case 0xba:
    iVar5 = FUN_804cda3c(param_1,param_2,0x10,param_4);
    break;
  case 0xd0:
    iVar5 = FUN_804e4e84(param_1,param_2,param_4);
    break;
  case 0xd4:
    iVar5 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x80) != 0) {
      iVar5 = 0;
      *param_4 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11034);
    }
    break;
  case 0xd5:
    iVar5 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x400) != 0) {
      iVar5 = 0;
      *param_4 = **(uint **)(&DAT_80ae8600 + param_1 * 4) >> 6 & 1;
    }
    break;
  case 0xd6:
    iVar5 = FUN_804e2d40(param_1,param_4);
  }
  return iVar5;
}


/* 0x804e5ad8 */

uint FUN_804e5ad8(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_38 [6];

  if (param_2 != 0xbf) {
    if (param_2 == 0xb3) {
      uVar2 = FUN_804e4e98(param_1,param_3 >> 0x10,param_3 & 0xffff);
      return uVar2;
    }
    if (param_2 == 0xb2) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x1000) != 0) {
        if (0x3ffe < param_3 - 1) {
          return 0xfffffffc;
        }
        uVar3 = FUN_805a09a8(param_1,0x596,0xfffffff6,0);
        uVar2 = FUN_8059ef3c(param_1,uVar3,local_38);
        if (-1 < (int)uVar2) {
          FUN_805a0204(param_1,0x596,local_38,0xb4a,param_3);
          uVar3 = FUN_805a09a8(param_1,0x596,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar3,local_38[0]);
        }
        return uVar2;
      }
    }
    else {
      if (param_2 == 0x77) {
        uVar2 = FUN_804e9b30(param_1,param_3);
        return uVar2;
      }
      if (param_2 == 0xda) {
        uVar2 = FUN_804e9b7c(param_1,param_3);
        return uVar2;
      }
      if (param_2 == 0xdc) {
        uVar2 = FUN_804e9d08(param_1,param_3);
        return uVar2;
      }
      if (param_2 != 0xb8) {
        if (param_2 - 0xd8U < 2) {
          return 0xfffffff0;
        }
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar2 = *(uint *)(*piVar5 + 0x558);
        bVar1 = false;
        if (-1 < (int)uVar2) {
          do {
            if (*(int *)(*piVar5 + 0x55c) < (int)uVar2) break;
            uVar4 = uVar2;
            if ((int)uVar2 < 0) {
              uVar4 = uVar2 + 0x1f;
            }
            iVar6 = ((int)uVar4 >> 5) * 4;
            if (((*(uint *)(iVar6 + *piVar5 + 0x560) >> (uVar2 & 0x1f) & 1) != 0) &&
               ((*(uint *)(iVar6 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >> (uVar2 & 0x1f)
                & 1) == 0)) {
              uVar4 = FUN_80484c18(param_1,uVar2,param_2,param_3);
              if (uVar4 == 0) {
                bVar1 = true;
              }
              else if (uVar4 != 0xfffffff0) {
                return uVar4;
              }
            }
            uVar2 = uVar2 + 1;
          } while (-1 < (int)uVar2);
        }
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar2 = *(uint *)(*piVar5 + 0x228);
        if (-1 < (int)uVar2) {
          do {
            if (*(int *)(*piVar5 + 0x22c) < (int)uVar2) break;
            uVar4 = uVar2;
            if ((int)uVar2 < 0) {
              uVar4 = uVar2 + 0x1f;
            }
            iVar6 = ((int)uVar4 >> 5) * 4;
            if (((*(uint *)(iVar6 + *piVar5 + 0x230) >> (uVar2 & 0x1f) & 1) != 0) &&
               ((*(uint *)(iVar6 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >> (uVar2 & 0x1f)
                & 1) == 0)) {
              uVar4 = FUN_80484c18(param_1,uVar2,param_2,param_3);
              if (uVar4 == 0) {
                bVar1 = true;
              }
              else if (uVar4 != 0xfffffff0) {
                return uVar4;
              }
            }
            uVar2 = uVar2 + 1;
          } while (-1 < (int)uVar2);
        }
        return -(uint)!bVar1 & 0xfffffff0;
      }
    }
  }
  return 0xfffffff0;
}


/* 0x804e5e4c */

int FUN_804e5e4c(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  if (param_2 == 0xb2) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x1000) != 0) {
      uVar1 = FUN_805a09a8(param_1,0x596,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_30);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = FUN_8059fcc4(param_1,0x596,local_30,0xb4a);
      *param_3 = uVar3;
      return iVar2;
    }
LAB_804e6168:
    iVar2 = -0x10;
  }
  else {
    if (param_2 == 0x77) {
      iVar2 = FUN_804e9b54(param_1,&local_2c);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    else if (param_2 == 0xda) {
      iVar2 = FUN_804e9c5c(param_1,&local_28);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_2c = local_28;
    }
    else {
      if (param_2 != 0xdc) {
        if (param_2 != 0xb8) {
          if (param_2 == 0xd8) {
            *param_3 = (uint)((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) !=
                             0);
            return 0;
          }
          if (param_2 == 0xd9) {
            *param_3 = 0;
            return 0;
          }
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          uVar3 = *(uint *)(*piVar5 + 0x558);
          if (-1 < (int)uVar3) {
            do {
              if (*(int *)(*piVar5 + 0x55c) < (int)uVar3) break;
              uVar4 = uVar3;
              if ((int)uVar3 < 0) {
                uVar4 = uVar3 + 0x1f;
              }
              iVar2 = ((int)uVar4 >> 5) * 4;
              if ((((*(uint *)(iVar2 + *piVar5 + 0x560) >> (uVar3 & 0x1f) & 1) != 0) &&
                  ((*(uint *)(iVar2 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >>
                    (uVar3 & 0x1f) & 1) == 0)) &&
                 (iVar2 = FUN_80484b50(param_1,uVar3,param_2,param_3), iVar2 != -0x10)) {
                return iVar2;
              }
              uVar3 = uVar3 + 1;
            } while (-1 < (int)uVar3);
          }
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          uVar3 = *(uint *)(*piVar5 + 0x228);
          if ((int)uVar3 < 0) {
            return -0x10;
          }
          do {
            if (*(int *)(*piVar5 + 0x22c) < (int)uVar3) break;
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            iVar2 = ((int)uVar4 >> 5) * 4;
            if ((((*(uint *)(iVar2 + *piVar5 + 0x230) >> (uVar3 & 0x1f) & 1) != 0) &&
                ((*(uint *)(iVar2 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >>
                  (uVar3 & 0x1f) & 1) == 0)) &&
               (iVar2 = FUN_80484b50(param_1,uVar3,param_2,param_3), iVar2 != -0x10)) {
              return iVar2;
            }
            uVar3 = uVar3 + 1;
          } while (-1 < (int)uVar3);
        }
        goto LAB_804e6168;
      }
      iVar2 = FUN_804e9d10(param_1,&local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
      local_2c = local_24;
    }
    iVar2 = 0;
    *param_3 = local_2c;
  }
  return iVar2;
}


/* 0x804e61a0 */

int FUN_804e61a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  iVar7 = param_1 * 4;
  iVar4 = param_1 * 0x14;
  *(undefined4 *)(iVar4 + -0x7f6a88a0) = 0;
  *(undefined4 *)(iVar4 + -0x7f6a889c) = 0;
  *(undefined4 *)(iVar4 + -0x7f6a8898) = 0;
  *(undefined4 *)(iVar4 + -0x7f6a8894) = 0;
  iVar1 = param_1 << 2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar7) + 0xc) & 0x1ff374) != 0) {
    *(int *)(iVar4 + -0x7f6a88a0) =
         (*(int *)(*(int *)(&DAT_80ae85f0 + iVar7) + 0x7f48) -
         *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + iVar7) + 0x1132c) + 0x1c) +
                          0x750) + 0xc)) + 1;
    *(undefined4 *)(iVar4 + -0x7f6a889c) = 8;
    iVar1 = 0;
    if (0 < *(int *)(iVar4 + -0x7f6a88a0)) {
      do {
        piVar6 = (int *)(&DAT_80ae8600 + iVar7);
        iVar4 = FUN_80598b78(param_1,0x1d4,0xffffffff,iVar1,
                             *(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x750) + 8));
        if (iVar4 < 0) {
          return -1;
        }
        iVar4 = FUN_80598b78(param_1,0x1d2,0xffffffff,iVar1,
                             *(undefined4 *)
                              (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x748) + 8));
        if (iVar4 < 0) {
          return -1;
        }
        if (((*(uint *)(*piVar6 + 0x11358) & 0x10) != 0) &&
           (iVar4 = FUN_80598b78(param_1,0x1d3,0xffffffff,iVar1,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x74c) +
                                  8)), iVar4 < 0)) {
          return -1;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 * 0x14 + -0x7f6a88a0));
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = param_1 << 2;
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) != 0) {
      iVar1 = FUN_80554a1c(param_1);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar4 = FUN_8055ddc8(param_1,s_trunk_extend_808816a0,0);
      iVar1 = FUN_8059954c(param_1,0x1cc,0xffffffff,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0) {
        if ((*(uint *)(*piVar6 + 0x11354) & 0x1000000) != 0) {
          uVar2 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,&local_4c);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar2 = FUN_8059fcc4(param_1,0x45d,local_4c,0x11);
          local_4c = 0;
          FUN_805a0204(param_1,0x45d,&local_4c,0x11,uVar2);
          uVar2 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
          iVar1 = FUN_8059f32c(param_1,uVar2,local_4c);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        iVar1 = FUN_8059954c(param_1,0x1c3,0xffffffff,0);
        if (iVar1 < 0) {
          return iVar1;
        }
        uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
        iVar7 = FUN_8059ef3c(param_1,uVar2,&local_50);
        iVar1 = local_50;
        if (iVar7 < 0) {
          return iVar7;
        }
        FUN_805a0204(param_1,0x541,&local_50,0x1404,iVar4 != 0);
        if (local_50 != iVar1) {
          uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
          iVar1 = FUN_8059f32c(param_1,uVar2,local_50);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0) &&
           ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x1000000) != 0)) {
          *(undefined4 *)(param_1 * 0x14 + -0x7f6a8898) = 2;
          *(undefined4 *)(param_1 * 0x14 + -0x7f6a8894) = 4;
          uVar2 = FUN_805a09a8(param_1,0x45e,0xfffffff6,0);
          iVar1 = FUN_8059f32c(param_1,uVar2,0);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
          iVar1 = param_1 * 0x14;
          *(undefined4 *)(iVar1 + -0x7f6a8898) =
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)
                         + 0x1160) + 8);
          iVar7 = 0;
          *(undefined4 *)(iVar1 + -0x7f6a8894) = 8;
          local_44 = 0;
          local_48 = 0;
          if (0 < *(int *)(iVar1 + -0x7f6a8898)) {
            do {
              uVar2 = FUN_805a09a8(param_1,0x458,0xfffffff6,iVar7);
              iVar3 = FUN_8059f32c(param_1,uVar2,0);
              if (iVar3 < 0) {
                return iVar3;
              }
              uVar2 = FUN_805a09a8(param_1,0x45a,0xfffffff6,iVar7);
              iVar3 = FUN_8059f22c(param_1,0x45a,uVar2,local_48,local_44);
              iVar7 = iVar7 + 1;
              if (iVar3 < 0) {
                return iVar3;
              }
            } while (iVar7 < *(int *)(iVar1 + -0x7f6a8898));
          }
        }
      }
      iVar1 = param_1 * 4;
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 * 0x14 + -0x7f6a88a0) = 0x20;
        iVar1 = param_1 << 2;
      }
    }
  }
  iVar1 = (iVar1 + param_1) * 4;
  if (*(int *)(iVar1 + -0x7f6a8890) != 0) {
    FUN_8055bbfc(iVar1 + -0x7f6a8890);
  }
  iVar7 = *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898);
  iVar4 = 0;
  if ((0 < iVar7) &&
     (iVar4 = FUN_8055bba0(iVar1 + -0x7f6a8890,iVar7 * 0x34,s_trunk_priv_808816c0), -1 < iVar4)) {
    puVar5 = *(undefined4 **)(iVar1 + -0x7f6a8890);
    iVar4 = 0;
    if (0 < *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898)) {
      do {
        *puVar5 = 0xffffffff;
        puVar5[1] = 0;
        puVar5[4] = 0xffffffff;
        puVar5[5] = 0xffffffff;
        puVar5[7] = 0xffffffff;
        puVar5[8] = 0xffffffff;
        puVar5[10] = 0xffffffff;
        puVar5[0xb] = 0xffffffff;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 0xd;
      } while (iVar4 < *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898));
    }
    iVar4 = 0;
  }
  return iVar4;
}


/* 0x804e6844 */

undefined4 FUN_804e6844(int param_1)

{
  int iVar1;

  iVar1 = param_1 * 0x14;
  if (*(int *)(iVar1 + -0x7f6a8890) != 0) {
    FUN_8055bbfc(iVar1 + -0x7f6a8890);
    *(undefined4 *)(iVar1 + -0x7f6a88a0) = 0;
    *(undefined4 *)(iVar1 + -0x7f6a8898) = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
      FUN_80554aa8(param_1);
    }
  }
  return 0;
}


/* 0x804e68f0 */

undefined4 FUN_804e68f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
    iVar4 = param_1 * 0x14;
    iVar2 = *(int *)(iVar4 + -0x7f6a88a0);
    piVar3 = *(int **)(iVar4 + -0x7f6a8890);
    uVar1 = 0xfffffff3;
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar4 + -0x7f6a8898);
    }
    iVar4 = 0;
    if (-1 < iVar2 + -1) {
      do {
        if (*piVar3 == -1) {
          uVar1 = 0;
          *piVar3 = iVar4;
          piVar3[1] = 0;
          piVar3[2] = 3;
          *param_2 = iVar4;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar3 = piVar3 + 0xd;
      } while (iVar4 <= iVar2 + -1);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
  }
  return uVar1;
}


/* 0x804e6a38 */

undefined4 FUN_804e6a38(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_2 < 0) ||
     (uVar1 = 0,
     *(int *)(param_1 * 0x14 + -0x7f6a88a0) + *(int *)(param_1 * 0x14 + -0x7f6a8898) <= param_2)) {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


/* 0x804e6a7c */

undefined4 FUN_804e6a7c(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if ((param_2 < 0) ||
       (iVar3 = param_1 * 0x14,
       *(int *)(iVar3 + -0x7f6a88a0) + *(int *)(iVar3 + -0x7f6a8898) <= param_2)) {
      uVar1 = 0xfffffff3;
    }
    else {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
      piVar2 = (int *)(*(int *)(iVar3 + -0x7f6a8890) + param_2 * 0x34);
      uVar1 = 0xfffffff8;
      if (*piVar2 == -1) {
        uVar1 = 0;
        *piVar2 = param_2;
        piVar2[2] = 3;
        piVar2[1] = 0;
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
    }
  }
  return uVar1;
}


/* 0x804e6bbc */

uint FUN_804e6bbc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_68 [8];
  int local_60;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if ((param_2 < 0) ||
       (iVar2 = param_1 * 0x14,
       *(int *)(iVar2 + -0x7f6a88a0) + *(int *)(iVar2 + -0x7f6a8898) <= param_2)) {
      uVar1 = 0xfffffff3;
    }
    else {
      piVar3 = (int *)(*(int *)(iVar2 + -0x7f6a8890) + param_2 * 0x34);
      uVar1 = 0xfffffff9;
      if (*piVar3 != -1) {
        if (param_3 < 1) {
          param_3 = 3;
        }
        uVar1 = 0;
        if (piVar3[2] != param_3) {
          if (piVar3[1] == 0) {
            piVar3[2] = param_3;
            uVar1 = 0;
          }
          else {
            uVar1 = FUN_804854d4(param_1,param_2,auStack_68);
            if (-1 < (int)uVar1) {
              local_60 = param_3;
              uVar1 = FUN_804860b4(param_1,param_2,auStack_68);
              uVar1 = (int)uVar1 >> 0x1f & uVar1;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x804e6ed4 */

int FUN_804e6ed4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((*(int *)(param_1 * 0x14 + -0x7f6a88a0) < 1) && (*(int *)(param_1 * 0x14 + -0x7f6a8898) < 1))
  {
    return -0x11;
  }
  if (param_2 < 0) {
    return -0xd;
  }
  iVar1 = param_1 * 0x14;
  iVar2 = *(int *)(iVar1 + -0x7f6a88a0);
  if (iVar2 + *(int *)(iVar1 + -0x7f6a8898) <= param_2) {
    return -0xd;
  }
  piVar3 = (int *)(*(int *)(iVar1 + -0x7f6a8890) + param_2 * 0x34);
  if (*piVar3 == -1) {
    return -7;
  }
  if (*(int *)(param_3 + 4) < 1) {
    return -4;
  }
  if (param_2 < 0) {
LAB_804e6fd8:
    if (param_2 < iVar2) goto LAB_804e7030;
  }
  else if (param_2 < iVar2) {
    if (*(int *)(iVar1 + -0x7f6a889c) < *(int *)(param_3 + 4)) {
      return -4;
    }
    goto LAB_804e6fd8;
  }
  iVar1 = param_1 * 0x14;
  if ((param_2 < *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898)) &&
     (*(int *)(iVar1 + -0x7f6a8894) < *(int *)(param_3 + 4))) {
    return -4;
  }
LAB_804e7030:
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x6c))(param_1,param_2,param_3,piVar3);
  if (-1 < iVar1) {
    piVar3[2] = *(int *)(param_3 + 8);
    piVar3[1] = 1;
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
  return iVar1;
}


/* 0x804e70e0 */

undefined4 FUN_804e70e0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if ((param_2 < 0) ||
       (iVar2 = param_1 * 0x14,
       *(int *)(iVar2 + -0x7f6a88a0) + *(int *)(iVar2 + -0x7f6a8898) <= param_2)) {
      uVar1 = 0xfffffff3;
    }
    else {
      piVar3 = (int *)(*(int *)(iVar2 + -0x7f6a8890) + param_2 * 0x34);
      uVar1 = 0xfffffff9;
      if (*piVar3 != -1) {
        if (piVar3[1] == 0) {
          *piVar3 = -1;
          uVar1 = 0;
        }
        else {
          FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
          uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x74))(param_1,param_2,piVar3);
          *piVar3 = -1;
          piVar3[1] = 0;
          piVar3[2] = 3;
          piVar3[4] = -1;
          piVar3[5] = -1;
          piVar3[6] = 0;
          piVar3[7] = -1;
          piVar3[8] = -1;
          piVar3[9] = 0;
          piVar3[10] = -1;
          piVar3[0xb] = -1;
          piVar3[0xc] = 0;
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
        }
      }
    }
  }
  return uVar1;
}


/* 0x804e7280 */

undefined4 FUN_804e7280(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if ((param_2 < 0) ||
       (iVar2 = param_1 * 0x14,
       *(int *)(iVar2 + -0x7f6a88a0) + *(int *)(iVar2 + -0x7f6a8898) <= param_2)) {
      uVar1 = 0xfffffff3;
    }
    else {
      iVar2 = *(int *)(iVar2 + -0x7f6a8890);
      FUN_804897d0(param_3);
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x70))
                        (param_1,param_2,param_3,iVar2 + param_2 * 0x34);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
    }
  }
  return uVar1;
}


/* 0x804e73d4 */

undefined4 FUN_804e73d4(int param_1,int param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if ((param_2 < 0) ||
       (iVar2 = param_1 * 0x14,
       *(int *)(iVar2 + -0x7f6a88a0) + *(int *)(iVar2 + -0x7f6a8898) <= param_2)) {
      uVar1 = 0xfffffff3;
    }
    else {
      piVar3 = (int *)(*(int *)(iVar2 + -0x7f6a8890) + param_2 * 0x34);
      uVar1 = 0xfffffff9;
      if (*piVar3 != -1) {
        if (piVar3[1] == 0) {
          uVar1 = 0;
        }
        else {
          FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c),0xffffffff);
          uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x78))
                            (param_1,param_2,param_3,param_4,piVar3);
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
        }
      }
    }
  }
  return uVar1;
}


/* 0x804e754c */

int FUN_804e754c(int param_1,uint *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40 [2];
  undefined1 auStack_38 [24];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*piVar4 + 0xf81c),0xffffffff);
  iVar6 = 0;
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff374) != 0) {
    bVar1 = false;
    FUN_805e4eb0(&local_50,*piVar4 + 0x230,8);
    local_48 = ~local_50;
    local_44 = ~local_4c;
    local_50 = local_50 & *param_2;
    local_4c = local_4c & param_2[1];
    local_48 = local_48 & *param_2;
    local_44 = local_44 & param_2[1];
    if (((local_50 != 0) || (local_4c != 0)) && ((local_48 != 0 || (local_44 != 0)))) {
      FUN_8055a324(*(undefined4 *)(*piVar4 + 0xf81c));
      return -4;
    }
    if (local_50 == 0) {
      if (local_4c != 0) {
        bVar1 = true;
      }
    }
    else {
      bVar1 = true;
    }
    if ((bVar1) &&
       (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0))
    {
      if (((*(uint *)(*piVar4 + 0xc) & 0x1e3200) == 0) ||
         ((*(uint *)(*piVar4 + 0x11354) & 0x1000000) == 0)) {
        iVar5 = 0;
        if (0 < *(int *)(param_1 * 0x14 + -0x7f6a8898)) {
          do {
            uVar2 = FUN_805a09a8(param_1,0x458,0xfffffff6,iVar5);
            iVar6 = FUN_8059ef3c(param_1,uVar2,local_40);
            if (iVar6 < 0) break;
            uVar3 = FUN_8059fcc4(param_1,0x458,local_40[0],0x756);
            FUN_805e4eb0(&local_58,param_2,8);
            local_58 = local_58 & uVar3;
            local_54 = 0;
            if (local_58 != 0) {
              *param_2 = *param_2 | uVar3;
              param_2[1] = param_2[1];
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(param_1 * 0x14 + -0x7f6a8898));
        }
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x45d,0xfffffff6,0);
        iVar6 = FUN_8059ef3c(param_1,uVar2,local_40);
        if (-1 < iVar6) {
          iVar5 = FUN_8059fcc4(param_1,0x45d,local_40[0],0x757);
          FUN_805e4eb0(&local_58,param_2,8);
          local_58 = local_58 & iVar5 << 0x18;
          local_54 = 0;
          if (local_58 != 0) {
            *param_2 = *param_2 | iVar5 << 0x18;
            param_2[1] = param_2[1];
          }
          iVar5 = FUN_8059fcc4(param_1,0x45d,local_40[0],0x758);
          FUN_805e4eb0(&local_58,param_2,8);
          local_58 = local_58 & iVar5 << 0x18;
          local_54 = 0;
          if (local_58 != 0) {
            *param_2 = *param_2 | iVar5 << 0x18;
            param_2[1] = param_2[1];
          }
        }
      }
    }
    else {
      iVar5 = 0;
      if (0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) {
        do {
          iVar6 = FUN_80598374(param_1,0x1d2,0xffffffff,iVar5,auStack_38);
          if (iVar6 < 0) break;
          local_5c = 0;
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x200000) == 0) {
            local_60 = FUN_80572dbc(param_1,0x1d2,auStack_38,0x1405);
          }
          else {
            local_60 = FUN_80572dbc(param_1,0x1d2,auStack_38,0x1407);
            local_5c = FUN_80572dbc(param_1,0x1d2,auStack_38,0x1406);
          }
          FUN_805e4eb0(&local_58,param_2,8);
          local_58 = local_58 & local_60;
          local_54 = local_54 & local_5c;
          if ((local_58 != 0) || (local_54 != 0)) {
            *param_2 = *param_2 | local_60;
            param_2[1] = param_2[1] | local_5c;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 * 0x14 + -0x7f6a88a0));
      }
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf81c));
  return iVar6;
}


/* 0x804e7a84 */

uint FUN_804e7a84(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_88 [104];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (uVar1 = 0xffffffef, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar2 + 0x11358) & 0x10) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      iVar4 = param_1 * 0x14;
      uVar1 = 0xfffffff3;
      if (param_2 < *(int *)(iVar4 + -0x7f6a88a0)) {
        if ((*(uint *)(*piVar2 + 0xc) & 0x1ff374) == 0) {
          uVar1 = 0xfffffff0;
          if (param_3 == *(uint *)(*piVar2 + 0x5e8)) {
            uVar1 = -(uint)(param_4 != *(int *)(*piVar2 + 0x5ec)) & 0xfffffff0;
          }
        }
        else {
          FUN_805e5050(auStack_88,0,8);
          FUN_80572de4(param_1,0x1d3,auStack_88,0x140c,~param_3 & *(uint *)(*piVar2 + 0x5e8));
          if (param_2 < 0) {
            param_2 = 0;
            iVar4 = *(int *)(iVar4 + -0x7f6a88a0) + -1;
          }
          else {
            if (*(int *)(param_2 * 0x34 + *(int *)(iVar4 + -0x7f6a8890)) == -1) {
              return 0xfffffff9;
            }
            iVar4 = param_2;
          }
          uVar1 = 0;
          if (param_2 <= iVar4) {
            iVar3 = param_2 * 0x34;
            do {
              if ((*(int *)(iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8890)) != -1) &&
                 (uVar1 = FUN_80598b78(param_1,0x1d3,0xffffffff,param_2,auStack_88), (int)uVar1 < 0)
                 ) {
                return uVar1;
              }
              param_2 = param_2 + 1;
              iVar3 = iVar3 + 0x34;
            } while (param_2 <= iVar4);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x804e7cec */

int FUN_804e7cec(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar2 + 0x11358) & 0x10) == 0) {
      iVar1 = -0x10;
    }
    else {
      iVar1 = -0xd;
      if ((int)param_2 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) {
        if ((*(uint *)(*piVar2 + 0xc) & 0x1ff374) == 0) {
          FUN_805e4eb0(param_3,*piVar2 + 0x5e8,8);
          iVar1 = 0;
        }
        else {
          param_2 = param_2 & (int)~param_2 >> 0x1f;
          if (*(int *)(param_2 * 0x34 + *(int *)(param_1 * 0x14 + -0x7f6a8890)) == -1) {
            iVar1 = -7;
          }
          else {
            iVar1 = FUN_80598374(param_1,0x1d3,0xffffffff,param_2,auStack_28);
            if (-1 < iVar1) {
              local_1c = 0;
              local_20 = 0;
              local_20 = FUN_80572dbc(param_1,0x1d3,auStack_28,0x140c);
              FUN_805e4eb0(param_3,*piVar2 + 0x5e8,8);
              *param_3 = *param_3 ^ local_20;
              param_3[1] = param_3[1] ^ local_1c;
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e7e9c */

int FUN_804e7e9c(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_40 [12];
  uint local_34;
  int local_2c;

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar5 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar4 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar4 <= param_3) &&
            (iVar1 = -4, param_3 < iVar4 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           (((int)param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0)))) {
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x6ec) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7908))) &&
              (iVar1 = 0, (*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar5 + 0x11354) & 0x2000000) != 0)) {
            local_34 = param_2;
            local_2c = param_3;
            FUN_8055a284(*(undefined4 *)(*piVar5 + 0xea8c),0xffffffff);
            uVar6 = *(uint *)(*piVar5 + 0x4d0);
            iVar1 = 0;
            if (-1 < (int)uVar6) {
              uVar7 = ~local_34;
              do {
                if (*(int *)(*piVar5 + 0x4d4) < (int)uVar6) break;
                uVar2 = uVar6;
                if ((int)uVar6 < 0) {
                  uVar2 = uVar6 + 0x1f;
                }
                if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar6 & 0x1f) & 1) != 0
                    ) && ((uVar7 >> 0x1f & (uint)(uVar6 != local_34)) == 0)) {
                  iVar4 = param_4;
                  if ((*(uint *)(*piVar5 + 0xc) & 0x1e3200) == 0) {
                    iVar4 = uVar6 * (*(int *)(*piVar5 + 0x1218) + 1) + param_4;
                  }
                  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,iVar4,auStack_40);
                  if (-1 < iVar1) {
                    uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_40,0x766);
                    uVar3 = 1 << (local_2c - *(int *)(param_1 * 0x14 + -0x7f6a88a0) & 0x1fU);
                    if (param_5 == 0) {
                      uVar2 = uVar2 & ~uVar3;
                    }
                    else {
                      uVar2 = uVar2 | uVar3;
                    }
                    FUN_80572de4(param_1,0x1bb,auStack_40,0x766,uVar2);
                    iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,iVar4,auStack_40);
                  }
                }
                uVar6 = uVar6 + 1;
              } while (-1 < (int)uVar6);
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c));
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e824c */

int FUN_804e824c(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_20 [8];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar4 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar3 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar3 <= param_3) &&
            (iVar1 = -4, param_3 < iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)))) {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x6ec) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7908))) &&
              (iVar1 = 0, (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar4 + 0x11354) & 0x2000000) != 0)) {
            if ((*(uint *)(*piVar4 + 0xc) & 0x1e3200) == 0) {
              param_4 = param_2 * (*(int *)(*piVar4 + 0x1218) + 1) + param_4;
            }
            *param_5 = 0;
            iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_4,auStack_20);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_20,0x766);
              *param_5 = (uint)((uVar2 & 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) &
                                              0x1fU)) != 0);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e84c0 */

int FUN_804e84c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_28 [8];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar5 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar4 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar4 <= param_3) &&
            (iVar1 = -4, param_3 < iVar4 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0)))) {
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x21c) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c08))) &&
              (iVar1 = 0, (*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar5 + 0x11354) & 0x2000000) != 0)) {
            FUN_8055a284(*(undefined4 *)(*piVar5 + 0x555c),0xffffffff);
            iVar1 = FUN_80598374(param_1,0x87,0xffffffff,param_4,auStack_28);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0x87,auStack_28,0x766);
              uVar3 = 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) & 0x1fU);
              if (param_5 == 0) {
                uVar2 = uVar2 & ~uVar3;
              }
              else {
                uVar2 = uVar2 | uVar3;
              }
              FUN_80572de4(param_1,0x87,auStack_28,0x766,uVar2);
              iVar1 = FUN_80598b78(param_1,0x87,0xffffffff,param_4,auStack_28);
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x555c));
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e877c */

int FUN_804e877c(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [8];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar4 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar3 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar3 <= param_3) &&
            (iVar1 = -4, param_3 < iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)))) {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x21c) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2c08))) &&
              (iVar1 = 0, (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar4 + 0x11354) & 0x2000000) != 0)) {
            *param_5 = 0;
            iVar1 = FUN_80598374(param_1,0x87,0xffffffff,param_4,auStack_28);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0x87,auStack_28,0x766);
              *param_5 = (uint)((uVar2 & 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) &
                                              0x1fU)) != 0);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e89b4 */

int FUN_804e89b4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_38 [24];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar5 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar4 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar4 <= param_3) &&
            (iVar1 = -4, param_3 < iVar4 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0xc400c1f) != 0)))) {
          piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x2e4) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3888))) &&
              (iVar1 = 0, (*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar5 + 0x11354) & 0x2000000) != 0)) {
            FUN_8055a284(*(undefined4 *)(*piVar5 + 0x6d94),0xffffffff);
            iVar1 = FUN_80598374(param_1,0xb9,0xffffffff,param_4,auStack_38);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0xb9,auStack_38,0x766);
              uVar3 = 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) & 0x1fU);
              if (param_5 == 0) {
                uVar2 = uVar2 & ~uVar3;
              }
              else {
                uVar2 = uVar2 | uVar3;
              }
              FUN_80572de4(param_1,0xb9,auStack_38,0x766,uVar2);
              iVar1 = FUN_80598b78(param_1,0xb9,0xffffffff,param_4,auStack_38);
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94));
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e8c70 */

int FUN_804e8c70(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [24];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar4 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar3 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar3 <= param_3) &&
            (iVar1 = -4, param_3 < iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)))) {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x2e4) + 0xc) <=
                 param_4) &&
               (iVar1 = -4, param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3888))) &&
              (iVar1 = 0, (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar4 + 0x11354) & 0x2000000) != 0)) {
            *param_5 = 0;
            iVar1 = FUN_80598374(param_1,0xb9,0xffffffff,param_4,auStack_38);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0xb9,auStack_38,0x766);
              *param_5 = (uint)((uVar2 & 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) &
                                              0x1fU)) != 0);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e8ea8 */

int FUN_804e8ea8(int param_1,int param_2,int param_3,ushort param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_30 [16];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar4 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar3 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar3 <= param_3) &&
            (iVar1 = -4, param_3 < iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)))) {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          uVar5 = (uint)param_4;
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x7a4) + 0xc) <=
                 (int)uVar5) &&
               (iVar1 = -4, (int)uVar5 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8488)))
              && (iVar1 = 0, (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar4 + 0x11354) & 0x2000000) != 0)) {
            FUN_8055a284(*(undefined4 *)(*piVar4 + 0x100d4),0xffffffff);
            iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,uVar5,auStack_30);
            if (-1 < iVar1) {
              uVar5 = FUN_80572dbc(param_1,0x1e9,auStack_30,0x766);
              uVar2 = 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) & 0x1fU);
              if (param_5 == 0) {
                uVar5 = uVar5 & ~uVar2;
              }
              else {
                uVar5 = uVar5 | uVar2;
              }
              FUN_80572de4(param_1,0x1e9,auStack_30,0x766,uVar5);
              iVar1 = FUN_80598b78(param_1,0x1e9,0xffffffff,param_4,auStack_30);
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x100d4));
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e9180 */

int FUN_804e9180(int param_1,int param_2,int param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_30 [16];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*piVar4 + 0x11354) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar3 = *(int *)(param_1 * 0x14 + -0x7f6a88a0);
        iVar1 = -4;
        if (((iVar3 <= param_3) &&
            (iVar1 = -4, param_3 < iVar3 + *(int *)(param_1 * 0x14 + -0x7f6a8898))) &&
           ((param_2 < 0 ||
            (iVar1 = -4, (*(uint *)(param_2 * 4 + *piVar4 + 0x678) & 0xc400c1f) != 0)))) {
          piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
          param_4 = param_4 & 0xffff;
          iVar1 = -4;
          if ((((*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x7a4) + 0xc) <=
                 (int)param_4) &&
               (iVar1 = -4, (int)param_4 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8488)
               )) && (iVar1 = 0, (*(uint *)(*piVar4 + 0xc) & 0x1ff200) != 0)) &&
             (iVar1 = 0, (*(uint *)(*piVar4 + 0x11354) & 0x2000000) != 0)) {
            *param_5 = 0;
            iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,param_4,auStack_30);
            if (-1 < iVar1) {
              uVar2 = FUN_80572dbc(param_1,0x1e9,auStack_30,0x766);
              *param_5 = (uint)((uVar2 & 1 << (param_3 - *(int *)(param_1 * 0x14 + -0x7f6a88a0) &
                                              0x1fU)) != 0);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e93d4 */

int FUN_804e93d4(undefined4 param_1,uint param_2,int *param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_50 [3];
  undefined4 local_44;
  int *local_3c;
  uint *local_30;

  iVar8 = -1;
  bVar1 = true;
  uVar7 = 0;
  uVar6 = 0;
  uVar4 = 0;
  *param_4 = 1;
  uVar5 = 0;
  if (0 < (int)param_2) {
    local_44 = param_1;
    local_3c = param_3;
    do {
      if (uVar4 == 0) {
        iVar8 = *local_3c;
      }
      else {
        bVar1 = (bool)(bVar1 & iVar8 == *param_3);
      }
      local_30 = param_4;
      iVar2 = FUN_804e4ecc(local_44,*param_3,local_50);
      if (iVar2 < 0) {
        return iVar2;
      }
      if (local_50[0] < 3) {
        uVar3 = 1 << (uVar4 & 0x1f);
        if (local_50[0] == 0) {
          uVar6 = uVar6 | uVar3;
        }
        else {
          uVar7 = uVar7 | uVar3;
        }
      }
      else {
        uVar3 = 1 << (uVar4 & 0x1f);
        if (local_50[0] == 3) {
          uVar5 = uVar5 | uVar3;
        }
        else {
          uVar6 = uVar6 | uVar3;
        }
      }
      uVar4 = uVar4 + 1;
      param_3 = param_3 + 1;
      param_4 = local_30;
    } while ((int)uVar4 < (int)param_2);
  }
  if (bVar1) {
    *param_4 = (1 << (param_2 & 0x1f)) - 1;
  }
  else if (uVar6 == 0 && uVar7 == 0) {
    if (uVar5 != 0) {
      *param_4 = uVar5;
    }
  }
  else {
    *param_4 = 1;
  }
  return 0;
}


/* 0x804e9548 */

int FUN_804e9548(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_98;
  int local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  int aiStack_78 [8];
  int local_58 [12];

  if ((0 < *(int *)(param_1 * 0x14 + -0x7f6a88a0)) ||
     (iVar1 = -0x11, 0 < *(int *)(param_1 * 0x14 + -0x7f6a8898))) {
    if (param_4 == (int *)0x0) {
      iVar1 = -4;
    }
    else {
      iVar1 = FUN_804838e8(param_1,1,param_2,param_3,&local_98,&local_94);
      if (-1 < iVar1) {
        if ((local_98 < 0) ||
           (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar3 + 0x1218) < local_98)) {
          iVar1 = -0xd;
        }
        else {
          iVar1 = -0x12;
          if ((-1 < local_94) && (iVar1 = -0x12, local_94 <= *(int *)(*piVar3 + 0x1220))) {
            if ((*(uint *)(*piVar3 + 0xc) & 0x1ff300) == 0) {
              iVar1 = param_1 * 0x14;
              iVar4 = 0;
              if (0 < *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898)) {
                iVar5 = 0;
                do {
                  if (*(int *)(iVar5 + *(int *)(iVar1 + -0x7f6a8890)) != -1) {
                    FUN_805e5050(auStack_90,0,0x58);
                    iVar2 = FUN_804854d4(param_1,iVar4,auStack_90);
                    if ((-1 < iVar2) && (iVar2 = 0, 0 < local_8c)) {
                      piVar3 = &local_98;
                      do {
                        if ((piVar3[0x10] == param_2) && (piVar3[8] == param_3)) {
                          *param_4 = iVar4;
                          return 0;
                        }
                        iVar2 = iVar2 + 1;
                        piVar3 = piVar3 + 1;
                      } while (iVar2 < local_8c);
                    }
                  }
                  iVar4 = iVar4 + 1;
                  iVar5 = iVar5 + 0x34;
                } while (iVar4 < *(int *)(iVar1 + -0x7f6a88a0) + *(int *)(iVar1 + -0x7f6a8898));
              }
              iVar1 = -7;
            }
            else {
              iVar1 = FUN_80551c98(param_1,local_98,local_94,param_4);
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804e9798 */

/* WARNING: Removing unreachable block (ram,0x804e9988) */
/* WARNING: Removing unreachable block (ram,0x804e99b8) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_804e9798(void)

{
  uint uVar1;
  int iVar2;

  iVar2 = 6;
  do {
    uVar1 = FUN_8047a558(0,iVar2,1,0xfffffffb,0xffffffff);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar1 = FUN_8047a558(1,iVar2,2,0xfffffffb,0xffffffff);
    iVar2 = iVar2 + 1;
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  } while (iVar2 < 0x12);
  uVar1 = FUN_8047a558(0,4,1,0xfffffffb,0xffffffff);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_8047a558(1,4,2,0xfffffffb,0xffffffff), -1 < (int)uVar1)) &&
     (uVar1 = FUN_8047a558(0,0,1,0xfffffffb,0xffffffff), -1 < (int)uVar1)) {
    uVar1 = FUN_8047a558(1,0,2,0xfffffffb,0xffffffff);
    iVar2 = 0x12;
    if (-1 < (int)uVar1) {
      do {
        uVar1 = FUN_8047a558(0,iVar2,1,0xfffffffd,0xffffffff);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        uVar1 = FUN_8047a558(1,iVar2,2,0xfffffffd,0xffffffff);
        iVar2 = iVar2 + 1;
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      } while (iVar2 < 0x1e);
      uVar1 = FUN_8047a558(0,5,1,0xfffffffd,0xffffffff);
      if ((-1 < (int)uVar1) && (uVar1 = FUN_8047a558(1,5,2,0xfffffffd,0xffffffff), -1 < (int)uVar1))
      {
        iVar2 = 6;
        do {
          uVar1 = FUN_8047a558(1,iVar2,1,0xfffffff9,0xffffffff);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
          uVar1 = FUN_8047a558(0,iVar2,2,0xfffffff9,0xffffffff);
          iVar2 = iVar2 + 1;
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        } while (iVar2 < 0x1e);
        uVar1 = FUN_8047a558(1,4,1,0xfffffff9,0xffffffff);
        if (((-1 < (int)uVar1) &&
            (uVar1 = FUN_8047a558(0,4,2,0xfffffff9,0xffffffff), -1 < (int)uVar1)) &&
           ((uVar1 = FUN_8047a558(1,5,1,0xfffffff9,0xffffffff), -1 < (int)uVar1 &&
            ((uVar1 = FUN_8047a558(0,5,2,0xfffffff9,0xffffffff), -1 < (int)uVar1 &&
             (uVar1 = FUN_8047a558(1,0,1,0xfffffff9,0xffffffff), -1 < (int)uVar1)))))) {
          uVar1 = FUN_8047a558(0,0,2,0xfffffff9,0xffffffff);
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804e9b30 */

undefined4 FUN_804e9b30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 0x1c + -0x7f6a8750) = param_2;
  return 0;
}


/* 0x804e9b54 */

undefined4 FUN_804e9b54(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 * 0x1c + -0x7f6a8750);
  return 0;
}


/* 0x804e9b7c */

uint FUN_804e9b7c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x1000000) == 0) {
    uVar1 = 0xfffffff0;
  }
  else if (param_2 < 3) {
    uVar2 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
    uVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (-1 < (int)uVar1) {
      FUN_805a0204(param_1,0x280,local_18,0xa7f,param_2);
      uVar2 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
      uVar1 = FUN_8059f32c(param_1,uVar2,local_18[0]);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x804e9c5c */

int FUN_804e9c5c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x1000000) == 0) {
    iVar2 = -0x10;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
    if (-1 < iVar2) {
      uVar1 = FUN_8059fcc4(param_1,0x280,local_18[0],0xa7f);
      iVar2 = 0;
      *param_2 = uVar1;
    }
  }
  return iVar2;
}


/* 0x804e9d08 */

undefined4 FUN_804e9d08(void)

{
  return 0xfffffff0;
}


/* 0x804e9d10 */

undefined4 FUN_804e9d10(void)

{
  return 0xfffffff0;
}


/* 0x804e9d18 */

undefined4 FUN_804e9d18(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined2 *)FUN_80559af0(8,s_vlist_808816d0);
  uVar2 = 0xfffffffe;
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = param_2;
    uVar2 = 0;
    *(int *)(puVar1 + 2) = *param_1;
    *param_1 = (int)puVar1;
  }
  return uVar2;
}


/* 0x804e9d78 */

undefined4 FUN_804e9d78(int *param_1,short param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0xfffffff9;
    }
    if (*(short *)*param_1 == param_2) break;
    iVar1 = *(int *)(*param_1 + 4);
    param_1 = (int *)(*param_1 + 4);
  }
  *param_1 = *(int *)(*param_1 + 4);
  FUN_80559be4();
  return 0;
}


/* 0x804e9de4 */

undefined4 FUN_804e9de4(int *param_1,short param_2)

{
  int iVar1;

  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(short *)*param_1 == param_2) break;
    iVar1 = *(int *)(*param_1 + 4);
    param_1 = (int *)(*param_1 + 4);
  }
  return 1;
}


/* 0x804e9e20 */

undefined4 FUN_804e9e20(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  while (iVar1 != 0) {
    FUN_804e9d78(param_1,*(undefined2 *)*param_1);
    iVar1 = *param_1;
  }
  return 0;
}


/* 0x804e9e6c */

int FUN_804e9e6c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 local_30 [2];
  undefined1 auStack_2c [8];
  uint local_24;
  uint local_20;

  iVar1 = param_1 * 0x1c;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_30[0] = 1;
  FUN_805e4eb0(auStack_2c,*piVar3 + 0x5e8,8);
  FUN_805e4eb0(&local_24,*piVar3 + 0x5e8,8);
  local_24 = local_24 & ~*(uint *)(*piVar3 + 0x5f0);
  local_20 = local_20 & ~*(uint *)(*piVar3 + 0x5f4);
  iVar2 = FUN_804e9b30(param_1,1);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x48))(param_1,local_30);
    if (-1 < iVar2) {
      *(undefined2 *)(iVar1 + -0x7f6a875c) = 1;
      FUN_804e9e20(iVar1 + -0x7f6a8758);
      FUN_804e9d18(iVar1 + -0x7f6a8758,local_30[0]);
      iVar2 = 0;
      *(undefined4 *)(iVar1 + -0x7f6a8754) = 1;
      *(undefined4 *)(iVar1 + -0x7f6a8760) = 1;
    }
  }
  return iVar2;
}


/* 0x804e9fa0 */

int FUN_804e9fa0(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20 [2];

  iVar1 = FUN_80482694(param_1,local_20);
  if (iVar1 == -0x10) {
    local_20[0] = -1;
  }
  else if (iVar1 < 0) {
    return iVar1;
  }
  iVar3 = param_1 * 0x1c;
  iVar1 = FUN_804e9de4(iVar3 + -0x7f6a8758,param_2);
  iVar2 = -8;
  if ((((iVar1 == 0) &&
       (iVar2 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x50))(param_1,param_2),
       -1 < iVar2)) && (iVar2 = FUN_804e9d18(iVar3 + -0x7f6a8758,param_2), -1 < iVar2)) &&
     ((*(int *)(iVar3 + -0x7f6a8754) = *(int *)(iVar3 + -0x7f6a8754) + 1, local_20[0] < 0 ||
      (iVar2 = FUN_80482c4c(param_1,local_20[0],param_2), -1 < iVar2)))) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x804ea0b4 */

int FUN_804ea0b4(int param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__create_vid__d_808816d8,param_1,param_2);
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = -0xd;
    if (param_2 != 0 && param_2 < 0x1000) {
      puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
      FUN_8055a284(*puVar2,0xffffffff);
      iVar1 = FUN_804e9fa0(param_1,param_2);
      if (iVar1 == 0) {
        FUN_805e4eb0(&local_28,*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c,8);
        local_1c = 0;
        local_20 = 0;
        iVar1 = FUN_804ea588(param_1,param_2,local_28,local_24,0,0);
      }
      FUN_8055a324(*puVar2);
    }
  }
  return iVar1;
}


/* 0x804ea204 */

uint FUN_804ea204(int param_1,short param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];

  iVar3 = param_1 * 0x1c;
  uVar1 = 0xfffffff3;
  if (param_2 != *(short *)(iVar3 + -0x7f6a875c)) {
    iVar2 = FUN_804e9de4(iVar3 + -0x7f6a8758,param_2);
    if (iVar2 == 0) {
      uVar1 = 0xfffffff9;
    }
    else {
      uVar1 = FUN_80487f68(param_1,param_2,&local_30,auStack_28);
      if ((((-1 < (int)uVar1) && (uVar1 = FUN_804880f0(param_1,param_2,local_20), -1 < (int)uVar1))
          && (uVar1 = FUN_804e15f4(param_1,local_20[0],param_2),
             (uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0)) &&
         ((uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x54))(param_1,param_2),
          -1 < (int)uVar1 && (uVar1 = FUN_804e9d78(iVar3 + -0x7f6a8758,param_2), -1 < (int)uVar1))))
      {
        *(int *)(iVar3 + -0x7f6a8754) = *(int *)(iVar3 + -0x7f6a8754) + -1;
        uVar1 = FUN_804bb240(param_1,local_30,local_2c);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x804ea354 */

undefined4 FUN_804ea354(int param_1,ushort param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__destroy_vid__d_808816f0,param_1,param_2);
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else if (param_2 == 0 || 0xfff < param_2) {
    uVar1 = 0xfffffff3;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = FUN_804ea204(param_1,param_2);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804ea438 */

short FUN_804ea438(int param_1)

{
  short *psVar1;

  psVar1 = *(short **)(param_1 * 0x1c + -0x7f6a8758);
  if (psVar1 != (short *)0x0) {
    do {
      if (*psVar1 != *(short *)(param_1 * 0x1c + -0x7f6a875c)) {
        return *psVar1;
      }
      psVar1 = *(short **)(psVar1 + 2);
    } while (psVar1 != (short *)0x0);
  }
  return 0xfff;
}


/* 0x804ea490 */

int FUN_804ea490(int param_1)

{
  short sVar1;
  int iVar2;

  iVar2 = 0;
  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__destroy_all_VLANs_8088170c,param_1);
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    iVar2 = -0x11;
  }
  else {
    FUN_8055a284(*(undefined4 *)(param_1 * 4 + -0x7f518200),0xffffffff);
    do {
      sVar1 = FUN_804ea438(param_1);
      if (sVar1 == 0xfff) break;
      iVar2 = FUN_80486dc8(param_1);
    } while (-1 < iVar2);
    FUN_8055a324(*(undefined4 *)(param_1 * 4 + -0x7f518200));
  }
  return iVar2;
}


/* 0x804ea588 */

int FUN_804ea588(int param_1,undefined2 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint local_30;
  uint local_2c;
  undefined1 auStack_28 [8];
  uint local_20;
  uint local_1c;

  iVar10 = param_1 * 4;
  uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + iVar10) + 0x5f0);
  uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + iVar10) + 0x5f4);
  piVar9 = (int *)(&DAT_80ae85f0 + iVar10);
  FUN_805e4eb0(&local_20,*piVar9 + 0x947c,8);
  local_20 = local_20 & ~*(uint *)(*piVar9 + 0x9484);
  local_1c = local_1c & ~*(uint *)(*piVar9 + 0x9488);
  uVar8 = ~local_20;
  uVar7 = ~local_1c;
  uVar3 = *(uint *)(*piVar9 + 0x9484);
  uVar4 = *(uint *)(*piVar9 + 0x9488);
  uVar5 = *(uint *)(*piVar9 + 0x9484);
  uVar6 = *(uint *)(*piVar9 + 0x9488);
  iVar10 = (**(code **)(*(int *)(iVar10 + -0x7f517cc0) + 0x60))
                     (param_1,param_2,&local_30,auStack_28);
  if (-1 < iVar10) {
    uVar3 = param_3 & ~uVar3 & ~local_30;
    uVar4 = param_4 & ~uVar4 & ~local_2c;
    uVar1 = param_5 & ~uVar1 & uVar8 & ~uVar5 & ~local_30;
    uVar2 = param_6 & ~uVar2 & uVar7 & ~uVar6 & ~local_2c;
    if ((((uVar3 != 0) || (uVar4 != 0)) || (uVar1 != 0)) || (iVar10 = 0, uVar2 != 0)) {
      iVar10 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x58))
                         (param_1,param_2,uVar3,uVar4,uVar1,uVar2);
      if (-1 < iVar10) {
        local_30 = local_30 | uVar3;
        local_2c = local_2c | uVar4;
        iVar10 = FUN_804bb240(param_1);
        if (-1 < iVar10) {
          iVar10 = 0;
        }
      }
    }
  }
  return iVar10;
}


/* 0x804ea80c */

undefined4
FUN_804ea80c(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_2 != 0 && param_2 < 0x1000) {
      if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)
                  (s_VLAN__d__port_add__vid__d__pbm_0_80881728,param_1,param_2,param_3,param_5);
      }
      puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
      FUN_8055a284(*puVar2,0xffffffff);
      uVar1 = FUN_804ea588(param_1,param_2,param_3,param_4,param_5,param_6);
      FUN_8055a324(*puVar2);
    }
  }
  return uVar1;
}


/* 0x804ea920 */

int FUN_804ea920(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [8];

  puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
  FUN_8055a284(*puVar2,0xffffffff);
  piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
  iVar1 = (**(code **)(*piVar3 + 0x60))(param_1,param_2,&local_28,auStack_20);
  if (((iVar1 < 0) || (iVar1 = (**(code **)(*piVar3 + 0x5c))(param_1,param_2), iVar1 < 0)) ||
     (iVar1 = FUN_804bb240(param_1,local_28,local_24), iVar1 < 0)) {
    FUN_8055a324(*puVar2);
    return iVar1;
  }
  FUN_8055a324(*puVar2);
  return 0;
}


/* 0x804eaa44 */

undefined4 FUN_804eaa44(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__port_remove__vid__d__pb_8088175c,param_1,param_2,param_3)
    ;
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_2 != 0 && param_2 < 0x1000) {
      uVar1 = FUN_804ea920(param_1,param_2,param_3,param_4);
    }
  }
  return uVar1;
}


/* 0x804eab04 */

undefined4 FUN_804eab04(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_2 != 0 && param_2 < 0x1000) {
      iVar2 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
      if (iVar2 == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
        FUN_8055a284(*puVar3,0xffffffff);
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x60))
                          (param_1,param_2,param_3,param_4);
        FUN_8055a324(*puVar3);
      }
    }
  }
  return uVar1;
}


/* 0x804eac34 */

int FUN_804eac34(int param_1,undefined4 *param_2,int *param_3,int param_4,uint param_5,uint param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [8];
  uint local_38;
  uint local_34;
  int *local_2c;

  *param_3 = 0;
  *param_2 = 0;
  if (((param_4 != 0) || (param_5 != 0)) || (param_6 != 0)) {
    iVar6 = *(int *)(param_1 * 0x1c + -0x7f6a8754);
    if (iVar6 != 0) {
      local_2c = param_3;
      puVar1 = (undefined2 *)FUN_80559af0(iVar6 * 0x14,s_vlan_list_80881788);
      if (puVar1 == (undefined2 *)0x0) {
        return -2;
      }
      puVar3 = *(undefined2 **)(param_1 * 0x1c + -0x7f6a8758);
      iVar5 = 0;
      if (puVar3 != (undefined2 *)0x0) {
        puVar4 = puVar1;
        do {
          iVar2 = FUN_80487f68(param_1,*puVar3,&local_48,auStack_40);
          if (iVar2 < 0) {
            FUN_80559be4(puVar1);
            return iVar2;
          }
          local_38 = param_5 & local_48;
          local_34 = param_6 & local_44;
          if (((param_4 != 0) || (local_38 != 0)) || (local_34 != 0)) {
            if (iVar6 <= iVar5) {
              FUN_800ee044(s_Assertion_failed__i_<_count,_fil_80881794);
            }
            iVar5 = iVar5 + 1;
            *puVar4 = *puVar3;
            FUN_805e4eb0(puVar4 + 2,&local_48,8);
            FUN_805e4eb0(puVar4 + 6,auStack_40,8);
            puVar4 = puVar4 + 10;
          }
          puVar3 = *(undefined2 **)(puVar3 + 2);
        } while (puVar3 != (undefined2 *)0x0);
      }
      if (param_4 != 0 && iVar5 != iVar6) {
        FUN_800ee044(s_Assertion_failed___list_all____i_808817c8);
      }
      *local_2c = iVar5;
      *param_2 = puVar1;
      FUN_8055c560(*param_2,*local_2c,0x14,&LAB_804eac0c);
    }
  }
  return 0;
}


/* 0x804eae48 */

undefined4 FUN_804eae48(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = FUN_804eac34(param_1,param_2,param_3,1,0,0);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804eaf08 */

undefined4
FUN_804eaf08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = FUN_804eac34(param_1,param_4,param_5,0,param_2,param_3);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804eafbc */

undefined4 FUN_804eafbc(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_80559be4();
  }
  return 0;
}


/* 0x804eb008 */

undefined4 FUN_804eb008(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    *(undefined2 *)(param_1 * 0x1c + -0x7f6a875c) = param_2;
  }
  return uVar2;
}


/* 0x804eb074 */

undefined4 FUN_804eb074(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__dflt_vid_set___d_8088180c,param_1,param_2);
  }
  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = FUN_804eb008(param_1,param_2);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804eb13c */

undefined4 FUN_804eb13c(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 100))(param_1,param_2,param_3);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804eb1fc */

undefined4 FUN_804eb1fc(int param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
    FUN_8055a284(*puVar2,0xffffffff);
    uVar1 = FUN_80482c4c(param_1,param_3,param_2);
    FUN_8055a324(*puVar2);
  }
  return uVar1;
}


/* 0x804eb2a0 */

uint FUN_804eb2a0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_18 [2];

  uVar1 = FUN_804880f0(param_1,param_2,local_18);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80482b84(param_1,local_18[0],param_3,param_4);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804eb308 */

undefined4 FUN_804eb308(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
  FUN_8055a284(*puVar2,0xffffffff);
  uVar1 = FUN_804eb2a0(param_1,param_2,param_3,param_4);
  FUN_8055a324(*puVar2);
  return uVar1;
}


/* 0x804eb398 */

uint FUN_804eb398(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 local_18 [2];

  uVar1 = FUN_804880f0(param_1,param_2,local_18);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80482abc(param_1,local_18[0],param_3,param_4);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804eb400 */

undefined4 FUN_804eb400(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 * 4 + -0x7f518200);
  FUN_8055a284(*puVar2,0xffffffff);
  uVar1 = FUN_804eb398(param_1,param_2,param_3,param_4);
  FUN_8055a324(*puVar2);
  return uVar1;
}


/* 0x804eb490 */

undefined4 FUN_804eb490(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xfffffffc;
    if ((param_4 & 0xfffffef8) == 0) {
      FUN_805e5050(auStack_28,0,0xc);
      FUN_80573008(param_1,0x1dd,auStack_28,0x9f1,param_2);
      FUN_80572de4(param_1,0x1dd,auStack_28,0x151c,param_3);
      FUN_80572de4(param_1,0x1dd,auStack_28,0xdf8,param_4 & 0xfffffeff);
      FUN_80572de4(param_1,0x1dd,auStack_28,0x14cf,1);
      uVar1 = FUN_8059a35c(param_1,0x1dd,0xffffffff,auStack_28);
    }
  }
  return uVar1;
}


/* 0x804eb5b0 */

uint FUN_804eb5b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_20 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    FUN_805e5050(auStack_20,0,0xc);
    FUN_80573008(param_1,0x1dd,auStack_20,0x9f1,param_2);
    uVar1 = FUN_8059b0a8(param_1,0x1dd,0xffffffff,auStack_20);
    uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff9);
  }
  return uVar1;
}


/* 0x804eb660 */

undefined4 FUN_804eb660(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_8059954c(param_1,0x1dd,0xffffffff,0);
  }
  return uVar1;
}


/* 0x804eb6b8 */

int FUN_804eb6b8(int param_1,uint param_2,uint param_3,undefined2 param_4,uint param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_38 [14];
  undefined2 local_2a;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
    return -0x10;
  }
  if (param_6 == 1) {
    iVar6 = 0x3d;
    uVar9 = 0xffffffff;
  }
  else if (param_6 < 2) {
    if (param_6 != 0) {
      return -1;
    }
    iVar6 = 0x1ea;
    uVar9 = 0;
  }
  else {
    if (param_6 != 2) {
      return -1;
    }
    iVar6 = 0x1ea;
    uVar9 = 1;
  }
  iVar1 = -4;
  if (-1 < (int)param_2 && (param_3 & 0xffff) != 0) {
    if (-1 < (int)param_2) {
      if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) == 0) {
        return -0x12;
      }
      if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
        return -0x12;
      }
    }
    if ((param_5 == 0xffffffff) || (iVar1 = -4, (param_5 & 0xffffff00) == 0)) {
      uVar10 = *(uint *)(*(int *)(iVar6 * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c)) + 0xc);
      iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar6 * 0x40 + 0xa48);
      local_2a = param_4;
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar6 * 0x7c + 0x13f8),
                   0xffffffff);
      if (iVar6 == 0x3d) {
        iVar8 = *(int *)(param_1 * 0x1c + -0x7f6a8748);
      }
      else {
        iVar8 = *(int *)(param_1 * 0x1c + -0x7f6a874c);
      }
      if (iVar8 == 0) {
        iVar7 = (iVar1 + 1) * 4;
        iVar8 = FUN_80559af0(iVar7,s_vlan_trans_cache_80881828);
        if (iVar8 == 0) {
          FUN_8055a324(*(undefined4 *)
                        (*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar6 * 0x7c + 0x13f8));
          return -2;
        }
        FUN_805e5050(iVar8,0,iVar7);
        if (iVar6 == 0x3d) {
          *(int *)(param_1 * 0x1c + -0x7f6a8748) = iVar8;
        }
        else {
          *(int *)(param_1 * 0x1c + -0x7f6a874c) = iVar8;
        }
      }
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      if ((int)uVar10 <= iVar1) {
        puVar3 = (uint *)(uVar10 * 4 + iVar8);
        do {
          uVar2 = *puVar3;
          if ((uVar5 >> 0x1f & (uint)(-1 < (int)uVar2)) != 0) {
            uVar5 = uVar10;
          }
          if (((uVar2 >> 0x10 & 0xff) == param_2) && ((uVar2 & 0xffff) == (param_3 & 0xffff))) {
            if ((-1 < (int)uVar9) && ((uVar2 >> 0x1e & 1) != uVar9)) {
              FUN_8055a324(*(undefined4 *)
                            (*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar6 * 0x7c + 0x13f8));
              return -8;
            }
            uVar4 = uVar10;
            break;
          }
          uVar10 = uVar10 + 1;
          puVar3 = puVar3 + 1;
        } while ((int)uVar10 <= iVar1);
      }
      if ((uVar4 == 0xffffffff) && (uVar4 = uVar5, uVar5 == 0xffffffff)) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar6 * 0x7c + 0x13f8))
        ;
        iVar1 = -6;
      }
      else {
        FUN_805e5050(auStack_38,0,8);
        FUN_80572de4(param_1,iVar6,auStack_38,0x14cf,1);
        FUN_80572de4(param_1,iVar6,auStack_38,0xd06,param_2);
        FUN_80572de4(param_1,iVar6,auStack_38,0xba9,param_3 & 0xffff);
        FUN_80572de4(param_1,iVar6,auStack_38,0xb6b,local_2a);
        if (-1 < (int)param_5) {
          FUN_80572de4(param_1,iVar6,auStack_38,0xfc5,1);
          FUN_80572de4(param_1,iVar6,auStack_38,0xdf8,param_5);
        }
        if (-1 < (int)uVar9) {
          FUN_80572de4(param_1,iVar6,auStack_38,0x28,uVar9);
        }
        iVar1 = FUN_80598b78(param_1,iVar6,0xffffffff,uVar4,auStack_38);
        if (-1 < iVar1) {
          uVar10 = (param_2 & 0xff) << 0x10 | 0x80000000 | param_3 & 0xffff;
          if (-1 < (int)uVar9) {
            uVar10 = uVar10 | (uVar9 & 1) << 0x1e;
          }
          *(uint *)(uVar4 * 4 + iVar8) = uVar10;
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar6 * 0x7c + 0x13f8))
        ;
      }
    }
  }
  return iVar1;
}


/* 0x804ebbf4 */

int FUN_804ebbf4(int param_1,uint param_2,ushort param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_48 [14];
  ushort local_3a;
  uint local_34;
  int local_2c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
    return -0x10;
  }
  if (param_4 == 1) {
    iVar5 = 0x3d;
    local_34 = 0xffffffff;
  }
  else if (param_4 < 2) {
    if (param_4 != 0) {
      return -1;
    }
    iVar5 = 0x1ea;
    local_34 = 0;
  }
  else {
    if (param_4 != 2) {
      return -1;
    }
    iVar5 = 0x1ea;
    local_34 = 1;
  }
  if (-1 < (int)param_2) {
    if ((*(uint *)(((int)param_2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2 & 0x1f) & 1) == 0) {
      return -0x12;
    }
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      return -0x12;
    }
  }
  local_3a = param_3;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar5 * 0x7c + 0x13f8),
               0xffffffff);
  if (iVar5 == 0x3d) {
    iVar3 = *(int *)(param_1 * 0x1c + -0x7f6a8748);
  }
  else {
    iVar3 = *(int *)(param_1 * 0x1c + -0x7f6a874c);
  }
  if (iVar3 == 0) {
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar5 * 0x7c + 0x13f8));
    local_2c = 0;
  }
  else {
    local_2c = 0;
    iVar2 = *(int *)(*(int *)(iVar5 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc);
    iVar9 = 0;
    iVar8 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + iVar5 * 0x40 + 0xa48);
    iVar7 = 0;
    FUN_805e5050(auStack_48,0,8);
    if (iVar2 <= iVar8) {
      uVar6 = (uint)local_3a;
      puVar4 = (uint *)(iVar2 * 4 + iVar3);
      do {
        uVar1 = *puVar4;
        if ((((int)uVar1 < 0) && (((int)param_2 < 0 || ((uVar1 >> 0x10 & 0xff) == param_2)))) &&
           ((uVar6 == 0 || ((uVar1 & 0xffff) == uVar6)))) {
          if (((int)local_34 < 0) || ((uVar1 >> 0x1e & 1) == local_34)) {
            iVar7 = iVar7 + 1;
            local_2c = FUN_80598b78(param_1,iVar5,0xffffffff,iVar2,auStack_48);
            if (local_2c < 0) break;
            *puVar4 = 0;
          }
          else {
            iVar9 = iVar9 + 1;
          }
        }
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar2 <= iVar8);
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar5 * 0x7c + 0x13f8));
    if ((iVar7 == 0 && iVar9 == 1) && ((~param_2 >> 0x1f & (uint)(local_3a != 0)) != 0)) {
      local_2c = -8;
    }
  }
  return local_2c;
}


/* 0x804ebf64 */

undefined4 FUN_804ebf64(int param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_3 != 0 && param_3 < 0x1000) {
      uVar1 = 0xfffffff3;
      if (param_4 != 0 && param_4 < 0x1000) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
          uVar1 = 0xfffffff0;
        }
        else {
          uVar1 = FUN_804eb6b8();
        }
      }
    }
  }
  return uVar1;
}


/* 0x804ec030 */

undefined4 FUN_804ec030(int param_1,undefined4 param_2,ushort param_3)

{
  int in_v0;
  undefined4 uVar1;

  if (in_v0 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if ((param_3 != 0 && param_3 < 0x1000) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0
       )) {
      uVar1 = FUN_804ebbf4();
    }
  }
  return uVar1;
}


/* 0x804ec0a4 */

undefined4 FUN_804ec0a4(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_804ebbf4(param_1,0xffffffff,0,0);
  }
  return uVar1;
}


/* 0x804ec33c */

undefined4 FUN_804ec33c(int param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_3 != 0 && param_3 < 0x1000) {
      uVar1 = 0xfffffff3;
      if (param_4 != 0 && param_4 < 0x1000) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
          uVar1 = 0xfffffff0;
        }
        else {
          uVar1 = FUN_804eb6b8();
        }
      }
    }
  }
  return uVar1;
}


/* 0x804ec40c */

undefined4 FUN_804ec40c(int param_1,undefined4 param_2,ushort param_3)

{
  int in_v0;
  undefined4 uVar1;

  if (in_v0 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if ((param_3 != 0 && param_3 < 0x1000) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0
       )) {
      uVar1 = FUN_804ebbf4();
    }
  }
  return uVar1;
}


/* 0x804ec480 */

undefined4 FUN_804ec480(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_804ebbf4(param_1,0xffffffff,0,1);
  }
  return uVar1;
}


/* 0x804ec4d8 */

undefined4 FUN_804ec4d8(int param_1,undefined4 param_2,ushort param_3,ushort param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_3 != 0 && param_3 < 0x1000) {
      uVar1 = 0xfffffff3;
      if (param_4 != 0 && param_4 < 0x1000) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
          uVar1 = 0xfffffff0;
        }
        else {
          uVar1 = FUN_804eb6b8();
        }
      }
    }
  }
  return uVar1;
}


/* 0x804ec5a8 */

undefined4 FUN_804ec5a8(int param_1,undefined4 param_2,ushort param_3)

{
  int in_v0;
  undefined4 uVar1;

  if (in_v0 == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if ((param_3 != 0 && param_3 < 0x1000) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0
       )) {
      uVar1 = FUN_804ebbf4();
    }
  }
  return uVar1;
}


/* 0x804ec61c */

undefined4 FUN_804ec61c(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_804ebbf4(param_1,0xffffffff,0,2);
  }
  return uVar1;
}


/* 0x804ec674 */

void FUN_804ec674(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;

  FUN_805e5050(param_2,0,0x10);
  iVar2 = 0;
  if (8 < param_1) {
    puVar1 = param_2;
    do {
      *puVar1 = 0xff;
      param_1 = param_1 + -8;
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
    } while (8 < param_1);
  }
  param_2[iVar2] = (char)(0xff << (8U - param_1 & 0x1f));
  return;
}


/* 0x804ec6f8 */

int FUN_804ec6f8(char *param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  iVar3 = 0;
  if (*param_1 == -1) {
    pcVar2 = param_1;
    do {
      pcVar2 = pcVar2 + 1;
      iVar3 = iVar3 + 8;
      iVar4 = iVar4 + 1;
    } while (*pcVar2 == -1);
  }
  bVar1 = param_1[iVar4];
  if (bVar1 == 0xe0) {
    iVar3 = iVar3 + 3;
  }
  else if (bVar1 < 0xe1) {
    if (bVar1 == 0x80) {
      iVar3 = iVar3 + 1;
    }
    else if (bVar1 < 0x81) {
      if (bVar1 != 0) {
        return -1;
      }
    }
    else {
      if (bVar1 != 0xc0) {
        return -1;
      }
      iVar3 = iVar3 + 2;
    }
  }
  else if (bVar1 == 0xf8) {
    iVar3 = iVar3 + 5;
  }
  else if (bVar1 < 0xf9) {
    if (bVar1 != 0xf0) {
      return -1;
    }
    iVar3 = iVar3 + 4;
  }
  else if (bVar1 == 0xfc) {
    iVar3 = iVar3 + 6;
  }
  else {
    if (bVar1 != 0xfe) {
      return -1;
    }
    iVar3 = iVar3 + 7;
  }
  return iVar3;
}


/* 0x804ec7f8 */

void FUN_804ec7f8(int param_1,uint param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)(param_1 + 3);
  do {
    *puVar1 = (char)param_2;
    puVar1 = puVar1 + -1;
    param_2 = param_2 >> 8;
  } while (param_1 <= (int)puVar1);
  return;
}


/* 0x804ec818 */

/* WARNING: Removing unreachable block (ram,0x804ecd2c) */
/* WARNING: Removing unreachable block (ram,0x804ecacc) */
/* WARNING: Removing unreachable block (ram,0x804ecc30) */
/* WARNING: Removing unreachable block (ram,0x804ecdd8) */
/* WARNING: Removing unreachable block (ram,0x804ec9d0) */

int FUN_804ec818(int param_1,byte *param_2,byte *param_3,ushort param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  undefined1 local_88 [3];
  undefined1 uStack_85;
  undefined4 local_84;
  undefined1 uStack_81;
  undefined1 auStack_80 [8];
  undefined1 local_78;
  undefined1 local_77;
  undefined1 local_76;
  undefined1 local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined4 local_68 [3];
  ushort local_5a;
  int local_54;
  uint local_4c;
  uint local_44;
  int local_3c;
  int *local_34;

  local_4c = 0xffffffff;
  local_44 = 0xffffffff;
  uVar10 = 0xffffffff;
  if (0xfff < param_4) {
    return -4;
  }
  if (7 < param_5) {
    return -4;
  }
  local_98 = (uint)param_2[7] |
             (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8;
  local_94 = (uint)param_2[3] |
             (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8;
  local_90 = (uint)param_3[7] |
             (uint)param_3[4] << 0x18 | (uint)param_3[5] << 0x10 | (uint)param_3[6] << 8;
  local_8c = (uint)param_3[3] |
             (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8;
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar8 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x790) + 0xc);
  uVar6 = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8348);
  iVar11 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8348) -
           *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x790) + 0xc)) + 1;
  local_54 = ((int)(*(ushort *)
                     (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x790) + 0x24) + 3) >>
             2) << 2;
  local_5a = param_4;
  local_3c = FUN_804ec6f8(param_3);
  if (local_3c < 0) {
    return -4;
  }
  iVar1 = FUN_8055d698(param_1,iVar11 * 0x14,s_vlan_subnet_8088183c);
  if (iVar1 == 0) {
    return -2;
  }
  local_68[0] = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x790) + 8);
  FUN_8055a284(*(undefined4 *)(*piVar4 + 0xfe68),0xffffffff);
  iVar2 = FUN_80598810(param_1,0x1e4,0xffffffff,uVar8,uVar6,iVar1);
  if (iVar2 < 0) {
    iVar11 = *piVar4;
    goto LAB_804eced0;
  }
  uVar7 = 0;
  if (0 < iVar11) {
    local_34 = piVar4;
    do {
      iVar9 = iVar1 + ((int)(*(ushort *)
                              (*(int *)(*(int *)(*(int *)(*local_34 + 0x1132c) + 0x1c) + 0x790) +
                              0x24) + 3) >> 2) * uVar7 * 4;
      iVar3 = FUN_80559250(iVar9,local_68[0],local_54);
      if (iVar3 == 0) {
        local_44 = uVar7;
        break;
      }
      FUN_80572574(param_1,0x1e4,iVar9,0xa18,local_88);
      FUN_805e5050(&local_78,0,0x10);
      local_75 = uStack_81;
      local_76 = (undefined1)((uint)local_84 >> 8);
      local_77 = (undefined1)((uint)local_84 >> 0x10);
      local_72 = (undefined1)((uint)_local_88 >> 8);
      local_78 = (undefined1)((uint)local_84 >> 0x18);
      local_71 = uStack_85;
      local_73 = (undefined1)((uint)_local_88 >> 0x10);
      local_74 = (undefined1)((uint)_local_88 >> 0x18);
      iVar3 = FUN_804ec6f8(&local_78);
      if (iVar3 < 0) {
        return -4;
      }
      if (((uint)(iVar3 < local_3c) & uVar10 >> 0x1f) != 0) {
        uVar10 = uVar7;
      }
      iVar3 = FUN_80559250(&local_90,local_88,8);
      if (iVar3 == 0) {
        FUN_80572574(param_1,0x1e4,iVar9,0x8cf,auStack_80);
        iVar3 = FUN_80559250(&local_98,auStack_80,8);
        if (iVar3 == 0) {
          local_4c = uVar7;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < iVar11);
  }
  if ((int)local_4c < 0) {
    if ((int)local_44 < 0) {
      iVar2 = -6;
    }
    else {
      if ((int)uVar10 < 0) {
        uVar10 = local_44;
      }
      if ((int)uVar10 < (int)local_44) {
        uVar7 = local_44;
        while( true ) {
          uVar5 = uVar7 - 1;
          iVar2 = FUN_80598b78(param_1,0x1e4,0xffffffff,uVar7,
                               iVar1 + ((int)(*(ushort *)
                                               (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                                   param_1 * 4) +
                                                                          0x1132c) + 0x1c) + 0x790)
                                               + 0x24) + 3) >> 2) * uVar5 * 4);
          if (iVar2 < 0) break;
          iVar2 = FUN_80598b78(param_1,0x1e4,0xffffffff,uVar5,local_68);
          if ((iVar2 < 0) || (uVar7 = uVar5, (int)uVar5 <= (int)uVar10)) break;
        }
      }
      iVar11 = iVar1 + ((int)(*(ushort *)
                               (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                          0x1132c) + 0x1c) + 0x790) + 0x24) + 3) >>
                       2) * uVar10 * 4;
      FUN_805e5050(iVar11,0,local_54);
      FUN_80572de4(param_1,0x1e4,iVar11,0x151c,local_5a);
      FUN_80572de4(param_1,0x1e4,iVar11,0xdf8,param_5);
      FUN_80572de4(param_1,0x1e4,iVar11,0x14cf,1);
      FUN_80572cb8(param_1,0x1e4,iVar11,0x8cf,&local_98);
      FUN_80572cb8(param_1,0x1e4,iVar11,0xa18,&local_90);
      if (-1 < iVar2) goto LAB_804eceb0;
    }
  }
  else {
    iVar11 = iVar1 + ((int)(*(ushort *)
                             (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x1c) + 0x790) + 0x24) + 3) >> 2)
                     * local_4c * 4;
    FUN_80572de4(param_1,0x1e4,iVar11,0x151c,local_5a);
    FUN_80572de4(param_1,0x1e4,iVar11,0xdf8,param_5);
    FUN_80572de4(param_1,0x1e4,iVar11,0x14cf,1);
    uVar10 = local_4c;
LAB_804eceb0:
    iVar2 = FUN_80598b78(param_1,0x1e4,0xffffffff,uVar10,iVar11);
  }
  iVar11 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_804eced0:
  FUN_8055a324(*(undefined4 *)(iVar11 + 0xfe68));
  FUN_8055d6e0(param_1,iVar1);
  return iVar2;
}


/* 0x804ecf28 */

/* WARNING: Removing unreachable block (ram,0x804ed19c) */
/* WARNING: Removing unreachable block (ram,0x804ed2e8) */
/* WARNING: Removing unreachable block (ram,0x804ed0b8) */

int FUN_804ecf28(int param_1,byte *param_2,byte *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [12];
  int local_4c;
  int local_44;
  undefined4 local_3c;
  int *local_34;

  local_4c = -1;
  local_44 = -1;
  local_70 = (uint)param_2[7] |
             (uint)param_2[4] << 0x18 | (uint)param_2[5] << 0x10 | (uint)param_2[6] << 8;
  local_6c = (uint)param_2[3] |
             (uint)*param_2 << 0x18 | (uint)param_2[1] << 0x10 | (uint)param_2[2] << 8;
  local_68 = (uint)param_3[7] |
             (uint)param_3[4] << 0x18 | (uint)param_3[5] << 0x10 | (uint)param_3[6] << 8;
  local_64 = (uint)param_3[3] |
             (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8;
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar9 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x790) + 0xc);
  uVar7 = *(undefined4 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8348);
  uVar1 = *(ushort *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x790) + 0x24);
  iVar10 = (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8348) -
           *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x790) + 0xc)) + 1;
  iVar2 = FUN_8055d698(param_1,iVar10 * 0x14,s_vlan_subnet_80881848);
  iVar3 = -2;
  if (iVar2 != 0) {
    local_3c = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x790) + 8);
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0xfe68),0xffffffff);
    iVar3 = FUN_80598810(param_1,0x1e4,0xffffffff,uVar9,uVar7,iVar2);
    if (iVar3 < 0) {
      iVar10 = *piVar5;
    }
    else {
      iVar8 = 0;
      if (0 < iVar10) {
        local_34 = piVar5;
        do {
          iVar6 = iVar2 + ((int)(*(ushort *)
                                  (*(int *)(*(int *)(*(int *)(*local_34 + 0x1132c) + 0x1c) + 0x790)
                                  + 0x24) + 3) >> 2) * iVar8 * 4;
          iVar4 = FUN_80559250(iVar6,local_3c,((int)(uVar1 + 3) >> 2) << 2);
          if (iVar4 == 0) {
            local_44 = iVar8;
            break;
          }
          FUN_80572574(param_1,0x1e4,iVar6,0xa18,auStack_60);
          iVar4 = FUN_80559250(&local_68,auStack_60,8);
          if (iVar4 == 0) {
            FUN_80572574(param_1,0x1e4,iVar6,0x8cf,auStack_58);
            iVar4 = FUN_80559250(&local_70,auStack_58,8);
            if (iVar4 == 0) {
              local_4c = iVar8;
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar10);
      }
      if (local_4c < 0) {
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xfe68));
        FUN_8055d6e0(param_1,iVar2);
        return -7;
      }
      if (local_44 == -1) {
        local_44 = iVar10;
      }
      if (local_4c < local_44 + -1 && iVar3 == 0) {
        iVar10 = local_4c;
        do {
          iVar8 = iVar10 + 1;
          iVar3 = FUN_80598b78(param_1,0x1e4,0xffffffff,iVar10,
                               iVar2 + ((int)(*(ushort *)
                                               (*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                                   param_1 * 4) +
                                                                          0x1132c) + 0x1c) + 0x790)
                                               + 0x24) + 3) >> 2) * iVar8 * 4);
          iVar10 = iVar8;
        } while (iVar8 < local_44 + -1 && iVar3 == 0);
      }
      if (-1 < iVar3) {
        iVar3 = FUN_80598b78(param_1,0x1e4,0xffffffff,local_44 + -1,local_3c);
      }
      iVar10 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    }
    FUN_8055a324(*(undefined4 *)(iVar10 + 0xfe68));
    FUN_8055d6e0(param_1,iVar2);
  }
  return iVar3;
}


/* 0x804ed3e0 */

int FUN_804ed3e0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x790) + 8);
  FUN_8055a284(*(undefined4 *)(*piVar2 + 0xfe68),0xffffffff);
  iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x8348);
  iVar1 = *(int *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x790) + 0xc);
  iVar3 = 0;
  while ((iVar1 <= iVar4 && (iVar3 = FUN_80598b78(param_1,0x1e4,0xffffffff,iVar1,uVar5), -1 < iVar3)
         )) {
    iVar1 = iVar1 + 1;
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xfe68));
  return iVar3;
}


/* 0x804ed50c */

undefined4
FUN_804ed50c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    FUN_805e5050(auStack_40,0,0x10);
    FUN_805e4eb0(auStack_40,&DAT_80881854,4);
    FUN_804ec7f8(auStack_3c,param_2);
    FUN_805e5050(auStack_30,0,0x10);
    FUN_805e4eb0(auStack_30,&DAT_8088185c,4);
    FUN_804ec7f8(auStack_2c,param_3);
    uVar1 = FUN_804ec818(param_1,auStack_40,auStack_30,param_4,param_5);
  }
  return uVar1;
}


/* 0x804ed618 */

undefined4 FUN_804ed618(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    FUN_805e5050(auStack_38,0,0x10);
    FUN_805e4eb0(auStack_38,&DAT_80881864,4);
    FUN_804ec7f8(auStack_34,param_2);
    FUN_805e5050(auStack_28,0,0x10);
    FUN_805e4eb0(auStack_28,&DAT_8088186c,4);
    FUN_804ec7f8(auStack_24,param_3);
    uVar1 = FUN_804ecf28(param_1,auStack_38,auStack_28);
  }
  return uVar1;
}


/* 0x804ed704 */

undefined4 FUN_804ed704(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar1 = FUN_804ed3e0();
  }
  return uVar1;
}


/* 0x804ed750 */

undefined4
FUN_804ed750(int param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_28 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_3 < 0x41) {
      FUN_804ec674(param_3,auStack_28);
      uVar1 = FUN_804ec818(param_1,param_2,auStack_28,param_4,param_5);
    }
  }
  return uVar1;
}


/* 0x804ed7fc */

undefined4 FUN_804ed7fc(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xfffffffc;
    if (param_3 < 0x41) {
      FUN_804ec674(param_3,auStack_20);
      uVar1 = FUN_804ecf28(param_1,param_2,auStack_20);
    }
  }
  return uVar1;
}


/* 0x804ed888 */

undefined4 FUN_804ed888(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar1 = FUN_804ed3e0();
  }
  return uVar1;
}


/* 0x804ed8d4 */

void FUN_804ed8d4(undefined4 param_1,uint *param_2)

{
  if ((*param_2 & 0x4000) == 0) {
    FUN_8048748c(param_1,param_2[1],param_2[2],*(undefined2 *)(param_2 + 8),param_2[9]);
  }
  else {
    FUN_804ed750(param_1,param_2 + 3,param_2[7],*(undefined2 *)(param_2 + 8),param_2[9]);
  }
  return;
}


/* 0x804ed93c */

void FUN_804ed93c(undefined4 param_1,uint *param_2)

{
  if ((*param_2 & 0x4000) == 0) {
    FUN_80487560(param_1,param_2[1],param_2[2]);
  }
  else {
    FUN_804ed7fc(param_1,param_2 + 3,param_2[7]);
  }
  return;
}


/* 0x804ed98c */

uint FUN_804ed98c(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_804ed888();
  uVar1 = uVar1 & -(uint)(uVar1 != 0xfffffff0);
  if (uVar1 == 0) {
    uVar1 = FUN_80487628(param_1);
  }
  return uVar1;
}


/* 0x804ed9e4 */

int FUN_804ed9e4(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int local_20;
  uint local_1c;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__control_set__type__d__a_80881874,param_1,param_2,param_3)
    ;
  }
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  uVar7 = *(uint *)(*piVar6 + 0x558);
  if (-1 < (int)uVar7) {
    while ((int)uVar7 <= *(int *)(*piVar6 + 0x55c)) {
      uVar1 = uVar7;
      if ((int)uVar7 < 0) {
        uVar1 = uVar7 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar6 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) ||
         (uVar7 = uVar7 + 1, (int)uVar7 < 0)) break;
    }
  }
  switch(param_2) {
  case 0:
    iVar5 = FUN_80484ce0(param_1,0x18,param_3);
    return iVar5;
  case 1:
    iVar5 = FUN_804ce5e0(param_1,uVar7,3,&local_1c);
    if (iVar5 < 0) {
      return iVar5;
    }
    if ((param_3 != 0) == local_1c) {
      return 0;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar7 = *(uint *)(*piVar6 + 0x558);
    if ((int)uVar7 < 0) {
      return 0;
    }
    while( true ) {
      if (*(int *)(*piVar6 + 0x55c) < (int)uVar7) {
        return 0;
      }
      uVar1 = uVar7;
      if ((int)uVar7 < 0) {
        uVar1 = uVar7 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar6 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) &&
         (iVar5 = FUN_804ce400(param_1,uVar7,3,(uint)(param_3 != 0)), iVar5 < 0)) break;
      uVar7 = uVar7 + 1;
      if ((int)uVar7 < 0) {
        return 0;
      }
    }
    return iVar5;
  case 2:
    iVar5 = FUN_804ce5e0(param_1,uVar7,3,&local_1c);
    if (iVar5 < 0) {
      return iVar5;
    }
    if ((param_3 == 0) == local_1c) {
      return 0;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar7 = *(uint *)(*piVar6 + 0x558);
    if ((int)uVar7 < 0) {
      return 0;
    }
    while( true ) {
      if (*(int *)(*piVar6 + 0x55c) < (int)uVar7) {
        return 0;
      }
      uVar1 = uVar7;
      if ((int)uVar7 < 0) {
        uVar1 = uVar7 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar6 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) &&
         (iVar5 = FUN_804ce400(param_1,uVar7,3,(uint)(param_3 == 0)), iVar5 < 0)) break;
      uVar7 = uVar7 + 1;
      if ((int)uVar7 < 0) {
        return 0;
      }
    }
    return iVar5;
  case 3:
    uVar3 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar3,&local_20);
    iVar5 = local_20;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x942,&local_20,0x14a4,param_3 != 0);
    if (iVar5 == local_20) {
      return 0;
    }
    uVar3 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar5 = FUN_8059f32c(param_1,uVar3,local_20);
    if (iVar5 < 0) {
      return iVar5;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      return 0;
    }
    iVar5 = FUN_805a13ec(param_1,0x27d,uVar7,0x14a4,param_3 != 0);
    break;
  case 4:
    uVar3 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar3,&local_20);
    iVar5 = local_20;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,0x942,&local_20,0x97b,param_3);
    if (iVar5 == local_20) {
      return 0;
    }
    uVar3 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar5 = FUN_8059f32c(param_1,uVar3,local_20);
    if (iVar5 < 0) {
      return iVar5;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      return 0;
    }
    iVar5 = FUN_805a13ec(param_1,0x27d,uVar7,0x97b,param_3);
    break;
  case 5:
    uVar1 = (uint)(param_3 != 0);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    iVar5 = FUN_804ce5e0(param_1,uVar7,2,&local_1c);
    if (iVar5 < 0) {
      return iVar5;
    }
    if (uVar1 == local_1c) {
      return 0;
    }
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar7 = *(uint *)(*piVar6 + 0x558);
    if ((int)uVar7 < 0) {
      return 0;
    }
    do {
      if (*(int *)(*piVar6 + 0x55c) < (int)uVar7) {
        return 0;
      }
      uVar2 = uVar7;
      if ((int)uVar7 < 0) {
        uVar2 = uVar7 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar6 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) {
        iVar5 = FUN_805a13ec(param_1,0x2c1,uVar7,0x1549,uVar1);
        if (iVar5 < 0) {
          return iVar5;
        }
        iVar5 = FUN_804ce400(param_1,uVar7,2,uVar1);
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      uVar7 = uVar7 + 1;
      if ((int)uVar7 < 0) {
        return 0;
      }
    } while( true );
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 2) == 0) {
      return -0x10;
    }
    uVar3 = FUN_805a09a8(param_1,499,0xfffffff6,0);
    iVar4 = FUN_8059ef3c(param_1,uVar3,&local_20);
    iVar5 = local_20;
    if (iVar4 < 0) {
      return iVar4;
    }
    FUN_805a0204(param_1,499,&local_20,0x7f4,param_3 != 0);
    if (iVar5 == local_20) {
      return 0;
    }
    uVar3 = FUN_805a09a8(param_1,499,0xfffffff6,0);
    iVar5 = FUN_8059f32c(param_1,uVar3,local_20);
    break;
  default:
    return -0x10;
  }
  if (iVar5 < 0) {
    return iVar5;
  }
  return 0;
}


/* 0x804edfdc */

int FUN_804edfdc(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_18 [2];

  if (param_3 == (uint *)0x0) {
    return -4;
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  uVar5 = *(uint *)(*piVar4 + 0x558);
  if (-1 < (int)uVar5) {
    while ((int)uVar5 <= *(int *)(*piVar4 + 0x55c)) {
      uVar1 = uVar5;
      if ((int)uVar5 < 0) {
        uVar1 = uVar5 + 0x1f;
      }
      if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar4 + 0x560) >> (uVar5 & 0x1f) & 1) != 0) ||
         (uVar5 = uVar5 + 1, (int)uVar5 < 0)) break;
    }
  }
  switch(param_2) {
  case 0:
    iVar3 = FUN_80484a94(param_1,0x18,param_3);
    break;
  case 1:
    uVar2 = 3;
    goto LAB_804ee1b8;
  case 2:
    iVar3 = FUN_804ce5e0(param_1,uVar5,3,param_3);
    if (-1 < iVar3) {
      iVar3 = 0;
      *param_3 = (uint)(*param_3 == 0);
    }
    break;
  case 3:
    uVar2 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = 0x942;
    uVar6 = 0x14a4;
    goto LAB_804ee228;
  case 4:
    uVar2 = FUN_805a09a8(param_1,0x942,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = 0x942;
    uVar6 = 0x97b;
    goto LAB_804ee228;
  case 5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0)
    goto switchD_804ee0b0_default;
    uVar2 = 2;
LAB_804ee1b8:
    iVar3 = FUN_804ce5e0(param_1,uVar5,uVar2,param_3);
    break;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 2) == 0)
    goto switchD_804ee0b0_default;
    uVar2 = FUN_805a09a8(param_1,499,0xfffffff6,0);
    iVar3 = FUN_8059ef3c(param_1,uVar2,local_18);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar2 = 499;
    uVar6 = 0x7f4;
LAB_804ee228:
    uVar5 = FUN_8059fcc4(param_1,uVar2,local_18[0],uVar6);
    iVar3 = 0;
    *param_3 = uVar5;
    break;
  default:
switchD_804ee0b0_default:
    iVar3 = -0x10;
  }
  return iVar3;
}


/* 0x804ee260 */

int FUN_804ee260(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [16];
  int local_28 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    return -0x10;
  }
  iVar1 = FUN_80598374(param_1,0x1c8,0xffffffff,param_2,auStack_38);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(param_3) {
  case 0:
    uVar3 = 3;
    break;
  case 1:
    iVar1 = FUN_804ce400(param_1,param_2,3,param_4 == 0);
    return iVar1;
  case 2:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = 2;
    break;
  case 3:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = 4;
    break;
  case 4:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar3,local_28);
    iVar1 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2c1,local_28,0x1549,param_4 != 0);
    if (local_28[0] == iVar1) {
      return 0;
    }
    goto LAB_804ee4b0;
  case 5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar3,local_28);
    iVar1 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2c1,local_28,0x154a,param_4 != 0);
    if (local_28[0] == iVar1) {
      return 0;
    }
LAB_804ee4b0:
    uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
    iVar1 = FUN_8059f32c(param_1,uVar3,local_28[0]);
    return iVar1;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x800) == 0) {
      return -0x10;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar3,local_28);
    iVar1 = local_28[0];
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a0204(param_1,0x2c1,local_28,0x154c,param_4 != 0);
    if (local_28[0] != iVar1) {
      uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
      iVar1 = FUN_8059f32c(param_1,uVar3,local_28[0]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    return 0;
  case 7:
    iVar1 = FUN_8059fbf8(param_1,0x2c1,0x154b);
    if (iVar1 == 0) {
      return -0x10;
    }
    iVar1 = FUN_805a13ec(param_1,0x2c1,param_2,0x154b,param_4 != 0);
    return iVar1;
  case 8:
    uVar3 = 5;
    break;
  case 9:
    uVar3 = 6;
    break;
  default:
    return -0x10;
  }
  iVar1 = FUN_804ce400(param_1,param_2,uVar3,param_4 != 0);
  return iVar1;
}


/* 0x804ee638 */

int FUN_804ee638(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if (param_2 == -1) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = *(uint *)(*piVar3 + 0x558);
    if ((int)uVar4 < 0) {
LAB_804ee71c:
      iVar2 = 0;
    }
    else {
      do {
        if (*(int *)(*piVar3 + 0x55c) < (int)uVar4) goto LAB_804ee71c;
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if (((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) &&
           (iVar2 = FUN_804ee260(param_1,uVar4,param_3,param_4), iVar2 < 0)) {
          return iVar2;
        }
        uVar4 = uVar4 + 1;
        iVar2 = 0;
      } while (-1 < (int)uVar4);
    }
  }
  else {
    iVar2 = FUN_804ee260(param_1,param_2,param_3,param_4);
  }
  return iVar2;
}


/* 0x804ee744 */

int FUN_804ee744(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [16];
  undefined4 local_20 [2];

  if (param_4 == (uint *)0x0) {
    return -4;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
    return -0x10;
  }
  switch(param_3) {
  case 0:
    uVar3 = 3;
    goto LAB_804eea44;
  case 1:
    iVar1 = FUN_804ce5e0(param_1,param_2,3,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    *param_4 = (uint)(*param_4 == 0);
    return 0;
  case 2:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = 2;
    goto LAB_804eea44;
  case 3:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) == 0) {
      return -0x10;
    }
    uVar3 = 4;
    goto LAB_804eea44;
  case 4:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar3,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = 0x1549;
LAB_804eea1c:
      uVar2 = FUN_8059fcc4(param_1,0x2c1,local_20[0],uVar3);
      *param_4 = uVar2;
      return 0;
    }
    break;
  case 5:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar3,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = 0x154a;
      goto LAB_804eea1c;
    }
    break;
  case 6:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x800) == 0) {
      return -0x10;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x80000) != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar3,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = 0x154c;
      goto LAB_804eea1c;
    }
    break;
  case 7:
    iVar1 = FUN_8059fbf8(param_1,0x2c1,0x154b);
    if (iVar1 != 0) {
      uVar3 = FUN_805a09a8(param_1,0x2c1,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar3,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar3 = 0x154b;
      goto LAB_804eea1c;
    }
    break;
  case 8:
    uVar3 = 5;
LAB_804eea44:
    iVar1 = FUN_804ce5e0(param_1,param_2,uVar3,param_4);
    return iVar1;
  case 9:
    uVar2 = FUN_80572dbc(param_1,0x1c8,auStack_30,0x1301);
    *param_4 = uVar2;
    return 0;
  }
  return -0x10;
}


/* 0x804eea98 */

undefined4
FUN_804eea98(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint *param_6)

{
  undefined4 uVar1;
  uint local_resc;

  local_resc = param_4;
  FUN_805e4eb0(param_6,&local_resc,8);
  *param_6 = *param_6 | *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c);
  param_6[1] = param_6[1] | *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x9480);
  *param_6 = *param_6 & ~param_2;
  param_6[1] = param_6[1] & ~param_3;
  if ((*param_6 != local_resc) || (uVar1 = 0, param_6[1] != param_5)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x804eeb80 */

void FUN_804eeb80(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  param_3[1] = 0;
  *param_3 = param_3[1];
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x400000) == 0)) {
    uVar1 = FUN_80572dbc(param_1,0x1e9,param_2,0xd6e);
    *param_3 = uVar1;
  }
  return;
}


/* 0x804eec10 */

void FUN_804eec10(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x400000) == 0) {
    FUN_80572de4(param_1,0x1e9,param_2,0xd6e,param_3);
  }
  return;
}


/* 0x804eec74 */

int FUN_804eec74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  iVar1 = FUN_80598374(param_1,0x1e9,0xffffffff,param_2,auStack_50);
  if (-1 < iVar1) {
    FUN_804eeb80(param_1,auStack_50,&local_40);
    iVar1 = FUN_804eea98(param_1,param_5,param_6,local_40,local_3c,&local_38);
    if (iVar1 != 0) {
      FUN_804eec10(param_1,auStack_50,local_38,local_34);
      iVar1 = FUN_80598b78(param_1,0x1e9,0xffffffff,param_2,auStack_50);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    iVar1 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11354) & 0x8000000) != 0) {
        iVar1 = FUN_80598374(param_1,0x3b,0xffffffff,param_2,auStack_30);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_80572dbc(param_1,0x3b,auStack_30,0x14cf);
        if (iVar1 != 0) {
          local_1c = 0;
          local_20 = 0;
          local_20 = FUN_80572dbc(param_1,0x3b,auStack_30,0xd6e);
          iVar1 = FUN_804eea98(param_1,param_5,param_6,local_20,local_1c,local_18);
          if (iVar1 != 0) {
            FUN_80572de4(param_1,0x3b,auStack_30,0xd6e,local_18[0]);
            iVar1 = FUN_80598b78(param_1,0x3b,0xffffffff,param_2,auStack_30);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804eee54 */

undefined4
FUN_804eee54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_VLAN__d__stk_update_internal__vi_8088189c,param_1,param_2,param_3,param_5);
  }
  uVar1 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
    uVar1 = FUN_804eec74(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* 0x804eef1c */

void FUN_804eef1c(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff300) != 0) {
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x100d4),0xffffffff);
    FUN_8055a284(*(undefined4 *)(*piVar1 + 0x308c),0xffffffff);
  }
  return;
}


/* 0x804eef90 */

void FUN_804eef90(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar1 + 0xc) & 0x1ff300) != 0) {
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x100d4));
    FUN_8055a324(*(undefined4 *)(*piVar1 + 0x308c));
  }
  return;
}


/* 0x804ef004 */

int FUN_804ef004(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint local_38 [6];
  undefined1 auStack_20 [8];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x40) == 0) {
    return 0;
  }
  local_38[3] = 0;
  local_38[2] = 0;
  local_38[1] = 0;
  local_38[0] = 0;
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  iVar3 = (int)uVar2 >> 5;
  uVar2 = 1 << (param_2 & 0x1f);
  local_38[iVar3] = local_38[iVar3] | uVar2;
  if (param_3 == 0) {
    local_38[3] = 0;
    local_38[2] = 0;
    local_38[iVar3 + 2] = local_38[iVar3 + 2] | uVar2;
  }
  FUN_804eef1c(param_1);
  uVar1 = *(undefined2 *)(param_1 * 0x1c + -0x7f6a875c);
  iVar3 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x60))
                    (param_1,uVar1,local_38 + 4,auStack_20);
  if (-1 < iVar3) {
    if (param_3 == 0) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if ((local_38[((int)uVar2 >> 5) + 4] >> (param_2 & 0x1f) & 1) == 0) goto LAB_804ef1a0;
    }
    iVar3 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x58))
                      (param_1,uVar1,local_38[0],local_38[1],local_38[2],local_38[3]);
  }
LAB_804ef1a0:
  FUN_804eef90(param_1);
  return iVar3;
}


/* 0x804ef1d0 */

int FUN_804ef1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;

  iVar3 = 0;
  if (((DAT_808713d0 & 0x48) == 0x48) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_VLAN__d__stk_update__port__d_fla_808818d8,param_1,param_2,param_3)
    ;
  }
  piVar1 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(&local_20,*piVar1 + 0x947c,8);
  FUN_805e4eb0(&local_18,*piVar1 + 0x948c,8);
  local_18 = local_18 & ~*(uint *)(*piVar1 + 0x947c);
  local_14 = local_14 & ~*(uint *)(*piVar1 + 0x9480);
  FUN_804eef1c(param_1);
  puVar2 = *(undefined2 **)(param_1 * 0x1c + -0x7f6a8758);
  while ((puVar2 != (undefined2 *)0x0 &&
         (iVar3 = FUN_804eee54(param_1,*puVar2,local_20,local_1c,local_18,local_14), -1 < iVar3))) {
    puVar2 = *(undefined2 **)(puVar2 + 2);
  }
  FUN_804eef90(param_1);
  return iVar3;
}


/* 0x804ef338 */

undefined4 FUN_804ef338(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40000) != 0) {
    if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
      return 0xffffffef;
    }
    if (param_2 == 0 || 0xfff < param_2) {
      return 0xfffffff3;
    }
    iVar1 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffc;
    }
    else {
      uVar2 = FUN_805564f8(param_1,param_2,param_3);
    }
  }
  return uVar2;
}


/* 0x804ef418 */

undefined4 FUN_804ef418(int param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x40000) != 0) {
    if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
      return 0xffffffef;
    }
    if (param_2 == 0 || 0xfff < param_2) {
      return 0xfffffff3;
    }
    iVar1 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffc;
    }
    else {
      uVar2 = FUN_805566ec(param_1,param_2,param_3);
    }
  }
  return uVar2;
}


/* 0x804ef4f8 */

undefined4
FUN_804ef4f8(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_2 != 0 && param_2 < 0x1000) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x10000000) != 0) {
        iVar2 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
        if (iVar2 == 0) {
          uVar1 = 0xfffffffc;
        }
        else {
          puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar3,0xffffffff);
          uVar1 = FUN_805567b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_8055a324(*puVar3);
        }
      }
    }
  }
  return uVar1;
}


/* 0x804ef630 */

undefined4 FUN_804ef630(int param_1,ushort param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  if (*(int *)(param_1 * 0x1c + -0x7f6a8760) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = 0xfffffff3;
    if (param_2 != 0 && param_2 < 0x1000) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x10000000) != 0) {
        iVar2 = FUN_804e9de4(param_1 * 0x1c + -0x7f6a8758,param_2);
        if (iVar2 == 0) {
          uVar1 = 0xfffffffc;
        }
        else {
          puVar3 = (undefined4 *)(param_1 * 4 + -0x7f518200);
          FUN_8055a284(*puVar3,0xffffffff);
          uVar1 = FUN_805567a8(param_1,param_2,param_3);
          FUN_8055a324(*puVar3);
        }
      }
    }
  }
  return uVar1;
}


/* 0x804ef750 */

int FUN_804ef750(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if (((*(uint *)(*piVar3 + 0x1134c) & 0x20000) != 0) ||
          (iVar1 = -0x10, (*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0)) {
    piVar3 = (int *)(param_1 * 4 + -0x7f6a85a0);
    if (*piVar3 == 0) {
      iVar1 = FUN_80559af0((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10) + 1) * 0x10,
                           s_auth_cntl_80881910);
      *piVar3 = iVar1;
      if (*piVar3 == 0) {
        return -2;
      }
      FUN_805e5050(*piVar3,0,(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10) + 1) * 0x10);
    }
    iVar1 = 0;
    if (0 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10) + 1) {
      do {
        *(undefined4 *)(iVar1 * 0x10 + *(int *)(param_1 * 4 + -0x7f6a85a0)) = 1;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 0x10000000) != 0) {
            iVar2 = FUN_804f11d0(param_1,iVar1);
            goto joined_r0x804ef8fc;
          }
        }
        else {
          iVar2 = FUN_804f1bac(param_1,iVar1);
joined_r0x804ef8fc:
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x10) + 1);
    }
    iVar1 = 0;
    if ((*(int *)(param_1 * 0xc + -0x7f6a8560) == 0) &&
       (iVar1 = FUN_80475604(param_1,FUN_804f0fa0), -1 < iVar1)) {
      *(undefined4 *)(param_1 * 0xc + -0x7f6a8560) = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804ef998 */

int FUN_804ef998(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if (((*(uint *)(*piVar3 + 0x1134c) & 0x20000) != 0) ||
          (iVar1 = -0x10, (*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0)) {
    iVar4 = param_1 * 4;
    piVar3 = (int *)(iVar4 + -0x7f6a85a0);
    iVar1 = -0x11;
    if (*piVar3 != 0) {
      uVar7 = 0;
      if (0 < *(int *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x10) + 1) {
        do {
          piVar5 = (int *)(&DAT_80ae8600 + iVar4);
          uVar2 = uVar7;
          if ((int)uVar7 < 0) {
            uVar2 = uVar7 + 0x1f;
          }
          if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) {
            if ((*(uint *)(*piVar5 + 0x1134c) & 0x20000) == 0) {
              if ((*(uint *)(*piVar5 + 0x11340) & 0x10000000) != 0) {
                iVar1 = FUN_804f11d0(param_1,uVar7);
                goto joined_r0x804efb14;
              }
            }
            else {
              iVar1 = FUN_804f1bac(param_1,uVar7);
joined_r0x804efb14:
              if (iVar1 < 0) {
                return iVar1;
              }
            }
            iVar1 = uVar7 * 0x10;
            FUN_804f23b0(*piVar3 + iVar1 + 0xc);
            FUN_8047c170(param_1,uVar7,5);
            FUN_8047ecb8(param_1,uVar7,4);
            *(undefined4 *)(iVar1 + *piVar3) = 1;
            *(undefined4 *)(iVar1 + *piVar3 + 4) = 0;
          }
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < *(int *)(*(int *)(&DAT_80ae8600 + iVar4) + 0x10) + 1);
      }
      iVar6 = param_1 * 0xc;
      *(undefined4 *)(iVar6 + -0x7f6a855c) = 0;
      *(undefined4 *)(iVar6 + -0x7f6a8558) = 0;
      *(undefined4 *)(param_1 * 0x20 + -0x7f6a849c) = 0;
      iVar4 = *(int *)(iVar6 + -0x7f6a8560);
      *(undefined4 *)(param_1 * 0x20 + -0x7f6a84a0) = 0;
      iVar1 = 0;
      if ((iVar4 != 0) && (iVar1 = FUN_804756b0(param_1,FUN_804f0fa0), -1 < iVar1)) {
        *(undefined4 *)(iVar6 + -0x7f6a8560) = 0;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804efc34 */

int FUN_804efc34(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_30 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if (((*(uint *)(*piVar3 + 0x1134c) & 0x20000) != 0) ||
          (iVar1 = -0x10, (*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0)) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar1 = -0xd;
    if ((0 < *(int *)(*piVar3 + 0x554)) && (iVar1 = -0x11, *(int *)(param_1 * 4 + -0x7f6a85a0) != 0)
       ) {
      if ((int)param_2 < 0) {
        FUN_805e4eb0(local_30,*piVar3 + 0x560,8);
      }
      else {
        iVar1 = ((int)param_2 >> 5) * 4;
        if ((*(uint *)(iVar1 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
          return -0xd;
        }
        if (*(int *)(param_2 * 4 + *piVar3 + 0x678) == 0) {
          return -0xd;
        }
        if ((*(uint *)(iVar1 + *piVar3 + 0x560) >> (param_2 & 0x1f) & 1) == 0) {
          return -0xd;
        }
        local_30[1] = 0;
        local_30[0] = 0;
        local_30[(int)param_2 >> 5] = local_30[(int)param_2 >> 5] | 1 << (param_2 & 0x1f);
      }
      iVar1 = param_1 * 4;
      local_30[0] = local_30[0] & ~*(uint *)(*(int *)(&DAT_80ae85f0 + iVar1) + 0x947c);
      local_30[1] = local_30[1] & ~*(uint *)(*(int *)(&DAT_80ae85f0 + iVar1) + 0x9480);
      uVar5 = 0;
      piVar3 = (int *)(&DAT_80ae8600 + iVar1);
      iVar6 = 0;
      do {
        uVar4 = uVar5;
        if ((int)uVar5 < 0) {
          uVar4 = uVar5 + 0x1f;
        }
        if ((local_30[(int)uVar4 >> 5] >> (uVar5 & 0x1f) & 1) != 0) {
          uVar4 = param_3 & 7;
          if (uVar4 == 2) {
            FUN_8047c170(param_1,uVar5,4);
            FUN_8046f6ac(param_1,0xffffffff,uVar5,1);
            if ((param_3 & 8) == 0) {
              if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
                if ((*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0) {
                  iVar2 = FUN_804f11d0(param_1,uVar5);
                  goto joined_r0x804f0018;
                }
              }
              else {
                iVar2 = FUN_804f1bac(param_1,uVar5);
joined_r0x804f0018:
                if (iVar2 < 0) {
                  return iVar2;
                }
              }
              param_3 = param_3 | 0x10;
              iVar2 = FUN_8047ecb8(param_1,uVar5,1);
              if (iVar2 < 0) {
                return iVar2;
              }
            }
            else if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
              if ((*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0) {
                FUN_804f10d0(param_1,uVar5);
              }
            }
            else {
              FUN_804f1aa8(param_1,uVar5);
            }
          }
          else {
            if (uVar4 < 3) {
              if (uVar4 != 1) {
                return -4;
              }
              if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
                if ((*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0) {
                  iVar2 = FUN_804f11d0(param_1,uVar5);
                  goto joined_r0x804eff08;
                }
              }
              else {
                iVar2 = FUN_804f1bac(param_1,uVar5);
joined_r0x804eff08:
                if (iVar2 < 0) {
                  return iVar2;
                }
              }
              FUN_8047c170(param_1,uVar5,5);
              FUN_8047ecb8(param_1,uVar5,4);
            }
            else {
              if (uVar4 != 4) {
                return -4;
              }
              FUN_8047c170(param_1,uVar5,2);
              if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
                if ((*(uint *)(*piVar3 + 0x11340) & 0x10000000) != 0) {
                  FUN_804f11d0(param_1,uVar5);
                }
              }
              else {
                iVar2 = FUN_804f1bac(param_1,uVar5);
                if (iVar2 < 0) {
                  return iVar2;
                }
              }
              FUN_8047ecb8(param_1,uVar5,4);
              if ((param_3 & 0x20) != 0) {
                FUN_8047c170(param_1,uVar5,5);
              }
            }
            *(undefined4 *)(iVar6 + *(int *)(iVar1 + -0x7f6a85a0) + 4) = 0;
          }
          *(uint *)(iVar6 + *(int *)(iVar1 + -0x7f6a85a0)) = param_3;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x10;
      } while ((int)uVar5 < 0x40);
      iVar1 = 0;
    }
  }
  return iVar1;
}

