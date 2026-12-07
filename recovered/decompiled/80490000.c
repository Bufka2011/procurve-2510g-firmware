/* Ghidra pseudocode, grouped by entry address. */

/* 0x804900ac */

/* WARNING: Removing unreachable block (ram,0x80490240) */
/* WARNING: Removing unreachable block (ram,0x8049024c) */
/* WARNING: Removing unreachable block (ram,0x80490260) */
/* WARNING: Removing unreachable block (ram,0x80490418) */
/* WARNING: Removing unreachable block (ram,0x80490424) */
/* WARNING: Removing unreachable block (ram,0x80490428) */
/* WARNING: Removing unreachable block (ram,0x80490434) */
/* WARNING: Removing unreachable block (ram,0x8049043c) */
/* WARNING: Removing unreachable block (ram,0x80490440) */

undefined4
FUN_804900ac(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
            uint param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int local_3a0 [80];
  uint local_260 [80];
  int local_120 [16];
  int local_e0 [16];
  undefined1 auStack_a0 [20];
  undefined4 local_8c;
  int local_84;
  int local_7c;

  iVar11 = 0;
  local_8c = param_1;
  local_84 = 0;
  local_7c = 0;
  iVar7 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    piVar3 = local_3a0;
    iVar6 = param_2;
    do {
      FUN_805e4eb0(piVar3,iVar6 + 0x24,0x14);
      iVar6 = iVar6 + 0x14;
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar7 < *(int *)(param_2 + 8));
  }
  iVar7 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    piVar3 = local_3a0;
    puVar4 = local_260;
    do {
      *puVar4 = 0;
      piVar3[0xa0] = 1;
      piVar3[0xb0] = 1;
      piVar3 = piVar3 + 1;
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 5;
    } while (iVar7 < *(int *)(param_2 + 8));
  }
  iVar7 = 0;
  if (0 < param_4) {
    piVar3 = local_3a0;
    do {
      if (*piVar3 == 1) {
        local_120[piVar3[1]] = 0;
        local_e0[piVar3[2]] = 0;
        FUN_805e4eb0(piVar3 + 0x50,piVar3,0x14);
      }
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar7 < param_4);
  }
  if ((param_3 & 1) == 0) {
    if ((param_3 & 2) == 0) {
      if ((param_3 & 4) != 0) {
        iVar7 = 0;
        local_84 = 0;
        local_7c = 3;
        do {
          iVar11 = param_4 + iVar7 + local_84;
          local_260[iVar11 * 5 + 1] = param_5 + iVar7;
          local_260[iVar11 * 5] = 1;
          local_120[param_5 + iVar7] = 0;
          iVar7 = iVar7 + 1;
          local_260[iVar11 * 5 + 4] = param_3;
          local_260[iVar11 * 5 + 3] = param_6;
        } while (iVar7 < 3);
        iVar11 = 3;
      }
    }
    else {
      iVar7 = 0;
      local_84 = 0;
      local_7c = 2;
      do {
        iVar11 = param_4 + iVar7 + local_84;
        local_260[iVar11 * 5 + 1] = param_5 + iVar7;
        local_260[iVar11 * 5] = 1;
        local_120[param_5 + iVar7] = 0;
        iVar7 = iVar7 + 1;
        local_260[iVar11 * 5 + 4] = param_3;
        local_260[iVar11 * 5 + 3] = param_6;
      } while (iVar7 < 2);
      iVar11 = 2;
    }
  }
  else {
    local_84 = 0;
    local_7c = 1;
    local_260[param_4 * 5] = 1;
    local_260[param_4 * 5 + 1] = param_5;
    local_120[param_5] = 0;
    iVar11 = 1;
    local_260[param_4 * 5 + 3] = param_6;
    local_260[param_4 * 5 + 4] = param_3;
  }
  if (param_4 < *(int *)(param_2 + 8)) {
    piVar3 = local_3a0 + param_4 * 5;
    iVar7 = param_4;
    do {
      if (*piVar3 == 0) {
        iVar11 = iVar11 - (uint)(0 < iVar11);
      }
      else {
        local_e0[piVar3[2]] = 0;
        uVar5 = piVar3[4];
        iVar6 = iVar7 + iVar11;
        if ((uVar5 & 1) == 0) {
          if ((uVar5 & 2) == 0) {
            if ((uVar5 & 4) != 0) {
              iVar9 = 0;
              if (*(int *)(param_2 + 8) <= iVar6 + 2) {
                return 0xfffffff2;
              }
              iVar2 = iVar6;
              do {
                iVar1 = iVar7 + iVar9;
                local_120[piVar3[1] + iVar9] = 0;
                iVar9 = iVar9 + 1;
                FUN_805e4eb0(local_260 + iVar2 * 5,local_3a0 + iVar1 * 5,0x14);
                iVar2 = iVar6 + iVar9;
              } while (iVar9 < 3);
              piVar3 = piVar3 + 10;
              iVar7 = iVar7 + 2;
            }
          }
          else {
            iVar9 = 0;
            if (*(int *)(param_2 + 8) <= iVar6 + 1) {
              return 0xfffffff2;
            }
            iVar2 = iVar6;
            do {
              iVar1 = iVar7 + iVar9;
              local_120[piVar3[1] + iVar9] = 0;
              iVar9 = iVar9 + 1;
              FUN_805e4eb0(local_260 + iVar2 * 5,local_3a0 + iVar1 * 5,0x14);
              iVar2 = iVar6 + iVar9;
            } while (iVar9 < 2);
            piVar3 = piVar3 + 5;
            iVar7 = iVar7 + 1;
          }
        }
        else {
          if (*(int *)(param_2 + 8) <= iVar6) {
            return 0xfffffff2;
          }
          local_120[piVar3[1]] = 0;
          FUN_805e4eb0(local_260 + iVar6 * 5,piVar3,0x14);
        }
      }
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 5;
    } while (iVar7 < *(int *)(param_2 + 8));
  }
  uVar5 = 0xffffffff;
  if (param_7 == 0xffffffff) {
    uVar8 = 0;
    if (0 < *(int *)(param_2 + 8)) {
      piVar3 = local_3a0;
      do {
        if (piVar3[0xb0] == 1) {
          piVar3[0xb0] = 0;
          uVar5 = uVar8;
          break;
        }
        uVar8 = uVar8 + 1;
        piVar3 = piVar3 + 1;
      } while ((int)uVar8 < *(int *)(param_2 + 8));
    }
  }
  iVar7 = 0;
  if (local_7c != 0) {
    do {
      if (param_7 == 0xffffffff) {
        local_260[(param_4 + local_84) * 5 + 2] = uVar5;
      }
      else {
        local_260[(param_4 + local_84) * 5 + 2] = param_7;
      }
      iVar7 = iVar7 + 1;
      param_4 = param_4 + 1;
    } while (iVar7 < local_7c);
  }
  iVar7 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    puVar4 = local_260;
    do {
      if ((*puVar4 != 1) && (uVar5 = 0, 0 < *(int *)(param_2 + 8))) {
        piVar3 = local_3a0;
        do {
          if (piVar3[0xb0] == 1) {
            puVar4[2] = uVar5;
            piVar3[0xb0] = 0;
            break;
          }
          uVar5 = uVar5 + 1;
          piVar3 = piVar3 + 1;
        } while ((int)uVar5 < *(int *)(param_2 + 8));
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 5;
    } while (iVar7 < *(int *)(param_2 + 8));
  }
  iVar7 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    puVar4 = local_260;
    do {
      if ((*puVar4 != 1) && (uVar5 = 0, 0 < *(int *)(param_2 + 8))) {
        piVar3 = local_3a0;
        do {
          if (piVar3[0xa0] == 1) {
            puVar4[1] = uVar5;
            piVar3[0xa0] = 0;
            break;
          }
          uVar5 = uVar5 + 1;
          piVar3 = piVar3 + 1;
        } while ((int)uVar5 < *(int *)(param_2 + 8));
      }
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 5;
    } while (iVar7 < *(int *)(param_2 + 8));
  }
  FUN_80598374(local_8c,0x5f,0xffffffff,0,auStack_a0);
  if (0 < *(int *)(param_2 + 8)) {
    puVar10 = &DAT_80879db4;
    iVar6 = 0;
    iVar7 = 0;
    iVar11 = param_2;
    do {
      FUN_80572de4(local_8c,0x5f,auStack_a0,*puVar10,*(undefined4 *)((int)local_260 + iVar6 + 4));
      iVar9 = iVar7 + 1;
      puVar10 = puVar10 + 1;
      FUN_80572de4(local_8c,0x5f,auStack_a0,(&DAT_80879df4)[iVar7],
                   *(undefined4 *)((int)local_260 + iVar6 + 8));
      FUN_805e4eb0(iVar11 + 0x24,(int)local_260 + iVar6,0x14);
      iVar11 = iVar11 + 0x14;
      iVar6 = iVar6 + 0x14;
      iVar7 = iVar9;
    } while (iVar9 < *(int *)(param_2 + 8));
  }
  FUN_80598b78(local_8c,0x5f,0xffffffff,0,auStack_a0);
  return 0;
}


/* 0x8049082c */

int FUN_8049082c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 8) + -1;
  if (-1 < iVar2) {
    iVar1 = iVar2 * 0x14 + param_2;
    do {
      if (*(int *)(iVar1 + 0x24) == 0) {
        iVar2 = iVar2 + -1;
      }
      else {
        if (param_4 == *(int *)(iVar1 + 0x30)) {
          return 0;
        }
        if (*(int *)(iVar1 + 0x30) < param_4) {
          iVar1 = FUN_804900ac(param_1,param_2,param_3,iVar2 + 1,param_4,param_4,0xffffffff);
          if (iVar1 < 0) {
            return iVar1;
          }
          break;
        }
        if ((*(uint *)(iVar1 + 0x34) & 2) == 0) {
          if ((*(uint *)(iVar1 + 0x34) & 4) == 0) {
            iVar2 = iVar2 + -1;
            goto LAB_80490904;
          }
          iVar1 = iVar1 + -0x28;
          iVar2 = iVar2 + -2;
        }
        else {
          iVar1 = iVar1 + -0x14;
          iVar2 = iVar2 + -1;
        }
        iVar2 = iVar2 + -1;
      }
LAB_80490904:
      iVar1 = iVar1 + -0x14;
    } while (-1 < iVar2);
  }
  iVar1 = 0;
  if ((iVar2 == -1) &&
     (iVar1 = FUN_804900ac(param_1,param_2,param_3,0,param_4,param_4,0xffffffff), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80490964 */

undefined4 FUN_80490964(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_20;
  int local_1c;

  if ((*(int *)(param_2 + 0x150) == 0) && ((*(byte *)(param_2 + 0x30) & 0x10) == 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40000000;
  }
  if ((*(uint *)(param_2 + 8) & 0x10000) != 0) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x40000;
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x80000;
  }
  if ((((*(uint *)(param_2 + 8) & 0x10000) != 0) || ((*(uint *)(param_2 + 0xc) & 0x10000) != 0)) ||
     ((*(uint *)(param_2 + 0xc) & 0x20000) != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000000;
  }
  FUN_805e4eb0(&local_20,*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8,8);
  if (((*(int *)(param_2 + 0x38) != local_20) || (uVar1 = 0, *(int *)(param_2 + 0x3c) != local_1c))
     && (uVar1 = 0xfffffff0, *(int *)(param_2 + 0x150) == 0)) {
    iVar2 = FUN_8055bc8c(*(undefined4 *)(param_2 + 0x38));
    iVar3 = FUN_8055bc8c(*(undefined4 *)(param_2 + 0x3c));
    if (((iVar2 + iVar3 == 1) &&
        ((**(uint **)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c) +
                     0x180) & 2) != 0)) && (iVar2 = FUN_80595250(param_1,0x60,0x1220), iVar2 != 0))
    {
      uVar4 = *(uint *)(param_2 + 4);
      uVar5 = 0x100000;
    }
    else {
      uVar4 = *(uint *)(param_2 + 4);
      uVar5 = 0x200000;
    }
    *(uint *)(param_2 + 4) = uVar4 | uVar5;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80490b18 */

int FUN_80490b18(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int local_18 [2];

  iVar1 = FUN_8048acc0(param_1,local_18);
  if (-1 < iVar1) {
    if ((*(byte *)(param_2 + 0xc) & 4) != 0) {
      iVar1 = param_2[0xd] + 0xcc8;
      while (iVar2 = iVar1, iVar2 != 0) {
        iVar1 = FUN_8049391c(param_1,*param_2,iVar2,param_2[0xe],param_2[0xf]);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = *(int *)(iVar2 + 0x65c);
        if (*(int *)(iVar2 + 0x660) != 0) {
          *(undefined4 *)(*(int *)(iVar2 + 0x660) + 0x65c) = 0;
          *(undefined4 *)(iVar2 + 0x660) = 0;
        }
      }
    }
    if (((*(byte *)(param_2 + 0xc) & 4) != 0) || ((*(byte *)(param_2 + 0xc) & 2) != 0)) {
      iVar1 = param_2[0xd] + 0x664;
      while (iVar2 = iVar1, iVar2 != 0) {
        iVar1 = FUN_8049391c(param_1,*param_2,iVar2,param_2[0xe],param_2[0xf]);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = *(int *)(iVar2 + 0x65c);
        if (*(int *)(iVar2 + 0x660) != 0) {
          *(undefined4 *)(*(int *)(iVar2 + 0x660) + 0x65c) = 0;
          *(undefined4 *)(iVar2 + 0x660) = 0;
        }
      }
    }
    iVar1 = param_2[0xd];
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = FUN_8049391c(param_1,*param_2,iVar2,param_2[0xe],param_2[0xf]);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar2 + 0x65c);
      if (*(int *)(iVar2 + 0x660) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x660) + 0x65c) = 0;
        *(undefined4 *)(iVar2 + 0x660) = 0;
      }
    }
    if (((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) == 0) ||
         (*(int *)(param_2[0xd] + 0xc) != 0)) || (*(int *)(param_2[0xd] + 0x10) != 0)) ||
       (iVar1 = (**(code **)(local_18[0] + 0xc4))(param_1,param_2), -1 < iVar1)) {
      iVar1 = 0;
      do {
        if (param_2[4] == 0) {
          return 0;
        }
        iVar2 = local_18[0] + (param_2[4] + -1) * 0x10;
        if (0 < *(int *)(iVar2 + 0x24)) {
          *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
        }
        iVar1 = iVar1 + 1;
        param_2 = param_2 + 1;
      } while (iVar1 < 8);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x80490d5c */

undefined4 FUN_80490d5c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_2 != 0) {
    iVar3 = 0;
    if (*(int *)(param_2 + 0x34) != 0) {
      FUN_80490b18();
    }
    iVar2 = 0x90;
    iVar1 = param_2;
    do {
      if (*(int *)(iVar1 + 0x90) != 0) {
        FUN_8048c360(param_2 + iVar2);
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar3 < 4);
    FUN_80559be4(param_2);
  }
  return 0;
}


/* 0x80490dec */

int FUN_80490dec(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int *local_res8 [2];

  if (param_4 == 0 || param_3 == (int *)0x0) {
    return -4;
  }
  local_res8[0] = param_3;
  iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_4 + 0x150),local_res8);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == -1) {
    return 0;
  }
  if (param_2 != -2) {
    if ((-1 < param_2) && (param_2 < local_res8[0][2])) {
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) &&
         (-1 < *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1dc8))) {
        return 0;
      }
      if (param_2 != local_res8[0][2]) {
        return 0;
      }
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__pri__d_out_of_range__80879ed8,param_2);
    return -4;
  }
  if (*local_res8[0] == 0) {
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) &&
       (-1 < *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1dc8))) {
      if (((*(uint *)(param_4 + 8) & 0x10000) != 0) || ((*(uint *)(param_4 + 8) & 0x2000000) != 0))
      {
        if ((*(byte *)(param_4 + 0x30) & 1) == 0) {
          return -4;
        }
        return 0;
      }
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__Must_qualify_on_Packet_80879e94);
      return -4;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0xe;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0xe;
    }
    pcVar2 = s_FP_Error__unit__d_does_not_have_e_80879e64;
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0xe;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0xe;
    }
    param_1 = *local_res8[0];
    pcVar2 = s_FP_Error__stage__d_does_not_have_80879e34;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar2,param_1);
  return -0xe;
}


/* 0x80491074 */

int FUN_80491074(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_20;
  int local_1c [3];

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048acc0(param_1,&local_20);
    if (((-1 < iVar1) &&
        (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_3 + 0x150),local_1c), -1 < iVar1)) &&
       (iVar1 = FUN_80490dec(param_1,param_2,local_1c[0],param_3), -1 < iVar1)) {
      if (param_2 == -1) {
        param_2 = 0;
        if (0 < *(int *)(local_1c[0] + 8)) {
          do {
            iVar1 = FUN_80491928(local_1c[0],param_2,*(undefined1 *)(param_3 + 0x30),
                                 *(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x3c));
            if ((-1 < iVar1) &&
               (iVar1 = FUN_80491c2c(param_1,local_1c[0],param_3,param_2), -1 < iVar1)) break;
            param_2 = param_2 + 1;
          } while (param_2 < *(int *)(local_1c[0] + 8));
        }
        if (param_2 == *(int *)(local_1c[0] + 8)) {
          return -0xe;
        }
      }
      else {
        if (param_2 == -2) {
          param_2 = *(int *)(local_20 + 0x1c);
        }
        iVar1 = FUN_80491928(local_1c[0],param_2,*(undefined1 *)(param_3 + 0x30),
                             *(undefined4 *)(param_3 + 0x38),*(undefined4 *)(param_3 + 0x3c));
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_80491c2c(param_1,local_1c[0],param_3,param_2);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      *(int *)(param_3 + 0x34) = *(int *)(local_1c[0] + 0x18) + param_2 * 0x664;
      *(uint *)(*(int *)(param_3 + 0x34) + 0xc) =
           *(uint *)(*(int *)(param_3 + 0x34) + 0xc) | *(uint *)(param_3 + 0x38);
      *(uint *)(*(int *)(param_3 + 0x34) + 0x10) =
           *(uint *)(*(int *)(param_3 + 0x34) + 0x10) | *(uint *)(param_3 + 0x3c);
      iVar1 = (**(code **)(local_20 + 0xbc))(param_1,param_3);
      if (-1 < iVar1) {
        if ((*(byte *)(param_3 + 0x30) & 4) != 0) {
          *(uint *)(*(int *)(param_3 + 0x34) + 0xcd4) =
               *(uint *)(*(int *)(param_3 + 0x34) + 0xcd4) | *(uint *)(param_3 + 0x38);
          *(uint *)(*(int *)(param_3 + 0x34) + 0xcd8) =
               *(uint *)(*(int *)(param_3 + 0x34) + 0xcd8) | *(uint *)(param_3 + 0x3c);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x10000000) != 0) {
            FUN_8049409c(param_1,param_3,*(undefined1 *)(*(int *)(param_3 + 0x34) + 0xcc8),1);
          }
        }
        if (((*(byte *)(param_3 + 0x30) & 4) != 0) || ((*(byte *)(param_3 + 0x30) & 2) != 0)) {
          *(uint *)(*(int *)(param_3 + 0x34) + 0x670) =
               *(uint *)(*(int *)(param_3 + 0x34) + 0x670) | *(uint *)(param_3 + 0x38);
          *(uint *)(*(int *)(param_3 + 0x34) + 0x674) =
               *(uint *)(*(int *)(param_3 + 0x34) + 0x674) | *(uint *)(param_3 + 0x3c);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x10000000) != 0) {
            FUN_8049409c(param_1,param_3,*(undefined1 *)(*(int *)(param_3 + 0x34) + 0x664),1);
          }
        }
        *(uint *)(*(int *)(param_3 + 0x34) + 0xc) =
             *(uint *)(*(int *)(param_3 + 0x34) + 0xc) | *(uint *)(param_3 + 0x38);
        *(uint *)(*(int *)(param_3 + 0x34) + 0x10) =
             *(uint *)(*(int *)(param_3 + 0x34) + 0x10) | *(uint *)(param_3 + 0x3c);
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x10000000) != 0) {
          FUN_8049409c(param_1,param_3,**(undefined1 **)(param_3 + 0x34),1);
        }
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804913b8 */

int FUN_804913b8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_resc;
  undefined4 *local_28;
  int local_24;
  int local_20;
  int local_1c;

  bVar1 = true;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      local_resc = param_4;
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar2 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_80879ef8,param_1);
            iVar2 = -0x11;
          }
        }
      }
      else {
        iVar2 = FUN_8048acc0(param_1,&local_28);
        if (-1 < iVar2) {
          if ((DAT_808713d0 & 0x100008) == 0x100008) {
            if (((DAT_808713d0 & 0x100000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
              (*(code *)PTR_FUN_808714d8)(s_bcm_field_group_create_mode_id_g_80879f1c,param_17);
            }
            FUN_804a6034(s_qset__80879f44,local_resc,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,&DAT_80879f4c);
          }
          uVar5 = 0;
          uVar3 = 0;
          do {
            uVar4 = uVar5 & 0x1f;
            uVar5 = uVar5 + 1;
            if (((&local_resc)[uVar3] & 1 << uVar4) != 0) {
              bVar1 = false;
              break;
            }
            uVar3 = uVar5 >> 5;
          } while (uVar5 < 0x54);
          if (((bVar1) && ((DAT_808713d0 & 0x100004) == 0x100004)) &&
             (PTR_FUN_808714d8 != (undefined *)0x0)) {
            (*(code *)PTR_FUN_808714d8)(s_FP_Warning__Creating_group_with_e_80879f50);
          }
          iVar2 = FUN_8048cb20(param_1,&local_resc,&local_24);
          if ((-1 < iVar2) && (iVar2 = FUN_8048ad24(param_1,local_24,&local_20), -1 < iVar2)) {
            iVar2 = FUN_8048d5f8(&local_resc,local_20 + 0x500);
            if (iVar2 == 0) {
              iVar2 = -0x10;
            }
            else {
              iVar2 = FUN_8048ae44(param_1,param_17,&local_1c);
              if (iVar2 == 0) {
                iVar2 = -8;
                if ((DAT_808713d0 & 0x100002) == 0x100002) {
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    iVar2 = -8;
                  }
                  else {
                    (*(code *)PTR_FUN_808714d8)
                              (s_FP_Error__group__d_already_exist_80879f7c,param_17);
                    iVar2 = -8;
                  }
                }
              }
              else if ((((local_24 == 0) &&
                        ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) != 0))
                       && ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x10000) !=
                           0)) &&
                      (iVar2 = FUN_8048f378(param_1,local_resc,param_5,param_6,param_7,param_8,
                                            param_9,param_10,param_11,param_12,param_13,param_14),
                      iVar2 == 1)) {
                iVar2 = -4;
                if ((DAT_808713d0 & 0x100002) == 0x100002) {
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    iVar2 = -4;
                  }
                  else {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Cannot_qualify_on_Inne_80879fa0);
                    iVar2 = -4;
                  }
                }
              }
              else {
                iVar2 = FUN_80491ff0(param_1,param_17,&local_resc,param_15,param_2,param_3,&local_1c
                                    );
                if (-1 < iVar2) {
                  iVar2 = FUN_80490964(param_1,local_1c);
                  if ((-1 < iVar2) && (iVar2 = FUN_8048cfd0(param_1,param_16,local_1c), -1 < iVar2))
                  {
                    FUN_8055a284(*local_28,0xffffffff);
                    iVar2 = FUN_80491074(param_1,param_15,local_1c);
                    if (((-1 < iVar2) &&
                        ((iVar2 = (*(code *)local_28[0x38])(param_1,local_20,local_1c), -1 < iVar2
                         && (iVar2 = FUN_80496a74(local_28,local_1c), -1 < iVar2)))) &&
                       (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x20) == 0 ||
                        (iVar2 = FUN_8049082c(param_1,local_20,*(undefined1 *)(local_1c + 0x30),
                                              **(undefined1 **)(local_1c + 0x34)), -1 < iVar2)))) {
                      *(undefined4 *)(local_1c + 0x174) = local_28[0x28];
                      local_28[0x28] = local_1c;
                      local_28[1] = local_28[1] + 1;
                      FUN_804922e8(param_1);
                      FUN_8055a324(*local_28);
                      return 0;
                    }
                    FUN_8055a324(*local_28);
                  }
                  FUN_80490d5c(param_1,local_1c);
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x80491928 */

undefined4 FUN_80491928(int param_1,uint param_2,byte param_3,uint param_4,uint param_5)

{
  uint uVar1;
  char *pcVar2;
  uint local_18;
  uint local_14;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP___field_group_ports_validate__80879fe8,param_2,param_3);
  }
  if (param_1 == 0) {
    return 0xfffffffc;
  }
  uVar1 = local_18;
  if ((param_3 & 4) != 0) {
    if ((param_2 & 3) != 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffffc;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffffc;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__bad_slice__d_for_tripl_8087a024,param_2);
      return 0xfffffffc;
    }
    FUN_805e4eb0(&local_18,param_2 * 0x664 + *(int *)(param_1 + 0x18) + 0xcd4,8);
    local_18 = local_18 & param_4;
    local_14 = local_14 & param_5;
    if ((local_18 != 0) || (uVar1 = 0, local_14 != 0)) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffff1;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffff1;
      }
      pcVar2 = s_FP_Error__slice__d_in_use__8087a050;
      goto LAB_80491c04;
    }
  }
  local_18 = uVar1;
  uVar1 = local_18;
  if ((param_3 & 6) != 0) {
    if ((param_2 & 1) != 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffffc;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffffc;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__bad_slice__d_for_doubl_8087a06c,param_2);
      return 0xfffffffc;
    }
    FUN_805e4eb0(&local_18,param_2 * 0x664 + *(int *)(param_1 + 0x18) + 0x670,8);
    local_18 = local_18 & param_4;
    local_14 = local_14 & param_5;
    if ((local_18 != 0) || (uVar1 = 0, local_14 != 0)) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffff1;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffff1;
      }
      pcVar2 = s_FP_Error__slice__d_in_use__8087a098;
      goto LAB_80491c04;
    }
  }
  local_18 = uVar1;
  FUN_805e4eb0(&local_18,param_2 * 0x664 + *(int *)(param_1 + 0x18) + 0xc,8);
  local_18 = local_18 & param_4;
  local_14 = local_14 & param_5;
  if ((local_18 == 0) && (local_14 == 0)) {
    return 0;
  }
  if ((DAT_808713d0 & 0x100002) != 0x100002) {
    return 0xfffffff1;
  }
  if (PTR_FUN_808714d8 == (undefined *)0x0) {
    return 0xfffffff1;
  }
  pcVar2 = s_FP_Error__slice__d_in_use__8087a0b4;
LAB_80491c04:
  (*(code *)PTR_FUN_808714d8)(pcVar2,param_2);
  return 0xfffffff1;
}


/* 0x80491c2c */

int FUN_80491c2c(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte local_20 [8];

  bVar1 = *(byte *)(param_3 + 0x30);
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP___field_group_mode_validate_s_8087a0d0,param_4,bVar1);
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) == 0) &&
     ((bVar1 & 0xe) != 0)) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x10;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x10;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Non_wide_mode_unit__fl_8087a10c,bVar1);
    return -0x10;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) == 0) {
    if (((bVar1 & 4) != 0) &&
       ((iVar2 = param_4 * 0x664 + *(int *)(param_2 + 0x18), *(int *)(iVar2 + 0xcd4) != 0 ||
        (*(int *)(iVar2 + 0xcd8) != 0)))) {
      iVar2 = FUN_80492178(param_1,param_2,param_4 + 2,local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((bVar1 & 0xf) != (local_20[0] & 0xf)) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -0xf;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -0xf;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__Requested_flags__d____s_8087a198,bVar1);
        return -0xf;
      }
    }
  }
  else if ((bVar1 & 4) != 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x10;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x10;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Triple_wide_mode_not_s_8087a138);
    return -0x10;
  }
  if (((bVar1 & 6) != 0) &&
     ((iVar2 = param_4 * 0x664 + *(int *)(param_2 + 0x18), *(int *)(iVar2 + 0x670) != 0 ||
      (*(int *)(iVar2 + 0x674) != 0)))) {
    iVar2 = FUN_80492178(param_1,param_2,param_4 + 1,local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((bVar1 & 0xf) != (local_20[0] & 0xf)) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0xf;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0xf;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__Requested_flags__d____s_8087a1cc,bVar1);
      return -0xf;
    }
    if ((((local_20[0] & 8) != 0) && ((local_20[0] & 0x40) != 0)) && (*(int *)(param_3 + 0x84) != 1)
       ) {
      return -0xf;
    }
  }
  iVar2 = param_4 * 0x664 + *(int *)(param_2 + 0x18);
  if ((*(int *)(iVar2 + 0xc) != 0) || (*(int *)(iVar2 + 0x10) != 0)) {
    iVar2 = FUN_80492178(param_1,param_2,param_4,local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((bVar1 & 0xf) != (local_20[0] & 0xf)) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0xf;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0xf;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__Requested_flags__d____s_8087a200,bVar1);
      return -0xf;
    }
    if ((local_20[0] & 8) != 0) {
      if ((local_20[0] & 0x40) == 0) {
        return 0;
      }
      if (*(int *)(param_3 + 0x5c) != 1) {
        return -0xf;
      }
    }
  }
  return 0;
}


/* 0x80491ff0 */

int FUN_80491ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,int *param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_28 [2];

  piVar1 = param_7;
  if (param_7 == (int *)0x0) {
    iVar2 = -4;
  }
  else {
    iVar2 = FUN_8048cb20(param_1,param_3,local_28);
    if (-1 < iVar2) {
      puVar3 = (undefined4 *)FUN_80559af0(0x178,s_field_group_8087a234);
      if (puVar3 == (undefined4 *)0x0) {
        iVar2 = -2;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -2;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__Allocation_failure_for_8087a240);
            iVar2 = -2;
          }
        }
      }
      else {
        FUN_805e5050(puVar3,0,0x178);
        iVar5 = 0;
        iVar4 = 0xa0;
        iVar2 = 0x40;
        *puVar3 = param_2;
        puVar3[0x54] = local_28[0];
        FUN_805e4eb0(puVar3 + 1,param_3,0x2c);
        FUN_805e4eb0(puVar3 + 0xe,&param_5,8);
        do {
          FUN_805e5050((int)puVar3 + iVar2,0xffffffff,0x14);
          FUN_805e5050((int)puVar3 + iVar4,0,0x2c);
          iVar4 = iVar4 + 0x2c;
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 0x14;
        } while (iVar5 < 4);
        if (param_4 == -2) {
          *(byte *)(puVar3 + 0xc) = *(byte *)(puVar3 + 0xc) | 0x10;
        }
        iVar2 = 0;
        *(byte *)(puVar3 + 0xc) = *(byte *)(puVar3 + 0xc) | 0x20;
        *piVar1 = (int)puVar3;
      }
    }
  }
  return iVar2;
}


/* 0x80492178 */

int FUN_80492178(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18 [2];

  if (param_4 == (undefined1 *)0x0) {
LAB_8049219c:
    iVar1 = -4;
  }
  else {
    *param_4 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000000) != 0) {
      if ((param_3 < 0) || (*(int *)(param_2 + 8) <= param_3)) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 != (undefined *)0x0) {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d__can_t_read_mo_8087a2b4,param_1,param_3);
          return -4;
        }
        goto LAB_8049219c;
      }
      uVar2 = FUN_805a09a8(param_1,0x33a,0xfffffff6,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_8059fcc4(param_1,0x33a,local_18[0],*(undefined4 *)(&DAT_8087a274 + param_3 * 4));
      if (iVar1 == 1) {
        *param_4 = 2;
        return 0;
      }
      if (iVar1 != 0) {
        if (iVar1 == 2) {
          *param_4 = 4;
          return 0;
        }
        return -1;
      }
    }
    *param_4 = 1;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804922e8 */

void FUN_804922e8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  if ((param_2 != 0) &&
     (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 0x150),local_18), -1 < iVar1)) {
    *(undefined4 *)(param_2 + 0x154) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x158) = 0;
    *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(local_18[0] + 0xc);
    iVar1 = FUN_804a1000(param_1,*(undefined4 *)(param_2 + 0x34),param_2,param_2 + 0x160);
    if (-1 < iVar1) {
      *(undefined4 *)(param_2 + 0x164) = *(undefined4 *)(local_18[0] + 0x10);
      uVar2 = FUN_804a118c(local_18[0],*(undefined4 *)(param_2 + 0x34));
      *(undefined4 *)(param_2 + 0x168) = uVar2;
      *(undefined4 *)(param_2 + 0x16c) = *(undefined4 *)(local_18[0] + 0x14);
      uVar2 = FUN_804a1204(local_18[0],*(undefined4 *)(param_2 + 0x34));
      *(undefined4 *)(param_2 + 0x170) = uVar2;
      if ((*(byte *)(param_2 + 0x30) & 1) == 0) {
        *(int *)(param_2 + 0x164) = *(int *)(param_2 + 0x164) + *(int *)(local_18[0] + 0x10);
        iVar1 = FUN_804a118c(local_18[0],*(int *)(param_2 + 0x34) + 0x664);
        *(int *)(param_2 + 0x168) = *(int *)(param_2 + 0x168) + iVar1;
        *(int *)(param_2 + 0x16c) = *(int *)(param_2 + 0x16c) + *(int *)(local_18[0] + 0x14);
        iVar1 = FUN_804a1204(local_18[0],*(int *)(param_2 + 0x34) + 0x664);
        *(int *)(param_2 + 0x170) = *(int *)(param_2 + 0x170) + iVar1;
      }
    }
  }
  return;
}


/* 0x8049240c */

undefined4 FUN_8049240c(uint param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__mode_>NULL_8087a2e8);
    return 0xfffffffc;
  }
  if ((param_1 & 4) != 0) {
    *param_2 = 2;
    return 0;
  }
  if ((param_1 & 2) == 0) {
    if ((param_1 & 1) == 0) {
      return 0;
    }
    if ((param_1 & 8) == 0) {
      *param_2 = 0;
      return 0;
    }
  }
  *param_2 = 1;
  return 0;
}


/* 0x804924b8 */

undefined4 FUN_804924b8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a300,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 == 0) {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xfffffffc;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__mode_>NULL_8087a324);
            uVar1 = 0xfffffffc;
          }
        }
      }
      else {
        iVar2 = FUN_8048ae44(param_1,param_2,local_18);
        if (iVar2 < 0) {
          uVar1 = 0xfffffff9;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Error__group__d_not_found_on_u_8087a33c,param_2,param_1);
            }
            uVar1 = 0xfffffff9;
          }
        }
        else {
          uVar1 = FUN_8049240c(*(undefined1 *)(local_18[0] + 0x30),param_3);
        }
      }
    }
  }
  return uVar1;
}


/* 0x80492654 */

int FUN_80492654(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_138 [176];
  undefined1 auStack_88 [48];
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
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_res8 = param_3;
  local_resc = param_4;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_field_group_set_unit___8087a368,param_1,param_2);
  }
  iVar2 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar2 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar2 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar2 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a398,param_1);
              iVar2 = -0x11;
            }
          }
        }
        else {
          iVar2 = FUN_8048acc0(param_1,&local_28);
          if (((-1 < iVar2) && (iVar2 = FUN_8048ae44(param_1,param_2,&local_24), -1 < iVar2)) &&
             (iVar2 = FUN_8048ad24(param_1,*(undefined4 *)(local_24 + 0x150),&local_20), -1 < iVar2)
             ) {
            FUN_8055a284(*local_28,0xffffffff);
            iVar2 = FUN_80492c34(param_1,local_24);
            if (iVar2 == 1) {
              if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0))
              {
                (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_group_set___with_n_8087a3bc);
              }
              FUN_805e4eb0(&local_58,local_24 + 4,0x2c);
              uVar1 = **(undefined1 **)(local_24 + 0x34);
              iVar2 = FUN_8049240c(*(undefined1 *)(local_24 + 0x30),&local_1c);
              if (iVar2 < 0) {
                return iVar2;
              }
              iVar2 = FUN_8049356c(param_1,param_2);
              if (iVar2 < 0) {
                uVar4 = *local_28;
              }
              else {
                iVar2 = FUN_8046533c(param_1,local_res8,local_resc,param_5,param_6,param_7,param_8,
                                     param_9,param_10,param_11,param_12,param_13,uVar1,local_1c,
                                     param_2);
                if (iVar2 < 0) {
                  if (((DAT_808713d0 & 0x100002) == 0x100002) &&
                     (PTR_FUN_808714d8 != (undefined *)0x0)) {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__new_Qset_won_t_work_on_8087a3e8,param_2)
                    ;
                  }
                  iVar3 = FUN_8046533c(param_1,local_58,local_54,local_50,local_4c,local_48,local_44
                                       ,local_40,local_3c,local_38,local_34,local_30,uVar1,local_1c,
                                       param_2);
                  if (iVar3 < 0) {
                    iVar2 = -1;
                  }
                }
                uVar4 = *local_28;
              }
            }
            else {
              FUN_805e5050(auStack_88,0,0x2c);
              iVar3 = 0;
              puVar5 = auStack_138;
              do {
                FUN_805e5050(puVar5,0,0x2c);
                iVar2 = (*(code *)local_28[0x37])(local_20,local_24,iVar3,puVar5);
                if (iVar2 < 0) {
                  uVar4 = *local_28;
                  goto LAB_80492c04;
                }
                FUN_8048d494(puVar5,auStack_88,auStack_88);
                iVar3 = iVar3 + 1;
                puVar5 = puVar5 + 0x2c;
              } while (iVar3 < 4);
              iVar2 = FUN_8048d5f8(&local_res8,auStack_88);
              if (iVar2 != 0) {
                FUN_80492ce0(local_28 + 8,local_24 + 4,&local_res8);
                FUN_8048d494(local_24 + 4,&local_res8,local_24 + 4);
                if (((DAT_808713d0 & 0x100008) == 0x100008) &&
                   (PTR_FUN_808714d8 != (undefined *)0x0)) {
                  (*(code *)PTR_FUN_808714d8)(s_FP__Current_select_codes_satisif_8087a414);
                }
                FUN_8055a324(*local_28);
                return 0;
              }
              iVar2 = FUN_8048cd44(param_1,local_res8,local_resc,param_5,param_6,param_7,param_8,
                                   param_9,param_10,param_11,param_12,param_13,0,local_24);
              if (iVar2 < 0) {
                uVar4 = *local_28;
              }
              else {
                iVar6 = 0;
                iVar7 = 0x90;
                iVar3 = 0xa0;
                FUN_8048d494(local_24 + 4,&local_res8,local_24 + 4);
                do {
                  iVar2 = (*(code *)local_28[0x37])(local_20,local_24,iVar6,local_24 + iVar3);
                  iVar3 = iVar3 + 0x2c;
                  if (iVar2 < 0) {
                    uVar4 = *local_28;
                    goto LAB_80492c04;
                  }
                  iVar6 = iVar6 + 1;
                  FUN_8048c360(local_24 + iVar7);
                  iVar7 = iVar7 + 4;
                } while (iVar6 < 4);
                iVar2 = (*(code *)local_28[0x38])(param_1,local_20,local_24);
                if (iVar2 < 0) {
                  uVar4 = *local_28;
                }
                else {
                  if (*(char *)(*(int *)(local_24 + 0x34) + 1) == '\x01') {
                    FUN_805e4eb0(local_24 + 4,local_24 + 0xa0,0x2c);
                  }
                  iVar2 = (*(code *)local_28[0x2f])(param_1,local_24);
                  uVar4 = *local_28;
                }
              }
            }
LAB_80492c04:
            FUN_8055a324(uVar4);
          }
        }
      }
    }
    else {
      iVar2 = -3;
    }
  }
  return iVar2;
}


/* 0x80492c34 */

int FUN_80492c34(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_18 [4];

  if (param_2 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,param_2[0x54],local_18);
    if (-1 < iVar1) {
      for (iVar3 = param_2[0xd]; iVar1 = 1, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x65c)) {
        iVar1 = 0;
        if (0 < *(int *)(local_18[0] + 0xc)) {
          iVar2 = iVar3;
          do {
            if ((*(int *)(iVar2 + 0x25c) != 0) &&
               (**(int **)(*(int *)(iVar2 + 0x25c) + 0x124) == *param_2)) {
              return 0;
            }
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 4;
          } while (iVar1 < *(int *)(local_18[0] + 0xc));
        }
      }
    }
  }
  return iVar1;
}


/* 0x80492ce0 */

void FUN_80492ce0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  do {
    iVar2 = *(int *)(param_3 + 0xc);
    if (iVar2 == 0) {
      return;
    }
    iVar1 = FUN_80492d78(param_2,iVar2);
    if (iVar1 == 0) {
      iVar2 = iVar2 * 0x10 + param_1;
      *(int *)(iVar2 + -0xc) = *(int *)(iVar2 + -0xc) + 1;
    }
    iVar3 = iVar3 + 1;
    param_3 = param_3 + 4;
  } while (iVar3 < 8);
  return;
}


/* 0x80492d78 */

undefined4 FUN_80492d78(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc) == param_2) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
    if (7 < iVar1) {
      return 0;
    }
  }
  return 1;
}


/* 0x80492db4 */

int FUN_80492db4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_10 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a440,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if (param_3 == 0) {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__qset____NULL_8087a464);
            iVar1 = -4;
          }
        }
      }
      else {
        iVar1 = FUN_8048ae44(param_1,param_2,local_10);
        if (-1 < iVar1) {
          FUN_805e4eb0(param_3,local_10[0] + 4,0x2c);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80492efc */

/* WARNING: Removing unreachable block (ram,0x804931e4) */
/* WARNING: Removing unreachable block (ram,0x804931f0) */
/* WARNING: Removing unreachable block (ram,0x804931f4) */
/* WARNING: Removing unreachable block (ram,0x80493200) */
/* WARNING: Removing unreachable block (ram,0x80493208) */
/* WARNING: Removing unreachable block (ram,0x8049320c) */

int FUN_80492efc(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int local_390 [80];
  int local_250;
  undefined4 local_24c [79];
  int local_110 [16];
  int local_d0 [16];
  undefined1 auStack_90 [16];
  int local_80 [22];

  iVar9 = -1;
  iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 0x150),local_80);
  if (-1 < iVar1) {
    iVar1 = 0;
    if (0 < *(int *)(local_80[0] + 8)) {
      piVar4 = local_390;
      iVar7 = 0;
      do {
        FUN_805e4eb0(piVar4,iVar7 + local_80[0] + 0x24,0x14);
        piVar4 = piVar4 + 5;
        iVar1 = iVar1 + 1;
        iVar7 = iVar7 + 0x14;
      } while (iVar1 < *(int *)(local_80[0] + 8));
    }
    iVar1 = 0;
    if (0 < *(int *)(local_80[0] + 8)) {
      piVar4 = local_390;
      do {
        if (piVar4[1] == param_3) {
          iVar9 = iVar1;
          break;
        }
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 5;
      } while (iVar1 < *(int *)(local_80[0] + 8));
    }
    if (iVar1 == *(int *)(local_80[0] + 8)) {
LAB_80492fdc:
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
      if (0 < param_4) {
        do {
          iVar7 = iVar1 + iVar9;
          iVar1 = iVar1 + 1;
          local_390[iVar7 * 5] = 0;
        } while (iVar1 < param_4);
      }
      if (iVar9 < *(int *)(local_80[0] + 8) - param_4) {
        piVar4 = local_390 + iVar9 * 5;
        iVar1 = iVar9;
        do {
          FUN_805e4eb0(piVar4,local_390 + (iVar1 + param_4) * 5,0x14);
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 5;
        } while (iVar1 < *(int *)(local_80[0] + 8) - param_4);
      }
      iVar1 = local_80[0];
      iVar7 = 0;
      if (0 < *(int *)(local_80[0] + 8)) {
        piVar6 = &local_250;
        piVar4 = local_390;
        do {
          piVar4[0xa0] = 1;
          piVar4[0xb0] = 1;
          *piVar6 = 0;
          piVar6 = piVar6 + 5;
          iVar7 = iVar7 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar7 < *(int *)(iVar1 + 8));
      }
      iVar1 = 0;
      if (0 < iVar9) {
        piVar4 = local_390;
        do {
          if (*piVar4 == 1) {
            local_110[piVar4[1]] = 0;
            local_d0[piVar4[2]] = 0;
            FUN_805e4eb0(piVar4 + 0x50,piVar4,0x14);
          }
          iVar1 = iVar1 + 1;
          piVar4 = piVar4 + 5;
        } while (iVar1 < iVar9);
      }
      iVar1 = 0;
      if (iVar9 < *(int *)(local_80[0] + 8) - param_4) {
        piVar4 = local_390 + iVar9 * 5;
        do {
          if (*piVar4 == 0) {
            iVar1 = iVar1 - (uint)(0 < iVar1);
          }
          else {
            local_d0[piVar4[2]] = 0;
            uVar5 = piVar4[4];
            iVar7 = iVar9 + iVar1;
            if ((uVar5 & 1) == 0) {
              if ((uVar5 & 2) == 0) {
                if ((uVar5 & 4) != 0) {
                  iVar8 = 0;
                  if (*(int *)(local_80[0] + 8) <= iVar7 + 2) goto LAB_80492fdc;
                  iVar3 = iVar7;
                  do {
                    iVar2 = iVar9 + iVar8;
                    local_110[piVar4[1] + iVar8] = 0;
                    iVar8 = iVar8 + 1;
                    FUN_805e4eb0(local_390 + iVar3 * 5 + 0x50,local_390 + iVar2 * 5,0x14);
                    iVar3 = iVar7 + iVar8;
                  } while (iVar8 < 3);
                  piVar4 = piVar4 + 10;
                  iVar9 = iVar9 + 2;
                }
              }
              else {
                iVar8 = 0;
                if (*(int *)(local_80[0] + 8) <= iVar7 + 1) goto LAB_80492fdc;
                iVar3 = iVar7;
                do {
                  iVar2 = iVar9 + iVar8;
                  local_110[piVar4[1] + iVar8] = 0;
                  iVar8 = iVar8 + 1;
                  FUN_805e4eb0(local_390 + iVar3 * 5 + 0x50,local_390 + iVar2 * 5,0x14);
                  iVar3 = iVar7 + iVar8;
                } while (iVar8 < 2);
                piVar4 = piVar4 + 5;
                iVar9 = iVar9 + 1;
              }
            }
            else {
              if (*(int *)(local_80[0] + 8) <= iVar7) goto LAB_80492fdc;
              local_110[piVar4[1]] = 0;
              FUN_805e4eb0(local_390 + iVar7 * 5 + 0x50,piVar4,0x14);
            }
          }
          iVar9 = iVar9 + 1;
          piVar4 = piVar4 + 5;
        } while (iVar9 < *(int *)(local_80[0] + 8) - param_4);
      }
      iVar9 = 0;
      if (0 < *(int *)(local_80[0] + 8)) {
        piVar4 = &local_250;
        do {
          if ((*piVar4 != 1) && (iVar1 = 0, 0 < *(int *)(local_80[0] + 8))) {
            piVar6 = local_390;
            do {
              if (piVar6[0xb0] == 1) {
                piVar4[2] = iVar1;
                piVar6[0xb0] = 0;
                break;
              }
              iVar1 = iVar1 + 1;
              piVar6 = piVar6 + 1;
            } while (iVar1 < *(int *)(local_80[0] + 8));
          }
          iVar9 = iVar9 + 1;
          piVar4 = piVar4 + 5;
        } while (iVar9 < *(int *)(local_80[0] + 8));
      }
      iVar9 = 0;
      if (0 < *(int *)(local_80[0] + 8)) {
        piVar4 = &local_250;
        do {
          if ((*piVar4 != 1) && (iVar1 = 0, 0 < *(int *)(local_80[0] + 8))) {
            piVar6 = local_390;
            do {
              if (piVar6[0xa0] == 1) {
                piVar4[1] = iVar1;
                piVar6[0xa0] = 0;
                break;
              }
              iVar1 = iVar1 + 1;
              piVar6 = piVar6 + 1;
            } while (iVar1 < *(int *)(local_80[0] + 8));
          }
          iVar9 = iVar9 + 1;
          piVar4 = piVar4 + 5;
        } while (iVar9 < *(int *)(local_80[0] + 8));
      }
      FUN_80598374(param_1,0x5f,0xffffffff,0,auStack_90);
      iVar9 = 0;
      if (0 < *(int *)(local_80[0] + 8)) {
        puVar10 = &DAT_80879db4;
        iVar1 = 0;
        do {
          FUN_80572de4(param_1,0x5f,auStack_90,*puVar10,*(undefined4 *)((int)local_24c + iVar1));
          FUN_80572de4(param_1,0x5f,auStack_90,(&DAT_80879df4)[iVar9],
                       *(undefined4 *)((int)local_24c + iVar1 + 4));
          FUN_805e4eb0(iVar1 + local_80[0] + 0x24,(int)local_390 + iVar1 + 0x140,0x14);
          iVar9 = iVar9 + 1;
          puVar10 = puVar10 + 1;
          iVar1 = iVar1 + 0x14;
        } while (iVar9 < *(int *)(local_80[0] + 8));
      }
      FUN_80598b78(param_1,0x5f,0xffffffff,0,auStack_90);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x8049356c */

int FUN_8049356c(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *local_28 [2];

  iVar5 = 1;
  uVar7 = 0xffffffff;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_group_destroy_unit_8087a47c,param_1,param_2);
  }
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar1 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar1 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a4ac,param_1);
              iVar1 = -0x11;
            }
          }
        }
        else {
          iVar1 = FUN_8048acc0(param_1,local_28);
          if (-1 < iVar1) {
            piVar4 = (int *)local_28[0][0x28];
            piVar6 = (int *)0x0;
            if ((int *)local_28[0][0x28] != (int *)0x0) {
              do {
                piVar3 = piVar4;
                piVar4 = piVar3;
                if (*piVar3 == param_2) break;
                piVar4 = (int *)piVar3[0x5d];
                piVar6 = piVar3;
              } while (piVar4 != (int *)0x0);
              if (piVar4 != (int *)0x0) {
                FUN_8055a284(*local_28[0],0xffffffff);
                iVar1 = FUN_80492c34(param_1,piVar4);
                if (iVar1 != 0) {
                  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x20) != 0) {
                    pbVar2 = (byte *)piVar4[0xd];
                    iVar1 = *(int *)(pbVar2 + 0x65c);
                    while (iVar1 != 0) {
                      pbVar2 = *(byte **)(pbVar2 + 0x65c);
                      iVar5 = iVar5 + 1;
                      iVar1 = *(int *)(pbVar2 + 0x65c);
                    }
                    uVar7 = (uint)*pbVar2;
                    if ((*(byte *)(piVar4 + 0xc) & 2) == 0) {
                      if ((*(byte *)(piVar4 + 0xc) & 4) != 0) {
                        iVar5 = iVar5 * 3;
                      }
                    }
                    else {
                      iVar5 = iVar5 << 1;
                    }
                  }
                  iVar1 = FUN_80490b18(param_1,piVar4);
                  if (iVar1 < 0) {
                    FUN_8055a324(*local_28[0]);
                    return iVar1;
                  }
                  if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x20) != 0) &&
                      (*(int *)(piVar4[0xd] + 0xc) == 0)) && (*(int *)(piVar4[0xd] + 0x10) == 0)) {
                    iVar1 = FUN_80492efc(param_1,piVar4,uVar7,iVar5);
                  }
                  if (piVar6 == (int *)0x0) {
                    local_28[0][0x28] = piVar4[0x5d];
                  }
                  else {
                    piVar6[0x5d] = piVar4[0x5d];
                  }
                  if (0 < (int)local_28[0][1]) {
                    local_28[0][1] = local_28[0][1] + -1;
                  }
                  FUN_8055a324(*local_28[0]);
                  FUN_80490d5c(param_1,piVar4);
                  return iVar1;
                }
                FUN_8055a324(*local_28[0]);
                if ((DAT_808713d0 & 0x100002) != 0x100002) {
                  return -10;
                }
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  return -10;
                }
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__entries_still_in_group_8087a4fc,param_2);
                return -10;
              }
            }
            iVar1 = -7;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 != (undefined *)0x0) {
                (*(code *)PTR_FUN_808714d8)
                          (s_FP_Error__Group__d_not_found_in_u_8087a4d0,param_2,param_1);
              }
              iVar1 = -7;
            }
          }
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


/* 0x8049391c */

int FUN_8049391c(undefined4 param_1,int param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_resc;
  int local_18 [2];

  if (param_3 == (undefined1 *)0x0) {
    iVar1 = -4;
  }
  else {
    local_resc = param_4;
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_3 + 600),local_18);
    if (-1 < iVar1) {
      uVar3 = 0;
      if (0 < *(int *)(local_18[0] + 0xc)) {
        uVar2 = 0;
        do {
          if ((*(int *)(param_3 + uVar2 * 4 + 0x25c) != 0) &&
             (**(int **)(*(int *)(param_3 + uVar2 * 4 + 0x25c) + 0x124) == param_2)) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -10;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -10;
            }
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__Entries_still_in_slice_8087a524,*param_3);
            return -10;
          }
          uVar3 = uVar3 + 1;
          uVar2 = uVar3 & 0xffff;
        } while ((int)(uVar3 & 0xffff) < *(int *)(local_18[0] + 0xc));
      }
      uVar3 = 0;
      do {
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar2 = uVar3 + 0x1f;
        }
        iVar1 = ((int)uVar2 >> 5) * 4;
        if (((&local_resc)[(int)uVar2 >> 5] >> (uVar3 & 0x1f) & 1) != 0) {
          *(uint *)(param_3 + iVar1 + 0xc) =
               *(uint *)(param_3 + iVar1 + 0xc) & ~(1 << (uVar3 & 0x1f));
        }
        uVar3 = uVar3 + 1;
        iVar1 = 0;
      } while ((int)uVar3 < 0x40);
    }
  }
  return iVar1;
}


/* 0x80493a78 */

int FUN_80493a78(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_18 [4];
  int local_14;

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = -3;
    if (-1 < param_1) {
      if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
        iVar1 = -0x10;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
          if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
            iVar1 = -0x11;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -0x11;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a54c,param_1);
                iVar1 = -0x11;
              }
            }
          }
          else {
            iVar1 = FUN_8048acc0(param_1,auStack_18);
            if ((-1 < iVar1) && (iVar1 = FUN_8048ae44(param_1,param_2,&local_14), -1 < iVar1)) {
              FUN_804922e8(param_1,local_14);
              FUN_805e4eb0(param_3,local_14 + 0x154,0x20);
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = -3;
      }
    }
  }
  return iVar1;
}


/* 0x80493bc0 */

int FUN_80493bc0(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_80 [80];
  int *local_30;
  undefined4 local_2c;

  iVar1 = FUN_8048ad24(param_1,param_2[0x54],&local_30);
  if ((-1 < iVar1) && (iVar1 = -1, *local_30 == 0)) {
    iVar1 = *(int *)(param_3 + 0x65c);
    while (iVar1 != 0) {
      param_3 = *(int *)(param_3 + 0x65c);
      iVar1 = *(int *)(param_3 + 0x65c);
    }
    if (param_3 != 0) {
      do {
        iVar1 = local_30[3] + -1;
        if (-1 < iVar1) {
          iVar5 = iVar1 * 4 + param_3;
          do {
            if ((*(int *)(iVar5 + 0x25c) != 0) &&
               (**(int **)(*(int *)(iVar5 + 0x25c) + 0x124) == *param_2)) {
              iVar2 = FUN_804a0e70(param_1,*(undefined4 *)(iVar5 + 0x25c),&local_2c);
              if (iVar2 < 0) {
                return iVar2;
              }
              iVar2 = FUN_80598374(param_1,0x60,0xffffffff,local_2c,auStack_80);
              if (iVar2 < 0) {
                return iVar2;
              }
              uVar3 = 2;
              if ((param_4 != 0) &&
                 (uVar3 = 3, (*(ushort *)(*(int *)(iVar5 + 0x25c) + 10) & 0x80) == 0)) {
                uVar3 = 0;
              }
              FUN_80572de4(param_1,0x60,auStack_80,0x14cf,uVar3);
              iVar2 = FUN_80598b78(param_1,0x60,0xffffffff,local_2c,auStack_80);
              if (iVar2 < 0) {
                return iVar2;
              }
            }
            iVar1 = iVar1 + -1;
            iVar5 = iVar5 + -4;
          } while (-1 < iVar1);
        }
        param_3 = *(int *)(param_3 + 0x660);
      } while (param_3 != 0);
    }
    if (param_4 == 0) {
      bVar4 = *(byte *)(param_2 + 0xc) & 0xdf;
    }
    else {
      bVar4 = *(byte *)(param_2 + 0xc) | 0x20;
    }
    *(byte *)(param_2 + 0xc) = bVar4;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80493d7c */

int FUN_80493d7c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a570,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if ((*(uint *)(*piVar2 + 0x1134c) & 0x10000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = FUN_8048ae44(param_1,param_2,local_18);
        if (((-1 < iVar1) &&
            (iVar1 = FUN_80493bc0(param_1,local_18[0],*(undefined4 *)(local_18[0] + 0x34),param_3),
            -1 < iVar1)) &&
           (((*(byte *)(local_18[0] + 0x30) & 1) != 0 ||
            (iVar1 = FUN_80493bc0(param_1,local_18[0],*(int *)(local_18[0] + 0x34) + 0x664,param_3),
            -1 < iVar1)))) {
          iVar1 = 0;
          if (((*(byte *)(local_18[0] + 0x30) & 4) != 0) &&
             (iVar1 = FUN_80493bc0(param_1,local_18[0],*(int *)(local_18[0] + 0x34) + 0xcc8,param_3)
             , -1 < iVar1)) {
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80493f14 */

int FUN_80493f14(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a594,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if ((*(uint *)(*piVar3 + 0x1134c) & 0x10000000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = FUN_8048ae44(param_1,param_2,&local_20);
        if (((-1 < iVar1) &&
            (iVar1 = FUN_804941e0(local_20,**(undefined1 **)(local_20 + 0x34),&local_1c), -1 < iVar1
            )) && (iVar1 = -1, *(int *)(local_20 + 0x150) == 0)) {
          uVar2 = FUN_805a09a8(param_1,0x33b,0xfffffff6,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (-1 < iVar1) {
            uVar2 = FUN_8059fcc4(param_1,0x33b,local_18[0],local_1c);
            *param_3 = uVar2;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049409c */

int FUN_8049409c(undefined4 param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_28;
  int local_24;
  int local_20 [2];

  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP___field_fb_slice_enable_set_s_8087a5b8,param_3,param_4);
  }
  if (param_2 == 0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_804941e0(param_2,param_3,&local_28);
    if (-1 < iVar1) {
      if (*(int *)(param_2 + 0x150) == 0) {
        uVar2 = FUN_805a09a8(param_1,0x33b,0xfffffff6,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,&local_24);
        if (-1 < iVar1) {
          local_20[0] = local_24;
          FUN_805a0204(param_1,0x33b,local_20,local_28,param_4 != 0);
          if (local_20[0] == local_24) {
            iVar1 = 0;
          }
          else {
            uVar2 = FUN_805a09a8(param_1,0x33b,0xfffffff6,0);
            iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
            if (-1 < iVar1) {
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


/* 0x804941e0 */

undefined4 FUN_804941e0(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_3 == (undefined4 *)0x0) {
    FUN_800ee044(s_yAssertion_failed__fg____NULL____8087a62f + 1);
  }
  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x150) == 0) {
    if (param_2 < 0x10) {
      *param_3 = *(undefined4 *)(&DAT_8087a5f0 + param_2 * 4);
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x80494274 */

int FUN_80494274(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 *local_30;
  int local_2c;

  uVar6 = 0xffffffff;
  if ((DAT_808713d0 & 0x100010) == 0x100010) {
    if (PTR_FUN_808714d8 != (undefined *)0x0) {
      (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_esw_field_range_create_8087a678,param_1,param_2);
    }
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_flags___08x__min___x__max___x__8087a6b0,param_3,param_4,param_5)
      ;
    }
  }
  if ((param_3 & 3) == 3) {
    iVar1 = -4;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -4;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__Can_t_select_both_sour_8087a6d0);
        iVar1 = -4;
      }
    }
  }
  else {
    iVar1 = -3;
    if (-1 < param_1) {
      iVar4 = param_1 * 4;
      if ((param_1 < DAT_80889b40) && (piVar2 = (int *)(&DAT_80ae8600 + iVar4), *piVar2 != 0)) {
        iVar1 = -0x10;
        if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) != 0) {
          if (*(int *)(iVar4 + -0x7f6aced8) == 0) {
            iVar1 = -0x11;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -0x11;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a708,param_1);
                iVar1 = -0x11;
              }
            }
          }
          else if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) == 0) {
            iVar1 = -0x10;
          }
          else {
            iVar1 = FUN_8048acc0(param_1,&local_30);
            if ((-1 < iVar1) && (iVar1 = FUN_8048ad24(param_1,0,&local_2c), -1 < iVar1)) {
              FUN_8055a284(*local_30,0xffffffff);
              uVar3 = 0;
              for (puVar5 = *(uint **)(local_2c + 0x1c); puVar5 != (uint *)0x0;
                  puVar5 = (uint *)puVar5[6]) {
                if (puVar5[1] == param_2) {
                  FUN_8055a324(*local_30);
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return -8;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return -8;
                  }
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__range_id__d_already_ex_8087a72c,param_2);
                  return -8;
                }
                if (*(char *)(puVar5 + 5) == '\x01') {
                  uVar3 = uVar3 | 1 << (puVar5[4] & 0x1f);
                }
                if (((param_3 == *puVar5) && (param_4 == puVar5[2])) && (param_5 == puVar5[3])) {
                  uVar6 = puVar5[4];
                }
              }
              if ((int)uVar6 < 0) {
                for (uVar6 = *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                          param_1 * 4) + 0x1132c) +
                                                        0x1c) + 0x164) + 0xc);
                    ((int)uVar6 <= *(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2088) &&
                    ((uVar3 & 1 << (uVar6 & 0x1f)) != 0)); uVar6 = uVar6 + 1) {
                }
                if (uVar6 == *(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2088) + 1U) {
                  FUN_8055a324(*local_30);
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return -0xe;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return -0xe;
                  }
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__No_hardware_range_chec_8087a754,param_2);
                  return -0xe;
                }
              }
              puVar5 = (uint *)FUN_80559af0(0x1c,s_fp_range_8087a780);
              if (puVar5 == (uint *)0x0) {
                FUN_8055a324(*local_30);
                iVar1 = -2;
              }
              else {
                *puVar5 = param_3;
                puVar5[1] = param_2;
                puVar5[2] = param_4;
                puVar5[3] = param_5;
                puVar5[4] = uVar6;
                *(undefined1 *)(puVar5 + 5) = 1;
                iVar1 = FUN_80494f2c(param_1,uVar6,param_3,1,param_4,param_5);
                if (iVar1 < 0) {
                  FUN_80559be4(puVar5);
                  FUN_8055a324(*local_30);
                  if (((DAT_808713d0 & 0x100002) == 0x100002) &&
                     (PTR_FUN_808714d8 != (undefined *)0x0)) {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Device_specific_range_c_8087a78c);
                  }
                }
                else {
                  puVar5[6] = *(uint *)(local_2c + 0x1c);
                  *(uint **)(local_2c + 0x1c) = puVar5;
                  FUN_8055a324(*local_30);
                }
              }
            }
          }
        }
      }
      else {
        iVar1 = -3;
      }
    }
  }
  return iVar1;
}


/* 0x8049473c */

undefined4 FUN_8049473c(void)

{
  return 0xfffffff0;
}


/* 0x80494744 */

int FUN_80494744(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  undefined4 *local_28;
  int local_24;

  iVar1 = FUN_8048acc0(param_1,&local_28);
  if ((-1 < iVar1) && (iVar1 = FUN_8048ad24(param_1,0,&local_24), -1 < iVar1)) {
    FUN_8055a284(*local_28,0xffffffff);
    while( true ) {
      if (param_6 == -1) {
        iVar1 = FUN_80494274(param_1,*(undefined4 *)(local_24 + 0x20),param_3,param_4,param_5);
      }
      else {
        iVar1 = FUN_8049473c(param_1,*(undefined4 *)(local_24 + 0x20),param_3,param_4,param_5,
                             param_6);
      }
      if (iVar1 != -8) break;
      *(int *)(local_24 + 0x20) = *(int *)(local_24 + 0x20) + 1;
      if (*(int *)(local_24 + 0x20) == 0) {
        *(undefined4 *)(local_24 + 0x20) = 1;
      }
    }
    if (-1 < iVar1) {
      *param_2 = *(undefined4 *)(local_24 + 0x20);
      *(int *)(local_24 + 0x20) = *(int *)(local_24 + 0x20) + 1;
      if (*(int *)(local_24 + 0x20) == 0) {
        *(undefined4 *)(local_24 + 0x20) = 1;
      }
    }
    FUN_8055a324(*local_28);
  }
  return iVar1;
}


/* 0x804948ac */

undefined4
FUN_804948ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if ((DAT_808713d0 & 0x100010) == 0x100010) {
    if (PTR_FUN_808714d8 != (undefined *)0x0) {
      (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_esw_field_range_create_8087a7bc,param_1,param_2);
    }
    if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_flags___08x__min___x__max___x__8087a7f4,param_1,param_2,param_3,param_4,param_5);
    }
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a814,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_80494744(param_1,param_2,param_3,param_4,param_5,0xffffffff);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x80494a5c */

int FUN_80494a5c(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_20;
  int local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a838,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_20);
        if ((-1 < iVar1) && (iVar1 = FUN_8048ad24(param_1,0,&local_1c), -1 < iVar1)) {
          FUN_8055a284(*local_20,0xffffffff);
          puVar2 = *(undefined4 **)(local_1c + 0x1c);
          if (puVar2 != (undefined4 *)0x0) {
            do {
              if (puVar2[1] == param_2) break;
              puVar2 = (undefined4 *)puVar2[6];
            } while (puVar2 != (undefined4 *)0x0);
            if (puVar2 != (undefined4 *)0x0) {
              if (param_3 != (undefined4 *)0x0) {
                *param_3 = *puVar2;
              }
              if (param_4 != (undefined4 *)0x0) {
                *param_4 = puVar2[2];
              }
              if (param_5 != (undefined4 *)0x0) {
                *param_5 = puVar2[3];
              }
              FUN_8055a324(*local_20);
              return 0;
            }
          }
          FUN_8055a324(*local_20);
          iVar1 = -7;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Error__range__d_not_found_in_u_8087a85c,param_2,param_1);
            }
            iVar1 = -7;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80494c60 */

int FUN_80494c60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_20;
  int local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a888,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_20);
        if ((-1 < iVar1) && (iVar1 = FUN_8048ad24(param_1,0,&local_1c), -1 < iVar1)) {
          FUN_8055a284(*local_20,0xffffffff);
          iVar1 = *(int *)(local_1c + 0x1c);
          iVar4 = 0;
          if (*(int *)(local_1c + 0x1c) != 0) {
            do {
              iVar2 = iVar1;
              iVar1 = iVar2;
              if (*(int *)(iVar2 + 4) == param_2) break;
              iVar1 = *(int *)(iVar2 + 0x18);
              iVar4 = iVar2;
            } while (iVar1 != 0);
            if (iVar1 != 0) {
              if (*(char *)(iVar1 + 0x14) != '\x02') {
                iVar3 = 0;
                for (iVar2 = *(int *)(local_1c + 0x1c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18))
                {
                  if (*(int *)(iVar2 + 0x10) == *(int *)(iVar1 + 0x10)) {
                    iVar3 = iVar3 + (uint)(*(char *)(iVar2 + 0x14) == *(char *)(iVar1 + 0x14));
                  }
                }
                if (iVar3 < 1) {
                  FUN_800ee044(s_Assertion_failed__use_count_>_0__8087a8d8);
                }
                if (iVar3 == 1) {
                  iVar2 = -0x10;
                  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
                    iVar2 = FUN_80494f2c(param_1,*(undefined4 *)(iVar1 + 0x10),0,0,0,0);
                  }
                  if (iVar2 < 0) {
                    FUN_8055a324(*local_20);
                    return iVar2;
                  }
                }
              }
              if (iVar4 == 0) {
                *(undefined4 *)(local_1c + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
              }
              else {
                *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
              }
              FUN_8055a324(*local_20);
              FUN_80559be4(iVar1);
              return 0;
            }
          }
          FUN_8055a324(*local_20);
          iVar1 = -7;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Error__range__d_not_found_in_u_8087a8ac,param_2,param_1);
            }
            iVar1 = -7;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80494f2c */

uint FUN_80494f2c(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [8];

  uVar2 = 0;
  if ((param_2 < *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c
                                                    ) + 0x1c) + 0x164) + 0xc)) ||
     (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2088) < param_2)) {
    FUN_800ee044(s_Assertion_failed__soc_mem_index__8087a914);
  }
  if (param_4 != 0) {
    if ((param_3 & 3) == 1) {
      uVar2 = 1;
    }
    else if ((param_3 & 3) != 2) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffffc;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffffc;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__unsupported_flags___x_8087a974,param_3);
      return 0xfffffffc;
    }
  }
  uVar1 = FUN_80598374(param_1,0x59,0xffffffff,param_2,auStack_28);
  if (-1 < (int)uVar1) {
    FUN_80572de4(param_1,0x59,auStack_28,0x121b,uVar2);
    FUN_80572de4(param_1,0x59,auStack_28,0x506,param_4);
    FUN_80572de4(param_1,0x59,auStack_28,0x9c6,param_5);
    FUN_80572de4(param_1,0x59,auStack_28,0x1495,param_6);
    uVar1 = FUN_80598b78(param_1,0x59,0xffffffff,param_2,auStack_28);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x80495104 */

int FUN_80495104(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int local_20 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087a998,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_20);
        if (-1 < iVar1) {
          if ((param_3 & 0x18) == 0x18) {
            iVar1 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 != (undefined *)0x0) {
                (*(code *)PTR_FUN_808714d8)
                          (s_FP_Error__unit__d__Invalid_UDF_s_8087a9bc,param_1,param_3);
              }
              iVar1 = -4;
            }
          }
          else {
            iVar1 = (**(code **)(local_20[0] + 0xac))(param_1,param_2,param_3,param_4);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80495278 */

undefined4 FUN_80495278(int param_1,uint param_2,byte *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  if ((param_2 & 0xfffff224) != 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__Invalid_Flags_0x_x__fl_8087a9ec,param_2,0xddb);
    return 0xfffffffc;
  }
  *param_3 = 0;
  uVar2 = param_2 & 0x18;
  if (uVar2 == 0) {
    *param_3 = *param_3;
LAB_80495360:
    uVar2 = param_2 & 3;
    if (uVar2 == 0) {
      *param_3 = *param_3;
    }
    else if (uVar2 == 1) {
      *param_3 = *param_3 | 8;
    }
    else {
      if (uVar2 != 2) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return 0xfffffff2;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return 0xfffffff2;
        }
        pcVar3 = s_FP_Error__Flags_0x_x_needs_L2_Fo_8087aa44;
        goto LAB_804954a4;
      }
      *param_3 = *param_3 | 0x10;
    }
    param_2 = param_2 & 0x1c0;
    if (param_2 == 0) {
      *param_3 = *param_3;
    }
    else if (param_2 == 0x40) {
      *param_3 = *param_3 | 1;
    }
    else if (param_2 == 0xc0) {
      *param_3 = *param_3 | 2;
    }
    else if (param_2 == 0x100) {
      *param_3 = *param_3 | 3;
    }
    else {
      if (param_2 != 0x1c0) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return 0xfffffff2;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return 0xfffffff2;
        }
        pcVar3 = s_FP_Error__Flags_0x_x_needs_IP_He_8087aaa4;
        goto LAB_804954a4;
      }
      *param_3 = *param_3 | 4;
    }
    uVar1 = 0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
       (uVar1 = 0, *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x2388) <= (int)(uint)*param_3))
    {
      FUN_800ee044(s_Assertion_failed___tbl_idx_<_soc_8087aad8);
      uVar1 = 0;
    }
  }
  else {
    if (uVar2 == 8) {
      *param_3 = *param_3 | 0x20;
      goto LAB_80495360;
    }
    if (uVar2 == 0x10) {
      *param_3 = *param_3 | 0x40;
      goto LAB_80495360;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffff2;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffff2;
    }
    pcVar3 = s_FP_Error__Flags_0x_x_needs_a_Tag_8087aa1c;
LAB_804954a4:
    (*(code *)PTR_FUN_808714d8)(pcVar3);
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


/* 0x80495528 */

int FUN_80495528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_20 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ab38,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_20);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(local_20[0] + 0xb0))(param_1,param_2,param_3,param_4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049564c */

int FUN_8049564c(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *local_30 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ab5c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = -4;
        if ((param_2 != 0 && param_3 != (uint *)0x0) &&
           (iVar1 = FUN_8048acc0(param_1,local_30), -1 < iVar1)) {
          uVar4 = 0;
          uVar2 = 1;
          iVar3 = 0;
          FUN_8055a284(*local_30[0],0xffffffff);
          do {
            if (*(char *)((int)local_30[0] + iVar3 + 0x20) == '\0') {
              if (uVar4 == 0) {
                uVar4 = uVar2;
              }
            }
            else {
              iVar1 = FUN_80495858(param_1,param_2,uVar2);
              if (-1 < iVar1) {
                FUN_8055a324(*local_30[0]);
                *param_3 = uVar2;
                return 0;
              }
              if (iVar1 != -8) goto LAB_80495814;
            }
            iVar3 = iVar3 + 0x10;
            uVar2 = uVar2 + 1;
          } while (uVar2 < 9);
          iVar1 = -0xe;
          if (uVar4 != 0) {
            *param_3 = uVar4;
            iVar1 = FUN_80495858(param_1,param_2,*param_3);
          }
LAB_80495814:
          FUN_8055a324(*local_30[0]);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80495858 */

uint FUN_80495858(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_1a0 [2];
  undefined1 auStack_198 [384];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ab80,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if ((param_2 == 0 || param_3 == 0) || (iVar2 = param_3 - 1, 8 < param_3)) {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xfffffffc;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__udf_id__d_or_udf_spec__8087aba4,param_3,param_2)
            ;
            uVar1 = 0xfffffffc;
          }
        }
      }
      else {
        uVar1 = FUN_8048acc0(param_1,local_1a0);
        if (-1 < (int)uVar1) {
          FUN_8055a284(*local_1a0[0],0xffffffff);
          if (*(char *)(local_1a0[0] + iVar2 * 4 + 8) == '\0') {
            uVar1 = (*(code *)local_1a0[0][0x2d])
                              (param_1,param_2,local_1a0[0][iVar2 * 4 + 10],
                               *(undefined1 *)(local_1a0[0] + iVar2 * 4 + 0xb));
            if (-1 < (int)uVar1) {
              *(undefined1 *)(local_1a0[0] + iVar2 * 4 + 8) = 1;
              local_1a0[0][iVar2 * 4 + 9] = 0;
              FUN_8055a324(*local_1a0[0]);
              return 0;
            }
            FUN_8055a324(*local_1a0[0]);
          }
          else {
            FUN_805e5050(auStack_198,0,0x180);
            uVar1 = (*(code *)local_1a0[0][0x2e])
                              (param_1,auStack_198,local_1a0[0][iVar2 * 4 + 10],
                               *(undefined1 *)(local_1a0[0] + iVar2 * 4 + 0xb));
            FUN_8055a324(*local_1a0[0]);
            if (-1 < (int)uVar1) {
              iVar2 = FUN_80559250(param_2,auStack_198,0x180);
              return -(uint)(iVar2 != 0) & 0xfffffff8;
            }
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80495ab4 */

uint FUN_80495ab4(int param_1,uint param_2,uint param_3,undefined2 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_20 [2];

  local_20[0] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffef;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffef;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087abcc,param_1);
    return 0xffffffef;
  }
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x2000000) == 0) {
    return 0xfffffff0;
  }
  if (param_2 < 8) {
    if ((param_3 - 1 < 2 || param_3 == 2) || (param_3 == 4 || param_3 == 0)) {
      FUN_805a0204(param_1,0x91c,local_20,0x506,param_3 != 0);
      FUN_805a0204(param_1,0x91c,local_20,0x918,param_3);
      FUN_805a0204(param_1,0x91c,local_20,0x566,param_4);
      uVar1 = FUN_805a09a8(param_1,0x91c,0xfffffff6,param_2);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      return (int)uVar2 >> 0x1f & uVar2;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar4 = s_FP_Error__invalid_frametype__d_8087ac14;
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar4 = s_FP_Error__index__d_not_in__0_>7__8087abf0;
    param_3 = param_2;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar4,param_3);
  return 0xfffffffc;
}


/* 0x80495d08 */

int FUN_80495d08(int param_1,uint param_2,int *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 local_18 [2];

  local_18[0] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ac34,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if ((*(uint *)(*piVar4 + 0x1134c) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else if (param_2 < 8) {
        if (param_3 == (int *)0x0 || param_4 == (undefined2 *)0x0) {
          iVar1 = -4;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -4;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__bad_frametype_or_ether_8087ac7c);
              iVar1 = -4;
            }
          }
        }
        else {
          uVar2 = FUN_805a09a8(param_1,0x91c,0xfffffff6,param_2);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (-1 < iVar1) {
            iVar1 = FUN_8059fcc4(param_1,0x91c,local_18[0],0x506);
            *param_3 = iVar1;
            if (*param_3 == 1) {
              iVar1 = FUN_8059fcc4(param_1,0x91c,local_18[0],0x918);
              *param_3 = iVar1;
            }
            uVar3 = FUN_8059fcc4(param_1,0x91c,local_18[0],0x566);
            iVar1 = 0;
            *param_4 = uVar3;
          }
        }
      }
      else {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__index__d_not_in__0_>7__8087ac58,param_2);
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80495f48 */

uint FUN_80495f48(int param_1,uint param_2,uint param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_20 [2];

  local_20[0] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x20000) == 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffef;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffef;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087acac,param_1);
    return 0xffffffef;
  }
  if ((*(uint *)(*piVar3 + 0x1134c) & 0x2000000) == 0) {
    return 0xfffffff0;
  }
  if (param_2 < 2) {
    if (param_3 == 0) {
      FUN_805a0204(param_1,0x91d,local_20,0x506,0);
      FUN_805a0204(param_1,0x91d,local_20,0x8b4,1);
      FUN_805a0204(param_1,0x91d,local_20,0x8c2,1);
      FUN_805a0204(param_1,0x91d,local_20,0xe50,param_4);
      uVar1 = FUN_805a09a8(param_1,0x91d,0xfffffff6,param_2);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_20[0]);
      return (int)uVar2 >> 0x1f & uVar2;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar4 = s_FP_Error__invalid_flags___x_8087acf4;
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar4 = s_FP_Error__index__d_not_in__0_or_1_8087acd0;
    param_3 = param_2;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar4,param_3);
  return 0xfffffffc;
}


/* 0x80496184 */

int FUN_80496184(int param_1,uint param_2,uint *param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 local_18 [2];

  local_18[0] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar4 + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ad14,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if ((*(uint *)(*piVar4 + 0x1134c) & 0x2000000) == 0) {
        iVar1 = -0x10;
      }
      else if (param_2 < 2) {
        if (param_3 == (uint *)0x0 || param_4 == (undefined1 *)0x0) {
          iVar1 = -4;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -4;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__bad_flags_or_proto_poi_8087ad5c);
              iVar1 = -4;
            }
          }
        }
        else {
          uVar2 = FUN_805a09a8(param_1,0x91d,0xfffffff6,param_2);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_18);
          if (-1 < iVar1) {
            *param_3 = 0;
            iVar1 = FUN_8059fcc4(param_1,0x91d,local_18[0],0x8b4);
            if (iVar1 != 0) {
              *param_3 = *param_3 | 1;
            }
            iVar1 = FUN_8059fcc4(param_1,0x91d,local_18[0],0x8c2);
            if (iVar1 != 0) {
              *param_3 = *param_3 | 2;
            }
            uVar3 = FUN_8059fcc4(param_1,0x91d,local_18[0],0xe50);
            iVar1 = 0;
            *param_4 = uVar3;
          }
        }
      }
      else {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__index__d_not_in__0_or_1_8087ad38,param_2);
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804963dc */

int FUN_804963dc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *local_20 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ad84,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = -4;
        if (param_2 != 0 && param_3 != 0) {
          iVar1 = param_3 - 1;
          if (param_3 < 9) {
            iVar2 = FUN_8048acc0(param_1,local_20);
            if (iVar2 < 0) {
              return iVar2;
            }
            FUN_8055a284(*local_20[0],0xffffffff);
            if (*(char *)(local_20[0] + iVar1 * 4 + 8) != '\0') {
              iVar1 = (*(code *)local_20[0][0x2e])
                                (param_1,param_2,local_20[0][iVar1 * 4 + 10],
                                 *(undefined1 *)(local_20[0] + iVar1 * 4 + 0xb));
              FUN_8055a324(*local_20[0]);
              return iVar1;
            }
            FUN_8055a324(*local_20[0]);
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -4;
            }
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Error__udf__d_not_configured_i_8087ada8,param_3,param_1);
            }
          }
          iVar1 = -4;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804965a4 */

int FUN_804965a4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_198 [384];
  undefined4 *local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087add8,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if (param_2 == 0 || 8 < param_2) {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__udf__d_out_of_range__8087adfc,param_2);
            iVar1 = -4;
          }
        }
      }
      else {
        iVar2 = param_2 - 1;
        iVar1 = FUN_8048acc0(param_1,local_18);
        if (-1 < iVar1) {
          FUN_8055a284(*local_18[0],0xffffffff);
          if (*(char *)(local_18[0] + iVar2 * 4 + 8) == '\0') {
            FUN_8055a324(*local_18[0]);
            iVar1 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 != (undefined *)0x0) {
                (*(code *)PTR_FUN_808714d8)
                          (s_FP_Error__udf__d_not_configured_i_8087ae1c,param_2,param_1);
              }
              iVar1 = -4;
            }
          }
          else if (local_18[0][iVar2 * 4 + 9] == 0) {
            FUN_805e5050(auStack_198,0,0x180);
            iVar1 = (*(code *)local_18[0][0x2d])
                              (param_1,auStack_198,local_18[0][iVar2 * 4 + 10],
                               *(undefined1 *)(local_18[0] + iVar2 * 4 + 0xb));
            if (iVar1 < 0) {
              FUN_8055a324(*local_18[0]);
            }
            else {
              *(undefined1 *)(local_18[0] + iVar2 * 4 + 8) = 0;
              FUN_8055a324(*local_18[0]);
              iVar1 = 0;
            }
          }
          else {
            FUN_8055a324(*local_18[0]);
            iVar1 = -8;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80496804 */

int FUN_80496804(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int local_18 [2];

  iVar3 = param_3 - 1;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ae4c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_18);
        if ((-1 < iVar1) && (iVar1 = -4, param_2 != (uint *)0x0 && param_3 != 0)) {
          if ((param_3 < 9) && (iVar1 = 0, *(char *)(local_18[0] + iVar3 * 0x10 + 0x20) != '\0')) {
            puVar2 = param_2;
            do {
              if (puVar2[3] == 0) break;
              iVar1 = iVar1 + 1;
              if (puVar2[3] == param_3) goto LAB_80496a54;
              puVar2 = puVar2 + 1;
            } while (iVar1 < 8);
            if (iVar1 == 8) {
              iVar1 = -0xe;
            }
            else {
              param_2[iVar1 + 3] = param_3;
              iVar1 = local_18[0] + iVar3 * 0x10;
              if ((*(int *)(iVar1 + 0x28) != 0) && (*(int *)(iVar1 + 0x28) != 1)) {
                FUN_800ee044(s_Assertion_failed___fc_>udf_udf_i_8087ae70);
              }
              iVar1 = local_18[0] + iVar3 * 0x10;
              if (*(int *)(iVar1 + 0x28) == 0) {
                *param_2 = *param_2 | 1;
                iVar1 = 0;
              }
              else if (*(int *)(iVar1 + 0x28) == 1) {
                *param_2 = *param_2 | 2;
                iVar1 = 0;
              }
              else {
                if (((DAT_808713d0 & 0x100002) == 0x100002) &&
                   (PTR_FUN_808714d8 != (undefined *)0x0)) {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__No_hardware_UDF_matchi_8087aee0,param_3);
                }
                iVar1 = 0;
                if (*(int *)(local_18[0] + iVar3 * 0x10 + 0x28) != 1) {
                  FUN_800ee044(s_Assertion_failed__fc_>udf_udf_id_8087af10);
LAB_80496a54:
                  iVar1 = 0;
                }
              }
            }
          }
          else {
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80496a74 */

undefined4 FUN_80496a74(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_2 + 0x10) == 0) {
      return 0;
    }
    iVar1 = param_1 + (*(int *)(param_2 + 0x10) + -1) * 0x10;
    if (*(char *)(iVar1 + 0x20) == '\0') break;
    param_2 = param_2 + 4;
    iVar2 = iVar2 + 1;
    *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    if (7 < iVar2) {
      return 0;
    }
  }
  if ((DAT_808713d0 & 0x100002) != 0x100002) {
    return 0xfffffff2;
  }
  if (PTR_FUN_808714d8 == (undefined *)0x0) {
    return 0xfffffff2;
  }
  (*(code *)PTR_FUN_808714d8)(s_FP_Error__Invalid_UDF_specified_8087af5c);
  return 0xfffffff2;
}


/* 0x80496b20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80496b20(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087af80,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,auStack_28);
        if ((-1 < iVar1) && (iVar1 = FUN_8048ae44(param_1,param_2,auStack_24), -1 < iVar1)) {
          if (param_3 == (int *)0x0) {
            iVar1 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -4;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__entry____NULL__8087afa4);
                iVar1 = -4;
              }
            }
          }
          else {
            _DAT_80953120 = _DAT_80953120 + 1;
            while (iVar1 = FUN_8048b060(param_1,_DAT_80953120,2,auStack_20), -1 < iVar1) {
              _DAT_80953120 = _DAT_80953120 + 1;
              if (_DAT_80953120 == 0x1000000) {
                _DAT_80953120 = 1;
              }
            }
            *param_3 = _DAT_80953120;
            iVar1 = FUN_80497044(param_1,param_2,*param_3);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80496d10 */

int FUN_80496d10(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_40;
  int local_3c [5];

  bVar1 = *(byte *)(param_2 + 0x30);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x20) == 0) {
    return -0xe;
  }
  iVar3 = FUN_8048acc0(param_1,&local_40);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 0x150),local_3c);
  if (iVar3 < 0) {
    return iVar3;
  }
  pbVar4 = *(byte **)(param_2 + 0x34);
  iVar3 = *(int *)(pbVar4 + 0x65c);
  while (iVar3 != 0) {
    pbVar4 = *(byte **)(pbVar4 + 0x65c);
    iVar3 = *(int *)(pbVar4 + 0x65c);
  }
  bVar2 = *pbVar4;
  uVar8 = 0;
  if (0 < *(int *)(local_3c[0] + 8)) {
    do {
      iVar3 = FUN_80491928(local_3c[0],uVar8,bVar1,
                           *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
                           *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec));
      if (-1 < iVar3) {
        iVar6 = -1;
        iVar5 = 0;
        iVar3 = local_3c[0];
        if (0 < *(int *)(local_3c[0] + 8)) goto LAB_80496e24;
        goto LAB_80496e4c;
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < *(int *)(local_3c[0] + 8));
  }
  goto LAB_80496ea8;
  while( true ) {
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 0x14;
    if (*(int *)(local_3c[0] + 8) <= iVar5) break;
LAB_80496e24:
    if (*(uint *)(iVar3 + 0x28) == (uint)bVar2) {
      iVar6 = iVar5;
      break;
    }
  }
LAB_80496e4c:
  iVar3 = local_3c[0] + iVar6 * 0x14;
  iVar3 = FUN_804900ac(param_1,local_3c[0],bVar1,iVar6,uVar8,*(undefined4 *)(iVar3 + 0x30),
                       *(undefined4 *)(iVar3 + 0x2c));
  if (iVar3 < 0) {
    return iVar3;
  }
LAB_80496ea8:
  if (uVar8 == *(uint *)(local_3c[0] + 8)) {
    return -0xe;
  }
  if ((bVar1 & 1) == 0) {
    iVar3 = 1;
    if (((bVar1 & 2) == 0) && (iVar3 = 2, (bVar1 & 4) == 0)) {
      return -4;
    }
  }
  else {
    iVar3 = 0;
  }
  do {
    iVar6 = ((uint)bVar2 + iVar3) * 0x664;
    iVar5 = ((uVar8 & 0xff) + iVar3) * 0x664;
    *(int *)(iVar6 + *(int *)(local_3c[0] + 0x18) + 0x65c) = *(int *)(local_3c[0] + 0x18) + iVar5;
    *(int *)(iVar5 + *(int *)(local_3c[0] + 0x18) + 0x660) = *(int *)(local_3c[0] + 0x18) + iVar6;
    FUN_805e4eb0(iVar5 + *(int *)(local_3c[0] + 0x18) + 0xc,
                 iVar6 + *(int *)(local_3c[0] + 0x18) + 0xc,8);
    iVar5 = iVar5 + *(int *)(local_3c[0] + 0x18);
    uVar7 = uVar8 + iVar3 & 0xff;
    iVar6 = iVar3 + -1;
    (**(code **)(local_40 + 0xc0))
              (param_1,param_2,uVar7,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
               iVar3);
    FUN_8049409c(param_1,param_2,uVar7,1);
    iVar3 = iVar6;
  } while (-1 < iVar6);
  *param_3 = *(int *)(local_3c[0] + 0x18) + (uVar8 & 0xff) * 0x664;
  return 0;
}


/* 0x80497044 */

int FUN_80497044(int param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [5];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_esw_field_entry_create_i_8087afc0);
  }
  if (param_1 < 0) {
    return -3;
  }
  if ((DAT_80889b40 <= param_1) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0)) {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087aff8,param_1);
    return -0x11;
  }
  iVar2 = FUN_8048acc0(param_1,&local_40);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_8048b060(param_1,param_3,2,&local_3c);
  if (-1 < iVar2) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -8;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -8;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__entry__d_already_exist_8087b01c,param_3);
    return -8;
  }
  iVar2 = FUN_8048ae44(param_1,param_2,&local_38);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_8048ad24(param_1,*(undefined4 *)(local_38 + 0x150),&local_34);
  if (iVar2 < 0) {
    return iVar2;
  }
  local_2c[0] = *(int *)(local_38 + 0x34);
  iVar2 = 0;
  iVar5 = *(int *)(local_2c[0] + 0x65c);
  while (iVar5 != 0) {
    local_2c[0] = *(int *)(local_2c[0] + 0x65c);
    iVar2 = iVar2 + 1;
    iVar5 = *(int *)(local_2c[0] + 0x65c);
  }
  iVar5 = iVar2;
  if (local_2c[0] != 0) {
    do {
      iVar3 = FUN_804a1000(param_1,local_2c[0],local_38,&local_30);
      if (iVar3 < 0) {
        return iVar3;
      }
      if (0 < local_30) break;
      local_2c[0] = *(int *)(local_2c[0] + 0x660);
      iVar5 = iVar5 - (uint)(local_2c[0] != 0);
    } while (local_2c[0] != 0);
    if (local_2c[0] != 0) goto LAB_804972b4;
  }
  iVar3 = FUN_80496d10(param_1,local_38,local_2c);
  iVar5 = iVar2 + 1;
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar2 = FUN_804a1000(param_1,local_2c[0],local_38,&local_30);
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_804972b4:
  if (local_30 == 0) {
    iVar2 = -0xe;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar2 = -0xe;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__No_entries_free_in_sli_8087b040);
        iVar2 = -0xe;
      }
    }
  }
  else {
    iVar2 = FUN_804977fc(param_1,param_3,0xfffffffd,local_2c[0],local_38,&local_3c);
    if (-1 < iVar2) {
      *(ushort *)(local_3c + 10) = *(ushort *)(local_3c + 10) | 2;
      uVar1 = *(ushort *)(local_3c + 8);
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) &&
         ((*(byte *)(local_38 + 0x30) & 8) != 0)) {
        iVar2 = FUN_804977fc(param_1,param_3,0xfffffffd,local_2c[0],local_38,&local_3c);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(ushort *)(local_3c + 10) = *(ushort *)(local_3c + 10) | 0x42;
        *(int *)(((uint)uVar1 + *(int *)(local_34 + 0xc) / 2) * 4 + local_2c[0] + 0x25c) = local_3c;
        *(undefined4 *)((uint)*(ushort *)(local_3c + 8) * 4 + local_2c[0] + 0x25c) = 0;
        *(ushort *)(local_3c + 8) = uVar1 + (short)(*(int *)(local_34 + 0xc) / 2);
      }
      if (((*(byte *)(local_38 + 0x30) & 2) != 0) || ((*(byte *)(local_38 + 0x30) & 4) != 0)) {
        iVar2 = 0;
        local_2c[0] = *(int *)(local_38 + 0x34) + 0x664;
        if (0 < iVar5) {
          do {
            local_2c[0] = *(int *)(local_2c[0] + 0x65c);
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar5);
        }
        iVar2 = FUN_804977fc(param_1,param_3,0xfffffffd,local_2c[0],local_38,&local_3c);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(ushort *)(local_3c + 10) = *(ushort *)(local_3c + 10) | 4;
        uVar1 = *(ushort *)(local_3c + 8);
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1135c) & 0x200) != 0) &&
           ((*(byte *)(local_38 + 0x30) & 8) != 0)) {
          iVar2 = FUN_804977fc(param_1,param_3,0xfffffffd,local_2c[0],local_38,&local_3c);
          if (iVar2 < 0) {
            return iVar2;
          }
          *(ushort *)(local_3c + 10) = *(ushort *)(local_3c + 10) | 0x44;
          *(int *)(((uint)uVar1 + *(int *)(local_34 + 0xc) / 2) * 4 + local_2c[0] + 0x25c) =
               local_3c;
          *(undefined4 *)((uint)*(ushort *)(local_3c + 8) * 4 + local_2c[0] + 0x25c) = 0;
          *(ushort *)(local_3c + 8) = uVar1 + (short)(*(int *)(local_34 + 0xc) / 2);
        }
      }
      if ((*(byte *)(local_38 + 0x30) & 4) != 0) {
        iVar2 = 0;
        local_2c[0] = *(int *)(local_38 + 0x34) + 0xcc8;
        if (0 < iVar5) {
          do {
            local_2c[0] = *(int *)(local_2c[0] + 0x65c);
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar5);
        }
        iVar2 = FUN_804977fc(param_1,param_3,0xfffffffd,local_2c[0],local_38,&local_3c);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(ushort *)(local_3c + 10) = *(ushort *)(local_3c + 10) | 8;
      }
      iVar2 = FUN_804996c4(param_1,param_3,0xfffffffe);
      if (((-1 < iVar2) &&
          (((*(uint *)(local_38 + 4) & 0x200000) == 0 ||
           (iVar2 = FUN_8049b350(param_1,param_3,*(undefined4 *)(*(int *)(local_3c + 0x124) + 0x38),
                                 *(undefined4 *)(*(int *)(local_3c + 0x124) + 0x3c),
                                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
                                 *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec)),
           -1 < iVar2)))) &&
         (((*(uint *)(local_38 + 4) & 0x400000) == 0 ||
          (iVar2 = FUN_8049b43c(param_1,param_3,*(undefined4 *)(*(int *)(local_3c + 0x124) + 0x38),
                                *(undefined4 *)(*(int *)(local_3c + 0x124) + 0x3c),
                                *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8),
                                *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec)),
          -1 < iVar2)))) {
        if ((*(uint *)(local_38 + 4) & 0x100000) != 0) {
          iVar2 = FUN_8055bc8c(*(undefined4 *)(local_38 + 0x38));
          iVar5 = FUN_8055bc8c(*(undefined4 *)(local_38 + 0x3c));
          if (iVar2 + iVar5 == 1) {
            uVar6 = 0;
            do {
              uVar4 = uVar6;
              if ((int)uVar6 < 0) {
                uVar4 = uVar6 + 0x1f;
              }
              if (((*(uint *)(((int)uVar4 >> 5) * 4 + local_38 + 0x38) >> (uVar6 & 0x1f) & 1) != 0)
                 && (iVar2 = FUN_8049b188(param_1,param_3,uVar6,0xffffffff), iVar2 < 0)) {
                return iVar2;
              }
              uVar6 = uVar6 + 1;
            } while ((int)uVar6 < 0x40);
          }
        }
        if ((((*(char *)(*(int *)(local_3c + 0x120) + 1) != '\0') ||
             (iVar2 = FUN_8049f934(param_1,param_3,*(undefined4 *)(local_40 + 0x14)), -1 < iVar2))
            && (((*(uint *)(local_38 + 0xc) & 0x10000) == 0 ||
                (iVar2 = FUN_8049eb1c(param_1,param_3,5), -1 < iVar2)))) &&
           (((*(uint *)(local_38 + 0xc) & 0x20000) == 0 ||
            (iVar2 = FUN_8049eb1c(param_1,param_3,7), -1 < iVar2)))) {
          iVar2 = 0;
        }
      }
    }
  }
  return iVar2;
}


/* 0x804977fc */

int FUN_804977fc(undefined4 param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5,
                int *param_6)

{
  int iVar1;
  uint *puVar2;
  int local_30;
  int local_2c [3];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_FP__BEGIN__field_entry_phys_crea_8087b068,param_2,param_3,*param_5);
  }
  iVar1 = -4;
  if (param_4 != 0 && param_5 != (undefined4 *)0x0) {
    if (param_6 == (int *)0x0) {
      iVar1 = -4;
    }
    else {
      iVar1 = FUN_8048acc0(param_1,&local_30);
      if ((-1 < iVar1) &&
         (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_4 + 600),local_2c), -1 < iVar1)) {
        puVar2 = (uint *)FUN_80559af0(300,s_field_entry_8087b0a8);
        if (puVar2 == (uint *)0x0) {
          iVar1 = -2;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -2;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__allocation_failure_for_8087b0b4);
              iVar1 = -2;
            }
          }
        }
        else {
          FUN_805e5050(puVar2,0,300);
          *puVar2 = param_2;
          puVar2[1] = param_3;
          *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(local_30 + 0x10);
          puVar2[0x48] = param_4;
          puVar2[0x49] = (uint)param_5;
          *(undefined1 *)(puVar2 + 0x2e) = 5;
          local_30 = (param_2 & 0xff) * 4 + local_30;
          puVar2[0x4a] = *(uint *)(local_30 + 0xf4);
          *(uint **)(local_30 + 0xf4) = puVar2;
          iVar1 = 0;
          if (0 < *(int *)(local_2c[0] + 0xc)) {
            do {
              if (*(int *)(param_4 + 0x25c) == 0) {
                *(uint **)(param_4 + 0x25c) = puVar2;
                *(short *)(puVar2 + 2) = (short)iVar1;
                break;
              }
              iVar1 = iVar1 + 1;
              param_4 = param_4 + 4;
            } while (iVar1 < *(int *)(local_2c[0] + 0xc));
          }
          if (iVar1 == *(int *)(local_2c[0] + 0xc)) {
            FUN_80559be4(puVar2);
            iVar1 = -0xe;
          }
          else {
            *param_6 = (int)puVar2;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804979fc */

int FUN_804979fc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [4];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_entry_destroy_unit_8087b0e4,param_1,param_2);
  }
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar1 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar1 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b114,param_1);
              iVar1 = -0x11;
            }
          }
        }
        else {
          iVar1 = FUN_8048b2f4(param_1,param_2,local_20);
          iVar3 = 0;
          if (-1 < iVar1) {
            piVar2 = local_20;
            do {
              if ((*piVar2 != 0) && (iVar1 = FUN_80497b6c(param_1,*piVar2), iVar1 < 0)) {
                return iVar1;
              }
              iVar3 = iVar3 + 1;
              piVar2 = piVar2 + 1;
            } while (iVar3 < 4);
            iVar1 = 0;
          }
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


/* 0x80497b6c */

int FUN_80497b6c(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int local_18;
  undefined4 local_14;

  if (param_2 == (uint *)0x0) {
    iVar4 = -4;
  }
  else {
    iVar4 = FUN_8048acc0(param_1,&local_18);
    if ((((-1 < iVar4) &&
         ((uVar5 = param_2[0x48], param_2[0x43] == 0 || (iVar4 = FUN_804a21ac(param_2), -1 < iVar4))
         )) && (((*(ushort *)((int)param_2 + 10) & 0x30) == 0 ||
                (((iVar4 = FUN_8048acc0(param_1,&local_18), -1 < iVar4 &&
                  (iVar4 = FUN_804a0e70(param_1,param_2,&local_14), -1 < iVar4)) &&
                 (iVar4 = (**(code **)(local_18 + 0xd4))(param_1,param_2,local_14), -1 < iVar4))))))
       && ((FUN_804a0138(param_2,0), param_2[0x45] == 0 ||
           (iVar4 = FUN_804a31b4(param_2), -1 < iVar4)))) {
      iVar4 = 0;
      do {
        if (((*(int *)(uVar5 + 0x25c) != 0) && (*param_2 == **(uint **)(uVar5 + 0x25c))) &&
           (*(short *)((int)param_2 + 10) == *(short *)(*(int *)(uVar5 + 0x25c) + 10))) {
          *(undefined4 *)(uVar5 + 0x25c) = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        uVar5 = uVar5 + 4;
      } while (iVar4 < 0x100);
      local_18 = (*param_2 & 0xff) * 4 + local_18;
      puVar3 = *(uint **)(local_18 + 0xf4);
      puVar2 = (uint *)0x0;
      while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
        if (puVar1 == param_2) {
          if (puVar2 == (uint *)0x0) {
            *(uint *)(local_18 + 0xf4) = param_2[0x4a];
          }
          else {
            puVar2[0x4a] = param_2[0x4a];
          }
          break;
        }
        puVar2 = puVar1;
        puVar3 = (uint *)puVar1[0x4a];
      }
      FUN_80559be4(param_2);
      iVar4 = 0;
    }
  }
  return iVar4;
}


/* 0x80497d28 */

int FUN_80497d28(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int local_28;
  int local_24;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_entry_destroy_all__8087b138,param_1);
  }
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar1 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar1 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b164,param_1);
              iVar1 = -0x11;
            }
          }
        }
        else {
          iVar1 = FUN_8048acc0(param_1,&local_28);
          if (-1 < iVar1) {
            iVar6 = *(int *)(local_28 + 0xa0);
            iVar1 = 0;
            if ((iVar6 != 0) &&
               (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(iVar6 + 0x150),&local_24), -1 < iVar1))
            {
              do {
                if ((*(byte *)(iVar6 + 0x30) & 8) == 0) {
                  iVar1 = *(int *)(local_24 + 0xc);
                }
                else {
                  iVar1 = *(int *)(local_24 + 0xc) / 2;
                }
                iVar5 = *(int *)(iVar6 + 0x34);
                if (iVar5 != 0) {
                  do {
                    uVar4 = 0;
                    if (0 < iVar1) {
                      uVar2 = 0;
                      do {
                        iVar3 = uVar2 * 4 + iVar5;
                        if ((*(int *)(iVar3 + 0x25c) != 0) &&
                           (iVar3 = FUN_804979fc(param_1,**(undefined4 **)(iVar3 + 0x25c)),
                           iVar3 < 0)) {
                          return iVar3;
                        }
                        uVar4 = uVar4 + 1;
                        uVar2 = uVar4 & 0xffff;
                      } while ((int)(uVar4 & 0xffff) < iVar1);
                    }
                    iVar5 = *(int *)(iVar5 + 0x65c);
                  } while (iVar5 != 0);
                }
                iVar6 = *(int *)(iVar6 + 0x174);
                iVar1 = 0;
              } while (iVar6 != 0);
            }
          }
        }
      }
    }
    else {
      iVar1 = -3;
    }
  }
  return iVar1;
}


/* 0x80497f3c */

int FUN_80497f3c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b188,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b060(param_1,param_2,2,auStack_20);
        if (-1 < iVar1) {
          if (param_3 == (int *)0x0) {
            iVar1 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -4;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__dst_entry____NULL_8087b1ac);
                iVar1 = -4;
              }
            }
          }
          else {
            *param_3 = param_2 + 1;
            while (iVar1 = FUN_8048b060(param_1,*param_3,2,auStack_1c), -1 < iVar1) {
              *param_3 = *param_3 + 1;
              if (0x1000000 < *param_3) {
                FUN_800ee044(s_Assertion_failed___dst_entry_<___8087b1cc);
              }
            }
            iVar1 = FUN_80498100(param_1,param_2,*param_3);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498100 */

int FUN_80498100(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_50 [4];
  int local_40 [4];
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b224,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b2f4(param_1,param_2,local_50);
        if ((-1 < iVar1) &&
           (iVar1 = FUN_80497044(param_1,**(undefined4 **)(local_50[0] + 0x124),param_3), -1 < iVar1
           )) {
          iVar1 = FUN_8048b2f4(param_1,param_3,local_40);
          iVar4 = 0;
          if (-1 < iVar1) {
            piVar2 = local_50;
            do {
              if (*piVar2 != 0) {
                FUN_805e4eb0(piVar2[4] + 0x10,*piVar2 + 0x10,0xf8);
              }
              iVar4 = iVar4 + 1;
              piVar2 = piVar2 + 1;
            } while (iVar4 < 4);
            iVar1 = FUN_804a29dc(param_1,param_2,&local_30);
            if (((iVar1 != 0) || (iVar1 = FUN_804a1a70(param_1,param_3), -1 < iVar1)) &&
               ((iVar1 = FUN_804a3868(param_1,param_2,&local_30), iVar1 != 0 ||
                (((iVar1 = FUN_804a2ad0(param_1,param_3), -1 < iVar1 &&
                  (((FUN_804a0228(param_1,param_3,0x38,*(undefined4 *)(local_30 + 0x118),
                                  *(undefined1 *)(local_30 + 0x11c)),
                    *(int *)(local_30 + 0x118) == 1 &&
                    ((*(int *)(local_30 + 0x118) != 1 || (*(char *)(local_30 + 0x11c) != '\x01'))))
                   || ((iVar1 = FUN_804a35d8(param_1,param_2,1,&local_2c,local_28), -1 < iVar1 &&
                       (iVar1 = FUN_804a32e0(param_1,param_3,1,local_2c,local_28[0]), -1 < iVar1))))
                  )) && (((*(int *)(local_30 + 0x118) == 1 &&
                          ((*(int *)(local_30 + 0x118) != 1 ||
                           (*(char *)(local_30 + 0x11c) != '\x02')))) ||
                         ((iVar1 = FUN_804a35d8(param_1,param_2,2,&local_2c,local_28), -1 < iVar1 &&
                          (iVar1 = FUN_804a32e0(param_1,param_3,2,local_2c,local_28[0]), -1 < iVar1)
                          ))))))))) {
              iVar1 = 0;
              piVar2 = local_50;
              do {
                if (*piVar2 != 0) {
                  for (puVar3 = *(undefined4 **)(*piVar2 + 0x108); puVar3 != (undefined4 *)0x0;
                      puVar3 = (undefined4 *)puVar3[4]) {
                    FUN_804a0228(param_1,param_3,*puVar3,puVar3[1],puVar3[2]);
                  }
                }
                iVar1 = iVar1 + 1;
                piVar2 = piVar2 + 1;
              } while (iVar1 < 4);
              *(undefined1 *)(local_40[0] + 0x11d) = *(undefined1 *)(local_50[0] + 0x11d);
              *(undefined1 *)(local_40[0] + 0x11e) = *(undefined1 *)(local_50[0] + 0x11e);
              *(ushort *)(local_40[0] + 10) = *(ushort *)(local_40[0] + 10) | 1;
              iVar1 = FUN_804996c4(param_1,param_3,*(undefined4 *)(local_50[0] + 4));
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498470 */

int FUN_80498470(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b248,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_18);
        if (-1 < iVar1) {
          FUN_8055a284(*local_18[0],0xffffffff);
          iVar1 = FUN_804988b4(param_1,param_2);
          FUN_8055a324(*local_18[0]);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498594 */

int FUN_80498594(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_18;
  int local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b26c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_18);
        if (-1 < iVar1) {
          FUN_8055a284(*local_18,0xffffffff);
          iVar1 = FUN_8048b060(param_1,param_2,2,&local_14);
          if (-1 < iVar1) {
            if ((*(ushort *)(local_14 + 10) & 1) == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = FUN_804988b4(param_1,param_2);
            }
          }
          FUN_8055a324(*local_18);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804986fc */

undefined4 FUN_804986fc(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar3 = *param_2;
    uVar1 = 0;
    if ((*(ushort *)(iVar3 + 10) & 0x100) != 0) {
      if ((*(byte *)(*(int *)(iVar3 + 0x124) + 0x30) & 8) == 0) {
        iVar2 = param_2[1];
      }
      else {
        iVar2 = param_2[2];
      }
      FUN_804a0138(iVar2,1);
      uVar1 = 0;
      *(ushort *)(iVar3 + 10) = *(ushort *)(iVar3 + 10) & 0xfeff;
    }
  }
  return uVar1;
}


/* 0x80498778 */

int FUN_80498778(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int local_18 [2];

  if (param_2 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar3 = *param_2;
    iVar2 = *(int *)(iVar3 + 0x124);
    if (((*(byte *)(iVar2 + 0x30) & 2) != 0) || (iVar1 = 0, (*(byte *)(iVar2 + 0x30) & 4) != 0)) {
      if ((*(byte *)(iVar2 + 0x30) & 8) == 0) {
        iVar2 = param_2[1];
      }
      else {
        iVar2 = param_2[2];
      }
      iVar1 = 0;
      if (*(int *)(iVar2 + 0x114) != 0) {
        *(ushort *)(iVar3 + 10) = *(ushort *)(iVar3 + 10) | 0x100;
        for (puVar4 = *(uint **)(iVar3 + 0x108); iVar1 = 0, puVar4 != (uint *)0x0;
            puVar4 = (uint *)puVar4[4]) {
          if (((0x28 < *puVar4) && (*puVar4 < 0x37)) || ((0x41 < *puVar4 && (*puVar4 < 0x46)))) {
            iVar3 = FUN_804a0064(*puVar4,puVar4[1],puVar4[2],local_18);
            if (iVar3 < 0) {
              FUN_804a0138(iVar2,1);
              return iVar3;
            }
            *(undefined4 *)(local_18[0] + 0x10) = *(undefined4 *)(iVar2 + 0x108);
            *(int *)(iVar2 + 0x108) = local_18[0];
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804988b4 */

int FUN_804988b4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_34 [5];
  undefined4 *local_20;
  undefined4 local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b290,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_policy_install___d_8087b2b4,param_1,param_2);
        }
        iVar1 = FUN_8048acc0(param_1,&local_20);
        if ((-1 < iVar1) && (iVar1 = FUN_8048b2f4(param_1,param_2,aiStack_34 + 1), -1 < iVar1)) {
          FUN_8055a284(*local_20,0xffffffff);
          iVar1 = FUN_80498778(param_1,aiStack_34 + 1);
          if (-1 < iVar1) {
            iVar4 = 3;
            iVar2 = 0xc;
            do {
              piVar3 = (int *)((int)aiStack_34 + iVar2 + 4);
              if (*piVar3 != 0) {
                iVar2 = *piVar3;
                iVar1 = FUN_804a0e70(param_1,iVar2,&local_1c);
                if (((iVar1 < 0) ||
                    (((*(int *)(iVar2 + 0x114) != 0 &&
                      ((*(byte *)(*(int *)(iVar2 + 0x114) + 0x16) & 3) != 0)) &&
                     (iVar1 = (*(code *)local_20[0x3b])(param_1,iVar2), iVar1 < 0)))) ||
                   (iVar1 = (*(code *)local_20[0x3a])(param_1,iVar2,local_1c), iVar1 < 0)) break;
                *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) & 0xfffe;
                *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) | 0x80;
              }
              iVar4 = iVar4 + -1;
              iVar2 = iVar4 * 4;
            } while (-1 < iVar4);
            FUN_804986fc(param_1,aiStack_34 + 1);
          }
          FUN_8055a324(*local_20);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498b10 */

int FUN_80498b10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28 [5];
  undefined4 local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b2dc,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_policy_install___d_8087b300,param_1,param_2);
        }
        iVar1 = FUN_8048acc0(param_1,local_28 + 4);
        if (-1 < iVar1) {
          iVar1 = FUN_8048b2f4(param_1,param_2,local_28);
          iVar3 = 0;
          if (-1 < iVar1) {
            iVar1 = 0;
            do {
              if (*(int *)((int)local_28 + iVar1) != 0) {
                iVar2 = *(int *)((int)local_28 + iVar1);
                iVar1 = FUN_804a0e70(param_1,iVar2,&local_14);
                if (iVar1 < 0) {
                  return iVar1;
                }
                iVar1 = (**(code **)(local_28[4] + 200))(param_1,iVar2,local_14);
                if (iVar1 < 0) {
                  return iVar1;
                }
                if (*(int *)(iVar2 + 0x114) != 0) {
                  if ((*(byte *)(iVar2 + 0x11c) & 1) != 0) {
                    *(byte *)(*(int *)(iVar2 + 0x114) + 0x16) =
                         *(byte *)(*(int *)(iVar2 + 0x114) + 0x16) | 2;
                  }
                  if ((*(byte *)(iVar2 + 0x11c) & 2) != 0) {
                    *(byte *)(*(int *)(iVar2 + 0x114) + 0x16) =
                         *(byte *)(*(int *)(iVar2 + 0x114) + 0x16) | 1;
                  }
                }
                *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) & 0xff7f;
              }
              iVar3 = iVar3 + 1;
              iVar1 = iVar3 * 4;
            } while (iVar3 < 4);
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498d18 */

int FUN_80498d18(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_10 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b328,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if (param_3 == (undefined4 *)0x0) {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__prio__NULL_8087b34c);
            iVar1 = -4;
          }
        }
      }
      else {
        iVar1 = FUN_8048b060(param_1,param_2,2,local_10);
        if (-1 < iVar1) {
          iVar1 = 0;
          *param_3 = *(undefined4 *)(local_10[0] + 4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x80498e60 */

int FUN_80498e60(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_38 [4];

  iVar3 = *(int *)(param_2 + 0x124);
  iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(iVar3 + 0x150),local_38);
  if (-1 < iVar1) {
    if ((*(byte *)(iVar3 + 0x30) & 8) == 0) {
      iVar1 = *(int *)(local_38[0] + 0xc);
    }
    else {
      iVar1 = *(int *)(local_38[0] + 0xc) / 2;
    }
    iVar6 = -1;
    for (iVar3 = *(int *)(iVar3 + 0x34); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x65c)) {
      iVar5 = 0;
      if (0 < iVar1) {
        iVar4 = iVar3;
        do {
          if (*(int *)(iVar4 + 0x25c) == param_2) {
            iVar6 = 1;
          }
          else if (*(int *)(iVar4 + 0x25c) != 0) {
            if (iVar6 == -1) {
              iVar2 = FUN_80499d7c(*(undefined4 *)(*(int *)(iVar4 + 0x25c) + 4),param_3);
              if (iVar2 < 0) {
                return 1;
              }
            }
            else {
              iVar2 = FUN_80499d7c(*(undefined4 *)(*(int *)(iVar4 + 0x25c) + 4),param_3);
              if (0 < iVar2) {
                return 1;
              }
            }
          }
          iVar5 = iVar5 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar5 < iVar1);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x80498fa4 */

int FUN_80498fa4(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                int param_6,int param_7,int param_8,int param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_80;
  int local_7c;
  int local_78 [3];
  undefined4 *local_6c;
  int local_64;
  int local_5c;

  iVar6 = 0;
  iVar8 = 0;
  iVar7 = 0;
  local_5c = 0;
  if (param_3 == (undefined4 *)0x0 || param_7 == 0) {
    return -4;
  }
  local_6c = param_3;
  local_64 = param_4;
  iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_7 + 600),&local_80);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((*(byte *)(param_2 + 0x30) & 8) == 0) {
    iVar1 = *(int *)(local_80 + 0xc);
  }
  else {
    iVar1 = *(int *)(local_80 + 0xc) / 2;
  }
  if (param_5 != 0) {
    local_5c = 1;
    iVar8 = param_6;
    if (param_7 != param_5) {
      iVar5 = param_7;
      do {
        puVar4 = *(undefined4 **)(iVar5 + 0x25c);
        iVar8 = iVar8 + iVar1;
        if (puVar4 == (undefined4 *)0x0) {
          FUN_800ee044(s_Assertion_failed__f_ent____NULL__8087b364);
        }
        FUN_804a29dc(param_1,*puVar4,&local_7c);
        if (local_7c != 0) {
          if (*(short *)(*(int *)(local_7c + 0x10c) + 4) != 1) {
            local_5c = 0;
            break;
          }
          if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) &&
             ((*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)) {
            uVar3 = 0;
            if (0 < *(int *)(local_80 + 0x10)) {
              do {
                uVar2 = uVar3;
                if ((int)uVar3 < 0) {
                  uVar2 = uVar3 + 0x1f;
                }
              } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)(iVar5 + 0x660) + 4)) &
                        1 << (uVar3 & 0x1f)) != 0) &&
                      (uVar3 = uVar3 + 1, (int)uVar3 < *(int *)(local_80 + 0x10)));
            }
            if (uVar3 == *(uint *)(local_80 + 0x10)) {
              local_5c = 0;
              break;
            }
          }
        }
        FUN_804a3868(param_1,*puVar4,local_78);
        if (local_78[0] != 0) {
          if (*(short *)(*(int *)(local_78[0] + 0x114) + 0x14) != 1) {
            local_5c = 0;
            break;
          }
          if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) &&
             ((*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)) {
            uVar3 = 0;
            if (0 < iVar1 / 2) {
              do {
                uVar2 = uVar3;
                if ((int)uVar3 < 0) {
                  uVar2 = uVar3 + 0x1f;
                }
              } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)(iVar5 + 0x660) + 8)) &
                        1 << (uVar3 & 0x1f)) != 0) && (uVar3 = uVar3 + 1, (int)uVar3 < iVar1 / 2));
            }
            if (uVar3 == iVar1 / 2) {
              local_5c = 0;
              break;
            }
          }
        }
        iVar5 = *(int *)(iVar5 + 0x660);
      } while (iVar5 != param_5);
    }
    iVar8 = iVar8 - local_64;
  }
  if (param_9 != 0) {
    param_6 = iVar1 - param_6;
    iVar6 = 1;
    if (param_7 != param_9) {
      iVar7 = param_7;
      do {
        puVar4 = *(undefined4 **)(iVar7 + iVar1 * 4 + 600);
        param_6 = param_6 + iVar1;
        if (puVar4 == (undefined4 *)0x0) {
          FUN_800ee044(s_Assertion_failed__f_ent____NULL__8087b3a0);
        }
        FUN_804a29dc(param_1,*puVar4,&local_7c);
        if (local_7c != 0) {
          if (*(short *)(*(int *)(local_7c + 0x10c) + 4) != 1) {
            iVar6 = 0;
            break;
          }
          if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) &&
             ((*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)) {
            uVar3 = 0;
            if (0 < *(int *)(local_80 + 0x10)) {
              do {
                uVar2 = uVar3;
                if ((int)uVar3 < 0) {
                  uVar2 = uVar3 + 0x1f;
                }
              } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)(iVar7 + 0x65c) + 4)) &
                        1 << (uVar3 & 0x1f)) != 0) &&
                      (uVar3 = uVar3 + 1, (int)uVar3 < *(int *)(local_80 + 0x10)));
            }
            if (uVar3 == *(uint *)(local_80 + 0x10)) {
              iVar6 = 0;
              break;
            }
          }
        }
        FUN_804a3868(param_1,*puVar4,local_78);
        if (local_78[0] != 0) {
          if (*(short *)(*(int *)(local_78[0] + 0x114) + 0x14) != 1) {
            iVar6 = 0;
            break;
          }
          if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) &&
             ((*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)) {
            uVar3 = 0;
            if (0 < iVar1 / 2) {
              do {
                uVar2 = uVar3;
                if ((int)uVar3 < 0) {
                  uVar2 = uVar3 + 0x1f;
                }
              } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)(iVar7 + 0x65c) + 8)) &
                        1 << (uVar3 & 0x1f)) != 0) && (uVar3 = uVar3 + 1, (int)uVar3 < iVar1 / 2));
            }
            if (uVar3 == iVar1 / 2) {
              iVar6 = 0;
              break;
            }
          }
        }
        iVar7 = *(int *)(iVar7 + 0x65c);
      } while (iVar7 != param_9);
    }
    iVar7 = param_6 - (iVar1 - param_8);
  }
  puVar4 = local_6c;
  if (local_5c == 1) {
    if ((iVar6 != 1) || (iVar8 < iVar7)) {
      *param_10 = -1;
      goto LAB_8049946c;
    }
  }
  else if (iVar6 != 1) {
    return 0;
  }
  *param_10 = iVar6;
LAB_8049946c:
  iVar8 = 1;
  if (local_6c[0x48] != param_7) {
    FUN_804a29dc(param_1,*local_6c,&local_7c);
    if (local_7c != 0) {
      if (*(short *)(*(int *)(local_7c + 0x10c) + 4) != 1) {
        return 0;
      }
      if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) && ((*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)
         ) {
        uVar3 = 0;
        if (0 < *(int *)(local_80 + 0x10)) {
          do {
            uVar2 = uVar3;
            if ((int)uVar3 < 0) {
              uVar2 = uVar3 + 0x1f;
            }
          } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_7 + 4)) & 1 << (uVar3 & 0x1f))
                    != 0) && (uVar3 = uVar3 + 1, (int)uVar3 < *(int *)(local_80 + 0x10)));
        }
        if (uVar3 == *(uint *)(local_80 + 0x10)) {
          return 0;
        }
      }
    }
    FUN_804a3868(param_1,*puVar4,local_78);
    if (local_78[0] == 0) {
      iVar8 = 1;
    }
    else {
      iVar8 = 0;
      if (*(short *)(*(int *)(local_78[0] + 0x114) + 0x14) == 1) {
        iVar8 = 1;
        if (((*(byte *)(puVar4[0x49] + 0x30) & 1) != 0) &&
           (iVar8 = 1, (*(byte *)(puVar4[0x49] + 0x30) & 8) == 0)) {
          uVar3 = 0;
          if (0 < iVar1 / 2) {
            do {
              uVar2 = uVar3;
              if ((int)uVar3 < 0) {
                uVar2 = uVar3 + 0x1f;
              }
            } while (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(param_7 + 8)) &
                      1 << (uVar3 & 0x1f)) != 0) && (uVar3 = uVar3 + 1, (int)uVar3 < iVar1 / 2));
          }
          iVar8 = 1;
          if (uVar3 == iVar1 / 2) {
            iVar8 = 0;
          }
        }
      }
    }
  }
  return iVar8;
}


/* 0x80499654 */

undefined4 FUN_80499654(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_18 [2];

  iVar1 = *(int *)(param_2 + 0x34);
  while( true ) {
    if (iVar1 == 0) {
      return 1;
    }
    FUN_804a1000(param_1,iVar1,param_2,local_18);
    if (local_18[0] != 0) break;
    iVar1 = *(int *)(iVar1 + 0x65c);
    local_18[0] = 0;
  }
  return 0;
}


/* 0x804996c4 */

int FUN_804996c4(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int local_90 [4];
  undefined4 *local_80;
  int local_7c;
  int local_78 [3];
  int local_6c;
  undefined4 local_64;
  byte *local_5c;
  byte *local_54;
  ushort local_4a;
  undefined2 local_42;
  int local_3c;
  int local_34;

  uVar7 = 0;
  pbVar9 = (byte *)0x0;
  local_64 = 0;
  local_5c = (byte *)0x0;
  local_54 = (byte *)0x0;
  local_4a = 0;
  local_42 = 0;
  local_3c = 1;
  local_34 = 0;
  local_6c = param_3;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_esw_field_entry_prio_set_8087b3dc,param_2,param_3);
  }
  if (param_1 < 0) {
    return -3;
  }
  if ((DAT_80889b40 <= param_1) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0)) {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b414,param_1);
    return -0x11;
  }
  iVar2 = FUN_8048acc0(param_1,&local_80);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_8048b2f4(param_1,param_2,local_90);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*(int *)(local_90[0] + 4) == local_6c) {
    return 0;
  }
  iVar10 = *(int *)(local_90[0] + 0x124);
  FUN_8055a284(*local_80,0xffffffff);
  DAT_80878680 = 0;
  iVar2 = FUN_80498e60(param_1,local_90[0],local_6c);
  if (iVar2 == 0) {
LAB_80499cc4:
    iVar2 = 0;
    piVar4 = local_90;
    do {
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = local_6c;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < 4);
    if (*(int *)(iVar10 + 0x158) < local_6c) {
      *(int *)(iVar10 + 0x158) = local_6c;
    }
    if ((-1 < local_6c) && ((local_6c < *(int *)(iVar10 + 0x154) || (*(int *)(iVar10 + 0x154) < 0)))
       ) {
      *(int *)(iVar10 + 0x154) = local_6c;
    }
    FUN_8055a324(*local_80);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_8048ad24(param_1,*(undefined4 *)(iVar10 + 0x150),&local_7c);
    if (iVar2 < 0) {
      return iVar2;
    }
    if ((*(byte *)(iVar10 + 0x30) & 8) == 0) {
      iVar2 = *(int *)(local_7c + 0xc);
    }
    else {
      iVar2 = *(int *)(local_7c + 0xc) / 2;
    }
    if (iVar2 <= (int)(uint)*(ushort *)(local_90[0] + 8)) {
      return -1;
    }
    iVar3 = FUN_80499654(param_1,iVar10);
    if (iVar3 == 1) {
      if ((*(ushort *)(local_90[0] + 10) & 0x80) == 0) {
        local_64 = FUN_8055a034();
        local_34 = 1;
        *(undefined4 *)
         ((uint)*(ushort *)(local_90[0] + 8) * 4 + *(int *)(local_90[0] + 0x120) + 0x25c) = 0;
        goto LAB_80499934;
      }
    }
    else {
LAB_80499934:
      pbVar6 = *(byte **)(iVar10 + 0x34);
      if (pbVar6 != (byte *)0x0) {
        do {
          uVar8 = 0;
          if (0 < iVar2) {
            pbVar5 = pbVar6;
            do {
              if (local_90[0] != *(int *)(pbVar5 + 0x25c)) {
                if (*(int *)(pbVar5 + 0x25c) == 0) {
                  local_5c = pbVar6;
                  local_4a = (ushort)uVar8;
                }
                else {
                  iVar3 = FUN_80499d7c(local_6c,*(undefined4 *)(*(int *)(pbVar5 + 0x25c) + 4));
                  if (0 < iVar3) {
                    pbVar9 = pbVar6;
                    if (((DAT_808713d0 & 0x100010) == 0x100010) &&
                       (PTR_FUN_808714d8 != (undefined *)0x0)) {
                      (*(code *)PTR_FUN_808714d8)(s_Found_target_slice_idx__d_8087b438,uVar8);
                    }
                    break;
                  }
                }
              }
              uVar8 = uVar8 + 1;
              pbVar5 = pbVar5 + 4;
            } while ((int)uVar8 < iVar2);
            uVar7 = uVar8;
            if ((int)uVar8 < iVar2) break;
          }
          pbVar6 = *(byte **)(pbVar6 + 0x65c);
          uVar7 = uVar8;
        } while (pbVar6 != (byte *)0x0);
        do {
          if (pbVar6 == (byte *)0x0) break;
          if ((int)uVar8 < iVar2) {
            pbVar5 = pbVar6 + uVar8 * 4;
            do {
              if (*(int *)(pbVar5 + 0x25c) == 0) {
                local_54 = pbVar6;
                local_42 = (short)uVar8;
                break;
              }
              uVar8 = uVar8 + 1;
              pbVar5 = pbVar5 + 4;
            } while ((int)uVar8 < iVar2);
          }
          if (local_54 != (byte *)0x0) break;
          pbVar6 = *(byte **)(pbVar6 + 0x65c);
          uVar8 = 0;
        } while( true );
      }
      if (local_34 == 1) {
        *(int *)((uint)*(ushort *)(local_90[0] + 8) * 4 + *(int *)(local_90[0] + 0x120) + 0x25c) =
             local_90[0];
        FUN_8055a000(local_64);
      }
      uVar1 = local_42;
      if (local_5c != (byte *)0x0 || local_54 != (byte *)0x0) {
        if (pbVar9 == (byte *)0x0) {
          pbVar9 = *(byte **)(iVar10 + 0x34);
          iVar3 = *(int *)(pbVar9 + 0x65c);
          while (iVar3 != 0) {
            pbVar9 = *(byte **)(pbVar9 + 0x65c);
            iVar3 = *(int *)(pbVar9 + 0x65c);
          }
          if ((pbVar9 != local_5c) || (uVar7 = (uint)local_4a, uVar7 != iVar2 - 1U)) {
            uVar7 = iVar2 - 1;
            local_3c = 0;
            goto LAB_80499b08;
          }
          pbVar9 = local_5c;
        }
        else {
LAB_80499b08:
          iVar3 = FUN_80498fa4(param_1,iVar10,local_90[0],local_4a,local_5c,uVar7,pbVar9,local_42,
                               local_54,local_78);
          if (iVar3 == 0) {
            FUN_8055a324(*local_80);
            return -4;
          }
          if (local_78[0] == 1) {
            if (*(int *)(pbVar9 + uVar7 * 4 + 0x25c) != 0) {
              iVar2 = FUN_80499e3c(param_1,iVar10,pbVar9,uVar7 & 0xffff,local_54,uVar1);
LAB_80499c00:
              if (iVar2 != 0) {
                FUN_8055a324(*local_80);
                return iVar2;
              }
            }
          }
          else {
            pbVar6 = pbVar9 + uVar7 * 4;
            if (local_3c == 1) {
              uVar7 = uVar7 - 1;
              if (uVar7 == 0xffffffff) {
                uVar7 = iVar2 - 1;
                pbVar9 = *(byte **)(pbVar9 + 0x660);
              }
              pbVar6 = pbVar9 + uVar7 * 4;
            }
            if (*(int *)(pbVar6 + 0x25c) != 0) {
              iVar2 = FUN_80499fb8(param_1,iVar10,pbVar9,uVar7 & 0xffff,local_5c,local_4a);
              goto LAB_80499c00;
            }
          }
        }
        if ((uint)*pbVar9 * *(int *)(local_7c + 0xc) + uVar7 !=
            (uint)*(ushort *)(local_90[0] + 8) +
            (uint)**(byte **)(local_90[0] + 0x120) * *(int *)(local_7c + 0xc)) {
          if (local_34 != 0) {
            DAT_80878680 = 1;
          }
          iVar2 = FUN_8049a148(param_1,local_90[0]);
          if (iVar2 != 0) {
            FUN_8055a324(*local_80);
            DAT_80878680 = 0;
            return iVar2;
          }
          DAT_80878680 = 0;
        }
        goto LAB_80499cc4;
      }
    }
    FUN_8055a324(*local_80);
    iVar2 = -0xf;
  }
  return iVar2;
}


/* 0x80499d7c */

uint FUN_80499d7c(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 == param_2) {
    uVar1 = 0;
    goto LAB_80499de8;
  }
  uVar1 = 1;
  if (param_1 == -1) goto LAB_80499de8;
  if (param_2 == -1) {
LAB_80499dc8:
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
    if (param_1 == -3) goto LAB_80499de8;
    if (param_2 != -3) {
      if (param_1 == -2) goto LAB_80499dc8;
      if (param_2 != -2) {
        uVar1 = -(uint)(param_1 < param_2) | 1;
        goto LAB_80499de8;
      }
    }
    uVar1 = 1;
  }
LAB_80499de8:
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s__field_entry_prio_cmp__first___x_8087b454,param_1,param_2,uVar1);
  }
  return uVar1;
}


/* 0x80499e3c */

int FUN_80499e3c(undefined4 param_1,int param_2,byte *param_3,uint param_4,byte *param_5,
                ushort param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];

  uVar2 = (uint)param_6;
  if (param_3 == (byte *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_3 + 600),local_28);
    if (-1 < iVar1) {
      if ((*(byte *)(param_2 + 0x30) & 8) == 0) {
        iVar4 = *(int *)(local_28[0] + 0xc);
      }
      else {
        iVar4 = *(int *)(local_28[0] + 0xc) / 2;
      }
      uVar3 = uVar2;
      while (iVar1 = 0, (param_4 & 0xffff) < uVar2 || param_3 != param_5) {
        if (uVar2 == 0) {
          FUN_8049a148(param_1,*(undefined4 *)(*(byte **)(param_5 + 0x660) + iVar4 * 4 + 600),
                       ((uint)*param_5 * *(int *)(local_28[0] + 0xc) + 1) -
                       ((uint)**(byte **)(param_5 + 0x660) * *(int *)(local_28[0] + 0xc) + iVar4));
        }
        else {
          iVar1 = FUN_8049a148(param_1,*(undefined4 *)(param_5 + uVar2 * 4 + 600),1);
          if (iVar1 < 0) {
            return iVar1;
          }
        }
        uVar2 = uVar3 & 0xffff;
        uVar3 = uVar3 - 1;
        if (uVar2 == 0) {
          uVar3 = iVar4 - 1;
          param_5 = *(byte **)(param_5 + 0x660);
          uVar2 = uVar3 & 0xffff;
        }
        else {
          uVar2 = uVar3 & 0xffff;
        }
      }
    }
  }
  return iVar1;
}


/* 0x80499fb8 */

int FUN_80499fb8(undefined4 param_1,int param_2,byte *param_3,uint param_4,byte *param_5,
                ushort param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int local_28 [2];

  uVar2 = (uint)param_6;
  if (param_3 == (byte *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_3 + 600),local_28);
    if (-1 < iVar1) {
      if ((*(byte *)(param_2 + 0x30) & 8) == 0) {
        iVar4 = *(int *)(local_28[0] + 0xc);
      }
      else {
        iVar4 = *(int *)(local_28[0] + 0xc) / 2;
      }
      iVar1 = 0;
      if (uVar2 < (param_4 & 0xffff) || param_5 != param_3) {
        uVar3 = uVar2;
        do {
          if (uVar2 == iVar4 - 1U) {
            FUN_8049a148(param_1,*(undefined4 *)(*(byte **)(param_5 + 0x65c) + 0x25c),
                         ((uint)*param_5 * *(int *)(local_28[0] + 0xc) + iVar4) -
                         ((uint)**(byte **)(param_5 + 0x65c) * *(int *)(local_28[0] + 0xc) + 1));
          }
          else {
            iVar1 = FUN_8049a148(param_1,*(undefined4 *)(param_5 + uVar2 * 4 + 0x260),0xffffffff);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
          uVar2 = uVar3 & 0xffff;
          uVar3 = uVar3 + 1;
          if (uVar2 == iVar4 - 1U) {
            param_5 = *(byte **)(param_5 + 0x65c);
            uVar3 = 0;
          }
          uVar2 = uVar3 & 0xffff;
          iVar1 = 0;
        } while (uVar2 < (param_4 & 0xffff) || param_5 != param_3);
      }
    }
  }
  return iVar1;
}


/* 0x8049a148 */

int FUN_8049a148(undefined4 param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  uint *puVar8;
  undefined4 **ppuVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ushort uVar13;
  undefined4 *local_a0;
  int local_9c [4];
  int local_8c;
  undefined4 *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 local_78 [2];
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [8];
  int local_40 [3];
  int local_34;
  int local_2c;

  iVar12 = 0;
  bVar2 = false;
  local_34 = 0;
  local_2c = 0;
  local_84 = 0;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__BEGIN__field_entry_move_entr_8087b490,*param_2);
  }
  if (param_2 == (undefined4 *)0x0) {
    return -4;
  }
  if (param_2[0x48] == 0) {
    return -4;
  }
  if (param_2[0x49] == 0) {
    return -4;
  }
  iVar11 = param_2[0x49];
  if (param_3 == 0) {
    if ((DAT_808713d0 & 0x100004) != 0x100004) {
      return 0;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0;
    }
    (*(code *)PTR_FUN_808714d8)
              (s_FP_Warning__moving_entry__d__sam_8087b4c4,*param_2,*(undefined2 *)(param_2 + 2),
               *(undefined2 *)(param_2 + 2));
    return 0;
  }
  iVar3 = FUN_8048acc0(param_1,local_9c + 3);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_8048ad24(param_1,*(undefined4 *)(iVar11 + 0x150),&local_8c);
  if (iVar3 < 0) {
    return iVar3;
  }
  if ((*(byte *)(iVar11 + 0x30) & 8) == 0) {
    iVar3 = *(int *)(local_8c + 0xc);
  }
  else {
    iVar3 = *(int *)(local_8c + 0xc) / 2;
  }
  local_a0 = param_2;
  iVar4 = FUN_8048b14c(param_1,&local_a0);
  iVar10 = 1;
  if (iVar4 < 0) {
    return iVar4;
  }
  piVar6 = local_9c;
  do {
    if ((*piVar6 != 0) && (local_a0[0x48] != *(int *)(*piVar6 + 0x120))) {
      iVar12 = *piVar6;
      break;
    }
    iVar10 = iVar10 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar10 < 4);
  if (((int)((uint)*(ushort *)(param_2 + 2) + param_3) < 0) ||
     (iVar3 <= (int)((uint)*(ushort *)(param_2 + 2) + param_3))) {
    iVar3 = FUN_804a29dc(param_1,*param_2,&local_88);
    if (iVar3 == 0) {
      bVar2 = true;
      if (*(short *)(local_88[0x43] + 4) != 1) {
        FUN_800ee044(s_Assertion_failed__f_ent_counter__8087b4fc);
      }
      iVar3 = FUN_804a2338(param_1,local_8c,local_88,0,&local_84);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar4 = *(int *)(local_8c + 0xc);
      iVar3 = (uint)*(ushort *)(param_2 + 2) +
              (uint)*(byte *)param_2[0x48] * *(int *)(local_8c + 0xc) + param_3;
      iVar10 = iVar3 / iVar4;
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      if ((iVar4 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      if ((*(byte *)(iVar11 + 0x30) & 9) == 0) {
        iVar10 = iVar10 * 0x664;
        iVar3 = FUN_8048cb44(param_1,*(int *)(local_8c + 0x18) + iVar10,&local_80);
        if (iVar3 == 0) {
          uVar5 = *(uint *)local_88[0x43];
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 0x1f;
          }
          puVar8 = (uint *)(((int)uVar5 >> 5) * 4 + *(int *)(local_88[0x48] + 4));
          *puVar8 = *puVar8 & ~(1 << (*(uint *)local_88[0x43] & 0x1f));
          *(undefined4 *)local_88[0x43] = local_80;
          if (param_2 != local_88) {
            param_2[0x43] = local_88[0x43];
            param_2[0x44] = local_88[0x44];
            local_88[0x43] = 0;
          }
        }
        else {
          iVar3 = FUN_8048cb44(param_1,*(int *)(local_8c + 0x18) + iVar10 + 0x664,&local_80);
          if (iVar3 != 0) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -0xe;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -0xe;
            }
            pcVar7 = s_FP_Error_8087b55c;
            goto LAB_8049a9a8;
          }
          uVar5 = *(uint *)local_88[0x43];
          if ((int)uVar5 < 0) {
            uVar5 = uVar5 + 0x1f;
          }
          puVar8 = (uint *)(((int)uVar5 >> 5) * 4 + *(int *)(local_88[0x48] + 4));
          *puVar8 = *puVar8 & ~(1 << (*(uint *)local_88[0x43] & 0x1f));
          *(undefined4 *)local_88[0x43] = local_80;
          if (param_2 == local_88) {
            *(undefined4 *)(iVar12 + 0x10c) = param_2[0x43];
            *(undefined4 *)(iVar12 + 0x110) = param_2[0x44];
            param_2[0x43] = 0;
          }
        }
      }
      else {
        iVar3 = FUN_8048cb44(param_1,*(int *)(local_8c + 0x18) + iVar10 * 0x664,&local_80);
        if (iVar3 != 0) {
          if ((DAT_808713d0 & 0x100002) != 0x100002) {
            return -0xe;
          }
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            return -0xe;
          }
          pcVar7 = s_FP_Error_8087b550;
          goto LAB_8049a9a8;
        }
        uVar5 = *(uint *)local_88[0x43];
        if ((int)uVar5 < 0) {
          uVar5 = uVar5 + 0x1f;
        }
        puVar8 = (uint *)(((int)uVar5 >> 5) * 4 + *(int *)(local_88[0x48] + 4));
        *puVar8 = *puVar8 & ~(1 << (*(uint *)local_88[0x43] & 0x1f));
        *(undefined4 *)local_88[0x43] = local_80;
      }
    }
    iVar3 = FUN_804a3868(param_1,*param_2,&local_7c);
    if (iVar3 == 0) {
      if (*(short *)(local_7c[0x45] + 0x14) != 1) {
        FUN_800ee044(s_Assertion_failed__f_ent_meter_>m_8087b568);
      }
      iVar4 = *(int *)(local_8c + 0xc);
      iVar3 = (uint)*(ushort *)(param_2 + 2) +
              (uint)*(byte *)param_2[0x48] * *(int *)(local_8c + 0xc) + param_3;
      iVar10 = iVar3 / iVar4;
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      if ((iVar4 == -1) && (iVar3 == -0x80000000)) {
        trap(0x1800);
      }
      local_34 = 1;
      local_2c = (uint)*(byte *)local_7c[0x48] * *(int *)(local_8c + 0xc) +
                 *(int *)(local_7c[0x45] + 0x10) * 2;
      if ((*(byte *)(iVar11 + 0x30) & 9) == 0) {
        iVar10 = iVar10 * 0x664;
        iVar3 = FUN_804a3940(param_1,*(int *)(local_8c + 0x18) + iVar10,local_78);
        if (iVar3 == 0) {
          puVar8 = (uint *)((*(uint *)(local_7c[0x45] + 0x10) >> 5) * 4 +
                           *(int *)(local_7c[0x48] + 8));
          *puVar8 = *puVar8 & ~(local_34 << (*(uint *)(local_7c[0x45] + 0x10) & 0x1f));
          *(undefined4 *)(local_7c[0x45] + 0x10) = local_78[0];
          if (param_2 == local_7c) goto LAB_8049a9b8;
          param_2[0x45] = local_7c[0x45];
          param_2[0x46] = local_7c[0x46];
          *(undefined1 *)(param_2 + 0x47) = *(undefined1 *)(local_7c + 0x47);
        }
        else {
          iVar3 = FUN_804a3940(param_1,*(int *)(local_8c + 0x18) + iVar10 + 0x664,local_78);
          if (iVar3 != 0) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -0xe;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -0xe;
            }
            pcVar7 = s_FP_Error_8087b5c4;
            goto LAB_8049a9a8;
          }
          puVar8 = (uint *)((*(uint *)(local_7c[0x45] + 0x10) >> 5) * 4 +
                           *(int *)(local_7c[0x48] + 8));
          *puVar8 = *puVar8 & ~(local_34 << (*(uint *)(local_7c[0x45] + 0x10) & 0x1f));
          *(undefined4 *)(local_7c[0x45] + 0x10) = local_78[0];
          if (param_2 != local_7c) goto LAB_8049a9b8;
          *(undefined4 *)(iVar12 + 0x114) = param_2[0x45];
          *(undefined4 *)(iVar12 + 0x118) = param_2[0x46];
          *(undefined1 *)(iVar12 + 0x11c) = *(undefined1 *)(param_2 + 0x47);
        }
        local_7c[0x45] = 0;
      }
      else {
        iVar3 = FUN_804a3940(param_1,*(int *)(local_8c + 0x18) + iVar10 * 0x664,local_78);
        if (iVar3 != 0) {
          if ((DAT_808713d0 & 0x100002) != 0x100002) {
            return -0xe;
          }
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            return -0xe;
          }
          pcVar7 = s_FP_Error_8087b5b8;
LAB_8049a9a8:
          (*(code *)PTR_FUN_808714d8)(pcVar7);
          return -0xe;
        }
        puVar8 = (uint *)((*(uint *)(local_7c[0x45] + 0x10) >> 5) * 4 + *(int *)(local_7c[0x48] + 8)
                         );
        *puVar8 = *puVar8 & ~(local_34 << (*(uint *)(local_7c[0x45] + 0x10) & 0x1f));
        *(undefined4 *)(local_7c[0x45] + 0x10) = local_78[0];
      }
    }
  }
LAB_8049a9b8:
  if (((*(ushort *)((int)param_2 + 10) & 0x80) == 0) ||
     (iVar3 = (**(code **)(local_9c[3] + 0xcc))(param_1,&local_a0,param_3), -1 < iVar3)) {
    iVar3 = 0;
    ppuVar9 = &local_a0;
    do {
      if ((*ppuVar9 != (undefined4 *)0x0) &&
         (iVar4 = FUN_8048aef0(param_1,*ppuVar9,param_3), iVar4 < 0)) {
        return iVar4;
      }
      iVar3 = iVar3 + 1;
      ppuVar9 = ppuVar9 + 1;
    } while (iVar3 < 4);
    uVar13 = 0;
    if (bVar2) {
      local_64 = 0;
      local_68 = 0;
      local_5c = 0;
      local_60 = 0;
      iVar3 = FUN_80598374(param_1,0x4b,0xffffffff,local_84,auStack_70);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_80572574(param_1,0x4b,auStack_70,0x304,&local_68);
      iVar3 = FUN_80598374(param_1,0x4b,0xffffffff,local_84 + 1,auStack_70);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_80572574(param_1,0x4b,auStack_70,0x304,&local_60);
      FUN_805e4eb0(&local_58,local_84 * 8 + *(int *)(local_8c + 0x52c),8);
      FUN_805e4eb0(&local_50,local_84 * 8 + *(int *)(local_8c + 0x52c) + 8,8);
      FUN_804a3d98(param_1,&local_68,&local_58);
      FUN_804a3d98(param_1,&local_60,&local_50);
      uVar1 = *(ushort *)((int)param_2 + 10);
      if (((*(byte *)(iVar11 + 0x30) & 2) != 0) || ((*(byte *)(iVar11 + 0x30) & 4) != 0)) {
        uVar13 = *(ushort *)(iVar12 + 10) & 1;
      }
      iVar3 = FUN_804a23f8(param_1,*param_2,0,local_58,local_54);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = FUN_804a23f8(param_1,*param_2,1,local_50,local_4c);
      if (iVar3 < 0) {
        return iVar3;
      }
      *(ushort *)((int)param_2 + 10) = *(ushort *)((int)param_2 + 10) & (uVar1 & 1 | 0xfffe);
      if (((*(byte *)(iVar11 + 0x30) & 2) != 0) || ((*(byte *)(iVar11 + 0x30) & 4) != 0)) {
        *(ushort *)(iVar12 + 10) = *(ushort *)(iVar12 + 10) & (uVar13 | 0xfffe);
      }
    }
    iVar3 = 0;
    if (local_34 != 0) {
      iVar12 = FUN_804a3868(param_1,*param_2,local_40);
      if (iVar12 == 0) {
        iVar12 = (uint)**(byte **)(local_40[0] + 0x120) * *(int *)(local_8c + 0xc) +
                 *(int *)(*(int *)(local_40[0] + 0x114) + 0x10) * 2;
        iVar3 = FUN_80598374(param_1,0x50,0xffffffff,local_2c,auStack_48);
        if ((((-1 < iVar3) &&
             (iVar3 = FUN_80598b78(param_1,0x50,0xffffffff,iVar12,auStack_48), -1 < iVar3)) &&
            (iVar3 = FUN_80598374(param_1,0x50,0xffffffff,local_2c + 1,auStack_48), -1 < iVar3)) &&
           (iVar3 = FUN_80598b78(param_1,0x50,0xffffffff,iVar12 + 1,auStack_48), -1 < iVar3)) {
          iVar3 = 0;
        }
      }
      else {
        iVar3 = -1;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar3 = -1;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error_8087b5d0);
            iVar3 = -1;
          }
        }
      }
    }
  }
  return iVar3;
}


/* 0x8049ad18 */

int FUN_8049ad18(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [4];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b5dc,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b2f4(param_1,param_2,local_20);
        iVar3 = 0;
        if (-1 < iVar1) {
          piVar2 = local_20;
          do {
            if (*piVar2 != 0) {
              FUN_805e5050(*piVar2 + 0x10,0,0xf8);
              *(ushort *)(*piVar2 + 10) = *(ushort *)(*piVar2 + 10) | 1;
            }
            iVar3 = iVar3 + 1;
            piVar2 = piVar2 + 1;
          } while (iVar3 < 4);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049ae54 */

int FUN_8049ae54(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  int local_20;
  int local_1c;

  local_1c = 0;
  if ((((param_4 & ~param_5) != 0) && ((DAT_808713d0 & 0x100004) == 0x100004)) &&
     (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP_Warning__data___x_bits_set_th_8087b600,param_4,param_5);
  }
  iVar1 = FUN_8048b374(param_1,param_2,param_3,&local_20);
  if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_1c,local_20,param_3), -1 < iVar1)) {
    FUN_804a65b4(local_1c);
    if ((param_5 == 0xffffffff) && (*(int *)(local_1c + 0xc) != 0x20)) {
      param_5 = (1 << (*(uint *)(local_1c + 0xc) & 0x1f)) - 1;
    }
    iVar1 = FUN_8048c9fc(local_1c,local_20,param_4,param_5);
    if (-1 < iVar1) {
      iVar1 = 0;
      *(ushort *)(local_20 + 10) = *(ushort *)(local_20 + 10) | 1;
    }
  }
  return iVar1;
}


/* 0x8049af94 */

void FUN_8049af94(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 byte *param_5)

{
  int iVar1;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_8048b374();
  if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_1c,local_20,param_3), -1 < iVar1)) {
    FUN_804a65b4(local_1c);
    local_3c = (uint)param_4[0xb] |
               (uint)param_4[8] << 0x18 | (uint)param_4[9] << 0x10 | (uint)param_4[10] << 8;
    local_40 = (uint)param_4[0xf] |
               (uint)param_4[0xc] << 0x18 | (uint)param_4[0xd] << 0x10 | (uint)param_4[0xe] << 8;
    local_34 = (uint)param_4[3] |
               (uint)*param_4 << 0x18 | (uint)param_4[1] << 0x10 | (uint)param_4[2] << 8;
    local_38 = (uint)param_4[7] |
               (uint)param_4[4] << 0x18 | (uint)param_4[5] << 0x10 | (uint)param_4[6] << 8;
    local_2c = (uint)param_5[0xb] |
               (uint)param_5[8] << 0x18 | (uint)param_5[9] << 0x10 | (uint)param_5[10] << 8;
    local_30 = (uint)param_5[0xf] |
               (uint)param_5[0xc] << 0x18 | (uint)param_5[0xd] << 0x10 | (uint)param_5[0xe] << 8;
    local_24 = (uint)param_5[3] |
               (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 | (uint)param_5[2] << 8;
    local_28 = (uint)param_5[7] |
               (uint)param_5[4] << 0x18 | (uint)param_5[5] << 0x10 | (uint)param_5[6] << 8;
    FUN_8048c3cc(local_1c,local_20,&local_40,&local_30);
  }
  return;
}


/* 0x8049b188 */

undefined4 FUN_8049b188(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b63c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x14,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049b26c */

undefined4 FUN_8049b26c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b660,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x4f,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049b350 */

undefined4
FUN_8049b350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b684,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x15,param_3,param_5);
      }
    }
  }
  return uVar1;
}


/* 0x8049b43c */

undefined4
FUN_8049b43c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b6a8,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x16,param_3,param_5);
      }
    }
  }
  return uVar1;
}


/* 0x8049b528 */

undefined4 FUN_8049b528(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b6cc,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x17,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049b610 */

undefined4 FUN_8049b610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b6f0,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x26,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049b6f4 */

int FUN_8049b6f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b714,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b374(param_1,param_2,0x27,&local_18);
        if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_14,local_18,0x27), -1 < iVar1)) {
          FUN_804a65b4(local_14);
          if ((param_4 == -1) && (*(int *)(local_14 + 0xc) != 0x20)) {
            param_4 = (1 << (*(uint *)(local_14 + 0xc) & 0x1f)) + -1;
          }
          iVar1 = FUN_8048c9fc(local_14,local_18,param_3,param_4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049b860 */

undefined4
FUN_8049b860(int param_1,undefined4 param_2,int param_3,int param_4,uint param_5,uint param_6,
            int param_7)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_7 == 0x28 || param_7 == 0x2c) {
    if ((int)param_5 < 0x1e) {
      if (param_4 == -1) {
        param_4 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218);
      }
      if (param_6 == 0xffffffff) {
        param_6 = (1 << (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x121c) + 1U & 0x1f)) - 1;
      }
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar1 = FUN_8049ae54(param_1,param_2,param_7,
                           (param_3 << (*(int *)(*piVar2 + 0x121c) + 1U & 0x1f) | param_5) &
                           ~(1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)),
                           param_4 << (*(int *)(*piVar2 + 0x121c) + 1U & 0x1f) | param_6);
    }
    else {
      uVar1 = 0xfffffffc;
      if ((DAT_808713d0 & 0x100002) == 0x100002) {
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          uVar1 = 0xfffffffc;
        }
        else {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__data_port___x_too_larg_8087b780,param_5);
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xffffffff;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error___field_qualify_Port___o_8087b738);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}


/* 0x8049b9d8 */

undefined4
FUN_8049b9d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_BEGIN_bcm_field_qualify_SrcPort__8087b7a4,param_1,param_2,param_3,param_4,param_5,
               param_6);
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b818,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_8049b860(param_1,param_2,param_3,param_4,param_5,param_6,0x28);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x8049bb58 */

undefined4 FUN_8049bb58(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  if (param_5 != 0x29 && param_5 != 0x2d) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffff;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffff;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error___field_qualify_Trunk___8087b83c);
    return 0xffffffff;
  }
  iVar2 = FUN_8055ddc8(param_1,s_trunk_extend_8087b884,0);
  if (iVar2 == 0) {
    bVar1 = param_4 < 0x20;
    if (0x1f < param_3) {
      return 0xfffffffc;
    }
  }
  else {
    bVar1 = param_4 < 0x80;
    if (0x7f < param_3) {
      return 0xfffffffc;
    }
  }
  if (bVar1) {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar3 = FUN_8049ae54(param_1,param_2,param_5,
                         (param_3 & 3 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) << 1 |
                         1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f) |
                         param_3 & (1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) - 1U,
                         (param_4 & 3 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) << 1 |
                         1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f) |
                         param_4 & (1 << (*(uint *)(*piVar4 + 0x121c) & 0x1f)) - 1U);
    return uVar3;
  }
  return 0xfffffffc;
}


/* 0x8049bcf0 */

undefined4 FUN_8049bcf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_BEGIN_bcm_field_qualify_SrcTrunk_8087b894,param_1,param_2,param_3,param_4);
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b8e0,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_8049bb58(param_1,param_2,param_3,param_4,0x29);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x8049be48 */

undefined4 FUN_8049be48(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b904,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x2a,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049bf2c */

undefined4 FUN_8049bf2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b928,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x2b,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c010 */

undefined4
FUN_8049c010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_BEGIN_bcm_field_qualify_DstPort__8087b94c,param_1,param_2,param_3,param_4,param_5,
               param_6);
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087b9c0,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_8049b860(param_1,param_2,param_3,param_4,param_5,param_6,0x2c);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x8049c190 */

undefined4 FUN_8049c190(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_BEGIN_bcm_field_qualify_DstTrunk_8087b9e4,param_1,param_2,param_3,param_4);
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ba30,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_8049bb58(param_1,param_2,param_3,param_4,0x2d);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x8049c2e8 */

undefined4 FUN_8049c2e8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ba54,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x1d,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c3cc */

undefined4 FUN_8049c3cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ba78,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x1e,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c4b0 */

undefined4 FUN_8049c4b0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087ba9c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x19,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c598 */

undefined4 FUN_8049c598(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bac0,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x1a,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c680 */

undefined4 FUN_8049c680(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bae4,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x1f,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c768 */

undefined4 FUN_8049c768(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bb08,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x20,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049c850 */

undefined4 FUN_8049c850(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bb2c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 < 0x10000 && param_4 < 0x10000) {
        uVar1 = FUN_8049ae54(param_1,param_2,0x1b,param_3,param_4);
      }
      else {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 != (undefined *)0x0) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Error__LookupStatus_data___x_o_8087bb50,param_3,param_4,0xffff);
          }
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049c990 */

undefined4 FUN_8049c990(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bb94,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 < 8 && param_4 < 8) {
        uVar1 = FUN_8049ae54(param_1,param_2,0x33,param_3,param_4);
      }
      else {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 != (undefined *)0x0) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Error__IpInfo_data___x_or_mas_8087bbb8,param_3,param_4,7);
          }
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049cad4 */

undefined4 FUN_8049cad4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    return 0xfffffffd;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
LAB_8049ccd0:
    return 0xfffffff0;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffef;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffef;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bbf4,param_1);
    return 0xffffffef;
  }
  if (param_3 < 0x10 && param_4 < 0x10) {
    switch(param_3) {
    case 1:
      iVar2 = 0;
      break;
    case 2:
      iVar2 = 1;
      break;
    case 3:
      iVar2 = 2;
      break;
    case 4:
      iVar2 = 3;
      break;
    case 5:
      iVar2 = 4;
      break;
    case 6:
      iVar2 = 5;
      break;
    case 7:
      iVar2 = 6;
      break;
    case 8:
      iVar2 = 7;
      break;
    case 9:
      iVar2 = 8;
      break;
    case 10:
      iVar2 = 9;
      break;
    case 0xb:
      iVar2 = 10;
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      goto LAB_8049ccd0;
    default:
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return 0xfffffffc;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return 0xfffffffc;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__PacketRes_data___x_und_8087bc58,param_3);
      goto LAB_8049ccb4;
    }
    uVar1 = FUN_8049ae54(param_1,param_2,0x2f,iVar2 + 1,param_4);
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 != (undefined *)0x0) {
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__PacketRes_data___x_or_m_8087bc18,param_3,param_4,0xf);
      return 0xfffffffc;
    }
LAB_8049ccb4:
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x8049cce0 */

undefined4 FUN_8049cce0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_BEGIN_bcm_field_qualify_SrcIp_un_8087bc80,param_1,param_2,param_3,param_4);
  }
  uVar1 = 0xfffffffd;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      uVar1 = 0xfffffff0;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          uVar1 = 0xffffffef;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              uVar1 = 0xffffffef;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bcc8,param_1);
              uVar1 = 0xffffffef;
            }
          }
        }
        else {
          uVar1 = FUN_8049ae54(param_1,param_2,0x11,param_3,param_4);
        }
      }
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}


/* 0x8049ce34 */

undefined4 FUN_8049ce34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bcec,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x12,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049cf18 */

undefined4 FUN_8049cf18(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bd10,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x21,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049d000 */

undefined4 FUN_8049d000(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bd34,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x21,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049d0e8 */

undefined4 FUN_8049d0e8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      param_3 = param_3 & 0xfb;
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bd58,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        param_4 = param_4 & 0xfb;
        if (param_3 < 4 && param_4 < 4) {
          uVar1 = FUN_8049ae54(param_1,param_2,0x36,param_3,param_4);
        }
        else {
          uVar1 = 0xfffffffc;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 != (undefined *)0x0) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Error__IpFlags_data___x_or_ma_8087bd7c,param_3,param_4,3);
            }
            uVar1 = 0xfffffffc;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049d22c */

undefined4 FUN_8049d22c(int param_1,undefined4 param_2,byte param_3,byte param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bdb8,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 < 0x40 && param_4 < 0x40) {
        uVar1 = FUN_8049ae54(param_1,param_2,0x2e,param_3,param_4);
      }
      else {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 != (undefined *)0x0) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Error__TcpControl_data___x_or_8087bddc,param_3,param_4,0x3f);
          }
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049d370 */

undefined4 FUN_8049d370(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087be1c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x22,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049d458 */

int FUN_8049d458(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087be40,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_30);
        if (-1 < iVar1) {
          uVar2 = 0xffffffff;
          FUN_8055a284(*local_30,0xffffffff);
          iVar1 = FUN_8048b374(param_1,param_2,0x1c,&local_2c);
          if (-1 < iVar1) {
            if (*(int *)(local_2c + 0x124) == 0) {
              FUN_8055a324(*local_30);
              return -1;
            }
            iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(local_2c + 0x124) + 0x150),
                                 &local_28);
            if (-1 < iVar1) {
              iVar1 = *(int *)(local_28 + 0x1c);
              do {
                if (iVar1 == 0) {
LAB_8049d610:
                  FUN_8055a324(*local_30);
                  if ((int)uVar2 < 0) {
                    return -7;
                  }
                  iVar1 = FUN_8048bfc4(param_1,&local_24,local_2c,0x1c);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  FUN_804a65b4(local_24);
                  iVar1 = FUN_8048caa8(local_24,local_2c,&local_20,&local_1c);
                  if (iVar1 < 0) {
                    return iVar1;
                  }
                  if (param_4 < 0) {
                    local_1c = local_1c & ~(1 << (uVar2 & 0x1f));
                  }
                  else {
                    uVar2 = 1 << (uVar2 & 0x1f);
                    local_1c = local_1c | uVar2;
                    if (param_4 == 0) {
                      local_20 = local_20 | uVar2;
                    }
                    else {
                      local_20 = local_20 & ~uVar2;
                    }
                  }
                  iVar1 = FUN_8048c9fc(local_24,local_2c,local_20,local_1c);
                  return iVar1;
                }
                if (*(int *)(iVar1 + 4) == param_3) {
                  uVar2 = *(uint *)(iVar1 + 0x10);
                  goto LAB_8049d610;
                }
                iVar1 = *(int *)(iVar1 + 0x18);
              } while( true );
            }
          }
          FUN_8055a324(*local_30);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049d700 */

undefined4 FUN_8049d700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087be64,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049af94(param_1,param_2,10,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049d7e4 */

undefined4 FUN_8049d7e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087be88,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049af94(param_1,param_2,0xb,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049d8c8 */

int FUN_8049d8c8(int param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087beac,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b374(param_1,param_2,0xc,&local_18);
        if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_14,local_18,0xc), -1 < iVar1)) {
          FUN_804a65b4(local_14);
          local_2c = (uint)param_3[3] |
                     (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8;
          local_30 = (uint)param_3[7] |
                     (uint)param_3[4] << 0x18 | (uint)param_3[5] << 0x10 | (uint)param_3[6] << 8;
          local_24 = (uint)param_4[0xb] |
                     (uint)param_4[8] << 0x18 | (uint)param_4[9] << 0x10 | (uint)param_4[10] << 8;
          local_28 = (uint)param_4[0xf] |
                     (uint)param_4[0xc] << 0x18 | (uint)param_4[0xd] << 0x10 |
                     (uint)param_4[0xe] << 8;
          local_1c = (uint)param_4[3] |
                     (uint)*param_4 << 0x18 | (uint)param_4[1] << 0x10 | (uint)param_4[2] << 8;
          local_20 = (uint)param_4[7] |
                     (uint)param_4[4] << 0x18 | (uint)param_4[5] << 0x10 | (uint)param_4[6] << 8;
          iVar1 = FUN_8048c3cc(local_14,local_18,&local_30,&local_20,
                               (uint)param_3[0xf] |
                               (uint)param_3[0xc] << 0x18 | (uint)param_3[0xd] << 0x10 |
                               (uint)param_3[0xe] << 8,
                               (uint)param_3[0xb] |
                               (uint)param_3[8] << 0x18 | (uint)param_3[9] << 0x10 |
                               (uint)param_3[10] << 8);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049db68 */

int FUN_8049db68(int param_1,undefined4 param_2,byte *param_3,byte *param_4)

{
  int iVar1;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bed0,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b374(param_1,param_2,0xd,&local_18);
        if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_14,local_18,0xd), -1 < iVar1)) {
          FUN_804a65b4(local_14);
          local_2c = (uint)param_3[3] |
                     (uint)*param_3 << 0x18 | (uint)param_3[1] << 0x10 | (uint)param_3[2] << 8;
          local_30 = (uint)param_3[7] |
                     (uint)param_3[4] << 0x18 | (uint)param_3[5] << 0x10 | (uint)param_3[6] << 8;
          local_24 = (uint)param_4[0xb] |
                     (uint)param_4[8] << 0x18 | (uint)param_4[9] << 0x10 | (uint)param_4[10] << 8;
          local_28 = (uint)param_4[0xf] |
                     (uint)param_4[0xc] << 0x18 | (uint)param_4[0xd] << 0x10 |
                     (uint)param_4[0xe] << 8;
          local_1c = (uint)param_4[3] |
                     (uint)*param_4 << 0x18 | (uint)param_4[1] << 0x10 | (uint)param_4[2] << 8;
          local_20 = (uint)param_4[7] |
                     (uint)param_4[4] << 0x18 | (uint)param_4[5] << 0x10 | (uint)param_4[6] << 8;
          iVar1 = FUN_8048c3cc(local_14,local_18,&local_30,&local_20,
                               (uint)param_3[0xf] |
                               (uint)param_3[0xc] << 0x18 | (uint)param_3[0xd] << 0x10 |
                               (uint)param_3[0xe] << 8,
                               (uint)param_3[0xb] |
                               (uint)param_3[8] << 0x18 | (uint)param_3[9] << 0x10 |
                               (uint)param_3[10] << 8);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049de08 */

undefined4 FUN_8049de08(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bef4,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x23,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049def0 */

undefined4 FUN_8049def0(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bf18,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x24,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049dfd8 */

undefined4 FUN_8049dfd8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bf3c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 < 0x100000 && param_4 < 0x100000) {
        uVar1 = FUN_8049ae54(param_1,param_2,0x18,param_3,param_4);
      }
      else {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 != (undefined *)0x0) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Error__Ip6FlowLabel_data___x_o_8087bf60,param_3,param_4,0xfffff);
          }
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049e120 */

undefined4 FUN_8049e120(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bfa4,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = FUN_8049ae54(param_1,param_2,0x25,param_3,param_4);
      }
    }
  }
  return uVar1;
}


/* 0x8049e208 */

int FUN_8049e208(int param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bfc8,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b374(param_1,param_2,0xe,&local_18);
        if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_14,local_18,0xe), -1 < iVar1)) {
          FUN_804a65b4(local_14);
          local_28 = (uint)*(byte *)((int)param_3 + 5) |
                     (uint)*(byte *)(param_3 + 1) << 0x18 |
                     (uint)*(byte *)((int)param_3 + 3) << 0x10 | (uint)*(byte *)(param_3 + 2) << 8;
          local_24 = (uint)*param_3;
          local_20 = (uint)*(byte *)((int)param_4 + 5) |
                     (uint)*(byte *)(param_4 + 1) << 0x18 |
                     (uint)*(byte *)((int)param_4 + 3) << 0x10 | (uint)*(byte *)(param_4 + 2) << 8;
          local_1c = (uint)*param_4;
          iVar1 = FUN_8048c3cc(local_14,local_18,&local_28,&local_20);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049e3c4 */

int FUN_8049e3c4(int param_1,undefined4 param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087bfec,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b374(param_1,param_2,0xf,&local_18);
        if ((-1 < iVar1) && (iVar1 = FUN_8048bfc4(param_1,&local_14,local_18,0xf), -1 < iVar1)) {
          FUN_804a65b4(local_14);
          local_28 = (uint)*(byte *)((int)param_3 + 5) |
                     (uint)*(byte *)(param_3 + 1) << 0x18 |
                     (uint)*(byte *)((int)param_3 + 3) << 0x10 | (uint)*(byte *)(param_3 + 2) << 8;
          local_24 = (uint)*param_3;
          local_20 = (uint)*(byte *)((int)param_4 + 5) |
                     (uint)*(byte *)(param_4 + 1) << 0x18 |
                     (uint)*(byte *)((int)param_4 + 3) << 0x10 | (uint)*(byte *)(param_4 + 2) << 8;
          local_1c = (uint)*param_4;
          if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
            (*(code *)PTR_FUN_808714d8)
                      (s_FP_Qual_DstMac__mac___x_x__mask__8087c010,local_28,local_24,local_20,
                       local_1c);
          }
          iVar1 = FUN_8048c3cc(local_14,local_18,&local_28,&local_20);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049e5cc */

int FUN_8049e5cc(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined1 auStack_20 [8];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c038,param_1);
    return -0x11;
  }
  iVar1 = FUN_8048b060(param_1,param_2,2,auStack_20);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar3 = param_4 & 3;
  uVar4 = param_3 & 3 & uVar3;
  if (uVar4 == 1) {
    uVar6 = 2;
LAB_8049e760:
    iVar1 = FUN_8049eeb0(param_1,param_2,uVar6);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_8049f054(param_1,param_2,(param_3 & 0xc) >> 2,(param_4 & 0xc) >> 2);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar3 = (param_3 & 0xfffffff0) >> 2 & 0xc | param_4 >> 4 & 3;
    switch(uVar3) {
    case 0:
    case 4:
    case 8:
    case 0xc:
      iVar1 = 0;
      break;
    case 1:
    case 9:
      iVar1 = 2;
      break;
    case 2:
    case 6:
      iVar1 = 6;
      break;
    case 3:
      iVar1 = 1;
      break;
    case 5:
    case 7:
    case 0xd:
      iVar1 = 5;
      break;
    case 10:
    case 0xb:
    case 0xe:
      iVar1 = 7;
      break;
    case 0xf:
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_ERROR__a_packet_can_t_be_both_8087c080);
      return -4;
    default:
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -1;
      }
      if (PTR_FUN_808714d8 != (undefined *)0x0) {
        pcVar5 = s_FP_Error__invalid_type___x_8087c0b4;
        goto LAB_8049e874;
      }
      goto LAB_8049e87c;
    }
    if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      uVar2 = FUN_8048d970(iVar1);
      (*(code *)PTR_FUN_808714d8)(s_FP__type___x_produced_iptype__s_8087c0d0,uVar3,uVar2);
    }
    if ((iVar1 == 0) || (iVar1 = FUN_8049eb1c(param_1,param_2,iVar1), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  else {
    if (uVar4 < 2) {
      if (uVar4 == 0) {
        uVar6 = uVar3 != 0;
        goto LAB_8049e760;
      }
    }
    else if (uVar4 < 4) {
      uVar6 = 3;
      goto LAB_8049e760;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -1;
    }
    uVar3 = param_3 & 3 & uVar3;
    if (PTR_FUN_808714d8 != (undefined *)0x0) {
      pcVar5 = s_FP_Error__Invalid_l2_format___d_8087c05c;
LAB_8049e874:
      (*(code *)PTR_FUN_808714d8)(pcVar5,uVar3);
    }
LAB_8049e87c:
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8049e914 */

undefined4 FUN_8049e914(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar2 + 0x11358) & 0x10000) == 0) {
    return 0xfffffff0;
  }
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if (DAT_80889b40 <= param_1) {
    return 0xfffffffd;
  }
  if (*piVar2 == 0) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffef;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffef;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c0f4,param_1);
    return 0xffffffef;
  }
  if ((*(uint *)(*piVar2 + 0xc) & 0x1e3200) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit_not_supported_8087c118);
    return 0xfffffffc;
  }
  if (param_3 < 0x10) {
    if (param_4 < 0x10) {
      uVar1 = FUN_8049ae54(param_1,param_2,0x32,param_3,param_4);
      return uVar1;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar3 = s_FP_Error__Src_MAC_Group_mask_____8087c174;
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar3 = s_FP_Error__Src_MAC_Group____d_out_8087c138;
    param_4 = param_3;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar3,param_4);
  return 0xfffffffc;
}


/* 0x8049eb1c */

int FUN_8049eb1c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int local_28 [2];

  uVar5 = 0xff;
  iVar4 = 0xff;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar1 = FUN_8048d970(param_3);
    (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_esw_field_qualify_IpTy_8087c1b4,param_1,param_2,uVar1);
  }
  if (param_1 < 0) {
    return -3;
  }
  if ((DAT_80889b40 <= param_1) || (piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar6 == 0)) {
    return -3;
  }
  if ((*(uint *)(*piVar6 + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c1f4,param_1);
    return -0x11;
  }
  if (9 < param_3) {
    return -4;
  }
  iVar2 = FUN_8048b060(param_1,param_2,2,local_28);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*(int *)(local_28[0] + 0x124) == 0) {
    return -1;
  }
  if ((*(uint *)(*piVar6 + 0x11350) & 2) == 0) {
    switch(param_3) {
    case 0:
switchD_8049ecd0_caseD_0:
      uVar5 = 0;
      iVar4 = 0;
      break;
    case 1:
switchD_8049ecd0_caseD_1:
      uVar5 = 0;
      iVar4 = 3;
      break;
    case 2:
switchD_8049ecd0_caseD_2:
      uVar5 = 0;
      iVar4 = 1;
      break;
    default:
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0x10;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0x10;
      }
      uVar1 = FUN_8048d970(param_3);
      (*(code *)PTR_FUN_808714d8)(s_FP_Error___s_not_supported_on_un_8087c240,uVar1,param_1);
      return -0x10;
    case 5:
switchD_8049ecd0_caseD_3:
      uVar5 = 1;
      iVar4 = 3;
      break;
    case 6:
      uVar5 = 0;
      iVar4 = 2;
      break;
    case 7:
switchD_8049ecd0_caseD_7:
      uVar5 = 2;
      iVar4 = 3;
    }
  }
  else {
    if (*(int *)(*(int *)(local_28[0] + 0x124) + 0x150) != 0) {
      uVar3 = 0;
      goto LAB_8049ee08;
    }
    switch(param_3) {
    case 0:
      goto switchD_8049ecd0_caseD_0;
    case 1:
      goto switchD_8049ecd0_caseD_1;
    case 2:
      goto switchD_8049ecd0_caseD_2;
    case 3:
      goto switchD_8049ecd0_caseD_3;
    case 4:
      uVar5 = 3;
      iVar4 = 3;
      break;
    case 5:
      uVar5 = 1;
      iVar4 = 1;
      break;
    default:
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0x10;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0x10;
      }
      uVar1 = FUN_8048d970(param_3);
      (*(code *)PTR_FUN_808714d8)(s_FP_Error___s_not_supported_on_un_8087c218,uVar1,param_1);
      return -0x10;
    case 7:
      goto switchD_8049ecd0_caseD_7;
    }
  }
  uVar3 = uVar5 ^ 0xff;
LAB_8049ee08:
  if (uVar3 == 0 || iVar4 == 0xff) {
    FUN_800ee044(s_Assertion_failed__data____BCM_FI_8087c268);
  }
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__entry__d_qualifying_on_Iptyp_8087c2d4,param_2,uVar5,iVar4);
  }
  iVar4 = FUN_8049ae54(param_1,param_2,0x39,uVar5,iVar4);
  return iVar4;
}


/* 0x8049eeb0 */

int FUN_8049eeb0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c30c,param_1);
    return -0x11;
  }
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_esw_field_qualify_L2Fo_8087c330,param_1,param_2,param_3)
    ;
  }
  if (4 < param_3) {
    return -4;
  }
  iVar1 = FUN_8048b060(param_1,param_2,2,auStack_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  switch(param_3) {
  case 0:
    uVar3 = 0;
    uVar2 = 0;
    goto LAB_8049f024;
  case 1:
    uVar3 = 0;
    break;
  case 2:
    uVar3 = 1;
    break;
  default:
    uVar3 = 2;
  }
  uVar2 = 3;
LAB_8049f024:
  iVar1 = FUN_8049ae54(param_1,param_2,0x52,uVar3,uVar2);
  return iVar1;
}


/* 0x8049f054 */

int FUN_8049f054(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  undefined1 auStack_20 [8];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c39c,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)
                    (s_BEGIN_bcm_esw_field_qualify_Vlan_8087c3c0,param_1,param_2,param_3,param_4);
        }
        iVar1 = FUN_8048b060(param_1,param_2,2,auStack_20);
        if (-1 < iVar1) {
          iVar1 = FUN_8049ae54(param_1,param_2,0x53,param_3,param_4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x8049f1c4 */

undefined4 FUN_8049f1c4(int param_1,undefined4 param_2,byte param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c41c,param_1);
            uVar1 = 0xffffffef;
          }
        }
      }
      else if (param_3 < 5) {
        uVar1 = FUN_8049ae54(param_1,param_2,0x35,param_3,param_4);
      }
      else {
        uVar1 = 0xfffffffc;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xfffffffc;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__data__d_too_large__8087c440,param_3);
            uVar1 = 0xfffffffc;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8049f2f8 */

int FUN_8049f2f8(int param_1,undefined4 param_2,uint param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_50 [8];
  int local_48;
  undefined4 local_44;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28 [2];

  iVar4 = 0;
  local_38 = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar2 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c460,param_1);
            iVar2 = -0x11;
          }
        }
      }
      else if ((param_3 == 0 || 8 < param_3) || (param_4 == (byte *)0x0 || param_5 == (byte *)0x0))
      {
        iVar2 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__udf_id__d_out_of_range_8087c484,param_3);
            iVar2 = -4;
          }
        }
      }
      else {
        iVar2 = FUN_8048b060(param_1,param_2,2,&local_38);
        if (-1 < iVar2) {
          puVar5 = *(undefined4 **)(local_38 + 0x124);
          if (puVar5 == (undefined4 *)0x0) {
            FUN_800ee044(s_Assertion_failed__fg____NULL__fi_8087c4c4);
          }
          iVar2 = 0;
          puVar3 = puVar5;
          do {
            if (puVar3[4] == param_3) break;
            iVar2 = iVar2 + 1;
            puVar3 = puVar3 + 1;
          } while (iVar2 < 8);
          if (iVar2 == 8) {
            iVar2 = -4;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar2 = -4;
              }
              else {
                (*(code *)PTR_FUN_808714d8)
                          (s_FP_Error__udf_id__d_not_in_group_8087c4fc,param_3,*puVar5);
                iVar2 = -4;
              }
            }
          }
          else {
            iVar2 = FUN_8048acc0(param_1,&local_34);
            if (-1 < iVar2) {
              iVar2 = *(int *)(local_34 + (param_3 - 1) * 0x10 + 0x28);
              if (iVar2 == 0) {
                iVar4 = 0;
              }
              else if (iVar2 == 1) {
                iVar4 = 1;
              }
              else {
                if (((DAT_808713d0 & 0x100002) == 0x100002) &&
                   (PTR_FUN_808714d8 != (undefined *)0x0)) {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__Unknown_UDF_8087c528);
                }
                FUN_800ee044(s_Assertion_failed__0__file_field__8087c540);
              }
              if ((puVar5[1] & 1 << iVar4) == 0) {
                FUN_800ee044(s_Assertion_failed__BCM_FIELD_QSET_8087c570);
              }
              iVar2 = FUN_8048b374(param_1,param_2,iVar4,&local_38);
              if (-1 < iVar2) {
                iVar2 = FUN_8048bfc4(param_1,&local_30,local_38,iVar4);
                if (-1 < iVar2) {
                  bVar1 = *(byte *)(local_34 + (param_3 - 1) * 0x10 + 0x2c);
                  FUN_805e4eb0(auStack_50,local_30,0x14);
                  local_44 = 0x20;
                  local_48 = local_48 + (3 - (uint)bVar1) * 0x20;
                  local_2c = (uint)param_4[3] |
                             (uint)*param_4 << 0x18 | (uint)param_4[1] << 0x10 |
                             (uint)param_4[2] << 8;
                  local_28[0] = (uint)param_5[3] |
                                (uint)*param_5 << 0x18 | (uint)param_5[1] << 0x10 |
                                (uint)param_5[2] << 8;
                  if (((DAT_808713d0 & 0x100008) == 0x100008) &&
                     (PTR_FUN_808714d8 != (undefined *)0x0)) {
                    (*(code *)PTR_FUN_808714d8)
                              (s_FP__UDF_qual_offset__d__width__d_8087c5c0,local_48,0x20,local_2c,
                               local_28[0]);
                  }
                  iVar2 = FUN_8048c3cc(auStack_50,local_38,&local_2c,local_28);
                  if (-1 < iVar2) {
                    iVar2 = 0;
                    *(ushort *)(local_38 + 10) = *(ushort *)(local_38 + 10) | 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x8049f72c */

int FUN_8049f72c(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int local_18 [2];

  if ((param_1 < 0) || (DAT_80889b40 <= param_1)) {
LAB_8049f820:
    iVar1 = -3;
  }
  else {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*piVar2 == 0) {
      return -3;
    }
    if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
      return -0x10;
    }
    piVar4 = (int *)(param_1 * 4 + -0x7f6aced8);
    if (*piVar4 == 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0x11;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0x11;
      }
      pcVar3 = s_FP_Error__unit__d_not_initialize_8087c5fc;
    }
    else {
      if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) == 0) {
        return -0x10;
      }
      if (param_1 < 0) {
        return -3;
      }
      if (*piVar2 == 0) goto LAB_8049f820;
      if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
        return -0x10;
      }
      if (*piVar4 != 0) {
        iVar1 = FUN_8048b060(param_1,param_2,2,local_18);
        if (iVar1 < 0) {
          return iVar1;
        }
        if ((*(uint *)(*(int *)(local_18[0] + 0x124) + 8) & 0x10000000) != 0) {
          *(undefined1 *)(local_18[0] + 0xba) = param_3;
          *(undefined1 *)(local_18[0] + 0xbb) = param_4;
          return 0;
        }
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__HiGig_not_in_entry__d_Q_8087c644);
        return -4;
      }
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0x11;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0x11;
      }
      pcVar3 = s_FP_Error__unit__d_not_initialize_8087c620;
    }
    (*(code *)PTR_FUN_808714d8)(pcVar3,param_1);
    iVar1 = -0x11;
  }
  return iVar1;
}


/* 0x8049f934 */

undefined4 FUN_8049f934(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar1 = FUN_8048d93c(param_3);
    (*(code *)PTR_FUN_808714d8)
              (s_FP__bcm_esw_field_qualify_Stage__8087c66c,param_1,param_2,uVar1,param_3);
  }
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if ((DAT_80889b40 <= param_1) || (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    return 0xfffffffd;
  }
  if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) == 0) {
    return 0xfffffff0;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xffffffef;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xffffffef;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c6b0,param_1);
    return 0xffffffef;
  }
  if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) == 0) {
    return 0xfffffff0;
  }
  switch(param_3) {
  case 0:
  case 1:
  case 3:
  case 4:
    return 0;
  case 2:
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar3 = s_FP_Error__unit__d_only_has_Ingre_8087c6d4;
    break;
  default:
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    pcVar3 = s_FP_Error__unsupported_stage__d_8087c704;
    param_1 = param_3;
  }
  (*(code *)PTR_FUN_808714d8)(pcVar3,param_1);
  return 0xfffffffc;
}


/* 0x8049fb7c */

uint FUN_8049fb7c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c724);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = -(param_3 < 8 ^ 1) & 0xfffffffc | 0xfffffff0;
      }
    }
  }
  return uVar1;
}


/* 0x8049fc64 */

undefined4 FUN_8049fc64(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) &&
        (uVar1 = 0xfffffff0, *(int *)(param_1 * 4 + -0x7f6aced8) == 0)) &&
       (uVar1 = 0xffffffef, (DAT_808713d0 & 0x100002) == 0x100002)) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xffffffef;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c748);
        uVar1 = 0xffffffef;
      }
    }
  }
  return uVar1;
}


/* 0x8049fd40 */

undefined4 FUN_8049fd40(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) &&
        (uVar1 = 0xfffffff0, *(int *)(param_1 * 4 + -0x7f6aced8) == 0)) &&
       (uVar1 = 0xffffffef, (DAT_808713d0 & 0x100002) == 0x100002)) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xffffffef;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c76c);
        uVar1 = 0xffffffef;
      }
    }
  }
  return uVar1;
}


/* 0x8049fe98 */

undefined4 FUN_8049fe98(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) &&
        (uVar1 = 0xfffffff0, *(int *)(param_1 * 4 + -0x7f6aced8) == 0)) &&
       (uVar1 = 0xffffffef, (DAT_808713d0 & 0x100002) == 0x100002)) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar1 = 0xffffffef;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c790);
        uVar1 = 0xffffffef;
      }
    }
  }
  return uVar1;
}


/* 0x8049ff6c */

uint FUN_8049ff6c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        uVar1 = 0xffffffef;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            uVar1 = 0xffffffef;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c7b4);
            uVar1 = 0xffffffef;
          }
        }
      }
      else {
        uVar1 = -(param_3 < 4 ^ 1) & 0xfffffffc | 0xfffffff0;
      }
    }
  }
  return uVar1;
}

